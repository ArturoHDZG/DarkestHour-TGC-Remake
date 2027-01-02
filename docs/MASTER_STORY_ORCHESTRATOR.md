# MASTER_STORY_ORCHESTRATOR.md — Orquestador Maestro de Historia y Ramas Alternas

> **ESTADO:** Documento Rector Obligatorio (`v1.0` — creado en cierre de `v2.0.0` / base para `v2.1+`)  
> **FUNCIÓN:** Fuente única de verdad narrativa y estructural para **todas las eras (`1900–2000+`), las 4 ramas, todos los Directores Maestros y las expansiones regionales** de **The Grand Campaign (TGC Remake)**.  
> **REGLA:** Antes de diseñar, corregir o generar **cualquier** evento narrativo, cadena diplomática, director de era o escenario nuevo, consulta y actualiza este documento primero (junto con las reglas técnicas de [AGENTS.md](../AGENTS.md)).

---

## 1. Leyes de Orquestación Narrativa y Prosa

### 1.1 Regla de Modo Determinista vs. Abierto / Sandbox
- **Director Determinista activo** (`force_historical_*`, `force_cp_victory`, `force_axis_victory_*`, `force_cold_war_soviet_victory`):
  - 100% guionizado, **1 sola opción** informativa para el jugador (aunque esté ganando o perdiendo).
  - Ninguna `decision` geopolítica queda abierta (solo decisiones económicas/tácticas internas).
  - Toda guerra determinista entra en la **Arquitectura de Continuidad de 2 capas** (`db/events/GLOBAL/Director_Continuity_Engine.txt`): `80%` colchón para el vencedor designado, `70%` escudo temporal para aliados secundarios.
- **Modos Abiertos / Semi-Deterministas / Sandbox** (`mode_sandbox`, `semi_entente_ww1`, `semi_cp_ww1`, equivalentes futuros):
  - Decisiones geopolíticas habilitadas con regla **2/3** (`67 / 33`) reflejando el bando favorecido.
  - Pesos escalonados estándar de `ai_chance`: **2 opciones:** `67/33` · **3 opciones:** `55/30/15` · **4 opciones:** `50/25/15/10`.
- **Regla Espejo (*Mirror Event Rule*):** Todo evento relevante que otorgue ventaja/desventaja a un bando o cambie un régimen (ej. *Estado Novo* en Portugal, Guerra Civil Española, Jutlandia, África Occidental, Siam) debe tener su **evento espejo** para la rama contraria.

### 1.2 Estándar de Prosa y Estilo de los Directores
- **Tono:** Crónica histórica / despacho de cancillería sobrio, conciso y evocador — sin tecnicismos del motor, sin romper inmersión con nombres de flags ni IDs en el texto visible.
- **Coherencia de Directores:** Todos los Directores de Era (Belle Époque `231700`, Gran Guerra `231034`, Entreguerras `231036`, Director *Pax Germanica*, SGM, Guerra Fría, Era Moderna) deben mantener la **misma estructura de prosa, título y ritmo editorial** en inglés y español (col `1` EN, col `4` ES, codificación `cp1252`, **cero `;`** dentro del texto, botones ≤ `50` caracteres).
- **Plantilla obligatoria de Director:**
  1. **Título:** `<Época o conflicto>: <Subtítulo evocador> (YYYY-YYYY)` (evitar preguntas técnicas tipo *"¿Forzar...?"*).
  2. **Descripción (2 frases):**
     - *Frase 1:* Escena histórica/geopolítica en presente.
     - *Frase 2:* Resumen directo de las rutas disponibles (carriles deterministas, guerra abierta si aplica, o libertad total en Sandbox).
  3. **Botones (≤ `50` caracteres):** `<Modo o ruta>: <Resultado o alcance>`.
- **Ejemplos modelo (referencia literal de `mod/config/event_text.csv`):**
  - **`231700` — Belle Époque:**
    - *EN Name:* `The Belle Epoque: The Road to Sarajevo (1900-1914)`
    - *ES Name:* `La Belle Epoque: El Camino a Sarajevo (1900-1914)`
    - *EN Desc:* `As the twentieth century dawns, humanity witnesses unprecedented technological expansion and imperial rivalry. You may choose to steer global destiny through historical rails or leave the world in total sandbox freedom.`
    - *ES Desc:* `Al despuntar el siglo XX, la humanidad asiste a una expansion tecnologica sin precedentes y a crecientes rivalidades imperiales. Puedes elegir guiar el destino global por carriles historicos o dejar el mundo en total libertad sandbox.`
    - *Botones modelo:* `Sandbox Mode: Total Historical Freedom` / `Force Early Regional Conflicts (1900-1905)` / `Force Alliances and Colonial Crises (1905-1913)` / `Full Historical Rail: Sarajevo and Outbreak of WWI` (`Guia historica total: Sarajevo y la Gran Guerra`).
  - **`231034` — Gran Guerra:**
    - *EN Name:* `The Great War: Fate of Europe (1914-1923)`
    - *ES Name:* `La Gran Guerra: El Destino de Europa (1914-1923)`
    - *EN Desc:* `Europe stands on the brink of total war as rival alliances mobilize from the Rhine to the Danube. Choose strict Historical or Pax Germanica rails with scripted peace, an Open Outcome war where one side gets a slight edge without forced surrender, or total Sandbox freedom.`
    - *ES Desc:* `Europa se encuentra al borde de la guerra total mientras las alianzas rivales se movilizan del Rin al Danubio. Elige rutas estrictas Historica o Pax Germanica con paz guionizada, Guerra Abierta con ligera ventaja para un bando sin rendicion forzada, o libertad total en Modo Sandbox.`
    - *Botones modelo:* `Ruta historica: Victoria de la Entente` / `Pax Germanica: Victoria de Potencias Centrales` / `Guerra Abierta: Ligera Ventaja Entente` / `Guerra Abierta: Ligera Ventaja Centrales` / `Salir a Modo Sandbox: Libertad total`.
