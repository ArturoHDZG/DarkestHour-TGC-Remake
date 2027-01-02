# Índice Maestro de Cambios Históricos de Banderas y Nombres (`1900–2000+`)

> **PROPÓSITO:** Referencia cronológica obligatoria para **todos los bloques temporales y escenarios** de **TGC Remake**.
> **REGLA DE USO:** Al revisar, auditar o construir un bloque temporal (o generar un escenario `.eug`/`.inc`), consultar la sección de esa era para:
> 1. Recordar al usuario cada cambio histórico de bandera/nombre del bloque y crear su **evento informativo (`OK`)** explicando la causa exacta.
> 2. Verificar que los `.inc` del escenario arranquen con el `flag_ext` y `name` exactos de esa fecha (evitando caer en la bandera default por descuido).
> 3. Respetar la **rama activa** (ej. no aplicar banderas republicanas/fascistas a monarquías supervivientes en *Pax Germanica*).

---

## 0. Bugs e Inconsistencias Ya Detectadas en el Repo (Auditoría Base + `v2.0.3`)
- [x] **(`v2.0.3`) `DFR` en `world_names.csv`:** corregido `RFA (RFA)` → `Alemania Occidental` (`West Germany`).
- [x] **(`v2.0.3`) `U08` (1918):** añadido `command = { type = name where = U08 which = U08_WEIMAR }` en `db/events/Minors/U08_14-14.txt#243106` junto a `flag_ext = _weimar`.
- [x] **(`v2.0.3`) `SPA` base neutra:** `SPA` neutralizado a `Spain` / `España` y base gráfica reemplazada por `*_SPA_14.bmp` (monárquica) para el selector.
- [x] **(`v2.0.3`) `6` claves `type = name` rotas reparadas (`world_names.csv`, `cp1252`, `Rule 8`):** `AST40`, `IND40`, `NZL40`, `ROM38`, `Kingdom_of_Nejd_and_Hejaz`, y `U31_SSR` (reemplaza literal `"Slovak Soviet Republic"` en `HUN_14-38.txt#159073`).
- [x] **(`v2.0.3`) `CHC1949` unificado:** `CHC_Decisions.txt#329033` apunta ahora a `CHC49` (`People's China` / `China Popular`).
- [x] **(`v2.0.3`) Regresiones `.inc` corregidas (`1914`, `1923`, `1923_pg`):** `RUS_EMP` en `1914/RUS - Russia.inc`; `CHI49` en `1914/china republic.inc`, `1923/UCH.inc` y `1923_pg/UCH.inc`; `flag_ext = _14` restaurado en `CAN`, `AFG`, `ALB` y `MON` (`1923` y `1923_pg`); `IRE37` en `1923/IRE.inc` y `1923_pg/IRE.inc`; `JOR21` (*Transjordan* / *Transjordania*) en `1923/JOR.inc`.
- [x] **(`v2.0.3`) Huérfanos purgados:** eliminados `flag/icon/shield_U07_democratic.bmp` (`U07` es ahora `Free Tag`). *(Nota: `U03_14` no es bandera sino prefijo de modelos en `mod/config/models.csv`.)*

### Checklist Auditado para **`v2.1.0`** (`50` países afectados en `1900–1999`)
- [ ] **2 sets gráficos incompletos en disco (prioridad alta):**
  - `CMB_1975` → crear `mod/gfx/map/shields/shield_CMB_1975.bmp` (Kampuchea Democrática).
  - `GRE_1970` → crear `mod/gfx/map/flags/icon_GRE_1970.bmp` (Junta de los Coroneles).
  - *(Además decidir purgar o completar el counter huérfano `mod/gfx/palette/counter_CON_1965.bmp`.)*
- [ ] **10 sets gráficos ya en disco sin cablear:** `USA_14` (45–46 estrellas, falta `counter`), `IRQ_1958`, `GRE_1970`, `SUD_1970`, `PER_1980`, `CRO_1991`, `CMB_1975`, `ETH_14` *(si aplica)*, `CGX_PNE`/`CSX_PNE`/`CYN_PNE` *(Expedición del Norte)*, y `UPE_33` *(Basmachí 1933)*.
- [ ] **13 nuevos sets gráficos por dibujar (`flag` + `icon` + `shield` + `counter`):**
  - **Prioritarios (`8`):** `SPA_1939` (Águila de San Juan franquista + clave `SPA_FRANCO`), `SAF_1994` (bandera multicolor post-*apartheid*), `RHO_1980` (Zimbabue), `U81_1984` (Burkina Faso), `EGY_1984` (Águila de Saladino actual), `IRQ_1991` (*Allahu Akbar*), `CON_1997` (retorno RD Congo), `USA_1960` (50 estrellas).
  - **Opcionales (`5`):** `MEX_1900` (águila porfirista de frente), `ETH_1996` (estrella azul), `SYR_1972` / `SYR_1980`, `AFG_1992` / `AFG_1996`, `BLR_1995`.
