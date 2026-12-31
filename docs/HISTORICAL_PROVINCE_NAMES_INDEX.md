# HISTORICAL_PROVINCE_NAMES_INDEX.md — Índice Maestro de Nombres Históricos de Provincias (1900–1999)

> **ESTADO:** Documento Rector Obligatorio (`v1.0` — creado en `v2.0.2`)  
> **FUNCIÓN:** Fuente única de verdad para los **nombres históricos de provincias por escenario** (inicio de cada Master Director y ramas alternas) en **The Grand Campaign (TGC Remake)**.  
> **REGLA:** Antes de crear o auditar cualquier escenario (`.eug` + `bases.inc`), consulta esta tabla y aplica en `bases.inc` las claves `name = PROV_*` correspondientes al año y rama del escenario.

---

## 1. Cómo Funciona la Localización de Provincias en Darkest Hour (`Europa Engine`)

1. **Etiqueta visual en el mapa (`lightmap*.tbl`):** Está dibujada de forma fija en el mapa binario `Map_1`. No cambia con eventos ni CSV.
2. **Nombre en interfaz (tooltips, panel de provincia, listas y reportes):**
   - **Valor por defecto:** viene de `mod/map/Map_1/province_names.csv` (ej. `PROV553` = `Leningrad` / `Leningrado`, `PROV663` = `Stalingrad` / `Stalingrado`).
   - **Sobrescritura por escenario (`bases.inc`):** se asigna una **clave de localización** (`name = PROV_<NOMBRE>`) dentro del bloque `province = { id = <ID> ... }` del `bases.inc` del escenario.
   - **Traducción automática EN/ES (`mod/config/darkest_hour.csv`):** el motor busca la clave `PROV_<NOMBRE>` en `mod/config/darkest_hour.csv` (`cp1252`, 12 columnas, col `1` EN, col `4` ES, **cero `;`** dentro del texto). Por ejemplo:
     ```csv
     PROV_PETROGRAD;Petrograd;;;Petrogrado;;;;;;;X
     ```
     En inglés el juego muestra **`Petrograd`** y en español muestra **`Petrogrado`**.
   - **Limitación del motor:** Darkest Hour **no** dispone de comando de evento para renombrar provincias durante una partida en curso (`type = name` solo renombra países `where = TAG`). Por tanto, la precisión histórica se garantiza **en cada escenario de arranque** (cada inicio de Master Director).

---

## 2. Matriz Maestra de Ciudades que Cambiaron de Nombre (1900–1999)

Leyenda de columnas de escenario:
- `—` = usar el **nombre por defecto** de `mod/map/Map_1/province_names.csv` (no requiere `name =` en `bases.inc`).
- `PROV_*` = escribir `name = PROV_*` en el `bases.inc` de ese escenario.

### A. Rusia, URSS y Espacio Postsoviético

