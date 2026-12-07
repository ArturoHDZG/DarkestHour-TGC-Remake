# Release History & Changelog — TGC Remake

> **Cumulative Release Policy:** By standard policy, Patches (`vX.Y.0`) are cumulative over `vX.0.0`, while Hotfixes (`vX.Y.Z`) are cumulative over `vX.Y.0`. **One-time exception for `v1.1.1`:** packaged directly over **`v1.0.0`** (also absorbing `v1.1.0`, `v1.0.2`, and `v1.0.1`) so players upgrading from any earlier version only need one single download. Future hotfixes (`v1.1.2+`) will resume the standard `vX.Y.0` baseline. Releases marked **Deprecated / Absorbed** are kept below for reference only.

---

## Latest: `v1.1.1` — Full Cumulative Hotfix (1900 Historical Cabinets for All 66 Nations, Flags & Community Fixes)
- **Download:** [`TCG_Remake_v1.1.1_Hotfix.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.1.1) *(One-time cumulative build directly over `v1.0.0`; absorbs `v1.1.0`, `v1.0.2`, and `v1.0.1`)*
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.

### English Highlights
* **All 66/66 Nations Equipped with Historical Jan 1, 1900 Cabinets & Real Portraits:**
  * Researched and implemented authentic 1900 heads of state, prime ministers, cabinets, and military chiefs across **Great Powers, Europe, British Dominions, the Americas/Caribbean, Asia, the Middle East, and Africa** (**416 new ministers**, `IDs 1511001`–`1511526`, `0` duplicates), rescuing **all 16 countries** that previously started 1900 with zero ministers assigned (`AFG`, `BHU`, `BOL`, `CUB`, `DOM`, `ECU`, `GUA`, `LIB`, `PAR`, `PER`, `PRU`, `SIA`, `U05`, `U52`, `URU`, `VEN`).
  * Downloaded, head-and-shoulders cropped, and inspected **219 new historical portraits** from Wikimedia Commons (`36×50` BMPs with the classic **1 px pure white frame**), and unified the 1 px white frame across all **38** existing `M_*.bmp` portraits plus `M170456.bmp` (Porfirio Díaz).
  * Stripped anachronistic/English titles (`Cixi`, `Yikuang`, `Sun Yat-Sen`, `Victoria`, `Robert Gascoyne-Cecil`, etc.) and preserved 1914 incumbents for offices that did not exist in 1900 (e.g. `Chief of Air Force`).
* **1900 Flags, Names & UI Polish:**
  * Fixed the US 1900 flag (removed leftover `_14` syndicalist flag override in `1900/USA.inc`).
  * Restored Ethiopia's **Lion of Judah** imperial flag and **Ethiopian Empire** (`ETH_EMP`), added **Kingdom of Spain** (`SPA_MON`), created the historical Boer ***Vierkleur*** (`SAF_1900`) flag set, and abbreviated `Sweden-Norway` / `Suecia-Noruega` and `South African Rep.` / `Rep. Sudafricana` to prevent UI overflow.
  * Renamed `U08` to **German Empire / Imperio Alemán** across `world_names.csv` (so `U08` retains its imperial name in 1900/1914/*Pax Germanica* and restores *Germany / Alemania* upon switching to `GER`) and added **Kingdom of Italy / Reino de Italia** (`ITA_MON`) for 1900/1914 until the June 1946 institutional referendum (`166168`).
* **Community Feedback & Scenario Integrity (Zandmar / Veracruz):**
  * Relocated 8 existing Russian Siberian and Turkestan corps (`20` divisions, zero extra units added) east to defend against the Boxer Rebellion before strategic redeployment unlocks.
  * Added 4 transports and a dedicated **1904 Russo-Japanese War amphibious AI switch** (`450361`) for Japan, plus **Boer War ferocity switches** (`450359`–`450360`) under the Master Director so the UK and Boers do not sign premature white peaces.
  * Relocated the stray 1914 *US Marines* unit out of Veracruz (`1968`) back to Norfolk (`1812`), and added a permanent scenario block-nesting & balanced-quote guard to `tools/syntax_check.py`.

### Resumen en Español
* **Gabinetes Históricos del 1 de Enero de 1900 y Retratos Reales para los 66/66 Países:**
  * Investigados e implementados los gobiernos reales de enero de 1900 en **Grandes Potencias, Europa, Dominios Británicos, América/Caribe, Asia, Medio Oriente y África** (**416 nuevos ministros**, `0` duplicados), rescatando los **16 países** que antes empezaban 1900 con cero ministros asignados.
  * Procesados **219 retratos históricos nuevos** de Wikimedia Commons (`36×50` con **marco blanco puro de 1 px**), unificado el marco blanco en los `38` retratos `M_*.bmp` previos + Porfirio Díaz (`M170456.bmp`), eliminados títulos en inglés y conservados los titulares de 1914 en carteras inexistentes en 1900 (como `Chief of Air Force`).
* **Banderas, Nombres Históricos y Ajustes de Interfaz:**
  * Corregida la bandera de EE. UU. en 1900 (ya no carga la sindicalista `_14`), restaurado el **Imperio de Etiopía** con el León de Judá, añadido **Reino de España**, creada la bandera bóer ***Vierkleur*** (`SAF_1900`), acortados *Suecia-Noruega* y *Rep. Sudafricana*, renombrado `U08` a **Imperio Alemán** (recuperando *Alemania* al transmutar a `GER`) e implantado **Reino de Italia** hasta el referéndum de junio de 1946 (`166168`).
* **Equilibrio Regional y Correcciones de Comunidad:**
  * Reubicados 8 cuerpos rusos existentes (`20` divisiones, cero tropas nuevas) hacia Extremo Oriente/Turquestán, `+4` transportes y switch AI anfibio 1904 para Japón (`450361`), switches de ferocidad Bóer bajo el Director (`450359`–`450360`), reubicados los *US Marines* de Veracruz (`1968`) a Norfolk (`1812`), y blindaje permanente de anidamiento y comillas en `syntax_check.py`.

---

## Deprecated / Absorbed Releases

### `v1.1.0` — Cumulative Patch *(Absorbed in `v1.1.1`)*
- **Tag:** [`v1.1.0`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.1.0) | **Status:** **Deprecated (included in `v1.1.1`)**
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
