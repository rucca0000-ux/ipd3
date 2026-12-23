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
58B8  90 D8 C7       MOV DPTR,#D8C7
58BB  12 18 1D       LCALL 181D
58BE  90 D8 CB       MOV DPTR,#D8CB
58C1  12 18 29       LCALL 1829
58C4  00 00 00 0A    ; four inline data bytes
58C8  90 DA 01       MOV DPTR,#DA01
58CB  12 5F E4       LCALL 5FE4
58CE  12 06 DE       LCALL 06DE -> B4:B202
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
- B202 is a fixed-structure geometry/rectangle routine. The subsequent raw audit traced its writer helpers to fixed destinations within D8C3..D8EF; see §6. Runtime confirmation of the actual body branch remains pending.

[Open]
- Corrected update125 runtime test result.
- Corrected runtime confirmation of B202 body branch and actual structure writes.
- Other B202 callers and indirect pointer writers.
- Global DDE0/DDE1 marker safety remains **OPEN**.

No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.

## 6. B4:B202本体・helperのXDATA writer bounds（static raw audit）

追加でcurrent D full dumpのB4:B202と関連helperをraw byteで追跡した。

### 6.1 read/write helperの実体

- B4:E234 raw `E0 FC A3 E0 FD A3 E0 FE A3 E0 FF 22`: 現在DPTRから4 byteを読み、R4..R7へ格納するread helper。
- B4:E239 raw `A3 E0 FE A3 E0 FF 22`: DPTRを進めて後続byteを読むread helper。
- B4:E297 raw begins `12 18 1D`: 現在DPTRを維持したままB0:181Dへtail/callし、R4..R7の4 byteをXDATAへ書くwriter wrapper。B202側は呼出し前にDPTRをD8C3/D8C7/D8D3/D8D7等へ設定。
- B4:E25E raw `... 02 18 1D`: register arithmetic後にB0:181Dへtail-jumpするwriter wrapper。B202側がDPTRをD8DBへ設定してから呼ぶ。
- B4:E287 raw `90 D8 E3 02 18 1D`: DPTR=D8E3を設定して4-byte writerへtail-jump。
- B4:E280 raw `AD 03 AC 02 02 19 37`: R2/R3を算術helperの入力へ移してB0:1937へtail-jump。B0:1937 raw routineは算術処理で、XDATA MOVX writerを含まない。
- B4:E28DはR4..R7をR0..R3へ移すだけでXDATA writerではない。
- B4:D693はDPTR=D8ECでB0:1829を呼び、直後のinline bytes `00 00 00 00`をD8EC..D8EFへ書く。その後もDPTR=D8ECでB0:181Dを呼び、D8E8/D8E3/D8E7等の固定領域をread/updateする。D8E7のMOVX writeもDPTRを明示的にD8E7へ設定した後の1-byte write。
- B0:1657、B0:170C、B0:171D、B0:1744、B4:15CCは確認した範囲では算術/比較/shift helperであり、XDATA writerではない。

### 6.2 B202 writer destination

B4:B202 raw codeでは、writer helperを呼ぶ前にDPTRへ固定値を設定している。確認できた4-byte write先:
- D8C3 / D8C7 / D8D3 / D8D7（E297経由）
- D8CF / D8DB / D8DF（181DまたはE25E経由）
- D8E3..D8E6（E287経由）
- D8E8..D8EB（B202内の181D経由）
- D8EC..D8EF（D693内の1829 inline literalおよび181D）
- D8E7（D693内の1-byte MOVX update）

これらの構造体領域はD8C3..D8EFに収まり、DDE0/DDE1とは重ならない。B202内でR5:R6をXDATA pointerとして使う根拠はなく、今回のB1 captureで表示された0000/0002は単なるregister snapshotである。

### 6.3 適用範囲

このstatic boundはcurrent D full dumpのB4:B202本体と上記helperの呼出し先についての解析である。B202に到達する全callerの入力状態・別のindirect writer・他bankの別ルートまで含めたglobal proofではない。B1 corrected runtime testでB202 bodyの実行PC、D8C3..D8EC writes、marker writesを同時に取得するよう追加instrumentationを入れた（commit `e14cc5e214258780a4618ed6faab0ecce79fc435`）。そのtestは未実行。

## 7. Prior B3/E030 test "base" assertions also withdrawn

The same semantic error existed in the earlier `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py`:
- B3 caller test named its R5:R6 snapshot a "B202 base" and asserted 0x1000/0x2000.
- E030 test derived `final_base` from D8D0:D8D1 within the D8CF..D8D2 descriptor and compared it against DDE0/DDE1.

After tracing B4:B202, neither value is established as an XDATA pointer. R5:R6 is just the live register pair at B202 entry. D8D0:D8D1 are fields within the fixed D8CF..D8D2 geometry descriptor; no evidence shows they are dereferenced as an XDATA address. These pointer/base comparisons were invalid and have been removed.

Test correction commits:
- `7c5a8b65c81350c806ff200cacdd937b798b70d2`: rename the B3 check to expected R5:R6 register-state characterization; remove final_base and DDE comparison assertions.
- `2ee972255acbccdd21f7ac09343b2deff7811384`: tidy diagnostic output.

The 0x1000/0x2000 register snapshots remain useful for characterizing the four B3 callsites, but they are not safety bounds for XDATA writes. The D8CF..D8D2 values remain descriptor output only. Marker safety evidence comes from actual XDATA write destinations and static writer DPTR provenance, not numerical coincidence with these fields.
