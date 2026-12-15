#!/usr/bin/env python3
"""Checks the gallery, builds each new version's package into a GitHub release, and publishes
index.json with the website to the gh-pages branch (RainWidget's docs/spec/gallery.md R1-R11).

    python3 tools/publish.py --rwctl <path to rwctl>                    publish
    python3 tools/publish.py --rwctl <rwctl> --check-only [--base <ref>] [--report <file.md>]

--check-only runs R6's checks: every entry against R1-R5 and, with --base, that each entry whose
skin/ or layouts/ changed since <ref> raised its version. --report writes the import report of
each entry changed since --base (every entry without it) as markdown, for a pull request.

It needs git, gh (logged in, with push access) and Python-Markdown. CI is meant to run it; until
then a maintainer runs it from a clean checkout of main.
"""
import argparse, datetime, hashlib, html, io, json, os, pathlib, re, shutil, struct, subprocess
import sys, tempfile, tomllib, zipfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
SKINS, DIST = ROOT/"skins", ROOT/"dist"
KEYS = {"format", "name", "author", "version", "licence", "description", "config", "load", "tags", "previews"}
REQUIRED = {"format", "name", "author", "version", "licence", "config"}
ID = re.compile(r"^[a-z][a-z0-9-]{1,39}$")
SEMVER = re.compile(r"^(0|[1-9]\d*)\.(0|[1-9]\d*)\.(0|[1-9]\d*)(-[0-9A-Za-z.-]+)?(\+[0-9A-Za-z.-]+)?$")
MiB = 1 << 20
FIXED_TIME = (1980, 1, 1, 0, 0, 0)


def run(*args, check=True, capture=True, cwd=ROOT):
    r = subprocess.run(args, cwd=cwd, text=True, capture_output=capture)
    if check and r.returncode:
        sys.exit(f"{' '.join(map(str, args))}: {r.stderr.strip()}")
    return r


def png_or_jpeg_size(data):
    """(width, height) of a PNG or JPEG, or None."""
    if data[:8] == b"\x89PNG\r\n\x1a\n":
        return struct.unpack(">II", data[16:24])
    if data[:2] == b"\xff\xd8":
        i = 2
        while i + 9 < len(data):
            if data[i] != 0xFF:
                return None
            marker, length = data[i + 1], struct.unpack(">H", data[i + 2:i + 4])[0]
            if marker in (0xC0, 0xC1, 0xC2):
                h, w = struct.unpack(">HH", data[i + 5:i + 9])
                return w, h
            i += 2 + length
    return None


def previews_of(entry, meta):
    if "previews" in meta:
        return [entry/p for p in meta["previews"]]
    if (entry/"preview.png").is_file():
        return [entry/"preview.png"]
    return sorted(p for p in (entry/"previews").glob("*") if p.suffix.lower() in (".png", ".jpg", ".jpeg"))


def semver_key(v):
    """A key that sorts versions by semantic-versioning precedence."""
    m = SEMVER.match(v)
    core = tuple(int(m.group(i)) for i in (1, 2, 3))
    if not m.group(4):
        return core, (1,)
    parts = tuple((0, int(p), "") if p.isdigit() else (1, 0, p) for p in m.group(4)[1:].split("."))
    return core, (0, parts)


def changed_since(base):
    """{id: [paths below skins/<id>/]} that differ between `base` and the checkout."""
    out = {}
    for line in run("git", "diff", "--name-only", f"{base}...HEAD", "--", "skins").stdout.split():
        parts = line.split("/", 2)
        if len(parts) == 3:
            out.setdefault(parts[1], []).append(parts[2])
    return out


def version_raised(entry, meta, base, paths):
    """An error when the entry's skin/ or layouts/ changed but its version did not go up (R6)."""
    if not any(p.startswith(("skin/", "layouts/")) for p in paths):
        return None
    old = run("git", "show", f"{base}:skins/{entry.name}/skin.toml", check=False)
    if old.returncode:
        return None  # a new entry
    before = tomllib.loads(old.stdout).get("version", "0.0.0")
    if not SEMVER.match(str(before)) or semver_key(meta["version"]) > semver_key(before):
        return None
    return f"skin/ or layouts/ changed, but version {meta['version']} is not above {before} (R6)"


