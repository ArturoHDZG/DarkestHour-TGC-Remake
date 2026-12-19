# Release History & Changelog — TGC Remake

> **Cumulative Release Policy:** By standard policy, Patches (`vX.Y.0`) are cumulative over `vX.0.0`, while Hotfixes (`vX.Y.Z`) are cumulative over `vX.Y.0`. **One-time exception for `v1.1.1`:** packaged directly over **`v1.0.0`** (also absorbing `v1.1.0`, `v1.0.2`, and `v1.0.1`) so players upgrading from any earlier version only need one single download. Future hotfixes (`v1.1.2+`) will resume the standard `vX.Y.0` baseline. Releases marked **Deprecated / Absorbed** are kept below for reference only.

---

## Latest: `v1.2.2` — Cumulative Hotfix *(Over `v1.2.0`, absorbs `v1.2.1`)*
- **Download:** [`TCG_Remake_v1.2.2_Hotfix.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.2.2) *(Cumulative hotfix over **`v1.2.0`**: absorbs `v1.2.1`. Install `v1.0.0` + `v1.2.0` first, then extract `v1.2.2` into `<Darkest Hour>\Mods\` overwriting `TCG Remake\`.)*
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.

### English Highlights
* **Complete Historical WWI Closure (`1916 – July 24, 1923`):**
  * Fixed **3 critical legacy map/revolter bugs** (`IRE` Ireland previously pointed at Hungary/Romania — now properly set to Dublin/Ireland so the Irish Free State forms cleanly; plus `SCO` Scotland and `RSI`).
  * Added full historical milestones (Verdun/Somme, Jutland, Brusilov, Sykes-Picot, Balfour Declaration, Fourteen Points, Hundred Days) and locked all Paris/Riga/Lausanne/Ireland peace treaties to clean deterministic resolution under the Historical Director, including the Treaty of Lausanne (`TUR`), post-war `allies`/`commies` alliance transitions, and an exact **July 25, 1923** handoff into the Interwar Director.
* **Complete *Pax Germanica* WWI Path & Alternate World Order (`1914 – July 24, 1923`):**
  * Standardized the July 1914 outbreak chain across both deterministic Directors and added **Mirror Events** (*Channel U-Boat Campaign* keeping the USA strictly isolated, *Defense of Kamerun & Togo*, *Skagerrak*, *Verdun Resolve*, *French Nivelle Mutinies*, *Siamese Tilt*, and deterministic *Easter Rising*).
  * Enacted the full *Pax Germanica* postwar map: **German *Mittelafrika*** & *Mitteleuropa* (incl. **United Baltic Duchy** & Luxembourg annexation), **Austro-Hungarian colonial empire** (Algeria, French West Africa, Madagascar & the entire Horn of Africa), **Ottoman Renaissance** (Libya, Egypt/Sinai, Sudan, Eritrea, Cyprus, Dodecanese & Socotra, fixing bogus American cores), **France** keeping Morocco/Tunisia/minor islands, **Britain** retaining the **British Raj** and freeing unified Ireland, **Sweden annexing Finland** (sparking Denmark–Norway alarm), **Greater Bulgaria**, and a **quiet Soviet Union** pivoting diplomatically toward the Western revanchists and USA.
* **Geopolitical Decision Isolation, Sandbox & Semi-Open Audit:**
  * Isolated **`69` geopolitical decisions** (`1914–1923`) exclusively to Sandbox and Open Outcome modes (including the **4-mode Sweden alignment**: neutral in Historical, joins Central Powers in *Pax Germanica*, `67/33` in Semi-Open).
  * Eliminated branch leaks (blocking Weimar/Sèvres collapses in *Pax Germanica*, British collapse in Historical, and legacy Era 1 flags when switching to Sandbox in 1914).
  * Added **`Peace with Honor?`** (`67/33` for Britain in Sandbox/Semi-Open modes after Continental collapse) and standardized balanced staggered AI odds (`67/33`, `55/30/15`, `50/25/15/10`) across Open Modes.

### Resumen en Español
* **Cierre Histórico Integral de la Gran Guerra (`1916 – 24 jul. 1923`):**
  * Corregidos **3 bugs críticos heredados de mapa** (`IRE` Irlanda apuntaba a Hungría/Rumanía — ahora en Dublín/Irlanda para liberar limpiamente el Estado Libre Irlandés; además de `SCO` Escocia y `RSI`).
  * Añadidos todos los hitos históricos (Verdún/Somme, Jutlandia, Brusílov, Sykes-Picot, Declaración Balfour, 14 Puntos, Cien Días) y cerrados de forma determinista los tratados de Versalles, Saint-Germain/Trianón, Neuilly, Sèvres, Riga y Lausana (`TUR`), la transición de alianzas (`allies`/`commies`) y el empalme exacto al **25 de julio de 1923** con el Director de Entreguerras.
* **Ruta Completa *Pax Germanica* y Nuevo Orden Mundial (`1914 – 24 jul. 1923`):**
  * Estandarizado el estallido de julio de 1914 en ambos Directores deterministas y añadidos **Eventos Espejo** (*Campaña Submarina en el Canal* manteniendo aislado a EE. UU., *Defensa de Camerún y Togo*, *Skagerrak*, *Verdún*, *Motines de Nivelle*, *Giro de Siam* y *Levantamiento de Pascua* determinista).
  * Implementado el mapa real de posguerra *Pax Germanica*: ***Mittelafrika* y *Mitteleuropa* alemanas** (con el **Ducado Báltico Unido** y anexión de Luxemburgo), **imperio colonial austrohúngaro** (Argelia, África Occidental Francesa, Madagascar y Cuerno de África completo), **Renacimiento Otomano** (Libia, Egipto/Sinaí, Sudán, Eritrea, Chipre, Dodecaneso y Socotra, corrigiendo cores erróneos en EE. UU.), **Francia** conservando Marruecos/Túnez/islas menores, **Gran Bretaña** conservando el **Raj Británico** y liberando Irlanda unificada, **Suecia anexando Finlandia** (detonando alarma en Dinamarca y Noruega), **Gran Bulgaria** y una **URSS silenciosa** acercándose diplomáticamente a Occidente y EE. UU.
* **Blindaje de Decisiones, Sandbox y Modos Semi-Abiertos:**
  * Aisladas **`69` decisiones geopolíticas** (`1914–1923`) exclusivamente a Sandbox y Guerra Abierta (incluyendo el **alineamiento de Suecia en 4 modos**: neutral en Histórica, se une a Centrales en *Pax Germanica*, `67/33` en Guerra Abierta).
  * Eliminadas fugas entre ramas (bloqueando Weimar/Sèvres en *Pax Germanica*, colapso británico en Histórica y flags heredados al cambiar a Sandbox en 1914).
  * Añadido ***¿Paz con Honor?*** (`67/33` para Gran Bretaña en Sandbox/Guerra Abierta tras el colapso continental) y estandarizadas probabilidades escalonadas IA (`67/33`, `55/30/15`, `50/25/15/10`) en modos abiertos.

---

## Absorbed Hotfix: `v1.2.1` — *(Absorbed in `v1.2.2`)*
- **Tag:** [`v1.2.1`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.2.1) | **Status:** **Deprecated / Absorbed in `v1.2.2`**
- **2-Layer Deterministic Continuity Engine & Anti-Annexation Shields (`1900–1999`):** Bounded emergency reserves (`1x/war` at `30%` loss), progressive home-front war weariness, post-war demobilization, **`80%`** winner cushions, and **`70%` temporary truce shields** for secondary allies.
- **AI Profile Guard (`SOV` & 8 Nations):** Prevented late-era fallbacks from overwriting early WWI/Interwar AI profiles (`SOV_1914.ai`, `AUS`, `CHC`, `CHI`, `GER`, `HUN`, `POL`, `SPR`, `TUR`).
- **UI & Director Clarity:** Renamed `231034` open-outcome options to **`Open Outcome: Slight Entente Edge`** / **`Open Outcome: Slight Central Powers Edge`** and shortened **`14` overlapping English tech category headlines**.

---

## Baseline Minor Patch: `v1.2.0` — Cumulative Patch (Great War Overhaul 1914–1919, Pax Germanica, Semi-Deterministic & Global Theaters)
- **Download:** [`TCG_Remake_v1.2.0_Patch.zip`](https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/releases/tag/v1.2.0) *(Cumulative over `v1.0.0`: absorbs `v1.0.1`, `v1.0.2`, `v1.1.0`, `v1.1.1`, and `v1.1.2`. Required base before `v1.2.1`!)*
- **Checksums:** Verify against `SHA256SUMS.txt` attached to the GitHub Release.

### English Highlights
* **1914 World Snapshot & Day-1 Bugfix (`1900 → 1914`):**
  * Added historical chains for the **Mexican Revolution (1908–1914)** (Madero, *Decena Trágica*, Huerta, Constitutionalists/Villistas/Zapatistas), **Union of South Africa (1910)** with its historical Red Ensign, **Ottoman Hejaz & Yemen (1908/1911)**, and **China Dudu Autonomy (1913)**.
  * Eliminated the **1914 Scenario Day-1 Event Spam** (`142` pre-1914 events that previously fired on Day 1 with heavy dissent and cash penalties), cleaned stale `v1.0.2` scenario headers, and aligned both **1900** and **1914** scenarios to end on **December 28, 1999**.
* **Rebuilt 2nd Master Director (`1914–1919`) — 5 Clean Paths:**
  * Choose between **Historical Rail (Entente Victory)**, **Deterministic *Pax Germanica* (Central Powers Victory)**, **Semi-Deterministic (Entente Advantage)**, **Semi-Deterministic (Central Powers Edge)**, or **Exit to Sandbox Mode**.
  * Added **anti-annexation cushions** to every WWI armistice and a dedicated **Era 2 Sandbox Dynamic Engine** (`1914–1919`) with active wartime decisions and `67/33` AI catalysts.
* **Zimmermann Telegram, African Colonial War & 16 Minor/Neutral Nations:**
  * Reformed the **Zimmermann Telegram** with a clandestine **Zimmermann–Carranza Accord** in *Pax Germanica* & Semi-Deterministic CP runs, linking directly to a **1922 Berlin–Veracruz Oil & Trade Axis**.
  * Brought **Africa** to life with the **Maritz Rebellion**, **Lettow-Vorbeck's East African *Schutztruppe***, and persistent Askari guerrilla logistics (turning Africa into a genuine challenge in Semi-Deterministic modes).
  * Added **20 historical domestic/regional events** for **16 previously quiet minor & neutral nations** (`DEN`, `NOR`, `MTN`, `CUB`, `VEN`, `GUA`, `HON`, `U60`, `U52`, `OMN`, `U53`, `LIB`, `NEP`, `SIK`, `CXB`, `U03`), plus **South America** (`BRA` 1917, `ARG`, `CHL`, ABC Pact), **West Asia** (Afghanistan 1915/1919, Persia 1915–1919), and **Neutral Europe** (Spain, Netherlands, Ireland 1918) — achieving **78/78 active playable countries** in 1914–1919.

### Resumen en Español
* **Fotografía Histórica de 1914 y Fin del Spam del Día 1 (`1900 → 1914`):**
  * Añadidas cadenas históricas para la **Revolución Mexicana (1908–1914)** (Madero, Decena Trágica, Huerta, facciones revolucionarias), **Unión Sudafricana (1910)** con su pabellón rojo histórico, **Hiyaz y Yemen otomanos (1908/1911)** y **Autonomía Dudu en China (1913)**.
  * Eliminado el **spam de eventos del Día 1 en el escenario de 1914** (`142` eventos de 1900–1913 que saltaban juntos al empezar con disensión y pérdidas de dinero), limpiada la cabecera residual `v1.0.2` y unificado el final de **1900** y **1914** al **28 de diciembre de 1999**.
* **2.º Director Maestro Reestructurado (`1914–1919`) — 5 Rutas Claras:**
  * Elige entre **Ruta Histórica (Victoria Entente)**, ***Pax Germanica* Determinista (Victoria Potencias Centrales)**, **Semideterminista (Ventaja Entente)**, **Semideterminista (Ventaja Potencias Centrales)** o **Salir a Modo Sandbox**.
  * Añadidos **colchones anti-anexión** en todos los armisticios de la Gran Guerra y un nuevo **Motor Sandbox Era 2 (`1914–1919`)** con decisiones de guerra y catalizadores `67/33`.
* **Telegrama Zimmermann, Guerra Colonial en África y 16 Países Menores/Neutrales:**
  * Reformado el **Telegrama Zimmermann** con el **Acuerdo Secreto Zimmermann–Carranza** en *Pax Germanica* y Semideterminista de Potencias Centrales, enlazando en **1922** con el **Eje Petrolero Berlín–Veracruz**.
  * Campaña africana viva con la **Rebelión de Maritz**, las ***Schutztruppe* de Lettow-Vorbeck** y logística de guerrilla *Askari* (convirtiendo África en un reto real en modos Semideterministas).
  * Añadidos **20 eventos históricos** para los **16 países menores y neutrales** (`DEN`, `NOR`, `MTN`, `CUB`, `VEN`, `GUA`, `HON`, `U60`, `U52`, `OMN`, `U53`, `LIB`, `NEP`, `SIK`, `CXB`, `U03`), además de **Sudamérica** (Brasil 1917, Argentina, Chile, Pacto ABC), **Oeste Asiático** (Afganistán 1915/1919, Persia 1915–1919) y **Europa Neutral** (España, Países Bajos, Irlanda 1918) — logrando **78/78 países activos** en 1914–1919.

---

## Deprecated / Absorbed Releases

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