- [ ] **15 variantes / eventos solo-nombre pendientes (`world_names.csv` + eventos `OK`):**
  - **Crear clave + cablear:** `GER_REICH` (*Tercer Reich*, 1933/35), `SPA_FRANCO` (*Estado Español*, 1939–75), `GRE_MON` (*Reino de Grecia*), `RUS_PROV` (*República Rusa*, 1917), `JAP_EMP` (*Imperio del Japón*, opc.), `BUR89` (*Myanmar*, 1989), `U5371` (*Emiratos Árabes*, 1971), `BEN60` (*Dahomey*, 1960–75), `CMB70` (*República Jemer*, 1970–75), `SAF10` (*Unión Sudafricana*, opc.), `U8276` (*Imp. Centroafricano*, opc.).
  - **Clave ya existe, falta evento `type = name`:** `DFR90` (Reunificación alemana, 3 oct 1990), `PER` (Reza Shah *Persia → Irán*, 21 mar 1935), `SIA` (evento `OK` *Trairanga* sep 1917), `SAF` (evento `OK` tricolor may 1928), `U8372` (*Sri Lanka*, 1972), `U8564` (*Rep. of Congo*), `U8184` (*Burkina Faso*, 1984), `RHO65`/`RHO80`, `POL_1918`/`LIT_1918`/`BLR_1918` (cablear también en `1923_pg`), `CON` retorno `1997` → `CON64`.

---

## Era 1: `1900–1914` — *Belle Époque* *(Revisión Hotfix `2.0.x`)*

| Fecha | TAG | Causa histórica exacta (base para evento `OK`) | Bandera (`flag_ext`) | Nombre (`world_names.csv`) | Estado en el mod | Nota ramas alternas |
| :--- | :---: | :--- | :--- | :--- | :---: | :--- |
| **1900–1908** | `USA` | Admisión de Oklahoma (46.º estado, 4 jul 1908) y luego Nuevo México y Arizona (48 estrellas, 4 jul 1912). | `_14` *(en disco, sin usar)* → base 48 estrellas | `USA` | ⚠️ Sin evento | Igual en todas las ramas. |
| **1905 (nov)** | `SWE` | Disolución pacífica de la Unión Sueco-Noruega (Tratado de Karlstad); eliminación de la marca de unión (*Sillsallaten*). | `_1900` → `""` (base) | `SWE_UNION` → `SWE` | ✅ En `1900`/`1914` (verificar evento `OK`) | Igual en todas las ramas. |
| **1910 (31 may)** | `SAF` | Acta de Sudáfrica: unión de las colonias británicas y repúblicas bóer en la Unión Sudafricana (Pabellón Rojo). | `_1900` → `_14` | `SAF_1900` → `SAF` | ✅ Ya implementado (`450380+`) | Igual en todas las ramas. |
| **1910 (5 oct)** | `POR` | Revolución republicana en Lisboa; derrocamiento de Manuel II y fin de la monarquía azul y blanca. | `_MON` → `""` (verde-roja) | `POR_MON` → `POR` | ✅ `360001` (verificar `flag_ext`/`name`) | En *Pax Germanica* (`v2.1`) vuelve a `_MON` / `POR_MON` en 1926–1928. |
| **1912 (1 ene)** | `UCH` | Revolución de Xinhai y proclamación de la República de China (bandera de las Cinco Razas bajo una Unión sustituye al Dragón Qing). | `_QING` → `""` (base) | `UCH_QING` → `UCH` | ✅ En `1900`/`1914` (verificar transición) | En *Pax Germanica* (`U74`) restauración Qing usa `_QING` / `U74_QING`. |
| **1912 (28 nov)** | `ALB` | Independencia del Imperio Otomano (Declaración de Vlorë) y Principado de Albania (1914). | `_14` (Principado) | `ALB` | ⚠️ Revisar `_14` en `1914` vs `1923` | — |
| **1914** | `RUS` | Consistencia de nombre oficial (*Imperio Ruso*) antes de la Revolución de Febrero. | Base imperial | `RUS_EMP` | ⚠️ Falta `RUS_EMP` en `1914` | — |

