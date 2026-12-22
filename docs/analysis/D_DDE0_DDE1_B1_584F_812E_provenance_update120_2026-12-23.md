# DDE0/DDE1 marker audit — B1:584F/812E caller provenance update120

日付: 2026-12-23
対象基板: D
対象branch: `d-e030-lr-geometry-only-clean-20261222`
解析基準: `readback_D_full_20261219/current_D_full_20261219.bin`
readback SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
開始時HEAD: `f7d79dd021844f7a18ac3ba22a1858dc53426d36`

## 1. 前回の検証状態

update118のユーザー実行runnerはHEAD `2429652ab0f1cfbd6055c5497d4be61671a442ce`で25 PASS / 0 FAIL。今回追加したB1 caller trace testは未実行。

GitHub Actionsは新test commit `895d909cc1859d37ef58504d208a19b1ef7450d0`とrunner update commit `f7d79dd021844f7a18ac3ba22a1858dc53426d36`でpush/PR runを起動したが、取得できたjob情報は `runner_id=0`, `steps=[]` のまま即時failure。jobがrunnerへ割り当てられていないため、これはテストの失敗結果ではない。GitHub Actionsから実行結果は得られなかった。ユーザー側の統合runner実行が必要。

## 2. B1:584F / B1:812E の2つのB202呼び出し

D_b1 function tableとC export/raw bytesを照合。

### 2.1 B1:584F

- Ghidra callers: B1:E190 / B1:FED6。
- B1:FED6は `_1_0 = _0_7 & 1` を設定してB1:584Fへ入る。
- B1:584Fは `_1_0 != 1` なら早期return。full pathではXDATA D8CBを起点に `1829(D8CB)` を実行し、R4..R7へ4 bytesをロードする。
- 直後に `5FE4(DA01, param_1+1)` を実行し、`06DE` thunkからB4:B202へ入る。
- このfirst B202 baseは **R5:R6 = XDATA[D8CC]:XDATA[D8CD]**。
- したがってD8CC:D8CDのlast-writerが第一の未解決点。

### 2.2 B1:812E

B1:584Fの後段からB1:812Eが呼ばれる。B1:812Eも独立したB202 callerであり、B1:584F全体では少なくとも2回B202へ入る経路がある。

重要な補正:
- `5FE4(D8A7)` は4-byte loadではない。D専用C exportの `FUN_CODE_5fe4(short p) { return *(undefined1 *)(p + 3); }` とraw bytesで確認。つまりD8AAの1 byteを読む。
- B1:812Eは `181D(D8CB)` でその時点のR4..R7をD8CB..D8CEへ保存した後、`5FE4(D8A7)` を呼び、続けて `06DE` thunkからB4:B202へ入る。
- second B202のbase R5:R6は、D8A8:D8A9を読み込んだ値ではなく、B1:812E内の直前の算術/レジスタ状態から来る。具体的なlast-writerはまだ未確定。
- したがってB1:812Eのbaseは、`1466`等の算術helperとその入力R4..R7を追う必要がある。D8A7..AAの直接値だけで安全判定しない。

### 2.3 新規追加した実行診断test

`tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py`

- 実D readbackのB1:FED6→B1:584F→B1:812Eを実行し、2回目のB4:B202 entryで停止する設計。
- 初回B202のnegative controlとしてD8CC:D8CDをDDE0にseedし、R5:R6の伝搬を確認する。
- DDE0/DDE1のsentinelとXDATA write traceを収集する。
- 2つのB202 entryのR4..R7、base、stack tail、marker writesを出力する。
- このtestはまだ実行されていない。emulator-only diagnosticであり、実機検証ではない。
- 統合runner `tools/run_DDE0_DDE1_marker_audit_tests.sh` に追加済み。

## 3. B1:886D / DCA8:DCA3 producer追跡

B1:886DはD88F/D890を次のどちらかから設定する:
- 通常: D88F=DCA8、D890=DCA3
- param3==1またはD883==3: D88F=DCA2、D890=DCAC

### 3.1 DCA2/DCAC