- **Estilo antiguo a evitar (`231036` actual — 📌 Pendiente `v2.1`):**
  - *No usar* títulos en pregunta ni frases meta como `Force historical Interwar and World War II?` / `This decision allows you to enforce...`. Reescribir `231036` (y crear el nuevo Director *Pax Germanica*) siguiendo la plantilla anterior.

### 1.3 Transmutación Estricta de las 8 Alianzas Canónicas y Pantallas Finales (`endgame_*.bmp`)
Todo escenario actual o futuro (`.eug`), transición `alliance_name`, ledger (`gfx/interface/<clave>_ledg.bmp`, `180×90` plano con chroma verde `(0,255,0)`, emblema centrado en `cx=154.0, cy=44.5`) y pantalla final (`gfx/interface/frontend/endgame_<clave>.bmp`) debe usar **exclusivamente** las **8 alianzas canónicas** (claves heredadas `com1914`, `WESTERNBLOC_1945`, `alied`, `bolsheviks`, `comun`, `whites` purgadas en `v2.0.2`):

| Clave interna | Nombre (ES / EN) | Ramas | Banderas en ledger (`25×17`) | Emblema plano |
|---|---|---|---|---|
| `central` | **Potencias Centrales** / Central Powers | Histórica, *Pax Germanica* | `U08 · U09 · OTT` | Cruz de Hierro |
| `axis` | **El Eje** / Axis | Histórica, *Pax Fascista* | `GER` (histórica) · `ITA · JAP` | *Balkenkreuz* |
| `entente` | **Triple Entente** / T. Entente | Histórica | `RUS (1914) · FRA · ENG` | Escarapela tricolor |
| `allies` | **Aliados** / Allies | Histórica, *Pax Germanica* | `ENG · USA · FRA` | Estrella Aliada plana |
| `WESTERNBLOC_1949` | **OTAN** / NATO | Histórica, *Pax Soviética*, *Pax Fascista* | `ENG · USA · FRA` | Rosa de los vientos OTAN |
| `commies` | **Komintern** / Comintern | Histórica, *Pax Germanica* | `SOV` *(solitaria)* | Logo oficial `Comintern_Logo.svg` |
| `EASTERNBLOC_1945` | **Kominform** / Cominform | Histórica, *Pax Soviética* | `SOV · POL · CZE` | Globo con meridianos + estrella |
| `EASTERNBLOC_1955` | **Pacto de Varsovia** / Warsaw Pact | Histórica, *Pax Soviética* | `SOV · DDR · POL` | Logo oficial `Warsaw_Pact_Logo.svg` |

- **1900–1923 (Tronco Histórico):** `entente` / `central` / `commies` (vacía pre-1917) → al cierre (24 jul 1923) dan paso a **`allies`**, **`axis`** y **`commies`**.
- **1943–1999 (Tronco Histórico):** la Gran Coalición conserva **`allies`** hasta la creación de **`OTAN` (`WESTERNBLOC_1949`, 1949)**; el bloque oriental pasa de `commies` → **`Kominform` (`EASTERNBLOC_1945`, 1943/47)** → **`Pacto de Varsovia` (`EASTERNBLOC_1955`, 1955)**.
- **Rama 1 — Pax Germanica:** al 25 jul 1923 quedan en **`P. Centrales` (`central`)** únicamente **`U08` y `U09`** (+ títeres europeos directos); **`OTT`, `BUL` y `SWE`** salen de la alianza para sus propias esferas (`450559`–`450561`). En los años 30 nace la **Coalición Revanchista** (`FRA` + `ENG` + `ITA`).

### 1.4 Taxonomía y Mapa Oficial de Directores Maestros (Tipo A vs. Tipo B)
- **Tipo A — Director de Era / Paz (sin conflicto mundial):** carriles deterministas graduales por sub-bloque (sin alterar el curso global) + **1 salida a Sandbox**.
- **Tipo B — Director de Conflicto Mundial (guerra global o bifurcación bipolar crítica):** **5 opciones fijas** → **2 deterministas** (histórica vs. alt-history principal) + **2 abiertas / semideterministas** (`67/33` ligera ventaja para cada bando) + **1 salida a Sandbox**.
- **Guardias obligatorios:** todo Director debe bloquear `mode_sandbox` y las flags de las ramas opuestas (`cpvictory`, `force_axis_victory_highcastle`, `force_cold_war_soviet_victory`, etc.) para no dispararse en otra línea temporal.

| # | Tronco Histórico (`1900–2000+`) | ID | Tipo | Estado y pendientes clave |
|---|---|---|---|---|
| **1.º** | *Belle Époque* (`1900–1914`) | `231700` | **A** | ✅ Listo (`4` opciones: Sandbox + 3 carriles escalonados). |
| **2.º** | *La Gran Guerra* (`1914–24 jul 1923`) | `231034` | **B** | ✅ Listo (`5` opciones: Entente / *Pax Germanica* / 2 abiertas `67/33` / Sandbox). |
| **3.º** | *Entreguerras* (`25 jul 1923–1939`) | `231036` | **A** | 🟡 Reestructurar como **Tipo A puro** (desacoplar SGM/Guerra Fría y alinear prosa a `231700`/`231034`). |
| **4.º** | *Segunda Guerra Mundial* (`1939–1945`) | `231870` | **B** | 🟡 Solo `3` opciones hoy: añadir **2 abiertas `67/33`** y **blindar `trigger`** (hoy solo tiene `ai = no`). |
| **5.º** | *Guerra Fría Temprana* (`1945–oct 1962`) | `231880` | **A** | 🟡 Convertir de `4` opciones actuales a **Tipo A puro** (mudar *Pax Soviética* y WW3 al 6.º Director) y **blindar `trigger`** (hoy solo tiene `ai = no`). |
| **6.º** | *Crisis de los Misiles / Guerra Fría Tardía* (`oct 1962–1991/2000+`) | *(nuevo)* | **B** | 🔴 **Por crear** justo antes de oct 1962: (1) Determinista Histórica · (2) Determinista *Pax Soviética* · (3) Abierta ventaja OTAN/EE. UU. (`67/33`, posible escalada WW3) · (4) Abierta ventaja URSS/Pacto (`67/33`, posible escalada WW3) · (5) Sandbox. *(Era `2000–2010+` futura = Tipo A.)* |

