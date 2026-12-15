#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-or-later
"""Commits what visualskins.py made, one theme per commit, into a checkout of this repository.

    python3 -I tools/import/commit.py <work> <checkout> --public   # the entries that may be published
    python3 -I tools/import/commit.py <work> <checkout> --all      # every entry (the local all-skins branch)

An entry that is already the same is skipped, so a second run commits only what changed.
"""
import argparse
import json
import pathlib
import shutil
import subprocess

TRAILER = "Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>"


def git(checkout, *args, check=True):
    return subprocess.run(["git", "-C", str(checkout), *args], capture_output=True, text=True, check=check)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("work", type=pathlib.Path)
    ap.add_argument("checkout", type=pathlib.Path)
    which = ap.add_mutually_exclusive_group(required=True)
    which.add_argument("--public", action="store_true")
    which.add_argument("--all", action="store_true")
    args = ap.parse_args()
    states = sorted((json.loads(p.read_text()) for p in (args.work/"state").glob("*.json")), key=lambda s: s["slug"])
    done = 0
    for s in states:
        if "id" not in s or not (args.work/"entries"/s["id"]).is_dir():
            continue
        if args.public and not s["public"]:
            continue
        dest = args.checkout/"skins"/s["id"]
        new = not dest.exists()
        if dest.exists():
            shutil.rmtree(dest)
        shutil.copytree(args.work/"entries"/s["id"], dest)
        git(args.checkout, "add", "-A", f"skins/{s['id']}")
        if git(args.checkout, "diff", "--cached", "--quiet", check=False).returncode == 0:
            continue
        verb = "Add" if new else ("Refresh" if s.get("existing") else "Replace")
        subject = f"{verb} {s['name']} ({s['id']}) from VisualSkins"
        body = [f"Licence: {s['licence']}. Package: {s['package']}."]
        if s.get("analysis"):
            body.append(f"RainWidget's import: {s['analysis']['support']}.")
        if not s["public"]:
            body.append(f"Not publishable: {s['why']}")
        git(args.checkout, "commit", "-q", "-m", subject, "-m", " ".join(body), "-m", TRAILER)
        done += 1
        print(subject, flush=True)
    print(f"{done} commits")


if __name__ == "__main__":
    main()
