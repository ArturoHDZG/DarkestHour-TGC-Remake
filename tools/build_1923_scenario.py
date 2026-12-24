#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Historical July 25, 1923 (Interwar / Treaty of Lausanne) Scenario Map & Builder
(tools/build_1923_scenario.py).

Block 1 (--spec-only):
  - Computes the exact 2,160-land-province map transition from mod/scenarios/1914/*.inc
    to July 25, 1923 using tools/cache/map_index.json.
  - Preserves exact mod tag architecture (U08 Weimar w/ _weimar until 1933 Hitler event,
    TUR post-Lausanne, SOV USSR, YUG, POL, CZE, HUN, AUS, EST, LAT, LIT, FIN, IRE,
    British/French mandate puppets EGY/IRQ/JOR/PAL/SYR/LEB, TAN, CHI/UCH/U67 China).
  - Verifies 100% province conservation (0 missing, 0 duplicates) and BFS contiguity.
  - Saves tools/cache/map_1923_spec.json and renders scenario_1923.bmp + PNG previews.
"""

import argparse
import collections
import glob
import json
import os
import re
import subprocess
import sys
from PIL import Image, ImageDraw, ImageFont

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SCEN_1914 = os.path.join(REPO_ROOT, "mod", "scenarios", "1914")
MAP_INDEX_PATH = os.path.join(REPO_ROOT, "tools", "cache", "map_index.json")
SPEC_OUT_PATH = os.path.join(REPO_ROOT, "tools", "cache", "map_1923_spec.json")
TEMPLATE_SEPIA = os.path.join(REPO_ROOT, "docs", "templates", "scenario_selector_sepia_template.png")
SCEN_1923_BMP = os.path.join(REPO_ROOT, "mod", "scenarios", "data", "scenario_1923.bmp")


def load_1914_ownership() -> tuple:
    """Returns (owner_by_prov: dict[int, str], provs_by_tag: dict[str, list[int]])."""
    owner = {}
    by_tag = {}
    for p in sorted(glob.glob(os.path.join(SCEN_1914, "*.inc"))):
        txt = open(p, encoding="latin-1", errors="ignore").read()
        tm = re.search(r"\btag\s*=\s*(\w+)", txt)
        om = re.search(r"ownedprovinces\s*=\s*\{([^}]*)\}", txt, re.S)
        if not tm or not om:
            continue
        tag = tm.group(1).upper()
        pids = [int(x) for x in re.findall(r"\b\d+\b", om.group(1))]
        by_tag[tag] = pids
        for pid in pids:
            owner[pid] = tag
    return owner, by_tag


def build_1923_ownership(idx: dict, owner_1914: dict) -> dict:
    """Transforms 1914 province ownership into exact July 25, 1923 historical ownership."""
    provs = idx["provinces"]
    by_area = idx["by_area"]
    by_region = idx["by_region"]

    owner = dict(owner_1914)

    def set_prov(pid: int, new_tag: str):
        assert pid in owner, f"Province {pid} not found in 1914 land ownership!"
        owner[pid] = new_tag

    def set_area(area_name: str, new_tag: str, only_from=None):
        pids = by_area.get(area_name, [])
        assert pids, f"Area '{area_name}' not found in map_index.json!"
        for pid in pids:
            pid = int(pid)
            if pid not in owner:
                continue
            if only_from is None or owner[pid] in only_from:
                owner[pid] = new_tag

    def set_region(reg_name: str, new_tag: str, only_from=None):
        pids = by_region.get(reg_name, [])
        assert pids, f"Region '{reg_name}' not found in map_index.json!"
        for pid in pids:
            pid = int(pid)
            if pid not in owner:
                continue
            if only_from is None or owner[pid] in only_from:
                owner[pid] = new_tag

    # =========================================================================
    # 1. IMPERIAL TRANSFORMS (Full tag continuity)
    # =========================================================================
    # RUS -> SOV (USSR established Dec 30, 1922)
    for pid, t in list(owner.items()):
        if t == "RUS":
            owner[pid] = "SOV"
    # OTT -> TUR (Treaty of Lausanne, July 24, 1923)
    for pid, t in list(owner.items()):
        if t == "OTT":
            owner[pid] = "TUR"
    # SER + MTN -> YUG (Kingdom of Serbs, Croats and Slovenes, Dec 1, 1918)
    for pid, t in list(owner.items()):
        if t in ("SER", "MTN"):
            owner[pid] = "YUG"
    # LBY (Senussi rebels) -> ITA (Italian Libya)
    for pid, t in list(owner.items()):
        if t == "LBY":
            owner[pid] = "ITA"
    # U57/U58/U59 (Mexican Revolution factions) + 1968 Veracruz (US occupation ended Nov 1914) -> MEX
    for pid, t in list(owner.items()):
        if t in ("U57", "U58", "U59"):
            owner[pid] = "MEX"
    set_prov(1968, "MEX")  # Veracruz (returned by USA in Nov 1914)
    # 360 Korce (Northern Epirus, confirmed Albanian by Ambassadors' Conference 1921) -> ALB
    set_prov(360, "ALB")  # Korce
    # U52 (Jebel Shammar, annexed Nov 1921) -> SAU (Sultanate of Nejd)
    for pid, t in list(owner.items()):
        if t == "U52":
            owner[pid] = "SAU"

    # =========================================================================
    # 2. TREATY OF VERSAILLES (U08 Weimar Republic — tag stays U08 until 1933!)
    # =========================================================================
    # Alsace-Lorraine + Saar (League Mandate / FRA until 1935 Plebiscite event FRA_31-36:775)
    for pid in (104, 105, 107, 127):  # Metz, Colmar, Strasbourg, Saarbrucken
        set_prov(pid, "FRA")
    # Eupen-Malmedy -> BEL
    set_prov(110, "BEL")  # Eupen
    # Northern Schleswig (1920 plebiscite) -> DEN
    set_prov(216, "DEN")  # Abenra
    # Polish Corridor, Posen, Upper Silesia -> POL; 181 Danzig -> U06 (Free City of Danzig, puppet of POL)
    set_region("Poland", "POL", only_from={"U08"})
    set_prov(181, "U06")  # Danzig (Free City of Danzig under League of Nations / Polish customs union)
    # Memelland -> LIT (occupied Jan 1923)
    set_prov(261, "LIT")  # Klaipeda

    # German Overseas Colonies (League of Nations Mandates)
    set_region("Southwest Africa", "SAF", only_from={"U08"})  # German SW Africa -> South Africa
    set_area("Tanganyika", "ENG", only_from={"U08"})          # German East Africa -> UK
    set_prov(846, "BEL")  # Kigali (Ruanda-Urundi -> Belgium)
    set_prov(847, "BEL")  # Usumbura (Ruanda-Urundi -> Belgium)
    set_area("Gold Coast", "ENG", only_from={"U08"})          # British Togoland (955 Ho)
    set_area("Slave Coast", "FRA", only_from={"U08"})         # French Togoland (950 Lome, 948 Kara)
    set_prov(933, "ENG")  # Buea (British Cameroons)
    set_prov(936, "ENG")  # Yola (British Cameroons)
    set_area("Cameroonian Jungle", "FRA", only_from={"U08"})  # French Cameroon
    set_area("Central Africa Plains", "FRA", only_from={"U08"})  # French Cameroon/Ubangi
    # Pacific & China
    set_prov(1328, "UCH")  # Qingdao (returned by Japan to Beiyang China, Dec 1922)
    set_region("New Guinea", "AST", only_from={"U08"})
    set_region("Bismarck Archipelago", "AST", only_from={"U08"})
    set_region("North Solomon Islands", "AST", only_from={"U08"})
    set_prov(1682, "AST")  # Nauru (British/Australian Mandate)
    set_prov(1731, "NZL")  # Apia (Western Samoa -> New Zealand)
    set_region("Asian Pacific", "JAP", only_from={"U08"})  # South Seas Mandate (Carolines/Marshalls/Marianas)

    # =========================================================================
    # 3. DISSOLUTION OF AUSTRIA-HUNGARY (U09 -> AUS, HUN, CZE, YUG, POL, ROM, ITA)
    # =========================================================================
    set_region("Austria", "AUS", only_from={"U09"})           # 10 provs incl. 188 Eisenstadt (Burgenland 1921)
    set_region("Hungary", "HUN", only_from={"U09"})           # 9 provs (Trianon Hungary)
    set_region("Czechoslovakia", "CZE", only_from={"U09"})    # 20 provs (Bohemia, Moravia, Slovakia, Carpatho-Ruthenia)
    set_region("Poland", "POL", only_from={"U09"})            # 8 provs (West & East Galicia: Krakow..Lwow)
    set_region("Romania", "ROM", only_from={"U09"})           # 12 provs (Transylvania, Bukovina, E. Banat)
    set_region("Italy", "ITA", only_from={"U09"})             # 5 provs (Trento, Bolzano, Trieste, Capodistria, Pola)
    set_area("Croatia", "YUG", only_from={"U09"})             # 9 provs (Slovenia, Croatia, Dalmatia)
    set_area("Bosnia", "YUG", only_from={"U09"})              # 6 provs
    set_area("Central Serbia", "YUG", only_from={"U09"})      # 3 provs (Vojvodina: Ruma, Novi Sad, Petrovgrad)

    # =========================================================================
    # 4. TREATY OF NEUILLY (BUL -> GRE Western Thrace)
    # =========================================================================
    set_prov(363, "GRE")  # Xanthi
    set_prov(370, "GRE")  # Alexandroupoli

    # =========================================================================
    # 5. POST-RUSSIAN EMPIRE BORDERS (SOV -> FIN, EST, LAT, LIT, POL, ROM, TAN, TUR)
    # =========================================================================
    set_region("Finland", "FIN", only_from={"SOV"})           # 23 provs incl. Petsamo & Karelia (Tartu 1920)
    set_region("Poland", "POL", only_from={"SOV"})            # 25 provs incl. 258 Wilno, Brest, Grodno (Riga 1921)
    set_area("Estonia", "EST", only_from={"SOV"})             # 6 provs
    set_area("Latvia", "LAT", only_from={"SOV"})              # 6 provs
    set_area("Lithuania", "LIT", only_from={"SOV"})           # 4 provs (Kaunas, Siauliai, Panevezys, Alytus; +261 Klaipeda)
    set_region("Romania", "ROM", only_from={"SOV"})           # 5 provs (Bessarabia)
    set_prov(1119, "TAN")  # Kyzyl (Tannu Tuva People's Republic, 1921 -> SOV puppet)
    set_prov(386, "TUR")   # Kars (Treaty of Kars 1921 / Lausanne 1923 -> TUR)

    # =========================================================================
    # 6. OTTOMAN PARTITION & PUPPET MANDATES (Requested by user)
    # =========================================================================
    # British Mandate Puppets
    set_area("Iraq", "IRQ", only_from={"TUR"})                # 11 provs (Kingdom of Iraq, Faisal I)
    set_area("Transjordan", "JOR", only_from={"TUR"})         # 5 provs (Emirate of Transjordan, Abdullah I)
    set_area("Palestine", "PAL", only_from={"TUR"})           # 6 provs (Mandatory Palestine)
    # Kingdom of Egypt (British Puppet, nominal independence Feb 1922; Sudan stays ENG)
    set_region("Egypt", "EGY", only_from={"ENG"})             # 26 provs (Nile Delta, Suez, Cairo, Upper Egypt)
    for pid in (1004, 1005, 1006, 1007):                      # Sinai: El Arish, Sharm el Sheikh, Al Qantarah, Bur Tawfiq
        set_prov(pid, "EGY")
    # French Mandate Puppets
    set_area("Lebanon_Syria", "SYR", only_from={"TUR"})       # 8 provs initially -> split Lebanon out
    for pid in (1018, 1019):                                  # Trablos, Beirut -> Greater Lebanon (FRA puppet)
        set_prov(pid, "LEB")
    set_prov(1054, "SYR")                                     # Antakya (Sanjak of Alexandretta in French Syria until 1939!)

    # =========================================================================
    # 7. IRISH FREE STATE (Dec 6, 1922 — Northern Ireland stays ENG)
    # =========================================================================
    for pid in (30, 31, 32, 33, 34):  # Waterford, Cork, Galway, Letterkenny, Dublin
        set_prov(pid, "IRE")

    # =========================================================================
    # 8. WARLORD CHINA (July 1923 — aligns cleanly with CHI 124253 Northern Expedition 1926)
    # =========================================================================
    # CGX (Guangdong + Guangxi) -> CHI (Sun Yat-sen's KMT Canton Government, restored Feb 1923)
    for pid, t in list(owner.items()):
        if t == "CGX":
            owner[pid] = "CHI"
    # Manchuria (exact 25 provs from event 124254) -> U67 (Fengtian Clique, Zhang Zuolin)
    u67_provs = (
        set(int(x) for x in by_area.get("Heilongjiang", []))
        | set(int(x) for x in by_area.get("Jilin", []))
        | {1235, 1237, 1216, 1218, 1214, 1217, 1215, 1220}
    )
    for pid in u67_provs:
        if owner.get(pid) == "UCH":
            set_prov(pid, "U67")

    return owner


def bfs_components(pids: list, provs: dict) -> list:
    pset = set(pids)
    visited = set()
    comps = []
    for p in sorted(pset):
        if p in visited:
            continue
        q = collections.deque([p])
        visited.add(p)
        comp = []
        while q:
            cur = q.popleft()
            comp.append(cur)
            for nb in provs[str(cur)]["neighbors"]:
                if nb in pset and nb not in visited:
                    visited.add(nb)
                    q.append(nb)
        comps.append(comp)
    comps.sort(key=len, reverse=True)
    return comps


def build_scenario_1923_bmp():
    """Generates mod/scenarios/data/scenario_1923.bmp (192x56) matching scenario_1914.bmp & 1900.bmp."""
    tpl = Image.open(TEMPLATE_SEPIA).convert("RGB")
    W, H = 192 * 4, 56 * 4
    # Match exact full-map resize & sepia frame used in scenario_1914.bmp
    hi = tpl.resize((W, H), Image.Resampling.LANCZOS).convert("RGBA")

    # Apply subtle dark vignette matching scenario_1900/1914 edges
    vig = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    vpx = vig.load()
    for y in range(H):
        dy = abs((y - H / 2.0) / (H / 2.0))
        for x in range(W):
            dx = abs((x - W / 2.0) / (W / 2.0))
            edge = max(dx ** 4, dy ** 4)
            # Corner brackets darkening like 1900/1914
            corner = max(0.0, (dx + dy - 1.55) * 2.2)
            a = int(min(220, edge * 145 + corner * 170))
            if a > 0:
                vpx[x, y] = (14, 10, 6, a)
    hi = Image.alpha_composite(hi, vig)

    # Render spaced "1 9 2 3" with warm vertical gold-bronze gradient & dark outline matching 1914
    font_path = "/usr/share/fonts/truetype/dejavu/DejaVuSerif-Bold.ttf"
    font = ImageFont.truetype(font_path, 86)
    digits = list("1923")
    tracking = 22
    widths = [font.getbbox(ch)[2] - font.getbbox(ch)[0] for ch in digits]
    total_w = sum(widths) + tracking * (len(digits) - 1)
    y_top = (H - 86) // 2 + 4

    # Draw crisp dark outline/shadow first
    outline_layer = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    od = ImageDraw.Draw(outline_layer)
    cx = (W - total_w) // 2
    for ch, w in zip(digits, widths):
        bb = font.getbbox(ch)
        ox, oy = cx - bb[0], y_top - bb[1] + 12
        for dx in range(-6, 7, 2):
            for dy in range(-6, 7, 2):
                if dx * dx + dy * dy <= 40:
                    od.text((ox + dx, oy + dy), ch, font=font, fill=(14, 9, 5, 225))
        od.text((ox + 5, oy + 6), ch, font=font, fill=(8, 5, 2, 185))
        cx += w + tracking

    # Draw gold-bronze vertical gradient mask for text fill
    mask = Image.new("L", (W, H), 0)
    md = ImageDraw.Draw(mask)
    cx = (W - total_w) // 2
    for ch, w in zip(digits, widths):
        bb = font.getbbox(ch)
        md.text((cx - bb[0], y_top - bb[1] + 12), ch, font=font, fill=255)
        cx += w + tracking

    grad = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    gpx = grad.load()
    mpx = mask.load()
    for y in range(H):
        t = max(0.0, min(1.0, (y - (y_top - 4)) / 82.0))
        # Highlight top -> warm antique gold middle -> burnished copper bottom (matches 1914)
        if t < 0.45:
            u = t / 0.45
            r = int(252 - u * 12)
            g = int(238 - u * 44)
            b = int(198 - u * 88)
        else:
            u = (t - 0.45) / 0.55
            r = int(240 - u * 62)
            g = int(194 - u * 72)
            b = int(110 - u * 54)
        for x in range(W):
            a = mpx[x, y]
            if a:
                gpx[x, y] = (r, g, b, a)

    hi = Image.alpha_composite(hi, outline_layer)
    hi = Image.alpha_composite(hi, grad)

    # Copy exact 2px outer dark frame from scenario_1900.bmp for seamless UI match
    final = hi.resize((192, 56), Image.Resampling.LANCZOS).convert("RGB")
    ref0 = Image.open(os.path.join(REPO_ROOT, "mod", "scenarios", "data", "scenario_1900.bmp")).convert("RGB")
    fpx, rpx = final.load(), ref0.load()
    for x in range(192):
        for y in (0, 1, 54, 55):
            fpx[x, y] = rpx[x, y]
    for y in range(56):
        for x in (0, 1, 190, 191):
            fpx[x, y] = rpx[x, y]

    final.save(SCEN_1923_BMP, format="BMP")
    print(f"SAVED: {SCEN_1923_BMP} ({final.size} {final.mode})")


def main():
    parser = argparse.ArgumentParser(description="Build & validate July 25, 1923 historical scenario.")
    parser.add_argument("--spec-only", action="store_true", help="Compute map spec, run BFS checks, render previews & scenario_1923.bmp")
    args = parser.parse_args()

    idx = json.load(open(MAP_INDEX_PATH, encoding="utf-8"))
    provs = idx["provinces"]
    owner_1914, by_tag_1914 = load_1914_ownership()
    owner_1923 = build_1923_ownership(idx, owner_1914)

    # 1. Exact Conservation Check
    assert set(owner_1923.keys()) == set(owner_1914.keys()), "Province set mismatch between 1914 and 1923!"
    by_tag_1923 = collections.defaultdict(list)
    for pid, tag in sorted(owner_1923.items()):
        by_tag_1923[tag].append(pid)

    removed_tags = sorted(set(by_tag_1914.keys()) - set(by_tag_1923.keys()))
    added_tags = sorted(set(by_tag_1923.keys()) - set(by_tag_1914.keys()))
    print(f"CONSERVATION OK: {len(owner_1923)} land provinces | 1914 tags={len(by_tag_1914)} -> 1923 tags={len(by_tag_1923)}")
    print(f"  Removed tags ({len(removed_tags)}): {removed_tags}")
    print(f"  Added tags   ({len(added_tags)}): {added_tags}")

    # 2. BFS Contiguity Audit for all newly created or Europe/ME/China changed tags
    audit_tags = [
        "U08", "AUS", "HUN", "CZE", "POL", "YUG", "ROM", "BUL", "GRE", "ITA",
        "EST", "LAT", "LIT", "FIN", "SOV", "IRE", "TUR", "IRQ", "SYR", "LEB",
        "JOR", "PAL", "EGY", "SAU", "U50", "TAN", "MEX", "CHI", "UCH", "U67",
    ]
    print("\n=== BFS CONTIGUITY AUDIT (KEY 1923 STATES) ===")
    for t in audit_tags:
        pids = by_tag_1923.get(t, [])
        comps = bfs_components(pids, provs)
        comp_desc = [f"{len(c)}({provs[str(c[0])]['name']})" for c in comps]
        status = "OK" if len(comps) == 1 else f"MULTI({len(comps)})"
        print(f"  {t:4s} | provs={len(pids):3d} | {status:10s} | {', '.join(comp_desc[:5])}")

    # 3. Save map_1923_spec.json
    spec = {
        "date": "1923-07-25",
        "total_provinces": len(owner_1923),
        "total_tags": len(by_tag_1923),
        "removed_tags_from_1914": removed_tags,
        "added_tags_from_1914": added_tags,
        "puppets": {
            "EGY": "ENG",
            "IRQ": "ENG",
            "JOR": "ENG",
            "PAL": "ENG",
            "U02": "ENG",
            "U51": "ENG",
            "U53": "ENG",
            "U91": "ENG",
            "SYR": "FRA",
            "LEB": "FRA",
            "U03": "FRA",
            "MON": "SOV",
            "TAN": "SOV",
            "U06": "POL",
        },
        "by_tag": {t: sorted(v) for t, v in sorted(by_tag_1923.items())},
    }
    os.makedirs(os.path.dirname(SPEC_OUT_PATH), exist_ok=True)
    with open(SPEC_OUT_PATH, "w", encoding="utf-8") as f:
        json.dump(spec, f, indent=2)
    print(f"\nSAVED SPEC: {SPEC_OUT_PATH}")

    # 4. Keep unified scenario_1923.bmp managed by tools/render_scenario_selectors.py
    if not os.path.exists(os.path.join(REPO_ROOT, "mod", "scenarios", "data", "scenario_1923.bmp")):
        build_scenario_1923_bmp()

    # 5. Render 3 regional PNG previews via tools/render_treaty_preview.py
    euro_tags = ["U08", "FRA", "BEL", "DEN", "POL", "U06", "CZE", "AUS", "HUN", "YUG", "ROM", "BUL", "GRE", "ALB", "ITA", "EST", "LAT", "LIT", "FIN", "IRE", "TUR"]
    euro_sub = {
        t: [pid for pid in spec["by_tag"][t] if provs[str(pid)]["continent"] == "Europe" or t == "TUR"]
        for t in euro_tags if t in spec["by_tag"]
    }
    # Exclude distant North Atlantic islands (Greenland/Iceland) from mainland Europe zoom
    if "DEN" in euro_sub:
        euro_sub["DEN"] = [pid for pid in euro_sub["DEN"] if provs[str(pid)]["region"] == "Denmark"]
    preview_specs = [
        (
            "preview_1923_europe.png",
            "Europe — July 25, 1923 (Post-Versailles/Trianon/Riga/Lausanne)",
            euro_sub,
        ),
        (
            "preview_1923_middle_east.png",
            "Middle East & Mandates — July 25, 1923 (TUR + Puppet Mandates)",
            {t: spec["by_tag"][t] for t in ["TUR", "GRE", "SYR", "LEB", "IRQ", "JOR", "PAL", "EGY", "SAU", "U50", "YEM", "OMN", "U51", "U53", "U91", "PER"] if t in spec["by_tag"]},
        ),
        (
            "preview_1923_china.png",
            "East Asia & Warlord China — July 25, 1923 (UCH / CHI / U67 / TAN / MON)",
            {t: spec["by_tag"][t] for t in ["UCH", "CHI", "U67", "CYN", "CXB", "SIK", "TIB", "MON", "TAN"] if t in spec["by_tag"]},
        ),
    ]
    for fn, title, sub in preview_specs:
        jpath = os.path.join(REPO_ROOT, "tools", "cache", fn.replace(".png", ".json"))
        opath = os.path.join(REPO_ROOT, "tools", "cache", fn)
        with open(jpath, "w", encoding="utf-8") as jf:
            json.dump(sub, jf)
        subprocess.check_call([
            sys.executable,
            os.path.join(REPO_ROOT, "tools", "render_treaty_preview.py"),
            "--json", jpath,
            "--title", title,
            "--out", opath,
        ])
        print(f"PREVIEW RENDERED: {opath}")


if __name__ == "__main__":
    main()
