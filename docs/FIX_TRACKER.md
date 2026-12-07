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
| **HOTFIX-003** | GitHub Issue #2 (`crit-error_1900-start.png`) | Error `missing eventdatabase: db\events\Minors\CON.txt`. Sin `savedebug.txt` recibido; se mantiene en observación (no modificado en `v1.0.1`). | En observación | `mod/db/events/Minors/CON.txt`, `mod/db/TGC-events.txt` |
| **HOTFIX-004** | Auditoría interna / Usuario | **OOBs desplegados de 1900 (tierra, mar y cero unidades aéreas):** Normalizadas las divisiones/buques y brigadas activas en 42 países de `1900` a modelos investigados de 1900 (`889` degradaciones de modelo, `17` conversiones de tipo: `14` `battlecruiser`→`heavy_cruiser`, `1` `escort_carrier`→`light_cruiser`, `1` `marine`→`infantry`, `1` `super_heavy_artillery`→`artillery`, y `4` brigadas aéreas `floatplane` eliminadas; `0` unidades aéreas en 1900). | Resuelto (`v1.0.1`) | `mod/scenarios/1900/*.inc` (42 archivos) |
| **HOTFIX-005** | Usuario | **Carpeta vacía `scenarios/save games/` en artefacto:** Garantizar que el empaquetador incluya siempre el directorio vacío `TCG Remake/scenarios/save games/` dentro de `_Hotfix.zip`, `_Patch.zip` y `_Full.zip`. | Resuelto (`v1.0.1`) | `tools/build_release.py` |

---

## Backlog Planificado: Versión `v1.1.0` (Revisión Histórica Integral de 1900)

| ID | Fuente | Descripción | Alcance / Notas |
| :--- | :--- | :--- | :--- |
| **FIX-110-01** | Reddit | **China Qing (`UCH`) + Mongolia (`MON`) + Kyzyl (`1119`) en 1900:** `MON` no existía en 1900; `1119` y `1120–1125` pasan a `UCH` con nombre `UCH_QING` (*Imperio Qing*) y bandera dragón `_QING` (`MAN_QING`), liberando `MON` en dic. 1911 y cediendo `1119` a `RUS` en abr. 1914; abdicación de Puyi (`326025`) cambia nombre/bandera a República. | `1900.eug`, `1900/{UCH,RUS,MON}.inc`, `CHI_1900_1914.txt`, `gfx/map/` |
| **FIX-110-02** | Usuario | **Unión Suecia-Noruega (`SWE` + `NOR`, 1900–1905):** Quitar `NOR` en 1900, renombrar `SWE` como *Reinos Unidos de Suecia y Noruega* con bandera unionista (`_1900`) y evento de disolución el 7 de junio de 1905. | `1900.eug`, `1900/{SWE,NOR}.inc`, `gfx/map/`, eventos Escandinavia |
| **FIX-110-03** | Usuario | **Tíbet (`TIB`, 1900–1914):** Mantener `TIB` en 1900 como **`puppet = UCH`** (suzeranía Qing), evento de Expedición británica de Younghusband (1903–1904) y ruptura de vasallaje en 1912–1913 para llegar al Tíbet de 1914. | `1900/TIB.inc`, `CHI_1900_1914.txt` / `ENG_1900_1914.txt` |
| **FIX-110-04** | Usuario | **Nombres, banderas y menú 1900 (`1900.eug` `header` + `.inc`):** Corregir `SPA` (*España* / `_14`, eliminando *Estado Español*), `POR` (*Reino de Portugal* + bandera monárquica hasta 1910), `SAF` (*República Sudafricana* hasta 1902), `KOR` (`KOR_EMP`), `U08` (*Imperio Alemán*), `RUS` (*Imperio Ruso*), `FRA`/`USA` (`_14`). | `1900.eug`, `1900/*.inc`, `world_names.csv`, `gfx/map/` |
| **FIX-110-05** | Usuario | **Descripciones contemporáneas de 1900 (`scenario_text.csv`):** Enlazar las 47 descripciones `*_1914_DESC` existentes en `1900.eug` y redactar las ~22 faltantes (`*_1900_DESC` bilingües EN/ES) para eliminar textos anacrónicos de 1936/1948. | `mod/config/scenario_text.csv`, `mod/scenarios/1900.eug` |
| **FIX-110-06** | Auditoría interna | **Transición histórica 1900 → 1914 en Director (`231700`):** Garantizar en la ruta histórica la formación de `ALB`, camarillas chinas (`CGX`/`CXB`/`CYN`/`SIK`), facciones mexicanas (`U57`/`U58`/`U59`), `YEM` (1911) y anexiones de `KOR`/`PHI`. | `Pre_WWI_Historical_Director.txt` |
| **FIX-110-07** | Usuario | **Quitar versión del mod en encabezado de escenarios:** Retirar de `tools/build_release.py` la inyección de `vX.Y.Z` en los títulos `name = "The Grand Campaign (1900-1999)"` / `(1914-1999)` de `.eug`, dejando visible la versión únicamente en el menú principal (`bg_start.bmp`). | `tools/build_release.py`, `mod/scenarios/{1900,1914}.eug` |
| **FIX-110-08** | Paradox Plaza / Issue #2 | **Renombrar `CON` (Windows reserved filename) — [LISTO en `main`]:** Renombrado `db/events/Minors/CON.txt` → `CON_Congo.txt` (`TGC-events.txt`) y eliminada carpeta reservada `gfx/skins/CON` (`0` rutas reservadas Windows). | `mod/db/events/Minors/CON_Congo.txt`, `mod/db/TGC-events.txt` |
| **FIX-110-09** | Paradox Plaza (`image.png`, `image_2.png`) | **Traducción faltante al inglés (`EVT_USA_325*`, `EVT_CHI_326*`, `EVT_COL_127013`) — [LISTO en `main`]:** Traducidas **2,001 líneas** (`400` eventos de EE.UU. y China/Bóxer + Colombia) del español al inglés en `event_text.csv`. | `mod/config/event_text.csv` |
| **FIX-110-10** | Paradox Plaza | **Longitud de textos en botones de opciones — [PARCIALMENTE LISTO en `main`]:** Compactados los **1,200** botones `_A`/`_B`/`_C` de `EVT_USA_325*` y `EVT_CHI_326*` a `<= 52` caracteres en EN y ES. | `mod/config/event_text.csv` |
| **FIX-110-11** | Paradox Plaza | **Bug `transport_pool` (Transiberiano/Baikal → Abisinia 0 transportes) — [LISTO en `main`]:** Corregidos los 7 comandos malformados `which = <num>` → `which = -1 value = <num>` (y `value = N` → `which = -1 value = N` en `ALL_13-14`/`14-26`). | `RUS_1900_1914.txt`, `RUS_Pax_Germanica.txt`, `JAP_1900_1926.txt`, `SOV_RUS_1917_1934.txt`, `ALL_*.txt` |
| **FIX-110-12** | Paradox Plaza | **Limpieza de peso muerto (`~674 MB`) — [LISTO en `main`]:** Movidos `skins_archive`, `skins_backup`, `pics_archive`, `tech_archive`, `tech_backup`, `flags_archive`, `skins/CON` (`skins_CON_Congo`) y los huérfanos de `events_pics/archive` (`13,590` archivos) fuera de `mod/` hacia `docs/legacy_notes/gfx_archives/` (excluidos del empaquetado de usuario final, conservando en `mod/` los 9 BMPs referenciados por eventos). | `mod/gfx/` → `docs/legacy_notes/gfx_archives/` |