def report_md(rwctl, entries):
    """R6's report for a pull request: how well each entry runs, what it does not support yet, and
    every risk with its section and option; and the ids whose package does not install
    (rmskin.md R8)."""
    lines, broken = [], []
    with tempfile.TemporaryDirectory() as tmp:
        tmp = pathlib.Path(tmp)
        for entry, meta in entries:
            package = tmp/f"{entry.name}.rmskin"
            build(entry, meta, package)
            support, risks = import_report(rwctl, package, tmp/f"{entry.name}.json")
            report = json.loads((tmp/f"{entry.name}.json").read_text())
            with tempfile.TemporaryDirectory() as home:
                env = dict(os.environ, HOME=home, XDG_CONFIG_HOME=f"{home}/c", XDG_STATE_HOME=f"{home}/s",
                           XDG_DATA_HOME=f"{home}/d", XDG_CACHE_HOME=f"{home}/k", XDG_RUNTIME_DIR=home)
                dry = subprocess.run([rwctl, "install", str(package), "--dry-run"], text=True,
                                     capture_output=True, env=env)
            if dry.returncode:
                broken.append(entry.name)
            lines += [f"### {meta['name']} {meta['version']} (`{entry.name}`)", "",
                      f"- Runs: **{support}**; package {'installs' if dry.returncode == 0 else 'does NOT install: ' + dry.stderr.strip()[:300]}",
                      f"- {meta['licence']}, {package.stat().st_size / MiB:.1f} MiB packed"]
            missing = sorted({f"{x['kind']} {x['name']} ({x['support']})" for s in report["skins"]
                              for x in s["findings"] if x["support"] == "unsupported"})
            if missing:
                lines.append("- Not supported: " + ", ".join(f"`{m}`" for m in missing))
            found = [(s["file"], k) for s in report["skins"] for k in s.get("risks", [])]
            if found:
                lines += ["", "| Risk | Skin | Section | Option | What |", "|---|---|---|---|---|"]
                for file, k in found:
                    what = k["what"].replace("|", "\\|").replace("\n", " ")[:120]
                    lines.append(f"| {k['kind']} | `{file}` | {k['section']} | {k['option']} | `{what}` |")
            lines.append("")
    return ("\n".join(lines) if lines else "No skin changed.\n"), broken


def check(entry):
    """The entry's skin.toml, or a list of what breaks R1-R5."""
    errors = []
    if not ID.match(entry.name):
        errors.append("the folder name is not a valid id (R1)")
    try:
        meta = tomllib.loads((entry/"skin.toml").read_text(encoding="utf-8"))
    except (OSError, tomllib.TOMLDecodeError) as e:
        return None, [f"skin.toml: {e}"]
    errors += [f"skin.toml: unknown key {k}" for k in meta.keys() - KEYS]
    errors += [f"skin.toml: {k} is missing" for k in REQUIRED - meta.keys()]
    if meta.get("format") != 1:
        errors.append("skin.toml: format must be 1")
    if not 1 <= len(meta.get("name", "")) <= 60:
        errors.append("skin.toml: name must be 1-60 characters")
    if not SEMVER.match(str(meta.get("version", ""))):
        errors.append("skin.toml: version is not a semantic version")
    if len(meta.get("description", "")) > 140 or "\n" in meta.get("description", ""):
        errors.append("skin.toml: description must be one line of at most 140 characters")
    tags = meta.get("tags", [])
    if len(tags) > 8 or any(t != t.lower() for t in tags):
        errors.append("skin.toml: at most 8 tags, in lower case")
    if meta.get("licence", "NOASSERTION") in ("", "NOASSERTION", "NONE"):
        errors.append("no licence that allows redistribution (R4)")
    if not (entry/"LICENSE").is_file():
        errors.append("LICENSE is missing (R4)")
    if not (entry/"README.md").is_file():
        errors.append("README.md is missing (R1)")
    if not (entry/"skin").is_dir():
        errors.append("skin/ is missing (R1)")
    if meta.get("load") and not (entry/"skin"/pathlib.Path(*meta["load"].replace("\\", "/").split("/")[1:])).is_file():
        errors.append("skin.toml: load names no file in skin/")
    shots = previews_of(entry, meta)
    if not shots:
        errors.append("no preview (R1)")
    for p in shots:
        if not p.is_file():
            errors.append(f"preview {p.relative_to(entry)} is missing")
            continue
        size = png_or_jpeg_size(p.read_bytes())
        if size is None or p.stat().st_size > MiB or size[0] > 1600:
            errors.append(f"preview {p.relative_to(entry)}: a PNG or JPEG of at most 1 MiB and 1600 px wide (R5)")
    total = 0
    for p in entry.rglob("*"):
        if p.is_symlink():
            errors.append(f"{p.relative_to(entry)}: a symbolic link (R5)")
        elif p.is_file():
            total += p.stat().st_size
            head = p.open("rb").read(4)
            if (p.suffix.lower() in (".dll", ".exe", ".so") or os.access(p, os.X_OK)
                    or head[:2] == b"MZ" or head == b"\x7fELF"):
                errors.append(f"{p.relative_to(entry)}: an executable or library (R5)")
    if total > 20 * MiB:
        errors.append(f"the entry is {total / MiB:.1f} MiB, over 20 MiB (R5)")
    return meta, errors


