# ToDo — Módulos y Expansiones Futuras (TGC Remake)

Este documento registra los módulos pendientes detectados tras completar la auditoría y estandarización de ministros, líderes y `db/revolt.txt`.

---

## 0. [PRIORITARIO #1] Re-visita Integral de Gráficos, Retratos, Tech Teams, Skins y Sprites
- **Objetivo:** Elevar la calidad visual e histórica del mod a nivel de lanzamiento definitivo:
  - [ ] **Ministros, Líderes y Tech Teams:** Re-visita de retratos erróneos/reciclados (ej. almirantes de `U08` con fotos aliadas/SGM, depuración de ministros duplicados por cobertura ideológica `1506xxx` en `ministers_U08.csv` y typo heredado `Hermman von Stein` → `Hermann von Stein`, nombres genéricos o duplicados de *tech teams* como `855070–855078`, renombre/ajuste estético de `U08` como *Pionier-Lehrkommando / Henkel* → *Jäger Kampfschule*, *Technische Hochschule* → *IG Farben*, *Panzerbau-Anstalt* → *Porsche*, *Marineakademie* → *Rheinmetall/Borsig* y *Erprobungsstelle Luftwaffe* → *Messerschmitt*, además de limpieza de activos sobrantes como `.jpg` sueltos en `gfx/interface/models/`).
  - [ ] **Auditoría futura de unidades y tecnologías heredadas (`db/units/`, `db/tech/`):** Revisar más adelante las unidades heredadas del mod original y comprobar la validez del reporte sobre *1916 Mnt. Infantry* (modelo redundante frente a 1914) y la diferencia de velocidad entre tropas de montaña (`6`) e infantería regular (`1`) bajo las doctrinas terrestres de la PGM.
  - [ ] **Provincias Urbanas y Skins (`gfx/skins/`):** Mejorar legibilidad (ej. contraste del fondo claro en la pantalla de producción naval/terrestre reportado por la comunidad) y homogeneizar estilo visual por era/país.
  - [ ] **Modelos de Unidades (`gfx/interface/models/`) y Fichas (`gfx/palette/`):** Generar/refinar miniaturas únicas por potencia y asegurar cobertura completa de `counter_*.bmp`.
  - [ ] **Sprites Terrestres Diferenciados (`gfx/map/units/`):** Hoy solo existen `T-INFANTRY`, `T-PANZER` y `T-PARATROOPER` para tierra, por lo que caballería, motorizada, mecanizada, montaña, marines y milicias usan los mismos 3 soldados. Ver plan priorizado en **§0.1**.

---

## 0.1 [PRIORITARIO #2] Nuevos Sprites Terrestres Diferenciados (`gfx/map/units/` — Prototipo Paracaidistas → Set Completo)
- **Estado técnico verificado en el mod:**
  - Formato nativo: archivos `.spr` + tiras **BMP indexadas de 8 bits** (`P`, `96×96` px por cuadro, fondo transparente magenta y paleta asociada en `gfx/palette/`).
  - **`T-PARATROOPER C-MIN A-FIRE.bmp`** (`5376×96`, **56 cuadros**) es hoy el único archivo de paracaidistas: **faltan `A-STAND` y `A-WALK` propios**, por lo que en mapa terminan viéndose como los 3 soldaditos vanilla.
  - **Referencia bonus detectada:** ya existen archivos `T-INFANTRY A-FIRE C-ALI*.bmp`, útiles como base/referencia cuando se construya la expansión Zombie (`ALI`, §11).
- **Enfoques viables (no usar IA generativa pura para los 56 cuadros):**
  1. **Base limpia + ensamblado por script Python (recomendado para arte propio):** diseñar una silueta/figura distintiva de `96×96` y ensamblar por script los `.spr` + tiras de **8 direcciones** (`STAND`, `WALK`, `FIRE` con animación limpia de marcha/sombra/fogonazo), paleta exacta de 8 bits y fondo transparente, sin parpadeo ni cambios de proporción.
  2. **Adaptación / recoloreo de packs libres de la comunidad DH/HoI2:** re-paletear a 8 bits, corregir dimensiones/`Origin` en `.spr` y cablear por potencia/esfera vía `Army Nationality Sprite` en `db/country.csv`.
