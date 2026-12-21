# D-board final multi-resolution candidate review (2026-12-21)

## Purpose and decision

This review consolidates the verified D-board state and the final eight-case horizontal-crop scope. It explicitly separates physical evidence, D-specific static evidence, emulator coverage, upstream reference material, and superseded exploratory work.

The active development branch is `d-e030-multires-final-scope-20261221`. The v1 twelve-case candidate and the ScalerDebug/DDC snapshot detour are not active development paths.

## Evidence priority

1. **Physical D-board readback and display results** — highest authority for the actual target board.
   - 2026-12-20 D WQHD+320 write/display report: HDMI and USB-C both accept 2560x1440; the existing +320 path places USB-C at source x=320..2240 and HDMI at x=640..2560.
   - 2026-12-21 user-run restoration: all four sectors changed by temporary instrumentation independently read back to their pre-instrumentation hashes.
2. **D-specific full readback and current-image code path** — use the 2026-12-19 D full dump and the D-specific bank/thunk fingerprints, not generic/default-branch decompilation.
3. **D-specific patch sources, tests, and build artifact** — validate exact call sites, geometry, marker handling, sector boundaries, and changed-byte allowlists.
4. **A-board hardware evidence** — supports the 1920x1080 center-crop primitive (+240 horizontal start), but does not replace final D-board validation.
5. **Reference repository `patapovich/pcb800869-rtd2556vd`** — use for conceptual patterns and existing getter conventions only. Its offsets/build are not authoritative for D.
6. **Historical exploratory branches** — DDC/ScalerDebug snapshot, DD03/R6 connector inference, old v4.1 path, and the twelve-case v1 candidate are historical/superseded. They are not prerequisites for the current implementation and must not be reopened absent new contradictory evidence.

## Exact physical D-board baseline

The board is back at the pre-instrumentation **WQHD+320 six-sector firmware**. The temporary four-sector instrumentation is removed.

### WQHD+320 firmware sectors

| Sector | Post-write SHA-256 | Role |
|---|---|---|
| `0x25000` | `bd9de8310070b4d0bea6b67da28ac1ccb1f171a6c7d0034cbe2650891b48aa52` | HDMI + USB-C WQHD EDIDs |
| `0x30000` | `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6` | B3:04AA dispatch to B5:FEF4 Stage-B helper |
| `0x3E000` | `2e9900a73ce96eccf459c35a456707d32dfe9076774ee541fbd11da505f0979d` | E043 -> FFDD preserving wrapper |
| `0x3F000` | `5a974c600ea2ed6a104f29c7e0bb19d216e55608af2754bc74a3ada86e426fe1` | B3:FFDD wrapper |
| `0x5F000` | `c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855` | B5:FEF4 Stage-B HStart helper |
| `0x88000` | `33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0` | B8:8000 Stage-A width helper |

The 2026-12-21 restore runner independently verified `0x5F000` and `0x88000` against the two hashes above. The instrumentation-only sectors were also restored and independently verified:

- `0x7D000`: `57f1381d5ab2aa471d2b78c3f649944b9bc70660c03c10b541a37544b36c04ed`
- `0x7F000`: `10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7`

The other four WQHD+320 sectors (`0x25000`, `0x30000`, `0x3E000`, `0x3F000`) were not touched by the temporary instrumentation. The final candidate does not modify EDID sector `0x25000`.

### User restoration result

The user executed `tools/restore_D_WQHD_plus320.sh`. The final output reported PASS for all four sectors and:

`SUCCESS: temporary instrumentation removed; four sectors match the pre-instrumentation WQHD +320 hashes.`

The temporary snapshot was invalid and is no longer a development dependency.

## Final functional scope

Exactly eight input/source cases:

| Input | Mode | Input window |
|---|---|---|
| USB-C 2560x1440 | C | x=320, width=1920 |
| USB-C 1920x1080 | C | x=240, width=1440 |
| HDMI 2560x1440 | C | x=320, width=1920 |
| HDMI 2560x1440 | L | x=0, width=640 |
| HDMI 2560x1440 | R | x=640, width=1920 |
| HDMI 1920x1080 | C | x=240, width=1440 |
| HDMI 1920x1080 | L | x=0, width=480 |
| HDMI 1920x1080 | R | x=480, width=1440 |

