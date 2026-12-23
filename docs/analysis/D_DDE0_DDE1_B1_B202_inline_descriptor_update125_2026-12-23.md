# DDE0/DDE1 marker audit — B1 B202 test expectation correction update125

日付: 2026-12-23
対象: D基板 B1:584F → B4:B202 → B1:812E → B4:B202 runtime path
branch: `d-e030-lr-geometry-only-clean-20261222`
実行されたuser runner HEAD: `33aafebc9b43cb72cc5fc86f0d05c4ba008da111`
test correction commit: `441a990e8d3c2440da402b4c4838b44397d8afc0`
基準firmware: `readback_D_full_20261219/current_D_full_20261219.bin`
SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## 1. update124 user-run result

User executed consolidated runner:
- RC=1, PASSED=25, FAILED=1.
- B1 test no longer runaway; it reached B4:B202 twice.
- First entry registers: `(31,49,0,0,0,0,0,0)`; previous test's calculated R5:R6 value was `0x0000`.
- Second entry registers: `(31,0,0,0,0,0,2,64)`; previous test's calculated R5:R6 value was `0x0002`.
- Both entries showed marker sentinels `(DDE0,DDE1)=(A5,5A)`.
- Captured marker writes: `[]`.
- Test failed only because it asserted first calculated R5:R6 was `0xDDE0`.

## 2. Root cause: B1:584F's LCALL 1829 has inline literal bytes

Current-D raw bytes at B1:584F sequence:
```asm
58B0  90 D8 C7       MOV DPTR,#D8C7
58B3  12 18 1D       LCALL 181D
58B6  90 D8 CB       MOV DPTR,#D8CB
58B9  12 18 29       LCALL 1829
58BC  00 00 00 0A    ; four inline data bytes, return continues at 58C0/58C2 per instruction stream
58C0  90 DA 01       MOV DPTR,#DA01
58C3  12 5F E4       LCALL 5FE4
58C6  12 06 DE       LCALL 06DE -> B4:B202
```
[Correction of exact offsets: the LCALL 1829 starts at 58B9; its return address is 58BC. The four embedded bytes are 58BC..58BF; following instruction starts at 58C0.]

B0:1829 raw sequence begins:
```asm
1829  A8 82       MOV R0,DPL
182B  85 83 F0    MOV B,DPH
182E  D0 83       POP DPH
1830  D0 82       POP DPL
1832  12 18 40    LCALL 1840
1835  12 18 40    LCALL 1840
1838  12 18 40    LCALL 1840
183B  12 18 40    LCALL 1840
183E  E4 73       CLR A; JMP @A+DPTR
```
B0:1840 is a byte-copy helper using `MOVC A,@A+DPTR`, DPTR increment, pointer/register exchanges, and `MOVX @DPTR,A`. The 1829 thunk uses the return address as source pointer and destination DPTR supplied by the caller, consuming four inline bytes and resuming after them. This is consistent with the exact caller sequence and will be checked by the updated runtime test's XDATA write trace.

Therefore B1:584F does **not** load D8CB..D8CE into R4..R7. It emits an inline four-byte literal `00 00 00 0A` into XDATA D8CB..D8CE. The previous test pre-seeded D8CB..D8CE with `00 DD E0 00`, but that seed is overwritten before B202 is called. The expected `R5:R6=0xDDE0` was impossible for this execution.

## 3. Second correction: R5:R6 is not a B202 XDATA base

B4:B202 decomp shows a geometry/rectangle descriptor routine working with fixed XDATA structure addresses D8C3..D8E8:
- `FUN_CODE_e240/e234/e245` are byte readers returning `XDATA[param+3]`.
- `FUN_CODE_e239` reads `XDATA[param+2]`.
- `FUN_CODE_181D` writes four bytes to a supplied XDATA structure address.
- Explicit structure writes include D8CF, D8DB, D8DF, D8D7, D8E8.
- `FUN_CODE_e280` calls common geometry helper 1937 with register arguments.
Thus the captured R5:R6 pair at B202 entry is ordinary live register state, not established as an XDATA pointer/base. The old test field name `base` and its assertion are invalid and have been removed. Do not interpret 0x0000/0x0002 as a marker pointer range.

## 4. update125 test correction

Commit `441a990e8d3c2440da402b4c4838b44397d8afc0` changes `tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py`:
- Remove artificial D8CB..CE pre-seed.
- Capture D8C3..CE and D8CB..CE at each B202 entry.
- Capture and print all writes to D8CB..CE.
- Assert first B202 entry sees inline literal `00 00 00 0A`.
- Assert the first four writes to D8CB..CE are exactly `00,00,00,0A`.
- Assert DDE0/DDE1 sentinels remain A5/5A at both B202 entries and no writes to either marker were captured.
- Remove the incorrect assertion that R5:R6 equals DDE0.

This corrected test has NOT yet been user-run. Do not mark it PASS.

## 5. Current safety assessment

[User-run emulator observation]
- B1:584F → B202 and B1:812E → B202 were both reached.
- DDE0/DDE1 sentinels remained A5/5A at both entry snapshots.
- No DDE0/DDE1 writes were captured in that run.

[Static analysis]
- B1:584F's inline literal overwrites the test's attempted DDE0 seed at D8CB..CE before the first B202 call.
- R5:R6 at B202 entry is not a proven pointer/base and cannot be used for a safety claim.
- B202 is a fixed-structure geometry/rectangle routine centered on D8C3..D8E8; helper 1937 and all indirect/dynamic write effects still require complete bounds/reachability audit.

[Open]
- Corrected update125 runtime test result.
- Full B202/helper-1937 dynamic write bounds.
- Other B202 callers and indirect pointer writers.
- Global DDE0/DDE1 marker safety remains **OPEN**.

No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