- **Plan incremental:**
  - [ ] **Fase 1 — Prototipo `T-PARATROOPER`:** crear/adaptar `A-STAND`, `A-WALK` y `A-FIRE` diferenciados (casco/boina/mochila o cúpula) y validarlos in-game antes de producir el resto del set.
  - [ ] **Fase 2 — Set completo por tipo:** `T-CAVALRY`, `T-MOTORIZED`, `T-MECHANIZED`, `T-BERGSJAEGER`, `T-MARINE`, `T-MILITIA`.
  - [ ] **Fase 3 — Cobertura por potencia/esfera:** variantes para grandes potencias (`GER`/`U08`, `ENG`, `FRA`, `SOV`/`RUS`, `USA`, `JAP`, `ITA`) y enlace de menores vía `Army Nationality Sprite` en `db/country.csv`.

---

## 0.2 [PRIORITARIO #3] Director y Registro Maestro de Banderas y Nombres Históricos (`1900–2000+`)
- **Índice maestro de referencia:** [docs/HISTORICAL_FLAGS_NAMES_INDEX.md](HISTORICAL_FLAGS_NAMES_INDEX.md) *(cronología completa por era de todos los cambios de bandera y nombre oficial, con causa histórica lista para eventos informativos `OK`)*.
- **Objetivo:** Evitar que nuevos escenarios caigan en banderas default (como ocurrió con México, Etiopía, Canadá, etc.) y documentar cada cambio histórico de bandera/nombre mediante un evento informativo `OK` explicando la causa exacta, respetando siempre la rama activa.
- **Arquitectura objetivo:**
  - [ ] **Tabla maestra única (`tools/data/historical_flags_names.json`):** definir por TAG el `flag_ext` y `name` por rango de años y rama (`historical`, `cpvictory`, `pax_fascista`, `pax_sovietica`).
  - [ ] **Eventos informativos `OK` por bloque temporal (`db/events/GLOBAL/Historical_Flags_And_Names.txt`):** implementados progresivamente al revisar cada era (empezando por **`1900–1923`** en `2.0.x` y **`1923–1936`** en `v2.1`).
  - [ ] **Validador automático de `.inc`:** comprobar en `verify_all.py` (y en generadores de escenarios) que todo escenario (`1900`, `1914`, `1923`, `1923_pg` y futuros) use el `flag_ext` y `name` correctos de esa fecha.
- **Bugs inmediatos ya detectados (ver §0 del índice):**
  - [ ] Crear `shield_CMB_1975.bmp` faltante, corregir `DFR` (`RFA (RFA)` en español), arreglar `U08_14-14.txt:2291` (`U08_WEIMAR`), añadir `GER_REICH` (1933/1935) y `DFR90` (reunificación 1990), corregir `CAN`/`AFG`/`ALB`/`FRA`/`MON` en `1923`/`1923_pg` y `RUS_EMP` en `1914`, y revisar las `13` variantes `flag_ext` sin cablear (`USA_14`, `GRE_1970`, `IRQ_1958`, `PER_1980`, `SUD_1970`, `CRO_1991`, etc.).

---

## 1. Módulo / Expansión: Unión Europea (`UES`)
- **Estado actual:**
  - Gráficos (`flag_UES.bmp`, `icon_UES.bmp`, `shield_UES.bmp`, `counter_UES.bmp`), `country.csv`, líderes (`200/200/200`), equipos tecnológicos (`81`) y unidades listos.
  - Cartera de ministros creada en `db/ministers/ministers_UES.csv` exclusivamente dentro del abanico democrático (`SC`, `ML`, `SL`, `SD`; 40 ministros).
  - Evento de formación ya existente en `db/events/FRA/FRA_48-59.txt` (`147176` + `147177`, *The United States of Europe*, 1955: hereda `DFR`, `ITA`, `BEL`, `HOL` y `LUX` si son parte del bloque).
- **Pendiente para futuro módulo:**
  - [ ] Cadena de eventos propios de `UES` post-1955 (consolidación federal, capital en Bruselas/Estrasburgo, mercado común, política de defensa europea).
  - [ ] Eventos/decisiones de ampliación progresiva (Reino Unido, España, Portugal, países nórdicos, Europa del Este tras la Guerra Fría).
  - [ ] Eventos diplomáticos específicos con `USA` (OTAN vs autonomía estratégica) y `SOV` / `RUS`.

---

