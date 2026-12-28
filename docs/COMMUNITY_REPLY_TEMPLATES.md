# Community Reply & Diagnostic Templates — TGC Remake

Plantillas reutilizables para responder en **Paradox Plaza**, **ModDB** o **GitHub Issues**, solicitando diagnósticos estandarizados conforme a [`.github/ISSUE_TEMPLATE/bug_report.md`](../.github/ISSUE_TEMPLATE/bug_report.md) y [`AGENTS.md`](../AGENTS.md).

---

## 1. Solicitud Estándar de `savedebug.txt` y Verificación de Versión (Crash / Freeze / Popup Errors)

### Versión Paradox Plaza / XenForo (Strict BBCode — English)

```bbcode
[HEADING=3]Diagnostic Request — Please Attach Your savedebug.txt[/HEADING]
Thanks for reporting this! To check whether this is a mod bug, a local environment issue, or an older/unpatched installation, please share a quick bug report following our GitHub format:

[LIST]
[*][B]Active Version Check:[/B] Look at the bottom/corner of the main menu ([ICODE]bg_start[/ICODE]) and confirm what version number is displayed (e.g. [ICODE]TGC Remake v1.2.0[/ICODE]). Make sure you extracted the latest cumulative patch directly into [ICODE]<Darkest Hour>\Mods\[/ICODE] overwriting [ICODE]TCG Remake\[/ICODE].
[*][B]Enable Extra Debug Logs:[/B] Open [ICODE]settings.cfg[/ICODE] in your Darkest Hour root folder and set the debug line to [ICODE]1 # Extra debug logs[/ICODE].
[*][B]Reproduce & Share [ICODE]savedebug.txt[/ICODE]:[/B] Launch the game up to the freeze/popup/crash, then upload or paste the relevant lines of [ICODE]savedebug.txt[/ICODE] (located in your Darkest Hour root folder), along with your scenario, country, and in-game date.
[*][B]Where to submit:[/B] You can attach it directly in a [URL='https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/issues/new?template=bug_report.md']GitHub Bug Report[/URL] or post it here in a spoiler.
[/LIST]
[QUOTE]For freezes, crashes, or popup errors on top of the game, [ICODE]savedebug.txt[/ICODE] is essential so I can pinpoint the exact line or asset causing it instead of guessing.[/QUOTE]
```

### Versión Texto Plano / ModDB / GitHub (English)

```markdown
Thanks for reporting this! To verify whether this is a mod bug, a local environment issue, or an older/unpatched installation, could you please share your `savedebug.txt` following our GitHub Bug Report template?

1. **Confirm your installed version:** Check the version stamped on the main menu (`TGC Remake vX.Y.Z`) and make sure the latest cumulative patch (`v1.2.0` over `v1.0.0`) was extracted into `<Darkest Hour>\Mods\` overwriting `TCG Remake\`.
2. **Enable debug logging:** Open `settings.cfg` in your Darkest Hour root folder and set `1 # Extra debug logs`.
3. **Upload `savedebug.txt`:** Reproduce the issue (or launch until the freeze/crash) and attach `savedebug.txt` from your Darkest Hour root folder—along with the **scenario, country, and in-game date**—here or via our GitHub Issue template:
   https://github.com/ArturoHDZG/DarkestHour-TGC-Remake/issues/new?template=bug_report.md

Having `savedebug.txt` lets me see immediately if the engine hit a missing file/script error or if the install is missing a patch.
```

### Traducción de Referencia (Español)

> ¡Gracias por reportarlo! Para comprobar si se trata de un error del mod, un problema de tu entorno o una instalación antigua sin parches actualizados, por favor compártenos tu `savedebug.txt` siguiendo nuestra plantilla de GitHub:
> 1. **Confirma tu versión activa:** Revisa la versión que aparece en el menú principal (`TGC Remake vX.Y.Z`) y asegúrate de haber extraído el último parche acumulativo (`v1.2.0` sobre `v1.0.0`) directamente en `<Darkest Hour>\Mods\` sobrescribiendo `TCG Remake\`.
> 2. **Activa los logs de depuración:** Abre `settings.cfg` en la carpeta raíz de Darkest Hour y cambia la línea correspondiente a `1 # Extra debug logs`.
> 3. **Sube `savedebug.txt`:** Reproduce el fallo (congelamiento, ventana emergente o cierre) y adjunta el archivo `savedebug.txt` de la carpeta raíz de Darkest Hour, indicando **escenario, país y fecha en partida**, en un Issue de GitHub (`.github/ISSUE_TEMPLATE/bug_report.md`) o en el foro.
>
> En especial ante cierres o congelamientos, `savedebug.txt` es indispensable para identificar el fallo exacto y descartar que se trate del entorno del jugador o de una versión obsoleta.

---

## 2. FAQ — Líderes, Ministros y *Tech Teams* Históricos vs. Rellenos / *Placeholders*

