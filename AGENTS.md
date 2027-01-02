# AGENTS.md — Technical Guide for AI Agents & Contributors

This repository contains **The Grand Campaign (TGC Remake)** for **Darkest Hour (Europa Engine)**.
Read this file completely before modifying events, localization CSVs, ministers, leaders, scenarios, or map data—regardless of OS (Windows, macOS, or Linux).

---

## 1. Timeline Architecture (4 Branches)
> **MANDATORY NARRATIVE ORCHESTRATOR:** Before designing, editing, or generating ANY event chain, Master Director, scenario, or alternate-history arc, you MUST read and keep synchronized **[docs/MASTER_STORY_ORCHESTRATOR.md](docs/MASTER_STORY_ORCHESTRATOR.md)** (governing plot continuity, prose/style parity across Directors, mirror arcs, pending backlogs such as Portugal's monarchical restoration & Switzerland's WWII Pax Germanica arc, and status matrices across all 4 branches × 6 eras).

Every major power and regional geopolitical block is designed around 4 distinct timeline paths from **1900 to 2000+**:
1. **Tronco Histórico (Historical Path)**: 1900–2000+ (Belle Époque, WWI, Interwar, WWII, Cold War, 1990s).
2. **Rama 1 — Pax Germanica (`U08` / Central Powers Victory)**: Imperial Germany + Austria-Hungary (`U09`) + Ottoman Empire (`OTT`) reshape Europe, Africa, Asia, and Middle East after winning WWI.
3. **Rama 2 — Pax Fascista (`GER` / Axis Victory)**: WWII Axis dominance, *Reichskommissariats* (`U40`–`U48`), Allied exile (`CAN`/`USA`), global underground resistance.
4. **Rama 3 — Pax Soviética (`SOV` / Eurasian Socialist Dominance)**: Post-WWII Soviet hegemony in continental Europe, People's Republics (`U10`–`U35`), multipolar Sino-Soviet/Euro-Atlantic shifts.

### 1.1 Master Director vs. Sandbox Philosophy (MANDATORY DESIGN LAW)
Every future bugfix, war chain, diplomatic event, or expansion MUST strictly obey these two governing principles:
1. **Master Director Active** (e.g., `231700` *The Road to Sarajevo* setting `force_early_conflicts` / `force_pre_ww1_crises` / `force_sarajevo_crisis`, or `231034` setting `force_historical_ww1`, and subsequent era Directors):
   - **Total Director Authority:** Every war, alliance, border settlement, and geopolitical transition inside the active Director window is strictly scripted with its exact historical start and historical conclusion.
   - **Single-Option Deterministic Events:** When a human player plays a nation involved in a Director-governed conflict or crisis, multi-option events are suppressed by flag and replaced by **single-option events** (the player only clicks to accept) — regardless of whether the player is winning or losing.
   - **Anti-Annexation / Anti-Collapse Safeguard (Mandatory Cushion):** Every Director-scripted war MUST include an emergency early-settlement trigger (`lost_national` on either belligerent inside an `OR` alongside the historical peace date, `offset = 2–3`) so that if either the human player or the AI loses/captures a critical share of national provinces before the historical treaty date, the scripted peace fires **immediately regardless of year**, preventing total annexations or map-breaking outcomes.
   - **Mandatory 2-Layer Continuity Architecture for All Future Eras & Alt-History Branches (`db/events/GLOBAL/Director_Continuity_Engine.txt`):** Whenever building or auditing a new temporal block (Interwar, WWII, Cold War, Modern Era), regional conflict, or deterministic alternate-history branch (**Pax Germanica**, **Pax Fascista**, **Pax Soviética**), you MUST wire it into the 2-layer continuity architecture:
     1. **Layer 1 Role Tagger (`dir_role_winner` / `dir_role_loser`):** Map every deterministic global and regional war in that era/branch (identifying allies and external belligerents dynamically by war/alliance relation to the scripted winning leader) so **Layer 2 (`450476`–`450478`)** automatically provides bounded emergency reserves (`1x/war` at `30%` loss), progressive war weariness (`+dissent` up to domestic collapse `dissent >= 32`), and automatic post-war `15%` reserve demobilization + flag cleanup (`atwar = no`).
     2. **80% Destined-Winner Cushion & 70% Secondary Ally Shields:** Set the destined-winner's `lost_national` closure cushion to **`80%`** and provide secondary allies a `70%` `lost_national` temporary-truce shield (`dir_ally_knocked_out`) so no secondary ally is annexed prematurely and all knocked-out allies are restored/rewarded (or partitioned if on the losing side) at the final peace treaty.
     3. **Strict Non-Overlap:** Never fire Layer 1/Layer 2 continuity mechanics under `flag = mode_sandbox` or Open Outcome modes (`semi_entente_ww1` / `semi_cp_ww1`).
   - **Mandatory `decision` Audit & Open-Mode Isolation (Zero Loose Ends):** In every temporal block (`1914–1923`, Interwar, WWII, Cold War, Modern Era) and alternate-history branch, you MUST audit all active `decision = { ... }` events:
     1. **Restrict Geopolitical Decisions to Open Modes Only:** Any `decision` that starts a war, alters alliances, offers separate/white peace, shifts regime/diplomatic alignment, or changes borders/cores MUST be gated exclusively to Sandbox (`flag = mode_sandbox`) and Open Outcome modes (e.g. `flag = semi_entente_ww1` / `flag = semi_cp_ww1`). Never leave geopolitical `decision` buttons active in Deterministic Director modes where a human player could skip a mandatory event or trigger an ahistorical path.
     2. **Open-Outcome 2/3 AI Mirroring:** In Open Outcome modes, AI odds on triggered events from those decisions follow the **2/3 rule (`ai_chance = 67 / 33`)** matching the favored bloc (e.g., Sweden `67/33` in favor of joining Central Powers under `semi_cp_ww1`, and `67/33` inverse refusal under `semi_entente_ww1` / Sandbox).
     3. **Deterministic Informative Replacements:** In all Deterministic Director modes (`force_historical_*`, `force_cp_victory`, `force_axis_victory_*`, `force_cold_war_soviet_victory`, etc.), suppress those `decision` events by flag and replace critical historical/alt-history triggers with **automatic, single-option informative events** that fire deterministically for that branch (e.g., Sweden stays neutral via informative news event in `force_historical_ww1`, vs. Sweden automatically joins Central Powers via single-option event in `force_cp_victory`). Purely domestic/economic/tactical flavor decisions (`Offensive Chit`, `War Bonds`, etc.) may remain open.
   - **Mirror Event Rule (*Regla Espejo* — Mandatory Symmetry):** Whenever a wartime or diplomatic event grants a bonus/penalty to one side for achieving an objective (e.g., Fall of German West Africa `450438`, Battle of Jutland `450498`, Unrestricted Submarine Warfare `450492`, Siam joining the Entente `410018`), you MUST create a matching **mirror event** for the opposing side when it frustrates or reverses that objective — firing deterministically in the corresponding Director branch (`force_historical_*` vs. `force_cp_victory` / `force_axis_victory_*` / `force_cold_war_soviet_victory`) and resolving dynamically with balanced **`67/33`** bias in Semi-Open modes (`semi_entente_ww1` / `semi_cp_ww1`).
   - **Zero Uncontrolled Drift:** No flavor or country event may declare an ahistorical war, form a binding military alliance that pulls third powers into a scripted war, or overwrite a country tag while a Director is active.