- **Regla de Directores Espejo en Ramas Alternas:**
  - **Rama 1 — *Pax Germanica* (`U08` / `cpvictory`):** **SÍ** lleva Directores espejo paralelos (Entreguerras **[A]**, SGM Alterna **[B]**, Guerra Fría Imperial **[A/B]**).
  - **Rama 2 — *Pax Fascista* (`GER` / `force_axis_victory_highcastle`):** **SÍ** lleva Directores espejo paralelos (Posguerra / *Reichskommissariats* **[A]**, Crisis Global del Eje **[B]**).
  - **Rama 3 — *Pax Soviética* (`SOV` / `force_cold_war_soviet_victory`):** **NO** lleva Directores espejo adicionales por ahora — al nacer en **octubre de 1962** (cerca del final actual en `1999`), basta con su cadena de consolidación/desenlace hasta `2000`. *(Solo se reconsidera si el mod se extiende a `2010+`.)*

---

## 2. Matriz Maestra de Ramas × Bloques Temporales (`1900–2000+`)

Leyenda: `✅ Cerrado` · `🟡 Base existente / Por pulir` · `🔴 Pendiente de guion o expansión`

| Bloque Temporal | Tronco Histórico | Rama 1: Pax Germanica (`U08` / `cpvictory`) | Rama 2: Pax Fascista (`GER`) | Rama 3: Pax Soviética (`SOV`) |
|---|---|---|---|---|
| **Era 1: `1900–1914`** *(Belle Époque)* | ✅ Cerrado (`1900.eug`, `231700` **[A]**) | *(comparte arranque hasta jun 1914)* | — | — |
| **Era 2: `1914–24 jul 1923`** *(Gran Guerra)* | ✅ Cerrado (`1914.eug`, `1923.eug`, `231034` **[B]**) | ✅ Cerrado (`1923_pax_germanica.eug`, `450515–450566`) | — | — |
| **Era 3: `1923–1939`** *(Entreguerras)* | 🟡 **Próximo (`v2.1`)** — `231036` **[A]** + auditoría | 🟡 **Próximo (`v2.1`)** — Director PG **[A]**, `POR`, `ITA`, `SPA`, `U74`, Nórdicos, Otomanos | — | — |
| **Era 4: `1939–1945`** *(SGM / Guerra Global)* | 🟡 `231870` **[B]** (añadir 2 abiertas + guards) | 🔴 **SGM Alt** — Director PG **[B]** (**¡activar Suiza!**) | 🟡 Base legacy (`U40–U48`) | — |
| **Era 5: `1945–oct 1962`** *(Guerra Fría Temprana)* | 🟡 `231880` **[A]** (convertir a Tipo A + guards) | 🔴 Guerra Fría Imperial espejo **[A]** (`231970–231978` base) | 🔴 Posguerra / *RK* espejo **[A]** | — |
| **Era 6: `oct 1962–2000+`** *(Crisis de Cuba → Era Moderna)* | 🔴 Nuevo 6.º Director **[B]** (Cuba / *Pax Soviética* / WW3 abierta) | 🔴 Desenlace Imperial espejo (`231979–231988` base) | 🔴 Crisis Global del Eje espejo **[B]** | 🟡 Sin Director extra (consolidación `U10–U35` hasta `1999`) |

---

## 3. Guion Maestro — Tronco Histórico (`1900–2000+`)