D専用TSVではdirect writersはB1:4624だけ。B1:4624はDCA8,DCA3,DCA2,DCACを全てzero-fillし、B1:FDB9およびB1:9BD0から呼ばれる。DCA2/DCACの他のcomputed/indirect writerは未発見だが、dynamic pointer pathsの完全除外は未了。

### 3.2 DCA8/DCA3

Direct writers:
- B1:8F6F: DCA8=param3、DCA3=param2。
- B3:BA60: DCA8=D87D、DCA3=D87E。

B1:8F6Fの9 callerは、現在確認できたcallsiteで次の小さな固定値を渡す:
- B1:5C2F: (param2,param3)=(5 or 8, 0x15 or 0x24)
- B1:B4C7: (7,0x0D)
- B1:9BD0: (0x0C,0x0B)
- B1:82C1 / B1:E69F: (8 or 7,0x0D)
- B1:AE68: (0x11,0x3C)
- B1:7711: (8,0x24)
- B1:C539 / B1:871C: (0x16,0x2C)

これらの既知値はDD high byteにならない。B1:886Dのこのproducer branchは既知callsiteに限れば狭い値域。

B3:BA60:
- callersはB3:5BCD/B3:7EEF。
- raw codeは `7281(0xAD or 0xD9) → BA60`。
- BA60 entryでAをD87Dへ、R5をD87Eへ、R3をD87Fへ保存する。DCA8=D87D、DCA3=D87E。
- B3:F000はDC5E bit3をclearし、その後7281はDC5Eへbit3をORする。よってAにはbit3が立つが、他のbitはDC5Eの既存値に依存し、単純な固定値0x08/0x10と断定しない。
- R5/R3のBA60 entry provenanceはまだ未確定。従ってB3:BA60→B1:886Dの全値域はOPEN。

## 4. 追加で残るB1 D88F/D890 writers

- B1:BE59: D890をlow-nibble maskし、D88Fをループでincrementする。caller群は複数の描画/region routines。D88Fの初期値が別途boundedと証明できなければ、局所コードだけではDDを除外できない。
- B1:D8BE: B1:9AD7→9BACから到達。D8BEはR5、R3、param valuesを用いてD88F/D890を算出する。B1:9AD7はB1:871Cから呼ばれる。動的値域/イベント到達性が未解決。
- B1:886D: 前節のDCA8/DCA3/DCA2/DCAC依存。
- B1:9F90などD890固定値writerは局所的には小さいが、他のwriterのlast-writerを置き換える保証はない。

## 5. 全体の優先順位

1. ユーザー実行で新B1:584F/812E diagnostic testを検証。初回D8CC:D8CD base、2回目computed base、B202 gate/marker writesを確認。
2. B1:812EのR4..R7 source（1466とその入力、D8AB/D8AF/D8C7/D8CB更新順）を静的/実行で追う。
3. B1:BE59 / D8BEの動的D88F/D890値域とB1:871C event pathを追う。
4. B3:BA60のD87D/D87E入力値域を追う。
5. B2:6DBB、B3:A237/B76C/E38D、B5:A1FAの残りB202 caller、B4/B5/B7/B8 writer familyを閉じる。

## 6. 安全状態

- update118 test runner: 25 PASS / 0 FAIL（HEAD 2429652、ユーザー実行）。
- update120追加test: 未実行（GitHub Actions runner未割当）。
- B1:584F first B202 base = D8CC:D8CD。
- B1:812E second B202 base = current R5:R6 from internal register/arithmetic state; exact provenance OPEN。
- DCA8/DCA3 known B1:8F6F callsite values are bounded; B3:BA60 inherited register inputs remain OPEN。
- B1:BE59 and B1:D8BE remain OPEN.
- B3:93C4 D88F:D890 path from update119 remains OPEN.
- **DDE0/DDE1 global marker safety remains OPEN.**

フラッシュread/write、patch/flashable image生成、実機書込みは行っていない。D基板はuser-confirmed rollback/C-only baselineのまま。OSD strings/lookup/reader、EDID sector 0x25000、vertical geometryは変更しない。
