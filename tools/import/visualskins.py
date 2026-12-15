#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-or-later
"""Turns a VisualSkins archive (index.csv and themes/<slug>/, with each theme's README.md, package
and images) into gallery entries (docs/spec/gallery.md R1-R5), ported to RainWidget.

    python3 -I tools/import/visualskins.py <archive> <work> --repo . --rwctl rwctl [--only slug ...]

Each theme becomes <work>/entries/<id>/ and <work>/state/<slug>.json, which says whether the
entry may be published and why not. Packages are untrusted: they are unpacked with 7z into
<work>, never run, and lose their symlinks, executables and libraries. commit.py then commits
the entries one by one onto a branch.
"""
import argparse
import csv
import json
import os
import pathlib
import re
import shutil
import subprocess
import sys
import tarfile
import io
import tomllib
from concurrent.futures import ThreadPoolExecutor

HERE = pathlib.Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from inifile import apply, load, save  # noqa: E402
from licence import JUNK, classify  # noqa: E402
import rules  # noqa: E402
from tidy import note as font_note, tidy  # noqa: E402

MiB = 1 << 20
POLICY = tomllib.loads((HERE/"visualskins.toml").read_text())
HOLD = set(POLICY["hold"]["slugs"])
GRANTED = POLICY.get("licence", {})
ID = re.compile(r"^[a-z][a-z0-9-]{1,39}$")
FALLBACK_FONT = "/usr/share/fonts/truetype/noto/NotoSans-Regular.ttf"
SUPPORT = {"supported": "runs fully",
           "degraded": "runs, with some features partly supported",
           "unsupported": "runs, but uses some features RainWidget does not support yet"}
RISK = {"command": "runs commands", "launch": "opens programs or links", "lua": "runs Lua", "write": "writes files"}
URLS = {"CC-BY-NC-SA-3.0": "https://creativecommons.org/licenses/by-nc-sa/3.0/",
        "CC-BY-NC-SA-4.0": "https://creativecommons.org/licenses/by-nc-sa/4.0/",
        "CC-BY-SA-3.0": "https://creativecommons.org/licenses/by-sa/3.0/",
        "CC-BY-SA-4.0": "https://creativecommons.org/licenses/by-sa/4.0/",
        "CC-BY-NC-3.0": "https://creativecommons.org/licenses/by-nc/3.0/",
        "CC-BY-NC-4.0": "https://creativecommons.org/licenses/by-nc/4.0/",
        "CC-BY-3.0": "https://creativecommons.org/licenses/by/3.0/",
        "CC-BY-4.0": "https://creativecommons.org/licenses/by/4.0/",
        "MIT": "https://opensource.org/license/mit",
        "GPL-2.0-only": "https://www.gnu.org/licenses/old-licenses/gpl-2.0.html",
        "GPL-3.0-only": "https://www.gnu.org/licenses/gpl-3.0.html",
        "WTFPL": "http://www.wtfpl.net/about/"}
KEY_LINE = re.compile(r"(?im)^([ \t]*([A-Za-z_][A-Za-z_0-9]*(?:api|key|appid|token|secret)[A-Za-z_0-9]*)[ \t]*=[ \t]*)"
                      r"([0-9A-Za-z]{20,})(?=[ \t]*\r?$)")
KEY_URL = re.compile(r"(?i)([?&](?:appid|apikey|api_key|key|token)=|/private-)([0-9a-f]{16,}|[0-9A-Za-z_\-]{30,})")


def text(p):
    b = p.read_bytes()
    if b[:2] in (b"\xff\xfe", b"\xfe\xff"):
        return b.decode("utf-16", "replace")
    try:
        return b.decode("utf-8").lstrip("﻿")
    except UnicodeDecodeError:
        return b.decode("cp1252", "replace")


def ini_section(p, section):
    """The options of one section of an INI file, keys in lower case."""
    out, cur = {}, None
    for line in text(p).splitlines():
        m = re.match(r"^\s*\[([^\]]*)\]\s*$", line)
        if m:
            cur = m.group(1).strip().lower()
            continue
        if cur == section.lower():
            m = re.match(r"^\s*([^=;]+?)\s*=(.*)$", line)
            if m:
                out.setdefault(m.group(1).lower(), m.group(2).strip())
    return out


