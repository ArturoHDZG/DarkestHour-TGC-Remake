# Release History & Changelog — TGC Remake

> **Cumulative Release Policy:** Major releases (`vX.0.0`) ship as standalone Full archives (`_Full.zip`). Normal updates (`vX.Y.0`) are cumulative Patches over `vX.0.0`, while Hotfixes (`vX.Y.Z`) are cumulative over `vX.Y.0`. **Starting with `v2.0.0`, the mod folder transitions from `TCG Remake\` to `TGC Remake\`** — players upgrading from `v1.x` must back up `scenarios\save games\`, move their saves into the new folder, and delete the old `TCG Remake\` folder. Releases marked **Deprecated / Absorbed** are kept below for reference only.

---

## Latest: `v2.0.3` — Cumulative Hotfix *(Requires `v2.0.0`)*
- **Download:** [`TGC_Remake_v2.0.3_Hotfix.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v2.0.3) *(Cumulative hotfix over **`v2.0.0`** — absorbs `v2.0.1` and `v2.0.2`; extract directly into `<Darkest Hour>\Mods\` and overwrite files inside `TGC Remake\`!)*
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.
- **Obsolete Files Removed (`11` BMPs since `v2.0.0`):** Full list in `OBSOLETE_FILES_TO_REMOVE.txt` inside the archive (`alied_ledg.bmp`, `bolsheviks_ledg.bmp`, `com1914_ledg.bmp`, `comun_ledg.bmp`, `WESTERNBLOC_1945_ledg.bmp`, `whites_ledg.bmp`, `frontend/endgame_com1914.bmp`, `frontend/endgame_WESTERNBLOC_1945.bmp`, plus orphaned `flag/icon/shield_U07_democratic.bmp`).

### English Highlights
* **CTD-Proof 3-Year Era Tech Pacing (`1900–2000`) & Sandbox Reactive Balance:** Rebuilt the global 3-year pioneer tech gate (`Era_Tech_Pacing_Gate.txt`, `450647–450738`, `450743–450767`) across `1,054` non-secret techs (incl. 44 rival-guarded doctrines) using an exact DAG-frontier 4-part init + rolling child locks (**max `35` commands/event** to eliminate the DH tooltip buffer crash, fully localized EN/ES); added Sandbox Pillar 5 (`450739–450742`: `FRA`/`ENG` Luxembourg guarantees in `1900–1913`, rapid expansion alarm & containment coalitions); rebalanced `1900` base IC (`ENG 200`, `U08 198`, `RUS 128`, `FRA 128`, `U09 105`, `JAP 58`, `ITA 52`, `UCH 52`, `OTT 42`).
* **WWI, Sandbox & `savedebug.txt` Bugfixes:** Fixed Mudros vs. *Souchon* reentry (`OTT_Armistice_Done`), Norway 1905 & `22` triggerless `Blocks/` events, Russian 1914 Vladivostok garrison AI (`RUS_1900.ai` split), duplicate Bosnian Crisis `232170` (removed bogus Corinth core `373`), Jan 1914 Sandbox Versailles leak (`FRA_fought_U08`), Mexican Revolution `360015` guard against Huerta victory, **`103`** scenario `.inc` tech prerequisites (`191` techs restored), **`10`** invalid Newfoundland `U60` ministers (`1900`/`1914`), `JAP_1904_RJW.ai` Port Arthur beach target (`1219 → 1217`), and **`84`** broken `archive/...` event picture refs.
* **13 Painterly Cultural Postcards, `255` Descriptions & Neutralized Country Names:** Added `13` archival oil-painting cultural postcards (`BLR`, `UKR`, `U37`, `SPA`, `AUS`, `ROM`, `EST`, `HUN`, `CZE`, `ARG`, `EGY`, `PER`, `VEN`), rewrote/added `255` bilingual scenario descriptions (Top-10 `500–760` chars, secondary `240–460` chars, decoupled `POL_1923HIST_DESC`), neutralized mutable base tags (`SPA` monarchist base flag, `DFR → Alemania Occidental`, `CSA`, `CHI`, `CHC`, `U49`, `ALI → Zombie Horde`, `12` `Free Tag`s incl. purged dead events for `UIC`/`ALS`/`UAU`/`UPR`/`URO`), repaired `6` broken `type = name` keys (`AST40`, `IND40`, `NZL40`, `ROM38`, `Kingdom_of_Nejd_and_Hejaz`, `U31_SSR`), unified `CHC1949 → CHC49`, fixed `U08` Weimar name (`243106`), and restored `15` `.inc` name/flag regressions (`RUS_EMP`, `CHI49`, `IRE37`, `JOR21`, `CAN`/`AFG`/`ALB`/`MON` `_14`).
* **Automated CI & Release Gates (`5/5 PASSED`, `8/8` Rules):** Added `Rules 5–8` to `tools/audit_directors.py` (empty `Blocks/` triggers, `.inc` tech prereqs, scenario descriptions/pictures, and `≤ 20`-char / `133.9 px` country UI width cap) and enforced all `5` audits across both `audit.yml` and `release.yml`.

### Resumen en Español
* **Ritmo Tecnológico `1900–2000` Anti-Crash y Reactividad Sandbox:** Reconstruido el candado global de 3 años (`Era_Tech_Pacing_Gate.txt`, `450647–450738`, `450743–450767`) sobre `1,054` tecnologías (incl. 44 guards de doctrinas rivales) con frontera DAG inicial en 4 partes y bloqueo rodante por hijos directos (**máx. `35` comandos por evento**, eliminando el CTD del búfer de tooltips, localizado EN/ES); añadido Pilar 5 Sandbox (`450739–450742`: garantías `FRA`/`ENG` a `LUX` en `1900–1913`, alarma de beligerancia y contención); reequilibrado el IC base de `1900` (`ENG 200`, `U08 198`, `RUS 128`, `FRA 128`, `U09 105`, `JAP 58`, `ITA 52`, `UCH 52`, `OTT 42`).
* **Correcciones de PGM, Sandbox y `savedebug.txt`:** Arreglado Mudros vs. *Souchon* (`OTT_Armistice_Done`), Noruega 1905 y `22` eventos `Blocks/` sin trigger, guarnición rusa en Vladivostok (`RUS_1900.ai`), duplicado bosnio `232170` (eliminado core erróneo en Corinto `373`), fuga de Versalles en Sandbox enero 1914 (`FRA_fought_U08`), guard de la Constitución de 1917 (`360015`) ante victoria de Huerta, **`103`** prerrequisitos tech en `.inc` (`191` techs restauradas), **`10`** ministros inválidos de Terranova `U60` (`1900`/`1914`), playa inválida en `JAP_1904_RJW.ai` (`1219 → 1217`) y **`84`** imágenes `archive/...` rotas.
* **13 Postales Culturales, `255` Descripciones y Nombres Estandarizados:** Añadidas `13` postales históricas estilo pintura al óleo (`BLR`, `UKR`, `U37`, `SPA`, `AUS`, `ROM`, `EST`, `HUN`, `CZE`, `ARG`, `EGY`, `PER`, `VEN`), reescritas/añadidas `255` descripciones bilingües (`500–760` chars Top-10, `240–460` secundarias, `POL_1923HIST_DESC` desacoplada), neutralizados tags base (`SPA` bandera monárquica base, `DFR → Alemania Occidental`, `CSA`, `CHI`, `CHC`, `U49`, `ALI → Horda Zombi`, `12` `Tag Libre` con purga de eventos muertos de `UIC`/`ALS`/`UAU`/`UPR`/`URO`), reparadas `6` claves `type = name` rotas (`AST40`, `IND40`, `NZL40`, `ROM38`, `Kingdom_of_Nejd_and_Hejaz`, `U31_SSR`), unificado `CHC1949 → CHC49`, añadido `U08_WEIMAR` (`243106`) y restauradas `15` regresiones `.inc` (`RUS_EMP`, `CHI49`, `IRE37`, `JOR21`, `_14` en `CAN`/`AFG`/`ALB`/`MON`).
* **Candados Automáticos en CI y Releases (`5/5 PASSED`, `8/8` Reglas):** Añadidas las `Reglas 5–8` a `tools/audit_directors.py` (triggers en `Blocks/`, prerrequisitos tech en `.inc`, descripciones/imágenes de escenario y tope de ancho UI `≤ 20` chars / `133.9 px`) y activadas las `5` auditorías tanto en `audit.yml` como en `release.yml`.

---

## Previous / Absorbed: `v2.0.2` — Cumulative Hotfix *(Absorbed in `v2.0.3`)*
- **Tag:** [`v2.0.2`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v2.0.2) | **Status:** **Deprecated / Absorbed in `v2.0.3`**
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.
- **Obsolete Files Removed (`8` BMPs):** Full list in `OBSOLETE_FILES_TO_REMOVE.txt` inside the archive (`alied_ledg.bmp`, `bolsheviks_ledg.bmp`, `com1914_ledg.bmp`, `comun_ledg.bmp`, `WESTERNBLOC_1945_ledg.bmp`, `whites_ledg.bmp`, `frontend/endgame_com1914.bmp`, `frontend/endgame_WESTERNBLOC_1945.bmp`).

### English Highlights
* **1900–1923 Narrative Lockdown & `default.ai` Crash Eliminated:** Added the automated `tools/audit_directors.py` gate (CI-enforced), shielded **`92`** unguarded geopolitical events/decisions (incl. *Goeben & Breslau* `232106`, `196018`/`196019`, `147107`), normalized **`548`** multi-option events to strict staggered AI odds (`67/33`, `55/30/15`, `50/25/15/10`), added `ai/default.ai` safety net, expanded `Releasable_AI_Init.txt` to **`255/255`** revolter tags from `1900-01-01` (`offset = 1`), and assigned explicit real `.ai` profiles to all `126` `type = country` events.
* **Confirmed 1900/1914/1923 Fixes:** Fixed USA peacetime economy penalty in `1900`/`1914` (`peacetime_ic_mod = 0.85`, removed `industrial_modifier = 0.5`/`wartime_ic_mod = 0.5`, raised starting `money`/`supplies`, removed `ic = -1` on Guam `1683`), added Manila `1565` naval base (`6/6`), raised transport model `0` range (`2000 → 3000`), fixed Ebert's death (`243001`) from `sleepleader` to `sleepminister`, and enabled the 1929 Great Depression (`316352`) for `1923.eug`.
* **1923 & *Pax Germanica* Tech/Doctrine Tiers + Global Era Tech Pacing:** Realigned all `89` nations (`1923`) and `78` (`1923_pg`) to 4 development tiers and non-overlapping war philosophies; rebalanced research speed (`5` slots max, `35 IC`/slot, `Pre-Historical = -0.0032`, `industry_tech` computing `+38% → +18%`, tiered `research_mod` in `1900`/`1914`); added global 3-year soft era tech gate (`450647–450660`, localized EN/ES); removed all **`198`** pre-queued `division_development` production pools across all scenarios.
* **Strict Bilingual Purity (`models.csv` / `unit_names.csv`):** Fixed **`31,800+`** English naval/unit strings (`Clase X` → `X Class`, `Lanceros` → `Lancers`) and expanded **`42,500+`** truncated Spanish/English abbreviations; enforced permanently via `syntax_check.py`.
* **Historical Province Names (1900–1999) & USSR Map Color:** Created `docs/HISTORICAL_PROVINCE_NAMES_INDEX.md` (`39` renamed world cities) with `40` bilingual `PROV_*` keys applied across `1900`, `1914`, `1923`, and `1923_pg`; replaced the garish neon USSR map color (`dark red`) with matte Soviet crimson in `map/Map_1/colorscales.csv`.
* **Unified 8 Canonical Flat Alliance Ledgers:** Standardized all `8` canonical ledgers (`180×90` chroma-green BMPs, centered to `≤ 0.5 px`, flat 2D style, `25×17` horizontal flags): rebuilt `central`, `axis` (historical `GER` flag), `entente`, `allies` (flat Allied star), `WESTERNBLOC_1949` (centered NATO), `commies` (solitary `SOV` + official Wikimedia `Comintern_Logo.svg`), `EASTERNBLOC_1945` (`Cominform`, `SOV/POL/CZE`), and `EASTERNBLOC_1955` (`Warsaw Pact`, `SOV/DDR/POL` + official Wikimedia `Warsaw_Pact_Logo.svg`). Redirected `com1914 → commies` and `WESTERNBLOC_1945 → allies`, and purged `8` obsolete BMPs.

### Resumen en Español
* **Blindaje de `1900–1923` y Eliminación del Crash `default.ai`:** Añadido el candado automático `tools/audit_directors.py` (CI), blindados **`92`** eventos/decisiones geopolíticas (incl. *Goeben y Breslau* `232106`, `196018`/`196019`, `147107`), normalizados **`548`** eventos multi-opción a probabilidades escalonadas (`67/33`, `55/30/15`, `50/25/15/10`), creada red de seguridad `ai/default.ai`, cubiertos **`255/255`** tags de `revolt.txt` desde `1900-01-01` (`offset = 1`) y asignado `.ai` real explícito a los `126` eventos `type = country`.
* **Correcciones Confirmadas de `1900`/`1914`/`1923`:** Corregida la penalización económica de paz de EE. UU. (`peacetime_ic_mod = 0.85`, eliminados `industrial_modifier = 0.5`/`wartime_ic_mod = 0.5`, mejores reservas iniciales, quitado `ic = -1` en Guam `1683`), base naval en Manila `1565` (`6/6`), alcance de transporte modelo `0` (`2000 → 3000`), muerte de Ebert (`243001`) cambiada a `sleepminister`, y Gran Depresión (`316352`) activada en `1923.eug`.
* **Tiers Tecnológicos/Doctrinas `1923` y Control del Ritmo de Investigación:** Alineadas las `89` naciones (`1923`) y `78` (`1923_pg`) en 4 niveles y filosofías de guerra sin mezclas; reequilibrada la investigación (`5` slots máx., `35 CI`/slot, `Pre-Historical = -0.0032`, cómputo industrial `+38% → +18%`, `research_mod` escalonado en `1900`/`1914`); añadido candado suave global de 3 años (`450647–450660`, localizado EN/ES); eliminadas las **`198`** colas de producción `division_development` pre-cargadas en todos los escenarios.
* **Separación Estricta Bilingüe (`models.csv` / `unit_names.csv`):** Corregidos **`31,800+`** nombres navales/unidades en inglés (`Clase X` → `X Class`, `Lanceros` → `Lancers`) y expandidas **`42,500+`** abreviaciones truncadas en español e inglés; vigilado automáticamente por `syntax_check.py`.
* **Nombres Históricos de Provincias (`1900–1999`) y Color de la URSS:** Creado `docs/HISTORICAL_PROVINCE_NAMES_INDEX.md` (`39` ciudades) con `40` claves bilingües `PROV_*` aplicadas en `1900`, `1914`, `1923` y `1923_pg`; sustituido el rojo neón de la URSS (`dark red`) por un carmesí soviético mate en `map/Map_1/colorscales.csv`.
* **8 Ledgers Planos Canónicos Unificados:** Estandarizados los `8` ledgers (`180×90` chroma verde, centrados a `≤ 0.5 px`, estilo plano 2D, banderas `25×17` horizontales): reconstruidos `central`, `axis` (bandera `GER` histórica real), `entente`, `allies` (estrella aliada plana), `WESTERNBLOC_1949` (OTAN centrada), `commies` (`SOV` solitaria + logo oficial `Comintern_Logo.svg`), `EASTERNBLOC_1945` (`Kominform`, `SOV/POL/CZE`) y `EASTERNBLOC_1955` (`Pacto de Varsovia`, `SOV/DDR/POL` + logo oficial `Warsaw_Pact_Logo.svg`). Redirigidos `com1914 → commies` y `WESTERNBLOC_1945 → allies`, y purgados `8` BMPs obsoletos.

---

## Baseline: `v2.0.0` — Full Standalone Release *(Required Base — New `TGC Remake\` Folder)*
- **Download:** [`TGC_Remake_v2.0.0_Full.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v2.0.0) *(Complete standalone package absorbing all `v1.x` releases and patches — **required base before `v2.0.2`**!)*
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

### `v2.0.1` — Cumulative Hotfix *(Absorbed in `v2.0.2`)*
- **Tag:** [`v2.0.1`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v2.0.1) | **Status:** **Deprecated / Absorbed in `v2.0.2`**
- Fixed `1923` historical crash (`450557` misplaced `sleepevent`s), fixed `1923_pg` Day-1 NSDAP leak (renumbered Mexico flag events to `450567`/`450568`, guarded `243067`), fixed `16` Secret Weapon event titles (`329457`–`329471`, `329474`), restored `367` historical `U08` OOB names & cleaned `136` duplicate `brigade_model` lines in `1923_pg`, replaced 4-bit `beach.bmp` with 8-bit circular landing icon, added Mexico 1934/1968 flags (Issue #2) & Ethiopia Lion of Judah flag (Issue #3), and added event ID collision guard (`0` collisions).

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
