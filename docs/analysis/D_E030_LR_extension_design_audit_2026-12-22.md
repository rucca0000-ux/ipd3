# D E030 L/R extension — design audit v1

日付: 2026-12-22
対象: 基板D / RTD2556VD / LP097QX1
設計branch: `d-e030-lr-extension-design-20261222`
基点: update83 status commit `45328c44991127abb84674b7f6feb088e5265372`

## 1. Goal

Extend the physically validated D C-only Stage-A/Stage-B implementation without regressing it:

- USB-C: C only at 2560x1440 and 1920x1080.
- HDMI: C/L/R at 2560x1440 and 1920x1080.
- No vertical crop or vertical geometry changes.
- Keep EDID sector 0x25000 unchanged in this feature stage.
- Preserve 4:3 Full and a 5:4 display mode; do not introduce 5:4 input crop.

This is a static design proposal, not a flashable package and not a write authorization.

## 2. Current physical baseline (must be used as ORIG)

The C-only write on 2026-12-22 passed writer VERIFY for both helper sectors. Current expected NEW sector hashes:
- 0x5F000: `cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2`
- 0x88000: `e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8`

Independent post-write readback hashes were not supplied. Before a future write, the candidate builder/preflight must use these C-only hashes as the expected current ORIG and fail closed on mismatch. Do not use the earlier pre-C-only WQHD+320 hashes.

## 3. Logical crop geometry

| Input | Mode | Input X | Input width | Output X | Output width |
|---|---|---:|---:|---:|---:|
| USB-C 2560x1440 | C | 320 | 1920 | 0 | 2048 |
| USB-C 1920x1080 | C | 240 | 1440 | 0 | 2048 |
| HDMI 2560x1440 | C | 320 | 1920 | 0 | 2048 |
| HDMI 2560x1440 | L | 0 | 640 | 1364 | 684 |
| HDMI 2560x1440 | R | 640 | 1920 | 0 | 2048 |
| HDMI 1920x1080 | C | 240 | 1440 | 0 | 2048 |
| HDMI 1920x1080 | L | 0 | 480 | 1364 | 684 |
| HDMI 1920x1080 | R | 480 | 1440 | 0 | 2048 |

These are logical source/output coordinates. They must be translated through D's actual native setup path and verified against the real registers; they are not direct register values.

## 4. Stage-A marker and Stage-B offset model

Proposed marker assignments, matching the earlier D final-scope design:

| Marker | Input/mode | Stage-A output width | Stage-B correction |
|---:|---|---:|---:|
| 1 | USB-C WQHD C | 1920 | +320 |
| 2 | HDMI WQHD C | 1920 | 0 |
| 3 | HDMI WQHD L | 640 | -320 |
| 4 | HDMI WQHD R | 1920 | +320 |
| 5 | USB-C 1080p C | 1440 | +240 |
| 6 | HDMI 1080p C | 1440 | 0 |
| 7 | HDMI 1080p L | 480 | -240 |
| 8 | HDMI 1080p R | 1440 | +240 |

The HDMI 1080p native HStart W/8 model remains an extrapolation and must be treated as a calibration risk, not a measured fact. Stage B must continue to synchronize D88A/B, DCF5, and live VGIP 0014/0015. All vertical registers and DA21/DA22 remain unchanged.

## 5. OSD mode mapping — user-confirmed target, not active in current C-only firmware

Library update47 (2026-12-15) records the user's confirmed five menu labels and order:
1. `4:3`
2. `16:9 C`
3. `16:9 L`
4. `16:9 R`
5. `5:4`

The intended logical D9D4 mapping is:
- 0 = 4:3 Full
- 1 = 16:9 C
- 2 = 16:9 L
- 3 = 16:9 R
- 4 = 5:4

The currently flashed C-only helper checks D9D4 value 1. Since the current firmware still shows stock labels (いっぱい / auto / 16:9 / 5:4 / 1:1), the observed C operation currently appears under `auto`. The next candidate must restore the user-confirmed labels and align the mode dispatch with the above mapping. This is an existing confirmed project requirement.

Before implementation, audit:
- D9D4 write path and OSD selection values;
- existing 5:4/1:1 behavior and menu navigation;
- text table language offsets and bank-aware reader path;
- output-window dispatch and its caller.