## 2. Módulo / Expansión: China Imperial (`U74`) y República de China / Beiyang (`UCH`)
- **Estado actual:**
  - `U74` (Gran Imperio Qing, `U74_QING`): **Fases 1–3 implementadas en `patch/v1.3.0` (`FIX-130-07`)**: `85` ministros (incl. gabinete Qing `1511531–1511555`: Puyi, Zaifeng, Pujie, Kang Youwei, Zhang Xun, Zheng Xiaoxu, Wu Peifu, Zhang Zuolin, Wellington Koo, Seeckt, Falkenhausen), `revolt.txt` (`171` provs.), `4` gráficos `_QING`, `Minors/U74_Imperial.ai`, `200/200/200` líderes, `81` equipos tecnológicos y cadena completa de restauración **`1917–24 jul. 1923`** en `U74_Qing_Pax_Germanica.txt` (`450545–450555`), dejando `U74` en el Norte frente a `CHI` (Cantón) al arrancar Entreguerras.
  - `UCH` (República de China / Beiyang): 284 ministros, `288/200/200` líderes, 81 equipos tecnológicos. Sus eventos propios cubren principalmente **1900–1928**; si sobrevive a la Expedición del Norte sin dar paso a `CHI` ni restaurar `U74`, queda prácticamente inerte en WWII y Guerra Fría.
- **Pendiente para próximas versiones menores (Fases 4–6):**
  - [x] **Rama 1 — Pax Germanica (`U08`, Era 2 `1917–1923`):** infraestructura `U74_QING`, blindajes y cadena determinista/abierta de Restauración Qing (Asilo en Pekín → Pacto de Tsingtao → Misión Prusiana → Entronización de Xuantong → Fractura Norte-Sur).
  - [ ] **Rama 1 — Fase 4 Entreguerras (`1923–1936`):** Constitución Imperial de 1924, Pacto HAPRO Imperial, reintegración de señores de la guerra (`CSX`, `CXB`, `CYN`) y Campaña de Pacificación del Sur (`U74` vs `CHI`/`CHC`).
  - [ ] **Rama 1 — Fases 5 y 6 (`1937–2000+`):** Guerra Imperial Sino-Japonesa (sin Manchukuo de Puyi), SGM y Guerra Fría de `U74` (sucesión Puyi → Pujie, multipolaridad asiática).
  - [ ] **Ruta ahistórica Beiyang (`UCH`):** eventos para el caso en que `UCH` derrote al KMT (`CHI`) en los años 20 y continúe como república federalista/conservadora durante la WWII (1936–1945) y Guerra Fría (1946–2000).

---

## 3. Módulo / Expansión: Gigantes de Iberoamérica (`MEX`, `ARG`, `BRA` + LATAM)
- **Objetivo:** Enriquecer en profundidad a México (`MEX`), Argentina (`ARG`) y Brasil (`BRA`) de 1900 a 2000+, más mejoras menores de sabor, economía y diplomacia para el resto de LATAM (`CHL`, `COL`, `VEN`, `PRU`, `CUB`, `URU`, `BOL`, `PAR`, `ECU`, Centroamérica).
- **Pendiente para futuro módulo:**
  - [ ] **`MEX`:** Revolución Mexicana más dinámica (impacto con `U57`/`U58`/`U59`), expropiación petrolera, *Milagro Mexicano*, crisis/modernización de los 80–90 y rol en las 4 ramas (neutralidad armada, eje latino o bloque norteamericano).
  - [ ] **`ARG`:** Edad de Oro agroexportadora (1900–1929), Década Infame, ascenso del peronismo y rivalidad regional con `BRA`, proyecto nuclear/industrial (Pulqui II / Cóndor), Malvinas y transiciones hasta 2000+.
  - [ ] **`BRA`:** República Velha, Era Vargas, industrialización pesada (CSN / Petrobras), FEB en la SGM o ruta no alineada, régimen militar y potencia sudamericana hacia el 2000.
  - [ ] **LATAM menor:** decisiones de integración energética/ferroviaria, Pacto ABC (`ARG`-`BRA`-`CHL`) y reacciones diplomáticas a las 4 ramas.

---

