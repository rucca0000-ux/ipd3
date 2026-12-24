# DDE0/DDE1 marker audit — B1:59E1 loop initialization correction update124

日付: 2026-12-23
対象: D基板 B1:584F / B1:812E B202 caller path
branch: `d-e030-lr-geometry-only-clean-20261222`
基準firmware: `readback_D_full_20261219/current_D_full_20261219.bin`
SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## 1. update122 runawayの原因を絞り込んだ

前回のIRAM[40] traceは、CPU内部RAMの初期値を0のままB1:FED6へ直接入ったため、B1:59DEの初期化値が0になっていた。

current D full dumpから確認した実命令:

```asm
B1:59DE  85 3E 40    MOV 40h,3Eh
B1:59E1  D5 40 FD    DJNZ 40h,-3
B1:59E4  90 D8 9C    MOV DPTR,#D89C
B1:59E7  E0          MOVX A,@DPTR
B1:59E8  04          INC A
B1:59E9  F0          MOVX @DPTR,A
B1:59EA  70 DD       JNZ 59C9
B1:59EC  90 D8 9B    MOV DPTR,#D89B
B1:59EF  E0          MOVX A,@DPTR
B1:59F0  04          INC A
B1:59F1  F0          MOVX @DPTR,A
B1:59F2  80 D5       SJMP 59C9
```

59C9..59DC側ではD89D:D89Eの上限とD89B:D89Cの現在値を比較する。従って59DE/59E1は、D89B:D89Cで進む外側のカウンタの各単位について、IRAM[3E]回数の内側ループを回す構造であり、59E1だけを無条件の無限ループとみなすのは誤り。

B1:584Fのcurrent-D Ghidra decompにも次の制御構造がある:
- D89D:D89Eを演算結果から設定。
- D899=10。
- 10回の外側do-loop。
- 各passでD89B/D89Cを上限まで進める。
- 各内側単位でIRAM[40]=IRAM[3E]をロードし、0になるまでdecrement。

## 2. IRAM[3E]の実初期化経路

current-D bank0 C decompで確認:

```
B0:6F90 -> B0:6E58 -> B0:65DD -> B0:FDA4(0)
```

- B0:6F90 main loopがB0:6E58を呼ぶ。
- B0:6E58がB0:65DDを呼ぶ。
- B0:65DDがB0:FDA4(0)を呼ぶ。
- B0:FDA4(0)はIRAM[3E]=2、IRAM[3B]=2を設定する。

一方、B1 runtime testはB1:FED6から直接実行しており、上記のmain-loop initializationを通らない。CPUの初期IRAMはゼロなので、IRAM[3E]=0のままB1:59DEへ到達していた。0をロードしたDJNZは256回減算するため、update122の2,000,000-step limit内で長時間回り続けた。これはmain-loop initializationを省略したtest fixtureの状態不整合であり、firmwareの無限ループやD5 emulator bugの証拠ではない。

## 3. update124 test fixture correction

`tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py`で、B1:FED6実行前に以下をseedするよう修正:
- IRAM[3E]=0x02
- IRAM[3B]=0x02

根拠はcurrent-D B0:6F90→6E58→65DD→FDA4(0)の初期化経路。これによりIRAM[40]の内側ループは256回ではなく2回の減算となる想定。source-aware watchpointは維持し、0x40への書込み元をPC/opcode/bank/source別に集約する。

変更commit:
- B1 fixture initialization: `13cff24933406dd7d01703cb964438e8f1f9b67f`

## 4. historical bank fileの取り違え防止

`docs/analysis/banks/dev_b1.bin`はREADME記載のとおりhistorical bank inputであり、current D full readbackとは一致しない。今回の59DE/59E1 raw bytesは、必ずpinned full dump SHA256 `99923f8f...`を持つ`readback_D_full_20261219/current_D_full_20261219.bin`から抽出したcurrent B1 sliceで確認した。historical bank fileから読んだ59E1 bytesは今回の根拠に使わない。

## 5. 現在の判定と次工程

- 2,000,000-step runaway: test fixtureがIRAM[3E] startup valueをseedしなかったことが主要因と判断。
- 旧write traceの1,856,892件: IRAM[3E]=0時の長い内側ループと整合する。writer別summaryは新watchpointで引き続き取得する。
- 修正後B1 runtime test: 未実行。
- B202 first/second entry captureおよびDDE0/DDE1 write trace: 未取得。
- DDE0/DDE1 global marker safety: **OPEN**。

次は最新branchで統合runnerを再実行し、B1 pathがB202二回目まで到達するか確認する。これはemulator/testのみで、flash read/write不要。

D基板はユーザー確認済みrollback/C-only baseline。flash read/writeなし、patch/flashable image生成なし、物理書込みなし。OSD strings/lookup/reader、EDID sector 0x25000、vertical geometryを保護する。