---

## Era 2: `1914–24 jul. 1923` — *La Gran Guerra y Posguerra* *(Revisión Hotfix `2.0.x`)*

| Fecha | TAG | Causa histórica exacta (base para evento `OK`) | Bandera (`flag_ext`) | Nombre (`world_names.csv`) | Estado en el mod | Nota ramas alternas |
| :--- | :---: | :--- | :--- | :--- | :---: | :--- |
| **1916 (20 sep)** | `MEX` | Decreto de Venustiano Carranza: el águila pasa a mostrarse de perfil mirando a la izquierda (unificando el escudo constitucionalista). | `_14` *(ya en `1900`/`1914`/`1923`/`1923_pg`)* | `MEX` | ✅ Cobertura base lista | — |
| **1917 (mar)** | `RUS` | Revolución de Febrero y abdicación de Nicolás II; Gobierno Provisional Ruso. | `_prov_gov` *(en disco)* | `RUS_EMP` → `RUS` | ⚠️ Verificar disparo de `_prov_gov` | — |
| **1917 (28 sep)** | `SIA` | Decreto del rey Rama VI tras entrar en la PGM con la Entente: adopta la tricolor *Trairanga* en lugar del Elefante Blanco. | `_14` → `""` (base) | Mantiene `SIA36` (*Siam*) | ⚠️ Falta evento `OK` en 1917 (`1923` ya usa base) | En *Pax Germanica* (`SIA` pro-Centrales) valorar si conserva o cambia. |
| **1917–1922** | `SOV` | Revolución de Octubre (RSFS de Rusia, `_RSF`) y Tratado de Creación de la URSS (30 dic 1922, hoz y martillo). | `_RSF` → `""` (base URSS) | `SOV` | ⚠️ Verificar transición `_RSF` → base | Igual en *Pax Germanica* (`SOV` silenciosa). |
| **1918 (9 nov)** | `U08` | Revolución de Noviembre, abdicación de Guillermo II y proclamación de la República de Weimar (negro-rojo-oro). | `""` → `_weimar` | `U08_EMP` → **`U08_WEIMAR`** | ⚠️ **BUG:** `U08_14-14.txt:2291` cambia bandera pero **NO** el nombre | **NO aplica** en `cpvictory` (*Pax Germanica* mantiene `U08` imperial). |
| **1918 (1 dic)** | `SER` → `YUG` | Proclamación del Reino de los Serbios, Croatas y Eslovenos tras el colapso austrohúngaro. | `_serbs_croats_slovenes` / `YUG` | `YUG` | ⚠️ Verificar transición | **NO aplica** en *Pax Germanica* (`SER` títere de `U09`). |
| **1919 (ago)** | `AFG` | Tratado de Rawalpindi (independencia total tras la Tercera Guerra Anglo-Afgana); reformas del emir Amanullah Khan. | `_14` → nueva bandera / base | `AFG` | ⚠️ Revisar qué dibuja `_14` vs base (`1923` quitó `_14`) | — |
| **1921 (21 nov)** | `CAN` | Proclamación real de Jorge V modificando el escudo en el Pabellón Rojo canadiense (hojas de arce verdes → rojas en 1957; Hoja de Arce recién en 1965). | Mantener **`_14`** (Red Ensign) | `CAN` | ⚠️ **BUG:** `1923` y `1923_pg` quitaron `_14` | Igual en todas las ramas hasta 1965. |
| **1922–1923** | `EGY` | Declaración unilateral británica de independencia (28 feb 1922) y Reino de Egipto (bandera verde con media luna y 3 estrellas, 1923). | Base / nueva `_1923` | `EGY` | 🔴 Por revisar (vs `_republic`, `_uar`, `_1972`) | **NO aplica** en *Pax Germanica* (Egipto es otomano). |
| **1923 (24 jul / 29 oct)** | `OTT` → `TUR` | Tratado de Lausana y proclamación de la República de Turquía por Mustafa Kemal Atatürk. | Cambio de tag a `TUR` | `TUR` | ✅ Cubierto en cierre `1923` | **NO aplica** en *Pax Germanica* (`OTT` sobrevive). |

---

## Era 3: `1923–1936` — *Entreguerras* *(Plan `v2.1`)*

