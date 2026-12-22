# D基板 CDD9 / B0:07DA 呼出し候補棚卸し

日付: 2026-12-22
対象: D / pinned full readback 2026-12-19
Branch: d-e030-lr-geometry-only-clean-20261222
基準commit: b0e6867d379324e6b610f13b7b504f20d825737c
full dump SHA256: 99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1

## 1. 目的と方法

B0:07DA は common 024C 経由で B7:CDD9 を呼ぶ。現行full dumpをbank 0..8に分け、各bankでraw byte sequence `12 07 DA` (LCALL B0:07DA) を検索した。27箇所の候補が見つかった。候補の周辺命令と current-D Ghidra function exportを照合し、関数開始位置を対応付けた。

これはraw pattern inventoryである。機械語の可変長命令列に対する単純検索なので、27件すべてを独立した到達可能callsiteと断定しない。以下の一覧はfunction exportと周辺命令が整合した候補であり、各callsiteの全caller path/実行時引数/descriptor last-writerの確認は継続中。

## 2. raw callsite候補一覧

| Bank:PC | containing function | 周辺で見える設定・注意 |
|---|---|---|
| B3:8EB5 | 8EB1 | R7=2A, R6=00を設定して07DA。R2/R3とmode/baseはcaller context依存。 |
| B3:B451 | B449 | R3=02, R2=00, R7=2A, R6=00。bound候補 0x0002。 |
| B3:D99B | D976 | 6C24(0xC0)後のfirst CDD9 call。R2/R3 setupは0x0001。D8D0/D8D1のlive base未証明。 |
| B3:D9BA | D976 | second CDD9 call。R2/R3 setupは0x0001、R7=C3/R6=02。 |
| B3:E2B0 | E28A | 6C24(0xC2)後のcall。R2/R3は同setup family。mode/baseの実行時由来を追加確認。 |
| B3:E88A | E877 | R2=00、R5=10、R7=2A、R6=00。R3/mode/baseはcontext依存。 |
| B3:F187 | F179 | R3=43、R5=0E、R7=2A、R6=00。R2/mode/baseはcaller context依存。 |
| B5:87FE | 87A9 | R2=00、R5=08、R7=60、R6=00。R3/mode/baseはfunction context。 |
| B5:8B2E | 8B26 | first call: args (0,3,0,24)。後続でmode=0, base=0x002Eを設定してsecond call。 |
| B5:8B4A | 8B26 | second call: mode=0、base descriptor 0x002E、args (0,1,0x42,0,0x24)。 |
| B5:8B50 | 8B4E | helper 8B4E calls 07DA(0x33); remaining args/context inherited. |
| B5:8B6A | 8B62 | args (0,2,0,0x2A); mode/base inherited. |
| B5:8B76 | 8B6E | args (0,2,0,0x2A); mode/base inherited. |
| B5:8B89 | 8B81 | args (0,2,0,0x2A); mode/base inherited. |
| B5:8F97 | 8F3E | base D8:AF and mode=1 were set earlier; args (1,0x17,0,0x33), bound candidate 0x0117. |
| B5:91CB | 91C3 | called from 8F3E after base D8:B0 setup; mode=1; args (0,1,0,0x33), bound candidate 0x0001. |
| B5:A11D | A104 | mode=0, base descriptor 0x003A; args (0,1,0x27,0,0x2A). |
| B5:CD5F | CD39 | mode=0, base descriptor 0x002B; args (0,2,0x0B,0,0x2A). |
| B5:DD4E | DD35 | mode=0, base 0x002B; args (0,3,3,0,0x33). |
| B5:DD69 | DD35 | mode=0, base 0x002E; args (0,3,0,0,0x33). |
| B5:DE7F | DE4D | mode=0 path; args (3,0,0x30). |
| B5:DE9F | DE9D | mode=0 path; args (0x30); mode/base inherited from DE4D. |
| B5:EA4F | EA16 | mode=1, base D8:7F; args (0,1,param, D8:7C, D8:7D), bound candidate 0x0001. |
| B5:EC55 | EC30 | mode=0, base descriptor 0x002B; args (0,1,0x15,2,0xCD). |
| B8:4B4B | 4B1A | mode=0, base descriptor 0x002B; args (0,2,3,0,0x33). |
| B8:5F83 | 5F48 | mode=1, base D8:AA; args (0,2,param,D8:A7,D8:A8), bound candidate 0x0002. |
| B8:6221 | 61F2 | mode=1, base D8:85; args (0,1,0x28,0,0x2A), bound candidate 0x0001. |

