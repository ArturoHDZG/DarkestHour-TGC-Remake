#!/usr/bin/env python3
"""
TGC Remake — Event Action Button Length Auditor
Scans all event files under mod/db/events/ for action button keys and checks
their English (col 1) and Spanish (col 4) lengths across mod/config/*.csv.

Darkest Hour's event option button width comfortably fits <= 50 characters.
"""

import glob
import os
import re
import sys

MAX_LEN = 50
REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EVENTS_DIR = os.path.join(REPO_ROOT, "mod", "db", "events")
CONFIG_DIR = os.path.join(REPO_ROOT, "mod", "config")


def collect_action_keys():
    keys = set()
    for fn in glob.glob(os.path.join(EVENTS_DIR, "**", "*.txt"), recursive=True):
        with open(fn, encoding="latin-1", errors="ignore") as f:
            txt = f.read()
        for m in re.finditer(r"\baction(?:_[a-d])?\s*=\s*\{([^{}]*(?:\{[^{}]*\}[^{}]*)*)\}", txt):
            nm = re.search(r"\bname\s*=\s*\"?([^\"\s\r\n}]+)\"?", m.group(1))
            if nm:
                keys.add(nm.group(1))
    return keys


def audit(max_len=MAX_LEN, show_top=20):
    action_keys = collect_action_keys()
    over = []
    checked = 0
    for cfn in sorted(glob.glob(os.path.join(CONFIG_DIR, "*.csv"))):
        rel = os.path.relpath(cfn, CONFIG_DIR)
        with open(cfn, encoding="latin-1", errors="ignore") as f:
            for lno, line in enumerate(f, 1):
                if ";" not in line or line.startswith("#"):
                    continue
                parts = line.rstrip("\r\n").split(";")
                if len(parts) < 5:
                    continue
                key = parts[0]
                if key not in action_keys:
                    continue
                checked += 1
                en, es = parts[1], parts[4]
                if len(en) > max_len or len(es) > max_len:
                    over.append((max(len(en), len(es)), key, rel, lno, en, es))

    over.sort(reverse=True)
    print("=" * 72)
    print(f"  TGC REMAKE - EVENT BUTTON LENGTH AUDIT (LIMIT <= {max_len} CHARS)")
    print("=" * 72)
    print(f"  Unique action keys referenced : {len(action_keys)}")
    print(f"  Localized action rows checked : {checked}")
    print(f"  Overflowing rows (> {max_len} chars): {len(over)}")
    if over and show_top > 0:
        print(f"\n  Top {min(show_top, len(over))} longest buttons:")
        for mlen, key, rel, lno, en, es in over[:show_top]:
            print(f"    {key:24s} ({rel}:{lno}) EN({len(en)})={en[:55]!r} | ES({len(es)})={es[:55]!r}")
    status = "PASSED [OK]" if not over else f"FAIL ({len(over)} overflowing buttons)"
    print(f"  Status: {status}")
    print("=" * 72)
    return len(over)


if __name__ == "__main__":
    limit = int(sys.argv[1]) if len(sys.argv) > 1 else MAX_LEN
    bad = audit(max_len=limit)
    sys.exit(0 if bad == 0 else 1)
