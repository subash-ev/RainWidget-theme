# SPDX-License-Identifier: GPL-3.0-or-later
"""Turns the licences a package declares into one SPDX expression, or NOASSERTION."""
import re

JUNK = re.compile(r"(?i)^(version|variant|credits|author|preview)=.*$|^\[.*\]$|^[;\s?]*$|^(n/?a|nan|none)$")

def one(d):
    s = d.lower()
    s = re.sub(r"https?://creativecommons\.org/licenses/([a-z-]+)/(\d\.\d)/?", lambda m: f" cc {m.group(1)} {m.group(2)} ", s)
    v = "4.0" if re.search(r"\b4(\.0)?\b|version 4|international", s) else "3.0"
    cc = re.search(r"creative\s*comm|\bcc\b|attribution", s)
    if re.search(r"no.?deriv|\bnd\b", s):
        return "ND"
    nc = bool(re.search(r"non.?\s*-?\s*commercial|\bnc\b", s))
    sa = bool(re.search(r"share.?\s*-?\s*alike|\bsa\b", s))
    if cc and (nc or sa or "attribution" in s or re.search(r"\bby\b", s)):
        if re.match(r"^\s*cc\s*$|^creative\s*commons\s*$", s): return None
        return "CC-BY" + ("-NC" if nc else "") + ("-SA" if sa else "") + "-" + v
    if re.search(r"^\s*(the\s+)?mit(\s+license)?\s*$", s): return "MIT"
    if re.search(r"gnu general public license v?3|\bgpl-?3", s): return "GPL-3.0-only"
    if re.search(r"gnu gpl v?2\b", s): return "GPL-2.0-only"
    if s.strip() == "wtfpl": return "WTFPL"
    return None

def classify(declared, files_text=()):
    """(spdx or NOASSERTION, why)"""
    found, unknown = set(), []
    for d in declared:
        if JUNK.match(d.strip()): continue
        r = one(d)
        if r is None: unknown.append(d)
        else: found.add(r)
    for t in files_text:
        r = one(t[:400]) if re.search(r"(?i)creative commons|mit license|gnu general public", t[:2000]) else None
        if r: found.add(r)
    if "ND" in found:
        return "NOASSERTION", "Its licence forbids sharing changed copies (NoDerivatives), and RainWidget's copy is changed."
    if not found:
        if unknown:
            return "NOASSERTION", "It declares “" + "”, “".join(sorted(set(unknown))[:3]) + "”, which is not a licence that allows sharing changed copies."
        return "NOASSERTION", "No licence is declared anywhere in the package."
    if unknown:
        return "NOASSERTION", "Its skins declare different terms: " + ", ".join(sorted(found)) + " and “" + "”, “".join(sorted(set(unknown))[:3]) + "”."
    return " AND ".join(sorted(found)), ""