## 6. Output-window behavior

Library update47 records the user-confirmed output windows:
- 4:3 Full: HStart=0, HWidth=2048, VStart=0, VHeight=1536.
- 16:9 C: HStart=0, HWidth=2048, VStart=0, VHeight=1536.
- 16:9 L: HStart=1364, HWidth=684, VStart=0, VHeight=1536.
- 16:9 R: HStart=0, HWidth=2048, VStart=0, VHeight=1536.
- 5:4: HStart=64, HWidth=1920, VStart=0, VHeight=1536.

Earlier D design uses the existing output-window path (entry noted as common routine 0x7713). The current C-only candidate deliberately does not modify or reapply this output window.

The earlier D-specific v3 source has now been retrieved from branch `d-aspect-horizontal-v4-work` and statically reviewed:
- Hook A at B8:741A replaces `40 1A D0` with LJMP B8:7700.
- Hook B at B8:75C3 replaces `02 71 2C` with LJMP B8:770D.
- B8:7700 helper length 178 bytes; `APPLY_WINDOW` at B8:7713; `WRITE_WINDOW` at B8:775B.
- It saves/restores ACC, R0-R7, B, DPTR, PSW and stack around WRITE_WINDOW.
- It reads D9D4; mode 2 applies L output window only if XDATA DDE0=A5; mode 4 applies centered 5:4; Full/C/R and fallback use full 2048 window. VStart=0 and VHeight=1536 in all cases.
- Existing emulator tests against the archived D full dump passed for Full, C, L, L fallback, R, and 5:4; separate tests cover APPLY_WINDOW register/flag preservation and both carry paths at hook A.

This is D-specific static/emulator evidence, not physical validation on the current C-only image. Before reuse, the new candidate must verify the original hook bytes at 0x87000 and the DDE0 marker lifetime. No direct call to 0x7713 should be added to Stage B until caller ABI and marker timing are tested in the integrated helper.

## 7. OSD label/text path

The previous D v3 text implementation uses five wrappers at B8:7800, 7814, 7828, 783C, and 7850, with 12-language label data at B8:7880..79DB (348 bytes). The five text IDs are 0x5B..0x5F and the lookup redirects are in bank2 sector 0x28000.

Important ABI correction: D8C0 is a memory-space selector, not a bank selector. A wrapper setting D8C0=08 cannot by itself make B0:13F3 read bank8 data; the bank-aware reader path from the isolated OSD patch is required. That patch uses the B2:9B37 redirect/B2:FFCE wrapper and B8:7A00 reader. The old v3 text-wrapper unit test only stubs the dispatcher to B2:8794; it does not exercise the real bank-aware read path or actual renderer end-to-end.

The user previously applied and rolled back the isolated OSD reader patch and reported no visible OSD change. Since that test did not include a new L/R label table in the C-only physical image, it does not prove the new label path works or fails. Treat the actual text lookup route as unresolved until real D dispatch and glyph rendering are covered.

## 8. Required implementation/test gates

## 7. Required implementation/test gates

1. Audit the D menu write path and D output-window call path against pinned D full dump and currently installed code.
2. Implement Stage-A exact timing/port/mode gating and all eight marker cases.
3. Implement Stage-B signed HStart corrections and verify every shadow plus full caller-context preservation.
4. Ensure L/R output-window changes are independent of input crop and do not modify vertical geometry.
5. Add OSD label/reader modifications only after exact strings, language offsets, and bank dispatch are verified. Keep OSD reapply isolated from video core until ABI is proven.
6. Add instruction-level tests for all eight cases, unsupported timings, USB-C L/R rejection, Full/5:4 pass-through, marker clearing, native context preservation, and output-window selection.
7. Builder must prove exact C-only ORIG hashes, allowlist changed sectors/ranges, and provide rollback sector images.
8. Full repository tests and CI candidate build must pass before any physical request.

## 8. Exclusions

- No PC 1080p EDID change in this feature. That issue remains separately unverified.
- No changes to vertical geometry, framebuffer, or vertical scaling.
- No reuse of old candidate artifacts as flash-ready images.
- No flash write until a separately reviewed candidate receives explicit user authorization.


