# Plan de Implementación — Rebalanceo Físico-Histórico de Unidades y Brigadas en 4 Eras

## Goal Description

Reconstruir los **43 archivos de divisiones activas** y **51 archivos de brigadas activas** de **TGC Remake** (`mod/db/units/`) bajo un modelo **orgánico, físico e histórico** regido por **4 grandes periodos de la guerra humana**, en lugar de incrementos porcentuales arbitrarios heredados del mod original:

1. **Era 1 (`1870–1918`) — Paradigma de Potencia de Fuego, Trinchera y Primeras Máquinas:** Rifle de cerrojo, ametralladoras, artillería pesada, crisis de trincheras (movilidad bloqueada), introducción temprana de tanque (`1917`) y aviación (`1910–1918`).
2. **Era 2 (`1919–1945`) — Movilidad, Blindado, Turborreacción y Ocaso del Acorazado:** Guerra de maniobra, tanques medios/pesados, motorización y mecanización, aviación metálica y primeros reactores, y transición naval del acorazado-fortaleza al portaaviones.
3. **Era 3 (`1946–1980`) — Guerra Fría, Defensa Integral y Era Nuclear:** Cohetes, misiles guiados, submarinos nucleares, defensa NBQ/AA/AT (ATGMs, MANPADS, CIWS), helicópteros y caballería aérea (`d_01`).
4. **Era 4 (`1981–2000+`) — Era de la Informática, Computación y Guerra Digital:** Sensores, aviónica, control de tiro digital, armas de precisión, menor `softness` y salto en `org`, `defensiveness`, `toughness` y eficiencia de combate sin romper límites físicos de velocidad.

### Confirmación clave: ¿Choca con el árbol tecnológico (`mod/db/tech/*.txt`)?

> [!IMPORTANT]
> **NO habrá colisiones con el árbol tecnológico, `models.csv` ni escenarios (`1900`/`1914`), siempre que respetemos la regla de oro:** **no borrar ni renumerar ningún índice de modelo (`0..N-1`)**.
>
> La auditoría sobre los `1,214` techs confirmó:
> - **94 de 95** archivos de unidades/brigadas tienen mapeo `new_model` casi 1-a-1 con un año histórico exacto (`year = YYYY`).
> - Solo **`1` modelo no-cero** no tiene tech propio (`nuclear_submarine` m2) y `4` archivos de base (`flying_bomb`, `naval_torpedoes_l`, `rocket_artillery`, `sp_rct_artillery`) usan modelo único sin `year`.
> - **`tech 6900`** (*Armored Division Doctrine*, 1934) **no es un bug**: es la puerta doctrinal que habilita los `new_model` de `armor` (`0..9`) cuando se investiga cada tecnología real en `armor_tech.txt` (`2070=1939`, `2080=1941`, `2090=1943`, `2140=1945`, `11000=1948`, `2660=1952`, `11010=1956`, `2670=1962`, `21030=1967`, `21100=1976`).
> - Los únicos archivos de `mod/db/tech/` que necesitan ajuste son las **3 doctrinas de trinchera** (`6600`, `6680`, `6670` en `land_doctrines_tech.txt`) para afectar a **todas** las unidades terrestres a pie sin excepción.

---

## User Review Required

> [!WARNING]
> **Cambios de jugabilidad importantes (requieren tu confirmación):**
> 1. **Techo físico de marcha humana:** `bergsjaeger`, `marine`, `paratrooper` y `militia` bajarán de `speed = 6/12/24` a **`4` (`1870–1918`) → `6` (`1921–1945`)**, y quedarán afectadas por las penalizaciones de trinchera (`6600` `-1`, `6680` `-2`, `6670` `+3`). Su ventaja real pasará a ser **`org`/`morale`, peso de transporte y bonos de terreno**, nunca correr como blindados.
> 2. **Caballería siempre `>= 1.5×` más rápida que infantería a pie:** `cavalry` sube de `8` → **`9`** en los modelos `1921–1936` (`9 / 6 = 1.50×`), y sigue excluida de la penalización de a pie (conserva su propio `-2/+2` en `6680`/`6670`).
> 3. **Eliminación de bonos permanentes de velocidad que rompen la física en eventos legados:** `GER 150303` (*Kübelwagen* `+2`), `USA 316095` (*Willys Jeep* `+2`), `ITA 166074` y `JAP 167049` (*Bicicletas* `+3`), `ITA 166069` (*Camisas Negras* `+3`), `JAP 330076` (`land +1`) y `AST 107064` (`transport_plane +2` duplicado) pasarán a otorgar **bonos realistas de `org`, `morale`, `toughness` o `supply_consumption`**, nunca velocidad extra permanente para infantería a pie.
> 4. **Brigada `b_07` (*Landkreuzer*):** hoy da **`+18` de velocidad** (`sa=70, ha=50`). Se rebalanceará como supertanque ultrapesado (**velocidad `-2` o `0`, altísimo `supplyconsumption`/`fuelconsumption` y coste industrial**), nunca acelerando divisiones a pie.