def build(entry, meta, out):
    """The entry's .rmskin (R8): the same bytes for the same files, every time."""
    files = []
    for p in sorted((entry/"skin").rglob("*")):
        if p.is_file():
            files.append((f"Skins/{meta['config']}/{p.relative_to(entry/'skin').as_posix()}", p.read_bytes()))
    for p in sorted((entry/"layouts").rglob("*")) if (entry/"layouts").is_dir() else []:
        if p.is_file():
            files.append((f"Layouts/{p.relative_to(entry/'layouts').as_posix()}", p.read_bytes()))
    lines = ["[rmskin]", f"Name={meta['name']}", f"Author={meta['author']}", f"Version={meta['version']}"]
    if meta.get("load"):
        lines += ["LoadType=Skin", f"Load={meta['load']}"]
    files.append(("RMSKIN.ini", "﻿".encode("utf-16-le") + "\r\n".join(lines + [""]).encode("utf-16-le")))
    buf = io.BytesIO()
    with zipfile.ZipFile(buf, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as z:
        for name, data in sorted(files):
            info = zipfile.ZipInfo(name, FIXED_TIME)
            info.external_attr = 0o644 << 16
            info.compress_type = zipfile.ZIP_DEFLATED
            z.writestr(info, data)
    body = buf.getvalue()
    out.write_bytes(body + struct.pack("<Q", len(body)) + b"\x00RMSKIN\x00")


def import_report(rwctl, package, out):
    with tempfile.TemporaryDirectory() as home:
        env = dict(os.environ, HOME=home, XDG_CONFIG_HOME=f"{home}/c", XDG_STATE_HOME=f"{home}/s",
                   XDG_DATA_HOME=f"{home}/d", XDG_CACHE_HOME=f"{home}/k", XDG_RUNTIME_DIR=home)
        r = subprocess.run([rwctl, "import", str(package), "--dry-run", "--json", str(out)],
                           text=True, capture_output=True, env=env)
    if r.returncode or not out.is_file():
        sys.exit(f"rwctl import {package.name}: {r.stderr.strip()}")
    report = json.loads(out.read_text())
    # The report names files under a scratch folder; keep only paths inside the package.
    text = out.read_text().replace(str(package.parent) + "/", "")
    out.write_text(re.sub(r'/[^"]*?/rwctl-import-\d+/', "", text))
    risks = sorted({k["kind"] for s in report["skins"] for k in s.get("risks", [])})
    return report["support"], risks


def render_markdown(text, files):
    """README markdown as HTML: no raw HTML, web links only, images only from the entry (R10)."""
    import markdown
    md = markdown.Markdown(extensions=["fenced_code", "tables"])
    md.preprocessors.deregister("html_block")
    md.inlinePatterns.deregister("html")
    out = md.convert(text)
    out = re.sub(r'<img [^>]*src="([^"]*)"[^>]*>',
                 lambda m: m.group(0) if m.group(1) in files else "", out)
    return re.sub(r'<a href="([^"]*)"',
                  lambda m: m.group(0) if re.match(r"https?://", m.group(1)) or m.group(1) in files else "<a",
                  out)


STYLE = """body{font:16px/1.5 system-ui,sans-serif;max-width:60rem;margin:2rem auto;padding:0 1rem;color:#222}
a{color:#2a6fdb}img{max-width:100%;background:#3a3f4b;border-radius:6px}
.grid{display:grid;grid-template-columns:repeat(auto-fill,minmax(16rem,1fr));gap:1rem}
.card{border:1px solid #ddd;border-radius:8px;padding:.75rem}.card img{height:10rem;width:100%;object-fit:contain}
.meta{color:#555}code,pre{background:#f3f3f3;border-radius:4px;padding:.1rem .3rem}
@media(prefers-color-scheme:dark){body{background:#1b1d22;color:#ddd}.card{border-color:#333}
.meta{color:#aaa}code,pre{background:#2a2d33}a{color:#7aa7ff}}"""


def page(title, body, css="style.css"):
    return (f'<!DOCTYPE html><html lang="en"><head><meta charset="utf-8"><meta name="viewport" '
            f'content="width=device-width,initial-scale=1"><title>{html.escape(title)}</title>'
            f'<link rel="stylesheet" href="{css}"></head><body>{body}</body></html>')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rwctl", help="rwctl, for the import report and publishing")
    ap.add_argument("--check-only", action="store_true")
    ap.add_argument("--base", help="with --check-only: the ref a pull request merges into")
    ap.add_argument("--report", type=pathlib.Path, help="with --check-only: write R6's report here")
    args = ap.parse_args()
    changed = changed_since(args.base) if args.base else None

    entries, failed = [], False
    for entry in sorted(p for p in SKINS.iterdir() if p.is_dir()):
        meta, errors = check(entry)
        if changed is not None and entry.name in changed and meta is not None and not errors:
            error = version_raised(entry, meta, args.base, changed[entry.name])
            errors += [error] if error else []
        for e in errors:
            print(f"{entry.name}: {e}", file=sys.stderr)
        failed |= bool(errors)
        entries.append((entry, meta))
    if failed:
        sys.exit("the gallery breaks the rules above; nothing published")
    if args.check_only:
        print(f"{len(entries)} entries pass")
        if args.report:
            if not args.rwctl:
                sys.exit("--report needs --rwctl")
            which = [(e, m) for e, m in entries if changed is None or e.name in changed]
            text, broken = report_md(args.rwctl, which)
            args.report.write_text(text)
            if broken:
                sys.exit(f"rwctl install --dry-run refuses the package of {', '.join(broken)} (R6)")
        return
    if not args.rwctl:
        sys.exit("publishing needs --rwctl")

    if run("git", "status", "--porcelain").stdout.strip():
        sys.exit("the checkout has uncommitted changes; publish from a clean main")
    commit = run("git", "rev-parse", "HEAD").stdout.strip()
    repo = run("gh", "repo", "view", "--json", "nameWithOwner", "-q", ".nameWithOwner").stdout.strip()
    owner, name = repo.split("/")
    site_url = f"https://{owner.lower()}.github.io/{name}/"

    shutil.rmtree(DIST, ignore_errors=True)
    packages, site = DIST/"packages", DIST/"site"
    packages.mkdir(parents=True)
    (site/"skins").mkdir(parents=True)
    index = []
    for entry, meta in entries:
        id, version = entry.name, meta["version"]
        tag, file = f"{id}-v{version}", f"{id}-{version}.rmskin"
        package = packages/file
        if run("gh", "release", "view", tag, check=False).returncode == 0:
            # A release is never replaced (R11): index what was published.
            run("gh", "release", "download", tag, "--pattern", file, "--dir", str(packages))
            print(f"{id} {version}: already released")
        else:
            build(entry, meta, package)
            notes = (f"{meta['name']} {version} by {meta['author']}, licence {meta['licence']}.\n\n"
                     f"Install with `rwctl gallery install {id}`, or open the .rmskin with Rainmeter.\n\n"
                     f"Source: https://github.com/{repo}/tree/{commit}/skins/{id}")
            run("gh", "release", "create", tag, str(package), "--title", f"{meta['name']} {version}",
                "--notes", notes, "--target", commit)
            print(f"{id} {version}: released")
        data = package.read_bytes()
        out = site/"skins"/id
        out.mkdir()
        support, risks = import_report(args.rwctl, package, out/"report.json")
        shutil.copyfile(entry/"README.md", out/"README.md")
        shots = []
        for p in previews_of(entry, meta):
            rel = p.relative_to(entry).as_posix()
            (out/rel).parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(p, out/rel)
            shots.append(rel)
        base = f"{site_url}skins/{id}/"
        index.append({
            "id": id, "name": meta["name"], "author": meta["author"], "version": version,
            "licence": meta["licence"], "description": meta.get("description", ""),
            "tags": meta.get("tags", []), "config": meta["config"],
            "package": {"url": f"https://github.com/{repo}/releases/download/{tag}/{file}",
                        "sha256": hashlib.sha256(data).hexdigest(), "size": len(data)},
            "readme": base + "README.md", "previews": [base + s for s in shots],
            "source": f"https://github.com/{repo}/tree/{commit}/skins/{id}",
            "support": support, "risks": risks, "report": base + "report.json",
        })
        readme = render_markdown((entry/"README.md").read_text(encoding="utf-8"), set(shots) | {"LICENSE"})
        shutil.copyfile(entry/"LICENSE", out/"LICENSE")
        e = html.escape
        body = (f'<p><a href="../../">All skins</a></p>'
                f'<p class="meta">Version {e(version)} · {e(meta["licence"])} · runs: {e(support)}'
                f'{" · can: " + e(", ".join(risks)) if risks else ""}</p>'
                f"<p>Install: <code>rwctl gallery install {e(id)}</code> · "
                f'<a href="{e(index[-1]["package"]["url"])}">download the .rmskin</a> · '
                f'<a href="report.json">import report</a></p>{readme}')
        (out/"index.html").write_text(page(meta["name"], body, "../../style.css"))

    generated = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
    (site/"index.json").write_text(json.dumps({"format": 1, "generated": generated, "skins": index},
                                              indent=1, ensure_ascii=False) + "\n")
    cards = "".join(
        f'<a class="card" href="skins/{html.escape(s["id"])}/">'
        + (f'<img alt="" src="skins/{html.escape(s["id"])}/{html.escape(s["previews"][0].rsplit("/skins/" + s["id"] + "/", 1)[1])}">' if s["previews"] else "")
        + f'<h3>{html.escape(s["name"])}</h3><p class="meta">{html.escape(s["author"])} · '
        f'{html.escape(s["licence"])}</p><p>{html.escape(s["description"])}</p></a>'
        for s in index)
    (site/"index.html").write_text(page("RainWidget skin gallery", (
        "<h1>RainWidget skin gallery</h1><p>Skins for <a href=\"https://github.com/" + owner
        + "/RainWidget\">RainWidget</a>. Install one with <code>rwctl gallery install &lt;id&gt;</code> "
        "or from the manager's Gallery page. <a href=\"index.json\">index.json</a></p>"
        f'<div class="grid">{cards}</div>')))
    (site/"style.css").write_text(STYLE)
    (site/".nojekyll").write_text("")

    # Publish the site as the gh-pages branch's next commit.
    pages = DIST/"pages"
    has_branch = run("git", "ls-remote", "--exit-code", "origin", "gh-pages", check=False).returncode == 0
    if has_branch:
        run("git", "fetch", "origin", "gh-pages")
        run("git", "worktree", "add", "-f", str(pages), "FETCH_HEAD")
    else:
        run("git", "worktree", "add", "-f", "--detach", str(pages))
        run("git", "checkout", "--orphan", "gh-pages-new", cwd=pages)
    try:
        for p in pages.iterdir():
            if p.name != ".git":
                shutil.rmtree(p) if p.is_dir() else p.unlink()
        shutil.copytree(site, pages, dirs_exist_ok=True)
        run("git", "add", "-A", cwd=pages)
        if run("git", "status", "--porcelain", cwd=pages).stdout.strip():
            run("git", "commit", "-q", "-m", f"Publish the gallery from {commit[:12]}", cwd=pages)
            run("git", "push", "origin", "HEAD:refs/heads/gh-pages", cwd=pages)
            print(f"published {len(index)} skins to {site_url}")
        else:
            print("the website is unchanged")
    finally:
        run("git", "worktree", "remove", "--force", str(pages), check=False)
        run("git", "branch", "-D", "gh-pages-new", check=False)


if __name__ == "__main__":
    main()