- **Escenarios activos:** `1900.eug` · `1914.eug` · `1923.eug` (25 jul 1923, post-Lausana).
- **Cierre PGM ya garantizado:** Tratados de Versalles, Saint-Germain/Trianon, Riga, Lausana (`OTT` → `TUR`), `U06` Ciudad Libre de Danzig, `SPA_MON` hasta muerte de Franco (`360011` → `SPA78`), `ETH_EMP` hasta caída de Haile Selassie (`145008` → `ETH74`).
- **Backlog inmediato para `v2.1` (Entreguerras Histórico):**
  - [ ] Reescribir/alinear nombre y prosa del **Director de Entreguerras (`231036`, `ALL_14-26.txt`)** al estándar de `231700` y `231034`.
  - [ ] Corregir textos rotos/cruzados en `WWII_Historical_Director.txt`: **`231830`** (*March on Rome* apunta a `EVT_SHARED_00832_*` = *"Major Power Military Demobilization"*) y **`231831`** (*Second Spanish Republic* usa el botón `EVT_SPA_224039_A` = *"Fascism didn't really work for us"*).
  - [ ] Auditar las **`242` `decision` de `1923–1936`** (`240` sin guardia de modo/Director: `GER_Decisions` 96, `USA` 31, `ENG` 23, `JAP` 18, `SOV` 16, `ITA` 12, etc.) bajo la regla de aislamiento (solo modos abiertos; reemplazo determinista de 1 opción si es geopolítica) y revisar el cableado de `force_interwar_geopolitics` (hoy solo `7` eventos leen esa flag).
  - [ ] Revisar mapa/eventos de entreguerras hasta la transición al Director de SGM (`1936` / `1939`).
  - [x] *(Resuelto en `v2.0.2` / ampliado en `v2.0.3`)* Ajustar el **ritmo de investigación tecnológica** (`misc.txt`: máx. `5` slots, `35 IC`/slot, `Pre-Historical = -0.0032`, coste `0.15`; `industry_tech.txt` `+38%` → `+18%`; `research_mod` por tier en `1900`/`1914`; candado anual de `3` años máximos `1904–2000` en `Era_Tech_Pacing_Gate.txt` `450647–450738`, cubriendo `1,054` tecnologías incl. doctrinas; pilar reactivo Sandbox `450739–450742` con garantías `FRA`/`ENG` a `LUX`; rebalanceo de IC base `1900`).
  - [ ] Evaluar el resultado Bóxer para `JAP` (1900) y mods sugeridos (*Peace without Victory*, *1897*).
  - [ ] **Marruecos independiente en `1900.eug` → Protectorado en `1912` (reporte comunitario):** crear `scenarios/1900/MOR.inc` (*Sultanato Alauita*, `capital = 717:Rabat`, reutilizando `ministers_mor.csv`, `leaders/morocco.csv`, `teams_mor.csv` y `MOR_1945.ai`), retirar de `FRA` (`717–726`) y `SPA` (`715–716, 987–989`) la propiedad directa en `1900` (sin *cores* franceses), y cablear el **Tratado de Fez (`147426`, 1912)** (+ crisis `1905`/`1906`/`1911` y `Pre_WWI_Historical_Director.txt`) para establecer el protectorado francés (`make_puppet` o administración indirecta) y la zona española en el norte/Sáhara.
  - [ ] **Revolución Mexicana — Arco de Director (`MEX`, `U57`, `U58`, `U59`):** *(En `v2.0.3` ya quedó blindado `[360015]` Constitución de 1917 contra victoria de Huerta.)*
    - **`force_historical_ww1`:** Huerta **NO** puede ganar (`183010` bloqueado; victoria determinista de `U57` → Carranza → Constitución de 1917 → Obregón).
    - **`force_cp_victory` (*Pax Germanica*):** Huerta **DEBE** ganar (bloquea revolucionarios y `360015`). México no regresa a democracia plena: corregir `170106` (*Victoriano Huerta*, hoy `1900–2000` → muerte **13 ene 1916**) y crear cadena de sucesión usando ministros ya existentes (`170107`/`170109` **Félix Díaz**, `170129–142` **Aureliano Blanquet**, `170110` **Francisco León de la Barra**) que abra paso a la **Restauración del Imperio Mexicano** (`231922` / *Pax Germanica*) y alinear `1923_pg/MEX.inc`.
    - **Modos abiertos (`semi_entente_ww1` / `semi_cp_ww1`) y `mode_sandbox`:** regla **`67/33`** (revolucionarios en `semi_entente_ww1`/Sandbox; Huerta en `semi_cp_ww1`).
  - [ ] **Paquete maestro de nombres temporales y banderas `1900–1999`:** ejecutar el checklist auditado en [docs/HISTORICAL_FLAGS_NAMES_INDEX.md](HISTORICAL_FLAGS_NAMES_INDEX.md) §0 (`2` sets incompletos: `shield_CMB_1975.bmp` e `icon_GRE_1970.bmp`, `10` sets sin cablear, `13` sets gráficos nuevos incl. `SPA_1939` y `SAF_1994`, y `15` variantes solo-nombre).
  - [ ] **Nota de balance `ETH` (`1900` / `1914`):** `1900/ETH.inc` y `1914/ethiopia.inc` arrancan con `manpower = 10` y `31` milicias desmovilizadas (`1923` ya tiene `112`); evaluar si conviene ajustar el pool inicial o documentar el comportamiento nativo de `misc.txt` (`30×` MP en guerra).

---

## 4. Guion Maestro — Rama 1: Pax Germanica (`U08` / `cpvictory`)

> **Tesis ideológica central:** Mientras la PGM histórica marcó el ocaso de las monarquías, **Pax Germanica reivindica y fortalece los sistemas monárquicos/imperiales** frente a las democracias liberales y el socialismo revolucionario (cumpliendo el rol geopolítico análogo al Eje histórico para encauzar las siguientes eras).

### 4.1 Estado base al 25 de julio de 1923 (`1923_pax_germanica.eug` — ✅ Cerrado)
- **`U08` (Imperio Alemán, Wilhelm II / Cuno):** anexa `LUX` (`109`), Longwy (`96`), Nancy (`106`), Arlon (`108`), Lieja (`111`), Congo Belga, África Ecuatorial Francesa, colonias africanas británicas (*Mittelafrika*), Qingdao y Pacífico alemán.
- **`U09` (Austria-Hungría, Karl I / Czernin):** recibe Belluno (`394`), **Venecia (`400`)**, Udine (`405`), Argelia, África Occidental Francesa, Madagascar, Yibuti y Somalia británica/italiana.
- **Alianza `P. Centrales` (`central`):** únicamente **`U08` y `U09`** + títeres directos: **`POL`**, **`LIT`**, **`U37` (Ducado Báltico Unido)**, **`BLR`**, **`UKR`** (de `U08`) y **`SER`**, **`MTN`** (de `U09`).
- **Esferas independientes (`leave_alliance` vía `450559`–`450561`):**
  - **`OTT` (Imperio Otomano, Abdülmecid II / Talaat):** recupera Egipto, Sudán, Libia (incl. `LBY`), Eritrea (`815–817`), Dodecaneso (`378–379`), Chipre completo (`387–388`), Socotra (`840`), Hiyaz (`U50`), Kuwait (`U91`) y Kars (`386`).
  - **`BUL` (Zarato de Bulgaria, Boris III):** recibe Dobruja (`307,310,313,314`), Macedonia completa (`328,333,334`) y Tracia Occidental (`363,370`).
  - **`SWE` (Reino de Suecia):** anexa **Finlandia completa** (`FIN` no existe). `DEN` y `NOR` reciben `local_flag = den_nor_anti_swe_seed`.