def unpack(pkg, dest):
    dest.mkdir(parents=True, exist_ok=True)
    return subprocess.run(["7z", "x", "-y", "-snl-", f"-o{dest}", "--", str(pkg)], capture_output=True).returncode


def find_root(top):
    for d in [top] + sorted(p for p in top.rglob("*") if p.is_dir()):
        sk = next((c for c in d.iterdir() if c.is_dir() and c.name.lower() == "skins"), None)
        if sk and any(c.is_dir() for c in sk.iterdir()):
            return d, sorted(c for c in sk.iterdir() if c.is_dir())
    return None, []


def is_binary(p):
    head = p.open("rb").read(4)
    return p.suffix.lower() in (".dll", ".exe", ".so", ".scr", ".com", ".bat", ".cmd", ".vbs", ".msi") \
        or head[:2] == b"MZ" or head == b"\x7fELF"


def readme_fields(path):
    """Description, the Details table and the image files of a VisualSkins README."""
    t = path.read_text(encoding="utf-8", errors="replace")
    desc = ""
    m = re.search(r"(?s)## Description\s*\n(.*?)\n## ", t)
    if m:
        desc = m.group(1).strip()
    details = {}
    m = re.search(r"(?s)## Details\s*\n(.*?)\n## ", t)
    if m:
        for line in m.group(1).splitlines():
            c = [x.strip() for x in line.strip().strip("|").split("|")]
            if len(c) == 2 and c[0] not in ("Field", "---"):
                details[c[0]] = c[1]
    src = re.search(r"\*\*Source page:\*\*\s*(\S+)", t)
    return desc, details, src.group(1) if src else ""


def ident(slug):
    s = re.sub(r"-?rainmeter-?", "-", slug).strip("-")
    m = re.match(r"^(\d+)-(.*)$", s)
    if m:
        s = f"{m.group(2)}-{m.group(1)}"
    s = re.sub(r"^[^a-z]+", "", s)
    return s[:40].strip("-")


def clean_name(name):
    n = re.sub(r"(?i)\s*\b(for\s+)?rainmeter\b(\s+(skin|theme|suite))?", "", name).strip(" -:")
    return (n or name)[:60]


def semver(v):
    nums = [int(x) for x in re.findall(r"\d+", v or "")][:3]
    nums += [0] * (3 - len(nums))
    if not any(nums):
        nums = [1, 0, 0]
    return ".".join(map(str, nums))


def first_sentence(desc):
    d = re.sub(r"\s+", " ", desc).strip()
    m = re.match(r"(.{20,140}?[.!?])(\s|$)", d)
    s = m.group(1) if m else d
    return s if len(s) <= 140 else s[:139].rsplit(" ", 1)[0] + "…"


def blank_keys(skin, log):
    for p in skin.rglob("*"):
        if not p.is_file() or p.suffix.lower() not in (".ini", ".inc", ".lua", ".txt", ".cfg"):
            continue
        t, fmt = load(p)
        nl = fmt[2]
        n1 = n2 = 0

        def line(m):
            return f"; RainWidget: the author's key is removed; put your own here.{nl}{m.group(1)}"
        t2, n1 = KEY_LINE.subn(line, t)
        t2, n2 = KEY_URL.subn(lambda m: m.group(1), t2)
        if n1 or n2:
            save(p, t2, fmt)
            log.append((str(p), "", "An API key the author shipped is removed; put your own in its variable."))


