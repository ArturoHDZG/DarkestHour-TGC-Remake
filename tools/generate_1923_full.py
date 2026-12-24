#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Full Generator for Historical July 25, 1923 Scenario (tools/generate_1923_full.py).

Generates:
  - mod/scenarios/1923.eug
  - mod/scenarios/1923/*.inc (88 countries + rebels + vp + bases + depots)
  - Appends/updates 1923_SCENARIO + all 88 <TAG>_1923_DESC entries in mod/config/scenario_text.csv

All province IDs, port placements, airbases, minister IDs, tech IDs, and AI paths
are validated directly against tools/cache/ and mod/map/Map_1/province.csv.
"""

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
SPEC_PATH = os.path.join(REPO_ROOT, "tools", "cache", "map_1923_spec.json")
MAP_INDEX_PATH = os.path.join(REPO_ROOT, "tools", "cache", "map_index.json")
MIN_INDEX_PATH = os.path.join(REPO_ROOT, "tools", "cache", "ministers_index.json")
TECH_INDEX_PATH = os.path.join(REPO_ROOT, "tools", "cache", "techs_index.json")
PROV_CSV_PATH = os.path.join(MOD_ROOT, "map", "Map_1", "province.csv")
SCEN_TEXT_CSV = os.path.join(MOD_ROOT, "config", "scenario_text.csv")
WORLD_NAMES_CSV = os.path.join(MOD_ROOT, "config", "world_names.csv")

# Countries without minister CSV files (per AGENTS.md)
NO_MINISTER_TAGS = {"U38", "U68", "U69", "UES", "U54", "U65", "UIC", "UPR", "URO"}

# Exact historical capitals (validated inside each country's 1923 owned provinces)
CAPITALS = {
    "U08": 163, "AUS": 195, "HUN": 284, "CZE": 207, "POL": 232, "U06": 181, "YUG": 338,
    "EST": 270, "LAT": 264, "LIT": 262, "FIN": 525, "SOV": 572, "TUR": 1075,
    "IRE": 34, "EGY": 787, "IRQ": 1034, "JOR": 1022, "PAL": 1172, "SYR": 1016,
    "LEB": 1019, "TAN": 1119, "CHI": 1369, "UCH": 1247, "U67": 1214,
    "SAU": 1045, "U50": 1049, "MEX": 1974,
}

# Historical July 1923 country name keys (in world_names.csv / darkest_hour.csv)
COUNTRY_NAME_1923 = {
    "SPA": "SPA_MON",     # Kingdom of Spain (Alfonso XIII, matching 1900/1914)
    "ETH": "ETH_EMP",     # Ethiopian Empire (until fall of Haile Selassie in 1974)
    "ITA": "ITA_MON",     # Kingdom of Italy
    "PER": "PER14",       # Persia (until 1935)
    "SAU": "SAU14",       # Kingdom of Najd (until 1932)
    "SIA": "SIA36",       # Siam (until 1939)
    "U08": "U08_WEIMAR",  # Weimar Republic (until 1933 Hitler event mutates U08 -> GER)
}

# Historical July 1923 flag extensions (verified flag/shield/icon BMPs exist in mod/gfx/map/)
FLAG_EXT_1923 = {
    "U08": "_weimar",
    "SPA": "_14",
    "ETH": "_14",
    "SAU": "_14",
    "SAF": "_14",
}

# Exact historical July 25, 1923 Head of State & Head of Government overrides
# (all IDs verified against tools/cache/ministers_index.json)
HISTORICAL_LEADERS_1923 = {
    "U08": {"hos": 855202, "hog": 855209},  # Friedrich Ebert / Wilhelm Cuno (triggers 243166 -> Stresemann!)
    "SPA": {"hos": 35204, "hog": 35208},    # King Alfonso XIII / Manuel Garcia-Prieto (July 1923)
    "U06": {"hos": 845020, "hog": 845028, "fm": 845021},  # Heinrich Sahm / Bernardo Attolico
    "TUR": {"hos": 45001, "hog": 45002, "fm": 45003, "arm": 45027, "sec": 45088, "int": 45006, "cos": 45007, "coa": 45089, "con": 45009, "coair": 45010},
    "SOV": {"hos": 30096, "hog": 30097},    # Mikhail Kalinin / Vladimir Lenin
    "ENG": {"hos": 10211, "hog": 10216},    # George V / Stanley Baldwin
    "FRA": {"hos": 5309, "hog": 5291},      # Alexandre Millerand / Raymond Poincare
    "ITA": {"hos": 25001, "hog": 25002},    # Vittorio Emanuele III / Benito Mussolini
    "USA": {"hos": 240332, "hog": 240301},  # Warren G. Harding (dies Aug 2, 1923 -> Coolidge)
    "JAP": {"hos": 50286, "hog": 50264},    # Emperor Yoshihito (Taisho) / Kato Tomosaburo
    "POL": {"hos": 60172, "hog": 60208},    # Stanislaw Wojciechowski / Wincenty Witos
    "CZE": {"hos": 120141, "hog": 120139},  # Tomas Masaryk / Antonin Svehla
    "YUG": {"hos": 100086},                 # King Alexander I
    "AUS": {"hos": 115131, "hog": 115127},  # Michael Hainisch / Ignaz Seipel
    "HUN": {"hos": 105156, "hog": 105166},  # Miklos Horthy / Istvan Bethlen
    "EST": {"hos": 130001, "hog": 130002},  # Konstantin Pats
    "LAT": {"hos": 135111},                 # Janis Cakste
    "LIT": {"hos": 140001, "hog": 140121, "fm": 140038},
    "FIN": {"hos": 145015, "hog": 145024, "cos": 145102, "coa": 145107},
    "IRE": {"hos": 125145, "hog": 125024},  # Timothy Healy / W.T. Cosgrave
    "EGY": {"hos": 340001, "hog": 340119},  # Fuad I / Yahya Ibrahim Pasha
    "IRQ": {"hos": 365160, "hog": 365026},  # Faisal I / Nuri as-Said
    "JOR": {"hos": 370001},                 # Emir Abdullah I
    "PAL": {"hos": 510012, "hog": 510016},  # Sir Herbert Samuel / Plumer
    "SYR": {"hos": 430012, "hog": 430066},  # Hassim al-Atassi
    "LEB": {"hos": 375001, "hog": 375002},  # Emile Edde / Ayoub Thabet
    "TAN": {"hos": 435016, "hog": 435017},  # Donduk Kuular / Buyan-Badyrgy Mongush
    "CHI": {"hos": 55300, "hog": 55002},    # Sun Zhongshan (Sun Yat-sen) / Tan Yankai
    "UCH": {"hos": 1325039, "hog": 1325002, "fm": 1325015},  # Li Yuanhong / Wellington Koo
    "U67": {"hos": 1150001, "hog": 1150002, "cos": 1150007, "coair": 1150010},  # Zhang Zuolin
    "MEX": {"hos": 170202, "hog": 170206},  # Alvaro Obregon
    "SAU": {"hos": 295001, "hog": 295002, "fm": 295003},  # Abdul Aziz al Saud
    "U50": {"hos": 1065001},                # Hussein bin Ali
}

# Policy sliders for July 1923: (democratic, political_left, freedom, free_market, professional_army, defense_lobby, interventionism)
POLICIES_1923 = {
    "U08": (8, 6, 8, 6, 9, 3, 2),   # Weimar Republic (democratic, small professional Reichsheer)
    "SPA": (7, 4, 7, 6, 6, 5, 3),   # Kingdom of Spain (Alfonso XIII constitutional monarchy, pre-Primo de Rivera)
    "U06": (8, 4, 8, 8, 5, 2, 2),   # Free City of Danzig (League of Nations supervised)
    "ENG": (10, 3, 9, 9, 8, 5, 5),  # Conservative Baldwin ministry
    "FRA": (9, 4, 9, 7, 5, 7, 7),   # Poincare Bloc National (Ruhr occupation)
    "ITA": (2, 2, 3, 5, 6, 8, 8),   # Fascist Italy under Mussolini
    "USA": (10, 2, 10, 10, 7, 3, 1),# Isolationist Harding/Coolidge boom
    "JAP": (6, 3, 5, 6, 7, 7, 6),   # Taisho Democracy / Washington Treaty
    "SOV": (1, 10, 1, 2, 5, 8, 7),  # Early USSR / NEP under Lenin
    "TUR": (4, 5, 5, 5, 7, 7, 4),   # Kemalist Republic of Turkey
    "POL": (7, 4, 7, 6, 6, 8, 6),   # Second Polish Republic
    "CZE": (9, 5, 9, 8, 7, 6, 5),   # Czechoslovak Republic
    "YUG": (4, 3, 5, 5, 5, 7, 5),   # Kingdom of Serbs, Croats & Slovenes
    "AUS": (8, 5, 8, 6, 7, 3, 2),   # First Austrian Republic
    "HUN": (3, 2, 4, 6, 7, 7, 5),   # Horthy Regency
    "EST": (8, 5, 8, 7, 6, 5, 3),
    "LAT": (8, 5, 8, 7, 6, 5, 3),
    "LIT": (7, 4, 7, 6, 6, 6, 4),
    "FIN": (9, 4, 9, 8, 6, 6, 4),
    "IRE": (9, 4, 9, 8, 7, 4, 2),   # Irish Free State
    "EGY": (5, 3, 5, 6, 5, 4, 3),
    "IRQ": (4, 3, 4, 5, 5, 4, 3),
    "JOR": (3, 2, 4, 5, 6, 4, 3),
    "PAL": (4, 4, 5, 6, 6, 4, 3),
    "SYR": (4, 4, 4, 5, 5, 4, 3),
    "LEB": (6, 4, 6, 7, 5, 4, 3),
    "TAN": (1, 9, 2, 2, 4, 5, 4),
    "MON": (1, 9, 2, 2, 4, 6, 4),
    "CHI": (4, 7, 4, 4, 5, 8, 7),   # KMT Canton revolutionary government
    "UCH": (3, 3, 4, 5, 4, 7, 5),   # Beiyang Republic
    "U67": (2, 2, 3, 5, 5, 8, 6),   # Fengtian Clique
    "MEX": (6, 7, 6, 5, 5, 6, 4),   # Obregon post-revolutionary Mexico
    "SAU": (1, 1, 2, 4, 5, 8, 7),   # Expansionist Ibn Saud
    "U50": (2, 2, 3, 5, 4, 6, 5),   # Kingdom of Hejaz
}

# Historical OOB templates for July 25, 1923
# land: list of (unit_type, model, count, optional_brigade)
# naval: list of (unit_type, model, count)
# air: list of (unit_type, model, count)
OOB_1923 = {
    # Versailles-limited Weimar Reichswehr: EXACTLY 7 inf + 3 cav (100,000 men), 0 air, 0 subs, tiny Reichsmarine
    "U08": {
        "land": [("hq", 1, 1, None), ("infantry", 6, 7, None), ("cavalry", 6, 3, None)],
        "naval": [("battleship", 1, 2), ("light_cruiser", 2, 3), ("destroyer", 3, 3)],
        "air": [],
        "mp": 180, "ic_res": (6000, 3000, 1500, 350, 900, 120),
    },
    "ENG": {
        "land": [("hq", 1, 2, None), ("infantry", 6, 12, "artillery"), ("cavalry", 6, 2, None), ("garrison", 3, 4, None)],
        "naval": [("battleship", 5, 6), ("battleship", 4, 6), ("battlecruiser", 2, 3), ("carrier", 0, 2),
                  ("heavy_cruiser", 2, 6), ("light_cruiser", 3, 12), ("destroyer", 4, 14), ("submarine", 2, 6), ("transport", 0, 6)],
        "air": [("interceptor", 5, 3), ("tactical_bomber", 3, 1)],
        "mp": 320, "ic_res": (12000, 6000, 3500, 1800, 1500, 450),
    },
    "FRA": {
        "land": [("hq", 1, 2, None), ("infantry", 6, 24, "artillery"), ("cavalry", 6, 4, None), ("bergsjaeger", 5, 2, None), ("garrison", 3, 4, None)],
        "naval": [("battleship", 4, 6), ("heavy_cruiser", 2, 4), ("light_cruiser", 3, 6), ("destroyer", 3, 8), ("submarine", 2, 4), ("transport", 0, 3)],
        "air": [("interceptor", 5, 2), ("tactical_bomber", 3, 1)],
        "mp": 260, "ic_res": (8500, 4500, 2200, 900, 1200, 260),
    },
    "USA": {
        "land": [("hq", 1, 1, None), ("infantry", 6, 7, "artillery"), ("cavalry", 6, 2, None), ("garrison", 3, 3, None)],
        "naval": [("battleship", 5, 6), ("battleship", 4, 6), ("carrier", 0, 1),
                  ("heavy_cruiser", 2, 6), ("light_cruiser", 3, 10), ("destroyer", 4, 14), ("submarine", 2, 6), ("transport", 0, 5)],
        "air": [("interceptor", 5, 2), ("tactical_bomber", 3, 1)],
        "mp": 450, "ic_res": (22000, 12000, 6000, 6500, 2000, 900),
    },
    "JAP": {
        "land": [("hq", 1, 2, None), ("infantry", 6, 15, "artillery"), ("cavalry", 6, 2, None), ("garrison", 3, 3, None)],
        "naval": [("battleship", 5, 4), ("battleship", 4, 4), ("battlecruiser", 2, 4), ("carrier", 0, 1),
                  ("heavy_cruiser", 2, 6), ("light_cruiser", 3, 10), ("destroyer", 4, 12), ("submarine", 2, 5), ("transport", 0, 5)],
        "air": [("interceptor", 5, 2), ("naval_bomber", 0, 1)],
        "mp": 340, "ic_res": (6000, 3500, 2000, 1100, 1100, 240),
    },
    "ITA": {
        "land": [("hq", 1, 2, None), ("infantry", 6, 16, "artillery"), ("bergsjaeger", 5, 3, None), ("cavalry", 6, 2, None), ("garrison", 3, 3, None)],
        "naval": [("battleship", 4, 5), ("heavy_cruiser", 2, 4), ("light_cruiser", 3, 6), ("destroyer", 3, 8), ("submarine", 2, 4), ("transport", 0, 3)],
        "air": [("interceptor", 5, 2), ("tactical_bomber", 3, 1)],
        "mp": 280, "ic_res": (4500, 2500, 1400, 650, 900, 180),
    },
    "SOV": {
        "land": [("hq", 1, 2, None), ("infantry", 5, 24, None), ("cavalry", 5, 6, None), ("garrison", 3, 4, None)],
        "naval": [("battleship", 3, 2), ("light_cruiser", 2, 2), ("destroyer", 3, 4), ("submarine", 1, 2), ("transport", 0, 1)],
        "air": [("interceptor", 4, 2)],
        "mp": 520, "ic_res": (10000, 5500, 2800, 2200, 1200, 160),
    },
    "POL": {
        "land": [("hq", 1, 1, None), ("infantry", 6, 14, None), ("cavalry", 6, 4, None)],
        "naval": [("destroyer", 3, 1)],
        "air": [("interceptor", 4, 1)],
        "mp": 210, "ic_res": (3500, 1800, 900, 350, 650, 110),
    },
    "CZE": {
        "land": [("hq", 1, 1, None), ("infantry", 6, 10, "artillery"), ("cavalry", 6, 1, None)],
        "naval": [],
        "air": [("interceptor", 4, 1)],
        "mp": 130, "ic_res": (3000, 1800, 900, 250, 600, 120),
    },
    "YUG": {
        "land": [("hq", 1, 1, None), ("infantry", 5, 10, None), ("cavalry", 5, 2, None)],
        "naval": [("light_cruiser", 1, 1), ("destroyer", 2, 2)],
        "air": [],
        "mp": 140, "ic_res": (2200, 1400, 700, 200, 500, 90),
    },
    "ROM": {
        "land": [("hq", 1, 1, None), ("infantry", 5, 11, None), ("cavalry", 5, 2, None)],
        "naval": [("destroyer", 2, 2)],
        "air": [],
        "mp": 150, "ic_res": (2400, 1200, 700, 1200, 500, 90),
    },
    "TUR": {
        "land": [("hq", 1, 1, None), ("infantry", 5, 11, None), ("cavalry", 5, 3, None)],
        "naval": [("battlecruiser", 1, 1), ("light_cruiser", 1, 2), ("destroyer", 2, 2)],
        "air": [],
        "mp": 160, "ic_res": (2000, 1100, 600, 220, 550, 85),
    },
    "GRE": {
        "land": [("infantry", 5, 7, None), ("cavalry", 5, 1, None)],
        "naval": [("heavy_cruiser", 1, 1), ("light_cruiser", 1, 1), ("destroyer", 2, 3), ("transport", 0, 1)],
        "air": [],
        "mp": 95, "ic_res": (1500, 800, 450, 180, 400, 70),
    },
    # Treaty-limited Central Powers minors (Saint-Germain, Trianon, Neuilly)
    "AUS": {"land": [("infantry", 5, 3, None)], "naval": [], "air": [], "mp": 65, "ic_res": (1800, 1000, 500, 150, 350, 75)},
    "HUN": {"land": [("infantry", 5, 3, None), ("cavalry", 5, 1, None)], "naval": [], "air": [], "mp": 75, "ic_res": (1800, 900, 450, 160, 350, 75)},
    "BUL": {"land": [("infantry", 5, 3, None)], "naval": [], "air": [], "mp": 70, "ic_res": (1400, 700, 350, 120, 320, 60)},
    "FIN": {"land": [("infantry", 5, 4, None), ("cavalry", 5, 1, None)], "naval": [("destroyer", 2, 1)], "air": [], "mp": 65, "ic_res": (1500, 900, 500, 150, 350, 75)},
    "EST": {"land": [("infantry", 5, 2, None)], "naval": [("destroyer", 2, 1)], "air": [], "mp": 35, "ic_res": (800, 450, 250, 80, 250, 50)},
    "LAT": {"land": [("infantry", 5, 3, None)], "naval": [], "air": [], "mp": 40, "ic_res": (900, 500, 260, 90, 250, 55)},
    "LIT": {"land": [("infantry", 5, 3, None)], "naval": [], "air": [], "mp": 42, "ic_res": (900, 500, 260, 90, 250, 55)},
    "IRE": {"land": [("infantry", 5, 2, None)], "naval": [], "air": [], "mp": 48, "ic_res": (1100, 600, 300, 100, 280, 65)},
    "U06": {"land": [("garrison", 2, 1, None)], "naval": [], "air": [], "mp": 18, "ic_res": (500, 300, 180, 60, 180, 55)},
    # Warlord China
    "UCH": {"land": [("infantry", 4, 14, None), ("cavalry", 4, 2, None)], "naval": [("light_cruiser", 1, 2)], "air": [], "mp": 420, "ic_res": (2800, 1500, 700, 150, 600, 80)},
    "CHI": {"land": [("infantry", 4, 8, None)], "naval": [("destroyer", 1, 1)], "air": [], "mp": 220, "ic_res": (1800, 900, 450, 120, 450, 75)},
    "U67": {"land": [("infantry", 4, 9, None), ("cavalry", 4, 2, None)], "naval": [], "air": [], "mp": 180, "ic_res": (2200, 1200, 600, 140, 450, 75)},
    # Middle East Mandate Puppets
    "EGY": {"land": [("infantry", 4, 2, None), ("garrison", 2, 1, None)], "naval": [], "air": [], "mp": 90, "ic_res": (1200, 600, 300, 180, 320, 65)},
    "IRQ": {"land": [("infantry", 4, 2, None)], "naval": [], "air": [], "mp": 50, "ic_res": (900, 450, 250, 450, 250, 55)},
    "SYR": {"land": [("infantry", 4, 2, None)], "naval": [], "air": [], "mp": 45, "ic_res": (800, 400, 220, 120, 240, 50)},
    "LEB": {"land": [("garrison", 2, 1, None)], "naval": [], "air": [], "mp": 25, "ic_res": (500, 280, 150, 80, 180, 45)},
    "JOR": {"land": [("cavalry", 4, 1, None)], "naval": [], "air": [], "mp": 25, "ic_res": (500, 250, 120, 60, 180, 40)},
    "PAL": {"land": [("garrison", 2, 1, None)], "naval": [], "air": [], "mp": 30, "ic_res": (600, 320, 160, 80, 200, 50)},
    "TAN": {"land": [("cavalry", 3, 1, None)], "naval": [], "air": [], "mp": 15, "ic_res": (350, 180, 100, 40, 120, 25)},
    "MEX": {"land": [("infantry", 5, 6, None), ("cavalry", 5, 2, None)], "naval": [("destroyer", 2, 1)], "air": [], "mp": 120, "ic_res": (1800, 1000, 500, 900, 420, 80)},
    "SAU": {"land": [("cavalry", 4, 3, None), ("infantry", 3, 1, None)], "naval": [], "air": [], "mp": 45, "ic_res": (600, 300, 150, 120, 250, 45)},
    "U50": {"land": [("cavalry", 3, 2, None)], "naval": [], "air": [], "mp": 25, "ic_res": (450, 220, 120, 60, 180, 35)},
    # Other notable interwar powers (demobilized from 1914)
    "BEL": {"land": [("infantry", 6, 6, None), ("cavalry", 6, 1, None)], "naval": [], "air": [("interceptor", 4, 1)], "mp": 85, "ic_res": (2500, 1400, 800, 200, 450, 110)},
    "HOL": {"land": [("infantry", 5, 5, None), ("garrison", 3, 2, None)], "naval": [("light_cruiser", 2, 2), ("destroyer", 3, 3), ("submarine", 2, 2), ("transport", 0, 2)], "air": [], "mp": 90, "ic_res": (2200, 1200, 900, 600, 450, 120)},
    "SPA": {"land": [("infantry", 5, 10, None), ("cavalry", 5, 2, None)], "naval": [("battleship", 2, 2), ("light_cruiser", 2, 3), ("destroyer", 3, 4), ("transport", 0, 2)], "air": [("interceptor", 4, 1)], "mp": 160, "ic_res": (2600, 1600, 800, 250, 500, 100)},
    "POR": {"land": [("infantry", 5, 4, None), ("garrison", 2, 2, None)], "naval": [("light_cruiser", 1, 1), ("destroyer", 2, 2), ("transport", 0, 1)], "air": [], "mp": 75, "ic_res": (1200, 700, 400, 140, 320, 65)},
    "SWE": {"land": [("infantry", 5, 5, None), ("cavalry", 5, 1, None)], "naval": [("heavy_cruiser", 1, 3), ("destroyer", 3, 3), ("submarine", 1, 2)], "air": [], "mp": 75, "ic_res": (2200, 1800, 700, 200, 400, 100)},
    "NOR": {"land": [("infantry", 5, 3, None)], "naval": [("heavy_cruiser", 1, 1), ("destroyer", 2, 2)], "air": [], "mp": 55, "ic_res": (1400, 800, 400, 160, 300, 80)},
    "DEN": {"land": [("infantry", 5, 2, None)], "naval": [("heavy_cruiser", 1, 1), ("destroyer", 2, 2)], "air": [], "mp": 50, "ic_res": (1300, 700, 380, 140, 300, 80)},
    "SCH": {"land": [("bergsjaeger", 5, 4, None), ("infantry", 5, 2, None)], "naval": [], "air": [], "mp": 65, "ic_res": (1600, 900, 500, 150, 350, 120)},
    "CAN": {"land": [("infantry", 6, 3, None)], "naval": [("light_cruiser", 2, 1), ("destroyer", 3, 2), ("transport", 0, 2)], "air": [], "mp": 95, "ic_res": (3200, 1800, 900, 450, 500, 130)},
    "AST": {"land": [("infantry", 6, 3, None)], "naval": [("light_cruiser", 2, 3), ("destroyer", 3, 3), ("transport", 0, 2)], "air": [], "mp": 80, "ic_res": (2400, 1400, 700, 300, 450, 110)},
    "NZL": {"land": [("infantry", 5, 2, None)], "naval": [("light_cruiser", 2, 1), ("transport", 0, 1)], "air": [], "mp": 40, "ic_res": (1100, 600, 320, 120, 260, 75)},
    "SAF": {"land": [("infantry", 5, 3, None)], "naval": [("transport", 0, 1)], "air": [], "mp": 75, "ic_res": (2000, 1400, 700, 200, 380, 100)},
    "U02": {"land": [("infantry", 5, 10, None), ("cavalry", 5, 2, None), ("garrison", 2, 3, None)], "naval": [("destroyer", 2, 1)], "air": [], "mp": 380, "ic_res": (3000, 1600, 900, 300, 650, 100)},
    "BRA": {"land": [("infantry", 5, 6, None), ("cavalry", 5, 1, None)], "naval": [("battleship", 2, 2), ("light_cruiser", 1, 2), ("destroyer", 2, 3), ("transport", 0, 1)], "air": [], "mp": 180, "ic_res": (2200, 1400, 800, 250, 450, 95)},
    "ARG": {"land": [("infantry", 5, 5, None), ("cavalry", 5, 2, None)], "naval": [("battleship", 2, 2), ("heavy_cruiser", 1, 2), ("destroyer", 2, 3), ("transport", 0, 1)], "air": [], "mp": 130, "ic_res": (2000, 1100, 600, 350, 450, 110)},
    "CHL": {"land": [("infantry", 5, 4, None)], "naval": [("battleship", 3, 1), ("light_cruiser", 1, 2), ("destroyer", 2, 3)], "air": [], "mp": 80, "ic_res": (1600, 1100, 600, 180, 350, 85)},
}

# Tech progression tiers (1923) — only verified IDs from tools/cache/techs_index.json
TIER1_MAJORS = {"ENG", "FRA", "USA", "U08", "JAP", "ITA"}
TIER2_POWERS = {"SOV", "POL", "CZE", "AUS", "HUN", "YUG", "ROM", "TUR", "GRE", "BUL", "BEL", "HOL", "SWE", "NOR", "DEN", "FIN", "EST", "LAT", "LIT", "IRE", "SPA", "POR", "SCH", "CAN", "AST", "NZL", "SAF", "ARG", "BRA", "CHL"}
TIER3_MID = {"U02", "U03", "U60", "MEX", "PER", "SIA", "PRU", "COL", "VEN", "CUB", "URU", "BOL", "ECU", "PAR", "EGY", "IRQ", "SYR", "LEB", "PAL", "JOR", "UCH", "CHI", "U67", "ALB"}


def load_ports_allowed() -> set:
    ports = set()
    with open(PROV_CSV_PATH, encoding="latin-1") as f:
        next(f)
        for line in f:
            cols = line.split(";")
            if len(cols) > 13 and cols[0].isdigit() and cols[12].strip() == "1":
                ports.add(int(cols[0]))
    return ports


def load_1914_inc_map() -> dict:
    """Maps TAG -> parsed raw text & metadata from mod/scenarios/1914/*.inc."""
    out = {}
    for p in sorted(glob.glob(os.path.join(SCEN_1914, "*.inc"))):
        bn = os.path.basename(p).lower()
        if bn in ("bases.inc", "depots.inc", "vp.inc", "rebels.inc"):
            continue
        txt = open(p, encoding="latin-1", errors="ignore").read()
        tm = re.search(r"\btag\s*=\s*(\w+)", txt)
        if not tm:
            continue
        tag = tm.group(1).upper()
        cap_m = re.search(r"\bcapital\s*=\s*(\d+)", txt)
        ai_m = re.search(r'\bai\s*=\s*"([^"]+)"', txt)
        nat_m = re.search(r"nationalprovinces\s*=\s*\{([^}]*)\}", txt, re.S)
        clm_m = re.search(r"claimedprovinces\s*=\s*\{([^}]*)\}", txt, re.S)
        tech_m = re.search(r"techapps\s*=\s*\{([^}]*)\}", txt, re.S)
        pol_m = re.search(r"policy\s*=\s*\{((?:[^{}]|\{[^}]*\})*)\}", txt, re.S)
        pup_m = re.search(r"\bpuppet\s*=\s*(\w+)", txt)
        out[tag] = {
            "path": p,
            "capital": int(cap_m.group(1)) if cap_m else None,
            "ai": ai_m.group(1) if ai_m else None,
            "national": [int(x) for x in re.findall(r"\b\d+\b", nat_m.group(1))] if nat_m else [],
            "claimed": [int(x) for x in re.findall(r"\b\d+\b", clm_m.group(1))] if clm_m else [],
            "techs": [int(x) for x in re.findall(r"\b\d+\b", tech_m.group(1))] if tech_m else [],
            "policy_raw": pol_m.group(1) if pol_m else None,
            "puppet": pup_m.group(1).upper() if pup_m else None,
        }
    return out


def pick_ai_file(tag: str, existing_ai_set: set, prev_ai: str = None) -> str:
    # Prefer existing interwar/1936/1933/1914 AI files inside mod/ai/
    candidates = [
        f"Majors/{tag}/{tag}_1936.ai",
        f"Minors/{tag}_1933.ai",
        f"Minors/{tag}_1936.ai",
        f"Minors/{tag}_1914.ai",
        f"Minors/{tag}_1945.ai",
        f"Minors/{tag}_Imperial.ai",
    ]
    if prev_ai:
        candidates.insert(0, prev_ai.replace("\\", "/"))
    low_map = {a.lower(): a for a in existing_ai_set}
    for c in candidates:
        if c.lower() in low_map:
            return low_map[c.lower()]
    # Fallback: any TAG_*.ai in mod/ai/
    for a in sorted(existing_ai_set):
        if os.path.basename(a).upper().startswith(tag + "_"):
            return a
    return "Generic/default.ai"


def pick_cabinet(tag: str, min_idx: dict, pref_ideo: str = None) -> dict:
    if tag in NO_MINISTER_TAGS:
        return {}
    mins = min_idx["ministers"]
    mids = min_idx["by_tag"].get(tag, [])
    if not mids:
        return {}

    roles = [
        ("headofstate", "Head of State", "hos"),
        ("headofgovernment", "Head of Government", "hog"),
        ("foreignminister", "Foreign Minister", "fm"),
        ("armamentminister", "Minister of Armament", "arm"),
        ("ministerofsecurity", "Minister of Security", "sec"),
        ("ministerofintelligence", "Head of Military Intelligence", "int"),
        ("chiefofstaff", "Chief of Staff", "cos"),
        ("chiefofarmy", "Chief of Army", "coa"),
        ("chiefofnavy", "Chief of Navy", "con"),
        ("chiefofair", "Chief of Air Force", "coair"),
    ]
    overrides = HISTORICAL_LEADERS_1923.get(tag, {})
    cab = {}

    # First resolve HoS ideology if overridden
    if "hos" in overrides and str(overrides["hos"]) in mins:
        pref_ideo = mins[str(overrides["hos"])]["id"]

    for field, role_name, short_k in roles:
        if short_k in overrides and str(overrides[short_k]) in mins:
            mid = int(overrides[short_k])
            cab[field] = (mid, mins[str(mid)]["n"])
            continue
        cands = []
        for mid_s in mids:
            m = mins[str(mid_s)]
            if m["r"] != role_name:
                continue
            sy = m.get("s") or 0
            ey = m.get("e") or 9999
            if sy <= 1923 <= ey:
                mid_i = int(mid_s)
                # Prefer historical IDs (<1,000,000) and matching ideology
                is_gen = 1 if mid_i >= 1500000 else 0
                ideo_mismatch = 0 if (not pref_ideo or m["id"] == pref_ideo) else 1
                cands.append((is_gen, ideo_mismatch, abs(1923 - sy), mid_i, m["n"]))
        if not cands:
            # Relax year check
            for mid_s in mids:
                m = mins[str(mid_s)]
                if m["r"] == role_name:
                    cands.append((0, 0, 0, int(mid_s), m["n"]))
        if cands:
            cands.sort()
            cab[field] = (cands[0][3], cands[0][4])
    return cab


def build_tech_sets(tech_idx: dict) -> dict:
    """Computes clean, verified 1923 techapp sets by national development tier."""
    techs = tech_idx["techs"]
    valid_ids = set(int(k) for k in techs.keys())

    # Verified base WWI + 1921-1923 tech blocks (no mutually exclusive late doctrines)
    base_1914 = {
        1010, 1020, 1030, 1040,  # Inf 1870..1914
        1160, 1170, 1180, 1190,  # Cav 1870..1914
        13060, 13070, 13080, 1310,
        1830, 1910, 1920,        # Mtn/Gar/HQ
        2290, 2300, 2860,        # Art/Eng
        5310, 5600, 5700, 5800, 5080,
        6500, 6510, 6530,        # Early land doctrines
    }
    wwi_land_1918 = {
        1050, 1060,              # Inf 1916, 1918
        1200, 1210,              # Cav 1916, 1918
        1320, 1330, 1840, 1930, 1940, 1950, 1960,
        2310, 2870,              # Art/Eng 1916
        6590, 6600, 6610, 6680, 6620, 6690, 6630, 6640, 6650, 6700, 6660, 6710, 6670,
        5190, 14000, 5610, 5710, 5810, 5820, 14010, 54020, 5316,
    }
    interwar_1923_land = {
        1070, 1220, 1340, 1850, 1560,  # 1921-22 Inf/Cav/Gar/Mar
        2620, 2800, 2010, 2810, 2900, 2630, 2450, 2880, 2910,  # Tanks/AT/AA 1917-21
        5050, 5010, 5326, 5327, 5620,  # Interwar industry 1920-23
    }
    wwi_air_1922 = {
        4500, 4600, 4610, 4740, 4510, 4750, 4800, 4520, 4300, 4530, 4620,
        4310, 4540, 4320, 4550, 4630, 4700, 4760, 4810, 4900,
        27480, 27490, 27500, 27510, 27570, 27520, 9030, 27530, 27540, 27590,
        9020, 27550, 27580, 27560, 27600,
    }
    wwi_naval_1923 = {
        3010, 3020, 3030, 3040, 3050,
        3110, 3120, 3130, 3140,
        3210, 3220, 3230, 3240,
        3310, 3320, 3330,
        3410, 3420, 3430, 3440, 3450, 3456, 3460,
        3510, 3610, 3620, 3630, 3720, 3740, 3810, 3900, 12110, 12120,
        8010, 8020, 8030, 8040, 8050, 8060, 8070, 8080, 8100, 8110, 8120, 8150, 8160, 8200, 8210,
        8500, 8510, 8520, 8550, 8560, 8600, 8610, 8900, 8910, 8920, 8930,
    }

    def filt(s):
        return sorted(x for x in s if x in valid_ids)

    return {
        "T1": filt(base_1914 | wwi_land_1918 | interwar_1923_land | wwi_air_1922 | wwi_naval_1923),
        "T2": filt(base_1914 | wwi_land_1918 | {1070, 1220, 1340, 1850, 5050, 5010, 4500, 4510, 4520, 4530, 4600, 4610, 3010, 3020, 3030, 3110, 3120, 3210, 3220, 3610, 3620, 3720, 3810, 8010, 8020}),
        "T3": filt(base_1914 | {1050, 1060, 1200, 1320, 1840, 2310, 5610, 5710, 6590, 6600, 6610, 6680, 3010, 3020, 3110, 3210, 3810, 8010}),
        "T4": filt({1010, 1020, 1030, 1160, 1170, 1180, 1830, 1910, 2290, 5310, 5600, 5700, 5800, 6500, 6510, 6530}),
    }


def compute_cores_and_claims(tag: str, owned: list, inc14: dict, map_idx: dict) -> tuple:
    revolt = map_idx["by_revolt_tag"]
    owned_set = set(owned)

    if tag == "U08":
        # Weimar cores = owned Germany + historical irredentist claims (Alsace, Saar, Corridor, Danzig, Memel, Eupen, N. Schleswig)
        claims = [104, 105, 107, 127, 110, 216, 181, 221, 222, 224, 225, 226, 261]
        return sorted(owned_set), sorted(p for p in claims if p not in owned_set)
    if tag == "POL":
        return sorted(owned_set), []
    if tag == "HUN":
        # Trianon revisionism claims on Slovakia, Transylvania, Vojvodina, Burgenland
        claims = [188, 208, 209, 210, 211, 212, 213, 214, 215, 285, 286, 287, 288, 289, 291, 292, 293, 295, 296, 336, 337, 341]
        return sorted(owned_set), sorted(p for p in claims if p not in owned_set)
    if tag == "TUR":
        # National Pact (Misak-i Milli) claims on Hatay (1054) & Mosul (1029)
        return sorted(owned_set), [1029, 1054]
    if tag == "IRE":
        return sorted(owned_set), [35, 36]  # Northern Ireland claims
    if tag == "LIT":
        return sorted(owned_set), [258]  # Wilno claim
    if tag == "BUL":
        return sorted(owned_set), [307, 363, 370]  # S. Dobruja & W. Thrace
    if tag in ("CHI", "UCH", "U67"):
        # All Chinese factions hold cores on China proper + Manchuria
        r_chi = set(revolt.get("CHI", {}).get("minimum", [])) | set(revolt.get("CHI", {}).get("extra", []))
        return sorted(owned_set | r_chi), []
    if tag in ("SOV", "AUS", "CZE", "YUG", "EST", "LAT", "FIN", "EGY", "IRQ", "JOR", "PAL", "SYR", "LEB", "TAN"):
        return sorted(owned_set), []

    # Inherited tags from 1914: keep original national provinces intersecting current ownership (plus metropolitan homeland)
    prev = inc14.get(tag)
    if prev:
        prev_nat = set(prev["national"])
        # Intersect with owned so lost empires/ceded provs don't stay weird unless genuine homeland
        nat = sorted(owned_set & prev_nat) if (owned_set & prev_nat) else sorted(owned_set)
        # Newly gained homeland provinces (e.g. FRA Alsace-Lorraine, ITA Trento/Trieste, ROM Transylvania/Bessarabia, DEN Abenra, BEL Eupen, GRE W.Thrace, SAU Jebel Shammar, MEX)
        if tag == "FRA":
            nat = sorted(set(nat) | {104, 105, 107})
        elif tag == "BEL":
            nat = sorted(set(nat) | {110})
        elif tag == "DEN":
            nat = sorted(set(nat) | {216})
        elif tag == "ITA":
            nat = sorted(set(nat) | {401, 402, 403, 404, 406})
        elif tag == "ROM":
            nat = sorted(owned_set)
        elif tag == "GRE":
            nat = sorted(owned_set)
        elif tag in ("SAU", "MEX"):
            nat = sorted(owned_set)
        clm = sorted(set(prev["claimed"]) - owned_set) if tag not in ("ENG", "FRA") else []
        return nat, clm

    return sorted(owned_set), []


def _to_crlf(text: str) -> bytes:
    """Normalize any line endings strictly to pure Windows CRLF (no CRCRLF, no bare LF)."""
    norm = text.replace("\r\n", "\n").replace("\r", "\n").replace("\n", "\r\n")
    return norm.encode("latin-1")


def build_bases_and_depots(spec: dict, ports_allowed: set, map_idx: dict) -> tuple:
    """Copies 1914/bases.inc and merges key 1923 naval & air bases into existing blocks (0 duplicate IDs)."""
    base_txt = open(os.path.join(SCEN_1914, "bases.inc"), "rb").read().decode("latin-1").replace("\r\n", "\n").replace("\r", "\n")

    # Extra 1923 bases (only add naval_base if in ports_allowed!)
    extra_naval = {
        152: 8,   # Kiel
        147: 8,   # Wilhelmshaven
        553: 8,   # Leningrad
        226: 4,   # Gdynia
        377: 6,   # Athens
        409: 6,   # Istanbul
        270: 4,   # Tallinn
        525: 5,   # Helsinki
        34: 4,    # Dublin
        1369: 4,  # Guangzhou
        1795: 10, # New York
        1734: 8,  # Pearl Harbor
        28: 10,   # Portsmouth (check port)
        27: 8,    # Plymouth (check port)
    }
    extra_air = {
        163: 4, 29: 4, 55: 4, 418: 4, 1795: 4, 1554: 4, 572: 4,
        232: 3, 207: 3, 1075: 2, 113: 2, 461: 2, 338: 2, 316: 2,
    }

    existing_naval = set()
    existing_air = set()
    seen_pids = set()

    # Parse every province = { ... } block with exact brace counting (never truncate nested { }!)
    merged_parts = []
    pos = 0
    for m in re.finditer(r"province\s*=\s*\{", base_txt):
        if m.start() < pos:
            continue
        merged_parts.append(base_txt[pos:m.start()])
        brace_open = m.end() - 1
        depth = 0
        j = brace_open
        while j < len(base_txt):
            ch = base_txt[j]
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    break
            j += 1
        inner = base_txt[brace_open + 1:j]
        pm = re.search(r"\bid\s*=\s*(\d+)", inner)
        if pm:
            pid = int(pm.group(1))
            seen_pids.add(pid)
            if "naval_base" in inner:
                existing_naval.add(pid)
            if "air_base" in inner:
                existing_air.add(pid)
            additions = []
            if pid in extra_naval and pid in ports_allowed and pid not in existing_naval:
                sz = extra_naval[pid]
                additions.append(f"  naval_base = {{ size = {sz} current_size = {sz} }}")
                existing_naval.add(pid)
            if pid in extra_air and pid not in existing_air and str(pid) in map_idx["provinces"]:
                sz = extra_air[pid]
                additions.append(f"  air_base = {{ size = {sz} current_size = {sz} }}")
                existing_air.add(pid)
            if additions:
                merged_parts.append("province = {" + inner.rstrip() + "\n" + "\n".join(additions) + "\n}")
            else:
                merged_parts.append(base_txt[m.start():j + 1])
        else:
            merged_parts.append(base_txt[m.start():j + 1])
        pos = j + 1
    merged_parts.append(base_txt[pos:])
    merged_txt = "".join(merged_parts)

    add_blocks = []
    for pid in sorted(set(extra_naval.keys()) | set(extra_air.keys())):
        if pid in seen_pids or str(pid) not in map_idx["provinces"]:
            continue
        lines_b = []
        if pid in extra_naval and pid in ports_allowed and pid not in existing_naval:
            sz = extra_naval[pid]
            lines_b.append(f"  naval_base = {{ size = {sz} current_size = {sz} }}")
            existing_naval.add(pid)
        if pid in extra_air and pid not in existing_air:
            sz = extra_air[pid]
            lines_b.append(f"  air_base = {{ size = {sz} current_size = {sz} }}")
            existing_air.add(pid)
        if lines_b:
            nm = map_idx["provinces"][str(pid)]["name"]
            add_blocks.append(f"province = {{\n  id = {pid} # {nm}\n" + "\n".join(lines_b) + "\n}")

    if add_blocks:
        bases_out = merged_txt.rstrip() + "\n\n# Added 1923 Interwar Naval & Air Bases\n" + "\n\n".join(add_blocks) + "\n"
    else:
        bases_out = merged_txt.rstrip() + "\n"
    # Strip 1914 Korce (360) Greek-occupation revoltrisk block (Korce is Albanian in 1923)
    bases_out = re.sub(r"province\s*=\s*\{\s*id\s*=\s*360\b[^}]*province_revoltrisk\s*=\s*\d+\s*\}\s*", "", bases_out, flags=re.S)
    with open(os.path.join(SCEN_1923, "bases.inc"), "wb") as f:
        f.write(_to_crlf(bases_out))

    # Copy depots.inc cleanly with pure CRLF
    depots_txt = open(os.path.join(SCEN_1914, "depots.inc"), "rb").read().decode("latin-1")
    with open(os.path.join(SCEN_1923, "depots.inc"), "wb") as f:
        f.write(_to_crlf(depots_txt))

    # Copy vp.inc and add key 1923 interwar capitals if missing (pure CRLF)
    vp_txt = open(os.path.join(SCEN_1914, "vp.inc"), "rb").read().decode("latin-1").replace("\r\n", "\n").replace("\r", "\n")
    existing_vp = set(int(x) for x in re.findall(r"\bid\s*=\s*(\d+)", vp_txt))
    extra_vp = [
        (232, 3, "Warsaw"), (207, 3, "Prague"), (338, 2, "Belgrade"),
        (284, 3, "Budapest"), (195, 3, "Vienna"), (1075, 3, "Ankara"),
        (34, 2, "Dublin"), (525, 2, "Helsinki"), (270, 1, "Tallinn"),
        (264, 1, "Riga"), (262, 1, "Kaunas"), (787, 2, "Cairo"),
        (1034, 2, "Baghdad"), (1016, 1, "Damascus"), (1172, 1, "Jerusalem"),
        (1369, 2, "Guangzhou"), (1214, 2, "Shenyang"), (181, 1, "Danzig"),
    ]
    vp_adds = []
    for pid, pts, nm in extra_vp:
        if pid not in existing_vp:
            vp_adds.append(f"province = {{ id = {pid} points = {pts} }} # {nm}")
    if vp_adds:
        vp_out = vp_txt.rstrip() + "\n\n# Additional 1923 Interwar Capital VPs\n" + "\n".join(vp_adds) + "\n"
    else:
        vp_out = vp_txt.rstrip() + "\n"
    with open(os.path.join(SCEN_1923, "vp.inc"), "wb") as f:
        f.write(_to_crlf(vp_out))

    # Emit clean empty rebels.inc (strips 1914 Mexican Revolution & Libyan rebel landunits!)
    reb_clean = """##############################
# Country definition for REB #
##############################

country = {
  tag                = REB
  capital            = 1981 # Tijuana
  manpower           = 0
  energy             = 0
  metal              = 0
  rare_materials     = 0
  oil                = 0
  supplies           = 0
  money              = 0
  nationalprovinces      = { }
  ownedprovinces         = { }
  controlledprovinces    = { }
}
"""
    with open(os.path.join(SCEN_1923, "rebels.inc"), "wb") as f:
        f.write(_to_crlf(reb_clean))
    return existing_naval & ports_allowed, existing_air


def render_units(tag: str, unit_type_id: int, owned: list, capital: int, valid_naval: set, valid_air: set, provs: dict) -> str:
    """Generates historically demobilized 1923 OOB blocks with 100% unique IDs and valid locations."""
    owned_set = set(owned)
    oob = OOB_1923.get(tag)
    if not oob:
        # Proportional minor default based on province count
        n_inf = max(1, min(4, len(owned) // 4 + 1))
        oob = {"land": [("infantry", 4, n_inf, None)], "naval": [], "air": []}

    uid = 1
    blocks = []

    # 1. Land units distributed cleanly across capital + largest-IC owned provinces
    land_locs = [capital] + [
        p for p in sorted(owned, key=lambda x: (-provs[str(x)].get("ic", 0), x))
        if p != capital
    ]
    # Flatten divisions
    divs = []
    for utype, model, cnt, brig in oob.get("land", []):
        for k in range(cnt):
            divs.append((utype, model, brig))

    # Group into corps of up to 3 divisions
    corps_idx = 1
    for i in range(0, len(divs), 3):
        chunk = divs[i:i + 3]
        loc = land_locs[(corps_idx - 1) % min(len(land_locs), 6)]
        lines = [
            "  landunit = {",
            f"    id       = {{ type = {unit_type_id} id = {uid} }}",
            f'    name     = "{tag} Corps {corps_idx}"',
            f"    location = {loc}",
        ]
        uid += 1
        for j, (utype, model, brig) in enumerate(chunk, 1):
            lines.append("    division = {")
            lines.append(f"      id       = {{ type = {unit_type_id} id = {uid} }}")
            lines.append(f'      name     = "{corps_idx}-{j} {utype.title()} Div."')
            lines.append(f"      type     = {utype}")
            lines.append(f"      model    = {model}")
            if brig:
                lines.append(f"      extra         = {brig}")
                lines.append("      brigade_model = 0")
            lines.append("      strength = 85")
            lines.append("    }")
            uid += 1
        lines.append("  }")
        blocks.append("\n".join(lines))
        corps_idx += 1

    # 2. Naval units ONLY in verified owned port provinces
    owned_ports = [p for p in sorted(owned) if p in valid_naval]
    # Prefer metropolitan ports (same continent as capital)
    cap_cont = provs[str(capital)]["continent"]
    home_ports = [p for p in owned_ports if provs[str(p)]["continent"] == cap_cont]
    port_pool = home_ports or owned_ports

    ships = []
    for utype, model, cnt in oob.get("naval", []):
        for _ in range(cnt):
            ships.append((utype, model))
    if ships and port_pool:
        fleet_idx = 1
        for i in range(0, len(ships), 12):
            chunk = ships[i:i + 12]
            ploc = port_pool[(fleet_idx - 1) % len(port_pool)]
            lines = [
                "  navalunit = {",
                f"    id       = {{ type = {unit_type_id} id = {uid} }}",
                f'    name     = "{tag} Fleet {fleet_idx}"',
                f"    location = {ploc}",
                f"    base     = {ploc}",
            ]
            uid += 1
            for j, (utype, model) in enumerate(chunk, 1):
                utype_lbl = utype.replace("_", " ").title()
                lines.append("    division = {")
                lines.append(f"      id       = {{ type = {unit_type_id} id = {uid} }}")
                lines.append(f'      name     = "{tag} {utype_lbl} {fleet_idx}-{j}"')
                lines.append(f"      type     = {utype}")
                lines.append(f"      model    = {model}")
                lines.append("    }")
                uid += 1
            lines.append("  }")
            blocks.append("\n".join(lines))
            fleet_idx += 1

    # 3. Air units ONLY in verified owned airbase provinces
    owned_air = [p for p in sorted(owned) if p in valid_air]
    if capital in owned_air:
        owned_air.remove(capital)
        owned_air.insert(0, capital)
    wings = []
    for utype, model, cnt in oob.get("air", []):
        for _ in range(cnt):
            wings.append((utype, model))
    if wings and owned_air:
        aloc = owned_air[0]
        lines = [
            "  airunit = {",
            f"    id       = {{ type = {unit_type_id} id = {uid} }}",
            f'    name     = "{tag} Air Wing 1"',
            f"    location = {aloc}",
            f"    base     = {aloc}",
        ]
        uid += 1
        for j, (utype, model) in enumerate(wings, 1):
            lines.append("    division = {")
            lines.append(f"      id       = {{ type = {unit_type_id} id = {uid} }}")
            lines.append(f'      name     = "{tag} Air Group {j}"')
            lines.append(f"      type     = {utype}")
            lines.append(f"      model    = {model}")
            lines.append("    }")
            uid += 1
        lines.append("  }")
        blocks.append("\n".join(lines))

    return "\n\n".join(blocks)


def update_scenario_text_csv(tags_1923: list):
    """Appends 1923_SCENARIO and bilingual EN/ES <TAG>_1923_DESC entries (Windows-1252, zero semicolons in prose)."""
    world_en, world_es = {}, {}
    with open(WORLD_NAMES_CSV, encoding="latin-1") as f:
        for line in f:
            cols = line.strip().split(";")
            if len(cols) >= 5 and cols[0]:
                world_en[cols[0]] = cols[1]
                world_es[cols[0]] = cols[4] or cols[1]

    # Hand-crafted rich historical July 25, 1923 descriptions for major & post-WWI nations
    CUSTOM_DESC = {
        "U08": (
            "Signed under the shadow of Versailles, the Weimar Republic enters July 1923 gripped by hyperinflation, Franco-Belgian occupation of the Ruhr, and political extremism from both left and right. Restricted to a 100,000-man Reichswehr with no air force or armor, President Friedrich Ebert and Chancellor Wilhelm Cuno struggle to preserve German democracy.",
            "Bajo el peso del Tratado de Versalles, la Republica de Weimar afronta julio de 1923 sacudida por la hiperinflacion, la ocupacion franco-belga del Ruhr y el auge de los extremismos. Limitada a una Reichswehr de 100.000 hombres sin aviacion ni blindados, el presidente Friedrich Ebert y el canciller Wilhelm Cuno luchan por salvar la democracia alemana."
        ),
        "ENG": (
            "Victorious in the Great War yet deeply indebted, the British Empire reaches its greatest territorial extent through League of Nations mandates in Iraq, Palestine, Transjordan, and Tanganyika. Under Prime Minister Stanley Baldwin, London balances naval limits from the Washington Treaty, Irish autonomy, and rising nationalist unrest in Egypt and India.",
            "Victorioso en la Gran Guerra pero fuertemente endeudado, el Imperio Britanico alcanza su maxima extension mediante los mandatos de Irak, Palestina, Transjordania y Tanganica. Bajo el primer ministro Stanley Baldwin, Londres equilibra los limites del Tratado Naval de Washington, la autonomia irlandesa y el nacionalismo en Egipto y la India."
        ),
        "FRA": (
            "Bled white by four years of trench warfare yet holding the strongest standing army in Europe, France under President Alexandre Millerand and Prime Minister Raymond Poincare enforces Versailles rigidly through the occupation of the Ruhr and alliances with Poland, while administering new mandates in Syria and Lebanon.",
            "Desangrada por cuatro anos de guerra de trincheras pero dueña del ejercito terrestre mas poderoso de Europa, la Francia de Alexandre Millerand y Raymond Poincare exige el estricto cumplimiento de Versalles ocupando el Ruhr y tejiendo su alianza con Polonia, mientras administra sus nuevos mandatos de Siria y Libano."
        ),
        "SOV": (
            "Forged in December 1922 from the ashes of the Russian Empire and a brutal Civil War, the Union of Soviet Socialist Republics turns inward under Vladimir Lenin's New Economic Policy. Isolated diplomatically and having lost Poland, Finland, and the Baltic States, Moscow rebuilds its shattered economy while backing revolutionary movements abroad.",
            "Fundada en diciembre de 1922 sobre las cenizas del Imperio Ruso y una feroz Guerra Civil, la Union Sovietica se repliega bajo la Nueva Politica Economica de Vladimir Lenin. Aislada diplomaticamente y sin Polonia, Finlandia ni los paises balticos, Moscu reconstruye su economia mientras sostiene la Internacional Comunista."
        ),
        "TUR": (
            "On July 24, 1923, the Treaty of Lausanne crowns Mustafa Kemal Ataturk's War of Independence, burying the Treaty of Sevres and securing international recognition for a sovereign Turkish Republic across Anatolia and Eastern Thrace. Freed from Ottoman capitulations, Ankara embarks on sweeping secular and industrial modernization.",
            "El 24 de julio de 1923 el Tratado de Lausana corona la Guerra de Independencia dirigida por Mustafa Kemal Ataturk, enterrando Sevres y logrando el reconocimiento internacional de una Republica de Turquia soberana en Anatolia y Tracia Oriental. Libre de las capitulaciones otomanas, Ankara inicia una profunda modernizacion."
        ),
        "ITA": (
            "Disillusioned by what nationalists called a mutilated victory despite gaining South Tyrol, Trieste, and Istria, Italy fell under Benito Mussolini's Fascist movement after the October 1922 March on Rome. As Duce and Prime Minister under King Victor Emmanuel III, Mussolini consolidates authoritarian power and eyes Mediterranean expansion.",
            "Desencantada por lo que los nacionalistas llamaron una victoria mutilada pese a ganar Tirol del Sur, Trieste e Istria, Italia cayo bajo el fascismo tras la Marcha sobre Roma de octubre de 1922. Como primer ministro bajo Victor Manuel III, Benito Mussolini consolida su poder autoritario y mira hacia el Mediterraneo."
        ),
        "USA": (
            "Emerging from the Great War as the world's foremost industrial and financial creditor, the United States under President Warren G. Harding rejects the League of Nations and returns to normalcy. Guided by the Washington Naval Treaty and a roaring domestic economy, Washington maintains a minimal standing army alongside a top-tier fleet.",
            "Surgido de la Gran Guerra como primera potencia industrial y financiera del planeta, Estados Unidos rechaza la Sociedad de Naciones bajo Warren G. Harding y apuesta por el aislacionismo y la prosperidad interna. Amparado en el Tratado Naval de Washington, mantiene un ejercito minimo pero una flota de primer orden."
        ),
        "JAP": (
            "A victor of the Great War now administering the South Seas Mandate across Micronesia, Japan navigates the fragile parliamentary era of Taisho Democracy under Prime Minister Kato Tomosaburo. Bound by the Washington Naval Treaty and the return of Qingdao to China, Tokyo weighs peaceful trade against continental ambitions.",
            "Vencedor de la Gran Guerra y administrador del Mandato del Pacifico Sur en Micronesia, Japon transita la fragil Democracia Taisho bajo el primer ministro Kato Tomosaburo. Sujeto al Tratado Naval de Washington y tras devolver Qingdao a China, Tokio debate entre la diplomacia comercial y sus ambiciones continentales."
        ),
        "POL": (
            "Reborn after 123 years of partition and hardened by victory over the Red Army in the Polish-Soviet War, the Second Polish Republic stretches from the Baltic Corridor and Danzig to Wilno and Lwow. Backed by its alliance with France, Warsaw faces revisionist pressure from both Weimar Germany and the Soviet Union.",
            "Renacida tras 123 anos de particiones y templada por la victoria frente al Ejercito Rojo en la Guerra Polaco-Sovietica, la Segunda Republica Polaca se extiende desde el Corredor Baltico y Danzig hasta Vilna y Leopolis. Respaldada por Francia, Varsovia afronta el revisionismo simultaneo de Weimar y la URSS."
        ),
        "CZE": (
            "Born from the collapse of Austria-Hungary, the Czechoslovak Republic under President Tomas Masaryk stands as Central Europe's most stable parliamentary democracy and industrial powerhouse. Leading the Little Entente with Yugoslavia and Romania, Prague guards against Hungarian and German revisionism.",
            "Nacida del colapso austrohungaro, la Republica Checoslovaca presidida por Tomas Masaryk es la democracia parlamentaria mas estable y el corazon industrial de Europa Central. Al frente de la Pequena Entente junto a Yugoslavia y Rumania, Praga vigila el revisionismo hungaro y aleman."
        ),
        "YUG": (
            "Proclaimed in December 1918 as the Kingdom of Serbs, Croats and Slovenes under King Alexander I, the new South Slavic state unites Serbia, Montenegro, Slovenia, Croatia, Bosnia, and Vojvodina. Aligned with the Little Entente, Belgrade must reconcile deep ethnic tensions while deterring Italian and Bulgarian ambitions.",
            "Proclamado en diciembre de 1918 como Reino de los Serbios, Croatas y Eslovenos bajo Alejandro I, el nuevo Estado une Serbia, Montenegro, Eslovenia, Croacia, Bosnia y Voivodina. Integrado en la Pequena Entente, Belgrado afronta tensiones nacionales internas y la rivalidad italiana en el Adriatico."
        ),
        "AUS": (
            "Reduced by the Treaty of Saint-Germain to a small German-speaking Alpine republic forbidden from uniting with Germany, Austria under Chancellor Ignaz Seipel relies on League of Nations financial reconstruction to stabilize its currency and preserve fragile peace between Social Democrats and Christian Socials.",
            "Reducida por Saint-Germain a una pequena republica alpina con la union con Alemania prohibida, Austria bajo el canciller Ignaz Seipel depende del rescate financiero de la Sociedad de Naciones para estabilizar su moneda y contener la polarizacion interna."
        ),
        "HUN": (
            "Stripped of two-thirds of its historic territory by the Treaty of Trianon, the Kingdom of Hungary is governed by Regent Miklos Horthy and Prime Minister Istvan Bethlen. Disarmed by treaty limits and encircled by the Little Entente, Budapest quietly nurtures revisionist hopes to recover lost lands.",
            "Despojada de dos tercios de su territorio historico por el Tratado de Trianon, Hungria permanece como reino sin rey bajo la regencia de Miklos Horthy y el gobierno de Istvan Bethlen. Desarmada por tratado y rodeada por la Pequena Entente, Budapest alimenta el revisionismo territorial."
        ),
        "IRE": (
            "Established in December 1922 following the Anglo-Irish Treaty and just emerging from a bitter Civil War, the Irish Free State under W.T. Cosgrave builds self-governing institutions in Dublin while Northern Ireland remains under British rule in Belfast.",
            "Constituido en diciembre de 1922 tras el Tratado Anglo-Irlandes y recien salido de una dura Guerra Civil, el Estado Libre Irlandes dirigido por W.T. Cosgrave consolida sus instituciones en Dublin mientras Irlanda del Norte permanece bajo soberania britanica."
        ),
        "FIN": (
            "Independent since December 1917 and having secured Petsamo and Karelia in the 1920 Treaty of Tartu, Finland builds a resilient Nordic republic and modernized defense force under the long shadow of Soviet Russia.",
            "Independiente desde diciembre de 1917 y aseguradas Petsamo y Carelia en el Tratado de Tartu de 1920, Finlandia consolida una republica nordica estable y unas fuerzas de defensa atentas a su extensa frontera con la URSS."
        ),
        "EST": (
            "Having won its War of Independence against both Red Russia and the Baltische Landeswehr, the young Republic of Estonia consolidates agrarian reform and parliamentary rule along the Gulf of Finland.",
            "Victoriosa en su Guerra de Independencia frente a la Rusia sovietica y las milicias balticas, la joven Republica de Estonia consolida su reforma agraria y su sistema parlamentario en el golfo de Finlandia."
        ),
        "LAT": (
            "Forged in the crucible of 1918-1920 independence wars, the Republic of Latvia under President Janis Cakste rebuilds Riga's trade and industry while seeking regional security among the Baltic states.",
            "Forjada en las guerras de independencia de 1918 a 1920, la Republica de Letonia presidida por Janis Cakste reconstruye el comercio y la industria de Riga mientras busca seguridad regional en el Baltico."
        ),
        "LIT": (
            "Independent since 1918 and having seized the Memel port of Klaipeda in January 1923, Lithuania governs from provisional capital Kaunas while locked in a bitter diplomatic dispute with Poland over Wilno.",
            "Independiente desde 1918 y tras ocupar el puerto de Memel (Klaipeda) en enero de 1923, Lituania gobierna desde su capital provisional en Kaunas sumida en una intensa disputa diplomatica con Polonia por Vilna."
        ),
        "ROM": (
            "Having achieved Greater Romania by uniting Transylvania, Bukovina, and Bessarabia after the Great War, Bucharest anchors the Little Entente while defending its expanded borders against Hungarian and Soviet claims.",
            "Tras consumar la Gran Rumania incorporando Transilvania, Bucovina y Besarabia al fin de la Gran Guerra, Bucarest sostiene la Pequena Entente mientras defiende sus nuevas fronteras frente a Hungria y la URSS."
        ),
        "BUL": (
            "Defeated in the Great War and stripped of Western Thrace by the Treaty of Neuilly, Bulgaria endures deep political turmoil following the June 1923 coup that toppled Prime Minister Stamboliyski.",
            "Derrotada en la Gran Guerra y privada de Tracia Occidental por el Tratado de Neuilly, Bulgaria atraviesa una aguda crisis politica tras el golpe de Estado de junio de 1923 contra el primer ministro Stamboliyski."
        ),
        "GRE": (
            "Reeling from the Asia Minor Catastrophe and the massive population exchange finalized at Lausanne, Greece confronts political polarization and military rule while retaining Western Thrace and the Aegean islands.",
            "Sacudida por la Catastrofe de Asia Menor y el masivo intercambio de poblaciones sellado en Lausana, Grecia afronta inestabilidad politica y economica mientras conserva Tracia Occidental y las islas del Egeo."
        ),
        "EGY": (
            "Granted nominal independence by Britain in February 1922 as a constitutional monarchy under King Fuad I, Egypt remains bound to London by British military control over the Suez Canal and Sudan.",
            "Reconocido nominalmente independiente por Gran Bretana en febrero de 1922 bajo el rey Fuad I, el Reino de Egipto sigue estrechamente tutelado por la presencia militar britanica en el canal de Suez y Sudan."
        ),
        "IRQ": (
            "Carved out of the former Ottoman provinces of Baghdad, Basra, and Mosul under a British League of Nations mandate, the Kingdom of Iraq under King Faisal I navigates tribal politics, oil concessions, and Turkish claims to Mosul.",
            "Creado sobre las antiguas provincias otomanas de Bagdad, Basora y Mosul bajo mandato britanico, el Reino de Irak dirigido por Faisal I gestiona equilibrios tribales, concesiones petroleras y las reclamaciones turcas sobre Mosul."
        ),
        "JOR": (
            "Established under Emir Abdullah I as a British-protected autonomy east of the Jordan River, the Emirate of Transjordan relies on British subsidies and the Arab Legion to police desert frontiers against Wahhabi raids.",
            "Establecido bajo el emir Abdala I como emirato autonomo bajo tutela britanica al este del Jordan, Transjordania depende del respaldo de Londres y la Legion Arabe para custodiar sus fronteras deserticas."
        ),
        "PAL": (
            "Administered by British High Commissioner Sir Herbert Samuel under the League of Nations mandate, Palestine faces escalating communal tensions between Arab nationalists and growing Jewish immigration under the Balfour Declaration.",
            "Administrada por el Alto Comisionado britanico Sir Herbert Samuel bajo mandato de la Sociedad de Naciones, Palestina afronta crecientes tensiones entre el nacionalismo arabe y la inmigracion judia amparada en la Declaracion Balfour."
        ),
        "SYR": (
            "Placed under a French League of Nations mandate following the defeat of Faisal's brief Arab kingdom in 1920, Syria is divided into administrative zones overseen from Beirut while nationalist opposition simmers in Damascus and Aleppo.",
            "Sometida a mandato frances tras la derrota del breve reino arabe de Faisal en 1920, Siria permanece fragmentada bajo administracion gala mientras crece la oposicion nacionalista en Damasco y Alepo."
        ),
        "LEB": (
            "Proclaimed Greater Lebanon in 1920 under the French mandate, Beirut develops as the commercial and administrative hub of the French Levant, balancing complex confessional politics.",
            "Proclamado Gran Libano en 1920 bajo mandato frances, Beirut se consolida como centro comercial y administrativo del Levante galo en un delicado equilibrio confesional."
        ),
        "SAU": (
            "Having conquered Jebel Shammar in 1921, Sultan Abdul Aziz ibn Saud rules a resurgent Nejd fueled by the Ikhwan movement and prepares to challenge King Hussein of the Hejaz for mastery of Arabia.",
            "Tras conquistar Yebel Shammar en 1921, el sultan Abdul Aziz ibn Saud lidera un Nejd en plena expansion impulsado por los Ikhwan y se prepara para disputar al rey Husayn del Hiyaz el dominio de Arabia."
        ),
        "U50": (
            "Ruled by Hashemite King Hussein bin Ali from Mecca and Medina, the Kingdom of the Hejaz finds itself isolated from Britain after rejecting the Palestine mandate and faces imminent threat from Ibn Saud's Nejd.",
            "Gobernado por el rey hachemi Husayn bin Ali desde La Meca y Medina, el Reino del Hiyaz pierde el apoyo britanico y afronta la amenaza inminente del expansionismo saudi de Nejd."
        ),
        "UCH": (
            "Nominally recognized abroad as the Republic of China after recovering Qingdao in 1922, the Beiyang government in Peking is dominated by the Zhili warlord clique while regional militarists contest every province.",
            "Reconocida exteriormente como Republica de China tras recuperar Qingdao en 1922, la administracion de Beiyang en Pekin depende de la camarilla de Zhili mientras los senores de la guerra fragmentan el pais."
        ),
        "CHI": (
            "Having returned to Guangzhou in February 1923, Sun Yat-sen re-establishes the Nationalist military government in southern China and prepares to reorganize the Kuomintang for a future Northern Expedition.",
            "De regreso en Canton en febrero de 1923, Sun Yat-sen restablece el gobierno militar nacionalista en el sur de China y prepara la reorganizacion del Kuomintang rumbo a una futura Expedicion al Norte."
        ),
        "U67": (
            "Driven back beyond the Great Wall after the First Zhili-Fengtian War of 1922, Marshal Zhang Zuolin rules Manchuria as an autonomous industrial and military stronghold from Mukden.",
            "Replegado tras la Gran Muralla despues de la Primera Guerra Zhili-Fengtian de 1922, el mariscal Zhang Zuolin gobierna Manchuria como un poderoso feudo industrial y militar desde Mukden."
        ),
        "TAN": (
            "Proclaimed in 1921 as the Tannu Tuva People's Republic with Soviet backing, this remote Inner Asian republic operates as a close satellite of Moscow between Siberia and Mongolia.",
            "Proclamada en 1921 como Republica Popular de Tannu Tuva con apoyo sovietico, esta remota republica de Asia Interior actua como estrecho satelite de Moscu entre Siberia y Mongolia."
        ),
        "MEX": (
            "Emerging from a decade of revolutionary civil war, Mexico under President Alvaro Obregon negotiates diplomatic recognition with Washington while undertaking land reform, public education, and army consolidation.",
            "Tras una decada de guerra civil revolucionaria, el Mexico del presidente Alvaro Obregon negocia el reconocimiento diplomatico con Washington mientras impulsa la reforma agraria, la educacion publica y la pacificacion interna."
        ),
    }

    raw = open(SCEN_TEXT_CSV, "rb").read().decode("latin-1")
    lines = raw.splitlines()
    # Strip trailing #EOF lines and previous 1923 entries so #EOF always stays last
    eof_lines = [l for l in lines if l.strip().upper().startswith("#EOF")]
    filtered = [
        l for l in lines
        if not l.startswith("1923_SCENARIO;")
        and not re.match(r"^[A-Z0-9]{2,3}_1923_DESC;", l)
        and not l.strip().upper().startswith("#EOF")
    ]

    new_rows = [
        "1923_SCENARIO;The Interwar Era (1923);;;La Era de Entreguerras (1923);;;;;;;X",
    ]
    for tag in sorted(tags_1923):
        if tag in CUSTOM_DESC:
            en, es = CUSTOM_DESC[tag]
        else:
            nm_en = world_en.get(tag, tag)
            nm_es = world_es.get(tag, nm_en)
            en = (
                f"In July 1923, {nm_en} enters the post-war interwar order shaped by the Treaties of Versailles and Lausanne. "
                f"With global trade recovering and new diplomatic blocs forming around the League of Nations, {nm_en} seeks stability, economic growth, and regional security."
            )
            es = (
                f"En julio de 1923, {nm_es} ingresa en el nuevo orden de entreguerras configurado por Versalles y Lausana. "
                f"Mientras el comercio mundial se recupera y surgen nuevos bloques en torno a la Sociedad de Naciones, {nm_es} busca estabilidad, desarrollo economico y seguridad regional."
            )
        # Strict forbidden-semicolon guarantee
        en = en.replace(";", ",")
        es = es.replace(";", ",")
        new_rows.append(f"{tag}_1923_DESC;{en};;;{es};;;;;;;X")

    tail = eof_lines[-1:] if eof_lines else ["#EOF;;;;;;;;;;;X"]
    out_txt = "\r\n".join(filtered + new_rows + tail) + "\r\n"
    with open(SCEN_TEXT_CSV, "wb") as f:
        f.write(out_txt.encode("latin-1", errors="replace"))
    print(f"UPDATED scenario_text.csv: added 1923_SCENARIO + {len(tags_1923)} <TAG>_1923_DESC entries before #EOF (Windows-1252, 0 semicolons).")


def compute_stale_pre1923_sleep_ids(tags_1923: list) -> list:
    """Compute exact pre-1923 event IDs that would falsely fire on Day 1 of July 25, 1923."""
    ev_idx_path = os.path.join(REPO_ROOT, "tools", "cache", "events_index.json")
    if not os.path.exists(ev_idx_path):
        return [231700, 231034, 324498, 324499, 324500, 324501]
    evs = json.load(open(ev_idx_path, encoding="utf-8"))["events"]
    active = set(tags_1923)

    # Genuine post-1923 mechanics/anchors whose date= starts earlier than July 24, 1923 — MUST STAY ALIVE!
    keep_ids = {
        108072,  # AUS Creditanstalt collapse (1931 Depression)
        124118, 124119,  # CHI Nanjing Decade (1928+)
        143386, 143387, 147228, 147229, 166218, 166219, 167373, 167374, 316342, 316343, 324514, 324515,  # Naval Treaties
        143392,  # ENG Empire unrest
        147247, 152217, 166283, 166287,  # Corfu Crisis (Aug-Sep 1923)
        159070, 159073, 159087,  # HUN communist / Bethlen Depression
        163020,  # IRE Six Counties
        166258,  # ITA 1924 Elections
        174025,  # LAT annual Independence Day
        223156,  # SOV Lenin withdraws from politics (1923)
        231004, 231006,  # Rearming / Gearing restrictions lifted (1933+)
        231010,  # Hyperinflation (1923)
        231036,  # Era 3 Interwar/WWII Master Director
        235046, 235047,  # TUR Sheikh Said Rebellion (1925) / Mosul Problem (1922-1926)
        243060,  # U08 Beer Hall Putsch (Nov 1923)
        243166,  # U08 Stresemann New Chancellor (Aug 1923)
        316355, 316356,  # USA Philippine Autonomy / LatAm Hegemony (Depression)
        316473,  # USA Robert Coontz left office (Jul 1923)
        323041,  # YUG Croatian Opposition
    }

    def dtuple(s):
        if not s:
            return None
        m = re.match(r"(\d{4})-(\d{2})-(\d{2})", s)
        return tuple(int(x) for x in m.groups()) if m else None

    sleep_ids = {231700, 231034, 324498, 324499, 324500, 324501}
    for eid_s, ev in evs.items():
        eid = int(eid_s)
        if eid in keep_ids or ev.get("dec") or ev.get("pers"):
            continue
        fn = ev.get("f", "")
        if "events/ai/" in fn.lower() or "how_do_you_turn_this_on" in fn.lower():
            continue
        c = ev.get("c", "GLOBAL")
        if c not in active and c != "GLOBAL" and not c.startswith("TAG:"):
            continue
        d0 = dtuple(ev.get("d"))
        d1 = dtuple(ev.get("dd"))
        if not d0 or d0 >= (1923, 7, 24):
            continue
        if d1 is not None and d1 < (1923, 7, 24):
            continue
        tl = (ev.get("trig") or "").lower()
        # Skip events already blocked by dead tags, other directors, depression, or future years
        if any(b in tl for b in (
            "flag = force_", "flag = mode_sandbox", "flag = semi_", "flag = cpvictory",
            "flag = pax_", "flag = zimmermann", "flag = scenario_1923_historical",
            "local_flag = depression", "flag = great_depression", "corfu",
            "exists = u09", "exists = rus", "exists = ott", "exists = ser", "exists = mtn",
            "exists = ger", "exists = u57", "exists = u58", "exists = u59", "exists = lby",
            "exists = cgx", "exists = u52", "country = ott", "not = { exists = ire",
        )):
            continue
        nm = re.search(r"not\s*=\s*\{\s*year\s*=\s*(\d{4})\s*\}", tl)
        if nm and int(nm.group(1)) <= 1923:
            continue
        ym = re.search(r"(?<!not\s=\s\{\s)\byear\s*=\s*(\d{4})", tl)
        if ym and int(ym.group(1)) >= 1924:
            continue
        sleep_ids.add(eid)
    return sorted(sleep_ids)


def write_1923_eug(spec: dict, tags_1923: list):
    selectable_str = " ".join(sorted(tags_1923))
    eug_lines = [
        "##################################################################################################################",
        "### July 25, 1923 - The Interwar Era (Post-Treaty of Lausanne)",
        "### Generated for TGC Remake v2.0.0 by tools/generate_1923_full.py",
        "##################################################################################################################",
        'name       = "The Grand Campaign (1923-1999)"',
        'panel      = "scenarios/data/scenario_1923.bmp"',
        "",
        "header = {",
        '  name       = "1923_SCENARIO"',
        "  startdate  = { year = 1923 }",
        f"  selectable = {{ {selectable_str} }}",
        "",
        '  ENG = { desc = "ENG_1923_DESC" }',
        '  FRA = { desc = "FRA_1923_DESC" picture = "scenarios\\data\\propaganda_fra_WW1.bmp" }',
        '  U08 = { desc = "U08_1923_DESC" }',
        '  ITA = { desc = "ITA_1923_DESC" picture = "scenarios\\data\\propaganda_ITA_WW1.bmp" }',
        '  SOV = { desc = "SOV_1923_DESC" }',
        '  TUR = { desc = "TUR_1923_DESC" }',
        '  POL = { desc = "POL_1923_DESC" }',
        '  JAP = { desc = "JAP_1923_DESC" picture = "scenarios\\data\\propaganda_jap_WW1.bmp" }',
        '  UCH = { desc = "UCH_1923_DESC" }',
        '  USA = { desc = "USA_1923_DESC" picture = "scenarios\\data\\propaganda_USA_WW1.bmp" }',
        "}",
        "",
        "globaldata = {",
        "  startdate = { year = 1923 month = july day = 24 }",
        "  enddate   = { year = 1999 month = december day = 28 }",
        "  allies = {",
        "    id          = { type = 15000 id = 1 }",
        "    participant = { ENG CAN AST NZL SAF U02 U60 EGY IRQ JOR PAL U51 U53 U91 }",
        '    name        = "allies"',
        "  }",
        "  axis = {",
        "    id          = { type = 15000 id = 2 }",
        "    participant = { }",
        '    name        = "axis"',
        "  }",
        "  comintern = {",
        "    id          = { type = 15000 id = 3 }",
        "    participant = { SOV MON TAN }",
        '    name        = "commies"',
        "  }",
        "  alliance = {",
        "    id          = { type = 15000 id = 4 }",
        "    participant = { CZE YUG ROM }",
        "  }",
        "  alliance = {",
        "    id          = { type = 15000 id = 5 }",
        "    participant = { FRA POL SYR LEB U03 U06 }",
        "  }",
        "  treaty = {",
        "    id         = { type = 15001 id = 1 }",
        "    type       = non_aggression",
        '    country    = "FRA"',
        '    country    = "SCH"',
        "    startdate  = { year = 1923 month = july day = 24 }",
        "    expirydate = { year = 1936 month = january day = 1 }",
        "  }",
        "  treaty = {",
        "    id         = { type = 15001 id = 2 }",
        "    type       = non_aggression",
        '    country    = "TUR"',
        '    country    = "GRE"',
        "    startdate  = { year = 1923 month = july day = 24 }",
        "    expirydate = { year = 1933 month = july day = 24 }",
        "  }",
        "  dormant_ministers = {",
        "    1185001 1185002 1185003 1185004 1185005 1185006 1185007 1185008 1185009 1185010",
        "  }",
        "}",
        "",
        "# 1923 scenario bootstrap event loaded FIRST so stale pre-1923 events sleep on Hour 0",
        'event = "scenarios\\1923\\init_1923_events.txt"',
        'include = "db\\TGC-events.txt"',
        "",
        "# Victory points",
        'include = "scenarios\\1923\\vp.inc"',
        "",
        f"# Country definitions ({len(tags_1923)} playable nations + rebels; BHU/NEP first for silent Hour-0 init, masters before puppets)",
    ]
    puppets_map = spec.get("puppets", {})
    init_hosts = [t for t in ("BHU", "NEP") if t in tags_1923]
    masters_first = sorted(t for t in tags_1923 if t not in puppets_map and t not in init_hosts)
    puppets_after = sorted(t for t in tags_1923 if t in puppets_map and t not in init_hosts)
    for tag in init_hosts + masters_first + puppets_after:
        eug_lines.append(f'include = "scenarios\\1923\\{tag}.inc"')
    eug_lines.extend([
        'include = "scenarios\\1923\\rebels.inc"',
        'include = "scenarios\\1923\\bases.inc"',
        'include = "scenarios\\1923\\depots.inc"',
        "",
    ])
    out_p = os.path.join(MOD_ROOT, "scenarios", "1923.eug")
    with open(out_p, "wb") as f:
        f.write(_to_crlf("\n".join(eug_lines)))

    # Write scenario-exclusive bootstrap event file (silent Hour-0 init on BHU AI or NEP AI + U08 loser flag)
    stale_ids = compute_stale_pre1923_sleep_ids(tags_1923)
    flag_cmds = [
        "\t\tcommand = { type = setflag which = scenario_1923_historical }",
        "\t\tcommand = { type = setflag which = march_on_rome }",
        "\t\tcommand = { type = setflag which = lon }",
        "\t\tcommand = { type = setflag which = LON }",
        "\t\tcommand = { type = setflag which = Versailles_Executed }",
        "\t\tcommand = { type = setflag which = Compiegne_Armistice_Done }",
        "\t\tcommand = { type = setflag which = U09_Dissolution_Done }",
        "\t\tcommand = { type = setflag which = OTT_Armistice_Done }",
        "\t\tcommand = { type = setflag which = BUL_Armistice_Done }",
        "\t\tcommand = { type = setflag which = RCW_Finished }",
        "\t\tcommand = { type = setflag which = SOV_Brest_Litovsk_Done }",
        "\t\tcommand = { type = setflag which = Balkan_Wars_Settled }",
        "\t\tcommand = { type = setflag which = Boxer_Protocol_Signed }",
        "\t\tcommand = { type = setflag which = Portsmouth_Peace_Done }",
        "\t\tcommand = { type = setflag which = BoerWar_Historical_End }",
        "\t\tcommand = { type = setflag which = korea_annexed_1910 }",
        "\t\tcommand = { type = setflag which = 21demands }",
        "\t\tcommand = { type = setflag which = sykes_picot_signed }",
        "\t\tcommand = { type = setflag which = balfour_declaration_1917 }",
    ]
    sleep_cmds = [f"\t\tcommand = {{ type = sleepevent which = {eid} }}" for eid in stale_ids]
    all_init_cmds = "\n".join(flag_cmds + sleep_cmds)

    init_ev = f"""##############################################################################
# 1923 Interwar Scenario Bootstrap Events (Scenario-Exclusive)
# Loaded FIRST ONLY by scenarios/1923.eug - silently sets Era 1-2 historical
# closure flags on Hour 0, sleeps {len(stale_ids)} stale pre-1923 events so Day 1 stays
# clean, and applies Weimar local loser flag on U08.
##############################################################################

event = {{
\tid = 450556
\trandom = no
\tcountry = BHU
\tpersistent = no

\ttrigger = {{
\t\tai = yes
\t\tNOT = {{ flag = scenario_1923_historical }}
\t}}

\tname = "AI_EVENT"
\tstyle = 2

\tdate = {{ day = 24 month = july year = 1923 }}
\toffset = 1
\tdeathdate = {{ day = 29 month = december year = 1999 }}

\taction = {{
\t\tname = "OK"
{all_init_cmds}
\t}}
}}

event = {{
\tid = 450557
\trandom = no
\tcountry = NEP
\tpersistent = no

\ttrigger = {{
\t\tai = yes
\t\tNOT = {{ flag = scenario_1923_historical }}
\t}}

\tname = "AI_EVENT"
\tstyle = 2

\tdate = {{ day = 24 month = july year = 1923 }}
\toffset = 1
\tdeathdate = {{ day = 29 month = december year = 1999 }}

\taction = {{
\t\tname = "OK"
{all_init_cmds}
\t}}
}}

event = {{
\tid = 450558
\trandom = no
\tcountry = U08
\tpersistent = no

\ttrigger = {{
\t\texists = U08
\t\tNOT = {{ local_flag = loser }}
\t}}

\tname = "EVT_450556_NAME"
\tdesc = "EVT_450556_DESC"
\tstyle = 2
\tpicture = "GLOBAL/wargames"

\tdate = {{ day = 24 month = july year = 1923 }}
\toffset = 1
\tdeathdate = {{ day = 29 month = december year = 1999 }}

\taction = {{
\t\tname = "EVT_450556_A"
\t\tcommand = {{ type = local_setflag which = loser }}
\t}}
}}
"""
    init_p = os.path.join(SCEN_1923, "init_1923_events.txt")
    with open(init_p, "wb") as f:
        f.write(_to_crlf(init_ev))
    print(f"WRITTEN: {out_p} ({len(tags_1923)} countries) + {init_p} ({len(stale_ids)} stale pre-1923 events slept)")


def main():
    spec = json.load(open(SPEC_PATH, encoding="utf-8"))
    map_idx = json.load(open(MAP_INDEX_PATH, encoding="utf-8"))
    min_idx = json.load(open(MIN_INDEX_PATH, encoding="utf-8"))
    tech_idx = json.load(open(TECH_INDEX_PATH, encoding="utf-8"))
    ports_allowed = load_ports_allowed()
    inc14 = load_1914_inc_map()
    provs = map_idx["provinces"]

    # Gather existing AI files in mod/ai/
    existing_ai = set()
    for root, _, files in os.walk(os.path.join(MOD_ROOT, "ai")):
        for fn in files:
            if fn.endswith(".ai"):
                existing_ai.add(os.path.relpath(os.path.join(root, fn), os.path.join(MOD_ROOT, "ai")).replace("\\", "/"))

    os.makedirs(SCEN_1923, exist_ok=True)
    # Clean stale .inc files if re-running
    for old_f in glob.glob(os.path.join(SCEN_1923, "*.inc")):
        os.remove(old_f)

    valid_naval, valid_air = build_bases_and_depots(spec, ports_allowed, map_idx)
    tech_sets = build_tech_sets(tech_idx)
    puppets = spec.get("puppets", {})

    tags_1923 = sorted(spec["by_tag"].keys())
    total_units_written = 0
    cab_missing = []

    for idx_c, tag in enumerate(tags_1923, start=1):
        owned = sorted(spec["by_tag"][tag])
        owned_set = set(owned)
        prev = inc14.get(tag)

        # Determine capital (must be inside owned!)
        cap = CAPITALS.get(tag)
        if not cap or cap not in owned_set:
            if prev and prev["capital"] in owned_set:
                cap = prev["capital"]
            else:
                rev_cap = map_idx["by_revolt_tag"].get(tag, {}).get("capital")
                if rev_cap and int(rev_cap) in owned_set:
                    cap = int(rev_cap)
                else:
                    # Pick highest-IC province
                    cap = max(owned, key=lambda x: (provs[str(x)].get("ic", 0), -x))

        ai_path = pick_ai_file(tag, existing_ai, prev["ai"] if prev else None)
        nat, clm = compute_cores_and_claims(tag, owned, inc14, map_idx)

        # Tech tier
        if tag in TIER1_MAJORS:
            techs = tech_sets["T1"]
            res_mod = 0.72
        elif tag in TIER2_POWERS:
            techs = tech_sets["T2"]
            res_mod = 0.65
        elif tag in TIER3_MID:
            techs = tech_sets["T3"]
            res_mod = 0.55
        else:
            techs = tech_sets["T4"]
            res_mod = 0.45

        # Resources & manpower
        oob_cfg = OOB_1923.get(tag, {})
        mp = oob_cfg.get("mp", max(15, min(120, len(owned) * 8)))
        en, mt, rm, oil, sup, mon = oob_cfg.get("ic_res", (
            max(400, len(owned) * 180),
            max(220, len(owned) * 95),
            max(110, len(owned) * 50),
            max(60, len(owned) * 20),
            max(180, len(owned) * 45),
            max(35, len(owned) * 8),
        ))

        # Policy sliders
        pol = POLICIES_1923.get(tag)
        if pol:
            pol_block = (
                "  policy = {\n"
                "    date              = { year = 0 month = january day = 0 }\n"
                f"    democratic        = {pol[0]}\n"
                f"    political_left    = {pol[1]}\n"
                f"    freedom           = {pol[2]}\n"
                f"    free_market       = {pol[3]}\n"
                f"    professional_army = {pol[4]}\n"
                f"    defense_lobby     = {pol[5]}\n"
                f"    interventionism   = {pol[6]}\n"
                "  }"
            )
        elif prev and prev["policy_raw"]:
            pol_block = f"  policy = {{{prev['policy_raw']}}}"
        else:
            pol_block = (
                "  policy = {\n"
                "    date              = { year = 0 month = january day = 0 }\n"
                "    democratic        = 5\n"
                "    political_left    = 5\n"
                "    freedom           = 5\n"
                "    free_market       = 5\n"
                "    professional_army = 5\n"
                "    defense_lobby     = 5\n"
                "    interventionism   = 4\n"
                "  }"
            )

        cab = pick_cabinet(tag, min_idx)
        if not cab and tag not in NO_MINISTER_TAGS:
            cab_missing.append(tag)

        # Build country block
        lines = [
            "##############################",
            f"# Country definition for {tag} (July 25, 1923)",
            "##############################",
            "",
            "country = {",
            f"  tag                = {tag}",
        ]
        if tag in COUNTRY_NAME_1923:
            lines.append(f"  name               = {COUNTRY_NAME_1923[tag]}")
        if tag in FLAG_EXT_1923:
            lines.append(f"  flag_ext           = {FLAG_EXT_1923[tag]}")
        lines.append(f'  ai                 = "{ai_path}"')
        if tag in puppets:
            lines.append(f"  puppet             = {puppets[tag]}")
        lines.extend([
            "  ai_settings        = { flags = { MOB1 = yes MOB2 = yes } }",
            f"  capital            = {cap} # {provs[str(cap)]['name']}",
            f"  manpower           = {mp}",
            f"  research_mod       = {res_mod}",
            f"  energy             = {en}",
            f"  metal              = {mt}",
            f"  rare_materials     = {rm}",
            f"  oil                = {oil}",
            f"  supplies           = {sup}",
            f"  money              = {mon}",
            f"  transports         = {max(10, len(owned) * 2) if any(p in ports_allowed for p in owned) else 0}",
            f"  escorts            = {max(2, len(owned) // 4) if any(p in ports_allowed for p in owned) else 0}",
            "",
            f"  nationalprovinces      = {{ {' '.join(str(x) for x in nat)} }}",
            f"  ownedprovinces         = {{ {' '.join(str(x) for x in owned)} }}",
            f"  controlledprovinces    = {{ {' '.join(str(x) for x in owned)} }}",
        ])
        clm = [p for p in clm if provs.get(str(p), {}).get("is_land")]
        if clm:
            lines.append(f"  claimedprovinces       = {{ {' '.join(str(x) for x in clm)} }}")
        lines.extend([
            "",
            f"  techapps               = {{ {' '.join(str(x) for x in techs)} }}",
            "",
            pol_block,
        ])
        for field, (mid, mname) in cab.items():
            clean_nm = mname.encode("latin-1", errors="ignore").decode("latin-1")
            lines.append(f"  {field:22s} = {{ type = 9 id = {mid} }} # {clean_nm}")

        unit_block = render_units(tag, 23000 + idx_c, owned, cap, valid_naval, valid_air, provs)
        if unit_block:
            lines.append("")
            lines.append(unit_block)
            total_units_written += unit_block.count("division = {")

        lines.append("}")
        lines.append("")

        out_inc = os.path.join(SCEN_1923, f"{tag}.inc")
        norm = "\n".join(lines).replace("\r\n", "\n").replace("\r", "\n").replace("\n", "\r\n")
        with open(out_inc, "wb") as f:
            f.write(norm.encode("latin-1", errors="replace"))

    write_1923_eug(spec, tags_1923)
    update_scenario_text_csv(tags_1923)
    print(f"SUCCESS: Generated 1923.eug + {len(tags_1923)} country .inc files ({total_units_written} total divisions/ships/wings) | missing cabinets: {cab_missing}")


if __name__ == "__main__":
    main()