| Fecha | TAG | Causa histórica exacta (base para evento `OK`) | Bandera (`flag_ext`) | Nombre (`world_names.csv`) | Estado en el mod | Nota ramas alternas |
| :--- | :---: | :--- | :--- | :--- | :---: | :--- |
| **1924 (nov)** | `MON` | Proclamación de la República Popular de Mongolia (bandera roja con Soyombo; luego 1940 `_1940`). | `_14` → base / `_1940` | `MON` | ⚠️ Revisar `_14` en `1923` vs `1924` | — |
| **1926–1928** | `POR` | *(Solo Pax Germanica)* Crisis republicana y restauración del Reino de Portugal con apoyo de `U08`/`U09`. | `""` → `_MON` | `POR` → `POR_MON` | 🔴 Pendiente `v2.1` (activos listos) | Exclusivo `cpvictory`. |
| **1928 (31 may)** | `SAF` | Ley de Nacionalidad y Banderas de la Unión: adopta la tricolor naranja-blanco-azul (*Oranje, Blanje, Blou*) en lugar del Pabellón Rojo. | `_14` → `""` (base) | `SAF` | 🔴 Falta evento `OK` | Valorar en *Pax Germanica*. |
| **1928 (dic)** | `CHI` / `UCH` | Reunificación nominal tras la Expedición del Norte (*Cambio de Bandera del Noreste*): el «Cielo Azul, Sol Blanco y Tierra Roja» sustituye a las Cinco Razas. | `UCH` → `CHI` | `CHI` | ✅ Histórico (`CHI`) | En *Pax Germanica*: `U74_QING` (`_QING`). |
| **1928 (1 sep)** | `ALB` | Zog I se proclama Rey de los Albaneses (Reino de Albania). | `_14` → `_kig` *(ya en disco)* | `ALB` | ⚠️ Verificar disparo de `_kig` | — |
| **1931 (14 abr)** | `SPA` → `SPR` | Proclamación de la Segunda República Española (bandera tricolor rojo-amarillo-morado). | Tag `SPR` | `SPR` | ✅ Histórico (`231831`, reparar botón) | En *Pax Germanica*: Guerra Civil espejo monárquica/carlista. |
| **1932 (23 sep)** | `SAU` | Unificación de Néyed y Hiyaz por Ibn Saud: nacimiento del Reino de Arabia Saudita. | `_14` → `""` (base) | `SAU` | ⚠️ Verificar transición | En *Pax Germanica*: esfera `OTT`. |
| **1933 (12 mar / 1935)** | `U08` → `GER` | Ascenso de Hitler (1933) y Ley de la Bandera del Reich (15 sep 1935): adopción exclusiva de la bandera nacionalsocialista. | `_weimar` → `""` (`GER`) | `U08_WEIMAR` → **`GER_REICH`** *(por crear)* | ⚠️ Falta nombre `GER_REICH` (*Tercer Reich*) | **NO aplica** en `cpvictory`. |
| **1934 (5 feb)** | `MEX` | Reforma heráldica de Jorge Enciso (decreto de Abelardo L. Rodríguez): primera estilización oficial moderna del Escudo Nacional. | `_14` → `_1934` | `MEX` | ✅ **Hecho en `v2.0.1`** (`450567`) | Igual en histórico (en PG valorar si Imperio Mexicano). |
| **1935 (21 mar)** | `PER` | Decreto de Reza Shah Pahlaví solicitando a la comunidad internacional usar el nombre oficial **Irán** en lugar de Persia. | Base imperial | `PER` (*Persia* → *Irán*) | 🔴 Sin evento de nombre | — |

---

## Era 4: `1936–1945` — *Segunda Guerra Mundial*

