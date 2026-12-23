# DDE0/DDE1 marker audit — B1 runtime diagnostic emulator correction update121

日付: 2026-12-23
対象基板: D
対象branch: `d-e030-lr-geometry-only-clean-20261222`
対象readback: `readback_D_full_20261219/current_D_full_20261219.bin`
基準SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## 1. ユーザー実行結果

ユーザーがupdate120統合runnerを再実行し、HEAD `e1bb37e90774f00acba660761565b9059430f57a`で以下を確認した。

- 既存テスト: 25 PASS
- 新規 `test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py`: ERROR
- 全体: RC=1、PASSED=25、FAILED=1
- 停止位置: `patches/emu8051.py` のCPU.run、PC=`0x1449`、opcode=`0xF6`

これはファームウェア側の安全性違反を示すものではない。エミュレータが8051命令 `F6`（MOV @R0,A）を未実装だったため、B1 caller pathの実行が途中停止した。B202の2回目entryおよびmarker write traceは取得できていない。したがってB1 runtime diagnosticの安全判定は未実施。

## 2. エミュレータ修正

8051 opcode F6/F7は `MOV @R0,A` / `MOV @R1,A`。Riが指す内部RAM byteへAを書き込む命令であり、XDATAアクセスではない。

`patches/emu8051.py` に両命令を追加:
- F6: `address = R0; IRAM[address] = A`
- F7: `address = R1; IRAM[address] = A`
- R0/R1は現在のPSW register bankに従う。

`tests/test_emu8051_register_banks.py` にF6/F7の内部RAM書込みとregister-bank選択を確認する2テストを追加。テスト用null-byte fill literalのエスケープも修正した。

Commits:
- emulator: `e0feaa0bdc0243736b3b055faeca42a0d703cab5`
- opcode tests: `2e7ac64fa9ebc335a5d8609e920204921eea306d`
- test literal correction: `723c356e817a57309e88de69ed695c26c30f9745`

## 3. 検証状態

修正後のテスト実行はまだ行われていない。F6/F7単体テストおよびB1 caller diagnosticを含む統合runnerの再実行が必要。F6/F7修正が正しいことは命令仕様に基づく実装判断であり、テストPASSとは区別する。

## 4. 安全状態と次工程

- DDE0/DDE1への実際の書込み検出結果: 未取得。
- B1:584F初回B202 baseのDDE0伝搬: 未検証。
- B1:812Eの2回目B202 base: 未取得。
- **DDE0/DDE1 global marker safety remains OPEN.**
- フラッシュread/write、patch/flashable image生成、実機書込みは行っていない。D基板はrollback/C-only baselineのまま。OSD文字列/lookup/reader、EDID sector 0x25000、vertical geometryは変更していない。