---

## Open Questions

> [!IMPORTANT]
> Confirma estas 3 decisiones antes de ejecutar el **Bloque 1**:
> 1. **Tope de velocidad moderna (Eras 3 y 4) para tropas a pie (`infantry`, `bergsjaeger`, `marine`, `paratrooper`, `militia`):** ¿fijamos un techo estricto de **`6`** en todas las épocas (hasta `1980+`) obligando a usar `motorized`/`mechanized`/`d_01` para movilidad, o permitimos **`8`** solo en los modelos de **Era 4 (`1981+`)** por transporte táctico ligero orgánico (manteniendo `cavalry` ≥ `12` en Era 4)?
> 2. **Decisiones temporales *Offensive Chit* (`ENG 143040/41`, `FRA 147033/34`, `GER 150028/439/440`, `U08 243002/03`, `U09 244000/01`, `RUS 211000/01`, `SOV 223013/14`, `JAP 167013/14`, `USA 316048`):** hoy aplican un pulso temporal `+2` / `-2` a `speed which = land` (`+8/-8` y `+10/-10` para IA en `JAP`/`U08`). ¿Conservamos el `+2/-2` temporal solo para ruptura ofensiva (eliminando los extremos de `±8/±10`) o lo reemplazamos por bonos temporales de `assault`/`breakthrough`/`morale` sin alterar `speed`?
> 3. **Eventos permanentes de alcance extremo (`AST 107574` `+1000` alcance aéreo, `GER 150314` `+1000` bomb. estratégico, `GER 150315` `+2000` submarino, `USA 316093` `+500` B-17):** ¿los convertimos en mejoras moderadas (`+150` / `+250` alcance) o los sustituimos por bonos de `org`/`defensiveness`/`convoy_attack` para que el alcance real quede dictado exclusivamente por los modelos de cada era?

---

## Proposed Changes

```mermaid
flowchart LR
    A["Año real de cada tech<br/>(mod/db/tech/*.txt)"] --> B["Mapa declarativo de 4 Eras<br/>(tools/unit_physics_spec.py)"]
    B --> C["Generador quirúrgico por modelo<br/>(mantiene índices 0..N-1 y equipment)"]
    C --> D["mod/db/units/divisions/*.txt (43)<br/>mod/db/units/brigades/*.txt (51)"]
    E["Doctrinas 6600 / 6680 / 6670<br/>+ Eventos de bonificación rotos"] --> F["verify_all.py --check-units"]
    D --> F
    F --> G["Auditor automático<br/>(tools/audit_units.py)"]
```

### Componente 1 — Auditor Físico y Especificación Declarativa (`tools/`)

#### [NEW] [audit_units.py](file:///home/antigravity/ArturoHDZG/DarkestHour-TGC-Remake/tools/audit_units.py)
Validador automático de solo lectura que comprueba todos los invariantes en las **43 divisiones** y **51 brigadas**:
- Techos físicos por familia (`foot <= max_foot_speed`, ninguna brigada de a pie acelera `maxspeed > 0` salvo `engineer` río/terreno o vehículos declarados).
- Regla obligatoria **`cavalry_speed >= 1.5 * foot_speed`** en cada año/era (con y sin penalizaciones de trinchera `6600`/`6680`/`6670`).
- **Cero** modelos consecutivos idénticos en combate (`bergsjaeger` m3==m4, `cavalry` m7==m8, `b_05`, `b_09`, `cavalry_brigade`, `light_armor_brigade`, `floatplane`, `naval_fire_controll_s`).
- **Cero** regresiones injustificadas de `range`, `maxspeed`, `softattack`, `hardattack`, `seaattack`, `airattack` o `defensiveness` (`anti_tank` `+6→-7`, `hq` decayendo `30→6`, `battleship` `40,000→12,000`, `light_cruiser` `60,000→9,000` / `seaattack 24→5`, `escort_carrier`, `light_carrier`, `flying_rocket`).
- **Cero** comandos `type = speed` permanentes fuera de la lista blanca en `mod/db/events/`.