| Fecha | TAG | Causa histórica exacta (base para evento `OK`) | Bandera (`flag_ext`) | Nombre (`world_names.csv`) | Estado en el mod | Nota ramas alternas |
| :--- | :---: | :--- | :--- | :--- | :---: | :--- |
| **1938–1939** | `SPA` | Victoria nacionalista en la Guerra Civil Española: adopción del escudo del Águila de San Juan (Estado Español). | `_14` → `""` (base `SPA`) | `SPA_MON` → `SPA` (*Estado Español*) | ✅ Base existente (verificar evento) | **NO aplica** en `cpvictory` (monarquía). |
| **1939 (24 jun)** | `SIA` | Decreto del mariscal Plaek Phibunsongkhram: cambio de nombre oficial de **Siam** a **Tailandia**. | Base *Trairanga* | `SIA36` → `SIA` (*Tailandia*) | ⚠️ Verificar evento de cambio de nombre | — |
| **1940 (jul)** | `FRA` / `VIC` | Armisticio de Compiègne y establecimiento del Régimen de Vichy (`_VIC`). | `_VIC` | `FRA` / `VIC` | ✅ Activo en disco | Solo tronco histórico. |
| **1940 (30 jun)** | `MON` | Nueva Constitución de la República Popular de Mongolia (bandera rojo-azul-rojo con Soyombo). | `_14` → `_1940` | `MON` | ⚠️ Verificar evento | — |
| **1943–1946** | `ITA` | Caída de Mussolini (1943), referéndum institucional (2 jun 1946) y proclamación de la República Italiana (eliminación del escudo de Saboya). | Base real → `_democratic` | `ITA_MON` → `ITA` | ⚠️ Verificar evento 1946 | En *Pax Germanica*: Mussolini socialista (1925–1932). |

---

## Era 5: `1945–1980` — *Guerra Fría y Descolonización*

| Fecha | TAG | Causa histórica exacta (base para evento `OK`) | Bandera (`flag_ext`) | Nombre (`world_names.csv`) | Estado en el mod | Nota ramas alternas |
| :--- | :---: | :--- | :--- | :--- | :---: | :--- |
| **1946–1948** | `YUG` / `ROM` / `BUL` / `HUN` / `ALB` | Proclamación de las Repúblicas Populares comunistas en Europa del Este (estrellas rojas y escudos socialistas). | Variantes en `U13`, `U28`, `U29`, `U30` | Nombres de Rep. Populares | ⚠️ Revisar cobertura | Depende de resultado SGM. |
| **1949 (may / oct)** | `DFR` y `DDR` | División de Alemania: nacimiento de la República Federal de Alemania (RFA) y la República Democrática Alemana (RDA). | `DFR` base · `DDR` base | `DFR` (**corregir `RFA (RFA)`**) · `DDR` | ⚠️ Corregir `DFR` en español | Solo tras derrota del Eje. |
| **1949 (1 oct)** | `CHC` | Proclamación de la República Popular China por Mao Zedong (bandera de las Cinco Estrellas). | `_PRC` *(en disco)* | `CHC` | ✅ Activo en disco | — |
| **1953 / 1958 / 1972** | `EGY` | Revolución de los Oficiales Libres (1953, `_republic`), República Árabe Unida con Siria (1958, `_uar`) y Federación de Repúblicas Árabes (1972, `_1972`). | `_republic` → `_uar` → `_1972` | `EGY` | ✅ 3 variantes en disco (verificar eventos) | — |
| **1958 / 1963** | `IRQ` | Revolución del 14 de Julio (derrocamiento de la monarquía hachemita, `_1958`) y golpe baazista (1963, `_1963`). | `_1958` *(sin usar)* → `_1963` | `IRQ` | ⚠️ `_1958` está en disco sin cablear | — |
| **1959 (1 oct)** | `DDR` | Adopción del emblema estatal (martillo, compás y corona de trigo) sobre la tricolor de Alemania Oriental. | `""` → `_1959` | `DDR` | ✅ `Minors/DDR.txt:904` | — |
| **1959–1960** | `USA` | Admisión de Alaska (49.º estado, 1959) y Hawái (50.º estado, 4 jul 1960): bandera actual de 50 estrellas. | Base 48 → `_1960` *(opcional)* | `USA` | 🔴 Opcional (evento `OK` de 50 estrellas) | — |
| **1960–1961** | `SAF` | Referéndum de 1960 y proclamación de la República de Sudáfrica (salida de la Commonwealth, 31 may 1961). | Mantiene tricolor | `SAF` → `SAF60` | ✅ Clave `SAF60` existe (verificar evento) | — |
| **1962** | `YEM` / `U05` | Revolución republicana en Yemen del Norte (`_1962`) e independencia/banderas poscoloniales (`U05_1962`, `MLY_1963`, `MAL_1961`). | `_1962`, `_1963`, `_1961` | — | ✅ Activos en disco | — |
| **1965 (15 feb)** | `CAN` | El Parlamento canadiense adopta oficialmente la bandera de la **Hoja de Arce** (*Maple Leaf*), reemplazando al Pabellón Rojo. | `_14` → `_1965` | `CAN` | ⚠️ `_1965` existe en disco; verificar evento | — |
| **1968 (16 sep)** | `MEX` | Decreto de Gustavo Díaz Ordaz (rediseño del escudo por Francisco Eppens Helguera): adopción de la **bandera actual de México**. | `_1934` → `_1968` | `MEX` | ✅ **Hecho en `v2.0.1`** (`450568`) | — |
| **1969 / 1977** | `LBY` | Golpe de Gadafi (1969, `_1969`) y proclamación de la Gran Yamahiriya Árabe Libia (1977, bandera verde lisa `_1977`). | `_senussi` → `_1969` → `_1977` | `LBY` | ✅ 3 variantes en disco | — |
| **1970** | `GRE` / `SUD` | Junta de los Coroneles en Grecia (`_1970` azul oscuro) y cambio de bandera tricolor árabe en Sudán (`_1970`). | `GRE_1970`, `SUD_1970` | `GRE`, `SUD` | ⚠️ Ambos en disco **sin usar** | — |
| **1971** | `CON` | Mobutu Sese Seko renombra el Congo a **Zaire** (`_1971`). | `_1964` → `_1971` | `CON` | ✅ Activos en disco | — |
| **1974–1975** | `ETH` | Caída del emperador Haile Selassie y dictadura militar del Derg (eliminación del León de Judá). | Base León de Judá → `_1975` | `ETH_EMP` → `ETH74` (*Etiopía*) | ✅ `Minors/ETH.txt:316` (`145008`) | — |
| **1975–1976** | `CMB` / `LAO` / `BEN` | Kampuchea Democrática (`CMB_1975` ⚠️ falta shield / `CMB_1976`), República Popular de Laos (`LAO_1975`) y Benín socialista (`BEN_1975`). | `_1975`, `_1976` | — | ⚠️ **BUG:** falta `shield_CMB_1975.bmp` | — |
| **1978 (6 dic)** | `SPA` | Muerte de Franco (1975), Transición democrática y Constitución española de 1978 (bandera constitucional con escudo real). | `""` → `_1978` | `SPA` → `SPA78` (*España*) | ✅ `360011` + `_1978` en disco | — |
| **1979–1980** | `PER` | Revolución Islámica de Irán (1979) y adopción oficial de la bandera de la República Islámica (29 jul 1980). | `""` → `_1980` | `PER` | ⚠️ `PER_1980` en disco **sin usar** | — |