2. **Sandbox Mode (No Director Active):**
   - **Player Agency & Alt-History Branches:** Without the Director, the player has full freedom through binary/multi-choice events (with real penalties such as dissent, relation hits, IC loss, or war escalation) to steer the timeline off-rails and unlock the alt-history branches (**Pax Germanica**, **Pax Fascista**, **Pax Soviética**).
   - **Staggered Historical AI Rule (`ai_chance`):** In Sandbox and Open Outcome modes, AI-controlled nations MUST follow a balanced, staggered historical probability curve (eliminating legacy `99/1`, `98/2`, `90/7/3` weights now that Directors handle deterministic rails):
     - **2 options:** **`67 / 33`** (2/3 historical vs. 1/3 ahistorical)
     - **3 options:** **`55 / 30 / 15`** (historical majority / tactical variant / strong divergence)
     - **4 options:** **`50 / 25 / 15 / 10`** (descending from most historical to boldest divergence)
3. **Mandatory 2-Type Master Director Taxonomy (Every Era & Mirror Branch):**
   - **Type A — Era / Peace Director (no world war):** Gradual deterministic rails by sub-block (without altering the global outcome) + **1 Sandbox exit**.
   - **Type B — World Conflict Director (precedes/governs a global war or bipolar flashpoint):** Strictly **5 options**: **2 deterministic** (historical vs. primary alt-history) + **2 open / semi-deterministic (`67/33` edge for each side)** + **1 Sandbox exit**.
   - **Historical 6-Director Sequence:** (1) `231700` *Belle Époque* `1900–1914` **[A]** · (2) `231034` *Great War* `1914–Jul 24, 1923` **[B]** · (3) `231036` *Interwar* `Jul 25, 1923–1939` **[A]** *(decouple WWII/CW)* · (4) `231870` *WWII* `1939–1945` **[B]** *(needs 2 open options + branch guards)* · (5) `231880` *Early Cold War* `1945–Oct 1962` **[A]** *(move Pax Soviética/WW3 out + add branch guards)* · (6) *Cuban Missile Crisis / Late Cold War* `Oct 1962–1991/2000+` **[B, NEW]** *(Historical / Pax Soviética / 2 open `67/33` with possible WW3 escalation / Sandbox)*. *(Future `2000–2010+` era = Type A.)*
   - **Mirror Directors:** **Pax Germanica** and **Pax Fascista** get parallel mirror Directors (matching Types A/B). **Pax Soviética** does **NOT** get additional mirror Directors for now (starts Oct 1962, near the 1999 enddate — consolidation events only). Every Director MUST guard against `mode_sandbox` and opposing branch flags (`cpvictory`, `force_axis_victory_highcastle`, `force_cold_war_soviet_victory`).

---

