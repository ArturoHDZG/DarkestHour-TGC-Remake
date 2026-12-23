# Legacy & Unused Assets Audit Report (Phase 1 — Read-Only)

- **Generated:** `2026-12-23T07:18:59.022400+00:00`
- **Valid tags (`db/country.csv` + meta):** `285`
- **Empty directories inside `mod/`:** `0`

## Summary by Confidence Tier

| Tier | Meaning | Files | Size |
| :--- | :--- | ---: | ---: |
| **A** | Safe dev logs / archives / stray junk (100% safe to move) | `18` | **6.0 MB** |
| **B** | High-confidence verifiable orphans (review before moving) | `189` | **27.0 MB** |
| **C** | Grey zone / manual review only (never auto-moved) | `260` | **23.3 MB** |
| **TOTAL** | All flagged candidates | `467` | **56.3 MB** |

## Breakdown by Category

| Tier | Category | Files | Size | Sample Files |
| :---: | :--- | ---: | ---: | :--- |
| **A** | `config_ledgers` | `5` | 5.6 MB | `gfx_normalization_ledger.csv`, `map_gfx_ledger.csv`, `pics_normalization_ledger.csv` |
| **A** | `models_non_bmp` | `8` | 420.3 KB | `1280px-Panzergrenadiere_neben_Marder_1A3.jpg`, `ill_div_isr_5_6.jpg`, `names.txt` |
| **A** | `junk_backups` | `1` | 64.6 KB | `UCH ministers.zip` |
| **A** | `scenarios_archive` | `4` | 7.5 KB | `U69 - RevMex.inc`, `sov.inc`, `ALB.inc` |
| **B** | `music_unreferenced` | `5` | 23.6 MB | `Anchor's Aweigh.mp3`, `Der Königgrätzer Marsch.mp3`, `Eine Kleine Nachmusik.mp3` |
| **B** | `ai_unreferenced` | `151` | 2.5 MB | `FRA_1914_begin.ai`, `HOL_Japan.ai`, `RUS1914_2ndLineOfDefence.ai` |
| **B** | `pics_orphan_named` | `13` | 562.1 KB | `493px-Erich_Wollenberg.jpg`, `940x528.jpg`, `Andre_Etkar_Adlerstr_redu.JPG` |
| **B** | `pics_orphan_numeric` | `15` | 185.0 KB | `1.jpg`, `1.png`, `6101.bmp` |
| **B** | `scenarios_data_legacy_nwo` | `5` | 157.8 KB | `nwo_scenario_1945.bmp`, `nwo_scenario_1950.bmp`, `nwo_scenario_1953.bmp` |
| **C** | `scenarios_data_future_propaganda` | `114` | 21.3 MB | `propaganda_AST_1945.bmp`, `propaganda_AST_1950.bmp`, `propaganda_AST_1953.bmp` |
| **C** | `ai_other_unreferenced` | `134` | 1.5 MB | `default_1990.ai`, `default_africa_1990.ai`, `default_america_1990.ai` |
| **C** | `scenarios_data_unreferenced` | `12` | 505.4 KB | `poland.bmp`, `scenario_1904.bmp`, `scenario_1933.bmp` |

## Next Step (Phase 2 — Nothing Has Been Moved Yet)

Full file-level index saved to gitignored `tools/cache/legacy_audit.json`.

Example commands once approved:
- `python3 tools/audit_legacy_assets.py --move --tier A`
- `python3 tools/audit_legacy_assets.py --move --tier A,B --categories config_ledgers,scenarios_archive,...`
- `python3 tools/audit_legacy_assets.py --search <keyword>`
- `python3 tools/audit_legacy_assets.py --restore <path_or_substr>`