def git_entry(repo, entry_id, dest):
    """Copies skins/<id> from main, else from all-skins, into dest. Returns the branch or None."""
    for branch in ("main", "all-skins"):
        r = subprocess.run(["git", "-C", str(repo), "archive", branch, f"skins/{entry_id}"], capture_output=True)
        if r.returncode == 0 and r.stdout:
            if dest.exists():
                shutil.rmtree(dest)
            dest.mkdir(parents=True)
            with tarfile.open(fileobj=io.BytesIO(r.stdout)) as tf:
                for m in tf.getmembers():
                    if not m.isfile() and not m.isdir():
                        continue
                    path = pathlib.PurePosixPath(m.name)
                    if not path.is_relative_to(f"skins/{entry_id}"):
                        continue
                    rel = path.relative_to(f"skins/{entry_id}")
                    if ".." in rel.parts:
                        continue
                    out = dest/rel
                    if m.isdir():
                        out.mkdir(parents=True, exist_ok=True)
                    else:
                        out.parent.mkdir(parents=True, exist_ok=True)
                        out.write_bytes(tf.extractfile(m).read())
            return branch
    return None


def render(args, entry, meta, work):
    """Up to three previews drawn by RainWidget; the empty ones are dropped."""
    skin = entry/"skin"
    rdir = work/"render"/entry.name
    if rdir.exists():
        shutil.rmtree(rdir)
    rdir.mkdir(parents=True)
    (rdir/meta["config"]).symlink_to(skin.resolve(), target_is_directory=True)
    inis = [p for p in sorted(skin.rglob("*.ini")) if "@resources" not in [x.lower() for x in p.relative_to(skin).parts]]
    first = None
    if meta.get("load"):
        p = skin/pathlib.Path(*meta["load"].replace("\\", "/").split("/")[1:])
        if p.is_file():
            first = p
    aside = re.compile(r"(?i)setting|config|setup|option|menu|welcome|help|about|install|update|panel\b|editor|popup|color|colour|picker|toolbar")
    order = ([first] if first else []) + sorted(
        inis, key=lambda p: (bool(aside.search(p.relative_to(skin).as_posix())), len(p.relative_to(skin).parts) != 2,
                             len(p.relative_to(skin).parts), str(p)))
    seen, picks = set(), []
    for p in order:
        folder = p.parent
        if p in picks or folder in seen:
            continue
        seen.add(folder)
        picks.append(p)
    fonts = [str(p) for p in skin.rglob("*") if p.suffix.lower() in (".ttf", ".otf") and p.is_file()][:30]
    out = []
    (entry/"previews").mkdir(exist_ok=True)
    for p in picks[:8]:
        if len(out) == 3:
            break
        png = entry/"previews"/f"{len(out) + 1}.png"
        cmd = [args.rwctl, "render", str(rdir/meta["config"]/p.relative_to(skin)), "--skins", str(rdir),
               "--out", str(png), "--at", "2026-01-01T10:30", "--fallback-family", "Noto Sans", "--font", FALLBACK_FONT]
        for f in fonts:
            cmd += ["--font", f]
        try:
            r = subprocess.run(cmd, capture_output=True, text=True, timeout=90, env=args.env)
        except subprocess.TimeoutExpired:
            continue
        if r.returncode or not png.is_file():
            png.unlink(missing_ok=True)
            continue
        info = subprocess.run(["magick", str(png), "-alpha", "extract", "-format", "%[fx:mean] %w %h", "info:"],
                              capture_output=True, text=True).stdout.split()
        if len(info) != 3 or float(info[0]) < 0.02 or int(info[1]) < 24 or int(info[2]) < 24:
            png.unlink()
            continue
        if int(info[1]) > 1600:
            subprocess.run(["magick", str(png), "-resize", "1600x", str(png)], check=False)
        if png.stat().st_size > MiB:
            jpg = png.with_suffix(".jpg")
            subprocess.run(["magick", str(png), "-background", "#3a3f4b", "-flatten", "-quality", "85", str(jpg)], check=False)
            png.unlink()
            png = jpg
        if png.is_file() and png.stat().st_size <= MiB:
            out.append(f"previews/{png.name}")
    shutil.rmtree(rdir)
    return out