## 2. Official Event ID Allocation Map (DO NOT COLLIDE)
Never reuse IDs already assigned. Always check before creating new events:
- `100` – `324999`: Base TGC + Early/Legacy Great Power & Regional Modules
- `325001` – `331260`: Great Power Leveling Volumes 4 & 5 (`USA`, `CHI`, `JAP`, `FRA`, `ITA`, `AUS`, `TUR`)
- `340001` – `340080`: Block 1 — British Commonwealth (`db/events/Blocks/Block1_Commonwealth_*.txt`)
- `350001` – `350080`: Block 2 — Francophonie & Quebec (`db/events/Blocks/Block2_Francophonie_*.txt`)
- `360001` – `360080`: Block 3 — Ibero-America & Iberia incl. Portugal (`db/events/Blocks/Block3_Iberoamerica_*.txt`)
- `370001` – `370080`: Block 4 — North Muslim Africa (`db/events/Blocks/Block4_NorthAfrica_*.txt`)
- `380001` – `380080`: Block 5 — Middle East: Sunni, Shia & Israel (`db/events/Blocks/Block5_MiddleEast_*.txt`)
- `390001` – `390080`: Block 6 — Sub-Saharan Africa (`db/events/Blocks/Block6_SubSaharanAfrica_*.txt`)
- `400001` – `400080`: Block 7 — Indian Subcontinent (`db/events/Blocks/Block7_IndianSubcontinent_*.txt`)
- `410001` – `410080`: Block 8 — Southeast Asia (`db/events/Blocks/Block8_SoutheastAsia_*.txt`)
- `420001` – `420080`: Block 9 — Atlantic, Nordic & Baltic Europe (`db/events/Blocks/Block9_AtlanticNordicBaltic_*.txt`)
- `430001` – `430080`: Block 10 — Central-Balkan Europe & Occupation Regimes (`db/events/Blocks/Block10_CentralBalkan_*.txt`)
- `440001` – `440080`: Block 11 — Interior Asia, Caucasus, Korea & Eurasian Factions (`db/events/Blocks/Block11_InteriorAsia_*.txt`)
- `450001` – `450100`: Final Global Rebalance, 0-Event Tag Rescue & Weak Minor Industrial Uplift (`db/events/Blocks/Global_Minor_Rebalance_Uplift.txt`)
- `450291` – `450342`: Belle Époque 1900–1916 Dual Sandbox/Director Chains (`db/events/GLOBAL/Belle_Epoque_1900_1916_Chains.txt`)
- `450343` – `450369`: Pre-WWI 1900–1914 Regional Wars Master Director, AI Switches, Korea 1910 & Era 1 Crisis Pairs (`db/events/GLOBAL/Pre_WWI_Historical_Director.txt`)
- `450370` – `450379`: Encapsulated State-Driven Sandbox Dynamic Engine (`flag = mode_sandbox`, `db/events/GLOBAL/Sandbox_Dynamic_Engine.txt`)
- `450380` – `450406`: Exact June 28, 1914 Snapshot Chains — Mexican Revolution (`1908–1914`), Union of South Africa (`1910`), Ottoman Hejaz & Yemen (`1908/1911`), Post-Xinhai China Dudu Autonomy (`1913`) (`db/events/GLOBAL/Belle_Epoque_1900_1916_Chains.txt`)
- `450407` – `450417`: WWI Master Director (`231034`) Deterministic *Pax Germanica* (`force_cp_victory`) & Semi-Deterministic (`semi_entente_ww1` / `semi_cp_ww1`) Chains (`db/events/GLOBAL/WWI_Historical_Director.txt`)
- `450418` – `450424`: Era 2 (`1914–1919`) Encapsulated Sandbox Decisions & Dynamic Catalysts (`flag = mode_sandbox`, `db/events/GLOBAL/Sandbox_Dynamic_Engine.txt`)
- `450425` – `450455`: WWI Global Theaters & Peripheral Diplomacy — Zimmermann Telegram (`zimmermann_pax_pact` + Berlin–Veracruz Axis), African Colonial War / Hard-Mode *Schutztruppe*, South America, West Asia & Neutral Europe (`db/events/GLOBAL/WWI_Global_Theaters_And_Diplomacy.txt`)
- `450456` – `450475`: Era 2 (`1914–1919`) Domestic & Regional Flavor for 16 Minor/Neutral Nations (`DEN`, `NOR`, `MTN`, `CUB`, `VEN`, `GUA`, `HON`, `U60`, `U52`, `OMN`, `U53`, `LIB`, `NEP`, `SIK`, `CXB`, `U03`) (`db/events/GLOBAL/WWI_Minor_Neutral_Flavor.txt`)
- `450476` – `450487`: 2-Layer Deterministic Director Continuity Engine (`1900–1999`) — Universal Emergency Defense, Progressive War Weariness, Post-War Demobilization, 5-Era/Regional Role Taggers & WWI Secondary Ally Anti-Annexation Shields (`db/events/GLOBAL/Director_Continuity_Engine.txt`)
- `450488` – `450496`: Era 2 (`1914–1923`) Sweden 4-Mode Alignment (`force_historical_ww1` / `force_cp_victory` / `semi_cp_ww1` 67/33) & Deterministic Single-Option Replacements for Gated Geopolitical Decisions (`db/events/GLOBAL/WWI_Historical_Director.txt`)
- `450497` – `450509`: Era 2 (`1916–Jul 24, 1923`) Historical WWI Milestones (Verdun/Somme, Jutland, Brusilov, Sykes-Picot, Balfour, 14 Points Speech, Hundred Days) & Full Historical Closure (Saint-Germain/Trianon Safeguard, Treaty of Riga, Treaty of Lausanne/`TUR`, `allies`/`commies` Alliance Transmutation & July 25, 1923 Handoff) (`db/events/GLOBAL/WWI_Historical_Director.txt`)
- `450510` – `450514`: Era 2 (`Jul–Aug 1914`) Shared Deterministic War Outbreak Chain (`force_historical_ww1` & `force_cp_victory`: Ultimatum to Serbia, War on Serbia, War on Russia, Schlieffen Plan, British Entry) (`db/events/GLOBAL/WWI_Historical_Director.txt`)
- `450515` – `450536`: Era 2 (`1915–Jul 24, 1923`) *Pax Germanica* Mirror/Inflection Events (`U08` Channel U-Boat Campaign, Kamerun/Togo Defense, Skagerrak, Verdun Resolve, `FRA` Nivelle Mutinies, `SIA` CP Tilt), Full *Pax Germanica* Territorial Settlement (Potsdam British Africa Partition, Raj Justification, `AST`/`JAP`/`SAF`/`U02`/`FRA` Restitutions, `SWE` Finland Annexation + `DEN`/`NOR` Alarm, Balkan Dobruja/Macedonia/Thrace, Silent `SOV` Consolidation, July 24, 1923 Era Closure) & Open-Mode `ENG` *Peace with Honor?* (`450536`, `67/33`) (`db/events/GLOBAL/WWI_Historical_Director.txt`, `WWI_Global_Theaters_And_Diplomacy.txt`, `Pax_Germanica_AltHistory.txt`)
- `450537` – `450544`: Continuity Engine Extensions, Pre-WWI Director & Releasable AI Init (`Director_Continuity_Engine.txt`, `Pre_WWI_Historical_Director.txt`, `Releasable_AI_Init.txt`)
- `450545` – `450555`: Qing *Pax Germanica* Restoration Arc (`db/events/CHI/U74_Qing_Pax_Germanica.txt`)
- `450556` – `450558`: 1923 Historical Scenario Hour-0 Bootstrap (`scenarios/1923/init_1923_events.txt`)
- `450559` – `450562`: *Pax Germanica* Post-1923 Extensions (`db/events/GLOBAL/Pax_Germanica_AltHistory.txt`)
- `450563` – `450566`: 1923 *Pax Germanica* Scenario Hour-0 Bootstrap (`scenarios/1923_pg/init_1923_pg_events.txt`)
- `450567` – `450568`: Mexico 1934 & 1968 Historical National Flag Transitions (`db/events/Minors/MEX.txt`)
- `450569` – `450646`: Full `revolt.txt` Releasable AI Coverage (`1900-01-01`, 78 remaining tags) (`db/events/AI/Releasable_AI_Init.txt`)
- `450647` – `450738`, `450743` – `450767`: Strict 3-Year Pioneer Era Tech Pacing Gate (`1900–2000`, DAG-frontier 4-part init + rolling child locks, max `35` cmds/event for DH tooltip CTD safety; `1,054` non-secret techs incl. 44 rival-guarded doctrines) (`db/events/GLOBAL/Era_Tech_Pacing_Gate.txt`)
- `450739` – `450742`: Sandbox Reactive Pillar 5 — 1900 Sandbox `FRA`/`ENG` Guarantees on `LUX`, Rapid Expansion Belligerence Escalation & Great Power Containment Coalitions (`db/events/GLOBAL/Sandbox_Dynamic_Engine.txt`)
- **`450768` – `509999`**: **FREE FOR NEW DEVELOPMENT / BUGFIXES / EXPANSIONS**

> **MANDATORY EVENT ID INDEX RULE (ZERO COLLISIONS):** Before creating ANY new event (in `db/events/` OR `scenarios/`), you MUST ALWAYS query the live index (`tools/cache/events_index.json`, covering both `mod/db/events/**/*.txt` and `mod/scenarios/**/*events*.txt`) via:
> ```bash
> python tools/query_index.py --next-id
> python tools/query_index.py --country-ids <TAG>   # view used ranges & free local/global IDs for TAG
> python tools/query_index.py --check-id <ID1> <ID2>
> ```
> After adding new events, ALWAYS run `python tools/verify_all.py --reindex` so the index is immediately refreshed and `collisions=0` is enforced automatically.

