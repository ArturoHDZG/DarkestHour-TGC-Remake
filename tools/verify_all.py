#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Compact 1-command runner for all 5 mandatory TGC Remake audits (+ optional cache refresh).
Outputs 1 line per check when PASSED; dumps full output only on failure to save tokens.
"""

import argparse
import os
import subprocess
import sys

CHECKS = [
    ("Buttons<=50", "tools/audit_button_lengths.py"),
    ("Security", "tools/security_check.py"),
    ("MasterAudit", "tools/master_mod_audit.py"),
    ("Syntax/CSV", "tools/syntax_check.py"),
    ("Directors", "tools/audit_directors.py"),
]


def main():
    p = argparse.ArgumentParser(description="Run all 5 mandatory verification audits compactly.")
    p.add_argument("--reindex", action="store_true", help="Also rebuild JSON lookup cache in tools/cache/")
    p.add_argument("--check-traits", action="store_true", help="Also run tools/balance_traits.py --check")
    p.add_argument("--check-units", action="store_true", help="Also run tools/audit_units.py")
    args = p.parse_args()

    checks = list(CHECKS)
    if args.check_traits:
        checks.append(("TraitBalance", "tools/balance_traits.py"))
    if args.check_units:
        checks.append(("UnitPhysics", "tools/audit_units.py"))

    failed = False
    for label, script in checks:
        cmd = [sys.executable, script] + (["--check"] if label == "TraitBalance" else [])
        res = subprocess.run(cmd, capture_output=True, text=True, encoding="utf-8", errors="replace")
        if res.returncode != 0:
            failed = True
            print(f"[FAIL] {label} ({script}):")
            print(res.stdout)
            if res.stderr:
                print(res.stderr)
        else:
            last_info = ""
            for line in res.stdout.splitlines():
                if "Status:" in line or "Total events:" in line or "Unique action" in line or "Security violations" in line:
                    last_info = line.strip()
            print(f"[PASS] {label:<12} | {last_info}")

    if args.reindex and not failed:
        subprocess.run([sys.executable, os.path.join("tools", "build_mod_index.py")], check=True)

    sys.exit(1 if failed else 0)


if __name__ == "__main__":
    main()