## 4. Módulo / Expansión: ¡Una, Grande y Libre! (`SPA` / `SPR`)
- **Objetivo:** Resurgimiento imperial de España tras la Guerra Civil (o ruta monárquica/falangista alternativa), nueva rivalidad estratégica con el Imperio Británico (`ENG`) apoyada por un acercamiento pragmático con `USA`, y proyecto de Unidad / Mancomunidad Iberoamericana con LATAM.
- **Pendiente para futuro módulo:**
  - [ ] Reconstrucción acelerada de España (1939–1955) y recuperación de Gibraltar (`348` / evento diplomático o militar vs `ENG`) y norte de África.
  - [ ] Eje Madrid–Washington: ruptura del aislamiento mediante bases aeronavales, comercio anticomunista y rivalidad comercial/marítima con la Commonwealth.
  - [ ] **Proyecto de Unidad Iberoamericana:** decisiones progresivas de unión aduanera, pacto de defensa hispano-americano (`MEX`, `ARG`, `COL`, `PRU`, `CHL`, `VEN`, etc.) y posible confederación/esfera propia frente a `SOV`, `GER` o `ENG`.

---

## 5. Módulo / Expansión: Renacimiento de los Grandes Califatos (`ARA` / `OTT` / `EGY` / `SAU`)
- **Objetivo:** Unión Panarábiga total de Oriente Medio y resurrección del Califato (`ARA` — ya existente en `country.csv` y `revolt.txt` con `169+` provincias core desde Marruecos hasta Irak).
- **Pendiente para futuro módulo:**
  - [ ] Cadena de unificación por etapas (Nilo–Levante–Península Arábiga–Magreb) liderada por `EGY`, `SAU`, `SYR`, `IRQ` o `OTT` (ruta califal) con transición de TAG a `ARA`.
  - [ ] Choque directo por el petróleo y el Canal de Suez contra `ENG`, `FRA`, `ITA` o `U08` (*Pax Germanica*), y cisma interno entre Califato teocrático-tradicional vs República Panarábiga secular.
  - [ ] Habilitar `revolt = yes` / eventos de formación controlada para `ARA` y actualizar su `.ai` a perfil de Gran Potencia naval/terrestre.

---

## 6. Módulo / Expansión: "Diamantes de Sangre" — Guerras Intestinas de África
- **Objetivo:** Descolonización violenta y conflictos poscoloniales en África, haciendo emerger **dos grandes potencias africanas rivales** capaces de proyectar geopolítica desde el continente hacia el mundo.
- **Pendiente para futuro módulo:**
  - [ ] **Polo Norte-Oriental / Cuerno-Nilo (`EGY` o `ETH` / Unión Africana Oriental `EAF`):** consolidación industrial-militar en África Oriental y el Valle del Nilo.
  - [ ] **Polo Centro-Austral / Atlántico (`SAF` reformada o `NIG` / `CON` Federación Centro-Africana):** control de minerales estratégicos (Katanga, diamantes, uranio, petróleo del Golfo de Guinea).
  - [ ] Guerras proxy durante la Guerra Fría (y en *Pax Germanica* / *Pax Fascista* contra los imperios coloniales europeos), embargo/control de recursos raros globales y disputa de influencia en el Índico y Atlántico Sur.

---

## 7. Módulo / Expansión: Australasia (`AST` + `NZL`)
- **Objetivo:** En pleno auge del fascismo de los años 30, los movimientos ultranacionalistas de Australia (`AST`) y Nueva Zelanda (`NZL`) (inspirados en la *New Guard* / *Australia First*) se unen, toman el poder, rompen con la Commonwealth (`ENG`) y reclaman su *Lebensraum* en el Pacífico Sur y el Sudeste Asiático.
- **Pendiente para futuro módulo:**
  - [ ] Crisis de los años 30 (Gran Depresión + *Bodyline* / quiebra financiera): golpe o victoria ultranacionalista en `AST` y fusión con `NZL` (ej. herencia de `NZL` + cores en Nueva Zelanda y Papúa).
  - [ ] Ruptura formal con `ENG` (salida de los Aliados), pacto de no agresión o choque inevitable con `JAP` por las Indias Orientales Neerlandesas (`INO`), Malaya (`MLY`), Filipinas (`PHI`) y Oceanía.
  - [ ] Guerra en dos frentes (`ENG` tratando de recuperar los dominios rebeldes + `JAP` disputando la hegemonía del Pacífico Sur) y eventos de posguerra si Australasia triunfa.

---