> **Regla de filtrado (MUY IMPORTANTE):**
> - **SÍ usar esta respuesta** cuando un usuario se queje de líderes, ministros o *tech teams* genéricos, duplicados o ficticios en masa, o pida marcarlos con `*`, `"Anonymous"` o `"Not researched yet"`.
> - **NO filtrar (escalar siempre como bug real)** si el error grave involucra a una **figura histórica muy famosa** (por ejemplo: **Stalin, Hitler, Pétain, de Gaulle, Churchill, Roosevelt**, etc.).

### A. Respuesta Corta — Postura General / Rellenos y Duplicados (Paradox Plaza BBCode — English)

```bbcode
I'm fully aware of the historical shortcomings in those specific tech teams and duplicated ministers, and it was a conscious compromise made purely for technical practicality. Technically and gameplay-wise, they don't break the game, whereas doing exhaustive historical research on every single tech team and minister for every nation across a 100-year span would have delayed releasing the mod by months. A proper historical cleanup is on my radar for a future polish pass, though as the developer of a free solo project, I decide when and how to prioritize that work. In the meantime, if you'd like to put together a researched list of tech teams, ministers, or leaders (with accurate names, eras, ideologies, and matching images) and share it, I'd gladly review and integrate it.
```

*(Nota: Si el usuario habla de un país concreto —p. ej., Alemania o Etiopía—, adapta `"those specific tech teams and duplicated ministers"` al país mencionado.)*

### B. Respuesta Directa — Por Qué NO se Marcarán como `"Anonymous"` / `*` / `"Placeholder"` (Paradox Plaza BBCode — English)

```bbcode
To answer your question directly: no, I won't be switching to marked placeholders like "Anonymous" or "Not researched yet" (or adding symbols like *), for a few practical reasons:

[LIST=1]
[*][B]No double work:[/B] I already plan to do a proper historical review and cleanup of those databases later on, where any generic entries will be replaced or removed anyway. Auditing tens of thousands of rows right now just to label them as placeholders, only to overwrite them again later, would mean doing the work twice.
[*][B]Immersion & visual polish:[/B] Honestly, the fact that it's hard to tell the temporary bulk leaders and tech teams apart at a glance means the workaround is doing its job — it keeps the game looking cohesive and preserves immersion instead of filling menus with ugly "Placeholder / Anonymous" labels and blank icons.
[*][B]Fast bug detection during testing:[/B] Having real missing/blank ministers or broken slots stand out is actually a quick visual diagnostic for me to catch event or script bugs. Flooding the UI with explicit placeholder graphics everywhere would create visual confusion and make real issues harder to spot for me.
[/LIST]

Until I finish building and stabilizing the core of the game across the full 1900–2000+ timeline, I won't be modifying the minister, leader, or tech-team files any further, especially not for redundant work. That said, those historical gaps are definitely on my radar and I will address them sooner or later once the game core is complete.
```

### C. Traducción de Referencia (Español)

> **Postura general:** Soy plenamente consciente de las carencias históricas en esos *tech teams*, líderes y ministros duplicados o genéricos; fue un compromiso consciente por pura practicidad técnica. No rompen el juego, mientras que investigar exhaustivamente cada equipo, ministro y líder de cada país a lo largo de 100 años habría retrasado meses el lanzamiento. La limpieza histórica está en mi radar para una fase futura de pulido, aunque como desarrollador de un proyecto gratuito en solitario, yo decido cómo priorizar ese trabajo. Si alguien desea aportar una lista bien investigada (nombres, fechas, ideologías e imágenes), con gusto la revisaré e integraré.
>
> **No se marcarán *placeholders*:** No voy a cambiar los nombres a `"Anonymous"` / `"Not researched yet"` ni poner asteriscos (`*`), por tres razones: (1) no hacer doble trabajo sobre decenas de miles de filas que se limpiarán después, (2) preservar la inmersión y cohesión visual en lugar de llenar los menús de etiquetas feas, y (3) no ocultar bugs reales de slots vacíos durante las pruebas. Hasta terminar y estabilizar el *core* de 1900–2000+, solo se corregirán errores graves en personajes históricos muy famosos.

---

## 3. FAQ — Mejoras Navales Continuas (*Naval Upgrades*)

**Postura de diseño:** Es intencional y heredado del TGC original. Las flotas pueden actualizarse sin tener que desguazarlas y renombrarlas manualmente, **solo mientras están estacionadas en puerto**, pagando el coste completo de construir un buque nuevo (CI y tiempo), y **el usuario siempre puede desactivar la actualización automática** en cualquier flota o barco que quiera conservar histórico.

### Versión Paradox Plaza / ModDB (English)

```bbcode
Continuous naval upgrades are an intentional design choice inherited from the original TGC. They let fleets modernize without forcing players to tediously scrap, rebuild, and rename ships manually—while still charging full/high IC and time and requiring the fleet to stay docked in port. If you prefer to keep WWI-era battleships or older hulls un-upgraded for historical immersion, you can always disable automatic upgrades for any specific ship or fleet directly in the unit panel.
```