| ID (`Map_1`) | Default `province_names.csv` (EN / ES) | Cronología histórica (1900–1999) | `1900` | `1914` | `1923` (Hist.) | `1923_pg` | `1936 / 1939` | `1945` | `1962` | `1991+` |
|---:|---|---|---|---|---|---|---|---|---|---|
| **`553`** | Leningrad / Leningrado | San Petersburgo → Petrogrado (ago 1914) → Leningrado (ene 1924) → San Petersburgo (1991) | `PROV_ST_PETERSBURG` | `PROV_PETROGRAD` | `PROV_PETROGRAD` | `PROV_PETROGRAD` | — | — | — | `PROV_ST_PETERSBURG` |
| **`663`** | Stalingrad / Stalingrado | Tsaritsyn → Stalingrado (abr 1925) → Volgogrado (nov 1961) | `PROV_TSARITSYN` | `PROV_TSARITSYN` | `PROV_TSARITSYN` | `PROV_TSARITSYN` | — | — | `PROV_VOLGOGRAD` | `PROV_VOLGOGRAD` |
| **`666`** | Engels / Engels | Pokrovsk → Engels (1931) | `PROV_POKROVSK` | `PROV_POKROVSK` | `PROV_POKROVSK` | `PROV_POKROVSK` | — | — | — | — |
| **`680`** | Gorky / Gorki | Nizhni Nóvgorod → Gorki (1932) → Nizhni Nóvgorod (1990) | `PROV_NIZHNY_NOVGOROD` | `PROV_NIZHNY_NOVGOROD` | `PROV_NIZHNY_NOVGOROD` | `PROV_NIZHNY_NOVGOROD` | — | — | — | `PROV_NIZHNY_NOVGOROD` |
| **`668`** | Kuybyshev / Kúibyshev | Samara → Kúibyshev (1935) → Samara (1991) | `PROV_SAMARA` | `PROV_SAMARA` | `PROV_SAMARA` | `PROV_SAMARA` | — | — | — | `PROV_SAMARA` |
| **`1151`** | Sverdlovsk / Sverdlovsk | Ekaterimburgo → Sverdlovsk (nov 1924) → Ekaterimburgo (1991) | `PROV_YEKATERINBURG` | `PROV_YEKATERINBURG` | `PROV_YEKATERINBURG` | `PROV_YEKATERINBURG` | — | — | — | `PROV_YEKATERINBURG` |
| **`656`** | Ulyanovsk / Uliánovsk | Simbirsk → Uliánovsk (may 1924) | `PROV_SIMBIRSK` | `PROV_SIMBIRSK` | `PROV_SIMBIRSK` | `PROV_SIMBIRSK` | — | — | — | — |
| **`632`** | Dnepropetrovsk / Dnepropetrovsk | Ekaterinoslav → Dnepropetrovsk (1926) | `PROV_YEKATERINOSLAV` | `PROV_YEKATERINOSLAV` | `PROV_YEKATERINOSLAV` | `PROV_YEKATERINOSLAV` | — | — | — | — |
| **`628`** | Kirovograd / Kirovogrado | Elisavetgrado → Zinovievsk (1924) → Kirovogrado (1939) | `PROV_YELISAVETGRAD` | `PROV_YELISAVETGRAD` | `PROV_YELISAVETGRAD` | `PROV_YELISAVETGRAD` | — | — | — | — |
| **`634`** | Voroshilovgrad / Voroshilovgrado | Lugansk → Voroshilovgrado (1935) → Lugansk (1958/1990) | `PROV_LUGANSK` | `PROV_LUGANSK` | `PROV_LUGANSK` | `PROV_LUGANSK` | — | — | `PROV_LUGANSK` | `PROV_LUGANSK` |
| **`691`** | Krasnodar / Krasnodar | Ekaterinodar → Krasnodar (1920) | `PROV_YEKATERINODAR` | `PROV_YEKATERINODAR` | — | — | — | — | — | — |
| **`1107`** | Frunze / Frunze | Pishpek → Frunze (1926) → Biskek (1991) | `PROV_PISHPEK` | `PROV_PISHPEK` | `PROV_PISHPEK` | `PROV_PISHPEK` | — | — | — | `PROV_BISHKEK` |
| **`504`** | Alma-Ata / Alma-Ata | Verny → Alma-Ata (1921) → Almatý (1993) | `PROV_VERNY` | `PROV_VERNY` | — | — | — | — | — | — |
| **`502`** | Akmolinsk / Akmolinsk | Akmolinsk → Tselinogrado (1961) → Astaná (1998) | — | — | — | — | — | — | `PROV_TSELINOGRAD` | `PROV_ASTANA` |

### B. Europa, Balcanes y Turquía

| ID (`Map_1`) | Default `province_names.csv` (EN / ES) | Cronología histórica (1900–1999) | `1900` | `1914` | `1923` (Hist.) | `1923_pg` | `1936 / 1939` | `1945` | `1962` | `1991+` |
|---:|---|---|---|---|---|---|---|---|---|---|
| **`409`** | Istanbul / Estambul | Constantinopla → Estambul (mar 1930) | `PROV_CONSTANTINOPLE` | `PROV_CONSTANTINOPLE` | `PROV_CONSTANTINOPLE` | `PROV_CONSTANTINOPLE` | — | — | — | — |
| **`1075`** | Ankara / Ankara | Angora → Ankara (oct 1923 / 1930) | `PROV_ANGORA` | `PROV_ANGORA` | — | `PROV_ANGORA` | — | — | — | — |
| **`1077`** | Smyrna / Smyrna | Esmirna (`Smyrna`) → `Izmir` / Esmirna (1922/1930) | — | — | `PROV_IZMIR` | — | `PROV_IZMIR` | `PROV_IZMIR` | `PROV_IZMIR` | `PROV_IZMIR` |
| **`483`** | Oslo / Oslo | Cristianía (`Kristiania`) → Oslo (ene 1925) | `PROV_KRISTIANIA` | `PROV_KRISTIANIA` | `PROV_KRISTIANIA` | `PROV_KRISTIANIA` | — | — | — | — |
| **`208`** | Bratislava / Bratislava | Presburgo (`Pressburg`) → Bratislava (mar 1919) | `PROV_PRESSBURG` | `PROV_PRESSBURG` | — | `PROV_PRESSBURG` | — | — | — | — |
| **`270`** | Tallinn / Tallin | Reval → Tallin (1918; sigue Reval en *Pax Germanica*) | `PROV_REVAL` | `PROV_REVAL` | — | `PROV_REVAL` | — | — | — | — |
| **`184`** | Koenigsberg / Königsberg | Königsberg → Kaliningrado (jul 1946, anexión soviética) | — | — | — | — | — | — | `PROV_KALININGRAD` | `PROV_KALININGRAD` |
| **`181`** | Danzig / Danzig | Danzig → Gdańsk (1945, Polonia) | — | — | — | — | — | `PROV_GDANSK` | `PROV_GDANSK` | `PROV_GDANSK` |
| **`167`** | Breslau / Breslavia | Breslau → Wrocław (1945, Polonia) | — | — | — | — | — | `PROV_WROCLAW` | `PROV_WROCLAW` | `PROV_WROCLAW` |
| **`158`** | Stettin / Stettin | Stettin → Szczecin (1945, Polonia) | — | — | — | — | — | `PROV_SZCZECIN` | `PROV_SZCZECIN` | `PROV_SZCZECIN` |

