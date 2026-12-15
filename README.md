# RainWidget-theme

Skins for [RainWidget](https://github.com/subash-ev/RainWidget)'s gallery. Browse them at
<https://subash-ev.github.io/RainWidget-theme/>, in the manager's Gallery page, or with
`rwctl gallery search`; install one with `rwctl gallery install <id>`.

Each skin is in `skins/<id>/`, laid out as RainWidget's gallery spec describes
(`docs/spec/gallery.md` in RainWidget):

```
skins/<id>/
├── skin/         the root config, as it installs
├── layouts/      layouts it brings, if any
├── previews/     images shown in the gallery
├── README.md     shown on the gallery website and in the manager
├── LICENSE       the skin's own licence
└── skin.toml     name, author, version, licence and the config it installs as
```

Every skin belongs to its author and keeps its author's licence. The changes made so it runs
on RainWidget are listed in its README and are in this repository's history. A skin is listed
only when its licence lets this repository share changed copies.

## Pull requests and publishing

CI (`.github/workflows/gallery.yml`) checks every pull request that touches `skins/`: each entry
against the gallery's rules and a raised `version` for every skin whose files changed. With
rwctl it also posts an import report of what each changed skin does (risks with their section
and option), and each push to `main` publishes. A maintainer reads the report and merges by hand.

CI builds rwctl from RainWidget's `main` branch. While that repository is private, it needs a
`RAINWIDGET_READ_TOKEN` secret with read access to its contents; without one, CI runs the checks
only, and a maintainer publishes by hand.

`tools/publish.py` checks every entry, builds each new version into a `.rmskin` attached to a
release tagged `<id>-v<version>`, and publishes `index.json` and the website to the `gh-pages`
branch:

```sh
python3 tools/publish.py --rwctl "$(command -v rwctl)" --check-only --base main --report report.md
python3 tools/publish.py --rwctl "$(command -v rwctl)"   # publish by hand, as CI does
```

It needs `gh` with push access and Python-Markdown. A release is never replaced: change a skin
and raise its `version` in `skin.toml`.

## Importing from a VisualSkins archive

`tools/import/` turns a VisualSkins archive (its `index.csv` and `themes/<slug>/` with each
theme's README, package and images) into entries, ported to RainWidget:

```sh
python3 -I tools/import/visualskins.py <archive> <work> --repo . --rwctl "$(command -v rwctl)"
python3 -I tools/import/commit.py <work> . --public     # one commit per theme
```

For each theme it unpacks the package with `7z` into `<work>` (never running anything in it),
drops symlinks, executables and Windows plugins, rewrites the measures that read Windows-only
plugins or the Registry to the RainWidget measure that reads the same thing on Linux
(`rules.py`; every change is marked `; RainWidget:` in the files and listed in the README),
removes API keys the author shipped, draws previews with `rwctl render`, and writes the README
from the theme's VisualSkins page and RainWidget's import report. `<work>/state/<slug>.json`
says whether the entry may be published and, if not, why: no licence that allows sharing
changed copies, a name or art from another company (`visualskins.toml`), or over 20 MiB.
A second run imports only the themes that have no state file yet (`--redo` for all).

The tools are GPL-3.0-or-later (see `LICENSE`); each skin is under its own `LICENSE`.
