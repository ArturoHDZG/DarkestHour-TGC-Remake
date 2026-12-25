#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Automated 4-Era Unit, Brigade, Trench Doctrine & Event Speed Physics Auditor for TGC Remake.
Validates Darkest Hour 1.03+ (Combat Mode 1: lower vulnerability = better) invariants across:
  - All 43 active division files (mod/db/units/divisions/*.txt)
  - All 51 active brigade files (mod/db/units/brigades/*.txt)
  - Trench warfare doctrines 6600 / 6680 / 6670 (mod/db/tech/land_doctrines_tech.txt)
  - All event speed modifiers (mod/db/events/**/*.txt)
"""

import argparse
import glob
import os
import re
import sys

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DB_ROOT = os.path.join(REPO_ROOT, "mod", "db")

FOOT_CLASSES = ("infantry", "bergsjaeger", "marine", "paratrooper", "militia")
# Models in marine.txt m10-m13 are Mechanized Marines (1961+, tracked amphibious armor, fuel=5.5)
FOOT_MODEL_MAX_IDX = {
    "infantry": 999,
    "bergsjaeger": 999,
    "paratrooper": 999,
    "militia": 999,
    "marine": 9,  # m00..m09 are foot Marines (1922..1957); m10..m13 are Mechanized Marines
}

# Legitimate multi-subbranch transitions inside the same unit file (model_idx where a new subbranch starts)
SUBBRANCH_STARTS = {
    ("divisions", "battleship"): {11},          # m11-m13 = Super Heavy Battleship (1938-1956)
    ("divisions", "light_cruiser"): {10},       # m10 = 1940 Anti-Air Light Cruiser
    ("divisions", "light_carrier"): {4},        # m4-m6 = Helicopter Carrier (1959+)
    ("divisions", "escort_carrier"): {3, 5, 7}, # m3-m4 CVE, m5-m6 Heavy Aviation Cruiser, m7 Seaplane Tender
    ("divisions", "tactical_bomber"): {13},     # m13 = Mach-2 Fighter-Bomber (trades range for speed/attack)
    ("divisions", "multi_role"): {17},          # m17 = Subsonic Stealth Strike Fighter (F-117)
    ("divisions", "strategic_bomber"): {12},    # m12 = Subsonic Stealth Bomber (B-2, trades Mach speed for stealth/range)
}

HIGHER_BETTER = (
    "softattack", "hardattack", "airattack", "seaattack", "subattack",
    "strategicattack", "shorebombardment", "convoyattack", "navalattack", "range",
)
LOWER_BETTER = (
    "defensiveness", "toughness", "airdefence", "surfacedefence", "seadefence",
)
CLONE_CHECK_KEYS = set(HIGHER_BETTER) | set(LOWER_BETTER) | {
    "maxspeed", "defaultorganisation", "morale", "softness", "suppression",
    "subdetectioncapability", "airdetectioncapability", "surfacedetectioncapability", "distance",
}

# Whitelisted Offensive Chit (temporary +2/-2 land speed pulse) event IDs
OFFENSIVE_CHIT_ALLOWLIST = {
    143040, 143041, 147033, 147034, 150028, 150439, 150440,
    167013, 167014, 211000, 211001, 223013, 223014, 243002,
    243003, 244000, 244001, 316047, 316048,
}


def load_tech_years():
    """Return dict[(unit_type, model_idx)] -> earliest tech year."""
    tech_years = {}
    for tf in sorted(glob.glob(os.path.join(DB_ROOT, "tech", "*.txt"))):
        with open(tf, encoding="latin-1") as f:
            text = f.read()
        for m in re.finditer(r"application\s*=\s*\{", text):
            start, depth, i = m.end(), 1, m.end()
            while i < len(text) and depth > 0:
                if text[i] == "{":
                    depth += 1
                elif text[i] == "}":
                    depth -= 1
                i += 1
            blk = text[start:i - 1]
            ym = re.search(r"\byear\s*=\s*(\d+)", blk)
            yr = int(ym.group(1)) if ym else None
            if yr is None:
                continue
            for cm in re.finditer(r"type\s*=\s*new_model\s+which\s*=\s*(\w+)\s+value\s*=\s*(\d+)", blk):
                u, idx = cm.group(1), int(cm.group(2))
                if (u, idx) not in tech_years or yr < tech_years[(u, idx)]:
                    tech_years[(u, idx)] = yr
            for cm in re.finditer(r"type\s*=\s*activate_unit_type\s+which\s*=\s*(\w+)", blk):
                u = cm.group(1)
                if (u, 0) not in tech_years or yr < tech_years[(u, 0)]:
                    tech_years[(u, 0)] = yr
    return tech_years


def parse_models(path):
    """Parse all model = { ... } blocks in a unit/brigade file."""
    with open(path, encoding="latin-1") as f:
        text = f.read()
    models = []
    idx = 0
    for m in re.finditer(r"model\s*=\s*\{", text):
        start, depth, i = m.end(), 1, m.end()
        while i < len(text) and depth > 0:
            if text[i] == "{":
                depth += 1
            elif text[i] == "}":
                depth -= 1
            i += 1
        blk = text[start:i - 1]
        d = {}
        in_nested = 0
        for line in blk.splitlines():
            lc = line.split("#")[0].strip()
            if not lc:
                continue
            if "{" in lc and "}" not in lc:
                in_nested += lc.count("{")
                continue
            if in_nested > 0:
                in_nested += lc.count("{") - lc.count("}")
                continue
            if "=" in lc and "{" not in lc:
                k, v = [x.strip() for x in lc.split("=", 1)]
                try:
                    d[k] = float(v)
                except ValueError:
                    d[k] = v
        models.append((idx, d))
        idx += 1
    return models


def audit_trench_doctrines(errors):
    path = os.path.join(DB_ROOT, "tech", "land_doctrines_tech.txt")
    with open(path, encoding="latin-1") as f:
        text = f.read()
    expected = {
        6600: {u: -1 for u in FOOT_CLASSES},
        6680: {**{u: -2 for u in FOOT_CLASSES}, "cavalry": -2},
        6670: {**{u: 3 for u in FOOT_CLASSES}, "cavalry": 2},
    }
    for tid, reqs in expected.items():
        m = re.search(rf"\bid\s*=\s*{tid}\b", text)
        if not m:
            errors.append(f"[TrenchTech] Missing tech {tid} in land_doctrines_tech.txt")
            continue
        start = text.rfind("application", 0, m.start())
        i = text.find("{", start)
        depth, j = 1, i + 1
        while j < len(text) and depth > 0:
            if text[j] == "{":
                depth += 1
            elif text[j] == "}":
                depth -= 1
            j += 1
        blk = text[start:j]
        found = {}
        for cm in re.finditer(r"type\s*=\s*speed\s+which\s*=\s*(\w+)\s+value\s*=\s*([-+]?\d+)", blk):
            found[cm.group(1)] = int(cm.group(2))
        for u, val in reqs.items():
            if found.get(u) != val:
                errors.append(f"[TrenchTech {tid}] Expected speed which={u} value={val}, got {found.get(u)}")
        if "garrison" in found:
            errors.append(f"[TrenchTech {tid}] Garrison must not receive trench speed modifier")


def audit_event_speeds(errors):
    ev_root = os.path.join(DB_ROOT, "events")
    land_classes = set(FOOT_CLASSES) | {"cavalry", "land", "garrison", "hq"}
    for p in sorted(glob.glob(os.path.join(ev_root, "**", "*.txt"), recursive=True)):
        with open(p, encoding="latin-1") as f:
            text = f.read()
        if "type = speed" not in text:
            continue
        rel = os.path.relpath(p, DB_ROOT)
        for m in re.finditer(r"\bevent\s*=\s*\{", text):
            start = m.end()
            depth, i = 1, start
            while i < len(text) and depth > 0:
                if text[i] == "{":
                    depth += 1
                elif text[i] == "}":
                    depth -= 1
                i += 1
            blk = text[start:i - 1]
            if "type = speed" not in blk:
                continue
            idm = re.search(r"\bid\s*=\s*(\d+)", blk)
            eid = int(idm.group(1)) if idm else -1
            for cm in re.finditer(r"type\s*=\s*speed\s+which\s*=\s*(\w+)\s+value\s*=\s*([-+]?\d+(?:\.\d+)?)", blk):
                which, val = cm.group(1), float(cm.group(2))
                if which in land_classes:
                    if eid in OFFENSIVE_CHIT_ALLOWLIST and which == "land" and abs(val) <= 2.0:
                        continue
                    errors.append(f"[EventSpeed] {rel} event {eid}: disallowed speed which={which} value={val:g}")


def main():
    parser = argparse.ArgumentParser(description="Audit 4-Era Unit & Brigade Physics invariants.")
    parser.add_argument("--verbose", action="store_true", help="Print detailed per-category summary")
    args = parser.parse_args()

    tech_years = load_tech_years()
    errors = []
    div_models = {}
    div_count = 0
    brig_count = 0

    # 1. Parse and check all divisions & brigades
    for folder in ("divisions", "brigades"):
        for p in sorted(glob.glob(os.path.join(DB_ROOT, "units", folder, "*.txt"))):
            name = os.path.splitext(os.path.basename(p))[0]
            ms = parse_models(p)
            if not ms:
                continue
            if folder == "divisions":
                div_count += 1
                div_models[name] = ms
            else:
                brig_count += 1

            sub_starts = SUBBRANCH_STARTS.get((folder, name), set())
            for i, d in ms:
                yr = tech_years.get((name, i))
                # Brigade positive speed check
                if folder == "brigades":
                    spd = d.get("maxspeed", 0)
                    if isinstance(spd, float) and spd > 0:
                        errors.append(f"[BrigadeSpeed] {name} m{i:02d}: maxspeed={spd:g} > 0")

                # Foot division speed ceilings
                if folder == "divisions" and name in FOOT_MODEL_MAX_IDX and i <= FOOT_MODEL_MAX_IDX[name]:
                    spd = d.get("maxspeed", 0)
                    limit = 4 if (yr is not None and yr <= 1918) else 6
                    if isinstance(spd, float) and spd > limit:
                        errors.append(f"[FootCeiling] {name} m{i:02d} (yr={yr}): maxspeed={spd:g} > {limit}")

                if folder == "divisions" and name == "garrison":
                    spd = d.get("maxspeed", 0)
                    if isinstance(spd, float) and spd != 0:
                        errors.append(f"[Garrison] m{i:02d}: maxspeed={spd:g} != 0")

                if i == 0 or i in sub_starts:
                    continue

                _, prev = ms[i - 1]
                # Consecutive clone check
                if all(prev.get(k, 0) == d.get(k, 0) for k in CLONE_CHECK_KEYS):
                    errors.append(f"[CloneModel] {folder}/{name} m{i - 1:02d}==m{i:02d}")

                # Intra-branch monotonicity (higher=better attacks/range, lower=better DH 1.03 vulnerability)
                for k in HIGHER_BETTER:
                    if isinstance(prev.get(k), float) and isinstance(d.get(k), float) and d[k] < prev[k]:
                        errors.append(f"[Attack/RangeReg] {folder}/{name} m{i - 1:02d}->m{i:02d} {k}: {prev[k]:g}->{d[k]:g}")

                if folder == "divisions":
                    if isinstance(prev.get("maxspeed"), float) and isinstance(d.get("maxspeed"), float) and d["maxspeed"] < prev["maxspeed"]:
                        errors.append(f"[SpeedDrop] {folder}/{name} m{i - 1:02d}->m{i:02d}: {prev['maxspeed']:g}->{d['maxspeed']:g}")

                for k in LOWER_BETTER:
                    if isinstance(prev.get(k), float) and isinstance(d.get(k), float) and d[k] > prev[k]:
                        errors.append(f"[VulnReg] {folder}/{name} m{i - 1:02d}->m{i:02d} {k}: {prev[k]:g}->{d[k]:g}")

    # 2. Cavalry >= 1.5x foot infantry law (by era & under trenches)
    inf_ms = div_models.get("infantry", [])
    cav_ms = div_models.get("cavalry", [])
    if inf_ms and cav_ms:
        for ci, cd in cav_ms:
            cyr = tech_years.get(("cavalry", ci), 1870)
            # Find latest infantry model available at year <= cyr
            foot_spd = 4.0
            for ii, idata in inf_ms:
                iyr = tech_years.get(("infantry", ii), 1870)
                if iyr <= cyr:
                    foot_spd = float(idata.get("maxspeed", 4))
            cav_spd = float(cd.get("maxspeed", 0))
            if cav_spd < 1.5 * foot_spd:
                errors.append(f"[Cav1.5x] cavalry m{ci:02d} (yr={cyr}) spd={cav_spd:g} < 1.5 * foot({foot_spd:g})")
        # Trench check (1914: inf 4-3=1, cav 8-2=6)
        inf_1914 = float(inf_ms[3][1].get("maxspeed", 4)) - 3.0
        cav_1914 = float(cav_ms[3][1].get("maxspeed", 8)) - 2.0
        if cav_1914 < 1.5 * max(1.0, inf_1914):
            errors.append(f"[CavTrench1.5x] 1914 trench cav={cav_1914:g} vs foot={inf_1914:g}")

    # 3. Trench doctrines & event speed checks
    audit_trench_doctrines(errors)
    audit_event_speeds(errors)

    if args.verbose or errors:
        print(f"Audited {div_count} divisions, {brig_count} brigades, 3 trench doctrines, and all event speed modifiers.")
        for err in errors:
            print(f"  ERROR: {err}")

    if errors:
        print(f"Status: FAILED ({len(errors)} unit physics violations)")
        sys.exit(1)
    else:
        print(f"Status: PASSED (0 violations across {div_count} divisions & {brig_count} brigades)")
        sys.exit(0)


if __name__ == "__main__":
    main()
