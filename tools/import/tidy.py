#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-or-later
"""Leaves out what a skin may not bring into this repository: fonts whose licence forbids sharing
them (Microsoft's, Google's own and commercial ones; the skin then uses a system font in their
place) and git files, which would hide the skin's own files from this repository.

    python3 -I tools/import/tidy.py <repo>   # tidy every entry; raise the version of those changed
"""
import json
import pathlib
import re
import sys
import tomllib

FONTS = re.compile(
    r"(?i)^(seg(oe|ui|mdl2)|holomdl2|calibri|cambria|candara|consola|constan|corbel|arial|times|verdana|tahoma|"
    r"trebuc|georgia|webdings|wingding|marlett|impact|comic|lucon|malgun|msyh|gothic|centurygothic|century gothic|"
    r"productsans|product sans|googlesans|google sans|itcavantgarde|avantgarde|futr|futura|handelgot|helvetica|"
    r"gotham|avenir|frutiger|myriad|sf-?pro|sfui|sfns|sanfrancisco|san francisco)[^/]*\.(ttf|otf|ttc|fon)$")
GIT = re.compile(r"^\.git(ignore|attributes|modules|keep)?$|^\.github$")


def tidy(skin):
    """Removes what may not stay; returns the font names removed."""
    fonts = []
    for p in sorted(skin.rglob("*"), reverse=True):
        if GIT.match(p.name):
            if p.is_dir():
                for q in sorted(p.rglob("*"), reverse=True):
                    q.rmdir() if q.is_dir() else q.unlink()
                p.rmdir()
            else:
                p.unlink()
        elif p.is_file() and FONTS.match(p.name):
            fonts.append(p.name)
            p.unlink()
    return sorted(set(fonts))


def note(fonts):
    return ("- Fonts whose licence does not allow sharing them are left out, so a system font is used in their place: "
            + ", ".join(f"`{f}`" for f in fonts) + ".")


def main():
    repo = pathlib.Path(sys.argv[1])
    for entry in sorted((repo/"skins").iterdir()):
        before = sorted(p.relative_to(entry) for p in (entry/"skin").rglob("*"))
        fonts = tidy(entry/"skin")
        if (entry/"layouts").is_dir():
            tidy(entry/"layouts")
        after = sorted(p.relative_to(entry) for p in (entry/"skin").rglob("*"))
        if before == after:
            continue
        toml = (entry/"skin.toml").read_text(encoding="utf-8")
        v = tomllib.loads(toml)["version"]
        major, minor, patch = (int(x) for x in v.split("-")[0].split("+")[0].split("."))
        toml = re.sub(r'(?m)^version = ".*"$', f'version = "{major}.{minor}.{patch + 1}"', toml)
        (entry/"skin.toml").write_text(toml, encoding="utf-8")
        readme = entry/"README.md"
        if fonts and readme.is_file():
            t = readme.read_text(encoding="utf-8")
            t = t.replace(f"version {v}", f"version {major}.{minor}.{patch + 1}", 1)
            m = re.search(r"(?s)(## Changes from the original\n\n)(.*?)(\n+## Licence)", t)
            if m:
                body = [l for l in m.group(2).strip().splitlines() if l.strip() and l.strip() != "- None."]
                t = t[:m.start()] + m.group(1) + "\n".join(body + [note(fonts)]) + "\n\n## Licence" + t[m.end():]
            readme.write_text(t, encoding="utf-8")
        print(json.dumps({"id": entry.name, "version": f"{major}.{minor}.{patch + 1}", "fonts": fonts}))


if __name__ == "__main__":
    main()
