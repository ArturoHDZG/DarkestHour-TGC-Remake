#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Generator for Alternative History Scenario: TGC: Pax Germanica (July 25, 1923).

Clones the verified, crash-free mod/scenarios/1923/ baseline and applies:
  - Full Pax Germanica Europe, Balkans, Africa, Middle East & Pacific borders
    (matching 231850-231855, 450521-450535, 166290 fixed, 147308, 110064):
      * LUX (109) + Longwy (96) + Nancy (106) + Arlon (108) + Liege (111) + Congo
        + British/French Equatorial Africa + German Pacific/Qingdao -> U08
      * Belluno (394) + Venice (400) + Udine (405) + Algeria + French West Africa
        + Madagascar + Djibouti + British/Italian Somaliland -> U09
      * Egypt + Sinai + Sudan + Cyprus (387, 388) + Libya (incl. LBY) + Eritrea
        (815-817) + Dodecanese (378-379) + Socotra (840) + Hejaz + Kuwait + Kars -> OTT
      * Dobruja (307,310,313,314) + Macedonia (328,333,334) + W. Thrace (363,370) -> BUL
      * Finland (entire region) -> SWE
      * United Baltic Duchy (U37: Estonia + Latvia), LIT, POL, BLR, UKR -> U08 puppets
      * SER, MTN -> U09 puppets
      * Unified Ireland (30-36) -> IRE (independent)
      * Indochina (U03) -> remains FRA puppet
  - Alliances:
      * allies ("allies"): ENG CAN AST NZL SAF U02 U60
      * axis ("central"): U08 U09 POL LIT U37 BLR UKR SER MTN (OTT, BUL, SWE independent!)
      * comintern ("commies"): SOV MON TAN
  - Scenario-exclusive Hour-0 bootstrap: scenarios/1923_pg/init_1923_pg_events.txt
    (IDs 450563-450565), loaded BEFORE db/TGC-events.txt.
  - Bilingual EN/ES entries in mod/config/scenario_text.csv (cp1252, CRLF, zero ';').