## 3. CDD9 writer semantics confirmed from current raw body / C export

- CDD9 stores incoming R2/R3 into XDATA D8CD/D8CE (loop bound bytes).
- Each loop reloads D8CD/D8CE, compares the current offset D8D3:D8D4, and advances that 16-bit offset.
- It reads mode D8CF and base bytes D8D0/D8D1 before calling common B0:1432.
- The mode=1 path is XDATA writing; mode=0 is internal-RAM writing. Therefore mode must be established per call path, not inferred from the function's purpose.
- The XDATA destination is derived from the descriptor base plus the 16-bit offset. For safety, both the effective mode and the last writer of D8D0/D8D1 at the call boundary must be proven.

## 4. Preliminary bounded paths (not a global proof)

- B5:8F3E sets mode=1 and base D8:AF before its 0x0117 call; this nominal range ends at D9:C5 (inclusive if count=0x0117). The same function later sets D8:B0 and D8:B1 descriptors before 1-byte calls through 91C3 and subsequent processing. Exact interleaving and all nested calls still require path confirmation.
- B5:EA16 sets mode=1 and base D8:7F before a 1-byte call.
- B8:5F48 sets mode=1 and base D8:AA before a 2-byte call.
- B8:61F2 sets mode=1 and base D8:85 before a 1-byte call.
- Several other functions explicitly set mode=0, so those specific calls are not XDATA writes. Their caller-side mode initialization must still be confirmed where inherited.
- B3:D976 contains two 1-byte CDD9 calls, but neither call itself writes D8D0/D8D1. The runtime descriptor last-writer remains unresolved at those call boundaries.

None of the explicitly described small D8xx ranges approaches DDE0/DDE1. This does not establish global safety for inherited-mode/inherited-base paths or other dynamic writer families.

## 5. CDD9 emulator control test status

The user reran the corrected isolated test at branch commit b0e6867d379324e6b610f13b7b504f20d825737c:
- D976-style one-byte test: PASS.
- known-base one-byte range test: PASS.
- raw call setup/dispatch byte assertions: PASS.
- artificial R2=1/R3=0 (0x0100) control: ERROR at CE69 after 500,000 steps.

This control case is not a full D976 caller execution. Its failure must not be interpreted as proof of a firmware defect or as a passing bound test. A diagnostic change was committed afterward to report D8CD:D8CE, D8D3:D8D4, writer count and step count on runaway:
- diagnostic commit: cfbf9443fb719e40922759aaa351fe87110f9d4d

The diagnostic revision has not yet been run. No post-diagnostic test result is claimed.

## 6. Required next work

1. Rerun the diagnostic control case to capture counter state and writer count.
2. Trace all 27 candidate callsites from actual function entry/caller setup, including mode D8CF and descriptor D8D0/D8D1 provenance.
3. Resolve the two D976 calls and the E28A path first, then B5:8F3E nested paths.
4. Search additional indirect dispatches into CDD9 beyond raw direct 07DA patterns; preserve bank selection and common-dispatch semantics.
5. Audit all other dynamic XDATA writer families against DDE0/DDE1 and the marker's lifetime.
6. Keep marker safety OPEN until every reachable XDATA path is bounded or excluded.

## 7. Physical safety

No flash read or write was performed. D remains at the user-confirmed rollback/C-only baseline. No new flash write is authorized. OSD strings, lookup/reader, EDID 0x25000 and vertical geometry remain untouched.


## 8. Alternate dispatch-pattern scan

A second raw scan checked all nine bank images for:
- direct LCALL CDD9 (12 CD D9)
- direct LJMP CDD9 (02 CD D9)
- MOV DPTR,#CDD9 followed by LCALL common 024C
- MOV DPTR,#CDD9 followed by LJMP common 024C

