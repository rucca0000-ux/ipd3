# D基板 B202 E030 runtime gate correction — update116

日付: 2026-12-23  
対象基板: D  
対象readback: `readback_D_full_20261219/current_D_full_20261219.bin`  
SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`  
対象branch: `d-e030-lr-geometry-only-clean-20261222`  
診断実行HEAD: `f7fbd961990182eb57a069523781b673c65d831d`  
診断実行ログ: `~/DDE0_DDE1_marker_audit_20261223_update115.log`

## 1. 今回の実行結果

[ユーザー実行・ファイル確認] 統合テストは **24 PASS / 1 FAIL**。唯一の失敗は `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py` で、wqhd-c / wqhd-l / five-four の3ケースすべてで `D8CF..D8D2` 書き込みが0件だった。

この失敗はB202に到達しなかったことを意味しない。各ケースでB202入口は4回記録されている。失敗理由は、テストが「B202に入れば必ずdescriptor writerを実行する」と誤って仮定していたことにある。

## 2. B202呼び出し元の実行時確定

[実行トレース] far-call thunkのスタック末尾8バイトから復元した呼び出し元PC候補とbank候補は、3ケース共通で次の通り。

| B202入口順 | return PC | caller bank | 実際のLCALL位置 |
|---:|---:|---:|---:|
| 1 | DABA | B3 | B3:DAB7 |
| 2 | A955 | B3 | B3:A952 |
| 3 | A998 | B3 | B3:A995 |
| 4 | A9EA | B3 | B3:A9E7 |

[readback照合] Dのフルreadback上で4箇所とも `12 06 DE`（`LCALL 06DE`）を確認した。return PCは各3バイト命令の直後と一致する。したがって今回のE030シナリオでB4:B202に入った4回の直接呼び出し元は確定した。

これはupdate115の「raw patternだけでは呼び出し元を確定できない」という保留を、今回のスタック実行証拠とraw bytes照合で解消するもの。Ghidraのfunction/xref出力ではA952/A995/A9E7/DAB7が通常のcaller関数に帰属していないため、関数境界・未解析領域の不整合は別途残る。Ghidra function table上のA8CA長116（終端A93E）、DA52長51（終端DA85）だけを根拠に、これらの実行を否定してはならない。

## 3. descriptor writerに到達しない理由

[解析事実] DのB4:B202 raw code:

- B20F: `60 29` — JZでB23Aへ
- B21B: `60 1D` — JZでB23Aへ
- B238: `50 06` — JNCでB240へ（CY=0の場合）。CY=1ならB23Aへfall-through
- B23A: `7E 00 7F 01` — R6=0, R7=1
- B240: `7E 00 7F 00` — R6=0, R7=0
- B244..B247: `EF 64 01 4E` — A=(R7 XOR 1) OR R6
- B248: `70 18` — JNZでB262へ
- B262以降にdescriptor生成処理があり、B273の `90 D8 CF 12 18 1D` が `DPTR=D8CF; LCALL 181D` のwriter call

[実行トレース] 4回すべてでB248到達時のA=0、R6=0、R7=1。従ってB248のJNZは成立せず、B262/B273へ進まない。各回はB25Fの `LJMP 1657` で早期退出している。4回ともB262/B273は実行されず、D8CF..D8D2へのwrite traceも0件だった。

各呼び出しのゲート経路:
- DABA: B20F比較A=0でB23Aへ。R6=0/R7=1。
- A955: B20F比較は不一致、B21B比較A=0でB23Aへ。
- A998: B20F比較は不一致、B21B比較A=0でB23Aへ。
- A9EA: B20F/B21B比較は不一致。B238時CY=1のためJNCは不成立、B23Aへfall-through。

よって、3つのE030入力シナリオではB202は実行されるが、descriptor writerは条件分岐で回避される。これはB202 entry countだけからdescriptor storeを期待した旧assertionが誤りだったことを示す。

## 4. テスト修正

commit `f0905c6db7042c7696646864baa0dc02dd69b17c` でB202 runtime testを修正した。

新しいassertion:
- B202入口が4回であること
- 呼び出し元return PCが `DABA,A955,A998,A9EA`、bankがすべて3であること
- B248 gateが4回ともopcode 0x70 / A=0 / R6=0 / R7=1であること
- B25F early exitが4回、B262/B273は未実行であること
- D8CF..D8D2 writeが0件であること
- DDE0/DDE1 writeが0件であること

旧assertionの「descriptor_groupsが1件以上」は削除し、実行したfirmware branchに合う検証へ変更した。修正後のテスト・統合runnerはまだ未実行であり、次のユーザー実行で確認する。

## 5. 安全性の結論と未解決事項

- [確認済み] このE030の3入力シナリオではB202の4呼び出しがすべて早期退出し、D8CF..D8D2 descriptor storeを実行しない。
- [確認済み] この3シナリオの実行中にDDE0/DDE1へのwrite traceはなかった。
- [未確認] 他のB202 caller（B1:584F/812E、B2:6DBB、B3:7CA3、8139、93C4、A237、B76C、E38D、B5:A1FA等）におけるB202条件とR5:R6。
- [未確認] B202以外のcomputed/indirect XDATA writersを含むDDE0/DDE1の全域安全性。
- Ghidra function/xrefにcallerが現れない4実行箇所の関数境界・コード領域分類。

**DDE0/DDE1 global marker safety remains OPEN.** 今回の結果はE030の代表シナリオに限定される。フラッシュread/write、patch/flashable image生成、実機書込みは行っていない。Dはrollback/C-only baselineのまま。OSD文字列/lookup/reader、EDID sector 0x25000、vertical geometryを変更しない。


## 6. Additional static bounds for B3 callers

[解析事実] The D-specific Ghidra C export and pinned raw bytes also bound four non-E030 B202 callers:

### B3:7CA3

- At B3:7CEE, the caller sets R5=0x10, then calls B3:B2B4. B2B4 raw bytes `7F 00 7E 00 7C 00 22` set R7=0, R6=0, R4=0 and return. R5 remains 0x10. If B202's descriptor gate is taken, R5:R6 = **0x1000**.
- At B3:7DDE, the caller uses B3:B2A9. Its raw sequence sets R4=0/R5=0, stores the D8CB descriptor through 181D, then sets R5=0x20 and falls through the B2B4 zeroing tail (R7=0, R6=0, R4=0) before returning. If the B202 gate is taken, R5:R6 = **0x2000**.

Both values exclude DDE0/DDE1.

### B3:8139

- At B3:8183, DPTR is set to DA35 before B3:B2A4. B2A4 reads XDATA[DA35] into R6 and XDATA[DA36] into R7, sets R4=0/R5=0, and writes the four-byte D8CB descriptor through 181D. If B202's gate is taken, R5:R6 = **0x00DA35**.
- At B3:82A5, the same helper is called with DPTR=DA2B. If the gate is taken, R5:R6 = **0x00DA2B**.

These four statically bounded call boundaries cannot supply R5:R6 = DDE0 or DDE1, regardless of whether the B202 descriptor-store gate is taken.

### Remaining open B202 callers

- B3:9402 through B3:93C4: R5:R6 = D88F:D890; last-writer/value provenance remains OPEN.
- B1:58C8 and B1:81F2: R4-R7 are sourced through D8CB..D8CE / related D8A7/D8AF descriptors; exact last-writer provenance at each call remains OPEN.
- B2:6DBB, B3:A237, B3:B76C, B3:E38D, B5:A1FA: raw direct-call byte patterns remain unclassified as executed instruction boundaries/caller paths.
- B5:A8E6 Ghidra xref versus the absence of a literal `12 06 DE` in its current function extent remains unresolved; raw B5:A1FA is outside that extent and must not be conflated with it.

This section is static D-image analysis only. It does not substitute for the corrected runtime regression, and does not close global DDE0/DDE1 safety.


## 7. Correction to the B3:8139 base interpretation in section 6

The section 6 statement that B3:8183 / B3:82A5 leave B202 with bases 00DA35 / 00DA2B is **withdrawn**. It stopped the register trace too early in the shared B2A4 helper sequence.

[Raw-code correction] The complete B2A4/B2A9/B2B4 byte sequence is contiguous:
- B2A4: `E0 FE A3 E0 FF` reads the two bytes at the caller's DPTR into R6/R7.
- B2A9: `E4 FC FD 90 D8 CB 12 18 1D` sets R4/R5=0 and stores R4-R7 at D8CB..D8CE.
- B2B2: `7D 20` sets R5=0x20.
- B2B4: `7F 00 7E 00 7C 00 22` sets R7=0, R6=0, R4=0, then returns.

The LCALL B2A4 at B3:8180 or B3:82A2 returns only after this shared tail. Therefore the actual B202 entry register base is **R5:R6 = 0x2000** for both callsites, not 00DA35/00DA2B. The DA35/DA2B values are only transient inputs copied into D8CB..D8CE before the tail normalizes R4-R7.

The B3:7DDE call to B2A9 uses the same B2A9→B2B2→B2B4 tail and also supplies base 0x2000. The B3:7CEE path uses B2DB followed by caller-set R5=0x10 and B2B4, supplying base 0x1000.

A focused emulator regression was added in commit `95ffd2c306c0bace0d1577227afbc8a0bbd945b2`. It starts at the four B3 helper sequences, executes the real banked helper/trampoline code, and stops on entry to B4:B202 before executing B202. Expected bases:
- B3:7CEE → 0x1000
- B3:7DDE → 0x2000
- B3:8183 → 0x2000
- B3:82A5 → 0x2000

This regression has NOT yet been run. The B3:7CA3/8139 call boundaries are therefore statically reasoned and now have a targeted runtime test pending; do not label the new test PASS until the user-run consolidated runner completes.
