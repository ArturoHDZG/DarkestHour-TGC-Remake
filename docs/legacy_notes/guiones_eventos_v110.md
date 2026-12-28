# Guiones de Cadenas de Eventos — Parche `v1.1.0`

---

## Cadena 1: Disolución de la Unión entre Suecia y Noruega (`SWE` / `NOR`, 1905)

### Estado inicial en `1900` (`1900.eug` + `1900/SWE.inc`)
- `NOR` no existe como país independiente en 1900.
- `SWE` inicia como `SWE_UNION` (*Reinos Unidos de Suecia y Noruega*) con `flag_ext = _1900`, absorbiendo las provincias `483–497` y sus divisiones iniciales de 1900.

### Eventos (`450291` – `450299`)
1. **`450291` (11 mar 1905, `SWE`) — La Crisis de los Consulados:** Informativo (`+2` disensión, `local_setflag = norway_consular_crisis`).
2. **`450292` (Sandbox) / `450293` (Director `force_early_conflicts`) (7 jun 1905, `SWE`) — Ruptura del Storting:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Exigir plebiscito y negociar (`+3` disensión, `setflag = swe_accepts_talks`).
   - **Opción B (`ai_chance = 33` Sandbox):** Rechazar la secesión (`+8` disensión, `-1` CI, `ENG -40`, `GER -30`, `RUS -30` → dispara `450294`).
3. **`450294` (20 jun 1905, `SWE`, solo tras Opción B) — Levantamiento Noruego:**
   - **Opción A (`ai_chance = 50`):** Ceder tarde (`+5` disensión, `-500` suministros, `setflag = swe_accepts_talks`).
   - **Opción B (`ai_chance = 50`):** Marchar sobre Kristiania (`independence which = NOR value = 1 when = 0`, `war which = NOR`, `+10` disensión, `-1` CI, `ENG -80`, `FRA -50`, `RUS -50`).
4. **`450295` (13 ago 1905, `SWE`, si `swe_accepts_talks`) — Plebiscito Noruego (99.95% Sí):** Informativo (`+1` disensión, `local_setflag = norway_referendum_done`).
5. **`450296` (Sandbox) / `450297` (Director `force_early_conflicts`) (13 sep 1905, `SWE`) — Crisis de Karlstad:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Aceptar compromiso (`setflag = karlstad_agreed`).
   - **Opción B (`ai_chance = 33` Sandbox):** Ultimátum militar (`+8` disensión, `-1` CI, `ENG -60`, `GER -40`, `independence which = NOR` + `war which = NOR`).
6. **`450298` (26 oct 1905, `SWE`, si `karlstad_agreed`) — Abdicación de Óscar II y Disolución Formal:**
   - `independence which = NOR value = 1 when = 0`, `name where = SWE which = SWE`, `flag_ext where = SWE which = ""`, `-5` disensión, `+50` relaciones `NOR`/`ENG`/`DEN`, dispara `450299`.
7. **`450299` (18 nov 1905, `NOR`) — Elección del Rey Haakon VII:** Monarquía constitucional, `+50` relaciones `DEN`/`ENG`, `-5` disensión.

---

## Cadena 2: Tíbet (`TIB` – `UCH` – `ENG` – `RUS`, 1903–1914)

### Estado inicial en `1900` (`1900/TIB.inc`)
- `TIB` existe en Lhasa (`1286–1289, 1295`) como **`puppet = UCH`** (suzeranía Qing, *ambans* en Lhasa).
- Relaciones iniciales: `UCH +50`, `RUS +20`, `ENG 0`, `U02 0` (en lugar de `+200` anacrónico con `ENG`).

### Eventos (`450300` – `450309`)
1. **`450300` (12 dic 1903, `ENG`) — La Expedición de Younghusband al Tíbet:**
   - `450300` (Sandbox, `NOT = { flag = force_early_conflicts }`):
     - **A (`ai_chance = 67`):** Enviar columna militar a Lhasa (`-200` suministros, `-50` dinero, `TIB -60`, `RUS -30` → dispara `450302`/`450303`).
     - **B (`ai_chance = 33`):** Limitarse a protestar ante Beijing (`ENG` pierde prestigio: `-10` relación con `TIB`/`U02`, fin de cadena).
   - `450301` (Director `force_early_conflicts`): 1 sola opción A histórica.
