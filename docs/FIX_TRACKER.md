# Bug & Content Fix Tracker — TGC Remake

Registro centralizado de reportes de comunidad, hotfixes rápidos (`v1.0.x`) y actualizaciones mayores/menores (`v1.1.0+`) conforme a la política de versionado en [AGENTS.md](../AGENTS.md).

---

## Política de Entregables
- **Hotfix (`v1.0.1`, `v1.0.2`, ...):** Acumulativo sobre `v1.0.0` (`_Hotfix.zip` ligero). Resuelve bugs críticos de arranque, gráficos o jugabilidad urgente.
- **Fix Normal (`v1.1.0`, `v1.2.0`, ...):** Acumulativo sobre `v1.0.0` (`_Patch.zip`). Absorbe todos los hotfixes previos e introduce mejoras estructurales/históricas.
- **Versión Mayor (`v2.0.0`, ...):** Paquete completo autónomo (`_Full.zip`) consolidando todo.

---

## Rama WIP Activa: Hotfix `v1.0.1` (`fix/v1.0.1-counters-and-1900-queues`)

| ID | Fuente | Descripción | Estado | Archivos afectados |
| :--- | :--- | :--- | :---: | :--- |
| **HOTFIX-001** | GitHub Issue #2 (`all-pink.png`) | Contadores militares en color rosa por `hoi_counter_strip.bmp` y 3 paletas en 24-bit en lugar de 8-bit indexado. | Listo en rama WIP | `mod/gfx/map/hoi_counter_strip.bmp`, `mod/gfx/palette/counter_{CAN_1965,CRO_1991,ETH_1987}.bmp`, eliminación de `counter_vie.jpg` |
| **HOTFIX-002** | GitHub Issue #2 | Colas de producción (`division_development`) de 1900 heredadas de 1914 (ej. Alemania `U08` con `BC2` / `CL3` sin investigar y fechas `1914–1922`) en 12 países. | Listo en rama WIP | `mod/scenarios/1900/{ARG,AST,ENG,FRA,ITA,JAP,RUS,SPA,SWE,U08,U09,USA}.inc` |
| **HOTFIX-003** | GitHub Issue #2 (`crit-error_1900-start.png`) | Error `missing eventdatabase: db\events\Minors\CON.txt`. Esperando `savedebug.txt` del usuario para confirmar si fue extractor de Windows (`CON` reservado) o fallo local. | En espera de `savedebug.txt` | `mod/db/events/Minors/CON.txt`, `mod/db/TGC-events.txt` |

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
| **FIX-110-07** | Auditoría interna | **OOBs desplegados de 1900 (`landunit`/`navalunit`):** Degradar los ~862 divisiones/barcos y 150 brigadas activas con modelos 1903–1914 a equivalentes investigados de 1900 y retirar `battlecruiser`/`escort_carrier`/`floatplane` anacrónicos de las flotas iniciales. | `mod/scenarios/1900/*.inc` |