## 8. Módulo / Expansión: La Segunda Guerra Civil Americana (`USA` / `CSA` / `TEX` / `CAL`)
- **Objetivo:** *Alt-history* doméstico en EE. UU. (años 30) donde la Gran Depresión, redes de influencia/financiamiento de la Alemania Nazi (`GER`) y el resentimiento latente en los antiguos estados confederados alimentan un movimiento reaccionario/supremacista contrario a la Unión.
- **Base ya existente en el mod:** `CSA` (Estados Confederados), `TEX` (Texas) y `CAL` (California) ya existen completos en `country.csv`, `revolt.txt`, ministros, líderes, equipos tecnológicos e IA (`CSA_1945.ai`, `TEX_1945.ai`, `CAL_1945.ai`).
- **Pendiente para futuro módulo:**
  - [ ] **Incubación (1933–1937):** Eventos secretos de financiamiento/espionaje desde `GER` (Bund germano-estadounidense + oligarcas/políticos sureños) que suben `dissent` y polarizan la política interna de `USA`.
  - [ ] **El Detonante:** Ascenso de un líder carismático radical que es **"misteriosamente asesinado"** (¿operación de falsa bandera alemana, extremistas propios o contrainteligencia federal?), volviendo insostenible la crisis constitucional.
  - [ ] **Estallido (`civil_war` / secesión):** Secesión de `CSA` (con opción de `TEX` o `CAL` declarando autonomía/neutralidad o alineándose) y reparto equilibrado de divisiones, flota y CI para que `USA` no aplaste al Sur en 2 semanas ni colapse al instante.
  - [ ] **Impacto Global:** Con `USA` paralizada internamente, se suspende de facto la Doctrina Monroe en LATAM (conectando perfecto con el Módulo 3 y 4) y cambia por completo el tablero de la SGM en Europa y el Pacífico (`GER` y `JAP` sin intervención estadounidense temprana).

---

## 9. Módulo / Expansión: Mundo Moderno y la Nueva Multipolaridad (`2000–2010+`)
- **Objetivo:** Expandir la fecha límite de todos los escenarios más allá del año 2000 (ej. hasta **`2010`–`2020`**) para cubrir el orden unipolar/multipolar del siglo XXI, la Guerra contra el Terror, el ascenso de China (`CHI`/`CHC`) y su confrontación estratégica con Estados Unidos (`USA`), además de sus variantes paralelas en *Pax Germanica*, *Pax Fascista* y *Pax Soviética*.
- **Viabilidad técnica en Darkest Hour (Europa Engine):** **100% posible.** El motor admite `enddate` y fechas de eventos posteriores a `2000` (hasta `2099`) sin modificar el ejecutable.
- **Requisitos técnicos previos en el mod:**
  - [ ] Actualizar `enddate` de los escenarios (`.eug`) y sus títulos de `...-1999` a `...-2010` (o superior).
  - [ ] Ampliar `End Year` / `Retirement Year` en `db/ministers/*.csv`, `db/leaders/*.csv` y `db/tech/teams/*.csv` (hoy muchos terminan en `2000`/`2001`) para evitar que los gabinetes, generales y equipos tecnológicos queden vacíos al cruzar el año 2000, además de incorporar figuras reales `2000–2010`.
  - [ ] Extender tecnologías tardías (`db/tech/*.txt`) y eventos del **6.º Director: La Nueva Multipolaridad (`2000–2010+`)** (ascenso económico/militar chino, crisis del estrecho de Taiwán, expansión de la OTAN/UE, resurgimiento ruso, 11-S y choques multipolares en Asia-Pacífico y Medio Oriente).

---