---

## 3. Strict Europa Engine (Darkest Hour) Rules

### A. Event Syntax (`db/events/**/*.txt`)
- **Pure native command syntax ONLY** — NEVER combine commands on one line or omit `type =`:
  - GOOD: `command = { type = dissent value = -5 }`
  - BAD: `command = { dissent = -5 supplies = 500 }`
  - GOOD slider: `command = { type = domestic which = democratic value = 1 }` (never `political_sliders = { ... }`)
  - GOOD relations: `command = { type = relation which = TAG value = 50 }` (never `relations = { ... }`)
  - GOOD intel minister: `command = { type = ministerofintelligence which = ID }` (never `headofmilitaryintelligence`)
  - GOOD armament minister: `command = { type = armamentminister which = ID }` (never `headofarmament`)
  - GOOD puppet release: `command = { type = end_mastery which = TAG }` (never `end_master`)
  - GOOD industrial bonus: `command = { type = construct which = ic where = -1 value = 1 }` or `command = { type = industrial_modifier which = total value = 3 }`
- **Calendar**: Europa Engine uses **30-day months** (`1`–`30` max; February `1`–`28`). Never use `day = 31`.
- **Tags**: Validate every `country`, `exists`, `which` tag against `db/country.csv`!
  - Watch non-ISO DH tags: Peru=`PRU`, Paraguay=`PAR`, Senegal=`U96`, Nigeria=`NIG`, Kenya=`U90`, Cambodia=`CMB` (`CAM` is Cameroon), Malaya=`MLY` (`MAL` is Mali), Bangladesh=`UIR`, El Salvador=`SAL`, Trieste=`U38`.
- **Ministers**: Validate any `headofstate` / `headofgovernment` / etc. ID against `db/ministers/ministers_<tag>.csv`. Note: tags like `U38`, `U68`, `U69`, `UES`, `U54`, `U65`, `UIC`, `UPR`, `URO` have **no minister file**—never emit minister commands for them.
- **Pictures**: Verify every `picture = "..."` resolves to an existing `.bmp` file inside `gfx/events_pics/`.
- **Registration**: Every `.txt` file under `db/events/` MUST be registered once in `db/TGC-events.txt`.

### B. Localization CSVs (`config/*.csv`) — CRITICAL RULES
- **Encoding**: Strictly `Windows-1252` (`latin-1`), never BOM UTF-8.
- **Column Structure (12 columns, `;` delimited, ending in `;X`)**:
  `KEY;English;French;Italian;Spanish;German;Polish;Portuguese;Russian;Extra1;Extra2;X`
  - **Column 1 (`English`)** = English text ONLY.
  - **Column 4 (`Spanish`)** = Spanish text ONLY.
  - **Supported languages**: Only **English** and **Spanish** are officially maintained. Leave columns `2, 3, 5, 6, 7, 8, 9, 10` blank unless intentionally translated by a native speaker.
- **STRICT BILINGUAL SEPARATION & ZERO SENSELESS ABBREVIATIONS (Enforced by `tools/syntax_check.py`):**
  - **Never mix languages across columns:** Every entry MUST provide clean, idiomatic **English** in Column `1` and clean, idiomatic **Spanish** in Column `4` — never copy Spanish unit/ship names into English or vice versa.
  - **Correct naval class order by language:** English MUST use `<Name> Class <Year>` (e.g., `Victoria Class 1870`, `Minotaur Class 1873`); Spanish MUST use `Clase <Name> <Year>` (e.g., `Clase Victoria 1870`).
  - **No ugly/senseless truncated abbreviations:** Never write cryptic cut-offs such as `Brig. Cab.`, `Inf. Mot.`, `Cab. Bli.`, `Ing. Blind.`, `Zap. Asalto`, `Cavalry Brig`, `Bas. Modern`, `Queen Eliz.`, or `King Geo. V`. Write full, clear unit/class names in both English and Spanish (standard military acronyms like `HQ`, `SP`, `AA`, `AT`, `SS`, `Mk.` are fine).
- **Country Name Neutrality & `≤ 20`-Char UI Width Limit (Enforced by `Rule 8`):**
  - **Neutral base tags:** Any mutable country tag that shifts regime across eras/Sandbox MUST carry a timeless, neutral base name (e.g., `SPA` → `Spain`/`España` with monarchist `_14` base flag, `UCH` → `China`, `SAF` → `South Africa`/`Sudáfrica`, `KOR` → `Korea`/`Corea`, `GER` → `Germany`/`Alemania`, `RUS` → `Russia`/`Rusia`). Period/regime names go in variant keys (`SPA_MON`, `RUS_EMP`, `U08_WEIMAR`, `UCH_QING`, etc.) activated by `.inc` or events. Only separate historical-entity tags (`U08`/`GER`, `OTT`/`TUR`, `U09`, `SOV`, `SPR`, `U54`, `U10–U35`, `U40–U48`) keep distinct regime identities on their base tag.
  - **Hard diplomacy-list UI width limit:** Every EN & ES country/variant name in `config/world_names.csv` and `config/darkest_hour.csv` MUST fit within **`República Dominicana` (`≤ 20` characters, `~134 px`)** so it never overflows into the resource icon column.
- **FORBIDDEN SEMICOLON RULE**: NEVER use `;` inside ANY English or Spanish sentence, title, description, or button text! Even when grammatically valid in prose, `;` acts as the Paradox CSV delimiter and shifts columns, breaking the game UI. Replace `;` with `,`, `.`, `:`, `-`, or rephrase the sentence.

### C. Geographic Intelligence, Historical Research & Territorial Treaties Protocol (`Map_1`)
When designing, auditing, or modifying peace treaties, partitions, border transfers, or new scenarios:
1. **Historical Verification First:** Verify historical regions, cities, and border limits (e.g., Versailles, Saint-Germain, Trianon, Sèvres/Lausanne, Riga, Potsdam, *Pax Germanica/Fascista/Soviética*) before writing territorial commands.
2. **Graph-Based ID Lookup (Never Guess IDs):** Resolve exact province IDs, areas, regions, and `revolt.txt` cores using `tools/cache/map_index.json` via `python tools/query_index.py --prov <ID|NAME>`, `--area <AREA>`, `--region <REGION>`, or `--revolt <TAG>` (rebuild anytime with `python tools/build_map_index.py`).
3. **Inline Code Traceability:** On every new or edited `secedeprovince`, `addcore`, `removecore`, `control`, `owned`, or `capital` command, append an inline `# <RealProvinceName>` comment (e.g., `command = { type = secedeprovince which = POL value = 224 } # Danzig`).
4. **Topological Audit & Visual Preview:** Always run `python tools/validate_treaties.py <modified_file> --strict-comments` to validate province IDs, area/region names, comments, and BFS border continuity (flagging accidental enclaves). For complex treaties or new scenario borders, generate a visual PNG preview with `python tools/render_treaty_preview.py --event <ID>` (or `--json`/`--revolt-tags`, saved to gitignored `tools/cache/` or artifacts) for visual inspection.