2. **`450302` (Sandbox) / `450303` (Director) (7 sep 1904, `TIB`) — El Tratado de Lhasa:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Firmar el Tratado de Lhasa (`ENG +60`, `U02 +60`, `RUS -40`, `+3` disensión, `-150` dinero en indemnización, `setflag = lhasa_treaty_signed`).
   - **Opción B (`ai_chance = 33` Sandbox):** Resistir y apelar al Zar (`+8` disensión, `-300` suministros, `ENG -120`, `U02 -100` → dispara `450304`).
3. **`450304` (20 sep 1904, `ENG`, solo si `TIB` eligió B) — Ocupación Británica de Lhasa:**
   - **Opción A (`ai_chance = 67`):** Imponer el tratado por la fuerza (`war which = TIB`, `ENG +2` disensión, `RUS -50`, `UCH -40`). *(En paz/derrota tibetana queda bajo órbita comercial británica).*
   - **Opción B (`ai_chance = 33`):** Retirarse ante el invierno himalayo (`ENG +4` disensión, `-300` suministros).
4. **`450305` (27 abr 1906, `UCH` / `ENG`, si `lhasa_treaty_signed`) — Convención Anglo-China de 1906:**
   - Informativo (`UCH` paga indemnización a `ENG`: `-100` dinero `UCH`, `+100` dinero `ENG`; `ENG` y `UCH` fijan `+25` relaciones mutuas y reconocen suzeranía Qing).
5. **`450306` (12 feb 1910, `UCH` / `TIB`) — Expedición de Zhao Erfeng y Huida a la India:**
   - `450306` (Sandbox `NOT = { flag = force_pre_ww1_crises }`) / `450307` (Director `force_pre_ww1_crises`):
     - **A (`ai_chance = 67` / 100% Dir):** Enviar tropas Qing a Lhasa (`+5` disensión en `TIB`, `TIB -100` con `UCH`, `TIB +60` con `ENG`/`U02`, `setflag = dalai_lama_exiled`).
     - **B (`ai_chance = 33` Sandbox, `UCH`):** Mantener la autonomía tradicional (`-2` disensión en `TIB`, `UCH +25` con `TIB`).
6. **`450308` (Sandbox) / `450309` (Director `force_pre_ww1_crises`) (23 ene 1913, `TIB`, tras caída Qing `326025` / caída `UCH_QING`) — Expulsión Qing y Proclamación del XIII Dalái Lama:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Expulsar la guarnición Qing y proclamar la independencia (`end_mastery which = TIB`, `leave_alliance` si hubiera, `-5` disensión en `TIB`, `UCH -80`, `ENG +40`, conecta con `232012` *Acuerdo de Simla* de jul. 1914).
   - **Opción B (`ai_chance = 33` Sandbox, `TIB`):** Negociar autonomía dentro de la República China (`TIB` permanece `puppet = UCH`, `+10` disensión en `TIB`, revueltas en Lhasa `-300` suministros, `ENG -40`).

---

## Cadena 3: China Qing (`UCH`) – Mongolia Exterior (`MON`) – Tannu Uriankhai (`1119` → `RUS`) (1911–1914)

### Estado inicial en `1900` (`1900.eug`, `1900/UCH.inc`, `1900/RUS.inc`)
- `MON` no existe en el mapa en 1900 (se retira de `selectable` e `include`).
- `UCH` inicia como `UCH_QING` (*Imperio Qing*) con bandera dragón (`flag_ext = _QING`), poseyendo `1119` (Kyzyl / Tannu Uriankhai) y `1120–1125` (Mongolia Exterior) junto con las divisiones mongolas iniciales.
- `RUS` no posee `1119` en 1900.

### Eventos (`450310` – `450319`)
1. **`450310` (1 dic 1911, `UCH`, tras Xinhai `326022`) — Declaración de Independencia de Mongolia Exterior:**
   - `450310` (Sandbox, `NOT = { flag = force_pre_ww1_crises }`):
     - **A (`ai_chance = 67`):** Reconocer la pérdida de facto tras la expulsión del *amban* Sando (`independence which = MON value = 1 when = 0`, `-2` disensión en `UCH`, `MON -60` con `UCH`, `setflag = mongolia_independent_1911` → dispara `450312`).
     - **B (`ai_chance = 33`):** Enviar tropas imperiales contra Urga (`+8` disensión en `UCH`, `-400` suministros, `RUS -80` → dispara `450313`).
   - `450311` (Director `force_pre_ww1_crises`): 1 sola opción A histórica.
2. **`450312` (29 dic 1911, `MON`, si `mongolia_independent_1911`) — Entronización del Bogd Khan en Urga:**
   - Informativo (`MON` recibe `-5` disensión, `+200` suministros, `RUS +60`, `TIB +40`, ajuste de sliders a autocracia teocrática).