## 10. Guion Maestro *Pax Germanica* — Entreguerras y SGM Alternativa (`1923–1945+`)
- **Principio Rector:** Las Potencias Centrales triunfantes (`U08`, `U09`, `OTT`, `BUL`, `SWE`) reivindican y sostienen los **sistemas monárquicos e imperiales** frente a las democracias derrotadas y el bloque socialista (reemplazando al Eje histórico en el ciclo de Entreguerras y SGM alternativa).
- **Mapa Global Post-PGM & Focos de Tensión (1923–1939):**
  - [ ] **África:** *Mittelafrika* (`U08`) cubre el cinturón central (Congo belga, África Ecuatorial/Oriental/Sudoeste Alemana, Nigeria, Costa de Oro, Rodesias, Kenia, Sierra Leona/Gambia); **Austria-Hungría (`U09`) inaugura su propio imperio colonial** despojando a Francia de **Madagascar, Argelia y África Occidental Francesa**, más el **Cuerno de África** (Yibuti + Somalia Británica + Somalia Italiana); **Marruecos, las islas menores y territorios americanos** permanecen con sus dueños franceses/británicos; el **Imperio Otomano (`OTT`)** recibe **Egipto, Sudán, Eritrea, Socotra**, Libia y el Dodecaneso.
  - [ ] **Escandinavia:** **`SWE` se anexiona toda Finlandia** como botín de guerra (`FIN` desaparece). Eso detona que **`DEN` y `NOR` formen una alianza secreta** contra Suecia en Entreguerras respaldada por `ENG` y `FRA`.
  - [ ] **Benelux y Suiza:** **`LUX`** queda anexado a `U08` y desaparece del mapa; `BEL` cede Valonia (`Liege`/`Arlon`) + Congo (`110064`) y queda como Estado tapón/títere (`Flandes`/`Bruselas` bajo tutela de `U08`); `HOL` permanece neutral con sus Indias; **`SCH` (Suiza)** permanece **estrictamente neutral** hasta la **SGM de *Pax Germanica*** (recordatorio obligatorio: el usuario tiene un guion propio estricto para Suiza que se activa recién al llegar a la SGM de esta rama).
  - [ ] **URSS (`SOV`) Silenciosa y Contrapeso Revanchista:** Tras Brest-Litovsk, la **URSS** se mantiene quieta y silenciosa en 1918–1923, y al contrario que en el tronco histórico se acerca diplomáticamente a **`ENG`, `FRA`, `ITA` (alianza revanchista)** y a **`USA`** como contrapeso a las Potencias Centrales.
  - [ ] **Iberia (Eventos Espejo de Guerra Civil):** En lugar de la Guerra Civil Española histórica, estalla una **Guerra Civil Española Alterna** entre la **Monarquía Española sostenida por los Carlistas y las Potencias Centrales** (`U08`/`U09`) contra un bando republicano-revolucionario apoyado por la `URSS`/`FRA`/`ENG` (sin franquismo). **Portugal (`POR`)** replica un conflicto espejo paralelo para sostener su monarquía.
  - [ ] **Oriente Medio y Asia Interior:** `PER` (Irán) y `AFG` (Afganistán) caen bajo la **esfera de influencia otomana (`OTT`)**, junto con los emiratos del Golfo (`U51` Catar, `U53`, `OMN`, `U52`).
  - [ ] **Raj Británico, ANZAC e Indochina:** El **Raj Británico (`ENG`/`IND`)** permanece en manos británicas (justificado por evento: Alemania/Austria priorizan sus conquistas africanas y los Otomanos reorganizan el mundo musulmán), sirviendo de baluarte imperial británico en la SGM alternativa junto con la expansión de **ANZAC (`AST`/`NZL`)**. En Asia Oriental, `JAP` sale debilitado (devuelve Qingdao) y se enfrenta en los años 30 a una **China (`UCH` / futura restauración Qing)** apoyada por las Potencias Centrales.
  - [ ] **América (Detonante del Despertar de `USA`):** `USA` permanece aislado tras 1918 hasta ver caer las democracias americanas ante el auge de los **Bloques Monárquicos Americanos** respaldados por *Pax Germanica*:
    1. **Resurgimiento de la Monarquía Brasileña (`BRA` Imperio del Brasil).**
    2. **Gran Colombia Monárquica (`COL` + `VEN` + `ECU`).**
    3. **Monarquía Centroamericana (`GUA`/`HON`/`NIC`/`COS`/`SAL`).**
    4. **Unión Andina Monárquica** desde **Perú (`PRU`/`BOL`/`CHL`) hasta la Patagonia (`ARG`)**.
    5. **Imperio Mexicano (`MEX`) con sus fronteras de 1848** (recuperación territorial frente a `USA` conectada al Pacto Zimmermann / eje Berlín–Veracruz, lista para detonar la guerra en Norteamérica).

---

## 11. Módulo / Expansión Especial (Modo Oculto): Apocalipsis Zombie (`ALI` — *Operation Dawnbreak*)
- **Estado:** Backlog de expansión especial *(totalmente aislada: cero impacto en campañas históricas ni ramas alternas mientras no se active)*.
- **Base verificada en el repositorio:**
  - Tag libre **`ALI`** (`Alien Invaders` / `Alienigenas` en `mod/config/world_names.csv` y `mod/db/country.csv`, sin eventos ni IA propia; además existen sprites base `T-INFANTRY A-FIRE C-ALI*.bmp`).
  - Slots de unidad libres contiguos desde **`d_11`** en `mod/db/units/division_types.txt` (actualmente termina en `d_10`).
