# Release History & Changelog — TGC Remake

> **Cumulative Release Policy:** Major releases (`vX.0.0`) ship as standalone Full archives (`_Full.zip`). Normal updates (`vX.Y.0`) are cumulative Patches over `vX.0.0`, while Hotfixes (`vX.Y.Z`) are cumulative over `vX.Y.0`. **Starting with `v2.0.0`, the mod folder transitions from `TCG Remake\` to `TGC Remake\`** — players upgrading from `v1.x` must back up `scenarios\save games\`, move their saves into the new folder, and delete the old `TCG Remake\` folder. Releases marked **Deprecated / Absorbed** are kept below for reference only.

---

## Latest: `v2.0.1` — Cumulative Hotfix *(Requires `v2.0.0`)*
- **Download:** [`TGC_Remake_v2.0.1_Hotfix.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v2.0.1) *(Cumulative hotfix over **`v2.0.0`** — extract directly into `<Darkest Hour>\Mods\` and overwrite files inside `TGC Remake\`!)*
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.

### English Highlights
* **1923 Historical Scenario Crash Fixed:** Removed 22 misplaced `sleepevent` commands from the trigger block of `450557` in `scenarios/1923/init_1923_events.txt` and moved them cleanly into both `450556`/`450557` action blocks.
* **1923 *Pax Germanica* Day-1 NSDAP Leak Fixed:** Renumbered Mexico's new 1934/1968 flag events from colliding IDs `450563`/`450564` to `450567`/`450568` (eliminating the overwrite of `init_1923_pg_events.txt`) and added `cpvictory`/`scenario_1923_pg` guards on `243067`.
* **16 Secret Weapon Event Titles Fixed:** Replaced the duplicated `"Secret Weapon: Rocket Interceptor"` title on events `329457`–`329471` and `329474` (including Experimental Tanks) with accurate bilingual titles in `config/event_text.csv`.
* **Imperial Germany (`U08`) 1923 *Pax Germanica* OOB Names Restored:** Restored all **367 historical unit names** (corps, divisions, fleets, ships, squadrons) matching the 1914 scenario and removed **136 duplicate `brigade_model` lines** across `1923_pg/*.inc`.
* **New Circular Landing-Beach Map Icon (8-bit BMP):** Replaced the legacy unsupported 4-bit `gfx/map/beach.bmp` (`Unsupported image bit count (4)`) and flat yellow `beach_palette.bmp` with a crisp **8-bit circular amphibious landing badge** matching the metallic style of `harbour.bmp` and `airfield.bmp`.
* **Mexico 1934 & 1968 Flags (Issue #2) & Ethiopia Lion of Judah Flag (Issue #3):** Added `flag_ext = _14` to `1923/MEX.inc` and `1923_pg/MEX.inc`, added Wikimedia-sourced `_1934` and `_1968` flag/shield/icon sets (using exact DH cloth-fold shading and 90° banner rotation) with events `450567`/`450568`, removed erroneous `flag_ext = _14` from Ethiopia in `1914`, `1923`, and `1923_pg`, and updated `ETH_14` fallback assets to the Lion of Judah.
* **Event ID Collision Guard & Community FAQ Templates:** Upgraded `tools/build_mod_index.py` and `tools/query_index.py` (`--country-ids`, `--check-id`) to index both `db/events/` and `scenarios/*events*.txt` with automatic collision failure (`0` collisions across `15,049` events), added the mandatory rule in `AGENTS.md`, and expanded `docs/COMMUNITY_REPLY_TEMPLATES.md`.

### Resumen en Español
* **Crash del Escenario 1923 Histórico Corregido:** Movidos los 22 comandos `sleepevent` que estaban por error dentro del `trigger` de `450557` en `scenarios/1923/init_1923_events.txt` hacia los bloques `action` de `450556` y `450557`.
* **Fuga del Evento DAP/NSDAP en 1923 *Pax Germanica* Corregida:** Renumerados los nuevos eventos de bandera de México de `450563`/`450564` a `450567`/`450568` para eliminar la colisión con `init_1923_pg_events.txt`, y blindado `243067` con `cpvictory`/`scenario_1923_pg`.
* **16 Títulos de Armas Secretas Corregidos:** Sustituido el título duplicado `"Secret Weapon: Rocket Interceptor"` en `329457`–`329471` y `329474` (incluyendo Tanques Experimentales) por títulos bilingües correctos en `config/event_text.csv`.
* **Nombres Históricos de `U08` Restaurados en 1923 *Pax Germanica*:** Recuperados los **367 nombres históricos** de cuerpos, divisiones, flotas, buques y escuadrones desde el escenario de 1914 y limpiadas **136 líneas `brigade_model` duplicadas** en `1923_pg/*.inc`.
* **Nuevo Icono Circular de Playa (8-bit BMP):** Reemplazado el antiguo `gfx/map/beach.bmp` de 4 bits (que provocaba `Unsupported image bit count (4)`) y `beach_palette.bmp` por un **icono circular de desembarco en 8 bits** con el mismo estilo metálico de puertos y aeródromos.
* **Banderas de México 1934/1968 (Issue #2) y Etiopía León de Judá (Issue #3):** Añadido `flag_ext = _14` a `1923/MEX.inc` y `1923_pg/MEX.inc`, creados los sets `_1934` y `_1968` (con plantilla exacta de pliegues de DH y rotación de 90°) junto con los eventos `450567`/`450568`, eliminado el `flag_ext = _14` erróneo de Etiopía en `1914`, `1923` y `1923_pg`, y actualizado el respaldo `ETH_14` al León de Judá.
* **Control Automático de Colisiones de IDs y FAQ Comunitario:** Actualizados `tools/build_mod_index.py` y `tools/query_index.py` (`--country-ids`, `--check-id`) para indexar `db/events/` y `scenarios/*events*.txt` (`0` colisiones en `15,049` eventos), añadida la regla obligatoria en `AGENTS.md` y ampliado `docs/COMMUNITY_REPLY_TEMPLATES.md`.

---

## Baseline: `v2.0.0` — Full Standalone Release *(Required Base — New `TGC Remake\` Folder)*
- **Download:** [`TGC_Remake_v2.0.0_Full.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v2.0.0) *(Complete standalone package absorbing all `v1.x` releases and patches — **required base before `v2.0.1`**!)*
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.
- **Migration Warning (`v1.x` → `v2.0.0`):** Before deleting your old `Mods\TCG Remake\` folder, **back up `scenarios\save games\`**, extract `v2.0.0` into `<Darkest Hour>\Mods\`, move your saves into `Mods\TGC Remake\scenarios\save games\`, and then **delete the old `Mods\TCG Remake\` folder**.

### English Highlights
* **Two New Playable July 25, 1923 Scenarios:**
  * **Historical Interwar (`1923.eug`):** Full post-Great War world snapshot with League mandates, Free City of Danzig (`U06`), Kingdom of Spain (`SPA_MON`), Ethiopian Empire (`ETH_EMP`), accurate 1923 borders (incl. Mexico cleared of 1914 US occupation), historical OOBs, and 1923 nation descriptions.
  * ***TGC: Pax Germanica (1923-1999)* (`1923_pax_germanica.eug`):** Dedicated alternate-history Interwar start with an **Imperial Crimson** selector banner, **78 active nations**, Central Powers reduced to **`U08` + `U09`** (with `OTT`, `BUL`, and `SWE` transitioning to independent spheres), French-puppet Indochina (`U03`), Venice to `U09`, Skopje to `BUL`, Cyprus to `OTT`, non-fascist constitutional Italy (`Luigi Facta`), no Hitler/Beer Hall Putsch (`243060` suppressed), and **`0` Day-1 leaked events**.
  * **Sealed `1914 – Jul 25, 1923` Cutoff:** Audited and sealed both Historical and *Pax Germanica* branches (`528` slept events in `1923_pg`, `22` additional pre-cutoff sleeps in `1923`, `6` remaining geopolitical decisions isolated to Open Modes, and `231034` aligned to `1914-1923`).
* **Complete Visual, UI & Portrait Overhaul:**
  * **Sober Banner-Inspired Screens:** Redesigned main menu (`bg_start.bmp` header layout), loading screen, scenario selectors (`1900`, `1914`, `1923`, and `1923 PAX GERMANICA` with uniform imperial typography), and **16 clean, box-free DH-aligned endgame/victory/defeat/credits screens**.
  * **Unified Skins & `174` Waving Topbars:** Standardized country skins to a calm, cohesive style and rebuilt **`174` topbars** matching the `MEX_14` waving-flag template.
  * **84 Fixed Province City Icons:** Remapped all mismatched `city_*.bmp` icons onto the global master palette so urban hubs render crisply without neon distortion.
  * **18 Authentic Historical Portraits + 5 Local Redirects:** Replaced inaccurate/recycled images for **Lenin, Trotsky, Brezhnev, Ottokar Czernin, Mehmed V, Mindaugas II, Ludendorff, Mackensen, Falkenhayn, Tirpitz, Scheer, Boroević, Joffre, Nivelle, Tukhachevsky, Budyonny, Voroshilov, and Tōgō Heihachirō** with genuine public-domain photographs, plus verified local portraits for **Alfonso XIII, Kerensky, Hindenburg, and Pétain**.
* **Rebalance, Cleanup & Narrative Architecture:**
  * **4-Era Military & Unit Rebalance (`1900–2000+`):** Rebuilt infantry/cavalry/doctrine scaling so foot units respect human marching limits, cavalry retains reconnaissance mobility, and special/elite units (`b_06`/`b_09`, spawn costs) follow balanced rules.
  * **Leader, Country Name & Localization Fixes:** Balanced **`25,949` `Skill=0` military leaders** (incl. USA), fixed **`45` truncated/duplicate Spanish country names** (e.g. `Camarilla de Fengtian`, `Alemania Oriental`, `RK Ostland`–`RK Turquestán`), and resolved startup `event_text.csv` formatting errors.
  * **Leaner Clean Package & Narrative Continuity:** Quarantined **`584.5 MB` (`404` unused legacy & music files)** outside `mod/` (using vanilla DH music for a cleaner core install), laid **Imperial China** Phase 1–3 groundwork for *Pax Germanica*, and introduced **`docs/MASTER_STORY_ORCHESTRATOR.md`** to govern continuity across all 4 timelines × 6 eras.

### Resumen en Español
* **Dos Nuevos Escenarios Jugables del 25 de Julio de 1923:**
  * **Entreguerras Histórico (`1923.eug`):** Fotografía fiel de posguerra con mandatos coloniales, Ciudad Libre de Danzig (`U06`), Reino de España (`SPA_MON`), Imperio Etíope (`ETH_EMP`), fronteras corregidas (incl. México sin la ocupación estadounidense de 1914), OOB históricos y descripciones de 1923.
  * ***TGC: Pax Germanica (1923-1999)* (`1923_pax_germanica.eug`):** Inicio ucrónico de entreguerras con banner en **Carmesí Imperial**, **78 naciones activas**, Potencias Centrales compuestas solo por **`U08` y `U09`** (`OTT`, `BUL` y `SWE` pasan a esferas independientes), Indochina (`U03`) como títere francés, Venecia en `U09`, Skopie en `BUL`, Chipre en `OTT`, Italia constitucional no fascista (`Luigi Facta`), sin Putsch de Múnich (`243060` bloqueado) y **`0` eventos fugados el Día 1**.
  * **Corte Sellado `1914 – 25 jul. 1923`:** Selladas ambas ramas (`528` eventos dormidos en `1923_pg`, `22` adicionales previos al corte en `1923`, `6` decisiones geopolíticas aisladas a modos abiertos y `231034` actualizado a `1914-1923`).
* **Renovación Visual, de Interfaz y Retratos Históricos:**
  * **Pantallas Sobrias Inspiradas en el Banner:** Nuevo menú principal (`bg_start.bmp` con encabezado limpio), pantalla de carga, selectores uniformes (`1900`, `1914`, `1923` y `1923 PAX GERMANICA`) y **16 pantallas limpias de fin de partida, victoria, derrota y créditos** alineadas con DH.
  * **Skins Unificados y `174` Topbars con Bandera Ondulante:** Estética sobria uniforme en todos los skins y **`174` topbars** reconstruidos con el formato `MEX_14`.
  * **84 Iconos Urbanos Corregidos:** Todos los `city_*.bmp` remapeados a la paleta maestra global para eliminar distorsiones neón y glitches de color.
  * **18 Retratos Históricos Auténticos + 5 Redirecciones Locales:** Corregidas las imágenes erróneas/recicladas de **Lenin, Trotski, Brézhnev, Ottokar Czernin, Mehmed V, Mindaugas II, Ludendorff, Mackensen, Falkenhayn, Tirpitz, Scheer, Boroević, Joffre, Nivelle, Tujachevski, Budionni, Voroshílov y Tōgō Heihachirō** con fotos reales de dominio público, además de **Alfonso XIII, Kérenski, Hindenburg y Pétain**.
* **Rebalanceo, Limpieza y Arquitectura Narrativa:**
  * **Rebalanceo Militar de 4 Eras (`1900–2000+`):** Escala realista de infantería/caballería/doctrinas respetando límites físicos de marcha y ajuste de brigadas/costes de unidades especiales (`b_06`/`b_09`).
  * **Líderes, Nombres y Localización:** Balanceados **`25,949` líderes militares con `Skill=0`** (incl. EE. UU.), corregidos **`45` nombres de países truncados/duplicados** en español (como `Camarilla de Fengtian`, `Alemania Oriental`, `RK Ostland`–`RK Turquestán`) y reparados errores de formato en `event_text.csv`.
  * **Paquete Limpio y Orquestador Narrativo:** Retirados **`584.5 MB` (`404` archivos legacy/música sin uso)** fuera de `mod/`, añadidas las bases Fases 1–3 de **China Imperial** en *Pax Germanica*, y creado **`docs/MASTER_STORY_ORCHESTRATOR.md`** para coordinar las 4 ramas × 6 eras.

---

## Deprecated / Absorbed Releases

### `v1.2.2` — Cumulative Hotfix *(Absorbed in `v2.0.0`)*
- **Tag:** [`v1.2.2`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.2.2) | **Status:** **Deprecated / Absorbed in `v2.0.0`**
- **Complete Historical WWI Closure (`1916 – July 24, 1923`):** Fixed `IRE`, `SCO`, and `RSI` revolter map bugs; added Verdun/Somme, Jutland, Brusilov, Sykes-Picot, Balfour, Fourteen Points, and Hundred Days; locked Paris/Riga/Lausanne/Ireland treaties, transitioned `allies`/`commies`, and aligned Interwar handoff to July 25, 1923.
- **Complete *Pax Germanica* WWI Path & Alternate World Order:** Standardized July 1914 outbreak, added symmetric Mirror Events (*Channel U-Boat Campaign*, *Kamerun/Togo Defense*, *Skagerrak*, *Verdun*, *Nivelle Mutinies*, *Siamese Tilt*, *Easter Rising*), and enacted *Mittelafrika*/*Mitteleuropa*, Austro-Hungarian colonies, Ottoman Renaissance, preserved Raj + unified Ireland, Swedish Finland annexation, Greater Bulgaria, and quiet USSR.
- **Decision Isolation & AI Odds:** Isolated `69` geopolitical decisions (`1914–1923`) to Open Modes (incl. 4-mode Sweden alignment), added *Peace with Honor?* (`67/33`), and standardized staggered AI odds (`67/33`, `55/30/15`, `50/25/15/10`).

### `v1.2.1` — Cumulative Hotfix *(Absorbed in `v2.0.0`)*
- **Tag:** [`v1.2.1`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.2.1) | **Status:** **Deprecated / Absorbed in `v2.0.0`**
- **2-Layer Deterministic Continuity Engine & Anti-Annexation Shields (`1900–1999`):** Bounded emergency reserves (`1x/war` at `30%` loss), progressive home-front war weariness, post-war demobilization, **`80%`** winner cushions, and **`70%` temporary truce shields** for secondary allies.
- **AI Profile Guard (`SOV` & 8 Nations):** Prevented late-era fallbacks from overwriting early WWI/Interwar AI profiles (`SOV_1914.ai`, `AUS`, `CHC`, `CHI`, `GER`, `HUN`, `POL`, `SPR`, `TUR`).
- **UI & Director Clarity:** Renamed `231034` open-outcome options to **`Open Outcome: Slight Entente Edge`** / **`Open Outcome: Slight Central Powers Edge`** and shortened **`14` overlapping English tech category headlines**.

### `v1.2.0` — Cumulative Patch *(Absorbed in `v2.0.0`)*
- **Tag:** [`v1.2.0`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.2.0) | **Status:** **Deprecated / Absorbed in `v2.0.0`**
- **1914 Snapshot & Day-1 Fix (`1900 → 1914`):** Mexican Revolution (`1908–1914`), Union of South Africa (`1910`), Ottoman Hejaz & Yemen (`1908/1911`), China Dudu Autonomy (`1913`), removed `142` Day-1 spam events in 1914, and aligned `1900`/`1914` end date to Dec 28, 1999.
- **Rebuilt 2nd Master Director (`1914–1919`):** 5 paths (Historical, *Pax Germanica*, Semi-Deterministic Entente/CP, Sandbox), anti-annexation cushions, and Era 2 Sandbox Dynamic Engine.
- **Zimmermann Telegram, African Colonial War & 16 Minor/Neutral Nations:** *Zimmermann–Carranza Accord*, *Schutztruppe* Askari logistics, South America, West Asia, Neutral Europe, and 20 events for 16 minor/neutral nations (`78/78` active nations in 1914–1919).

### `v1.1.2` — Cumulative Hotfix *(Absorbed in `v1.2.0`)*
- **Tag:** [`v1.1.2`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.1.2) | **Status:** **Deprecated (included in `v1.2.0`)**
- Overhauled **29 island & archipelagic nations** with permanent naval/amphibious AI doctrine, naval-first tech trees, scaled starting transport flotillas (`1900` & `1914`), and removal of legacy invasion shutoffs / expeditionary drains; added **Sandbox Dynamic Engine (`450370`–`450379`)**, shortened `7,200+` overflowing buttons & Espionage menu labels, and added `counter_fra_14.bmp`.

### `v1.1.1` — Full Cumulative Hotfix *(Absorbed in `v1.2.0`)*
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