### C. Asia, África y América

| ID (`Map_1`) | Default `province_names.csv` (EN / ES) | Cronología histórica (1900–1999) | `1900` | `1914` | `1923` (Hist.) | `1923_pg` | `1936 / 1939` | `1945` | `1962` | `1991+` |
|---:|---|---|---|---|---|---|---|---|---|---|
| **`1124`** | Ulaanbaatar / Ulán Bator | Urga → Ulán Bator (nov 1924) | `PROV_URGA` | `PROV_URGA` | `PROV_URGA` | `PROV_URGA` | — | — | — | — |
| **`1247`** | Beijing / Pekín | Pekín (`Peking`) → Beiping (1928–1949) → Pekín (`Beijing`, 1949) | — | — | — | — | `PROV_BEIPING` | `PROV_BEIPING` | — | — |
| **`1647`** | Batavia / Batavia | Batavia → Yakarta (1949, independencia indonesia) | — | — | — | — | — | — | `PROV_JAKARTA` | `PROV_JAKARTA` |
| **`1399`** | Saigon / Saigón | Saigón → Ciudad Ho Chi Minh (1976) | — | — | — | — | — | — | — | `PROV_HO_CHI_MINH` |
| **`1415`** | Rangoon / Rangún | Rangún → Yangón (1989) | — | — | — | — | — | — | — | `PROV_YANGON` |
| **`1517`** | Bombay / Bombay | Bombay → Mumbai (1995) | — | — | — | — | — | — | — | `PROV_MUMBAI` |
| **`1500`** | Madras / Madras | Madrás → Chennai (1996) | — | — | — | — | — | — | — | `PROV_CHENNAI` |
| **`899`** | Leopoldville / Leopoldville | Léopoldville → Kinshasa (1966) | — | — | — | — | — | — | — | `PROV_KINSHASA` |
| **`898`** | Elisabethville / Élisabethville | Élisabethville → Lubumbashi (1966) | — | — | — | — | — | — | — | `PROV_LUBUMBASHI` |
| **`904`** | Stanleyville / Stanleyville | Stanleyville → Kisangani (1966) | — | — | — | — | — | — | — | `PROV_KISANGANI` |
| **`867`** | Salisbury / Salisbury | Salisbury → Harare (1982) | — | — | — | — | — | — | — | `PROV_HARARE` |
| **`855`** | Lourenco Marques / Lourenco Marques | Lourenço Marques → Maputo (1976) | — | — | — | — | — | — | — | `PROV_MAPUTO` |
| **`920`** | Fort Lamy / Fort-Lamy | Fort-Lamy → Yamena (`N'Djamena`, 1973) | — | — | — | — | — | — | — | `PROV_NDJAMENA` |
| **`979`** | Banjul / Banjul | Bathurst → Banjul (1973) | `PROV_BATHURST` | `PROV_BATHURST` | `PROV_BATHURST` | `PROV_BATHURST` | `PROV_BATHURST` | `PROV_BATHURST` | `PROV_BATHURST` | — |
| **`1780`** | Ciudad Trujillo / Ciudad Trujillo | Santo Domingo → Ciudad Trujillo (1936–1961) → Santo Domingo (1961) | `PROV_SANTO_DOMINGO` | `PROV_SANTO_DOMINGO` | `PROV_SANTO_DOMINGO` | `PROV_SANTO_DOMINGO` | — | — | `PROV_SANTO_DOMINGO` | `PROV_SANTO_DOMINGO` |

---

## 3. Regla de Mantenimiento para Escenarios Futuros

1. **Al crear un nuevo escenario (cada nuevo Director):** consultar la columna correspondiente de la matriz anterior y añadir únicamente los `name = PROV_*` aplicables en `mod/scenarios/<SCEN>/bases.inc`.
2. **Ramas alternas:**
   - **Pax Germanica (`U08`/`U09`/`OTT` victoriosos):** conservar `PROV_CONSTANTINOPLE`, `PROV_ANGORA`, `PROV_PRESSBURG`, `PROV_REVAL` y los nombres alemanes (`Danzig`, `Breslau`, `Stettin`, `Königsberg`) en escenarios posteriores de esa rama.
   - **Pax Fascista (`GER` victoriosa):** conservar `Danzig`, `Breslau`, `Stettin`, `Königsberg` (no aplicar nombres polacos/soviéticos de 1945).
3. **Localización estricta:** toda nueva clave `PROV_*` debe declararse en `mod/config/darkest_hour.csv` en formato `cp1252` de 12 columnas (col `1` EN, col `4` ES, sin `;` en el texto).