#### [MODIFY] [verify_all.py](file:///home/antigravity/ArturoHDZG/DarkestHour-TGC-Remake/tools/verify_all.py)
Añadir el flag opcional `--check-units` (mismo patrón ya usado con `--check-traits`).

---

### Componente 2 — Doctrinas de Trinchera y Eventos que Rompen el Juego

#### [MODIFY] [land_doctrines_tech.txt](file:///home/antigravity/ArturoHDZG/DarkestHour-TGC-Remake/mod/db/tech/land_doctrines_tech.txt)
Extender las 3 doctrinas de la PGM a **todas** las unidades a pie (`infantry`, `bergsjaeger`, `marine`, `paratrooper`, `militia`), excluyendo `garrison` (`0`) y manteniendo a `cavalry` en su carril independiente (`-2/+2`):

```diff
 # [6600] 1914 - Punto Fuerte
-  command = { type = speed which = infantry value = -1 }
+  command = { type = speed which = infantry value = -1 }
+  command = { type = speed which = bergsjaeger value = -1 }
+  command = { type = speed which = marine value = -1 }
+  command = { type = speed which = paratrooper value = -1 }
+  command = { type = speed which = militia value = -1 }

 # [6680] 1914 - Defensa Estática
   command = { type = speed which = infantry value = -2 }
+  command = { type = speed which = bergsjaeger value = -2 }
+  command = { type = speed which = marine value = -2 }
+  command = { type = speed which = paratrooper value = -2 }
+  command = { type = speed which = militia value = -2 }
   command = { type = speed which = cavalry value = -2 }

 # [6670] 1918 - Fuerzas de Armamento Combinado
   command = { type = speed which = infantry value = 3 }
+  command = { type = speed which = bergsjaeger value = 3 }
+  command = { type = speed which = marine value = 3 }
+  command = { type = speed which = paratrooper value = 3 }
+  command = { type = speed which = militia value = 3 }
   command = { type = speed which = cavalry value = 2 }
```

*(Además se revisará `14340` `+5` `motorized` y `14350` `+4` `transport` de 1978 para confirmar que respetan los techos de Era 3–4.)*

#### [MODIFY] Eventos de bonificación permanente de velocidad/alcance
| Archivo | Evento | Cambio propuesto |
| :--- | :--- | :--- |
| `GER/GER_33-33_1.txt` | `150303` (*Kübelwagen*) | Sustituir `infantry speed +2` → `max_organization +2`, `morale +2`, `supply_consumption -0.05` (logística motorizada, sin correr más rápido a pie). |
| `USA/USA_28-33.txt` | `316095` (*Willys Jeep*) | Igual que `150303` (sin `infantry speed +2`). |
| `ITA/ITA_20-34.txt` | `166074` (*Bicicletas*) | Sustituir `infantry speed +3` → `morale +3`, `toughness +1` (o temporal/ligero, nunca `+3` permanente). |
| `JAP/JAP_00-33.txt` | `167049` (*Bicicletas*) | Igual que `166074`. |
| `ITA/ITA_20-34.txt` | `166069` (*Camisas Negras*) | Sustituir `militia speed +3` → mantener `morale +5`, `max_organization +2`. |
| `JAP/JAP_37-38.txt` | `330076` (*Cuartel General Imperial*) | Retirar `land speed +1` (conservar `morale` y `hq`). |
| `AST/AST_36-47.txt` | `107064` | Eliminar el doble `transport_plane speed +2` accidental. |
| `AST/AST_55-58.txt`, `GER/GER_33-33_1.txt`, `USA/USA_28-33.txt` | `107574`, `150314`, `150315`, `316093` | Ajustar según tu respuesta a la Pregunta Abierta #3. |
| `JAP/JAP_00-33.txt`, `JAP/JAP_Decisions.txt`, `U08/U08_14-14.txt`, `U08/U08_Decisions.txt` | *Offensive Chit* (`±8/±10`) | Alinear según tu respuesta a la Pregunta Abierta #2. |

---

### Componente 3 — Reconstrucción Escalonada por 4 Eras (`mod/db/units/`)

Matriz física de referencia (se preservan **todos** los índices `0..N-1` y el texto de `equipment`):

