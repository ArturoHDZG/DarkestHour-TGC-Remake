#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Audits and equitably distributes Darkest Hour leader traits (by branch: Land, Sea, Air)
and minister personalities (by cabinet position), while preserving:
  1. Iconic historical armor/Panzer generals (e.g. Rommel, Guderian, Manstein, Patton, Zhukov, etc.)
  2. Unique historical-person minister personalities (Hitler, Stalin, Churchill, Goering, etc.)

Default mode is --dry-run (strictly read-only).
Use --apply to write changes in-place (preserving Windows-1252 / CRLF).
Use --check to exit non-zero on cross-branch leader trait contamination or case-drift minister traits.
"""

import argparse
import collections
import glob
import os
import sys

# =============================================================================
# OFFICIAL DARKEST HOUR LEADER TRAIT BITMASKS (mod/config/text.csv:326-356)
# =============================================================================

LAND_CORE_TRAITS = [
    1,    # Logistics Wizard
    2,    # Defensive Doctrine
    4,    # Offensive Doctrine
    8,    # Winter Specialist
    16,   # Trickster
    32,   # Engineer
    64,   # Fortress Buster
    256,  # Commando
    512,  # Old Guard
]
PANZER_LEADER_BIT = 128  # Protected exclusively for curated famous armor generals

SEA_TRAITS = [
    512,   # Old Guard
    1024,  # Sea Wolf
    2048,  # Blockade Runner
    4096,  # Superior Tactician
    8192,  # Spotter
]

AIR_TRAITS = [
    512,     # Old Guard
    4096,    # Superior Tactician
    8192,    # Spotter
    16384,   # Tank Buster
    32768,   # Carpet Bomber
    65536,   # Night Flyer
    131072,  # Fleet Destroyer
]

# Full valid bitmask per branch (allows Panzer Leader ONLY on Land)
VALID_MASK = {
    0: sum(LAND_CORE_TRAITS) | PANZER_LEADER_BIT,
    1: sum(SEA_TRAITS),
    2: sum(AIR_TRAITS),
}

BRANCH_POOLS = {
    0: LAND_CORE_TRAITS,
    1: SEA_TRAITS,
    2: AIR_TRAITS,
}

BRANCH_NAMES = {0: "LAND", 1: "SEA", 2: "AIR"}

TRAIT_LABELS = {
    0: "None",
    1: "Logistics Wizard",
    2: "Defensive Doctrine",
    4: "Offensive Doctrine",
    8: "Winter Specialist",
    16: "Trickster",
    32: "Engineer",
    64: "Fortress Buster",
    128: "Panzer Leader",
    256: "Commando",
    512: "Old Guard",
    1024: "Sea Wolf",
    2048: "Blockade Runner",
    4096: "Superior Tactician",
    8192: "Spotter",
    16384: "Tank Buster",
    32768: "Carpet Bomber",
    65536: "Night Flyer",
    131072: "Fleet Destroyer",
}

# Verified (filename, leader_id) whitelist of iconic tank/armor commanders
PROTECTED_PANZER_LEADERS = {
    ("german.csv", 9),     # Balck
    ("german.csv", 12),    # Bayerlein
    ("german.csv", 85),    # Geyr von Schweppenburg
    ("german.csv", 94),    # Guderian
    ("german.csv", 142),   # Hoth
    ("german.csv", 143),   # Hube
    ("german.csv", 201),   # Model
    ("german.csv", 205),   # Nehring
    ("german.csv", 222),   # Raus
    ("german.csv", 229),   # Rommel
    ("german.csv", 271),   # von Arnim
    ("german.csv", 309),   # von Kleist
    ("german.csv", 322),   # von Manteuffel
    ("german.csv", 323),   # von Manstein
    ("german.csv", 344),   # von Thoma
    ("german.csv", 495),   # Dietrich
    ("german.csv", 501),   # Hausser
    ("german.csv", 515),   # Meyer
    ("USA.csv", 600191),   # Harmon
    ("USA.csv", 600289),   # Patton G.S.
    ("soviet.csv", 30227), # Konev I.S.
    ("soviet.csv", 30437), # Rokossovsky K.K.
    ("soviet.csv", 30543), # Tukhachevsky
    ("soviet.csv", 30555), # Vatutin
    ("soviet.csv", 30594), # Zhukov G.K.
    ("english.csv", 1166), # Hobart
    ("france.csv", 24047), # de Gaulle
    ("france.csv", 24058), # Delestraint
    ("france.csv", 24101), # Juin
    ("france.csv", 24116), # Leclerc de Hauteclocque
    ("U01.csv", 820022),   # de Gaulle (Free France)
    ("U01.csv", 820027),   # Delestraint (Free France)
    ("U01.csv", 820042),   # Juin (Free France)
    ("U01.csv", 820049),   # Leclerc de Hauteclocque (Free France)
    ("italy.csv", 25035),  # Bergonzoli
    ("italy.csv", 25158),  # Messe
}

# =============================================================================
# MINISTER GENERIC PERSONALITY POOLS PER CABINET POSITION
# Unique historical-person traits (Hitler, Stalin, Churchill, Goering, Himmler,
# Speer, Todt, Foch, Hindenburg, ger_mil_m*, Yuan Shikai_*, etc.) are left intact
# and NEVER randomly assigned to other ministers.
# =============================================================================

MINISTER_POOLS = {
    "Head of State": [
        "Popular Figurehead",
        "Benevolent Gentleman",
        "Autocratic Charmer",
        "Resigned Generalissimo",
        "Insignificant Layman",
        "Stern Imperialist",
        "Weary Stiffneck",
        "Die-hard Reformer",
        "Barking Buffoon",
        "Powerhungry Demagogue",
        "Ruthless Powermonger",
        "Pig-headed Isolationist",
    ],
    "Head of Government": [
        "Silent Workhorse",
        "Flamboyant Tough Guy",
        "Happy Amateur",
        "Political Protege",
        "Naive Optimist",
        "Old General",
        "Backroom Backstabber",
        "Ambitious Union Boss",
        "Corporate Suit",
        "Smiling Oilman",
        "Old Admiral",
        "Old Airmarshal",
    ],
    "Foreign Minister": [
        "Great Compromiser",
        "Ideological Crusader",
        "Biased Intellectual",
        "Iron Fisted Brute",
        "Apologetic Clerk",
        "General Staffer",
        "The Cloak N Dagger Schemer",
    ],
    "Minister of Armament": [
        "Resource Industrialist",
        "Military Entrepreneur",
        "Administrative Genius",
        "Laissez-Faire Capitalist",
        "Infantry Proponent",
        "Theoretical Scientist",
        "Corrupt Kleptocrat",
        "Tank Proponent",
        "Air to Ground Proponent",
        "Battle Fleet Proponent",
        "Air Superiority Proponent",
        "Submarine Proponent",
        "Strategic Air Proponent",
        "Air to Sea Proponent",
    ],
    "Minister of Security": [
        "Silent Lawyer",
        "Man of the People",
        "Crime Fighter",
        "Prince of Terror",
        "Compassionate Gentleman",
        "Back Stabber",
        "Efficient Sociopath",
        "Crooked Kleptocrat",
    ],
    "Head of Military Intelligence": [
        "Political Specialist",
        "Logistics Specialist",
        "Dismal Enigma",
        "Industrial Specialist",
        "Technical Specialist",
        "Naval Intelligence Specialist",
    ],
    "Chief of Staff": [
        "School of Defence",
        "School of Manoeuvre",
        "School of Psychology",
        "School of Mass Combat",
        "School of Fire Support",
    ],
    "Chief of Army": [
        "Guns and Butter Doctrine",
        "Decisive Battle Doctrine",
        "Static Defence Doctrine",
        "Elastic Defence Doctrine",
        "Armoured Spearhead Doctrine",
    ],
    "Chief of Navy": [
        "Open Seas Doctrine",
        "Base Control Doctrine",
        "Decisive Naval Battle Doctrine",
        "Indirect Approach Doctrine",
        "Power Projection Doctrine",
    ],
    "Chief of Air Force": [
        "Army Aviation Doctrine",
        "Air Superiority Doctrine",
        "Naval Aviation Doctrine",
        "Vertical Envelopment Doctrine",
        "Carpet Bombing Doctrine",
    ],
}

# Build case-insensitive canonical lookup for minister pool traits
CANONICAL_MINISTER_TRAITS = {
    pos: {t.lower(): t for t in pool}
    for pos, pool in MINISTER_POOLS.items()
}


def pick_leader_trait(branch, idx, zero_pct):
    """Deterministic, strictly balanced round-robin assignment inside a branch."""
    if zero_pct > 0 and (idx % 100) < zero_pct:
        return 0
    pool = BRANCH_POOLS[branch]
    return pool[idx % len(pool)]


def process_leaders(apply_changes, scope, zero_pct):
    files = sorted(glob.glob(os.path.join("mod", "db", "leaders", "*.csv")))
    before_bits = {0: collections.Counter(), 1: collections.Counter(), 2: collections.Counter()}
    after_bits = {0: collections.Counter(), 1: collections.Counter(), 2: collections.Counter()}
    branch_rr = {0: 0, 1: 0, 2: 0}

    stats = {
        "files_modified": 0,
        "leaders_total": 0,
        "protected_kept": 0,
        "contaminated": 0,
        "extended_bits_stripped": 0,
        "reassigned": 0,
        "non_famous_panzer_stripped": 0,
    }

    for path in files:
        fn = os.path.basename(path)
        raw = open(path, "rb").read()
        crlf = b"\r\n" in raw
        text = raw.decode("latin-1").replace("\r\n", "\n")
        lines = text.split("\n")
        new_lines = []
        file_changed = False

        for line in lines:
            s = line.strip()
            if not s or s.startswith("#") or s.lower().startswith("name;"):
                new_lines.append(line)
                continue
            parts = line.split(";")
            if len(parts) < 14 or not parts[1].strip().isdigit():
                new_lines.append(line)
                continue

            lid = int(parts[1].strip())
            try:
                old_trait = int(parts[9].strip())
                branch = int(parts[13].strip())
            except ValueError:
                new_lines.append(line)
                continue
            if branch not in (0, 1, 2):
                new_lines.append(line)
                continue

            stats["leaders_total"] += 1
            if old_trait == 0:
                before_bits[branch][0] += 1
            else:
                for b in range(31):
                    bit = 1 << b
                    if old_trait & bit:
                        before_bits[branch][bit] += 1

            is_protected = (fn, lid) in PROTECTED_PANZER_LEADERS
            invalid_mask = old_trait & ~VALID_MASK[branch]
            if invalid_mask and not is_protected:
                # High bits 18..30 are extended DH terrain/combat traits
                if invalid_mask & ~((1 << 18) - 1):
                    stats["extended_bits_stripped"] += 1
                if invalid_mask & ((1 << 18) - 1):
                    stats["contaminated"] += 1

            if is_protected:
                new_trait = old_trait
                stats["protected_kept"] += 1
            else:
                should_reassign = (
                    scope == "all"
                    or (scope == "generated" and lid >= 100_000_000)
                    or (scope == "zero-only" and old_trait == 0)
                )
                if should_reassign:
                    if branch == 0 and (old_trait & PANZER_LEADER_BIT):
                        stats["non_famous_panzer_stripped"] += 1
                    idx = branch_rr[branch]
                    branch_rr[branch] += 1
                    new_trait = pick_leader_trait(branch, idx, zero_pct)
                else:
                    # Clean invalid cross-branch bits only
                    new_trait = old_trait & VALID_MASK[branch]

            if new_trait != old_trait:
                parts[9] = str(new_trait)
                line = ";".join(parts)
                file_changed = True
                stats["reassigned"] += 1

            if new_trait == 0:
                after_bits[branch][0] += 1
            else:
                for b in range(31):
                    bit = 1 << b
                    if new_trait & bit:
                        after_bits[branch][bit] += 1

            new_lines.append(line)

        if file_changed and apply_changes:
            out = "\n".join(new_lines)
            if crlf:
                out = out.replace("\n", "\r\n")
            open(path, "wb").write(out.encode("latin-1"))
            stats["files_modified"] += 1
        elif file_changed:
            stats["files_modified"] += 1

    return stats, before_bits, after_bits


def process_ministers(apply_changes, scope):
    files = sorted(glob.glob(os.path.join("mod", "db", "ministers", "ministers_*.csv")))
    before_counts = collections.defaultdict(collections.Counter)
    after_counts = collections.defaultdict(collections.Counter)
    pos_rr = collections.Counter()

    stats = {
        "files_modified": 0,
        "ministers_total": 0,
        "unique_preserved": 0,
        "case_drift": 0,
        "reassigned": 0,
    }

    for path in files:
        raw = open(path, "rb").read()
        crlf = b"\r\n" in raw
        text = raw.decode("latin-1").replace("\r\n", "\n")
        lines = text.split("\n")
        new_lines = []
        file_changed = False

        for line in lines:
            s = line.strip()
            if not s or s.startswith("#") or s.startswith(";") or "replacement" in s.lower():
                new_lines.append(line)
                continue
            parts = line.split(";")
            if len(parts) < 9 or not parts[0].strip().isdigit():
                new_lines.append(line)
                continue

            mid = int(parts[0].strip())
            pos = parts[1].strip()
            old_pers = parts[7].strip()

            if pos not in MINISTER_POOLS:
                new_lines.append(line)
                continue

            stats["ministers_total"] += 1
            before_counts[pos][old_pers] += 1

            canon_map = CANONICAL_MINISTER_TRAITS[pos]
            old_low = old_pers.lower()

            if old_low in canon_map:
                if old_pers != canon_map[old_low]:
                    stats["case_drift"] += 1
                should_reassign = (
                    scope == "all"
                    or (scope == "generated" and mid >= 1_500_000)
                )
                if should_reassign:
                    pool = MINISTER_POOLS[pos]
                    idx = pos_rr[pos]
                    pos_rr[pos] += 1
                    new_pers = pool[idx % len(pool)]
                else:
                    new_pers = canon_map[old_low]
            else:
                # Unique historical-person personality — preserve strictly untouched!
                new_pers = old_pers
                stats["unique_preserved"] += 1

            if new_pers != old_pers:
                parts[7] = new_pers
                line = ";".join(parts)
                file_changed = True
                stats["reassigned"] += 1

            after_counts[pos][new_pers] += 1
            new_lines.append(line)

        if file_changed and apply_changes:
            out = "\n".join(new_lines)
            if crlf:
                out = out.replace("\n", "\r\n")
            open(path, "wb").write(out.encode("latin-1"))
            stats["files_modified"] += 1
        elif file_changed:
            stats["files_modified"] += 1

    return stats, before_counts, after_counts


def main():
    p = argparse.ArgumentParser(description="Audit & equitably distribute leader traits and minister personalities.")
    mode = p.add_mutually_exclusive_group()
    mode.add_argument("--dry-run", action="store_true", help="Report proposed changes without writing files (default).")
    mode.add_argument("--apply", action="store_true", help="Apply trait balancing changes to mod/db/ CSV files.")
    mode.add_argument("--check", action="store_true", help="Read-only audit: fail if cross-branch traits or case drift exist.")
    p.add_argument("--leaders-only", action="store_true", help="Process only leader CSVs.")
    p.add_argument("--ministers-only", action="store_true", help="Process only minister CSVs.")
    p.add_argument(
        "--scope",
        choices=["all", "generated", "zero-only"],
        default="all",
        help="Leaders to rebalance: 'all' (except protected Panzer generals), 'generated' (ID>=100M), or 'zero-only' (traits==0).",
    )
    p.add_argument("--zero-pct", type=int, default=0, help="Percentage (0-90) of non-protected leaders left with trait=0.")
    args = p.parse_args()

    if args.zero_pct < 0 or args.zero_pct > 90:
        print("[ERROR] --zero-pct must be between 0 and 90.", file=sys.stderr)
        sys.exit(2)

    do_leaders = not args.ministers_only
    do_ministers = not args.leaders_only
    apply_changes = args.apply and not args.check

    mode_label = "CHECK" if args.check else ("APPLY" if apply_changes else "DRY-RUN")
    print(f"=== TGC Remake Trait Balancer [{mode_label}] (scope={args.scope}, zero_pct={args.zero_pct}%) ===")

    exit_code = 0

    if do_leaders:
        ls, lb, la = process_leaders(apply_changes, args.scope, args.zero_pct)
        print(
            f"\n[LEADERS] total={ls['leaders_total']:,} | files_touched={ls['files_modified']} | "
            f"reassigned={ls['reassigned']:,} | protected_panzer_kept={ls['protected_kept']} | "
            f"cross_branch_contaminated={ls['contaminated']:,} | extended_bits_stripped={ls['extended_bits_stripped']:,} | "
            f"non_famous_panzer_stripped={ls['non_famous_panzer_stripped']:,}"
        )
        for b in (0, 1, 2):
            pool = ([0] if args.zero_pct > 0 else []) + BRANCH_POOLS[b]
            dist = ", ".join(f"{TRAIT_LABELS.get(t, str(t))}={la[b][t]:,}" for t in pool)
            extra_panzer = f", Panzer(protected)={la[b][128]:,}" if b == 0 else ""
            print(f"  {BRANCH_NAMES[b]:<4} (after): {dist}{extra_panzer}")
        if args.check and (ls["contaminated"] > 0 or ls["extended_bits_stripped"] > 0):
            print(f"  [FAIL] Found {ls['contaminated']} cross-branch and {ls['extended_bits_stripped']} extended-bit defects!")
            exit_code = 1

    if do_ministers:
        ms, mb, ma = process_ministers(apply_changes, args.scope if args.scope != "zero-only" else "all")
        print(
            f"\n[MINISTERS] total={ms['ministers_total']:,} | files_touched={ms['files_modified']} | "
            f"reassigned={ms['reassigned']:,} | unique_preserved={ms['unique_preserved']:,} | "
            f"case_drift_found={ms['case_drift']}"
        )
        for pos, pool in MINISTER_POOLS.items():
            vals = [ma[pos][t] for t in pool]
            print(f"  {pos:<29}: {len(pool):>2} generic traits | range={min(vals)}..{max(vals)} each")
        if args.check and ms["case_drift"] > 0:
            print(f"  [FAIL] Found {ms['case_drift']} case-mismatched minister personality strings!")
            exit_code = 1

    if args.check:
        print(f"\nStatus: {'PASSED [OK]' if exit_code == 0 else 'FAILED [DEFECTS FOUND]'}")
    elif not apply_changes:
        print("\n[INFO] Dry-run only — NO files were modified. Run with --apply to write changes.")

    sys.exit(exit_code)


if __name__ == "__main__":
    main()