### D. Scenario Technology & Doctrine Tier Law (MANDATORY FOR ALL NEW & EXISTING SCENARIOS)
Never copy raw `techapps` blocks from an earlier scenario (e.g., copying `1914` techs into `1923`). Every scenario MUST assign verified `techapps` (checked against `tools/cache/techs_index.json`) following 4 development tiers and each nation's historical war philosophy:
1. **Tier 1 — Great Powers (Major Powers of the scenario's branch):** Must start with **all unlockable non-doctrine techs up to the scenario year (or immediately prior year `Y` / `Y-1`)**, e.g., in `1923`: `1921` Infantry (`1070`), `1922` Naval Infantry (`1560`), `1923` Industry/Decrypt/Pharmacology, plus era-appropriate Naval/Air/Armor techs (allowing justified historical exceptions such as `SOV` naval lag post-RCW).
2. **Tier 2 — Medium / Regional Powers & Major Dominions:** Start one step behind Great Powers (`Y-2` to `Y-4` in land/industry, `Y-4` to `Y-5` in armor/air/navy).
3. **Tier 3 — Minor / Developing Nations:** Start two steps behind (`Y-5` to `Y-8` in land/industry, earlier armor/air/navy).
4. **Tier 4 — Lagging / Peripheral Nations:** Basic historical infantry/industry baseline and early land doctrine (`1907`/era-appropriate), without modern air forces or heavy fleets.
5. **Doctrines by Year & War Philosophy (Zero Mutually Exclusive Mixing):**
   - Land, Naval, and Air doctrines MUST match both the scenario year (by tier) AND each nation's historical military school — **NEVER** mix mutually exclusive `deactivate` branches in the same `.inc` (e.g., `6580` vs `6590`, `6630` vs `6690`, `6640` vs `6700`, `6660` vs `6710`, `6540` vs `6550`, `8900` vs `81300`, `8200` vs `8600`):
     - **Land Mobility / Mission-Command (*Auftragstaktik / Schwerpunkt* → `6550`):** `U08`/`GER`, `U09`, `AUS`, `HUN`, `BUL`, `SWE`, `FIN`, `POL`, `U37`, `UKR`, `BLR`, `LIT`, `OTT`/`TUR`, `JAP`, `ARG`, `CHL`.
     - **Land Grand Battle Plan / Centralized Firepower (`6540`):** `ENG`, `FRA`, `USA`, `ITA`, `SOV`, `CAN`, `AST`, `NZL`, `SAF`, `BEL`, `HOL`, `CZE`, `ROM`, `YUG`, `SER`, `GRE`, `POR`, `SPA`, `BRA`, `MEX`, `UCH`, `CHI`.
     - **Naval:** `Fleet-in-Being + ASW` (`8900` + `8200`: `ENG`, `USA`, `FRA`, `ITA`, `JAP`, `CAN`, `AST`, `NZL`, `HOL`, `SPA`, `BRA`) vs `Indirect Approach + Submarine Interdiction` (`81300` + `8600`: `U08`/`GER`, `SOV`, `OTT`/`TUR`, `SWE`, `NOR`, `DEN`, `FIN`, `GRE`, `POR`) vs `Fleet-in-Being + Submarine` (`U09`, `ARG`, `CHL`).
6. **Global 3-Year Soft Era Tech Gate & Tiered `research_mod` (All Future Scenarios):**
   - `db/events/GLOBAL/Era_Tech_Pacing_Gate.txt` (`450647–450738`, `450743–450767`, registered in `db/TGC-events.txt`) is **scenario-agnostic** (`all = yes`, `persistent = yes`, Day-1 DAG-frontier 4-part init + rolling child locks `1900–2005`, max `35` cmds/event to prevent DH `1.05.2` C++ tooltip buffer CTD). Any future scenario added for a Master Director (`1936`, `1939`, `1945`, `1962`, *Pax Germanica*, *Pax Fascista*, *Pax Soviética*, etc.) **automatically activates** the 3-year soft pioneer gate simply by including `db\TGC-events.txt`.
   - Every new scenario `.inc` MUST also set tiered `research_mod` (`0.70` Tier 1, `0.62` Tier 2, `0.54` Tier 3, `0.45` Tier 4) to match `misc.txt` (`5` slots max, `35 IC`/slot, `Pre-Historical = -0.0032`).
7. **Zero Pre-Queued Production (`division_development`) in All Scenarios (Enforced by `tools/syntax_check.py`):**
   - No country `.inc` in any scenario (`1900`, `1914`, `1923`, `1923_pg`, or any future scenario) may contain pre-queued `division_development = { ... }` unit construction blocks. Every country MUST start with an empty production queue so players and AI build era-appropriate units cleanly.
8. **Historical Province Names per Director Start (`docs/HISTORICAL_PROVINCE_NAMES_INDEX.md`):**
   - Because Europa Engine reads province renames (`name = PROV_*` in `bases.inc`, localized EN/ES via `config/darkest_hour.csv`) only at scenario load and cannot rename provinces mid-game via events, every current and future scenario MUST apply the exact `name = PROV_*` overrides matching its start date and timeline branch from [docs/HISTORICAL_PROVINCE_NAMES_INDEX.md](docs/HISTORICAL_PROVINCE_NAMES_INDEX.md).

### E. Canonical 8-Alliance & Ledger Graphics Law (MANDATORY FOR ALL SCENARIOS & BRANCHES)
Every current and future scenario (`.eug`) and every `alliance_name` transition across all branches (*Historical*, *Pax Germanica*, *Pax Fascista*, *Pax Soviética*) MUST use **only** the **8 canonical alliances** (no legacy aliases such as `com1914`, `WESTERNBLOC_1945`, `whites`, `bolsheviks`, `comun`, or `alied`):
1. **`central`** — Central Powers / Potencias Centrales (*Historical, Pax Germanica*) — `U08 · U09 · OTT` + Iron Cross.
2. **`axis`** — Axis / Eje (*Historical, Pax Fascista*) — historical `GER` (never censored/fake flag) · `ITA · JAP` + Balkenkreuz.
3. **`entente`** — Triple Entente (*Historical*) — `RUS (1914) · FRA · ENG` + Tricolor Roundel.
4. **`allies`** — Allies / Aliados (*Historical, Pax Germanica*) — `ENG · USA · FRA` + flat Allied Star roundel.
5. **`WESTERNBLOC_1949`** — NATO / OTAN (*Historical, Pax Soviética, Pax Fascista*) — `ENG · USA · FRA` + flat NATO compass rose.
6. **`commies`** — Comintern / Komintern (*Historical, Pax Germanica*) — solitary **`SOV`** + official Wikimedia `Comintern_Logo.svg`.
7. **`EASTERNBLOC_1945`** — Cominform / Kominform (*Historical, Pax Soviética*) — `SOV · POL · CZE` + flat meridian globe/star.
8. **`EASTERNBLOC_1955`** — Warsaw Pact / Pacto de Varsovia (*Historical, Pax Soviética*) — `SOV · DDR · POL` + official Wikimedia `Warsaw_Pact_Logo.svg`.
- **Mandatory BMP Specification (`mod/gfx/interface/<key>_ledg.bmp`):** `180×90` 24-bit uncompressed RGB (`48,654` bytes), pure chroma green `(0,255,0)` background, `1px` gray `(192,192,192)` frame/dividers (`x=[1,130,178]`, `y=[1,52,88]`), `1px` black outer/inner shadow, flat `2D` emblem mathematically centered in the right cell (`cx=154.0, cy=44.5`, error `≤ 0.5 px`), and uniform `25×17` horizontal wavy flags (`y=62..78`). Every canonical key must have a matching `gfx/interface/frontend/endgame_<key>.bmp`.

### F. Scenario Descriptions & Cultural Postcards Law (MANDATORY FOR ALL CURRENT & FUTURE SCENARIOS)
Every existing and newly created scenario (`.eug` + `config/scenario_text.csv` + `scenarios/data/propaganda_*.bmp`) MUST obey this 2-layer architecture:
1. **Layer 1 — Universal Sandbox / Save-Load Baseline (All Real Tags):**
   - Every real country tag should carry a timeless, non-political `<TAG>_DESC` and a cultural `propaganda_<TAG>.bmp` (for Sandbox/save-load reloads where liberation date and regime are unknown).
   - **Cultural Postcard Standard (`256×256` 24-bit RGB BMP, `196,662` bytes):** Depict iconic **man-made** political, military, or religious monuments ONLY (castles, palaces, cathedrals, mosques, parliaments, historic bridges/fortresses — **NO** modern political propaganda, **NO** anachronistic magazine covers/logos, and **NO** pure natural landscapes). Render in the unified **archival oil-painting / lithograph style** (matching `CZE` Charles Bridge: muted slate-ochre oil tones, canvas grain, soft vignette, cream archival border, espresso bottom bar) with the country's **romanized native name** in serif gold (e.g., `BIELARUŚ`, `UKRAYINA`, `ESPAÑA`, `ÖSTERREICH`, `ROMÂNIA`, `EESTI`, `MAGYARORSZÁG`, `ČESKOSLOVENSKO`, `MISR`, `ĪRĀN`).
2. **Layer 2 — Scenario-Specific Descriptions & Strict Length Tiers (Enforced by `Rule 7`):**
   - **Top-10 Header Major Powers (Every Scenario):** Must have an explicit, scenario/branch-specific description key (e.g., `<TAG>_<YEAR>_DESC` or `<TAG>_<YEAR>PG_DESC`) in **both English (col `1`) and Spanish (col `4`)**, properly accented, zero `;` in prose, sized to **`~560–720` characters (`~85–110` words)** — matching the clean 10-line briefing screen in-game with zero scrollbar — explaining accurately how the player receives that nation at scenario start.
   - **Secondary Selectable Countries (Right-Click Dropdown):** Must resolve `<TAG>_<YEAR>_DESC` (or `<TAG>_DESC` fallback when missing is impossible) with non-empty **EN and ES** text sized to **`~270–420` characters (`~40–65` words)** — roughly half the length of major powers — era-appropriate and **never** using copy-pasted boilerplate (e.g., *"Treaties of Versailles and Lausanne"*).
   - **Same-Year Alternate-History Branch Rule:** When two `.eug` scenarios share the same `startdate.year` (e.g., `1923.eug` and `1923_pax_germanica.eug`), Top-10 header nations use distinct `desc =` keys and `picture =` pointers; countries exclusive to one branch use branch-specific prose; shared secondary countries use **neutral/dual-branch** interwar prose. **Never** falsify `startdate.year` to separate keys.
   - **`.eug` Header Pictures:** Every `picture = "..."` declared in any `.eug` header MUST point to an existing `.bmp` file under `mod/scenarios/data/`.

---

## 4. Mandatory Verification Commands & Token-Saving JSON Cache (Run After Every Edit)
Run all five checks compactly from the repository root (`verify_all.py --reindex` also refreshes the gitignored JSON lookup cache in `tools/cache/`):
```bash
python tools/verify_all.py --reindex
```
(Or individually: `tools/audit_button_lengths.py`, `tools/security_check.py`, `tools/master_mod_audit.py`, `tools/syntax_check.py`, **`tools/audit_directors.py`**, plus `tools/validate_treaties.py <file>` for territorial events).
- **`tools/audit_directors.py` (Mandatory Closed-Era & Scenario Gate — Enforced in CI):** Automatically fails (`exit 1`) on: (1) unguarded geopolitical commands (`war`/`alliance`/`peace`/`make_puppet`/`country`/`independence`) outside official Director files in closed eras (`1900–1914`, `1914–1923`; extensible for Era 3/4/5), (2) geopolitical `decision` events not isolated from deterministic Directors, (3) multi-option events in closed eras violating strict staggered `ai_chance` (`67/33`, `55/30/15`, `50/25/15/10`), (4) any `db/revolt.txt` tag lacking `1900-01-01` coverage with an existing specialized `.ai` in `Releasable_AI_Init.txt` or any `type = country` event missing explicit specialized `type = ai` (forbidden generic `default.ai`), (5) any triggerless narrative event in `db/events/Blocks/` within closed eras (must carry `exists`/peace/branch guards), (6) any scenario `.inc` `techapps` missing required intermediate prerequisites or mixing mutually exclusive `deactivate_tech` branches across ALL current and future scenarios, (7) any scenario `.eug` selectable nation missing its EN/ES description, using banned boilerplate, referencing a missing `picture =` BMP, or falling outside the mandatory Top-10 (`500–760` chars) / secondary (`240–460` chars) length bands in active scenario descriptions, and (8) any country/variant name in `config/world_names.csv` or `config/darkest_hour.csv` exceeding the `República Dominicana` diplomacy-list UI width limit (`≤ 20` chars / `~134 px`).
All scripts MUST report **100% PASSED / 0 defects** before committing or pushing.

- **Fast Lookups (Never write ad-hoc full-repo Python scanners when the cache answers it):**
  - Use `python tools/query_index.py --next-id`, `--country-ids TAG`, `--check-id ID...`, `--event ID [--raw]`, `--flag FLAG`, `--era YYYY-YYYY [--country TAG] [--decisions] [--unguarded]`, `--minister TAG [--year YYYY]`, `--team TAG`, `--tech KEYWORD`, `--leader TAG [--search NAME]`, `--prov ID|NAME`, `--area AREA`, `--region REGION`, `--revolt TAG`.
  - If scripting directly against `tools/cache/events_index.json`, its compact keys per event ID are: `f` (file), `l` (line), `c` (country), `d` (date `YYYY-MM-DD`), `dd` (deathdate), `t` (title), `a` (actions), `dec` (bool decision), `pers` (bool persistent), `trig` (trigger), `f_set`/`f_clr`/`f_req`, `e_trig`/`e_req`.
  - Rebuild caches anytime via `python tools/build_mod_index.py` (or `--events-only`) and `python tools/build_map_index.py`. All `.json` maps live in gitignored `tools/cache/`.

---

## 5. Semantic Versioning & Cumulative Release Policy (`vMAJOR.MINOR.PATCH`)
Every release tag MUST follow semantic versioning enforced automatically by [tools/build_release.py](tools/build_release.py) and [.github/workflows/release.yml](.github/workflows/release.yml):

1. **Major Releases (`vX.0.0`, e.g. `v1.0.0`, `v2.0.0`) — Full Standalone Archive (`_Full.zip`):**
   - Packaged **only** on major version bumps (`MINOR == 0` and `PATCH == 0`, e.g. when a major expansion module ships).
   - Contains the complete playable `mod/` directory absorbing all prior fixes and hotfixes.
   - Starting with **`v2.0.0`**, the root folder inside the archive transitions from `TCG Remake/` to `TGC Remake/`; release notes MUST instruct players to **back up `scenarios\save games\`**, move their saves to the new folder, and **delete the old `TCG Remake\` folder**.
2. **Normal Fixes / Minor Releases (`vX.Y.0`, `Y > 0`, e.g. `v1.1.0`, `v1.2.0`) — Cumulative Patch Archive (`_Patch.zip`):**
   - Published independently over the current Major baseline (`vX.0.0`).
   - **Absorbs** all preceding `vX.Y.Z` hotfixes and earlier `vX.<Y.0` minor fixes (computed via `git ls-tree` diff against `vX.0.0`), so any player on `vX.0.0` only needs the latest `_Patch.zip`.
   - Keeps the `TCG Remake/` root path throughout `v1.x` so players extract directly into `<Darkest Hour>\Mods\` and overwrite existing files.
3. **Hotfixes (`vX.Y.Z`, `Z > 0`, e.g. `v1.0.1`, `v1.0.2`, `v1.1.1`) — Cumulative Hotfix Archive (`_Hotfix.zip`):**
   - Published independently for rapid critical fixes without re-uploading a full 1.6+ GiB archive.
   - **Cumulative** over the current `vX.Y.0` baseline: `v1.0.2` includes everything from `v1.0.1` + `v1.0.2`, until `v1.1.0` absorbs them.
   - Any deleted/renamed files since the baseline tag are recorded in `OBSOLETE_FILES_TO_REMOVE.txt` inside the archive.
4. **In-Game Version Visibility:**
   - Every release build automatically stamps `TGC Remake vX.Y.Z` onto `gfx/interface/frontend/bg_start.bmp` inside the packaged archive so players always see the active version on the main menu (keeping scenario headers clean).
5. **Bilingual Community Changelog (ModDB / Paradox Plaza — STRICT BBCODE FORMAT):**
   - Every new patch or hotfix release MUST be accompanied by a concise bilingual (**English & Spanish**) community post in **strict XenForo / Paradox Plaza BBCode** (never Markdown!) inside a copyable text block, using ONLY these tags so toggling BBCode in the forum editor formats automatically:
     - `[HEADING=1]...[/HEADING]`, `[HEADING=2]...[/HEADING]`, `[HEADING=3]...[/HEADING]`
     - `[B]...[/B]`, `[URL]...[/URL]`, `[ICODE]...[/ICODE]`, `[QUOTE]...[/QUOTE]`, `[HR][/HR]`
     - `[LIST]` with `[*]` items (`[/LIST]`)
   - Keep tone **player-facing and non-technical** (avoid internal event IDs, file names, or engine jargon; highlight headline gameplay improvements prominently and summarize minor fixes briefly).
   - Always include: GitHub Release `[URL]`, bilingual `[QUOTE]` noting cumulative scope (`vX.Y.Z` over its baseline), and exact extraction path `[ICODE]<Darkest Hour>\Mods\[/ICODE]`.
   - **Mandatory ModDB Plain-Text Fields (Generated Alongside Every Release Post):** On every release, also output these strict **plain-text** blocks ready to paste into ModDB:
     1. **`Tags`:** Comma-separated tags (e.g., `Hotfix, Official, Update` / `Patch, Official, Update` / `Full Release, Official, Mod`).
     2. **`Name*`:** Strictly follow `TGC Remake vX.Y.Z (<Release Nature>)` where `<Release Nature>` is `Full Release`, `Patch`, or `Hotfix` (e.g., `TGC Remake v2 (Full Release)`, `TGC Remake v2.0.1 (Hotfix)`).
     3. **`Summary*`:** Strict **plain text only** — **NO HTML, NO links, NO `/` AND NO `\`** (ModDB blocks summaries containing slashes thinking they are URLs!). Keep length strictly between **50 and 1000 characters**.
   - **Mandatory Main Thread Downloads Update Blocks (Bilingual — Separate EN & ES, STRICT BBCODE):** Also output **two separate** copyable **Downloads** blocks in **strict XenForo / Paradox Plaza BBCode** (never Markdown!) — one for the official **English** thread and one for the official **Spanish** thread — using only the allowed BBCode tags above. Each block must list the active **Major Full Release (`vX.0.0`)** first and then the latest cumulative **Patch / Hotfix (`vX.Y.Z`)**, so new players know to download Full first and the hotfix/patch second. **Active `v2.0.0` Full Release ModDB URL (reuse on all `v2.x.y` releases):** `https://www.moddb.com/mods/tgc-remake/downloads/tgc-remake-v2-full-release`. **Leave ModDB mirror URLs for the new patch/hotfix blank** (e.g., `[URL='']ModDB[/URL]`) so the user can fill in the exact ModDB link after uploading the archive.
6. **`README.md` & `CHANGELOG.md` Maintenance (Mandatory on Every Release):**
   - Keep [README.md](README.md) clean: display **only the latest version** badges, installation instructions, audit counts, and highlights, with a direct link to [CHANGELOG.md](CHANGELOG.md).
   - Move superseded version summaries into [CHANGELOG.md](CHANGELOG.md) under **Deprecated / Absorbed Releases** on every new major, minor patch, or hotfix release.
7. **Mandatory Pre-Release Playtest ZIP on Working Branch (Purged Before Merge):**
   - Develop upcoming fixes/patches on a dedicated working branch (e.g., `hotfix/v1.1.1`, `patch/v1.2.0`).
   - Before creating/pushing ANY release tag (`vX.Y.Z` — major, patch, or hotfix), ALWAYS run `tools/build_release.py --version vX.Y.Z`, place the resulting preview ZIP inside `playtest/` on the **working branch** (pushed to GitHub), and share the direct GitHub download link so the user can test it in-game first.
   - **Purge Before Merge:** Once playtest is approved, ALWAYS delete/purge `playtest/` (and all preview ZIPs) from the branch BEFORE merging into `main` and tagging the release so `main` stays 100% free of test archives. **Never** tag or publish a release without user playtest confirmation.

---

## 6. Model Selection & Complexity Advisory (Proactive Check)
Because the user normally works on a fast/standard model, **before** making edits on a new task, check it against these concrete triggers. If **any** apply, open your response with a brief **1–2 line advisory** recommending a **higher-tier reasoning model** (and/or `/plan` first) and ask whether to proceed directly or pause while they switch:

- **Recommend a higher-tier model (flag before editing):**
  1. Designing, restructuring, or auditing a **Master Director**, **full era block**, or **alternate-history branch** (Interwar, WWII, *Pax Germanica*, *Pax Fascista*, *Pax Soviética*).
  2. Multi-province **peace treaties, border partitions, or new scenarios** (`.eug` + `.inc` + revolter topology).
  3. **Game crashes (CTDs)**, `savedebug.txt` root-cause debugging, or **cross-branch event/flag leaks**.
  4. **Unit/doctrine/economy rebalances** or coupled refactors touching **>5 files** with interdependent logic.
  5. **2-strike escalation:** If a fix fails verification or reproduces the same in-game bug **twice in a row**, pause and recommend escalating to a higher-tier model instead of looping.
- **Stay on the fast/standard model (proceed directly without nagging):**
  - Scoped single-issue tasks (flags/shields/icons/portraits with clear specs, CSV text/translation fixes, button shortening, `query_index.py` lookups, GitHub issues, release docs/BBCode, or running `verify_all.py`).
- **Fresh-chat reminder:** After shipping a major/minor release (`vX.Y.0` / `vX.0.0`), remind the user that starting a **new chat** for the next milestone keeps context lean and accurate (all rules, state, and story continuity live in the repository).

---

## 7. Community Feedback & Standard FAQ Policy (`docs/COMMUNITY_REPLY_TEMPLATES.md`)
Whenever the user pastes community questions or feedback (Paradox Plaza, ModDB, GitHub), ALWAYS check [docs/COMMUNITY_REPLY_TEMPLATES.md](docs/COMMUNITY_REPLY_TEMPLATES.md) first:
- If a message touches a recurring topic (**generic/duplicated leaders, ministers, or tech teams**, **marking placeholders**, **continuous naval upgrades**, **low-infra IC requirements**, or **manpower mechanics**), flag the match and supply the appropriate ready-to-paste EN/ES response from that file.
- **Exception (DO NOT filter):** Never brush off or auto-dismiss gross historical errors involving **major famous historical figures** (e.g., Stalin, Hitler, Pétain, de Gaulle, Churchill, Roosevelt). Flag those as real fixes to evaluate.

---

## 8. Mandatory Repository Resource Map (Read On Demand)
Every new chat receives this file automatically. **Do NOT load all docs up front** — open the relevant reference **before** editing that domain:

| When your task touches... | MUST read first |
| :--- | :--- |
| Events, Master Directors, eras, scenarios, alt-history branches, or mirror arcs | [docs/MASTER_STORY_ORCHESTRATOR.md](docs/MASTER_STORY_ORCHESTRATOR.md) |
| Historical flag/shield/name transitions (`flag_ext`, `world_names.csv`, scenario `.inc` checks, era `OK` events) | [docs/HISTORICAL_FLAGS_NAMES_INDEX.md](docs/HISTORICAL_FLAGS_NAMES_INDEX.md) |
| Historical province names by scenario start date (`name = PROV_*` in `bases.inc`, `config/darkest_hour.csv`) | [docs/HISTORICAL_PROVINCE_NAMES_INDEX.md](docs/HISTORICAL_PROVINCE_NAMES_INDEX.md) |
| Planning/updating future expansions or modules (incl. `ALI` Zombie mode, `U74`, `UES`, `ARA`, `CSA`, etc.) | [docs/FUTURE_MODULES_TODO.md](docs/FUTURE_MODULES_TODO.md) |
| Units, brigades, doctrines, combat modifiers, or new division slots (`d_11+`, incl. `hoi_counter_strip.bmp` rule) | [docs/UNIT_REBALANCE_4_ERAS.md](docs/UNIT_REBALANCE_4_ERAS.md) |
| Main menu, scenario selectors, or endgame/victory/defeat/credits artwork | `docs/templates/bg_start_header_template.jpg`, `docs/templates/scenario_selector_sepia_template.png`, `tools/assets/clean_map_base.jpg` |
| Past bugfix history, design rationale, or earlier event script prose examples | [docs/FIX_TRACKER.md](docs/FIX_TRACKER.md) & `docs/legacy_notes/guiones_eventos_v110.md` |
| Community questions, forum comments, or bug feedback (Paradox Plaza / ModDB / GitHub) | [docs/COMMUNITY_REPLY_TEMPLATES.md](docs/COMMUNITY_REPLY_TEMPLATES.md) |
| Release docs, version history, or fast mod/map lookups | [README.md](README.md), [CHANGELOG.md](CHANGELOG.md), `tools/query_index.py` |
