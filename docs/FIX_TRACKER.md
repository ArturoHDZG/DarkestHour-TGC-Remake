# Bug & Content Fix Tracker — TGC Remake

Registro centralizado de reportes de comunidad, hotfixes rápidos (`v1.0.x`) y actualizaciones mayores/menores (`v1.1.0+`) conforme a la política de versionado en [AGENTS.md](../AGENTS.md).

---

## Política de Entregables
- **Hotfix (`v1.0.1`, `v1.0.2`, ...):** Acumulativo sobre `v1.0.0` (`_Hotfix.zip` ligero). Resuelve bugs críticos de arranque, gráficos o jugabilidad urgente.
- **Fix Normal (`v1.1.0`, `v1.2.0`, ...):** Acumulativo sobre `v1.0.0` (`_Patch.zip`). Absorbe todos los hotfixes previos e introduce mejoras estructurales/históricas.
- **Versión Mayor (`v2.0.0`, ...):** Paquete completo autónomo (`_Full.zip`) consolidando todo.

---

## Liberado: Hotfix `v1.0.2` (`TCG_Remake_v1.0.2_Hotfix.zip` — Acumulativo sobre `v1.0.0`)

| ID | Fuente | Descripción | Estado | Archivos afectados |
| :--- | :--- | :--- | :---: | :--- |
| **HOTFIX-006** | Usuario (`ScreenSave0.bmp`, `ScreenSave1.bmp`) | **Encabezado BMP y desfase de counters NATO (`51` tipos vs `61` tiles):** Normalizado el encabezado a `BITMAPINFOHEADER` estándar (`40` bytes, `offBits=1078`, `clrUsed=0`) en `hoi_counter_strip.bmp` y las 3 paletas `counter_{CAN_1965,CRO_1991,ETH_1987}.bmp`; reconstruida la tira a `1632×34` (`51 × 32` px exactos, conservando `0..40` + los `10` iconos reales `d_01..d_10`) para empatar con los `51` tipos de `division_types.txt` sin recortes ni solapamientos. | Resuelto (`v1.0.2`) | `mod/gfx/map/hoi_counter_strip.bmp`, `mod/gfx/palette/counter_{CAN_1965,CRO_1991,ETH_1987}.bmp` |
| **HOTFIX-007** | Usuario (`image.png`) | **Desbordamiento y capitalización en menú Opciones:** Acortado `FEOPT_DEMWAR` y estandarizadas a MAYÚSCULAS las etiquetas `FEOPT_ENDDATE`, `FEOPT_ICTAKEOVER`, `FEOPT_TECHTEAMTAKEOVER` y `FEOPT_DEMWAR` en inglés y español (`EVERYONE CAN START WAR` / `GUERRA SIN RESTRICCIONES`) para evitar solapamiento sobre la columna de valores (`SÍ`/`NO`). | Resuelto (`v1.0.2`) | `mod/config/text.csv` |

---

## Liberado: Hotfix `v1.0.1` (`TCG_Remake_v1.0.1_Hotfix.zip` — Absoribido en `v1.0.2`)

| ID | Fuente | Descripción | Estado | Archivos afectados |
| :--- | :--- | :--- | :---: | :--- |
| **HOTFIX-001** | GitHub Issue #2 (`all-pink.png`) | Contadores militares en color rosa por `hoi_counter_strip.bmp` y 3 paletas en 24-bit en lugar de 8-bit indexado. | Resuelto (`v1.0.1`) | `mod/gfx/map/hoi_counter_strip.bmp`, `mod/gfx/palette/counter_{CAN_1965,CRO_1991,ETH_1987}.bmp`, eliminación de `counter_vie.jpg` |
| **HOTFIX-002** | GitHub Issue #2 | Colas de producción (`division_development`) de 1900 heredadas de 1914 (ej. Alemania `U08` con `BC2` / `CL3` sin investigar y fechas `1914–1922`) en 12 países. | Resuelto (`v1.0.1`) | `mod/scenarios/1900/{ARG,AST,ENG,FRA,ITA,JAP,RUS,SPA,SWE,U08,U09,USA}.inc` |
| **HOTFIX-003** | GitHub Issue #2 (`crit-error_1900-start.png`) | Error `missing eventdatabase: db\events\Minors\CON.txt` (nombre reservado Windows). | Resuelto (`v1.1.0`, `FIX-110-08`) | `mod/db/events/Minors/CON_Congo.txt`, `mod/db/TGC-events.txt` |
| **HOTFIX-004** | Auditoría interna / Usuario | **OOBs desplegados de 1900 (tierra, mar y cero unidades aéreas):** Normalizadas las divisiones/buques y brigadas activas en 42 países de `1900` a modelos investigados de 1900 (`889` degradaciones de modelo, `17` conversiones de tipo: `14` `battlecruiser`→`heavy_cruiser`, `1` `escort_carrier`→`light_cruiser`, `1` `marine`→`infantry`, `1` `super_heavy_artillery`→`artillery`, y `4` brigadas aéreas `floatplane` eliminadas; `0` unidades aéreas en 1900). | Resuelto (`v1.0.1`) | `mod/scenarios/1900/*.inc` (42 archivos) |
| **HOTFIX-005** | Usuario | **Carpeta vacía `scenarios/save games/` en artefacto:** Garantizar que el empaquetador incluya siempre el directorio vacío `TCG Remake/scenarios/save games/` dentro de `_Hotfix.zip`, `_Patch.zip` y `_Full.zip`. | Resuelto (`v1.0.1`) | `tools/build_release.py` |