- **Naturaleza del patógeno:** **Hongo / espora prehistórica** (origen extraterrestre, fracturado de un meteorito antiguo enterrado bajo roca). Biológicamente justifica el **aletargamiento por frío extremo**, la **desecación en desiertos**, el **auge en ciudades húmedas en ruinas** y una **fase latente asintomática** en pulmones/heridas.
- **Guion aprobado — Primera Parte (`1942–1943`):**
  1. **Junio 1942 — *El Disparo de Sebastopol*:** durante el sitio de Crimea, el cañón ferroviario alemán **`Schwerer Gustav` (800 mm)** perfora ~30 m de roca sólida (*Bahía Severnaya*) y fractura accidentalmente un fragmento de meteorito enterrado hace eones. El parte alemán menciona una cavidad vitrificada anómala; zapadores y soldados soviéticos que recuperan la zona se infectan de forma asintomática y son evacuados hacia el Don y Stalingrado (ambos mandos lo atribuyen a gases o tifus).
  2. **Septiembre–octubre 1942 — *Las Ruinas de Stalingrado y la Fuga Asintomática*:** la incubación madura en pleno cerco. Los caídos de ambos bandos se levantan en los sótanos y alcantarillas del Volga. Al principio, tanto la `Wehrmacht` como el `NKVD` evacuan heridos, prisioneros y muestras por tren/barco hacia la retaguardia, provocando **focos secundarios** en Europa y Asia *(clave para que la IA no aplaste a `ALI` en 2 días)*.
  3. **Noviembre 1942 — *La Tregua del Volga*:** acorralados entre las mismas ruinas, restos del **6.º Ejército alemán** y la **62.ª División soviética** forman de manera espontánea el primer frente común de supervivencia — disparando hombro con hombro contra las hordas, escandalizando inicialmente a Berlín y Moscú.
  4. **Diciembre 1942 – febrero 1943 — *El Invierno como Escudo*:** al caer las heladas rusas, **las esporas y hordas se congelan en el frente**, regalando a la humanidad una única ventana desesperada hasta el deshielo de primavera para negociar la ***Tregua de la Humanidad / Operation Dawnbreak*** (cese de hostilidades `peace` + coalición temporal + investigación conjunta de cura/armamento incendiario y criogénico).
  5. **Epílogo de los Supervivientes:** al erradicar a `ALI`, bifurcación final entre **Paz de Reconstrucción Mundial** o una **Guerra Fría en un mundo devastado**.
- **Guion aprobado — Segunda Parte (`1943+`, Fuga Transoceánica y Bastiones Naturales):**
  - **Ley de diseño innegociable:** **las hordas NO desarrollan jamás resistencia al frío, desiertos ni montañas.** *«El bastión final de los hombres no son muros, son los desiertos, las montañas frías y el invierno.»* Todo el resto (llanuras templadas, bosques húmedos, selvas y grandes ciudades) es tierra fértil para el hongo y origen de la futura contraofensiva.
  - **La Llamada del Kremlin (Stalin ↔ Hitler):** tras confirmarse la verdad en Stalingrado, Stalin telefonea directamente a Hitler; ante el mundo atónito firman una **tregua indefinida** en el frente oriental (`peace` `SOV`–`GER`).
  - **La Traición en la Sombra (Himmler y Beria):** mientras los frentes callan, **SS (`Ahnenerbe`)** y **NKVD** siguen operando programas paralelos a espaldas de la tregua:
    - **SS (Himmler) → América:** submarinos (`U-boats`) cargados de portadores latentes y cápsulas de esporas pierden el control y siembran brotes en puertos clave del Atlántico (norte y sur), infectando el continente americano.
    - **NKVD (Beria) → Asia y Oceanía:** transportes y submarinos soviéticos pierden la contención en el Pacífico, propagando la plaga hacia Asia Oriental, el Sudeste Asiático y Oceanía *(sin eliminar jamás la debilidad al frío, desiertos y montañas)*.
  - **La Flota Unida del Pacífico (*Yamato* + *USS Pennsylvania*):** japoneses y estadounidenses cesan hostilidades para formar una flota conjunta; ambos acorazados **bombardean juntos las costas de China continental** intentando contener la marea en Asia.
  - **El Pacto de Supervivencia Occidental:** **Churchill, De Gaulle, Mussolini y Hitler** abandonan la guerra europea ante la peor amenaza existencial de la historia humana *(guiño histórico a Churchill pactando «con el propio diablo»)* y escalonan el ingreso en *Operation Dawnbreak*.
  - **Caída en cadena de las metrópolis europeas:** alertas de *«buque fantasma / cuarentena rota en puerto»* en América/Asia-Pacífico (`d_14`) mientras **París, Ámsterdam, Venecia** y otras provincias urbanas caen una a una bajo el hongo, empujando a la humanidad a los bastiones fríos, desérticos y montañosos.
  - **Impacto político:** el escándalo de los experimentos secretos de Berlín y Moscú genera una fuerte crisis de confianza en plena coalición mundial antes del desenlace final (Paz de Reconstrucción vs. Guerra Fría en un mundo devastado).
