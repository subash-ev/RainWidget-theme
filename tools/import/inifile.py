# SPDX-License-Identifier: GPL-3.0-or-later
"""Rewrites sections of Rainmeter INI files, keeping each file's encoding, BOM and line ends."""
import pathlib
import re


def load(path):
    b = pathlib.Path(path).read_bytes()
    if b[:2] == b"\xff\xfe":
        enc, t, bom = "utf-16-le", b[2:].decode("utf-16-le", "replace"), b"\xff\xfe"
    elif b[:2] == b"\xfe\xff":
        enc, t, bom = "utf-16-be", b[2:].decode("utf-16-be", "replace"), b"\xfe\xff"
    elif b[:3] == b"\xef\xbb\xbf":
        enc, t, bom = "utf-8", b[3:].decode("utf-8", "replace"), b"\xef\xbb\xbf"
    else:
        try:
            enc, t = "utf-8", b.decode("utf-8")
        except UnicodeDecodeError:
            enc, t = "cp1252", b.decode("cp1252", "replace")
        bom = b""
    nl = "\r\n" if "\r\n" in t else "\n"
    return t, (enc, bom, nl)


def save(path, text, fmt):
    enc, bom, _ = fmt
    pathlib.Path(path).write_bytes(bom + text.encode(enc, "replace"))


HEADER = re.compile(r"^\s*\[([^\]]*)\]\s*$")
OPTION = re.compile(r"^\s*([^=;\[\s][^=]*?)\s*=(.*)$")


def sections(lines):
    """(name, start, end): the header's line and the line after the body."""
    heads = [(i, HEADER.match(l).group(1)) for i, l in enumerate(lines) if HEADER.match(l)]
    for n, (i, name) in enumerate(heads):
        end = heads[n + 1][0] if n + 1 < len(heads) else len(lines)
        yield name, i, end


def options(body):
    o = {}
    for l in body:
        m = OPTION.match(l)
        if m and not l.lstrip().startswith(";"):
            o.setdefault(m.group(1).strip().lower(), m.group(2).strip())
    return o


def apply(path, rule, log):
    """Runs rule(section, options) on every section. The rule returns None, or (new options, keys
    to drop, note). Writes the file when something changed and logs (file, section, note)."""
    text, fmt = load(path)
    nl = fmt[2]
    lines = text.split(nl)
    out, changed, last = [], False, 0
    for name, start, end in sections(lines):
        body = lines[start + 1:end]
        res = rule(name, options(body))
        if res is None:
            continue
        new, drop, note = res
        drop = {k.lower() for k in drop} | {k.lower() for k, _ in new}
        kept = [l for l in body if not (OPTION.match(l) and not l.lstrip().startswith(";")
                                         and OPTION.match(l).group(1).strip().lower() in drop)]
        out += lines[last:start + 1]
        out += [f"; RainWidget: {note}"] + [f"{k}={v}" for k, v in new] + kept
        last = end
        changed = True
        log.append((str(path), name, note))
    if changed:
        out += lines[last:]
        save(path, nl.join(out), fmt)
    return changed


def plugin(o):
    p = o.get("plugin", "")
    return re.sub(r"(?i)\.dll$", "", re.split(r"[\\/]", p)[-1]).strip().lower()