---

## Era 6: `1980–2000+` — *Fin de la Guerra Fría y Era Moderna*

| Fecha | TAG | Causa histórica exacta (base para evento `OK`) | Bandera (`flag_ext`) | Nombre (`world_names.csv`) | Estado en el mod | Nota ramas alternas |
| :--- | :---: | :--- | :--- | :--- | :---: | :--- |
| **1987 / 1991** | `ETH` | República Democrática Popular de Etiopía (`_1987`) y caída del Derg en 1991 (`_1975` / tricolor actual). | `_1975` → `_1987` → `_1975` | `ETH74` | ✅ `Minors/ETH.txt` (`145010`, `145012`) | — |
| **1989** | `HUN` / `ROM` / `CMB` | Caída del bloque socialista: eliminación de escudos comunistas en Hungría (`_1989`) y Rumanía (`_1989`), y transición en Camboya (`CMB_1989`). | `_1989` | — | ✅ Activos en disco (verificar eventos) | — |
| **1990 (3 oct)** | `DFR` | **Reunificación alemana** (*Tag der Deutschen Einheit*): la RDA se integra en la RFA; el país vuelve a llamarse simplemente **Alemania**. | Base tricolor (`DFR`) | `DFR` → **`DFR90`** (*Alemania*) | ⚠️ **Falta** `type = name where = DFR which = DFR90` en el evento de reunificación | — |
| **1991** | `SOV` → `RUS` / `CRO` | Disolución de la URSS (25 dic 1991): retorno a la tricolor rusa; independencia de Croacia (`CRO_1991` en disco sin usar). | `RUS` base · `CRO_1991` | `RUS`, `CRO` | ⚠️ `CRO_1991` en disco sin cablear | — |
| **1994 (27 abr)** | `SAF` | Fin del *Apartheid* y primeras elecciones multirraciales (Nelson Mandela): adopción de la bandera multicolor actual de Sudáfrica. | Base → `_1994` *(por crear)* | `SAF60` | 🔴 Pendiente (bandera + evento `OK`) | — |