Results:
- No direct LCALL CDD9 pattern found.
- No direct LJMP CDD9 pattern found.
- No MOV DPTR,#CDD9 + LCALL 024C pattern found.
- Exactly nine MOV DPTR,#CDD9 + LJMP 024C patterns found, one at B0:07DA through B8:07DA. These are the bank-local copies of the same 07DA thunk.
- The 27 LCALL 07DA candidates listed above are therefore the only direct raw call patterns found to these bank-local thunks in the pinned image.

Scope limitation: this exact-byte scan does not rule out computed DPTR dispatch to CDD9, modified target registers, indirect function tables, or calls assembled from different instruction sequences. Those remain part of the global audit.


## 9. Important reachability qualification for the former A6FB base candidate

The previously noted B2:A6FB byte sequence is inside the Ghidra function range B2:A6C9 (function size 0x261). The raw entry bytes at B2:A6C9 are:

C2 06 20 06 03 02 A9 29 ...

Interpretation:
- C2 06: CLR bit-address 0x06.
- 20 06 03: JB bit-address 0x06, relative +3.
- If bit 0x06 is clear, execution takes the following LJMP to B2:A929 and skips the block beginning at A6D1 (which contains A6FB).
- Therefore the A6FB setup (D8CF=1, D8D0=D8, D8D1=7C) is not reached on the ordinary no-interrupt path after the clear. It can only be reached if bit 0x06 becomes set between the CLR and JB, e.g. by an asynchronous/interrupt-side action; that possibility has not been resolved.

Ghidra's C export for A6C9 is only _0_6 = 0; return; and explicitly reports removal of an unreachable block at A6D1. The raw conditional sequence explains why that block was treated as unreachable in the static decompilation.

This supersedes treating B2:A6FB as an established live last-writer for D8D0/D8D1. It remains a candidate asynchronous path, not a proven normal-path descriptor setup. The D976 call-boundary base is therefore still unresolved.


## 10. Correction to the artificial 0x0100 control test

The 500,000-step runaway was caused by a test-fixture destination overlap, not by a demonstrated emulator instruction defect.

The original control case used base 0xD87C and bound 0x0100. Its destination range includes:
- D8CD at offset 0x51
- D8CE at offset 0x52

CDD9 itself stores and reloads its loop bound from D8CD:D8CE. The instrumented 1432 writer therefore overwrote the loop bound while the control test was running, changing the bound and preventing the loop from terminating. This explains the repeated CE69 branch and invalidates the original 0x0100 control-case result as a byte-order test.

The control test has been corrected to use base 0xC000, whose 0x0100-byte destination range C000..C0FF does not overlap CDD9's D8xx control state. It still tests R2=0x01/R3=0x00 and expects exactly 256 writes ending at C0FF.

Corrected test source commit: 6f2fd37751770007bfab9d17de91174bbfb77764.
This revision has not yet been executed by the user; no PASS is claimed.

The production D976 case remains the separate one-byte test using candidate D8xx bases. Its PASS result is not affected by this control-fixture overlap because a one-byte write at D87C does not reach D8CD/D8CE.


## 11. Superseding test-result correction — update100 (2026-12-22)

The historical test status in sections 5 and 10 above describes the pre-fix run and is superseded for the corrected control fixture:

- Pre-fix HEAD `b0e6867d379324e6b610f13b7b504f20d825737c`: 3 PASS / 1 ERROR.
- Corrected fixture uses destination base `0xC000`, range `C000..C0FF`, avoiding overlap with CDD9 loop-bound bytes D8CD/D8CE.
- User reran at HEAD `bafbb5fdaa047714c989aa79e10eb75910a8a6f4`: **4/4 PASS**, `Ran 4 tests`, `OK`, `TEST SUCCESS`.

This PASS validates the isolated CDD9 emulator tests only. It does not close D976's runtime D8D0/D8D1 last-writer, the full caller paths for all 27 candidates, computed/indirect dispatch, or global DDE0/DDE1 dynamic-writer safety. Marker safety remains OPEN.