#### Fase 1 — Infantería a Pie, Especialistas, Caballería, `hq` y `garrison`
| Unidad | Era 1 (`1870–1918`) | Era 2 (`1919–1945`) | Era 3 (`1946–1980`) | Era 4 (`1981–2000+`) |
| :--- | :--- | :--- | :--- | :--- |
| `infantry` | `spd=4`; foco en `sa`/`def` (rifle→MG→asalto); `ha=0` | `spd=6` desde 1921; nace `ha` (AT ligero), sube `tgh`/`mor`/`org` | `spd=6` *(u 8 según Q1)*; ATGMs/MANPADS (`ha`, `airatk`, `airdef`) | Informática/sensores/chalecos: baja ligera `softness`, sube `def`/`tgh`/`org` |
| `bergsjaeger` | `spd=4` (corregido); **diferenciar m4 `1916`** (`sa 6→7, def 24→26, tgh 28→30, mor 30→35`) | `spd=6`; ventaja en `org`/`mor` y peso `transportweight` | `spd=6`; `ha` y `airdef` propios de montaña moderna | Sin saltos irreales a `24` (tope igual a infantería) |
| `marine` | *(no existe en E1)* | `spd=6` (no `12`/`18`); `org`/`mor`/`tgh` anfibio | `spd=6` *(no `24`)*; equipo moderno anfibio | Mismo tope de a pie (movilidad real vía transporte/helicóptero) |
| `paratrooper` | *(no existe en E1)* | `spd=6` (no `12`); `transportweight` mínimo, alta `org`/`mor` | `spd=6` *(no `24`)* | Mismo tope de a pie |
| `militia` | `spd=4`; barata, menos `org`/`tgh`/`sa` que regular | `spd=6`; eliminar regresiones de `def`/`tgh` | `spd=6`; armas ligeras baratas, poca pegada AT/AA | `spd=6` (no `20`), sin superar jamás a infantería regular |
| `cavalry` | **`spd=8`** (`2.0×` sobre `4`, `6/1` con trinchera) | **`spd=9`** desde 1921 (`1.5×` sobre `6`); **diferenciar m8 `1928`** | Evolución progresiva a blindada/exploración (`12–24`) | Caballería aeromóvil / ligera (`26–32`, alineada con `d_01`) |
| `garrison` | `spd=0`; alta `def`/`suppression`, bajo coste | `spd=0`; sube `def`, `ha` y `airdef` progresivamente | `spd=0`; guarnición moderna con defensa AA/AT | `spd=0` |
| `hq` | `spd=4`; **corregir regresión de `def`/`tgh`** | `spd=6→18` (motorizado en 1939–45), sube `org`/`def` | `spd=20→24` (mecanizado/mando móvil) | `spd=26` (mando C4I digital) |

#### Fase 2 — Rueda, Oruga y Brigadas Terrestres
- **`motorized` / `mechanized` / `light_armor` / `armor` / `d_01` (*Air Assault*):**
  - *Era 1:* tanques pioneros (vía `heavy_armor`/`light_armor_brigade` 1917–18) lentos y mecánicamente frágiles.
  - *Era 2:* `motorized` más veloz en carretera (`12–16`, `softness` alta); `armor` reduce `softness` y sube `ha`/`tgh` con progresión limpia (corregir regresiones finales de `armor` `def: 18→16→14`), `fuelconsumption` realista.
  - *Era 3–4:* `mechanized` (IFV/APC) y MBT modernos con estabilizadores, visión nocturna y control de tiro digital (`org`, `ha`, `sa`, `def`, `tgh` en curva monótona y `d_01` *Air Assault* como cima de movilidad aeromóvil).
- **Brigadas terrestres (`27` archivos):**
  - Eliminar los `5` grupos idénticos (`b_05`, `b_09`, `cavalry_brigade`, `light_armor_brigade`).
  - Corregir regresiones graves (`anti_tank` `+6→-7`, `sp_anti_air`, `sp_artillery`, `artillery`, `armored_car`, `glider_armor`, `super_heavy_armor`, `medium_armor`, `b_02`, `b_06`, `b_07`).
  - **Prohibir bonos mágicos de velocidad a pie** en `engineer` (`+1..+4` → `0`, mantener su bono de cruce de ríos/fortificación/defensa), `b_06` (*Special Forces* `+1..+6` → `0`), y `b_07` (*Landkreuzer* `+18` → `-2`, altísimo consumo).
  - Mantener *trade-offs* históricos reales: `artillery`, `super_heavy_artillery`, `anti_tank` y `heavy_armor` aportan fuego/blindaje a cambio de `supplyconsumption`/`fuelconsumption` y `-1` de velocidad en material pesado remolcado.