---

## Liberado: Parche `v1.1.0` (`TCG_Remake_v1.1.0_Patch.zip` — Acumulativo sobre `v1.0.0`, absorbe `v1.0.1` y `v1.0.2`)

| ID | Fuente | Descripción | Estado | Archivos afectados |
| :--- | :--- | :--- | :---: | :--- |
| **FIX-110-01** | Reddit | **China Qing (`UCH`) + Mongolia (`MON`) + Kyzyl (`1119`) en 1900:** `MON` retirado de 1900; `1119` y `1120–1125` integrados en `UCH` (`UCH_QING` + `_QING`). Cadena dual Sandbox/Director (`450310–450319`, `450340`): independencia de Mongolia Exterior (1911), Tratado de Urga (1912), protectorado ruso en Tannu Uriankhai `1119` (1914) y transición de bandera/nombre de `UCH` en `326025` (Abdicación de Puyi, 1912). | Resuelto (`v1.1.0`) | `1900.eug`, `1900/{UCH,RUS}.inc`, `CHI_1900_1914.txt`, `Belle_Epoque_1900_1916_Chains.txt` |
| **FIX-110-02** | Usuario | **Unión Suecia-Noruega (`SWE` + `NOR`, 1900–1905):** `NOR` retirado de 1900; `SWE` renombrado `SWE_UNION` con bandera unionista `_1900` (`shield`/`flag`/`icon`/`counter`), provincias `483–497` y divisiones noruegas integradas. Cadena dual Sandbox/Director (`450291–450299`) con retorno automático de `SWE` a nombre/bandera estándar. | Resuelto (`v1.1.0`) | `1900.eug`, `1900/SWE.inc`, `world_names.csv`, `Belle_Epoque_1900_1916_Chains.txt` |
| **FIX-110-03** | Usuario | **Tíbet (`TIB`), Arabia (`U52`/`SAU`), Catar (`U51`), `AST`/`CUB`/`HON`/`NIC` (1900–1916):** Base 1900 + `revolt.txt` (`SAU` en `1045/1040/1047`) + cadenas duales Sandbox/Director (`450300–450309`, `450320–450339`, `450341–450342`). | Resuelto (`v1.1.0`) | `revolt.txt`, `1900/{TIB,U52,U51,HON,NIC}.inc`, `Belle_Epoque_1900_1916_Chains.txt` |
| **FIX-110-04** | Usuario | **Nombres y banderas históricas de 1900:** `SWE_UNION`, `POR_MON` (+ `_MON`), `SAF_1900`, `U08_EMP`, `RUS_EMP`, `UCH_QING`, `KOR_EMP`, `SPA14`, `FRA`/`USA` `_14`, con transiciones automáticas en `SWE` (1905), `POR` (`360001`, 1910) y `UCH` (`326025`, 1912). | Resuelto (`v1.1.0`) | `1900/*.inc`, `world_names.csv`, `Block3_Iberoamerica_National.txt`, `CHI_1900_1914.txt` |
| **FIX-110-05** | Usuario | **Descripciones contemporáneas de 1900 (`scenario_text.csv`):** Añadidas las **66 descripciones bilingües (EN/ES) `<TAG>_1900_DESC`** para todos los países seleccionables de `1900.eug`. | Resuelto (`v1.1.0`) | `mod/config/scenario_text.csv` |
| **FIX-110-06** | Auditoría interna | **Transición histórica 1900 → 1914 en Director (`231700`):** Integradas las **7 cadenas duales** (**52 eventos**, `450291–450342`, **126** claves EN/ES) con flags del Director y `ai_chance = 67/33` en Sandbox. | Resuelto (`v1.1.0`) | `Belle_Epoque_1900_1916_Chains.txt`, `TGC-events.txt`, `event_text.csv` |
| **FIX-110-07** | Usuario | **Quitar versión del mod en encabezado de escenarios:** Retirada la inyección de `vX.Y.Z` en `scenarios/{1900,1914}.eug`, dejando el sello de versión únicamente en `bg_start.bmp`. | Resuelto (`v1.1.0`) | `tools/build_release.py`, `AGENTS.md` |
| **FIX-110-08** | Paradox Plaza / Issue #2 | **Renombrar `CON` (Windows reserved filename):** Renombrado `CON.txt` → `CON_Congo.txt` y retirada carpeta reservada `gfx/skins/CON` (`0` rutas reservadas Windows; cierra `HOTFIX-003`). | Resuelto (`v1.1.0`) | `mod/db/events/Minors/CON_Congo.txt`, `mod/db/TGC-events.txt` |
| **FIX-110-09** | Paradox Plaza | **Traducción faltante al inglés (`EVT_USA_325*`, `EVT_CHI_326*`, `EVT_COL_127013`):** Traducidas **2,001 líneas** (`400` eventos + Colombia) al inglés en `event_text.csv`. | Resuelto (`v1.1.0`) | `mod/config/event_text.csv` |
| **FIX-110-10** | Paradox Plaza | **Longitud de textos en botones de opciones:** Compactados los **1,200** botones `_A`/`_B`/`_C` de `EVT_USA_325*` y `EVT_CHI_326*` a `<= 52` caracteres en EN y ES. | Resuelto (`v1.1.0`) | `mod/config/event_text.csv` |
| **FIX-110-11** | Paradox Plaza | **Bug `transport_pool` (Transiberiano/Baikal → Abisinia 0 transportes):** Corregidos los comandos malformados `which = <num>` → `which = -1 value = <num>`. | Resuelto (`v1.1.0`) | `RUS_1900_1914.txt`, `RUS_Pax_Germanica.txt`, `JAP_1900_1926.txt`, `SOV_RUS_1917_1934.txt`, `ALL_*.txt` |
| **FIX-110-12** | Paradox Plaza | **Limpieza de peso muerto (`~674 MB`):** Archivados `13,590` archivos muertos `_archive`/`_backup` fuera de `mod/` en `docs/legacy_notes/gfx_archives/`, conservando los 9 BMPs referenciados por eventos. | Resuelto (`v1.1.0`) | `mod/gfx/` → `docs/legacy_notes/gfx_archives/` |
| **FIX-110-13** | Paradox Plaza / Auditoría interna | **Blindaje de guerras regionales 1900–1914 al Director Maestro y Colchones Anti-Anexión (`450343`–`450358`):** Paz obligatoria en Protocolo Bóxer; Alianza Anglo-Japonesa (`108666`) corregida a `non_aggression`; Ruso-Japonesa/Portsmouth deduplicada con cesión efectiva de `1219`/`1542` (`450358`); preservado tag `UCH` en Xinhai (`231722`); bloqueada guerra prematura de 1908 (`108134`); fin de Filipinas (`450345`/`450357`); corregidos bugs de paz en el mismo día (`OTT_TUR_Vol3.txt`) y añadidas cadenas Director/Sandbox (`67/33`) + colchones `lost_national` para Bóer, Filipinas, Bóxers, Ruso-Japonesa, Ítalo-Turca/Ouchy (`20` provs.), 1.ª Balcánica/Londres + `ALB` (`19` provs. + `revolt.txt`), 2.ª Balcánica/Bucarest y blindaje ago. 1914 (`GER`→`U08`). | Resuelto (`v1.1.0`) | `AGENTS.md`, `revolt.txt`, `Pre_WWI_Historical_Director.txt`, `World_1900_1914.txt`, `CHI/ENG/RUS/JAP/U08_1900_1914.txt`, `OTT_TUR_Vol3.txt`, `event_text.csv` |