## 9. Candidate implementation v1 (2026-12-22)

A separate implementation branch `d-e030-lr-extension-candidate-20261222` now contains a six-sector review candidate.

- Stage-A B8:8000: 235 assembled bytes, markers 1..8, port/mode/timing gating, R6/R7 preservation, DDE0=A5/DDE1=marker persistent state.
- Stage-B B5:FEF4: 225 assembled bytes, signed corrections (+320,0,-320,+320 / +240,0,-240,+240), DCF5 and live VGIP synchronization, persistent DDE0/DDE1 cleared on pass-through.
- Output hook B8:7700: 178 bytes; hooks B8:741A and B8:75C3; mode2+valid marker L window, mode4 5:4 window, other modes full.
- Text wrappers B8:7800: 100 bytes; 12-language labels B8:7880..79DB: 348 bytes.
- Bank8 reader B8:7A00: 18 bytes; bank2 wrapper B2:FFCE: 48 bytes; lookup redirects for IDs 0x5B..0x5F.
- Six sectors: 0x2F000, 0x87000, 0x5F000, 0x88000, 0x28000, 0x29000.
- No OSD reapply hook; after changing mode, input timing refresh/reconnect is required.

The HDMI native HStart model uses original input width W/8 (WQHD 320, 1080p 240) before Stage-B correction. This is required to realize the update47 absolute input HStart targets: C=320/240, L=0, R=640/480. The 1080p native HDMI displacement is still extrapolated and requires physical calibration. The C-only test's former use of cropped output width/8 was corrected to original input width/8; this is a test-model correction, not a new physical measurement. User's C-only hardware report confirms aspect ratio but did not independently measure exact pixel-center alignment.

The first CI attempt assembled Stage-A and found a Stage-B conditional branch 131 bytes away, beyond the 8051 relative branch range. A local trampoline was added. A subsequent source-level size/range audit reports Stage-A 235 bytes and Stage-B 225 bytes, with no relative branch out of range. Full repository CI and builder have not yet completed after this correction; do not claim candidate validation PASS until the actual test/build workflow completes.



## 10. CI and builder verification after v1 fixes (2026-12-22)

Candidate branch head: `8d888375fc3d9fbd32aced65ccd4c6be807b8497`.

- Fixed missing `stage_a_span` / `stage_b_span` assignments in the six-sector builder.
- CI exposed that `asm8051_subset.py` sized immediate ADD/ADDC but did not encode them. Added standard 8051 encodings `ADD A,#imm` (0x24) and `ADDC A,#imm` (0x34).
- Full repository unittest suite: **301 tests PASS**.
- Candidate workflow: PASS. All seven helper/data lengths checked; exact C-only baseline sectors regenerated; pinned D dump and sector preconditions matched; only six declared sectors and allowlisted byte ranges changed; six-sector artifact uploaded.
- Artifact: `D-E030-HDMI-LR-extension-NOT-FLASHED`, ID `17530021034`, ZIP SHA256 `63b5d4f6eac2aac21f8c94c5d15d2e89dfc64aba81c1488c55d41dd0fecc1f9a`, size 29,631 bytes, expires 2027-03-22.
- Workflow run: `51018552257`; full tests workflow run: `51018551942`.

Final six-sector ORIG -> NEW SHA256:
| Sector | ORIG | NEW |
|---|---|---|
| 0x2F000 | `ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87` | `0c2f94e708611bb9de2092d77560af65598d130f66cab451c984208451ff6127` |
| 0x87000 | `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4` | `ea2fd66a26462a0518386988f9cbb428c6659958f6b7f08730c99e49d0ad2b26` |
| 0x5F000 | `cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2` | `43b753f662c3a5e6f8f6d14f006e7ee31122988a8ed6443cb0cdd225d90fe732` |
| 0x88000 | `e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8` | `6d19e3fcd7fd7104bbb14eb8eb9d6a9d9451ef3f86e7dbbd292db0bc15223671` |
| 0x28000 | `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90` | `c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5` |
| 0x29000 | `704340686865c242e09c846213547bc1489c404c4f0dad2061f53ce4c77321f0` | `f96de267974bf0c3ddce7bf87e9a7581e47427a0bfa7872785509583ab208450` |