def analyse(args, entry):
    out = args.work/"reports"/f"{entry.name}.json"
    out.parent.mkdir(exist_ok=True)
    out.unlink(missing_ok=True)
    subprocess.run([args.rwctl, "import", str(entry/"skin"), "--dry-run", "--json", str(out)],
                   capture_output=True, text=True, env=args.env, timeout=600)
    if not out.is_file():
        return None
    rep = json.loads(out.read_text())
    return {"support": rep.get("support"),
            "risks": sorted({x["kind"] for s in rep["skins"] for x in s.get("risks", [])}),
            "unsupported": sorted({f'{x["kind"]} {x["name"]}' for s in rep["skins"] for x in s.get("findings", [])
                                   if x["support"] == "unsupported"})}


def changes_lines(log, removed, plugins, skin):
    lines = []
    if removed:
        lines.append("- Windows programs left out, as they cannot run on Linux: "
                     + ", ".join(f"`{x}`" for x in sorted(removed)[:12]) + ("…" if len(removed) > 12 else "") + ".")
    if plugins:
        lines.append("- The package's Windows plugins are not included (RainWidget never installs them): "
                     + ", ".join(f"`{x}`" for x in plugins[:12]) + ".")
    notes = {}
    for f, section, note in log:
        rel = pathlib.Path(f).relative_to(skin).as_posix()
        notes.setdefault(note, []).append(f"{rel} [{section}]" if section else rel)
    for note, where in notes.items():
        lines.append(f"- {note} ({len(where)} {'place' if len(where) == 1 else 'places'}, marked `; RainWidget:` in the files.)")
    return lines


def readme(meta, vs, entry_id, state, changes, shots_by):
    name = meta["name"]
    lines = [f"# {name}", "", f"By {meta['author']} · licence: {meta['licence']} · version {meta['version']}", ""]
    if state.get("published_as") and state["published_as"] != name:
        lines += [f"Published as *{state['published_as']}*; renamed here because the gallery's names may not use another company's trademark.", ""]
    if vs["description"]:
        lines += [vs["description"], "", f"*Description from the skin's [VisualSkins]({vs['source']}) page.*" if vs["source"] else "", ""]
    for i, s in enumerate(meta.get("previews", []), 1):
        lines.append(f"![Preview {i}]({s})")
    if meta.get("previews"):
        lines += ["", "*Drawn by RainWidget with no measures running, so readings are empty.*" if shots_by == "rainwidget"
                  else "*Screenshot by the author, from the skin's VisualSkins page.*", ""]
    if vs["source"]:
        lines += [f"The author's screenshots and the original download are on [VisualSkins]({vs['source']}).", ""]
    d = vs["details"]
    if d.get("Categories"):
        d["Categories"] = ", ".join(c for c in d["Categories"].split(", ") if "rainmeter" not in c.lower())
    rows = [(k, d[k]) for k in ("Developer", "Categories", "Tags", "Date added") if d.get(k)]
    if rows:
        lines += ["## Details", "", "| | |", "|---|---|"] + [f"| {k} | {v} |" for k, v in rows] + [""]
    lines += ["## In RainWidget", ""]
    a = state.get("analysis")
    if a:
        lines.append(f"When imported, it {SUPPORT.get(a['support'], a['support'])}.")
        if a["risks"]:
            lines += ["", "It " + ", ".join(RISK.get(r, r) for r in a["risks"]) + "."]
        if a["unsupported"]:
            lines += ["", "Not supported yet:", ""] + [f"- {u}" for u in a["unsupported"][:20]]
    else:
        lines.append("RainWidget could not read this package.")
    lines += ["", "## Changes from the original", ""] + (changes or ["- None."])
    lines += ["", "## Licence", ""]
    if not state["public"]:
        lines += [f"**Not publishable.** {state['why']}", ""]
    else:
        how = (f"as its author marked it on [the page they published it on]({state['licence_source']})"
               if state.get("licence_source") else "as its author published it")
        lines += [f"{meta['licence']}, {how}. See [LICENSE](LICENSE).", ""]
    lines += [f"Original package: `{state['package']}`" + (f", from {vs['source']}" if vs["source"] else "") + ".", ""]
    return "\n".join(lines)