- **Nota de compatibilidad de rama:** al involucrar a Hitler, Mussolini fascista, Stalin, Churchill, De Gaulle y la flota de 1942 (*Yamato* + *USS Pennsylvania*), se construye como **modo oculto derivado de la SGM histórica** (sin chocar con *Pax Germanica*).
- **Ideas para activación secreta (*Hidden Scenario*, estilo *`how do you turn this on`*):**
  1. **Evento secreto por consola `F12` (100% invisible en partidas normales):** evento sin fecha automática (`event <ID>`, pistas crípticas repartidas en releases/changelogs/imágenes o textos de Sebastopol) que detona la cadena desde 1942.
  2. **Cadena secreta opcional en Sandbox (`mode_sandbox`):** jugando `GER` o `SOV` en junio de 1942, decisión discreta sobre el *«informe anómalo en Sebastopol»* que solo activa la plaga si el jugador decide seguir excavando (IA nunca la dispara).
  3. **Escenario `.eug` independiente oculto:** archivo aparte (ej. activable/renombrable o presentado en un futuro release tras soltar pistas a la comunidad).
- **Cómo sembrar pistas sin regalar la sorpresa:**
  - *Archivo de trucos (`.txt`):* línea censurada al estilo *«Sebastopol, June 1942. 800mm penetrated too deep. F12 -> event [REDACTADO]»* (o pequeño acertijo histórico para obtener el ID).
  - *Evento de flavor inofensivo (junio 1942):* noticia de 1 opción sobre el disparo del *Schwerer Gustav* en Sebastopol citando un *«Expediente #XXXXXX»* sellado.
  - *Nota al pie en el changelog:* frase suelta tipo *«P.D.: Se selló un informe anómalo cerca de Sebastopol (1942). No recomendamos investigar.»*
  - *Freno de seguridad en el evento detonante:* 2 opciones (*Romper el sello* vs. *Volver a sellar el expediente*) para no arruinar partidas serias por curiosidad.
  - *Camuflaje de archivo:* nombrar el `.txt` como **`Operation_Dawnbreak.txt`** o **`Case_800.txt`** (no `Zombies.txt`) para prolongar el misterio ante curiosos que abren `db/events/`.
- **Requisitos técnicos y de diseño pendientes:**
  - [ ] Definir unidades exclusivas en slots contiguos `d_11`–`d_14` (opcional `d_15`–`d_16`) con `production = no` para humanos: `d_11` **Horda Infectada (*Shamblers*)**, `d_12` **Corredores / Mutantes (*Runners*)**, `d_13` **Juggernaut / Abominación**, `d_14` **Enjambre Costero / Vector Anfibio** *(desembarco por fuga SS/NKVD)*.
  - [ ] **⚠️ Obligatorio:** actualizar el ancho de **`mod/gfx/map/hoi_counter_strip.bmp`** (formato 8-bit `BITMAPINFOHEADER` de 40 bytes) para coincidir exactamente con el nuevo total de tipos de unidad.
  - [ ] Configurar `modifiers.csv` con castigos severos e inalterables en **frío/invierno** (`ATT/DEF/MOV_BLIZZARD`, `SNOW`, `FROZEN`: `-85%` a `-95%`, movimiento `-90%`), **desiertos** (`ATT/DEF/MOV_DESERT`: `-75%` a `-85%`) y **montañas frías** (`ATT/DEF/MOV_MOUNTAIN`: `-65%` a `-80%`), frente a bonificaciones en **tierra fértil / urbana** (`ATT/DEF_URBAN`, llanura/selva).
  - [ ] Arte propio (bandera, shield, icon, topbar, retrato, sprites/iconos de unidad) + eventos en `db/events/` (rango libre `>= 450569`) + tracked en **GitHub Issue #4**.