This is software/build verification only. The artifact remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`. No physical write has occurred for the L/R extension.


## 11. Integrated marker lifetime and XDATA scratch audit (2026-12-22)

- Added `TestLRIntegratedMarkerFlow`: Stage-A WQHD/1080p HDMI L cases produce markers 3/7 and DDE0=A5/DDE1=marker; Stage-B consumes IRAM 0x45 but retains DDE0/DDE1; the real D-specific bank8 output hook then selects the L output window (1364,684,0,1536).
- This is a staged emulator handoff test: Stage-A, Stage-B and output-hook harnesses use separate CPU instances with the persistent XDATA values explicitly passed between them. It validates marker contract, not a cycle-accurate full-firmware call chain or scaler hardware.
- Full suite after this addition: **302 tests PASS**; both repository tests workflow and candidate build workflow PASS.
- A direct-byte scan of the pinned 1 MiB D full dump found no `90 DD E0` or `90 DD E1` sequences (MOV DPTR,#DDE0/DDE1) in any bank. This reduces the likelihood of a direct-literal collision with the chosen persistent marker bytes. It does not prove that no indirect pointer or runtime alias can ever address these XDATA locations.
- Current branch head: `3154736d9daad1ae762f6c288a1060c50dd76806`.
- Latest artifact: ID `17529377582`, SHA256 `c0834a78949875de00643fa8cb57e17800a38dccd0e108014bf82711ef1ac6ed`, 29,631 bytes, expires 2027-03-22.
- Artifact remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`. Physical L/R behavior remains untested.


## 11. Integrated marker lifetime and XDATA scratch audit (2026-12-22)

