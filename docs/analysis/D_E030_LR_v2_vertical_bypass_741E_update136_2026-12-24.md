# D E030 L/R v2 — native vertical-path bypass and B8:741E correction (update136)

Date: 2026-12-24  
Branch: `d-e030-lr-postmenu-output-v2-20261224`  
Base HEAD: `7836ed3f20fe8a303735c785b862e798827991d9`

## Native aspect control flow

D B8:7400 calls B8:743B. At B8:741A, carry set takes the early path B8:7436 -> B8:712C. Carry clear continues at B8:741E and then enters B8:7036 and B8:75C0/75C7. The native path contains stock aspect handling that can rewrite vertical output geometry. D9D4 values 2/3/4 are interpreted by native firmware as stock 16:9 / 5:4 / 1:1 modes, while this project repurposes them as custom L/R/5:4 horizontal-only modes.

The v2 output leaf therefore:
- writes only DA29/DA2B horizontal output registers;
- preserves incoming carry for modes 0/1;
- returns carry set for custom modes 2/3/4.

At B8:741A this selects the existing early exit 7436 -> 712C and bypasses stock 7036/75C0 vertical aspect handling. Modes 0/1 keep the original carry-dependent path. B8:75C3 remains patched for paths that reach the post-75C7 continuation.

## B8:741A continuation correction

Original bytes at B8:741A are `40 1A D0 F0 D0 E0 ...`:
- 741A: `JC +0x1A` -> 7436.
- 741C..741D: `POP B` (`D0 F0`).
- 741E: next instruction `POP ACC` (`D0 E0`).

The earlier helper used `LJMP 741D` on carry-clear. That targets the operand byte `F0`, not an instruction boundary; F0 is `MOVX @DPTR,A` and could cause an unintended XDATA write. The v2 helper uses `LJMP 741E`. Builder and runtime tests pin the four original bytes, the continuation bytes, and reject stray XDATA writes.

## Test coverage added

- Direct output leaf tests cover horizontal window values and carry behavior for modes 0–4.
- Both B8 output hook wrappers are exercised, including carry-clear continuation at 741E and custom-mode early exit.
- Full path test exercises F15F -> F8C0 -> DBF3 -> 04B0 -> B2:FEA4 -> B2:0DF8/B5:C1AB -> B2:0DFE/B8:8200 -> B3:DC56.
- Custom-mode tests assert B8:7036, B8:75C0 and B8:75C7 are bypassed and DBF3 full-height vertical registers remain unchanged.
- Builder regression verifies the four-sector plan and manifest.
- Added `SETB C` support to the 8051 subset assembler.

## D0F7 CDD9 test correction

The three failures in the update134 local log came from starting the test at B3:D0F7 and omitting the real caller B3:9CB8. B3:9CB8 sets DC9B state, sets R7=4 and calls D0F7. The test now starts at 9CB8 and pins the caller bytes. Its stop point after E28A returns but before D0F7 returns leaves the extra 9CB8->D0F7 frame, so expected SP is 0x57.

## Safety and remaining work

Planned sectors remain 0x20000, 0x5F000, 0x87000 and 0x88000. Sector 0x00000 is excluded. EDID 0x25000, OSD strings/lookups/reader and vertical geometry are excluded.

DDE0/DDE1 global writer safety remains OPEN, particularly the production B202 computed descriptor path. The corrected tests have not yet been run locally; GitHub Actions has not provided a usable runner. Only source-level assembly and relative-branch range checks have been completed. No flashable artifact has been generated, no flash write performed or authorized.