3. **`450313` (15 dic 1911, `UCH`, solo tras Opción B en Sandbox) — Intervención Cosaca Rusa en Urga:**
   - **A (`ai_chance = 50`):** Retirarse ante el ultimátum de San Petersburgo (`independence which = MON value = 1 when = 0`, `+6` disensión adicional, `-500` dinero, `RUS -40`, `setflag = mongolia_independent_1911`).
   - **B (`ai_chance = 50`):** Guerra por Mongolia (`independence which = MON value = 1 when = 0`, `war which = MON`, `+10` disensión adicional, `-1` CI, `RUS -120` y evento `450314` en `RUS`).
4. **`450314` (25 dic 1911, `RUS`, si `war = { country = UCH country = MON }`) — Crisis Sino-Rusa por Mongolia:**
   - **A (`ai_chance = 67`):** Intervenir en defensa del Kanato de Bogd (`war which = UCH`, `alliance which = MON`, `+2` disensión en `RUS`, `UCH -100`).
   - **B (`ai_chance = 33`):** Mantenerse neutral y suministrar armas (`-300` suministros `RUS`, `+300` suministros `MON`).
5. **`326025` (12 feb 1912, `UCH` existente) — Abdicación del Emperador Puyi:**
   - En `action_a` (y en Director `force_pre_ww1_crises`), añadir `name where = UCH which = UCH` y `flag_ext where = UCH which = ""` (transición visual de *Imperio Qing* + bandera dragón a *República de China* + bandera de 5 colores).
6. **`450315` (3 nov 1912, `RUS` / `MON`, si `exists = MON`) — Acuerdo Ruso-Mongol de 1912:**
   - Informativo (`RUS` y `MON` `+60` relaciones, `RUS` garantiza independencia / pacto comercial `+100` suministros a `MON`).
7. **`450316` (Sandbox) / `450317` (Director `force_pre_ww1_crises`) (17 abr 1914, `RUS`) — Protectorado Ruso de Tannu Uriankhai (`1119`):**
   - Trigger: `1119` en poder de `UCH` o `MON`, `exists = RUS`.
   - **A (`ai_chance = 67` / 100% Dir):** Proclamar el *Uryankhay Krai* bajo protección del Zar (dispara `450318` en `UCH`/`MON` para ceder `1119` a `RUS`).
   - **B (`ai_chance = 33` Sandbox, `RUS`):** Dejar Uriankhai fuera de la esfera imperial (`RUS` `-10` relación con `MON`, `1119` queda en `UCH`/`MON`).
8. **`450318` (Sandbox) / `450319` (Director `force_pre_ww1_crises`) (20 abr 1914, `UCH` o `MON`) — Cesión de Tannu Uriankhai (`1119`):**
   - **A (`ai_chance = 67` / 100% Dir):** Aceptar el hecho consumado (`secedeprovince which = RUS value = 1119`, `+2` disensión, `RUS -20`).
   - **B (`ai_chance = 33` Sandbox):** Rechazar la anexión rusa (`+8` disensión, `-1` CI en frontera, `RUS -100`, **`war which = RUS`** como última consecuencia).

---

## Cadena 4: Arabia Saudita (`SAU`) vs. Jebel Shammar (`U52`) (1900–1913)

### Estado inicial en `1900` (`1900.eug` + `1900/U52.inc`)
- `SAU` no existe en el mapa en 1900 (`1040`, `1045` Riad y `1047` pasan a `U52` Jebel Shammar; los Al Saud están exiliados en Kuwait `U91`).

### Eventos (`450320` – `450325`)
1. **`450320` (Sandbox) / `450321` (Director `force_early_conflicts`) (15 ene 1902, `U52`) — La Reconquista de Riad por Ibn Saud:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Cae la guarnición rashidí; nace el Emirato de Riad (`independence which = SAU value = 1 when = 0` o liberación controlada de `1045`/`1040`/`1047`, `U52 -60`, `setflag = sau_riyadh_1902`).
   - **Opción B (`ai_chance = 33` Sandbox):** La guarnición rashidí rechaza el golpe (`+8` disensión en `U52`, `-300` suministros → dispara `450322` en 1903 donde o cede Riad tardíamente o estalla guerra `U52` vs `SAU`).
