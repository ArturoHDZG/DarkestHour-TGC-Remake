# Release History & Changelog — TGC Remake

> **Cumulative Release Policy:** All `v1.x` Patches (`v1.1.0`, `v1.2.0`, ...) are **cumulative over `v1.0.0`** — they include every fix from earlier hotfixes and patches. Releases marked **Deprecated / Absorbed** are kept here for historical reference only; you do **NOT** need to download them.

---

## Latest: `v1.1.0` — Cumulative Patch (Historical 1900 Overhaul & Regional Wars Audit)
- **Download:** [`TCG_Remake_v1.1.0_Patch.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.1.0) *(4.54 MB — Cumulative over `v1.0.0`; absorbs `v1.0.1` and `v1.0.2`)*
- **SHA-256:** `949ac8e44597e1f7baec351f6f40708f118c0ec27e32fa3646ce6e157a42dd61`

### English Highlights
* **1900 Historical Map, Flags & Descriptions Overhaul:**
  * Removed anachronistic 1900 tags (`MON`, `NOR`, `SAU`) and unified them into **Qing Empire (`UCH` + dragon flag)**, **United Kingdoms of Sweden and Norway (`SWE` + Union flag)**, and **Jebel Shammar (`U52`)**; set **Tibet (`TIB`)** as a Qing puppet and **Qatar (`U51`)** as an Ottoman puppet; restored **Kingdom of Portugal (`POR`)** royal flag/name until 1910 and freed Honduras/Nicaragua from premature US puppet status in 1900.
  * Added **66 contemporary 1900 country descriptions** in English and Spanish (`scenario_text.csv`).
* **68 New Dual Sandbox / Master Director Events (`450291`–`450358`, 1900–1916):**
  * Complete chains for **Sweden-Norway Dissolution (1905)**, **Tibet / Younghusband Expedition (1903–1913)**, **Outer Mongolia & Tannu Uriankhai (1911–1914)**, **Rise of Ibn Saud / Riyadh & Al-Hasa (1902–1913)**, **Qatar Transition (1913–1916)**, **Australian Federation (1901)**, **Republic of Cuba (1902)**, and **US Interventions in Honduras & Nicaragua (1909–1912)**.
  * Enforces **Master Director** deterministic single-option events with **anti-annexation safeguards** (`lost_national`), while **Sandbox Mode** preserves player agency and the **2/3 historical AI rule (`67/33`)**.
* **1900–1914 Regional Wars Audit & Critical Fixes:**
  * Closed the **Boxer Rebellion** cleanly via the 1901 Boxer Protocol (`peace value = 1`); fixed the **1902 Anglo-Japanese Alliance** (`108666`) from full military alliance to `non_aggression` so the UK/British Raj do not enter the **Russo-Japanese War**; deduplicated Russo-Japanese War & **Treaty of Portsmouth** (ceding Port Arthur & South Sakhalin); preserved tag `UCH` in the **Xinhai Revolution** (`231722`); blocked premature 1908 Bosnian WWI outbreaks under the Director; added **Philippine-American War (1902)** resolution; rebuilt the **Italo-Turkish War (Ouchy)** and **First & Second Balkan Wars (London + Albania & Bucharest)** so they no longer start and end on the same day.
* **Community Fixes & Polish:**
  * Renamed Windows reserved filename `db/events/Minors/CON.txt` → `CON_Congo.txt` and removed `gfx/skins/CON/`.
  * Translated **2,001 lines** (`400` US & China/Boxer events) into English and compacted **1,200** option button texts.
  * Fixed the `transport_pool` bug (Trans-Siberian/Baikal events granting 0 transports to Abyssinia).
  * Removed version numbers from scenario headers (keeping `TGC Remake v1.1.0` solely on `bg_start.bmp`) and archived `~674 MB` of unused `_archive`/`_backup` assets outside `mod/`.

### Resumen en Español
* **Revisión Histórica de 1900 (Mapa, Banderas y Descripciones):**
  * Retirados los tags anacrónicos (`MON`, `NOR`, `SAU`) e integrados en el **Imperio Qing (`UCH` + bandera dragón)**, **Suecia-Noruega (`SWE` + bandera unionista)** y **Yebel Shammar (`U52`)**; **Tíbet (`TIB`)** títere Qing y **Catar (`U51`)** títere otomano; **Reino de Portugal (`POR`)** con bandera monárquica hasta 1910 y **66 descripciones de 1900** bilingües.
* **68 Nuevos Eventos Duales Sandbox / Director Maestro (`450291`–`450358`):**
  * Cadenas de Suecia-Noruega (1905), Tíbet (1903–1913), Mongolia/Tannu Uriankhai (1911–1914), Arabia `SAU`/`U52` (1902–1913), Catar (1913–1916), Australia (1901), Cuba (1902) e intervenciones en Honduras/Nicaragua (1909–1912), con **colchones anti-anexión** bajo Director y regla **`67/33`** en Sandbox.
* **Auditoría de Guerras Regionales 1900–1914 y Arreglos de Comunidad:**
  * Paz obligatoria en Protocolo Bóxer; Alianza Anglo-Japonesa (`108666`) corregida a `non_aggression`; Ruso-Japonesa/Portsmouth deduplicada; Xinhai (`231722`) ya no borra `UCH`; resolución de Filipinas (1902); Ítalo-Turca (Ouchy) y Guerras Balcánicas (Londres + `ALB` y Bucarest) reconstruidas; `CON.txt` → `CON_Congo.txt`; `2,001` líneas traducidas al inglés; bug `transport_pool` corregido y `~674 MB` de archivos muertos retirados de `mod/`.

---

## Deprecated / Absorbed Releases

### `v1.0.2` — Cumulative Hotfix *(Absorbed in `v1.1.0`)*
- **Tag:** [`v1.0.2`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.0.2) | **Status:** **Deprecated (included in `v1.1.0`)**
- Rebuilt `gfx/map/hoi_counter_strip.bmp` to standard 40-byte `BITMAPINFOHEADER` (`1632×34`, exact `51 × 32` px tiles matching `division_types.txt`) and normalized 3 counter palettes (`CAN_1965`, `CRO_1991`, `ETH_1987`), eliminating NATO counter clipping/offset.
- Standardized and shortened Options menu labels (`FEOPT_ENDDATE`, `FEOPT_ICTAKEOVER`, `FEOPT_TECHTEAMTAKEOVER`, `FEOPT_DEMWAR` → `EVERYONE CAN START WAR` / `GUERRA SIN RESTRICCIONES`) in `config/text.csv` so they no longer overlap `YES`/`NO`.

### `v1.0.1` — Cumulative Hotfix *(Absorbed in `v1.1.0`)*
- **Tag:** [`v1.0.1`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.0.1) | **Status:** **Deprecated (included in `v1.1.0`)**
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