- **Perdedores y neutrales clave:**
  - **`FRA`:** conserva Marruecos, Túnez, islas menores, América y **`U03` (Unión Indochina como títere francés)**.
  - **`ENG`:** pierde África, Egipto, Sudán e **Irlanda unificada (`IRE`)**, pero **conserva Raj Británico (`U02`), ANZAC (`AST`/`NZL`), Canadá (`CAN`) y Sudáfrica (`SAF`)** como baluartes para la SGM alterna.
  - **`ITA`:** derrotada en Grenoble (`166290` / `450562`); pierde norte (incl. Venecia) y Mediterráneo. Arranca en 1923 con gabinete constitucional no fascista (`Luigi Facta` / `Carlo Sforza`); deriva hacia el bando revanchista.
  - **`U08` (sin Hitler / Putsch de Múnich):** `243060` (*Beer Hall Putsch*) queda bloqueado explícitamente (`NOT = { flag = cpvictory }`, `local_flag = loser` y dormido en `init_1923_pg_events.txt`). Una Alemania imperial victoriosa es incompatible con el mito de la *puñalada en la espalda* y el ascenso nazi.
  - **`SOV`:** consolidada y silenciosa (`sov_silent_pax_consolidation`); se acerca pragmáticamente a `ENG`, `FRA`, `ITA` y `USA` como contrapeso a Berlín.
  - **`USA`:** estrictamente aislada al inicio; prosperidad industrial en alerta ante el auge monárquico.

### 4.2 Backlog Obligatorio de Entreguerras y SGM (`v2.1+` — en orden de prioridad)

#### 0. **Director y Saneamiento Base de *Pax Germanica* (`1923–1936`) [Hacer Primero]**
- [ ] **Crear Director de Entreguerras *Pax Germanica*:** hoy **no existe** (`231036` excluye explícitamente `cpvictory` y `force_cp_victory`).
- [ ] **Blindar fuga de Weimar en `U08_18-36.txt`:** `243072` (*Weimar golden years*, 1925) solo pide `atwar = no` — añadir `NOT = { flag = cpvictory }` y `government = democratic` (y revisar el resto de `U08_18-36.txt`).
- [ ] **Resolver contradicción Rusia Blanca vs. `SOV`:** `108516` (`U08_Pax_Germanica.txt`, *Restoration of Order in Russia as a Tributary State*) y los 13 eventos de `RUS_Pax_Germanica.txt` (`108228`–`108240`) contradicen el canon de `1923_pax_germanica.eug` (`SOV` consolidada y silenciosa). Dormirlos o adaptarlos.
- [ ] **De-solapar `U08_Pax_Germanica.txt` (`108514`–`108519`, 3 opciones) vs. `Pax_Germanica_AltHistory.txt` (`231860`/`231861`):** evitar duplicidad y añadir versión de 1 opción bajo `force_cp_victory`.

#### A. **Portugal (`POR`) — Crisis y Restauración Monárquica [PRIORIDAD INMEDIATA `v2.1`]**
- **Estado actual auditado:**
  - `360001` (5 oct 1910): caída de la monarquía y Primera República.
  - `360002` (28 may 1926, Revolución Nacional / Salazar) y `360003` (11 abr 1933, *Estado Novo*): **ya bloqueados** con `NOT = { flag = cpvictory }`.
  - `360007` (1923–1935, *Portugal ante la hegemonía alemana en África Austral*): hoy solo otorga relaciones/dinero/suministros, **sin crisis monárquica**.
  - **Activos ya existentes listos para reutilizar:** nombre `POR_MON` (*Reino de Portugal*), bandera **`flag_POR_MON.bmp`** (`flag_ext = _MON`), ministros **`20104` (Emanuel II)** y **`20020` (H.M. Paiva Couceiro)**.
- **Arco narrativo espejo a construir (reemplazo de *Estado Novo* bajo `cpvictory`):**
  1. **Crispación y Crisis Constitucional (`1925–1926`):** inestabilidad económica y presión colonial de *Mittelafrika* sobre Angola/Mozambique desatan agitación monárquica inspirada en la *Monarquia do Norte* de Paiva Couceiro.
  2. **Intervención Diplomática/Financiera de las Potencias Centrales (`U08`/`U09`):** Berlín y Viena respaldan a los restauracionistas frente a una posible aproximación de la República a Londres.
  3. **Restauración del Reino de Portugal (`1926–1928`):** evento determinista en `force_cp_victory` (opción única) y `67/33` en modos abiertos: restaura **`POR_MON`**, `flag_ext = _MON`, **`20104 Emanuel II`** (HoS) y **`20020 H.M. Paiva Couceiro`** (jefe/ministro restauracionista), alineando a Lisboa con la esfera monárquica europea y evitando el *Estado Novo* salazarista. *(Incluir evento espejo si Portugal resiste como república en modos abiertos.)*
  4. **Coordinación Ibérica (`1936–1939`):** apoyo logístico/diplomático del Reino de Portugal al bando **Monárquico/Carlista** español durante la Guerra Civil Española espejo.

#### A2. **Italia (`ITA`) — Benito Mussolini Socialista / Revolucionario (Arco Paralelo)**
- **Tesis:** En *Pax Germanica*, sin la *victoria mutilada* ni el miedo inmediato a una Italia triunfante en crisis de posguerra fascista, **Benito Mussolini no funda el fascismo**, sino que retoma y radicaliza su **pasión socialista/sindicalista de juventud** (heredero del *Avanti!*).
- **Arco paralelo a construir en `v2.1`:**
  1. Tras la derrota de Grenoble (`166290` / `450562`) y la pérdida de Venecia, Libia y Eritrea, la monarquía constitucional italiana (`Facta` / `Sforza`) entra en crisis de legitimidad.
  2. Mussolini lidera un **movimiento socialista-revolucionario antiimperialista** (opuesto tanto a la oligarquía liberal como a Berlín–Viena), acercándose tácticamente a **`SOV`** y a la **`FRA`** revanchista/comunal.
  3. En la **bifurcación de Entreguerras (`1925–1932`)**: rama determinista/abierta hacia una **República Socialista/Soberanista Italiana** que sustituye a la Marcha sobre Roma histórica (`march_on_rome` queda exclusiva de la rama histórica).