2. **`450323` (13 abr 1906, `SAU` / `U52`, si `exists = SAU` y `exists = U52`) — Batalla de Rawdat Muhanna:**
   - Informativo / consecuencia histórica de Qasim (`U52` `+4` disensión, `-200` suministros; `SAU` `-3` disensión).
3. **`450324` (Sandbox) / `450325` (Director `force_pre_ww1_crises`) (8 may 1913, `OTT`, si `exists = SAU`) — Toma Saudita de Al-Hasa (`1031`):**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Evacuar la guarnición de Al-Hasa (`secedeprovince which = SAU value = 1031` si bajo `OTT`, `+2` disensión en `OTT`).
   - **Opción B (`ai_chance = 33` Sandbox):** Resistir (`+6` disensión en `OTT`, `war which = SAU`).

---

## Cadena 5: Catar (`U51`) — Protectorado Otomano → Británico (1900–1916)

### Estado inicial en `1900` (`1900/U51.inc`)
- `U51` inicia como **`puppet = OTT`**.

### Eventos (`450326` – `450330`)
1. **`450326` (17 jul 1913, `U51`) — Sucesión de Sheikh Abdullah bin Jassim Al Thani:** Informativo (`ENG +25`, `OTT -15`).
2. **`450327` (Sandbox) / `450328` (Director `force_sarajevo_crisis`) (19 ago 1915, `OTT` / `U51`, trigger `war = { country = ENG country = OTT }`) — Evacuación Otomana de Doha:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** La guarnición otomana evacua Doha ante los buques británicos (`end_mastery which = U51`, `ENG +50` en `U51`, `OTT -60`).
   - **Opción B (`ai_chance = 33` Sandbox):** Resistir en el fuerte de Al Bidda (`+6` disensión, `-200` suministros, `U51` entra en guerra contra `ENG` junto a `OTT`).
3. **`450329` (Sandbox) / `450330` (Director `force_sarajevo_crisis`) (3 nov 1916, `U51`, si no es `puppet = OTT`) — Tratado Anglo-Catarí de 1916:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Firmar el protectorado británico (`ENG` toma `make_puppet which = U51`, `+50` relaciones `ENG`–`U51`).
   - **Opción B (`ai_chance = 33` Sandbox):** Rechazar la tutela británica (`+8` disensión en `U51`, `-150` dinero, `ENG -80`).

---

## Cadena 6 y 7: Centroamérica y Caribe (`HON`, `NIC`, `CUB`) + Federación de Australia (`AST`)

1. **`450331` (1 ene 1901, `AST`) — Proclamación de la Mancomunidad de Australia (*Federation of Australia*):**
   - Evento histórico informativo/consolidación (`-5` disensión, `+1` CI en Sídney, mantiene `puppet = ENG`).
2. **`450332` (Sandbox) / `450333` (Director `force_early_conflicts`) (20 may 1902, `CUB`) — Nacimiento de la República y Enmienda Platt:**
   - **Opción A (`ai_chance = 67` / 100% Dir):** Aceptar la Enmienda Platt (`-5` disensión, sigue `puppet = USA`, `USA +50`).
   - **Opción B (`ai_chance = 33` Sandbox):** Rechazar la Enmienda Platt (`end_mastery which = CUB`, `+10` disensión, `-1` CI por bloqueo comercial, `USA -120` y riesgo de intervención estadounidense).
3. **`450334` (Sandbox) / `450335` (Director `force_pre_ww1_crises`) (26 ene 1911, `HON`) — Intervención Estadounidense en Honduras:**
   - `HON` inicia **libre** en 1900. En 1911–1912, **Opción A (`ai_chance = 67` / 100% Dir):** Aceptar mediación y concesiones de EE.UU. (`USA` `make_puppet which = HON`, `-2` disensión); **Opción B (`ai_chance = 33`):** Resistencia nacionalista (`+8` disensión, `-1` CI, `USA -90`, riesgo de guerra).
4. **`450336` (Sandbox) / `450337` (Director `force_pre_ww1_crises`) (4 ago 1912, `NIC`) — Desembarco de Marines en Nicaragua (Guerras Bananeras):**
   - `NIC` inicia **libre** en 1900 (con evento previo informativo en dic 1909 de la caída de Zelaya). En ago 1912, **Opción A (`ai_chance = 67` / 100% Dir):** Aceptar el tratado Dawson/Bryan-Chamorro y tutela de EE.UU. (`USA` `make_puppet which = NIC`, `-2` disensión); **Opción B (`ai_chance = 33`):** Resistir la ocupación (`+10` disensión, `-1` CI, `USA -120`, `war which = USA` como última consecuencia).
