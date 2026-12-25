# D-board L/R v2 validation record — 2026-12-25

## Scope and authority

- Governing guideline: `docs/governance/PROJECT_DEVELOPMENT_GOVERNING_GUIDELINE.md` (GOV-001 v1.1).
- Active target: D-board HDMI menu value 2 = 16:9 L and value 3 = 16:9 R.
- Preserve existing 4:3 / 16:9 C behavior; USB-C remains C-only.
- Horizontal input crop only; preserve vertical output geometry. No OSD text/lookup/reader changes and no EDID changes.
- No flash write was performed or authorized.

## Pinned source state

- Repository: `rucca0000-ux/ipd3`
- Branch: `d-e030-lr-postmenu-output-v2-20261224`
- Validated HEAD: `86e58297c7f84a4076c604d34a4367bc5c280be2`
- Relevant source: `patchset_D_E030_LR_geometry_only_v2/source/`
- Builder: `tools/build_D_E030_LR_geometry_only_v2.py`
- Tests: `tests/test_D_E030_LR_postmenu_output_v2.py`, `tests/test_D_E030_LR_geometry_only_builder_v2.py`
- Baseline D full dump: `readback_D_full_20261219/current_D_full_20261219.bin`
  - SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## Executed CI validation

- Workflow: **D board L-R full validation**
- Run ID: `51658694513`, run number 72
- Job ID: `159682313983`
- Result: completed / success.
- Exact branch and HEAD checked out by runner: as pinned above.
- Curated suite: 29 modules, **29 passed / 0 failed / 0 missing**.
- Includes the post-menu/output v2 emulator tests and DDE0/DDE1 global writer-safety audit.
- Builder step completed and generated the candidate package. It verified the pinned D dump, current C-only baseline sectors, post-menu and post-DBF3 hooks, insertion-space bounds, and strict changed-byte allowlists.
- This is source/emulator/CI evidence, not physical-board validation.

## Candidate package

- Artifact: `D_E030_LR_candidate_NOT_FLASHED`
- Workflow artifact ID: `17798002499`
- Artifact ZIP SHA256: `88fffd80192739b684f03d51fdb05a53b54053e17fc4b7f8bbc2a3ab58ab2578`
- Status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`
- Four 4 KiB sector pairs only; no combined full-flash image.
- Independent local inspection of the downloaded ZIP confirmed every ORIG/NEW sector SHA256 against the manifest, every pair is 4096 bytes, and every changed byte is within its declared allowlist.

| Sector | ORIG SHA256 | NEW SHA256 | Changed bytes |
|---|---|---|---:|
| `0x20000` | `75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2` | `c6ee51cbf85c1a099da7a06146b8c028e8e065659dd7610fc5b19c58bf2a33da` | 3 |
| `0x5F000` | `cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2` | `43b753f662c3a5e6f8f6d14f006e7ee31122988a8ed6443cb0cdd225d90fe732` | 181 |
| `0x87000` | `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4` | `6f658c37e7b11bb2519978af676b859113c3b252ceeae7886d124844abdb581a` | 173 |
| `0x88000` | `e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8` | `f95f9d08357eaaacee5c29c95e2f19a6ae0bae619ccadf97f459b02f7017dc9f` | 381 |

Changed ranges are restricted to:
- `0x20000`: sector offset `0xDFE`, 6-byte B2:`0DFE` post-menu hook.
- `0x5F000`: sector offset `0xEF4`, 225-byte B5:`FEF4` Stage-B helper.
- `0x87000`: offsets `0x41A` (3 bytes), `0x5C3` (3 bytes), and `0x700` (168 bytes).
- `0x88000`: offsets `0x000` (235 bytes) and `0x200` (151 bytes).

## Current implementation model

- Stage A identifies HDMI/USB-C and supported timing, sets input width and persistent mode/timing marker.
- Stage B runs after native A8E6 and applies the horizontal HStart correction.
- Output hooks run after DBF3; custom modes 2/3 bypass the stock vertical aspect-writing path. New helpers do not write DA33–DA36.
- Post-menu hook re-evaluates the selected mode and reapplies geometry without requiring an input refresh.
- OSD strings, lookup hooks, reader, label table, EDID sector `0x25000`, and vertical geometry are unchanged.
- The modeled 1080p HStart correction remains an extrapolation and requires physical calibration. CI does not prove the displayed L/R position on a real board.

## Open items / next gate

1. Physical-board validation is still required for HDMI 2560×1440 and 1920×1080, checking 4:3/C baseline and L/R positions, then input switching and menu changes.
2. In particular, calibrate the modeled 1080p horizontal displacement on hardware.
3. Before any flash request: re-read the current D sectors and compare against the exact ORIG hashes above; verify backup/rollback and protection restoration procedure; present the four-sector allowlist and risks; obtain explicit user authorization for this specific write.
4. Until that authorization, do not write any sector.

## Evidence labels

- [SOURCE FACT] The pinned source implements the described hooks and strict candidate allowlists.
- [TEST RESULT] GitHub Actions run 72 passed all 29 curated modules and the builder step.
- [FILE CHECK] The downloaded candidate ZIP and all eight sector images were checked locally against manifest hashes and changed-byte allowlists.
- [OPEN] No new physical-board test or flash write occurred in this validation record.