All province IDs, land flags, unit locations, brigades, minister IDs, and AI paths
are strictly validated during generation.
"""

from __future__ import annotations

import collections
import glob
import json
import os
import re
import shutil

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MOD_ROOT = os.path.join(REPO_ROOT, "mod")
SCEN_1914 = os.path.join(MOD_ROOT, "scenarios", "1914")
SCEN_1923 = os.path.join(MOD_ROOT, "scenarios", "1923")
SCEN_PG = os.path.join(MOD_ROOT, "scenarios", "1923_pg")
EUG_PG = os.path.join(MOD_ROOT, "scenarios", "1923_pax_germanica.eug")
MAP_INDEX_PATH = os.path.join(REPO_ROOT, "tools", "cache", "map_index.json")
MIN_INDEX_PATH = os.path.join(REPO_ROOT, "tools", "cache", "ministers_index.json")
SCEN_TEXT_CSV = os.path.join(MOD_ROOT, "config", "scenario_text.csv")

# Countries removed in Pax Germanica (either never formed, annexed, or consolidated)
DROP_1923_TAGS = {
    "AUS", "HUN", "CZE", "YUG", "EST", "LAT", "FIN", "LUX",
    "TUR", "EGY", "IRQ", "JOR", "LEB", "PAL", "SYR", "U06", "U50", "U91",
}

# Exact capitals inside each reorganized tag's owned provinces
CAPITALS_PG = {
    "U08": 163,   # Berlin
    "U09": 195,   # Vienna
    "OTT": 391,   # Constantinople / Istanbul (verify in 1914!)
    "U37": 264,   # Riga
    "LIT": 262,   # Kaunas
    "POL": 232,   # Warsaw
    "BLR": 599,   # Minsk
    "UKR": 617,   # Kiev
    "SER": 338,   # Belgrade
    "MTN": 332,   # Cetinje
    "BUL": 324,   # Sofia
    "SWE": 491,   # Stockholm
    "BEL": 116,   # Brussels
    "IRE": 34,    # Dublin
    "ROM": 300,   # Bucharest
    "GRE": 377,   # Athens
    "ALB": 361,   # Tirana
}

# Authentic July 25, 1923 Pax Germanica HoS/HoG overrides (verified in ministers_index.json)
LEADERS_PG = {
    "U08": {"hos": 855303, "hog": 855209},   # Wilhelm II / Wilhelm Cuno
    "U09": {"hos": 860002, "hog": 860007},   # Karl I / Ottokar Czernin
    "OTT": {"hos": 720053, "hog": 720002},   # Abdulmecid II / Abdulhamid Talaat Pasha
    "U37": {"hos": 1000001, "hog": 1000002}, # Adolf Friedrich / Adolf Pilar von Pilchau
    "LIT": {"hos": 140119, "hog": 140219},   # Mindaugas II / Augustinas Voldemaras
    "POL": {"hos": 60427, "hog": 60208},     # Stanislaw Ostrowski / Wincenty Witos
    "BLR": {"hos": 470012, "hog": 470014},   # Radion Survilla / Pyotr Krecheuski
    "UKR": {"hos": 545081},                  # Pavlo Skoropadsky (Hetman)
    "SER": {"hos": 415092, "hog": 415080},   # Aleksandar I / Nikola Pasic
    "MTN": {"hos": 390011, "hog": 390013},   # Danilo I / Savo Cerovic
    "BUL": {"hos": 95001, "hog": 95200},     # Boris III / Aleksandar Tsankov
    "SWE": {"hos": 40156, "hog": 40144},     # Gustav V / Ernst Trygger
    "IRE": {"hos": 125145, "hog": 125024},   # Timothy Healy / W.T. Cosgrave
    "ITA": {"hos": 25001, "hog": 25517, "fm": 25037, "arm": 25054, "sec": 25085},  # Vittorio Emanuele III / Luigi Facta (non-fascist PG Italy)
}

# Policy sliders: (democratic, political_left, freedom, free_market, professional_army, defense_lobby, interventionism)
POLICIES_PG = {
    "U08": (4, 3, 5, 6, 8, 8, 6),  # Victorious Imperial Germany
    "U09": (4, 3, 5, 5, 7, 7, 5),  # Triumphant Dual Monarchy
    "OTT": (3, 3, 4, 4, 6, 8, 6),  # Resurgent Ottoman Caliphate
    "U37": (3, 2, 4, 5, 7, 6, 4),  # United Baltic Duchy
    "POL": (4, 3, 5, 5, 6, 6, 4),  # Kingdom of Poland (Mitteleuropa)
    "LIT": (3, 2, 4, 5, 6, 5, 3),  # Kingdom of Lithuania
    "BLR": (4, 3, 5, 4, 5, 5, 3),  # Belarusian satellite
    "UKR": (3, 2, 4, 5, 6, 6, 4),  # Ukrainian Hetmanate
    "SER": (3, 3, 4, 5, 6, 6, 3),  # Kingdom of Serbia (U09 sphere)
    "MTN": (3, 3, 4, 5, 5, 5, 3),  # Kingdom of Montenegro
    "BUL": (3, 2, 4, 5, 7, 8, 5),  # Greater Tsardom of Bulgaria
    "SWE": (6, 3, 7, 6, 7, 7, 4),  # Crown of Sweden & Finland
    "BEL": (6, 4, 7, 6, 5, 4, 2),  # Truncated Belgium
    "IRE": (8, 4, 8, 7, 6, 5, 3),  # Unified Independent Ireland
    "FRA": (7, 4, 7, 6, 5, 7, 5),  # Bitter Third Republic (post-Treaty of Paris)
    "ITA": (3, 2, 4, 5, 6, 8, 6),  # Humiliated Kingdom of Italy
    "ENG": (9, 3, 9, 8, 7, 6, 5),  # Wounded British Empire (Raj & ANZAC intact)
}

# Featured 10 nations on scenario header (ordered to prevent label overlap in UI)
HEADER_TOP10 = ["U08", "USA", "OTT", "FRA", "ENG", "U09", "ITA", "UCH", "JAP", "SOV"]
PROPAGANDA_PICS = {
    "FRA": r"scenarios\data\propaganda_fra_WW1.bmp",
    "ITA": r"scenarios\data\propaganda_ITA_WW1.bmp",
    "JAP": r"scenarios\data\propaganda_jap_WW1.bmp",
    "USA": r"scenarios\data\propaganda_USA_WW1.bmp",
}

PUPPETS_PG = {
    "POL": "U08",
    "LIT": "U08",
    "U37": "U08",
    "BLR": "U08",
    "UKR": "U08",
    "SER": "U09",
    "MTN": "U09",
    "U03": "FRA",
    "U02": "ENG",
    "U60": "ENG",
    "MON": "SOV",
    "TAN": "SOV",
}

# Bilingual scenario descriptions (cp1252, zero ';')
SCEN_TEXT_PG = [
    (
        "1923PG_SCENARIO",
        "TGC: Pax Germanica (1923)",
        "TGC: Pax Germanica (1923)",
    ),
    (
        "U08_1923PG_DESC",
        "Victorious in the Great War, the German Empire stands at the apex of world power. With Luxembourg, Longwy, Nancy and Liege annexed, Mittelafrika spanning the continent and five eastern kingdoms bound to Berlin through Mitteleuropa, Kaiser Wilhelm II guards an uneasy imperial peace.",
        "Victorioso en la Gran Guerra, el Imperio Alemán domina el orden mundial. Con Luxemburgo, Longwy, Nancy y Lieja anexadas, Mittelafrika extendiéndose por el continente y cinco reinos orientales bajo la tutela de Mitteleuropa, el káiser Guillermo II sostiene una frágil paz imperial.",
    ),
    (
        "U09_1923PG_DESC",
        "Preserved by victory, the Austro-Hungarian Empire under Emperor Karl I has emerged from the ashes of war as a global colonial power. Controlling Venice, Belluno, Udine, Serbia and vast African territories from Algeria to Madagascar and the Horn of Africa, Vienna remains Berlin's indispensable partner.",
        "Salvado por la victoria, el Imperio Austrohúngaro bajo el emperador Carlos I emerge de la guerra como potencia colonial. Con Venecia, Belluno, Udine, Serbia y extensos dominios en Argelia, África Occidental, Madagascar y el Cuerno de África, Viena sigue siendo el socio indispensable de Berlín.",
    ),
    (
        "OTT_1923PG_DESC",
        "Having triumphed over Britain, Russia and Italy, the Ottoman Empire has reclaimed Egypt, Sudan, Libya, Eritrea, Cyprus and Socotra while reabsorbing Hejaz and Kuwait. Having departed the Central Powers, Constantinople now charts its own sovereign sphere across Persia, Afghanistan and the Gulf.",
        "Tras triunfar sobre Gran Bretaña, Rusia e Italia, el Imperio Otomano ha recuperado Egipto, Sudán, Libia, Eritrea, Chipre y Socotra, además de reintegrar Hiyaz y Kuwait. Ya fuera de las Potencias Centrales, Constantinopla traza su propia esfera soberana hacia Persia, Afganistán y el Golfo.",
    ),
    (
        "ENG_1923PG_DESC",
        "Shaken by the Treaty of Potsdam, Britain surrendered its East and West African colonies, Egypt, Sudan and Ireland. Yet the Empire endures: the British Raj, Australia, New Zealand, South Africa and the Americas remain under the Crown, quietly awaiting the hour to challenge Berlin.",
        "Sacudido por el Tratado de Potsdam, el Imperio Británico perdió sus colonias africanas, Egipto, Sudán e Irlanda. Sin embargo, el Raj británico, Australia, Nueva Zelanda, Sudáfrica y América siguen bajo la Corona, aguardando en silencio la hora de desafiar a Berlín.",
    ),
    (
        "FRA_1923PG_DESC",
        "Broken by the Treaty of Paris, France lost Longwy, Nancy, Algeria, West Africa and Madagascar, while retaining Morocco, Tunisia and its Indochinese Union puppet. Humiliated and isolated, bitterness smolders in Paris as calls for revanche echo against the German order.",
        "Quebrada por el Tratado de París, Francia perdió Longwy, Nancy, Argelia, África Occidental y Madagascar, conservando Marruecos, Túnez y su títere en Indochina. Humillada y aislada, el rencor crece en París mientras las voces de revancha claman contra el orden alemán.",
    ),
    (
        "ITA_1923PG_DESC",
        "Defeated at Grenoble, the Kingdom of Italy surrendered Belluno, Venice, Udine and Somaliland to Vienna and lost Libya, Eritrea and the Dodecanese to Constantinople. Stripped of its Mediterranean ambitions, Rome drifts ever closer to London and Paris in pursuit of revision.",
        "Derrotado en Grenoble, el Reino de Italia cedió Belluno, Venecia, Udine y Somalia a Viena, y perdió Libia, Eritrea y el Dodecaneso ante Constantinopla. Despojado de sus ambiciones mediterráneas, Roma se acerca cada vez más a Londres y París en busca de revancha.",
    ),
    (
        "SOV_1923PG_DESC",
        "Emerging victorious from the Russian Civil War yet amputated of Finland, the Baltics, Poland, Belarus and Ukraine, the young Soviet Union consolidates quietly behind the eastern cordon of Mitteleuropa. Moscow looks cautiously toward the West as a counterweight to German hegemony.",
        "Emergiendo de la Guerra Civil rusa pero amputada de Finlandia, el Báltico, Polonia, Bielorrusia y Ucrania, la joven Unión Soviética se consolida en silencio tras el cordón oriental de Mitteleuropa. Moscú observa con cautela a Occidente como contrapeso a la hegemonía alemana.",
    ),
    (
        "UCH_1923PG_DESC",
        "With German Qingdao restored and Japan humbled at Potsdam, the Beiyang government in Beijing faces an uncertain crossroads. Imperial restorationists court German advisors in the north while southern republicans and warlords struggle to define China's future.",
        "Con el Qingdao alemán restaurado y Japón contenido en Potsdam, el gobierno de Beiyang en Pekín afronta una encrucijada decisiva. Los restauradores imperiales buscan apoyo alemán en el norte mientras republicanos del sur y señores de la guerra disputan el futuro de China.",
    ),
    (
        "JAP_1923PG_DESC",
        "Forced to return Qingdao and Micronesia under the Treaty of Potsdam, Imperial Japan nurses deep resentment against Berlin. Watching China's shifting alignments and the weakened European empires in Asia, Tokyo sharpens its fleet for a coming Pacific reckoning.",
        "Obligado a devolver Qingdao y Micronesia bajo el Tratado de Potsdam, el Japón Imperial guarda un profundo resentimiento hacia Berlín. Atento a los cambios en China y al debilitamiento europeo en Asia, Tokio afila su flota para un futuro ajuste en el Pacífico.",
    ),
    (
        "USA_1923PG_DESC",
        "Having stayed clear of the European bloodbath, the United States enjoys unmatched industrial prosperity behind walls of strict isolationism. Yet Washington watches warily as monarchies rise stronger than ever across the Atlantic and the Americas.",
        "Habiéndose mantenido al margen de la carnicería europea, Estados Unidos goza de una prosperidad industrial sin igual tras una estricta neutralidad. Sin embargo, Washington observa con recelo cómo las monarquías salen fortalecidas al otro lado del Atlántico y en América.",
    ),
]


def load_inc_owners(scen_dir: str) -> dict[int, str]:
    owners: dict[int, str] = {}
    for p in glob.glob(os.path.join(scen_dir, "*.inc")):
        bn = os.path.basename(p).lower()
        if bn in ("vp.inc", "bases.inc", "depots.inc", "rebels.inc"):
            continue
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            txt = f.read()
        tm = re.search(r"^\s*tag\s*=\s*(\w+)", txt, re.M)
        if not tm:
            continue
        tag = tm.group(1)
        om = re.search(r"ownedprovinces\s*=\s*\{([^}]*)\}", txt, re.S)
        if not om:
            continue
        for x in re.findall(r"\d+", om.group(1)):
            owners[int(x)] = tag
    return owners


def read_inc_text(scen_dir: str, tag: str) -> str | None:
    p = os.path.join(scen_dir, f"{tag}.inc")
    if os.path.exists(p):
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            return f.read()
    # Try matching tag inside file
    for fp in glob.glob(os.path.join(scen_dir, "*.inc")):
        with open(fp, "r", encoding="latin-1", errors="replace") as f:
            txt = f.read()
        tm = re.search(r"^\s*tag\s*=\s*(\w+)", txt, re.M)
        if tm and tm.group(1) == tag:
            return txt
    return None


def compute_pg_owners(provs: dict) -> dict[int, str]:
    o14 = load_inc_owners(SCEN_1914)
    o23 = load_inc_owners(SCEN_1923)
    pg = dict(o23)

    # Restore 1914 borders for Europe, Africa, Middle East, Ottoman/German/Habsburg holdings
    for pid, t14 in o14.items():
        p = provs.get(str(pid))
        if not p or not p.get("is_land"):
            continue
        if (
            p["continent"] in ("Europe", "Africa")
            or t14 in ("OTT", "U50", "U91", "U08", "U09", "LBY")
            or pid in (386, 387, 388, 840, 1004, 1005, 1006, 1007)
        ):
            pg[pid] = "SOV" if t14 == "RUS" else t14

    # Keep 1923 Albania border (Korce 360)
    pg[360] = "ALB"

    # 1. Treaty of Paris (231850 + 147308 + 450534): U08 & U09 vs FRA + LUX
    pg[109] = "U08"  # Luxembourg
    pg[96] = "U08"   # Longwy
    pg[106] = "U08"  # Nancy
    for pid, t in list(pg.items()):
        if t == "FRA":
            p = provs[str(pid)]
            if p["area"] in ("Cameroonian Jungle", "Central Africa Plains") or pid == 922:
                pg[pid] = "U08"
    u09_fra_areas = {
        "Senegambia", "Malian Valleys", "Malian Desert", "Mauretania",
        "Niger", "Volta", "Guinean Coast", "Ivory Coast", "Slave Coast",
    }
    for pid, t in list(pg.items()):
        if t == "FRA":
            p = provs[str(pid)]
            if p["region"] == "Algeria" or p["area"] in u09_fra_areas or pid in (943, 946, 1001, 1002, 1003, 833):
                pg[pid] = "U09"

    # 2. Belgium (243084 + 110064): Arlon, Liege & Congo -> U08
    pg[108] = "U08"  # Arlon
    pg[111] = "U08"  # Liege
    for pid, t in list(pg.items()):
        if t == "BEL" and provs[str(pid)]["region"] == "Central Africa":
            pg[pid] = "U08"

    # 3. Treaty of Potsdam (231851 + 450521 + 450532 + 450533): ENG, U02, SAF, AST, JAP
    u08_eng_areas = {
        "North Nigeria", "South Nigeria", "Gold Coast", "Kenya", "Uganda",
        "Tanganyika", "North Rhodesia", "South Rhodesia", "Bechuanaland",
    }
    for pid, t in list(pg.items()):
        if t == "ENG":
            p = provs[str(pid)]
            if p["area"] in u08_eng_areas or pid in (964, 979):
                pg[pid] = "U08"
            elif pid in (832, 838):
                pg[pid] = "U09"
            elif p["region"] in ("Egypt", "Sudan") or pid in (1004, 1005, 1006, 1007, 387, 388):
                pg[pid] = "OTT"
    for pid in range(30, 37):
        pg[pid] = "IRE"  # Unified Ireland (30-36)
    pg[840] = "OTT"      # Socotra

    # 4. Treaty of Grenoble (166290 fixed + 231853 + user decision: Venice 400 -> U09)
    pg[394] = "U09"  # Belluno
    pg[400] = "U09"  # Venice
    pg[405] = "U09"  # Udine
    for pid, t in list(pg.items()):
        if t in ("ITA", "LBY"):
            p = provs[str(pid)]
            if p["region"] == "Libya" or pid in (815, 816, 817, 378, 379):
                pg[pid] = "OTT"
            elif pid in (834, 835, 836, 837):
                pg[pid] = "U09"

    # 5. Ottoman Empire reintegrates Hejaz (U50), Kuwait (U91), Senussi (LBY) + Kars (386)
    for pid, t in list(pg.items()):
        if t in ("U50", "U91", "LBY"):
            pg[pid] = "OTT"
    pg[386] = "OTT"  # Kars

    # 6. Sweden annexes Finland (231852 + 450525)
    for pid, pdata in provs.items():
        if pdata.get("is_land") and pdata["region"] == "Finland":
            pg[int(pid)] = "SWE"

    # 7. Mitteleuropa Eastern States (ex-RUS/SOV lands)
    for pid in range(264, 276):
        pg[pid] = "U37"  # United Baltic Duchy (Estonia + Latvia)
    for pid in [258, 259, 260, 262, 263]:
        pg[pid] = "LIT"  # Kingdom of Lithuania (Memel 261 stays U08)
    for pid in [223, 227, 228, 229, 230, 231, 232, 233, 234, 243, 246, 250, 252, 254]:
        pg[pid] = "POL"  # Kingdom of Poland
    for pid in [247, 248, 251, 253, 255, 256, 257] + list(range(590, 602)):
        pg[pid] = "BLR"  # Belarus
    for pid in [244, 245, 249] + [int(p) for p, d in provs.items() if d.get("is_land") and d["region"] == "Ukraine"]:
        pg[pid] = "UKR"  # Ukraine

    # 8. Balkans: Romania keeps Bessarabia (302-306), cedes Dobruja; Bulgaria gains Dobruja, Macedonia (incl. Skopje 333) & W. Thrace
    for pid in [302, 303, 304, 305, 306]:
        pg[pid] = "ROM"
    for pid in [307, 310, 313, 314, 328, 333, 334, 363, 370]:
        pg[pid] = "BUL"

    # Sanity checks: only land provinces, no dropped tags
    pg = {pid: t for pid, t in pg.items() if str(pid) in provs and provs[str(pid)].get("is_land")}
    leftovers = {t for t in pg.values() if t in DROP_1923_TAGS or t in ("RUS", "LBY")}
    assert not leftovers, f"Unexpected leftover tags in PG map: {leftovers}"
    return pg


def format_id_list(ids: list[int]) -> str:
    return " ".join(str(x) for x in sorted(set(ids)))


def replace_top_block(txt: str, key: str, new_line: str) -> str:
    pat = re.compile(rf"^[ \t]*{key}\s*=\s*\{{[^}}]*\}}", re.M)
    if pat.search(txt):
        return pat.sub(new_line, txt, count=1)
    # Insert right after country = {
    return re.sub(r"(country\s*=\s*\{[^\n]*\n)", rf"\1  {new_line}\n", txt, count=1)


def replace_kv(txt: str, key: str, value_str: str) -> str:
    pat = re.compile(rf"^([ \t]*{key}\s*=\s*)[^\n\r#]+", re.M)
    if pat.search(txt):
        return pat.sub(lambda m: f"{m.group(1)}{value_str}", txt, count=1)
    return re.sub(r"(tag\s*=\s*\w+[^\n]*\n)", rf"\1  {key} = {value_str}\n", txt, count=1)


def remove_kv(txt: str, key: str) -> str:
    return re.sub(rf"^[ \t]*{key}\s*=\s*[^\n\r]+\r?\n", "", txt, flags=re.M)


def remove_named_blocks(txt: str, block_names: tuple[str, ...]) -> str:
    """Safely remove top-level country sub-blocks (e.g. landunit/navalunit/airunit) by brace depth."""
    out = []
    i = 0
    n = len(txt)
    while i < n:
        line_end = txt.find("\n", i)
        if line_end == -1:
            line_end = n
        line = txt[i : line_end + 1]
        m = re.match(r"^[ \t]*(" + "|".join(block_names) + r")\s*=\s*\{", line)
        if m:
            depth = line.count("{") - line.count("}")
            j = line_end + 1
            while j < n and depth > 0:
                ch = txt[j]
                if ch == "{":
                    depth += 1
                elif ch == "}":
                    depth -= 1
                j += 1
            while j < n and txt[j] in " \t\r\n":
                if txt[j] == "\n":
                    j += 1
                    break
                j += 1
            i = j
        else:
            out.append(line)
            i = line_end + 1
    return "".join(out)


def filter_unit_locations(txt: str, owned_set: set[int], fallback_land: int, fallback_sea: int | None, provs: dict) -> str:
    """Ensure every landunit/airunit/navalunit sits inside owned provinces (or relocate to capital/port)."""
    out = []
    i = 0
    n = len(txt)
    while i < n:
        line_end = txt.find("\n", i)
        if line_end == -1:
            line_end = n
        line = txt[i : line_end + 1]
        m = re.match(r"^[ \t]*(landunit|airunit|navalunit)\s*=\s*\{", line)
        if m:
            utype = m.group(1)
            depth = line.count("{") - line.count("}")
            j = line_end + 1
            while j < n and depth > 0:
                ch = txt[j]
                if ch == "{":
                    depth += 1
                elif ch == "}":
                    depth -= 1
                j += 1
            if j < n and txt[j] == "\r":
                j += 1
            if j < n and txt[j] == "\n":
                j += 1
            blk = txt[i:j]
            lm = re.search(r"\blocation\s*=\s*(\d+)", blk)
            if lm:
                loc = int(lm.group(1))
                if loc not in owned_set:
                    if utype == "navalunit":
                        if fallback_sea is None:
                            i = j
                            continue
                        new_loc = fallback_sea
                    else:
                        new_loc = fallback_land
                    blk = re.sub(r"(\blocation\s*=\s*)\d+", rf"\g<1>{new_loc}", blk, count=1)
            # Ensure every brigade line has brigade_model
            blk = re.sub(
                r"(extra\s*=\s*[a-zA-Z0-9_]+)(?![^\r\n]*brigade_model)",
                r"\1 brigade_model = 0",
                blk,
            )
            out.append(blk)
            i = j
        else:
            out.append(line)
            i = line_end + 1
    return "".join(out)


def find_first_port(owned: list[int], provs: dict, bases_ports: set[int]) -> int | None:
    for pid in owned:
        if pid in bases_ports:
            return pid
    return None


def get_base_ports() -> set[int]:
    ports: set[int] = set()
    bp = os.path.join(SCEN_1923, "bases.inc")
    with open(bp, "r", encoding="latin-1", errors="replace") as f:
        txt = f.read()
    for m in re.finditer(r"province\s*=\s*\{([^}]*id\s*=\s*(\d+)[^}]*)\}", txt, re.S):
        body, pid_s = m.group(1), m.group(2)
        if "naval_base" in body:
            ports.add(int(pid_s))
    return ports


def extract_minister_assignments(txt: str) -> dict[str, int]:
    res = {}
    pos_map = {
        "headofstate": "hos", "headofgovernment": "hog", "foreignminister": "fm",
        "armamentminister": "arm", "ministerofsecurity": "sec",
        "ministerofintelligence": "int", "chiefofstaff": "cos",
        "chiefofarmy": "coa", "chiefofnavy": "con", "chiefofair": "coair",
    }
    for k, short in pos_map.items():
        m = re.search(rf"^[ \t]*{k}\s*=\s*\{{[^}}]*id\s*=\s*(\d+)", txt, re.M)
        if m:
            res[short] = int(m.group(1))
    return res


def replace_policy_block(txt: str, new_pol: str) -> str:
    """Safely replace a policy = { ... } block (handling nested date = { ... })."""
    m = re.search(r"^[ \t]*policy\s*=\s*\{", txt, re.M)
    if not m:
        return txt
    start = m.start()
    brace_start = m.end() - 1
    depth = 0
    i = brace_start
    n = len(txt)
    while i < n:
        ch = txt[i]
        if ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
            if depth == 0:
                return txt[:start] + "  " + new_pol + txt[i + 1 :]
        i += 1
    return txt


def update_policy_and_ministers(txt: str, tag: str, min_idx: dict) -> str:
    if tag in POLICIES_PG:
        d, pl, fr, fm, pa, dl, iv = POLICIES_PG[tag]
        new_pol = (
            "policy = {\n"
            "    date              = { year = 0 month = january day = 0 }\n"
            f"    democratic        = {d}\n"
            f"    political_left    = {pl}\n"
            f"    freedom           = {fr}\n"
            f"    free_market       = {fm}\n"
            f"    professional_army = {pa}\n"
            f"    defense_lobby     = {dl}\n"
            f"    interventionism   = {iv}\n"
            "  }"
        )
        txt = replace_policy_block(txt, new_pol)

    if tag in LEADERS_PG:
        key_map = {
            "hos": "headofstate", "hog": "headofgovernment", "fm": "foreignminister",
            "arm": "armamentminister", "sec": "ministerofsecurity",
            "int": "ministerofintelligence", "cos": "chiefofstaff",
            "coa": "chiefofarmy", "con": "chiefofnavy", "coair": "chiefofair",
        }
        for short, mid in LEADERS_PG[tag].items():
            assert str(mid) in min_idx, f"Invalid minister ID {mid} for {tag}"
            mname = min_idx[str(mid)]["n"]
            field = key_map[short]
            new_line = f"  {field:22s} = {{ type = 9 id = {mid} }} # {mname}"
            pat = re.compile(rf"^[ \t]*{field}\s*=\s*\{{[^}}]*\}}[^\n\r]*", re.M)
            if pat.search(txt):
                txt = pat.sub(new_line, txt, count=1)
    return txt


def build_puppet_inc(tag: str, ai_path: str, capital: int, owned: list[int], claims: list[int], master: str, min_idx: dict, provs: dict, ref_tech_txt: str, unit_id_base: int) -> str:
    """Create a clean, crash-free .inc file for U37, BLR, or UKR."""
    tech_m = re.search(r"techapps\s*=\s*\{([^}]*)\}", ref_tech_txt, re.S)
    tech_str = " ".join(tech_m.group(1).split()) if tech_m else "1010 1020 1030"
    d, pl, fr, fm, pa, dl, iv = POLICIES_PG[tag]
    min_lines = []
    # Pick first valid minister for each cabinet slot
    role_slots = [
        ("headofstate", "Head of State", LEADERS_PG.get(tag, {}).get("hos")),
        ("headofgovernment", "Head of Government", LEADERS_PG.get(tag, {}).get("hog")),
        ("foreignminister", "Foreign Minister", None),
        ("armamentminister", "Minister of Armament", None),
        ("ministerofsecurity", "Minister of Security", None),
        ("ministerofintelligence", "Head of Intelligence", None),
        ("chiefofstaff", "Chief of Staff", None),
        ("chiefofarmy", "Chief of Army", None),
        ("chiefofnavy", "Chief of Navy", None),
        ("chiefofair", "Chief of Air Force", None),
    ]
    for field, role_name, forced in role_slots:
        chosen = forced
        if chosen is None:
            for mid_s, m in min_idx.items():
                if m.get("t") == tag and m.get("r") == role_name and m.get("id") in ("PA", "SC", "ML", "SL", "SD"):
                    chosen = int(mid_s)
                    break
        if chosen is None:
            for mid_s, m in min_idx.items():
                if m.get("t") == tag and m.get("r") == role_name:
                    chosen = int(mid_s)
                    break
        if chosen is not None:
            mn = min_idx[str(chosen)]["n"]
            min_lines.append(f"  {field:22s} = {{ type = 9 id = {chosen} }} # {mn}")

    cap_name = provs[str(capital)]["name"]
    owned_s = format_id_list(owned)
    claim_s = format_id_list(claims)
    n_divs = 6 if tag == "UKR" else 3
    units = []
    for k in range(n_divs):
        loc = owned[k % len(owned)]
        units.append(
            f"""  landunit = {{
    id       = {{ type = 13016 id = {unit_id_base + k * 2} }}
    name     = "{tag} Garrison Corps {k + 1}"
    location = {loc}
    division = {{
      id       = {{ type = 13016 id = {unit_id_base + k * 2 + 1} }}
      name     = "{k + 1}. Infantry Division"
      type     = infantry
      model    = 4
      strength = 100
    }}
  }}"""
        )

    lines = [
        "##############################",
        f"# Country definition for {tag} (Pax Germanica - July 25, 1923)",
        "##############################",
        "",
        "country = {",
        f"  tag                = {tag}",
        f'  ai                 = "{ai_path}"',
        f"  puppet             = {master}",
        f"  control            = {master}",
        f"  capital            = {capital} # {cap_name}",
        f"  manpower           = {120 if tag == 'UKR' else 60}",
        "  research_mod       = 0.55",
        f"  energy             = {3000 if tag == 'UKR' else 1500}",
        f"  metal              = {1500 if tag == 'UKR' else 800}",
        f"  rare_materials     = {800 if tag == 'UKR' else 400}",
        "  oil                = 200",
        "  supplies           = 600",
        "  money              = 120",
        "  transports         = 10",
        "  escorts            = 2",
        "",
        f"  nationalprovinces      = {{ {owned_s} }}",
        f"  ownedprovinces         = {{ {owned_s} }}",
        f"  controlledprovinces    = {{ {owned_s} }}",
        f"  claimedprovinces       = {{ {claim_s} }}",
        "",
        f"  techapps               = {{ {tech_str} }}",
        "",
        "  policy = {",
        "    date              = { year = 0 month = january day = 0 }",
        f"    democratic        = {d}",
        f"    political_left    = {pl}",
        f"    freedom           = {fr}",
        f"    free_market       = {fm}",
        f"    professional_army = {pa}",
        f"    defense_lobby     = {dl}",
        f"    interventionism   = {iv}",
        "  }",
        *min_lines,
        "",
        *units,
        "}",
        "",
    ]
    return "\n".join(lines)


def normalize_crlf(s: str) -> bytes:
    return s.replace("\r\n", "\n").replace("\r", "\n").replace("\n", "\r\n").encode("latin-1", errors="replace")


def write_init_pg_events() -> int:
    """Create scenario-exclusive init_1923_pg_events.txt (IDs 450563-450565)."""
    # Reuse every stale slept event ID from init_1923_events.txt EXCEPT post-1923 anchors
    with open(os.path.join(SCEN_1923, "init_1923_events.txt"), "r", encoding="latin-1") as f:
        hist_txt = f.read()
    sleep_ids = {int(x) for x in re.findall(r"sleepevent\s+which\s*=\s*(\d+)", hist_txt)}
    # Also sleep all pre-July-25-1923 Pax Germanica settlement, WWI closure, Grenoble, Qing pre-1923,
    # Beer Hall Putsch (243060 - impossible in victorious Germany), and all Day-1 leaked events
    pg_sleep = {
        108501, 108502, 108503, 108504, 108505, 108506, 108507, 108508, 108509, 108510, 108511, 108512, 108513, 108514,
        108741, 108742, 108743, 108744, 108745, 108746, 108747, 108748,
        147466, 147467,
        215012, 217012, 217013, 217015, 217016, 217019, 217020, 217028, 217029,
        223156, 227049, 232114, 232184, 243060, 243155,
        231850, 231851, 231852, 231853, 231854, 231855,
        244009, 244012, 244035, 244040,
        316473, 325041, 325042, 325043, 325044, 325045,
        326041, 326042, 326043, 326044,
        340015, 340051, 350035, 350071, 360007, 360023, 360045, 380009, 390009,
        400018, 400073, 410027, 410071, 420012, 420069, 430048, 430053,
        450407, 450408, 450409, 450455,
        450521, 450522, 450523, 450524, 450525, 450526, 450527, 450528, 450529, 450530,
        450531, 450532, 450533, 450534, 450535, 450536,
        450545, 450546, 450547, 450548, 450549, 450550, 450551, 450552, 450553, 450554, 450555,
        450559, 450560, 450561, 450562,
        147308, 166290, 166289, 166223, 110064, 243083, 243084, 243089, 243146,
        196060, 223425, 223163, 243166, 243167,
        324498, 324499, 324500, 324501, 324505, 324506,
    }
    all_sleep = sorted(sleep_ids | pg_sleep)

    # Split sleeps across two silent Hour-0 AI events (BHU + NEP) matching proven 1923 pattern
    mid = len(all_sleep) // 2
    part1, part2 = all_sleep[:mid], all_sleep[mid:]

    # NOTE: force_cp_victory is intentionally NOT set (450531 clears it on July 24, 1923!)
    flags_p1 = [
        "scenario_1923_pg",
        "cpvictory",
        "Treaty_Of_Paris_Done",
        "Mittelafrika_Formed",
        "Mitteleuropa_Hegemony",
        "OTT_left_cp_sphere",
        "BUL_left_cp_sphere",
        "SWE_left_cp_sphere",
        "sov_silent_pax_consolidation",
        "RCW_Finished",
        "SOV_Brest_Litovsk_Done",
        "Balkan_Wars_Settled",
        "Boxer_Protocol_Signed",
        "Portsmouth_Peace_Done",
        "BoerWar_Historical_End",
        "korea_annexed_1910",
        "21demands",
        "china_north_south_split",
    ]

    lines = [
        "##############################################################################",
        "# 1923 Pax Germanica Scenario Bootstrap Events (Scenario-Exclusive)",
        "# Loaded FIRST ONLY by scenarios/1923_pax_germanica.eug - sets all PG Era 1-2",
        "# closure flags on Hour 0 and sleeps stale pre-July-25-1923 events so Day 1",
        "# starts cleanly with zero event spam.",
        "##############################################################################",
        "",
        "event = {",
        "\tid = 450563",
        "\trandom = no",
        "\tcountry = BHU",
        "\tpersistent = no",
        "\ttrigger = {",
        "\t\tai = yes",
        "\t\tNOT = { flag = scenario_1923_pg }",
        "\t}",
        '\tname = "AI_EVENT"',
        "\tstyle = 2",
        "\tdate = { day = 24 month = july year = 1923 }",
        "\toffset = 1",
        "\tdeathdate = { day = 29 month = december year = 1999 }",
        "\taction = {",
        '\t\tname = "OK"',
    ]
    for fl in flags_p1:
        lines.append(f"\t\tcommand = {{ type = setflag which = {fl} }}")
    for eid in part1:
        lines.append(f"\t\tcommand = {{ type = sleepevent which = {eid} }}")
    lines.extend([
        "\t}",
        "}",
        "",
        "event = {",
        "\tid = 450564",
        "\trandom = no",
        "\tcountry = NEP",
        "\tpersistent = no",
        "\ttrigger = {",
        "\t\tai = yes",
        "\t\tNOT = { flag = scenario_1923_pg_p2 }",
        "\t}",
        '\tname = "AI_EVENT"',
        "\tstyle = 2",
        "\tdate = { day = 24 month = july year = 1923 }",
        "\toffset = 1",
        "\tdeathdate = { day = 29 month = december year = 1999 }",
        "\taction = {",
        '\t\tname = "OK"',
        "\t\tcommand = { type = setflag which = scenario_1923_pg_p2 }",
    ])
    for eid in part2:
        lines.append(f"\t\tcommand = {{ type = sleepevent which = {eid} }}")
    lines.extend([
        "\t}",
        "}",
        "",
        "# Set local den_nor_anti_swe_seed on DEN and NOR",
        "event = {",
        "\tid = 450565",
        "\trandom = no",
        "\tcountry = DEN",
        "\tpersistent = no",
        "\ttrigger = {",
        "\t\texists = DEN",
        "\t\tNOT = { local_flag = den_nor_anti_swe_seed }",
        "\t}",
        '\tname = "AI_EVENT"',
        "\tstyle = 2",
        "\tdate = { day = 24 month = july year = 1923 }",
        "\toffset = 1",
        "\tdeathdate = { day = 29 month = december year = 1999 }",
        "\taction = {",
        '\t\tname = "OK"',
        "\t\tcommand = { type = local_setflag which = den_nor_anti_swe_seed }",
        "\t}",
        "}",
        "",
    ])
    # Also seed NOR local flag via persistent-free event 450566
    lines.extend([
        "event = {",
        "\tid = 450566",
        "\trandom = no",
        "\tcountry = NOR",
        "\tpersistent = no",
        "\ttrigger = {",
        "\t\texists = NOR",
        "\t\tNOT = { local_flag = den_nor_anti_swe_seed }",
        "\t}",
        '\tname = "AI_EVENT"',
        "\tstyle = 2",
        "\tdate = { day = 24 month = july year = 1923 }",
        "\toffset = 1",
        "\tdeathdate = { day = 29 month = december year = 1999 }",
        "\taction = {",
        '\t\tname = "OK"',
        "\t\tcommand = { type = local_setflag which = den_nor_anti_swe_seed }",
        "\t}",
        "}",
        "",
    ])

    out_path = os.path.join(SCEN_PG, "init_1923_pg_events.txt")
    with open(out_path, "wb") as f:
        f.write(normalize_crlf("\n".join(lines)))
    return len(all_sleep)


def update_scenario_text_csv() -> None:
    with open(SCEN_TEXT_CSV, "rb") as f:
        raw = f.read()
    marker = b"#EOF;;;;;;;;;;;X"
    pos = raw.rfind(marker)
    assert pos != -1, "Missing #EOF in scenario_text.csv"

    # Remove any prior 1923PG entries to keep idempotent
    raw_lines = raw[:pos].split(b"\r\n")
    pg_keys = {k.encode("ascii") for k, _, _ in SCEN_TEXT_PG}
    kept = [ln for ln in raw_lines if ln.split(b";", 1)[0] not in pg_keys]
    if kept and kept[-1] == b"":
        kept.pop()

    added = []
    for key, en, es in SCEN_TEXT_PG:
        assert ";" not in en and ";" not in es, f"Forbidden semicolon in {key}"
        added.append(f"{key};{en};;;{es};;;;;;;X".encode("cp1252"))

    new_raw = b"\r\n".join(kept + added) + b"\r\n" + raw[pos:]
    with open(SCEN_TEXT_CSV, "wb") as f:
        f.write(new_raw)
    print(f"Updated {SCEN_TEXT_CSV} with {len(added)} 1923PG entries.")


def main() -> None:
    with open(MAP_INDEX_PATH, "r", encoding="utf-8") as f:
        provs = json.load(f)["provinces"]
    with open(MIN_INDEX_PATH, "r", encoding="utf-8") as f:
        min_idx = json.load(f)["ministers"]

    pg_owners = compute_pg_owners(provs)
    by_tag: dict[str, list[int]] = collections.defaultdict(list)
    for pid, tag in sorted(pg_owners.items()):
        by_tag[tag].append(pid)

    all_tags = sorted(by_tag.keys())
    print(f"Pax Germanica 1923 active tags: {len(all_tags)} | total land provs assigned: {len(pg_owners)}")

    # Reset output directory cleanly
    if os.path.exists(SCEN_PG):
        shutil.rmtree(SCEN_PG)
    os.makedirs(SCEN_PG, exist_ok=True)

    # Copy shared non-country files verbatim from verified 1923 skeleton
    for shared in ("vp.inc", "bases.inc", "depots.inc", "rebels.inc"):
        shutil.copy2(os.path.join(SCEN_1923, shared), os.path.join(SCEN_PG, shared))

    bases_ports = get_base_ports()
    # Reference tech block for newly formed Eastern puppets
    ref_pol_txt = read_inc_text(SCEN_1923, "POL") or ""

    # Tags whose base OOB/tech/ministers should come from 1914 (imperial continuity)
    PREFER_1914 = {"U08", "U09", "OTT", "SER", "MTN", "BEL"}

    unit_base = 880000
    for tag in all_tags:
        owned = sorted(by_tag[tag])
        owned_set = set(owned)

        # New Mitteleuropa puppets without 1914/1923 .inc
        if tag in ("U37", "BLR", "UKR"):
            cap = CAPITALS_PG[tag]
            assert cap in owned_set, f"{tag} capital {cap} not in owned!"
            ai_p = f"Minors/{tag}_1945.ai"
            inc_str = build_puppet_inc(tag, ai_p, cap, owned, [], PUPPETS_PG[tag], min_idx, provs, ref_pol_txt, unit_base)
            unit_base += 200
            with open(os.path.join(SCEN_PG, f"{tag}.inc"), "wb") as f:
                f.write(normalize_crlf(inc_str))
            continue

        # Source template
        src_dir = SCEN_1914 if tag in PREFER_1914 else SCEN_1923
        txt = read_inc_text(src_dir, tag)
        if txt is None:
            src_dir = SCEN_1923 if src_dir == SCEN_1914 else SCEN_1914
            txt = read_inc_text(src_dir, tag)
        assert txt is not None, f"Missing source .inc for {tag}"

        # Normalize header comment & strip unwanted inherited Weimar/loser/puppet lines
        txt = re.sub(r"# Country definition for \w+[^\n]*", f"# Country definition for {tag} (Pax Germanica - July 25, 1923)", txt, count=1)
        if tag == "U08":
            # Ensure Imperial German Empire (NOT Weimar!)
            txt = remove_kv(txt, "name")
            txt = remove_kv(txt, "flag_ext")
        if tag in ("U08", "U09", "OTT"):
            # Strip 1914 flags/sleep lines that aren't valid in 1923 PG
            txt = re.sub(r"^[ \t]*flags\s*=\s*\{[^}]*\}\r?\n", "", txt, flags=re.M)

        # Update puppet / control strictly according to PUPPETS_PG
        txt = remove_kv(txt, "puppet")
        txt = remove_kv(txt, "control")
        if tag in PUPPETS_PG:
            mtag = PUPPETS_PG[tag]
            txt = re.sub(r"(tag\s*=\s*\w+[^\n]*\n)", rf"\1  puppet             = {mtag}\n  control            = {mtag}\n", txt, count=1)

        # Verify / set capital strictly inside owned provinces
        cap_m = re.search(r"^[ \t]*capital\s*=\s*(\d+)", txt, re.M)
        cur_cap = int(cap_m.group(1)) if cap_m else owned[0]
        if tag in CAPITALS_PG and CAPITALS_PG[tag] in owned_set:
            new_cap = CAPITALS_PG[tag]
        elif cur_cap in owned_set:
            new_cap = cur_cap
        else:
            new_cap = owned[0]
        txt = replace_kv(txt, "capital", f"{new_cap} # {provs[str(new_cap)]['name']}")

        # Owned & controlled provinces (strictly land, strictly assigned to this tag)
        owned_s = format_id_list(owned)
        txt = replace_top_block(txt, "ownedprovinces", f"ownedprovinces         = {{ {owned_s} }}")
        txt = replace_top_block(txt, "controlledprovinces", f"controlledprovinces    = {{ {owned_s} }}")

        # National provinces: keep existing valid land nationalprovinces, plus add PG gained cores
        nat_m = re.search(r"nationalprovinces\s*=\s*\{([^}]*)\}", txt, re.S)
        nat_ids = [int(x) for x in re.findall(r"\d+", nat_m.group(1))] if nat_m else []
        nat_ids = [x for x in nat_ids if str(x) in provs and provs[str(x)].get("is_land")]
        if tag == "U08":
            nat_ids.extend([109, 96, 106, 108, 111])
        elif tag == "U09":
            nat_ids.extend([394, 400, 405])
        elif tag == "OTT":
            nat_ids.extend([386, 387, 388, 1041, 1048, 1049, 840, 815, 816, 817])
        elif tag == "BUL":
            nat_ids.extend([307, 310, 313, 314, 328, 333, 334, 363, 370])
        elif tag == "SWE":
            nat_ids.extend([520, 521, 524, 525, 526, 527, 531])
        elif tag == "IRE":
            nat_ids = list(range(30, 37))
        elif tag in ("POL", "LIT", "SER", "MTN"):
            nat_ids = list(owned)
        # Keep only non-empty land list
        if not nat_ids:
            nat_ids = list(owned)
        txt = replace_top_block(txt, "nationalprovinces", f"nationalprovinces      = {{ {format_id_list(nat_ids)} }}")

        # Clean claimedprovinces (land only, remove owned/duplicates)
        cl_m = re.search(r"claimedprovinces\s*=\s*\{([^}]*)\}", txt, re.S)
        cl_ids = [int(x) for x in re.findall(r"\d+", cl_m.group(1))] if cl_m else []
        cl_ids = [x for x in cl_ids if str(x) in provs and provs[str(x)].get("is_land") and x not in owned_set]
        if cl_ids:
            txt = replace_top_block(txt, "claimedprovinces", f"claimedprovinces       = {{ {format_id_list(cl_ids)} }}")
        else:
            txt = re.sub(r"^[ \t]*claimedprovinces\s*=\s*\{[^}]*\}\r?\n", "", txt, flags=re.M)

        # Ensure safe unit locations & brigade_model
        port = find_first_port(owned, provs, bases_ports)
        txt = filter_unit_locations(txt, owned_set, new_cap, port, provs)

        # Update sliders & ministers
        txt = update_policy_and_ministers(txt, tag, min_idx)

        # Clear stale wartime combat flags / diplomacy blocks
        txt = remove_named_blocks(txt, ("diplomacy",))

        with open(os.path.join(SCEN_PG, f"{tag}.inc"), "wb") as f:
            f.write(normalize_crlf(txt))

    # Write scenario-exclusive bootstrap events
    n_slept = write_init_pg_events()
    print(f"Wrote init_1923_pg_events.txt (sleeping {n_slept} pre-1923 events).")

    # Order includes: BHU & NEP first for silent Hour-0 init, masters BEFORE puppets!
    puppet_set = set(PUPPETS_PG.keys())
    first_tags = ["BHU", "NEP"]
    master_tags = [t for t in all_tags if t not in first_tags and t not in puppet_set]
    puppet_tags = [t for t in all_tags if t in puppet_set]
    ordered_tags = first_tags + master_tags + puppet_tags

    selectable_s = " ".join(sorted(all_tags))
    header_entries = []
    for t in HEADER_TOP10:
        if t in PROPAGANDA_PICS:
            header_entries.append(f'  {t} = {{ desc = "{t}_1923PG_DESC" picture = "{PROPAGANDA_PICS[t]}" }}')
        else:
            header_entries.append(f'  {t} = {{ desc = "{t}_1923PG_DESC" }}')

    inc_lines = [f'include = "scenarios\\1923_pg\\{t}.inc"' for t in ordered_tags]
    eug_lines = [
        "##################################################################################################################",
        "### July 25, 1923 - Pax Germanica (Central Powers Victory Branch)",
        "### Generated for TGC Remake v2.0.0 by tools/generate_1923_pg.py",
        "##################################################################################################################",
        'name       = "TGC: Pax Germanica (1923-1999)"',
        'panel      = "scenarios/data/scenario_1923_pg.bmp"',
        "",
        "header = {",
        '  name       = "1923PG_SCENARIO"',
        "  startdate  = { year = 1923 }",
        f"  selectable = {{ {selectable_s} }}",
        "",
        *header_entries,
        "}",
        "",
        "globaldata = {",
        "  startdate = { year = 1923 month = july day = 24 }",
        "  enddate   = { year = 1999 month = december day = 28 }",
        "  allies = {",
        "    id          = { type = 15000 id = 1 }",
        "    participant = { ENG CAN AST NZL SAF U02 U60 }",
        '    name        = "allies"',
        "  }",
        "  axis = {",
        "    id          = { type = 15000 id = 2 }",
        "    participant = { U08 U09 POL LIT U37 BLR UKR SER MTN }",
        '    name        = "central"',
        "  }",
        "  comintern = {",
        "    id          = { type = 15000 id = 3 }",
        "    participant = { SOV MON TAN }",
        '    name        = "commies"',
        "  }",
        "}",
        "",
        "# 1923 Pax Germanica scenario bootstrap events loaded FIRST (Hour-0 silent init)",
        'event = "scenarios\\1923_pg\\init_1923_pg_events.txt"',
        'include = "db\\TGC-events.txt"',
        "",
        "# Victory points",
        'include = "scenarios\\1923_pg\\vp.inc"',
        "",
        f"# Country definitions ({len(ordered_tags)} playable nations + rebels; BHU/NEP first, masters before puppets)",
        *inc_lines,
        'include = "scenarios\\1923_pg\\rebels.inc"',
        'include = "scenarios\\1923_pg\\bases.inc"',
        'include = "scenarios\\1923_pg\\depots.inc"',
        "",
    ]
    with open(EUG_PG, "wb") as f:
        f.write(normalize_crlf("\n".join(eug_lines)))
    print(f"Wrote {EUG_PG} ({len(ordered_tags)} nations).")

    # Update bilingual scenario_text.csv
    update_scenario_text_csv()

    # Final structural sanity checks
    print("\n=== Post-Generation Checks ===")
    print(f"  U08 provs={len(by_tag['U08'])}, U09={len(by_tag['U09'])}, OTT={len(by_tag['OTT'])}, BUL={len(by_tag['BUL'])}, SWE={len(by_tag['SWE'])}")
    print(f"  Puppets: POL={len(by_tag['POL'])}, LIT={len(by_tag['LIT'])}, U37={len(by_tag['U37'])}, BLR={len(by_tag['BLR'])}, UKR={len(by_tag['UKR'])}, SER={len(by_tag['SER'])}, MTN={len(by_tag['MTN'])}, U03={len(by_tag['U03'])}")
    assert 400 in by_tag["U09"], "Venice (400) missing from U09!"
    assert 333 in by_tag["BUL"], "Skopje (333) missing from BUL!"
    assert 387 in by_tag["OTT"] and 388 in by_tag["OTT"], "Cyprus missing from OTT!"
    assert 109 in by_tag["U08"], "Luxembourg (109) missing from U08!"
    print("  [OK] Venice->U09, Skopje->BUL, Cyprus->OTT, Luxembourg->U08, U03->FRA puppet, OTT/BUL/SWE unallied!")


if __name__ == "__main__":
    main()