---

## Backlog Activo: Hotfixes `v1.1.x` & Parche `v1.2.0` (Auditoría del Director de la PGM)

> **Política:** Durante esta ventana se atienden reportes urgentes de comunidad vía hotfixes ligeros **`v1.1.1+`** (acumulativos sobre `v1.1.0`). El objetivo final de **`v1.2.0`** (acumulativo sobre `v1.0.0`) es auditar y blindar integralmente el **Director Maestro de la Primera Guerra Mundial (`231034` / `WWI_Historical_Director.txt`)** y todas las rutas según lo que elija el jugador (Director vs. Sandbox `67/33` + *Pax Germanica*).

| ID | Fuente | Descripción | Estado | Alcance / Notas |
| :--- | :--- | :--- | :---: | :--- |
| **HOTFIX-11x-01** | Usuario (`ScreenSave0.bmp`) | **Bandera de EE.UU. en 1900 (`flag_ext = _14` mostraba bandera sindicalista):** Retirado `flag_ext = _14` de `mod/scenarios/1900/USA.inc` (en el mod `USA_14` es una bandera socialista/sindicalista heredada, mientras que `1914/usa.inc` usa la bandera estándar de EE.UU.). | Listo en `main` (pendiente `v1.1.1`) | `mod/scenarios/1900/USA.inc` |
| **HOTFIX-11x-02** | Usuario (`ScreenSave3.bmp`) | **Nombres, abreviaturas y banderas históricas 1900 (`SPA`, `SAF`, `ETH`, `SWE`):** Añadido `SPA_MON` (*Reino de España*), `ETH_EMP` (*Imperio de Etiopía*) sin `_14` (bandera imperial con León de Judá), creada bandera bóer **Vierkleur** `SAF_1900` (`shield`/`flag`/`icon`/`counter`), y abreviados `SWE_UNION` (`Suecia-Noruega`) y `SAF_1900` (`Rep. Sudafricana`) para evitar desbordamiento UI. | Listo en `main` (pendiente `v1.1.1`) | `world_names.csv`, `1900/{SPA,ETH,SAF}.inc`, `gfx/map/*/SAF_1900.bmp`, `gfx/palette/counter_SAF_1900.bmp` |
| **HOTFIX-11x-03** | Usuario (`ScreenSave1.bmp`, `ScreenSave4.bmp`) | **Títulos ingleses chinos y marcos blancos de 1 px en retratos `M_*.bmp`:** Limpiados `Cixi`, `Yikuang` (con retratos históricos reales `M_UCH_Cixi.bmp` / `M_UCH_Yikuang.bmp`) y `Sun Yat-Sen` en `ministers_uch.csv`; añadido borde blanco puro de 1 px a todos los **37** retratos `M_*.bmp` existentes. | Listo en `main` (pendiente `v1.1.1`) | `ministers_uch.csv`, `mod/gfx/interface/pics/M_*.bmp` |
| **HOTFIX-11x-04** | Zandmar (Paradox Plaza) | **Reubicación de Cuerpos Siberianos/Turquestán (`RUS`), transportes `JAP` y switches AI (`ferocity` Bóer / invasión 1904):** Reubicados 8 cuerpos zaristas existentes (`20` divs., 0 unidades nuevas) de Polonia a Vladivostok/Jabarovsk/Blagoveshchensk/Chita/Irkutsk/Tashkent/Samarcanda/Alma-Ata; añadidos 4 transportes a `7 Sentai` (`JAP`, 8 en total); añadidos `ferocity_no.ai`, `JAP_1904_RJW.ai` y eventos AI `450359–450361` para evitar paz blanca prematura en Guerra Bóer y activar desembarcos japoneses en 1904. | Listo en `main` (pendiente `v1.1.1`) | `1900/{RUS,JAP}.inc`, `ai/switch/{ferocity_no,JAP_1904_RJW}.ai`, `Pre_WWI_Historical_Director.txt` |
| **FIX-120-01** | Planificado (`v1.2.0`) | **Auditoría integral del Director de la PGM (`231034` / `WWI_Historical_Director.txt`):** Verificar el traspaso `1900 → 1914`, todas las opciones de `231034` (A/B/C/D/Sandbox), entrada histórica de potencias (`ENG`, `JAP`, `OTT`, `ITA`, `BUL`, `ROM`, `USA`, `GRE`), Revolución Rusa / Brest-Litovsk, Armisticio de 1918, Tratado de Versalles y colchones `lost_national` anti-anexión. | Planificado | `ALL_14-26.txt`, `WWI_Historical_Director.txt`, eventos `14-18` |
| **FIX-120-02** | Planificado (`v1.2.0`) | **Verificación de convergencia Sandbox (`67/33`) y activación limpia de *Pax Germanica*:** Comprobar que sin Director el jugador pueda activar la victoria de las Potencias Centrales (`U08`/`U09`/`OTT`) sin eventos de rendición forzada ni colisiones con el Director histórico. | Planificado | `Pax_Germanica_*.txt`, `U08_14-18.txt`, `FRA_14-31.txt`, `ENG_14-25.txt` |