def toml_text(meta):
    q = lambda s: json.dumps(s, ensure_ascii=False)  # noqa: E731
    out = ["format = 1"]
    for k in ("name", "author", "version", "licence", "description", "config", "load"):
        if meta.get(k) or k in ("description",):
            out.append(f"{k} = {q(meta.get(k, ''))}")
    if meta.get("tags"):
        out.append(f"tags = {q(meta['tags'])}")
    if meta.get("previews"):
        out.append(f"previews = {q(meta['previews'])}")
    return "\n".join(out) + "\n"


def import_one(args, row):
    slug = row["slug"]
    theme = args.archive/row["folder"]
    entries, work = args.work/"entries", args.work
    state = {"slug": slug, "package": row["skin_file"], "public": False, "why": ""}
    desc, details, source = readme_fields(theme/"README.md")
    vs = {"description": desc, "details": details, "source": source or row.get("url", "")}
    tags = []
    for t in re.split(r"[,|;]", row.get("tags", "")):
        t = re.sub(r"[^a-z0-9]+", "-", t.strip().lower()).strip("-")
        if t and t not in tags:
            tags.append(t)
    existing = POLICY["existing"].get(slug)
    renamed = POLICY["rename"].get(slug)
    entry_id = existing or (renamed[0] if renamed else POLICY["taken"].get(slug) or ident(slug))
    if not ID.match(entry_id):
        state["why"] = f"no valid id from {slug!r}"
        return state
    state["id"] = entry_id
    entry = entries/entry_id
    log, removed, plugins = [], [], []

    if existing:
        branch = git_entry(args.repo, existing, entry)
        if branch is None:
            state["why"] = f"{existing} is not in the repository"
            return state
        meta = tomllib.loads((entry/"skin.toml").read_text())
        meta["description"] = first_sentence(desc) or meta.get("description", "")
        meta["tags"] = (tags or meta.get("tags", []))[:8]
        state["existing"] = branch
        old = (entry/"README.md").read_text() if (entry/"README.md").is_file() else ""
        m = re.search(r"(?s)## Changes from the original\s*\n(.*?)\n## ", old)
        changes = [l for l in (m.group(1).strip().splitlines() if m else []) if l.strip()]
        lic = meta["licence"]
        blank_keys(entry/"skin", log)
        dropped = tidy(entry/"skin")
        if dropped:
            log.append((str(entry/"skin"), "", "fonts"))
        if log:
            v = [int(n) for n in meta["version"].split("-")[0].split(".")]
            meta["version"] = f"{v[0]}.{v[1]}.{v[2] + 1}"
            changes += [l for l in changes_lines([x for x in log if x[2] != "fonts"], [], [], entry/"skin") if l not in changes]
            if dropped and font_note(dropped) not in changes:
                changes.append(font_note(dropped))
        state["published_as"] = row["name"] if slug in POLICY["existing_renamed"]["slugs"] else ""
        shots_by = "rainwidget"
    else:
        x = work/"unpack"/slug
        if x.exists():
            shutil.rmtree(x)
        unpack(args.archive/row["folder"]/row["skin_file"], x/"pkg")
        root, configs = find_root(x/"pkg")
        if root is None:
            for i, p in enumerate(q for q in (x/"pkg").rglob("*") if q.is_file() and q.suffix.lower() in (".rmskin", ".zip", ".rar", ".7z")):
                unpack(p, x/f"inner{i}")
            root, configs = find_root(x)
        for p in list(x.rglob("*")):
            if p.is_symlink():
                p.unlink()
        rmskin, config_dir = {}, None
        if root is not None:
            if len(configs) != 1:
                state["why"] = f"the package holds {len(configs)} root configs; an entry is one (R2)"
                return state
            config_dir = configs[0]
            rm = next((p for p in root.iterdir() if p.name.lower() == "rmskin.ini"), None)
            rmskin = ini_section(rm, "rmskin") if rm else {}
        else:
            inis = [p for p in x.rglob("*.ini") if "@resources" not in [y.lower() for y in p.parts]
                    and "__macosx" not in [y.lower() for y in p.parts]]
            if not inis:
                state["why"] = "the package holds no skin"
                return state
            tops = sorted({p.parent for p in inis}, key=lambda d: (len(d.parts), str(d)))
            depth = len(tops[0].parts)
            cands = [d for d in tops if len(d.parts) == depth]
            config_dir = cands[0] if len(cands) == 1 else cands[0].parent
            if config_dir in (x, x/"pkg"):
                # the skin files sit at the top of the archive: give them a folder
                config_dir = x/"pkg"
        config = config_dir.name if config_dir != x/"pkg" else re.sub(r"[^A-Za-z0-9]+", "", row["name"].title()) or entry_id
        if entry.exists():
            shutil.rmtree(entry)
        entry.mkdir(parents=True)

        def ignore(d, names):
            out = []
            for n in names:
                p = pathlib.Path(d)/n
                if n.lower() in ("__macosx", "thumbs.db", ".ds_store") or p.is_symlink():
                    out.append(n)
                elif p.is_file() and is_binary(p):
                    out.append(n)
                    removed.append(str(p.relative_to(config_dir)))
            return out
        shutil.copytree(config_dir, entry/"skin", ignore=ignore, symlinks=False)
        lay = next((d for d in root.iterdir() if d.is_dir() and d.name.lower() == "layouts"), None) if root else None
        if lay:
            shutil.copytree(lay, entry/"layouts", ignore=ignore)
        for p in entry.rglob("*"):
            if p.is_file():
                p.chmod(0o644)
        base = root or x
        plugins = sorted({p.name for p in base.rglob("*.dll") if "plugins" in [y.lower() for y in p.parts]})
        lic_files = [p for p in base.rglob("*") if p.is_file() and re.match(r"(?i)^(licen[sc]e|copying)(\.(md|txt))?$", p.name)]
        declared = set()
        for p in base.rglob("*"):
            if p.is_file() and p.suffix.lower() in (".ini", ".inc"):
                for m in re.finditer(r"(?im)^\s*Licen[sc]e\s*=\s*(.+?)\s*$", text(p)[:400000]):
                    declared.add(m.group(1)[:160])
        lic, why = classify(sorted(declared), [text(p)[:20000] for p in lic_files])
        granted = GRANTED.get(slug)
        if granted and lic == "NOASSERTION" and not lic_files and all(JUNK.match(x.strip()) for x in declared):
            # The package says nothing, but the author marked the page they published it on.
            lic, why = granted["spdx"], ""
            state["licence_source"] = granted["source"]
        # port, then blank keys
        for f in sorted((entry/"skin").rglob("*")):
            if f.is_file() and f.suffix.lower() in (".ini", ".inc"):
                try:
                    apply(f, rules.rule, log)
                except Exception as e:  # a malformed file stays as it is
                    log.append((str(f), "", f"left unchanged: {type(e).__name__}"))
        blank_keys(entry/"skin", log)
        dropped = tidy(entry/"skin")
        if (entry/"layouts").is_dir():
            tidy(entry/"layouts")
        author = (row.get("developer") or rmskin.get("author") or "").strip()
        author = re.sub(r"\s*<[^>]*>", "", author)
        author = re.sub(r"\S+@\S+", "", author).strip() or "unknown"
        load_ = rmskin.get("load", "").strip() if rmskin.get("loadtype", "").strip().lower() == "skin" else ""
        if load_ and not load_.replace("\\", "/").lower().startswith(config.lower() + "/"):
            load_ = ""
        name = renamed[1] if renamed else clean_name(row["name"])
        meta = {"name": name, "author": author[:80], "version": semver(rmskin.get("version", "")), "licence": lic,
                "description": first_sentence(desc), "config": config, "load": load_, "tags": tags[:8]}
        if lic_files:
            shutil.copyfile(lic_files[0], entry/"LICENSE")
        elif state.get("licence_source"):
            (entry/"LICENSE").write_text(f"{name} by {author} is licensed under {lic}, as its author marked it where they "
                                         f"published it:\n{state['licence_source']}\n" + URLS.get(lic, "") + "\n")
        elif lic != "NOASSERTION":
            (entry/"LICENSE").write_text(f"{name} by {author} is licensed under {lic}.\n"
                                         + "".join(URLS.get(x, "") + "\n" for x in lic.split(" AND ")))
        else:
            (entry/"LICENSE").write_text(f"{name} by {author}: no licence that allows sharing changed copies was found.\n"
                                         f"{why}\nThis skin stays out of the published gallery until its author grants one.\n")
        state["published_as"] = row["name"] if renamed else ""
        state["why"] = why
        changes = changes_lines(log, removed, plugins, entry/"skin") + ([font_note(dropped)] if dropped else [])
        meta["previews"] = render(args, entry, meta, work)
        shots_by = "rainwidget"
        if not meta["previews"]:
            shots = sorted((theme/"images"/"resized").glob("*.jp*g")) + sorted((theme/"images"/"resized").glob("*.png"))
            if shots and shots[0].stat().st_size <= MiB:
                (entry/"previews").mkdir(exist_ok=True)
                dst = entry/"previews"/("1" + shots[0].suffix.lower())
                shutil.copyfile(shots[0], dst)
                meta["previews"] = [f"previews/{dst.name}"]
                shots_by = "author"
        if not meta["previews"]:
            shutil.rmtree(entry/"previews", ignore_errors=True)
        shutil.rmtree(x)

    state["analysis"] = analyse(args, entry)
    size = sum(p.stat().st_size for p in entry.rglob("*") if p.is_file())
    state["size"] = size
    reasons = []
    if lic == "NOASSERTION":
        reasons.append(state["why"] or "No licence that allows sharing changed copies.")
    if slug in HOLD:
        reasons.append("It is built from another company's characters, logos or art, which a new name would not change.")
    if size > 20 * MiB:
        reasons.append(f"It is {size / MiB:.0f} MiB, over the gallery's 20 MiB (R5).")
    if not meta.get("previews"):
        reasons.append("It has no preview: RainWidget drew nothing and the page has no screenshot.")
    if state["analysis"] is None:
        reasons.append("RainWidget could not read it.")
    state["public"] = not reasons
    state["why"] = " ".join(reasons)
    (entry/"skin.toml").write_text(toml_text(meta))
    (entry/"README.md").write_text(readme(meta, vs, entry_id, state, changes, shots_by))
    state["name"] = meta["name"]
    state["licence"] = meta["licence"]
    state["version"] = meta["version"]
    return state


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("archive", type=pathlib.Path)
    ap.add_argument("work", type=pathlib.Path)
    ap.add_argument("--repo", type=pathlib.Path, required=True)
    ap.add_argument("--rwctl", required=True)
    ap.add_argument("--only", nargs="*")
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--redo", action="store_true", help="import themes that already have a state file")
    args = ap.parse_args()
    args.archive, args.work, args.repo = args.archive.resolve(), args.work.resolve(), args.repo.resolve()
    home = args.work/"home"
    args.env = dict(os.environ, HOME=str(home), XDG_CONFIG_HOME=str(home/"config"), XDG_DATA_HOME=str(home/"data"),
                    XDG_STATE_HOME=str(home/"state"), XDG_RUNTIME_DIR=str(home/"run"))
    (home/"run").mkdir(parents=True, exist_ok=True)
    (args.work/"state").mkdir(parents=True, exist_ok=True)
    rows = list(csv.DictReader(open(args.archive/"index.csv", encoding="utf-8")))
    if args.only:
        rows = [r for r in rows if r["slug"] in args.only]
    if not args.redo:
        rows = [r for r in rows if not (args.work/"state"/f"{r['slug']}.json").is_file()]

    def run(row):
        try:
            st = import_one(args, row)
        except Exception as e:
            st = {"slug": row["slug"], "public": False, "why": f"import failed: {type(e).__name__}: {e}"}
        (args.work/"state"/f"{row['slug']}.json").write_text(json.dumps(st, indent=1, ensure_ascii=False))
        print(f"{row['slug']:40} {st.get('id', '-'):40} {'public' if st['public'] else 'local '} {st['why'][:90]}", flush=True)
        return st
    with ThreadPoolExecutor(args.jobs) as ex:
        list(ex.map(run, rows))


if __name__ == "__main__":
    main()