#### A3. **Auditoría de Gabinetes y Retratos (Principales Resueltos en `v2.0.0`)**
- **✅ Resueltos con retratos históricos auténticos (`TGC_*.bmp`, `36×50` grayscale):** **Lenin** (`30097`/`30311`), **Trotsky** (`30099`/`30108`/`30145`/`30146`/`30295`/`30299`), **Brezhnev** (`30084`/`30339`), **Ottokar Czernin** (`860007`/`860013`), **Mehmed V** (`720051`), **Mindaugas II** (`140119`), **Ludendorff**, **Mackensen**, **Falkenhayn**, **Tirpitz**, **Scheer**, **Boroević**, **Joffre**, **Nivelle**, **Tukhachevsky**, **Budyonny**, **Voroshilov** y **Tōgō Heihachirō** — más redirección local de **Alfonso XIII** (`35014` → `3281`), **Kerensky** (`515002`/`1500036` → `3051`), **Hindenburg** (`855294` → `1467`) y **Pétain** (`24239` → `2564`).
- **Pendiente `v2.1`:** auditoría secundaria de ministros menores con retratos reciclados.

#### B. **España (`SPA` / `SPR`) — Guerra Civil Española Espejo**
- **Tesis:** Sin franquismo en *Pax Germanica*. Un bando **republicano/socialista** apoyado por `SOV`, `FRA` y `ENG` intenta derribar la monarquía de Alfonso XIII.
- **Contraparte:** Las Potencias Centrales (`U08`/`U09`) —y opcionalmente `POR_MON`— sostienen a la **Monarquía Española / facción Carlista** tradicionalista.