### Traducción de Referencia (Español)

> Las mejoras navales continuas son una decisión de diseño intencional heredada del TGC original. Permiten modernizar las flotas sin obligar a desguazar, reconstruir y renombrar barcos manualmente, manteniendo un coste alto de CI y tiempo y exigiendo que la flota esté estacionada en puerto. Si prefieres conservar barcos históricos de la PGM sin modernizar, siempre puedes desactivar la actualización automática de esa unidad o flota desde su panel.

---

## 4. FAQ — Infraestructura y Requisito para Construir Industria (IC)

**Hecho verificado:** No se ha modificado respecto a Darkest Hour original ni al TGC original. La tecnología de `1870` (`industry_tech.txt`) desbloquea ambos edificios (`infrastructure` e `ic`), pero el motor Europa Engine exige de forma nativa un nivel mínimo de infraestructura en la provincia (~35%–40% según la regla base de DH) antes de habilitar la construcción de fábricas. Por ejemplo, Etiopía en 1900 arranca con `infra = 10%` o `20%`, por lo que primero debe subir la infraestructura.

### Versión Paradox Plaza / ModDB (English)

```bbcode
Infrastructure and IC building prerequisites haven't been modified from vanilla Darkest Hour or the original TGC. The 1870 construction tech unlocks both Infrastructure and Industry, but the Europa Engine still enforces the standard minimum infrastructure level per province (~35–40%) before you can build new IC. Nations that start with very low infrastructure (such as Ethiopia at 10–20% in 1900) need to build up province infrastructure first before factories become available.
```

### Traducción de Referencia (Español)

> Los requisitos para construir infraestructura e industria (IC) no se han tocado respecto a Darkest Hour original ni al TGC original. La tecnología de 1870 habilita ambos edificios, pero el motor mantiene el requisito mínimo nativo de infraestructura por provincia (~35%–40%) para poder construir fábricas. Países que arrancan con infraestructura muy baja (como Etiopía en 1900 con 10%–20%) deben subir primero la infraestructura de la provincia para desbloquear la construcción de IC.

---

## 5. Referencia Técnica & FAQ — Cómo Funciona el *Manpower* (Recursos Humanos)

*(Referencia basada directamente en `mod/db/misc.txt` líneas 54–71 y eventos `MOB1`/`MOB2`.)*

### Cómo calcula el motor Europa Engine el *Manpower*
1. **Valor base por provincia (`province.csv`):** Cada provincia tiene un número fijo de `Manpower`. En 1900, las 14 provincias que controla Etiopía suman **`16`**.
2. **Ingreso diario real (`misc.txt`):**
   - **En paz:** `Suma_MP_Nacional × 0.02 (nacional) × 0.01 (paz)`.
     - Para Etiopía en 1900: `16 × 0.02 × 0.01 = 0.0032/día ≈ 1.15 MP/año` (antes de modificadores de tecnologías/ministros/políticas).
   - **En guerra:** `Suma_MP_Nacional × 0.02 (nacional) × 0.30 (guerra)`.
     - Para Etiopía en 1900: `16 × 0.02 × 0.30 = 0.096/día ≈ 34.6 MP/año` (**30 veces más rápido**).
   - Provincias no nacionales usan `0.001` en vez de `0.02`, y las coloniales se multiplican por `0.1`.
   - **Retorno de heridos (*Trickle-back*):** `0.15` (el 15% de las bajas en combate regresa al *pool*).
3. **La verdadera fuente principal de *Manpower*:** En Darkest Hour / TGC el crecimiento diario en paz es **intencionalmente muy bajo**. El grueso del *manpower* proviene de:
   - La **reserva inicial** (`manpower = X` en el `.inc` del escenario).
   - Los **eventos/decisiones de movilización** (`MOB1`, `MOB2`, etc.), que ejecutan `type = manpowerpool value = <porcentaje> when = 1` para inyectar un porcentaje instantáneo de la población disponible al *pool*.

**Nota de balance detectada (Etiopía):**
- `1900/ETH.inc`: `manpower = 10`
- `1914/ethiopia.inc`: `manpower = 10`
- `1923/ETH.inc` y `1923_pg/ETH.inc`: `manpower = 112`

### Respuesta Rápida para Usuarios (English — Optional)

```bbcode
In Darkest Hour / TGC, peacetime daily manpower growth is intentionally very low (governed by province MP × national/peacetime multipliers in misc.txt—for Ethiopia in 1900 that's only ~1.15 MP/year before modifiers). Wartime growth increases dramatically (30× the peacetime multiplier), and the bulk of a country's manpower pool comes from mobilization decisions/events plus starting reserves. That said, Ethiopia's starting pool of 10 in 1900/1914 (vs. 112 in 1923) is worth noting for a future minor-nation balance pass.
```

