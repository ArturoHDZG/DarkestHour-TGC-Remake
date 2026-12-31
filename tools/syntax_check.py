#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Europa Engine Syntax & Bilingual Localization Verifier for TGC Remake.
Checks:
1. Balanced braces across all db/events/**/*.txt
2. Pure native DH command syntax (no pseudo-syntax commands)
3. 12-column Paradox CSV alignment & non-empty Spanish/English coverage in main CSVs
4. Zero semicolons inside translated text fields
"""

import csv
import glob
import os
import re
import sys

def check_events():
    brace_errors = []
    syntax_errors = []
    day31_warnings = []

    for root, _, files in os.walk("db/events"):
        for fn in sorted(files):
            if not fn.endswith(".txt"):
                continue
            p = os.path.join(root, fn)
            with open(p, "r", encoding="latin-1", errors="ignore") as f:
                lines = f.readlines()

            clean_lines = [l.split("#", 1)[0] for l in lines]
            clean_txt = "".join(clean_lines)
            if clean_txt.count("{") != clean_txt.count("}"):
                brace_errors.append((p, clean_txt.count("{"), clean_txt.count("}")))

            lines_no_comment = [l.split("#", 1)[0] for l in lines]
            i = 0
            n = len(lines_no_comment)
            while i < n:
                s = lines_no_comment[i].strip()
                if s.startswith("command = {"):
                    block = [s]
                    depth = s.count("{") - s.count("}")
                    start_line = i + 1
                    while depth > 0 and i + 1 < n:
                        i += 1
                        nxt = lines_no_comment[i].strip()
                        block.append(nxt)
                        depth += nxt.count("{") - nxt.count("}")
                    full_cmd = " ".join(block)
                    m_open = full_cmd.find("{")
                    inner = full_cmd[m_open + 1:-1].strip() if full_cmd.endswith("}") else full_cmd[m_open + 1:]
                    if inner and (
                        not re.search(r"\btype\s*=", inner)
                        or any(k in inner for k in ["political_sliders", "industrial_modifier = {", "relations = {", "headofstate = {", "headofgovernment = {"])
                    ):
                        syntax_errors.append((p, start_line, full_cmd[:110]))
                if "Blocks" in root and re.search(r"date\s*=\s*\{\s*day\s*=\s*31\b", s):
                    day31_warnings.append((p, i + 1, s))
                i += 1

    return brace_errors, syntax_errors, day31_warnings

def check_localization():
    csv_targets = [
        ("config/event_text.csv", True),
        ("config/text.csv", True),
        ("config/darkest_hour.csv", True),
        ("config/scenario_text.csv", False),  # legacy vanilla descriptions may have >12 trailing empty cols
    ]
    missing_es = []
    bad_cols = []
    for path, strict_12 in csv_targets:
        with open(path, "r", encoding="latin-1") as f:
            lines = f.readlines()
        for idx, l in enumerate(lines, 1):
            if l.startswith("#") or not l.strip():
                continue
            cols = l.rstrip("\r\n").split(";")
            if strict_12 and len(cols) != 12:
                bad_cols.append((path, idx, len(cols), cols[0]))
            if len(cols) >= 5 and cols[1].strip() and not cols[4].strip():
                missing_es.append((path, idx, cols[0]))
    return missing_es, bad_cols

def check_csv_encoding():
    bad_enc = []
    for path in sorted(glob.glob("config/*.csv")):
        if path.endswith("_ledger.csv"):
            continue
        with open(path, "rb") as f:
            raw = f.read()
        if raw.startswith(b"\xef\xbb\xbf"):
            bad_enc.append((path, "UTF-8 BOM"))
        if b"\xc2\xa7" in raw:
            bad_enc.append((path, "UTF-8 corrupted section marker (0xC2 0xA7)"))
        if re.search(rb"\xc3[\x80-\xbf]", raw):
            bad_enc.append((path, "UTF-8 multi-byte Latin-1 mojibake (0xC3 xx)"))
    return bad_enc

def check_engine_rules():
    """Rules learned from in-game savedebug.txt (Darkest Hour parser)."""
    problems = []
    for path in sorted(glob.glob("config/*.csv")):
        if path.endswith("_ledger.csv"):
            continue
        with open(path, "r", encoding="latin-1") as f:
            lines = f.read().split("\n")
        body = lines[:-1] if lines and lines[-1] == "" else lines
        for idx, l in enumerate(body, 1):
            if not l.strip():
                problems.append((path, idx, "blank line (the engine drops the next row)"))
        eofs = [i for i, l in enumerate(body, 1) if l.startswith("#EOF;")]
        if eofs and eofs != [len(body)]:
            problems.append((path, eofs[0], "#EOF is not the last line"))
    bad_cmd = re.compile(r"type = (metal|energy|oil|rare_materials) value|which = (political_right|closed_society|hawk_lobby|centralized|authoritarian|protectionism)|type = set_country_flag|type = domestic_slider|(?m:^[ \t]*tag[ \t]*=[ \t]*[A-Z0-9]{3}[ \t]*$)|(?m:^[ \t]*(?:belligerence|lost_national|lost_VP|lost_IC)[ \t]*=[ \t]*[0-9-]+)")
    for path in glob.glob("db/events/**/*.txt", recursive=True):
        with open(path, "r", encoding="latin-1") as f:
            txt = f.read()
        m = bad_cmd.search(txt)
        if m:
            problems.append((path, txt[:m.start()].count("\n") + 1, "invalid command/trigger: " + m.group(0).strip()))
    for path in glob.glob("db/tech/teams/teams_*.csv"):
        with open(path, "r", encoding="latin-1") as f:
            for idx, l in enumerate(f, 1):
                c = l.rstrip("\r\n").split(";")
                if c[0].isdigit() and (c[-1] != "x" or len(c) != 39):
                    problems.append((path, idx, "tech team row must end with x at column 39"))
                    break
    return problems

def check_revolt():
    with open("db/revolt.txt", "r", encoding="latin-1") as f:
        lines = f.readlines()

    clean_lines = [l.split("#", 1)[0] for l in lines]
    clean_txt = "\n".join(clean_lines)
    depth = clean_txt.count("{") - clean_txt.count("}")

    overlaps = []
    bad_tokens = []
    for m in re.finditer(r"(?m)^\s*([A-Z0-9]{3})\s*=\s*\{", clean_txt):
        tag = m.group(1)
        start = m.end()
        d = 1
        i = start
        while i < len(clean_txt) and d > 0:
            if clean_txt[i] == "{":
                d += 1
            elif clean_txt[i] == "}":
                d -= 1
            i += 1
        body = clean_txt[start:i - 1]
        for field in ("minimum", "extra", "claims"):
            for fm in re.finditer(rf"{field}\s*=\s*\{{([^}}]*)\}}", body):
                for tok in fm.group(1).split():
                    if not tok.isdigit():
                        bad_tokens.append((tag, field, tok))
        min_ids = {int(x) for g in re.findall(r"minimum\s*=\s*\{([^}]*)\}", body) for x in g.split() if x.isdigit()}
        ext_ids = {int(x) for g in re.findall(r"extra\s*=\s*\{([^}]*)\}", body) for x in g.split() if x.isdigit()}
        ov = sorted(min_ids & ext_ids)
        if ov:
            overlaps.append((tag, ov))

    return depth, overlaps, bad_tokens

def check_scenario_nesting():
    minister_slots = {
        "headofstate", "headofgovernment", "foreignminister", "armamentminister",
        "ministerofsecurity", "ministerofintelligence", "chiefofstaff",
        "chiefofarmy", "chiefofnavy", "chiefofair",
    }
    nesting_errs = []
    for f in sorted(glob.glob("scenarios/*/*.inc")):
        with open(f, "r", encoding="latin-1") as fh:
            lines = fh.read().splitlines()
        stack = []
        for ln, line in enumerate(lines, 1):
            clean = []
            in_str = False
            for ch in line:
                if ch == '"':
                    in_str = not in_str
                if ch == "#" and not in_str:
                    break
                clean.append(ch)
            cl = "".join(clean)
            if in_str:
                nesting_errs.append((f, ln, "UNBALANCED_QUOTE", cl.strip()))
            m_key = re.match(r"^\s*([A-Za-z0-9_]+)\s*=\s*\{", cl)
            lhs = m_key.group(1).lower() if m_key else None
            if lhs == "division_development":
                nesting_errs.append((f, ln, "FORBIDDEN_DIVISION_DEVELOPMENT", "Scenario .inc must not have pre-queued construction"))
            if lhs in minister_slots:
                parent = stack[-1].lower() if stack else "ROOT"
                if parent != "country":
                    nesting_errs.append((f, ln, lhs, parent))
            i = 0
            while i < len(cl):
                if cl[i] == '"':
                    j = cl.find('"', i + 1)
                    i = (j + 1) if j != -1 else len(cl)
                    continue
                if cl[i] == "{":
                    pre = cl[:i].rstrip()
                    mk = re.search(r"([A-Za-z0-9_]+)\s*=\s*$", pre)
                    stack.append(mk.group(1) if mk else "ANON")
                elif cl[i] == "}":
                    if stack:
                        stack.pop()
                    else:
                        nesting_errs.append((f, ln, "EXTRA_CLOSE_BRACE", "ROOT"))
                i += 1
        if stack:
            nesting_errs.append((f, 0, "UNCLOSED_BLOCK", "/".join(stack)))
    return nesting_errs

def check_bilingual_purity():
    """Enforce strict EN (col 1) vs ES (col 4) separation and forbid ugly truncated abbreviations
    in config/models.csv and config/unit_names.csv."""
    en_leak_re = re.compile(
        r"\b(Clase|Lanceros|Caballería|Caballeria|Cosacos|Exploración|Exploracion|"
        r"Infantería|Infanteria|Artillería|Artilleria|Fragata|Submarino|Corbeta|"
        r"Lancha|Destructor|Crucero|Acorazado|Portaaviones|Transporte|Dragones|"
        r"Coraceros|Húsares|Husares|Buzos|Telémetro|Telemetro|Ciudadela|Policía|"
        r"Policia|Obús|Obus|Ing\.|Zap\.|Transp\.|Tro\.|Blind\.|Táct\.|Pes\.|Ref\.|"
        r"Queen Eliz\.|King Geo\. V)\b",
        re.I,
    )
    es_trunc_re = re.compile(
        r"\b(Inf\.|Cab\.|Mon\.|Mec\.|Mot\.|Mar\.|Mil\.|Parac\.|Gua\.|Bli\.|"
        r"As\. Aér\.|Brig\.|Ing\.|Zap\.|Blind\.|Táct\.|Pes\.|Ref\.|Transp\.|"
        r"Art\. Autoprop\.|Art\. Plan\.|Art\. Superpes\.|Queen Eliz\.|King Geo\. V)"
    )
    en_trunc_re = re.compile(
        r"\b(Cavalry Brig\b|Bas\. Modern|Imp\. Modern|Adv\. Modern|Imp\. Adv\.|Air Assault Brig\.|Royal Eng\.|Assault Eng\.)"
    )
    leaks = []
    for path in ("config/models.csv", "config/unit_names.csv"):
        if not os.path.exists(path):
            continue
        with open(path, "r", encoding="latin-1", errors="replace") as fh:
            for ln, line in enumerate(fh, 1):
                if not line.strip() or line.startswith("#"):
                    continue
                parts = line.rstrip("\r\n").split(";")
                if len(parts) < 5:
                    continue
                key, en, es = parts[0], parts[1], parts[4]
                if en_leak_re.search(en):
                    leaks.append((path, ln, key, f"ES-in-EN: {en}"))
                elif en_trunc_re.search(en):
                    leaks.append((path, ln, key, f"Trunc-EN: {en}"))
                if es_trunc_re.search(es):
                    leaks.append((path, ln, key, f"Trunc-ES: {es}"))
    return leaks

if __name__ == "__main__":
    if os.path.isdir("mod"):
        os.chdir("mod")
    br, syn, d31 = check_events()
    miss_es, bad_c = check_localization()
    bad_enc = check_csv_encoding()
    eng = check_engine_rules()
    rev_depth, rev_ov, rev_tok = check_revolt()
    scen_nest = check_scenario_nesting()
    bi_leaks = check_bilingual_purity()

    print("=" * 72)
    print("  TGC REMAKE - EUROPA ENGINE SYNTAX & BILINGUAL CSV VERIFICATION")
    print("=" * 72)
    print(f"  Brace mismatches      : {len(br)}")
    print(f"  Pseudo-syntax commands: {len(syn)}")
    print(f"  Block day=31 dates    : {len(d31)}")
    print(f"  Shifted CSV rows      : {len(bad_c)}")
    print(f"  Rows missing Spanish  : {len(miss_es)}")
    print(f"  UTF-8/BOM CSV defects : {len(bad_enc)}")
    print(f"  Engine-rule defects   : {len(eng)}")
    print(f"  Scenario nesting errs : {len(scen_nest)}")
    print(f"  Bilingual/trunc leaks : {len(bi_leaks)}")
    print(f"  revolt.txt brace depth: {rev_depth}")
    print(f"  revolt.txt overlaps   : {len(rev_ov)}")
    print(f"  revolt.txt bad tokens : {len(rev_tok)}")

    ok = not (br or syn or d31 or bad_c or miss_es or bad_enc or eng or scen_nest or bi_leaks or rev_depth != 0 or rev_ov or rev_tok)
    print("  Status:", "PASSED [OK]" if ok else "ISSUES DETECTED [WARN]")
    print("=" * 72)

    for grp_name, grp in [
        ("Brace", br), ("Syntax", syn), ("Day31", d31), ("CSVCols", bad_c),
        ("MissingES", miss_es), ("CSVEncoding", bad_enc), ("Engine", eng),
        ("ScenarioNest", scen_nest), ("BilingualLeak", bi_leaks),
        ("RevoltOverlap", rev_ov), ("RevoltToken", rev_tok)
    ]:
        for item in grp[:10]:
            print(f"  [{grp_name}] {item}")

    sys.exit(0 if ok else 1)
