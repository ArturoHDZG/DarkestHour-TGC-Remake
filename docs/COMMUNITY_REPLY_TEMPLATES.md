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