#### Fase 3 — Flota y Brigadas Navales (`19` divisiones + `16` brigadas)
- **Era 1 (`1870–1918`):** vapor/carbón, acorazado pre-dreadnought/dreadnought, destructores cortos (`range` modesto, velocidad escalonada `12–28` nudos).
- **Era 2 (`1919–1945`):** fuelóleo, mayor alcance y velocidad, **ocaso del acorazado** frente a `carrier`/`light_carrier`/`escort_carrier` + `naval_anti_air_*`.
- **Era 3 (`1946–1980`):** propulsión nuclear (`d_02`, `d_03`, `d_04`, `nuclear_submarine`), fragatas/corbetas/destructores lanzamisiles (`d_05`–`d_09`).
- **Era 4 (`1981–2000+`):** electrónica/AEGIS/CIWS (`b_08`, `b_14`, `b_15`).
- **Reparaciones obligatorias:** eliminar colapsos de `battleship` m10→m11 (`40,000→12,000`), `light_cruiser` m9→m10 (`60,000→9,000`, `seaattack 24→5`), `escort_carrier` (`22→17`, `airattack 8→1`), `light_carrier` (`33→20`, `16,000→13,000`), `d_06` (`seaattack 14→7`), `d_07` (`10,500→7,500`) y clones en `floatplane`/`naval_fire_controll_s`/`b_09`.

#### Fase 4 — Aviación, Misiles y Brigadas Aéreas (`11` divisiones + `4` brigadas)
- **Era 1 (`1910–1918`):** biplanos madera/tela (`110–200 km/h`, alcance corto `250–500 km`).
- **Era 2 (`1919–1945`):** monoplanos metálicos → motores turbo-reacción pioneros (`rocket_interceptor`, jets 1944–45).
- **Era 3 (`1946–1980`):** jets subsónicos y supersónicos Mach 1–2, misiles (`flying_rocket`), reabastecimiento (`b_11`), AWACS (`b_12`), MIRV (`b_16`).
- **Era 4 (`1981–2000+`):** aviónica digital, sigilo y munición guiada (`multi_role`, `d_10`, `strategic_bomber`, `naval_bomber`).
- **Reparaciones obligatorias:** corregir `flying_rocket` m0→m1 (`4,800→3,400`), `interceptor` m12→m13 (`airattack 8→6`, `sa 3→1`), `multi_role`, `tactical_bomber`, `strategic_bomber`, `naval_bomber` (`2,000→1,500`) y `cas`.

---

## Verification Plan

### Automated Tests
Después de cada fase (y al completar las 4 fases) en `patch/v1.3.0`:
```bash
python3 tools/audit_units.py --verbose
python3 tools/verify_all.py --check-traits --check-units --reindex
```
Criterios de aprobación obligatorios:
- **`5/5` + `UnitPhysics` = PASSED (`0` defectos):**
  - `0` modelos consecutivos idénticos.
  - `0` violaciones de `cavalry >= 1.5× foot` (base y con doctrinas de trinchera).
  - `0` regresiones injustificadas de alcance/ataque/velocidad/defensa.
  - `0` comandos `type = speed` permanentes ilegales en eventos.
  - `0` errores de sintaxis Europa Engine o referencias rotas en escenarios `1900`/`1914`.

### Manual Verification
1. Iniciar campaña **`1914`**, investigar `6600` y `6680`: confirmar en el panel de unidades que **Infantería, Montaña, Marines, Paracaidistas y Milicia** caen juntas a **`speed = 1`**, mientras **Caballería** se mantiene en **`6`** (`6×` más veloz).
2. Confirmar que **`1916 Mnt. Infantry`** mejora realmente combate respecto a `1914` (`sa 6→7, def 24→26, tgh 28→30, mor 30→35`).
3. Verificar visualmente que **ni `engineer`, ni `b_06`, ni `b_07` *Landkreuzer*** aceleran unidades a pie, y que al avanzar a **`1921+`** todas las divisiones a pie suben a `6` y Caballería a **`9`** (`1.5×`).
4. Confirmar en el menú de construcción/tech que los modelos navales (`light_cruiser`, `battleship`, `light_carrier`, `escort_carrier`) y aéreos tardíos mantienen progresión limpia de velocidad, alcance y ataque.
