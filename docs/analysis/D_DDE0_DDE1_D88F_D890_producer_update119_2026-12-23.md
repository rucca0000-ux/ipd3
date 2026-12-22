# DDE0/DDE1 marker audit — B3:93C4 / D88F:D890 producer update119

日付: 2026-12-23
対象基板: D
対象branch: `d-e030-lr-geometry-only-clean-20261222`
解析基準: `readback_D_full_20261219/current_D_full_20261219.bin`
readback SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
実行確認HEAD: `2429652ab0f1cfbd6055c5497d4be61671a442ce`

## 1. update118 統合runner結果

[ユーザー実行] 2026-12-23の `tools/run_DDE0_DDE1_marker_audit_tests.sh` は終了コード0。ログ末尾のSUMMARY:

- HEAD=`2429652ab0f1cfbd6055c5497d4be61671a442ce`
- PASSED=25
- FAILED=0
- timestamp=`2026-12-23T02:00:41+09:00`

従って、修正後のE030/B202 gate testとB3:7CA3/8139 helper micro-execution testを含む25モジュールが通過した。これはエミュレータ/静的回帰テストの成功であり、実機検証ではない。B202全callerや全computed/indirect XDATA writerの安全性を証明するものではない。

## 2. B3:93C4 がB202へ渡す値

[raw readback確認] B3:93C4は `LCALL 1829` でXDATA D88E..D891の4バイトをR4..R7へロードし、保存したR4..R7を復元してからB3:06DE（B4:B202 thunk）を呼ぶ。

この呼出し境界では:

- R4 = D88E
- R5 = D88F
- R6 = D890
- R7 = D891

従ってB202が受け取るbase R5:R6は **D88F:D890**。DDE0/DDE1をbaseとして渡す可能性を排除するには、B202直前のD88F/D890のlast-writer/value provenanceが必要。

B3:93C4には2系統のcallerがある。

- B3:D5A6: `D5A6 → 93C4`。R7 modeが0のとき93C4のB202呼出しへ進む。
- B3:9FA1: `9FA1 → 93C4(4)`。param2相当の値が4なので、93C4は先頭のnonzero判定で早期returnし、B202へ進まない。

したがって、B202対象はD5A6側であり、9FA1側の93C4(4)をB202実行として数えてはならない。

## 3. CCEA内の実行順序と835Bの位置

D専用C export/raw codeで確認したB3:CCEAの順序:

1. B0:1B0E(`0x7c,0xd8,1,0,0,8`)を呼ぶ。これはD87C..D883の8 bytesをzero-fillする処理で、D88F/D890はclearしない。
2. B3:D5A6を呼び、その内部のB3:93C4が条件成立時にB4:B202へ入る。
3. 条件成立時はB3:9FA1を呼ぶ。9FA1はB3:8D01を呼びD88F/D890を更新した後、B3:93C4(4)を呼ぶが、この2回目はB202へ進まない。
4. その後B3:835Bを呼ぶ。835BはD88F=0、D890=0x21または0x42を設定する。

重要な順序上の制約: **835Bのsafe-lookingな値は、同じCCEA呼出し内の先行D5A6→93C4→B202を保護しない。** 835Bは後段であり、次回以降の呼出し状態を整える可能性があるだけ。したがって835Bの値だけを根拠にB3:93C4を安全判定しない。

## 4. D88F/D890 producerの個別評価

### 4.1 B3:8D01 → B3:7B34

B3:8D01のraw sequenceはB3:F179を呼び、続けてR6/R7をD88F/D890へ保存する。B3:7B34のraw bytes先頭 `F0 A3 EF F0` はDPTR先とDPTR+1へAおよびR7を書き込む。

B3:F179 raw tail:

```
E5 2C 54 1F FE E5 2D FF 22
```

これはIRAM[2C]を0x1FでmaskしてR6へ、IRAM[2D]をR7へ格納してreturnする。よって、このproducerがD88Fへ書く値は0x00..0x1Fに制限され、DDE0/DDE1の上位byte 0xDDにはならない。

ただし、B3:8D01はB3:9FA1から呼ばれ、CCEA内のD5A6→93C4→B202より後に実行される。従って現在のD5A6 B202入力のlast writerではない。別経路/別イベントからの到達性は別途確認が必要。

### 4.2 B3:8EBE

D_b3 C export/raw xrefではD88Fへ `XDATA[003E] & 0x1F`、D890へXDATA[0040]を書き込む。D88Fは0x1F以下なので、このproducer単体はDDE0/DDE1 baseを作れない。

ただしGhidra caller listは空で、raw/indirect reachabilityは未確定。到達不能と断定しない。

