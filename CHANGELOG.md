# Release History & Changelog — TGC Remake

> **Cumulative Release Policy:** By standard policy, Patches (`vX.Y.0`) are cumulative over `vX.0.0`, while Hotfixes (`vX.Y.Z`) are cumulative over `vX.Y.0`. **One-time exception for `v1.1.1`:** packaged directly over **`v1.0.0`** (also absorbing `v1.1.0`, `v1.0.2`, and `v1.0.1`) so players upgrading from any earlier version only need one single download. Future hotfixes (`v1.1.2+`) will resume the standard `vX.Y.0` baseline. Releases marked **Deprecated / Absorbed** are kept below for reference only.

---

## Latest: `v1.1.2` — Cumulative Hotfix (Island Naval & Amphibious AI Overhaul, 1900–1914 Flow, Sandbox & UI Fixes)
- **Download:** [`TCG_Remake_v1.1.2_Hotfix.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.1.2) *(Cumulative over `v1.1.0`; absorbs `v1.1.1`. Players on `v1.0.0`–`v1.0.2` should install `v1.1.0` or `v1.1.1` first, then `v1.1.2`.)*
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.

### English Highlights
* **Major Overhaul — Island & Maritime AI Naval/Amphibious Doctrine (1900–2000+):**
  * All **29 island and archipelagic nations** (`ENG`, `JAP`, `AST`, `NZL`, `INO`, `U05`, `PHI`, `IRE`, `CUB`, `DOM`, `HAI`, `MAD`, `ICL`, `MLY`, `BRU`, `SAR`, `CYP`, `SCO`, `U12`, `U60`, `U71`, `U73`, `U75`, `U76`, `U79`, `U83`, `U89`, `U92`, `U98`) now permanently prioritize **naval & amphibious warfare**: building fleets, transports, **Marines**, **amphibious armor**, and **naval bombers** ahead of standard land armies, and researching **Naval Doctrines & Naval Techs** first.
  * Removed legacy AI shackles that blocked Japan's home waters in 1900–1919, turned off invasions when island nations joined alliances (`Invasion_Shutoff`), and gave away `75–90%` of island armies as expeditionary forces (`exp_force_ratio`).
  * Added scaled starting transport flotillas in **1900** and **1914** for **Japan**, **Australia**, **New Zealand**, **Dutch East Indies**, **Philippines**, **Cuba**, **Dominican Republic**, and **Haiti**.
* **1900–1914 Historical Director vs. Sandbox Mode:**
  * Selecting **Sandbox Mode** (`231700` Option A) now cleanly activates the new **Sandbox Dynamic Engine** (`450370`–`450379`) while preventing the 1914 WWI Director (`231034`) from overriding your sandbox world.
  * Resolved early-era event collisions (Panama Canal cession, Bosnia cores, US/China/Germany/Britain diplomatic & alliance guards) and normalized Sandbox AI branching to `67/33`.
* **UI, Button Length & Counter Polish:**
  * Shortened over **7,200** overflowing event action buttons across `event_text.csv` and trimmed **Espionage menu** labels (foreign & domestic) in English and Spanish so nothing clips or overlaps numbers.
  * Added the missing 1914 French counter palette (`counter_fra_14.bmp`).

### Resumen en Español
* **Gran Mejora — Doctrina Naval y Anfibia Permanente para Países Insulares (1900–2000+):**
  * Las **29 naciones insulares y archipelágicas** (`ENG`, `JAP`, `AST`, `NZL`, `INO`, `U05`, `PHI`, `IRE`, `CUB`, `DOM`, `HAI`, `MAD`, `ICL`, `MLY`, `BRU`, `SAR`, `CYP`, `SCO`, etc.) ahora priorizan de forma permanente la **construcción naval, transportes, Infantería de Marina, brigadas anfibias y bombarderos navales**, además de investigar primero **tecnologías y doctrinas navales**.
  * Se eliminaron los frenos heredados que bloqueaban las aguas nacionales de Japón (`1900–1919`), apagaban los desembarcos de las islas al entrar en alianzas y regalaban el `75–90 %` de sus tropas como fuerzas expedicionarias.
  * Añadidas flotillas de transporte iniciales escaladas en **1900** y **1914** para **Japón**, **Australia**, **Nueva Zelanda**, **Indias Orientales Neerlandesas**, **Filipinas**, **Cuba**, **República Dominicana** y **Haití**.
* **Director Histórico vs. Modo Sandbox (1900–1914):**
  * Elegir **Modo Sandbox** al inicio activa de forma aislada el nuevo **Motor Dinámico de Sandbox** (`450370`–`450379`) sin interferencias del Director de la PGM (`231034`), y se corrigieron colisiones tempranas (Panamá, Bosnia, EE. UU., China, Reino Unido y Alemania).
* **Interfaz, Botones y Contadores:**
  * Recortados más de **7,200 botones de eventos** que desbordaban la ventana y ajustadas las opciones del **menú de Espionaje** en inglés y español para evitar solapamientos.
  * Añadida la paleta faltante de fichas francesas de 1914 (`counter_fra_14.bmp`).

---

## Deprecated / Absorbed Releases

### `v1.1.1` — Full Cumulative Hotfix *(Absorbed in `v1.1.2`)*
- **Tag:** [`v1.1.1`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.1.1) | **Status:** **Deprecated (included in `v1.1.2`)**
- Researched and added historical **Jan 1, 1900 cabinets & 219 real portraits** for all 66/66 nations (`416` new ministers, rescuing 16 empty countries).
- Fixed US 1900 flag, restored Ethiopian Empire (`ETH_EMP`), Boer *Vierkleur* (`SAF_1900`), `SPA_MON`, `U08` (*German Empire* / *Imperio Alemán*), `ITA_MON` (*Kingdom of Italy* until 1946), relocated Russian corps east for Boxers, +4 JAP 1904 transports, Boer War ferocity switches, and moved stray 1914 US Marines out of Veracruz.

### `v1.1.0` — Cumulative Patch *(Required Base for `v1.1.2` if starting from `v1.0.x`)*
- **Tag:** [`v1.1.0`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.1.0) | **Status:** **Active Minor Baseline (required base before `v1.1.2`, or install `v1.1.1` + `v1.1.2`)**
- Removed anachronistic 1900 tags (`MON`, `NOR`, `SAU`) into `UCH` (Qing), `SWE` (Sweden-Norway), and `U52` (Jebel Shammar); added `POR_MON` flag/name until 1910; added **66 bilingual 1900 country descriptions** (`scenario_text.csv`).
- Added **68 Dual Sandbox / Master Director Events** (`450291`–`450358`, 1900–1916) and audited all 1900–1914 regional wars (Boxers, Anglo-Japanese `non_aggression`, RJW/Portsmouth, Xinhai `UCH`, Philippines 1902, Italo-Turkish Ouchy, Balkan Wars London + Albania & Bucharest) with `lost_national` anti-annexation cushions and `67/33` Sandbox AI.
- Renamed `CON.txt` → `CON_Congo.txt` (Windows reserved filename), translated `2,001` lines + compacted `1,200` buttons, fixed `transport_pool`, removed version numbers from `.eug` headers, and archived `~674 MB` of dead `_archive`/`_backup` gfx outside `mod/`.

### `v1.0.2` — Cumulative Hotfix *(Absorbed in `v1.1.0` & `v1.1.1`)*
- **Tag:** [`v1.0.2`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.0.2) | **Status:** **Deprecated (included in `v1.1.1`)**
- Rebuilt `gfx/map/hoi_counter_strip.bmp` to standard 40-byte `BITMAPINFOHEADER` (`1632×34`, exact `51 × 32` px tiles matching `division_types.txt`) and normalized 3 counter palettes (`CAN_1965`, `CRO_1991`, `ETH_1987`), eliminating NATO counter clipping/offset.
- Standardized and shortened Options menu labels (`FEOPT_ENDDATE`, `FEOPT_ICTAKEOVER`, `FEOPT_TECHTEAMTAKEOVER`, `FEOPT_DEMWAR` → `EVERYONE CAN START WAR` / `GUERRA SIN RESTRICCIONES`) in `config/text.csv` so they no longer overlap `YES`/`NO`.

### `v1.0.1` — Cumulative Hotfix *(Absorbed in `v1.1.0` & `v1.1.1`)*
- **Tag:** [`v1.0.1`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.0.1) | **Status:** **Deprecated (included in `v1.1.1`)**
- Converted `hoi_counter_strip.bmp` and 3 counter palettes from 24-bit to 8-bit indexed (fixing all-pink counters) and removed `counter_vie.jpg`.
- Normalized 96 inherited `division_development` production queues across 12 countries in `1900/` and normalized 42 `1900/*.inc` OOBs to researched 1900 unit models (`0` air units in 1900).
- Ensured `scenarios/save games/` is always packaged inside release archives.

---

## Baseline: `v1.0.0` — Initial Full Release *(Required Base)*
- **Download:** [`TCG_Remake_v1.0.0_Full.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.0.0) | **Status:** **Active Base Package**

### 1. Tech Tree UI, Military Doctrines & 280-Country Models (`db/tech/`, `config/tech_names.csv`, `config/models.csv`)
* **UI-Safe Tech Labels**: Standardized all Land Doctrine (`T.` theory markers, `!` exclusivity markers, Modern War sub-branch locking), Naval Doctrine, Air Doctrine, Secret Weapons, and Industry names to fit Darkest Hour's UI cleanly (`<=18` chars short, `<=33` chars full), plus concise naval/air tooltips in English & Spanish.
* **Complete Unit Model Standardization (`280` countries)**: Rebuilt `config/models.csv` across every land, air, and naval category — Infantry, Cavalry, Motorized, Mechanized, Paratrooper, Marine, Mountain, Garrison, Air Assault (helicopters), HQ (native command acronyms), Militia, Light & Medium/MBT Armor, 16 land-equipment brigades, 6 human brigades, 11 air divisions, 14 air brigades, 19 naval hull classes (`Clase` prefix + country-authentic ship names), and 12 naval upgrades.
* **Scenario & Tech Verification**: Repaired `KOR`/`PHI` 1914 AI references, added `ai/minor_default.ai` fallback, unlocked 46 generic 1914 decisions for the 1900 scenario, and verified `0` broken tech requirements across all `1,214` technologies.

### 2. Tech Teams & Native Military Rosters (`db/tech/teams/`, `db/*names.csv`)
* **22,514 Historical Tech Teams**: Replaced generic English templates across all `276` tags with historically authentic institutions, arsenals, corporations, and academies in native latinized languages.
* **Army, Navy, Air & Unit Names (`276` tags)**: Standardized `armynames.csv`, `navynames.csv`, `airnames.csv`, and `unitnames.csv` across all `276` tags with authentic capital ship names.

### 3. Leaders, Ministers & Revolter Overhaul (`db/leaders/`, `db/ministers/`, `db/revolt.txt`)
* **170,874 Leaders (`277/277` files)** & **40,429 Ministers (`266/266` files)**: Purged generic placeholders, replaced missing/unknown portraits, fixed mojibake and `Loyalty = NA` defects, and completed cabinets for `262` tags plus `UES`, `U38`, `U54`, `UIR`.
* **Revolter Overhaul (`db/revolt.txt`)**: Expanded `1897–2000` windows, added `U51`/`U52`/`U53`, and repaired capitals/stability guards.

### 4. Comprehensive `db/` & `ai/` Graph Audit & 4-Branch Timeline Repair
* **4-Branch Timeline Isolation (`1,975` events gated)** across all 28 branch volumes (`Pax_Germanica`, `Axis_Victory`, `Soviet_Victory`, `ColdWar_*`) anchored by `cpvictory`, `pax_fascista` (`450102`), and `pax_sovietica` (`450103`).
* **Event Graph, Ministers, Leaders, Map & AI Cleanup**: Reconciled all broken event references, calendar errors, global/local flags, orphan chains, and `649` legacy HoI2 sea area names across `252` `.ai` files.