#### C. **China Imperial (`U74_QING` / `UCH`) — Fases 4–6**
- `U74` ya cuenta con infraestructura base y eventos `450545–450555` (1917–1923) en `db/events/CHI/U74_Qing_Pax_Germanica.txt`.
- **Pendiente `v2.1+`:** Constitución Imperial de 1924, Pacto HAPRO Imperial, reintegración de señores de la guerra (`CSX`, `CXB`, `CYN`), Campaña de Pacificación del Sur (`U74` vs. `CHI`/`CHC`) y Guerra Imperial Sino-Japonesa (sin Manchukuo de Puyi).
- **⚠️ Conflicto a reconciliar:** `db/events/CHI/CHI_Pax_Germanica.txt` (14 eventos en `1923–1936`) aún mantiene la cronología republicana/KMT heredada (Expedición del Norte, Década de Nanjing, Mukden, Larga Marcha, Xi'an); alinear o condicionar frente a `U74_QING`.
- **Nota de compatibilidad:** El escenario `1923_pax_germanica.eug` arranca actualmente con **`UCH`** (Beiyang) en cabecera según diseño; en `v2.1` definiremos el disparador limpio de transición `UCH → U74_QING` post-1923.

#### D. **Escandinavia — Alianza Secreta Anti-Sueca**
- `DEN` y `NOR` (ya marcados con `local_flag = den_nor_anti_swe_seed`) tejen una **alianza secreta contra `SWE`** con respaldo encubierto de `ENG` y `FRA` ante la anexión sueca de Finlandia.

#### E. **Esfera Otomana (`OTT`) — Consolidación Oriental**
- `PER` (Irán) y `AFG` (Afganistán) entran gradualmente en la esfera de influencia económica/militar de Constantinopla.
- **Apunte guardado de Era 2:** Revisar/desarrollar la **evacuación/restatus de Doha (Catar)** y el Golfo Pérsico (`U51`/`U53`) en entreguerras de *Pax Germanica*.

#### F. **América Monárquica y Despertar de `USA`**
- Resurgimiento de bloques monárquicos/conservadores apoyados por Europa Imperial:
  - **Imperio del Brasil (`BRA`)**
  - **Monarquía de la Gran Colombia**
  - **Monarquía Centroamericana**
  - **Unión Andina** (Perú hasta la Patagonia)
  - **México (`MEX`)** reivindicando las **fronteras de 1848** (semilla de guerra futura contra `USA`).
- **Despertar de `USA`:** Washington abandona el aislacionismo cuando ve caer las democracias americanas ante la ola monárquica, alineándose como contrapeso junto a `ENG`/`FRA`/`ITA` y una `SOV` pragmática.

#### G. **Suiza (`SCH`) — ¡RECORDATORIO ESTRICTO PARA SGM DE PAX GERMANICA!**
- Neutral durante 1923 y todo Entreguerras.
- **NO activar antes:** El usuario tiene un guion específico para **Suiza** reservado **estrictamente para el inicio/desarrollo de la SGM de *Pax Germanica***. Recordarlo antes de escribir el Director de SGM Alt.

---

## 5. Guion Maestro — Rama 2: Pax Fascista (`GER` / Victoria del Eje)
- **Estado:** 🟡 Base heredada (`WWII_Historical_Director.txt`, `Reichskommissariats` `U40–U48`, exilio aliado `CAN`/`USA`).
- **Pendiente tras cerrar `v2.1` / `v2.2`:**
  - [ ] Escenario de arranque post-victoria del Eje (con tipografía `render_scenario_selectors.py --subtitle "PAX FASCISTA"`).
  - [ ] Auditoría de `U40–U48` (*RK Ostland*, *RK Ucrania*, *RK Cáucaso*, *RK Moscovia*, *Gobierno General*, *RK Noruega*, *RK Países Bajos*, *RK Bélgica-Norte*, *RK Turquestán*), resistencia clandestina global y Guerra Fría Alemania–Japón–USA.
  - [ ] Regla Espejo para España, Portugal, América Latina y Medio Oriente bajo dominio del Eje.

---

## 6. Guion Maestro — Rama 3: Pax Soviética (`SOV` / Eurasia Socialista)
- **Estado:** 🟡 Base heredada (`ColdWar_Historical_Director.txt`, Repúblicas Populares `U10–U35`).
- **Directores espejo:** **NO requiere Directores adicionales** por ahora — al bifurcarse en **octubre de 1962** (6.º Director, Crisis de los Misiles) cerca del límite actual del mod (`1999`), basta con su cadena de consolidación/eventos hasta el 2000. *(Revisar solo si se extiende a `2010+`.)*
- **Pendiente tras Rama 2:**
  - [ ] Escenario de arranque post-victoria soviética continental (con tipografía `render_scenario_selectors.py --subtitle "PAX SOVIETICA" --theme emerald`).
  - [ ] Auditoría de `U10–U35`, ruptura sino-soviética / multipolaridad, y desenlace hacia `1990–2000+`.

---

## 7. Módulos y Expansiones Regionales Transversales
El desglose completo de alcance y tareas pendientes vive ahora versionado en el repositorio en **[docs/FUTURE_MODULES_TODO.md](FUTURE_MODULES_TODO.md)**. Al iniciar cualquiera de estos módulos, **actualizar primero su estado y sus eventos espejo en las secciones 3–6 de este orquestador**:

| Módulo | Tags clave | Resumen narrativo / gancho | Estado |
|---|---|---|---|
| **0. Visuales, Tech Teams y Sprites** | Global / `U08` | Retratos/ministros menores restantes, nombres de tech teams `U08`, sprites terrestres diferenciados (`T-CAVALRY`, `T-MOTORIZED`, etc.). *(4-era rebalance, skins, topbars, `beach.bmp` y 18 retratos clave ya hechos en `v2.0.0`/`v2.0.1`.)* | 🟡 Parcial |
| **1. Unión Europea** | `UES` | Consolidación post-1955 (`147176`/`147177`), ampliaciones progresivas y diplomacia `USA`/`SOV`/`RUS`. | 🔴 Pendiente |
| **2. China Imperial y Beiyang** | `U74`, `UCH` | Fases 4–6 de `U74_QING` (`1923–2000+`, sin Manchukuo de Puyi) + ruta Beiyang alternativa si `UCH` derrota al KMT. | 🟡 Fases 1–3 listas |
| **3. Gigantes de Iberoamérica** | `MEX`, `ARG`, `BRA` + LATAM | Desarrollo profundo `1900–2000+` de México, Argentina y Brasil + Pacto ABC e integración regional. | 🔴 Pendiente |
| **4. *¡Una, Grande y Libre!*** | `SPA`, `SPR` | Reconstrucción, Gibraltar, eje Madrid–Washington y proyecto de Mancomunidad/Unidad Iberoamericana. | 🔴 Pendiente |
| **5. Renacimiento de los Califatos** | `ARA`, `OTT`, `EGY`, `SAU` | Unificación panarábiga por etapas (`ARA`), choque por Suez/petróleo y cisma teocrático vs. secular. | 🔴 Pendiente |
| **6. *Diamantes de Sangre* (África)** | `EGY`/`ETH`/`EAF`, `SAF`/`NIG`/`CON` | Descolonización violenta y choque entre dos polos africanos rivales + guerras proxy. | 🔴 Pendiente |
| **7. Australasia** | `AST`, `NZL` | Golpe ultranacionalista en los 30, fusión `AST`+`NZL`, ruptura con `ENG` y guerra en dos frentes vs. `ENG`/`JAP`. | 🔴 Pendiente |
| **8. Segunda Guerra Civil Americana** | `USA`, `CSA`, `TEX`, `CAL` | Infiltración alemana en los 30, asesinato detonante, secesión equilibrada y parálisis de la Doctrina Monroe. | 🔴 Pendiente |
| **9. Mundo Moderno (`2000–2010+`)** | Global (`USA`/`CHI`/`CHC`/`RUS`) | Extender `enddate`, años de retiro de ministros/líderes/equipos, tecnologías y 6.º Director (Nueva Multipolaridad). | 🔴 Pendiente |
| **10. *Pax Germanica* Entreguerras/SGM** | `U08`, `U09`, `OTT`, `BUL`, `SWE`, `POR`, `SPA`, `ITA`, `SCH` | Detallado en la **Sección 4** de este documento. | 🟡 En curso (`v2.1+`) |
| **11. Apocalipsis Zombie (*Operation Dawnbreak*)** | `ALI` (`d_11`–`d_14`) | Escenario oculto / easter egg Sandbox (`1942–1943+`). Ver **§7.1** y GitHub **Issue #4**. | 🔴 Pendiente |

### 7.1 Expansión Especial / Modo Oculto (ToDo): Apocalipsis Zombie (`ALI` — *Operation Dawnbreak*)
- **Estado:** 🔴 Backlog de expansión futura *(no afecta a las campañas históricas ni a las ramas alternas mientras no se active)*.
- **Activación aislada (Escenario oculto / Easter Egg):**
  - Escenario `.eug` independiente desbloqueable **y/o** decisión/evento secreto de activación (`1942`, solo `mode_sandbox`).
- **Tag y facción (`ALI`):**
  - Reutilizar el tag libre `ALI` (actualmente `Alien Invaders` / `Alienigenas` en `world_names.csv` y `country.csv`, sin eventos ni IA propia).
  - Renombrar a *Zombie Horde* / *Horda Zombie*, con bandera/shield/icon/topbar propios, retrato de paciente cero / mente colmena, e IA ultra agresiva en guerra total sin diplomacia contra todas las naciones humanas.
- **Patógeno:** **Hongo / espora prehistórica** liberado de un meteorito antiguo bajo roca (explica de forma orgánica el letargo invernal, la desecación desértica, el auge urbano y la fase latente asintomática).
- **Guion aprobado — Primera Parte (`1942–1943`):**
  1. **Junio 1942 — *El Disparo de Sebastopol*:** `Schwerer Gustav` (800 mm) perfora ~30 m de roca en Crimea y fractura el meteorito; soldados soviéticos infectados asintomáticos retroceden hacia el Don y Stalingrado.
  2. **Sep–oct 1942 — *Ruinas de Stalingrado y Fuga Asintomática*:** brote en pleno cerco; evacuaciones de heridos/prisioneros generan **focos secundarios** en Europa y Asia.
  3. **Nov 1942 — *La Tregua del Volga*:** restos del 6.º Ejército alemán y la 62.ª División soviética forman el primer frente común espontáneo en Stalingrado.
  4. **Dic 1942 – feb 1943 — *El Invierno como Escudo*:** las heladas congelan a las hordas y abren la ventana para pactar la ***Tregua de la Humanidad / Operation Dawnbreak*** (`peace` global, cooperación científica —cura, incendiarias/criogénicas— y epílogo Paz vs. Guerra Fría).
- **Guion aprobado — Segunda Parte (`1943+`, Fuga Transoceánica y Bastiones Naturales):**
  - **Ley de diseño innegociable:** **NO hay mutaciones resistentes al frío, desiertos ni montañas.** *«El bastión final de los hombres no son muros, son los desiertos, las montañas frías y el invierno.»* Todo lo demás (llanuras templadas, bosques húmedos, selvas y ciudades) es tierra fértil del hongo.
  - **La Llamada del Kremlin (`SOV`–`GER`):** Stalin telefonea directamente a Hitler tras Stalingrado; firman una tregua indefinida (`peace`) ante el mundo atónito.
  - **Traición en la sombra:** **SS (Himmler / *Ahnenerbe*) → América** (submarinos con portadores/esporas que pierden el control en puertos atlánticos) y **NKVD (Beria) → Asia y Oceanía** (fuga biológica en transportes/submarinos del Pacífico).
  - **Flota Unida del Pacífico (*Yamato* + *USS Pennsylvania*):** paz `USA`–`JAP` y bombardeo costero conjunto sobre la costa china infectada para frenar la marea.
  - **Pacto de Supervivencia Occidental:** **Churchill, De Gaulle, Mussolini y Hitler** abandonan la guerra europea ante la amenaza existencial; alertas de *«buque fantasma / cuarentena rota»* (`d_14`) mientras caen **París, Ámsterdam, Venecia** y grandes urbes.
  - **Compatibilidad:** derivado de la SGM histórica de 1942 (no choca con *Pax Germanica*).
  - **Activación secreta (*Hidden Scenario*, estilo *`how do you turn this on`*):** consola `F12` (`event <ID>` invisible con pistas comunitarias), cadena secreta opcional en `mode_sandbox` (`GER`/`SOV` jun 1942) o `.eug` independiente oculto. *(Pistas: línea censurada en `.txt`, flavor *Expediente #XXXXXX* en jun 1942, P.D. en changelog, opción de cancelar, y nombre clave `Operation_Dawnbreak.txt` / `Case_800.txt`.)*
- **Unidades exclusivas (`division_types.txt`, slots contiguos `d_11`–`d_14`, opcional `d_15`–`d_16`):**
  - Bloqueadas con `production = no` y desbloqueadas exclusivamente para `ALI` (cero impacto en campañas normales).
  - `d_11` **Horda Infectada (*Shamblers*):** baratísima, moral altísima, gran fuerza numérica, lenta.
  - `d_12` **Corredores / Mutantes (*Runners*):** rápida y letal en llanura y combate urbano.
  - `d_13` **Juggernaut / Abominación:** blindaje biológico pesado para romper frentes fortificados.
  - `d_14` **Enjambre Costero / Vector Anfibio *(desembarco por fuga SS/NKVD)*:** propagación hacia puertos/costas.
  - **⚠️ Requisito técnico obligatorio del motor:** `division_types.txt` **no admite huecos** entre slots y exige actualizar el ancho de **`gfx/map/hoi_counter_strip.bmp`** (formato 8-bit `BITMAPINFOHEADER` de 40 bytes) para coincidir exactamente con el nuevo total de tipos de unidad.
- **Debilidad climática y propagación urbana (`modifiers.csv` + eventos):**
  - **Congelamiento (inalterable):** `ATT/DEF/MOV_BLIZZARD`, `SNOW` y `FROZEN` (`-85%` a `-95%` combate, `-90%` movimiento — Siberia, Canadá e invierno ruso).
  - **Desecación (inalterable):** `ATT/DEF/MOV_DESERT` (`-75%` a `-85%` — Sáhara, Arabia, Gobi, Outback).
  - **Montañas frías (inalterable):** `ATT/DEF/MOV_MOUNTAIN` (`-65%` a `-80%` — Alpes, Andes, Rocosas, Ural, Himalaya).
  - **Tierra fértil / combate urbano:** bonificadores positivos en `ATT_URBAN` / `DEF_URBAN` (llanura/selva) + eventos `persistent` que generan nuevas hordas al capturar grandes ciudades, con desgaste/sin refuerzos en zonas áridas, montañosas o polares.

---

## 8. Checklist Obligatorio Antes de Codificar un Nuevo Bloque / Cadena
1. ¿Consulté la sección correspondiente de `docs/MASTER_STORY_ORCHESTRATOR.md`?
2. ¿El evento cumple **1 opción en Director determinista** y **`67/33`, `55/30/15`, `50/25/15/10`** en modos abiertos/sandbox?
3. ¿Las `decision` geopolíticas quedaron **bloqueadas** fuera de modos abiertos/sandbox?
4. ¿Existe el **evento espejo** para la rama opuesta?
5. ¿Los IDs de evento, provincias (`# NombreReal`), tags, ministros e imágenes fueron verificados con `tools/query_index.py` y `tools/validate_treaties.py`?
6. ¿Actualicé la tabla de estado y los flags de este orquestador al terminar?