### 4.3 B3:835B

raw codeはD88F=0を設定し、D887の値に応じてD890=0x21または0x42を設定する。値自体は安全側だが、前節の通りD5A6→93C4の後に実行されるため、その呼出しのB202入力を制限しない。

### 4.4 B3:DF3D / B3:849F..852A / B3:894B

- B3:DF3DはXDATA 007Aのbit条件からD88Fを生成する。raw演算上、D88Fは小さい定数/倍化/加算の範囲に留まり、0xDDには到達しない。D890はこのroutineでは更新しない。
- B3:849F..852Aのraw write sitesはD88Fに1..6の固定値を設定する。D890は当該sitesでは更新しない。
- B3:894BはD890=`((D885 & 0x70)>>4)+1`（1..8）を設定するが、D88Fは更新しない。

これらの個別producerはDDE0/DDE1を単独で作らない。ただしproducer間のlast-writer組合せと実行順序は未確定。

### 4.5 B1:886D

D_b1 C exportではD88F/D890を次のいずれかから設定する。

- 通常: D88F=DCA8、D890=DCA3
- 条件分岐: D88F=DCA2、D890=DCAC

B1:4624はDCA8/DCA3/DCA2/DCACを全て0へ初期化する。B1:8F6FはDCA8=param3、DCA3=param2を設定し、既知caller群の多くは小さな固定引数を渡す（例: B1:C539の(0x10,0x16,0x2C)、B1:9BD0の(0x10,0x0C,0x0B)、B1:82C1の(0x10,8,0x0D)、B1:E69Fの(0x10,7,0x0D)、B1:AE68の(0x10,0x11,0x3C)、B1:7711の(0x10,8,0x24)、B1:871Cの(0x10,0x16,0x2C))。B1:5C2FとB4:B4C7の引数/producer境界、およびB3:BA60によるDCA8/DCA3供給は追加照合が必要。

現時点ではB1:886DをDDE0/DDE1の完全除外根拠にしない。DCA8/DCA3の全producerと全callerを閉じる必要がある。

### 4.6 Common B0:208A と D889

共通code B0:208AはXDATA D889を読み、D88Fへコピーするraw writeを持つ。D889のwrite xrefはB0..B8に多数あり、動的/イベント依存のproducerも含む。従ってD88Fの上位byteが0xDDにならないという証明はまだない。

### 4.7 その他のbank writer

D_b1/D_b2/D_b4/D_b5/D_b7/D_b8のD88F/D890 write xrefsには、描画・領域処理・入力処理の動的producerが複数存在する。例: B1:886D/BE59/D8BE、B4:789F/CE94/EC4A/F278、B5:87A9/ADC0/C27E/C906/DA1A/DF61/E1C6、B7:C0FD/C74E/E40C、B8:3506/352B/3543/45C5。すべてをB3:93C4呼出し前の到達性/last-writerに結び付けたわけではない。raw xrefだけで到達可能/不可能を決めない。

## 5. 次の監査順序

1. 実際のD起動/入力経路 `B3:921E → F15F → EFaf/FCEA/F8C0/ECB7 → F8F5 → CCEA → D5A6 → 93C4 → B202` を追い、B202直前のD88F/D890を生成する全last-writerを特定する。
2. F15F前段（E030/A8CA、04A4/04AA、DBF3/04B0/DC56、E8F3/088E/0894/089A）と共通B0:208Aの到達/呼出しを照合する。
3. D889の全producerを値域/実行条件で分類する。
4. B1:584F/812E、B2:6DBB、B3:A237/B76C/E38D、B5:A1FAのB202 callerを別々に閉じる。
5. D88F/D890以外のcomputed/indirect XDATA writersも監査を継続する。

## 6. 安全状態

- [確認済み] update118の25モジュールはPASS。
- [確認済み] B3:93C4のB202 baseはR5:R6=D88F:D890。
- [確認済み] B3:8D01、8EBE、835B、DF3D、849F..852A、894Bの各producerの局所的な値域/動作。
- [未確認] D5A6→93C4→B202時点のD88F/D890 last-writer/value provenance。B0:208A→D889を含む全producer連鎖。
- [未確認] B1/B2/B4/B5/B7/B8の全writerの到達性と組合せ。
- [未確認] B202の全callerおよび全computed/indirect writerのglobal exclusion。

**DDE0/DDE1 global marker safety remains OPEN.**

フラッシュread/write、patch/flashable image生成、実機書込みは行っていない。D基板はuser-confirmed rollback/C-only baselineのまま。OSD文字列/lookup/reader、EDID sector 0x25000、vertical geometryは変更しない。