- Added `TestLRIntegratedMarkerFlow`: Stage-A WQHD/1080p HDMI L cases produce markers 3/7 and DDE0=A5/DDE1=marker; Stage-B consumes IRAM 0x45 but retains DDE0/DDE1; the real D-specific bank8 output hook then selects L output window (1364,684,0,1536).
- This is a staged emulator handoff test: Stage-A, Stage-B and output-hook harnesses use separate CPU instances with persistent XDATA values explicitly passed between them. It validates marker contract, not a cycle-accurate full-firmware call chain or scaler hardware.
- Full suite after this addition: **302 tests PASS**; both repository tests workflow and candidate build workflow PASS.
- A direct-byte scan of the pinned 1 MiB D full dump found no `90 DD E0` or `90 DD E1` sequences (MOV DPTR,#DDE0/DDE1) in any bank. This reduces the likelihood of a direct-literal collision with the chosen persistent marker bytes. It does not prove that no indirect pointer or runtime alias can ever address these XDATA locations.
- Current branch head: `3154736d9daad1ae762f6c288a1060c50dd76806`.
- Latest artifact: ID `17529377582`, SHA256 `c0834a78949875de00643fa8cb57e17800a38dccd0e108014bf82711ef1ac6ed`, 29,631 bytes, expires 2027-03-22.
- Artifact remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`. Physical L/R behavior remains untested.


## 12. OSD label dispatch redesign and final candidate v1.1 (2026-12-22)

A stronger real-bank integration test exposed that the first bank8 text-wrapper prototype did not establish a valid tail-call path through the bank selector routines. That prototype and its artifacts are superseded; it must not be flashed.

### Corrected implementation

- Replaced five bank2 lookup hooks with `MOV DPTR,#B8_label; LJMP B2:FFA0`.
- Added shared `bank2_text_dispatch_wrapper.asm` at B2:FFA0 (24 bytes). It saves DPL/DPH on stack, sets D8C0=08 and D8C1:C2 to the bank8 label pointer, restores stack, then tail-jumps to native B2:8794 renderer.
- Kept label bytes at B8:7880..79DB (348 bytes), bank8 MOVC helper at B8:7A00 (18 bytes), and bank2 reader wrapper at B2:FFCE (48 bytes).
- The old `aspect_text_wrappers_v3.asm` bank8 prototype is marked DEPRECATED and is not assembled or included in the flashable artifact.
- New text hook patch addresses remain B2:8710, 871D, 872A, 8736, 8742. All five point to B2:FFA0 with their respective bank8 label pointer.

### Integration validation

- New test exercises actual bank2 lookup hook -> B2:FFA0 descriptor wrapper -> B2:8794 renderer stub, for all five labels.
- It then invokes the actual B2:9B37 reader path, bank2:FFCE wrapper, and B8:7A00 MOVC helper to read each selected label's first byte from bank8.
- Full repository suite: **303 tests PASS**.
- Candidate build workflow: SUCCESS. Six-sector allowlist, code cave preconditions, current C-only baseline and pinned D dump checks all PASS.
- This validates bank selection, descriptor pointer setup, reader path and stack balance in the emulator. The renderer body itself is stubbed in the text-hook test; full visual OSD rendering remains a physical validation item.

### Current v1.1 artifact

- Workflow run: `51020909414`; tests run: `51020909126`.
- Artifact ID: `17531037473`.
- ZIP SHA256: `2b4ae7afa157b0507455138c43ea97b0d3d3e90a0e91a2cff228d54312fbf40f`.
- Size: 29,653 bytes; expires 2027-03-22.
- Status remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.

Current six-sector ORIG -> NEW SHA256:
| Sector | ORIG | NEW |
|---|---|---|
| 0x2F000 | `ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87` | `b8644c822879f496419e81b56428cf28e144983a5e5988c1a3b88afd75f8c7e3` |
| 0x87000 | `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4` | `e0126b03390701a2b8e15d9baf5c3c5a527d02851082bf5dc22868704652aa78` |
| 0x5F000 | `cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2` | `43b753f662c3a5e6f8f6d14f006e7ee31122988a8ed6443cb0cdd225d90fe732` |
| 0x88000 | `e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8` | `6d19e3fcd7fd7104bbb14eb8eb9d6a9d9451ef3f86e7dbbd292db0bc15223671` |
| 0x28000 | `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90` | `1176b8dcdfc9151a5ca2aff5dffdf0cdcf46caf277994b0053e4c88a8561dadf` |
| 0x29000 | `704340686865c242e09c846213547bc1489c404c4f0dad2061f53ce4c77321f0` | `f96de267974bf0c3ddce7bf87e9a7581e47427a0bfa7872785509583ab208450` |

All earlier v1 artifacts using B8:7800 text wrappers are superseded. Use only artifact `17531037473` if a later physical write is separately authorized.


## 13. patch-set write-order / rollback audit and final manifest (2026-12-22)

- Reviewed `tools/rtd_isp_write.py` patch-set path.
- Preflight reads all six sectors before unprotect/write. A sector must match ORIG, NEW, or an interrupted ORIG/NEW erase-program state; any other state aborts before writing.
- Writer order is `fills_only(new,orig)` first, then ascending sector address. Builder now computes the same order and records it in manifest: **0x2F000, 0x28000, 0x29000, 0x5F000, 0x87000, 0x88000**. Only 0x2F000 is fill-only (all changed bytes were FF).
- On write/verify failure, writer attempts ORIG restore for the failed sector and every sector written in that invocation, newest first. If any restore fails, it keeps ISP mode and does not restart MCU. Otherwise it restores SR1/SR2/WP and resumes MCU.
- Already-NEW sectors are skipped during preflight; if the board is already partially NEW from an earlier run, the command continues from that state. The rollback scope is sectors written in the current invocation, not pre-existing NEW sectors. This is the intended resume behavior; verify current state before retrying after an interrupted operation.
- Manifest now includes explicit write-order policy, preflight rule, and failure/rollback behavior. Artifact README warns of the six-sector sequence and ISP recovery behavior.
- Full suite: **303 tests PASS** (run `51021566382`). Candidate build: SUCCESS (run `51021566270`).
- Final artifact: ID `17531741416`, SHA256 `877ec34a2d7d1140ff136d0ce06254e6808abfa318684356f273e3c1648bbca1`, size 30,238 bytes, expires 2027-03-22.
- Tested code and builder branch head: `a124e57f371fd62fd1b28dfb3bbb5ddc3e67c17c`.
- Status remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`; no physical L/R write occurred.