- C and R use the full 2048-pixel output window.
- L uses the existing 1:3 composition window: output x=1364, width=684.
- 5:4 remains an output-window mode; it is not an input-crop mode.
- 720p input crop and 5:4 input crop are excluded.
- No vertical crop, vertical resampling, framebuffer, or vertical scaling is used.

## D-specific input-source detection

The active-input path is the existing D common thunk:

- Entry: `B1:0312`
- Fingerprint: `90 F8 C9 02 02 04`
- Target: `B2:F8C9`
- Return: `R7=3` for USB-C, `R7=4` for HDMI.

The upstream reference `patches/input_icon.asm` uses `LCALL 0x0312` and the same R7 values. The D-specific snapshot test also fingerprints the D thunk. `D9D0` is a menu-selection index and is not used as a substitute for the active connector.

The final Stage-A and OSD-reapply helpers call the getter. The OSD helper preserves its previous-crop flag across the banked call and reads mode/timing after the getter, so it does not depend on undocumented preservation of scratch registers.

## HStart calibration and limits

The Stage-B table applies signed corrections relative to the A8E6-derived active-path baseline:

| Marker | Case | Stage-B correction |
|---:|---|---:|
| 1 | USB-C WQHD C | +320 |
| 2 | HDMI WQHD C | 0 |
| 3 | HDMI WQHD L | -320 |
| 4 | HDMI WQHD R | +320 |
| 5 | USB-C 1080p C | +240 |
| 6 | HDMI 1080p C | 0 |
| 7 | HDMI 1080p L | -240 |
| 8 | HDMI 1080p R | +240 |

The WQHD effective HDMI displacement of +320 is directly observed on D. The 1080p +240 HDMI displacement is the proportional W/8 model; it is not a direct D-board measurement. A-board 1080p center-crop evidence validates the crop primitive, but final D-panel validation must confirm this HDMI path calibration. If adjustment is needed, the first and only calibration target is the Stage-B offset table; do not reopen the DDC snapshot investigation.

## Candidate build and verification

- Branch: `d-e030-multires-final-scope-20261221`
- Build commit: `ca758380c0761459888de3184d2794b1b47e3f76`
- Repository test workflow: run `50773138265`, **281 tests passed**.
- Candidate build workflow: run `50773138054`, success.
- Artifact: `D-E030-multires-crop-v2-final-NOT-FLASHED`, ID `17426305047`.
- Artifact SHA-256: `e7d44f488c7dfa46a441e8c2ea7e4d8544c10ff74c9f02ddec5b899b6def410e`.
- Artifact expiry: `2027-03-21T09:45:44Z`.
- Manifest status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.

The candidate contains five sector pairs only:

| Sector | Changed bytes | New SHA-256 |
|---|---:|---|
| `0x00000` | 3 | `1e18fdba167f449a607fb2d0e8a89f1236e23b70acd5b17856d348c16ca35c2c` |
| `0x28000` | 30 | `c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5` |
| `0x5F000` | 160 | `982d08755e672e179a7a19ada12eea80d6c0459679a39bbbddc751bcbb9368d7` |
| `0x87000` | 573 | `a16977166e1620e957b843bf65727947602cae4e77a839869979603517cda8bc` |
| `0x88000` | 1036 | `89ebb2051a1bf6aaef081a1dc4528dc47e8d97bfdaa3bf43ef874635144458ff` |

The candidate does not modify `0x25000`, `0x30000`, `0x3E000`, or `0x3F000`. No combined flash image was created. No flash was performed or authorized.

The apparent equality between the candidate's `0x00000` original hash and the WQHD baseline `0x30000` hash is not an offset mix-up: the pinned 2026-12-19 full dump independently gives `0x00000=e185...`; the pre-WQHD `0x30000` sector differs from `0x00000` at only two bytes, and the WQHD patch changes those two B3:04AA bytes so its post-write hash becomes the same. The final candidate's `0x00000` original sector matches the full dump.

## Active priorities

1. Keep the restored WQHD+320 firmware as the physical baseline.
2. Preserve the passing eight-case candidate and its exact sector hashes.
3. Perform one final D-board flash/verification only after explicit authorization.
4. Validate the eight cases on the panel, with particular attention to the modeled 1080p HDMI +240 calibration.
5. If required, adjust only Stage-B HStart values, rerun the full test/build workflow, and regenerate the artifact.

Do not resume the DDC/ScalerDebug snapshot path, DD03/R6 connector inference, or the superseded twelve-case candidate as prerequisites.
