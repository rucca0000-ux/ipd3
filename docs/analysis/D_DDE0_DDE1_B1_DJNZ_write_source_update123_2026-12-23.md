# DDE0/DDE1 marker audit — B1:59E1 write-source trace update123

日付: 2026-12-23
対象: D基板 B1:584F→B1:812E→B4:B202 caller path
branch: `d-e030-lr-geometry-only-clean-20261222`
基準firmware: pinned D full readback SHA256 `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## 1. ユーザー実行結果（update122 runner）

ユーザーが最新HEAD `6407be085772cedd26593f2b3a8f8d323f111147` で統合runnerを実行。

- RC=1
- PASSED=25 / FAILED=1
- 失敗は `tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py` のrunawayのみ。
- 停止PC B1:`59E1`、命令 `D5 40 FD`（`DJNZ direct 40h,-3`）。
- PSW=`80`、register bank=1、最終IRAM[40]=`BE`。
- 既存25テストはPASS。B1 runtime pathは未完走。

## 2. direct[40]の書込み履歴から分かったこと

旧diagnostic overrideは `wr(0x40,...)` 経由の書込み値だけを記録した。出力:

- write count: 1,856,892
- first values: `0, 255, 254, 253, ... 209`
- last values: `237, 236, 235, ... 193, 192, 191, 190`
- final value 190 decimal = `0xBE`

従って、D5命令は少なくとも実行中にIRAM[40]を減算している。前回までの「値が変化しない」という仮説は成立しない。

ただし、この履歴は書込み元PC/opcodeを記録していない。また、旧overrideは `wr()` を通らない `MOV @R0,A` / `MOV @R1,A`（F6/F7）や `DEC @Ri` 等の内部RAM書込みを捕捉しない。

参考算術: 先頭の0を唯一の初期化と仮定し、その後の1,856,891件すべてがDJNZ減算なら最終値は `0x85` となるが、観測値は `0xBE`。この差は、他の書込み命令が介在する、または旧診断が全IRAM書込みを捕捉していない可能性を示す。書込み元を特定する前に、再初期化回数やループ構造を断定しない。

## 3. update123で追加した診断

emulatorに任意のIRAM write watchpointを追加。指定アドレスについて、書込み元ごとに以下を集約する。

- address
- current PC / opcode
- current code bank
- write source category（direct / register / accumulator / stack / indirect-register / dec-indirect）
- total count
- first 32 values / last 32 values

監視は対象アドレスだけに限定し、全RAM書込みの巨大ログを作らない。B1 testではIRAM[40]のみ監視する。これにより、B1:59E1のDJNZ減算と、他命令による0x40再設定・間接書込みを分離できる。

回帰テスト `test_iram_write_watchpoint_reports_instruction_source` を追加:
- MOV direct,#data と DJNZ direct のPC/opcode/値が区別されること。
- F6（MOV @R0,A）によるIRAM[40]書込みも検出すること。

関連commit:
- emulator write-watch implementation: `0e2cb2f68a727ceb12d47dbdbf9b5840147e71a1`
- B1 test switched to source-aware watch: `eb237b277747957f5ca8bb94eee5c0c0906a08bf`
- watchpoint unit test: `c48074afc70aec7f87b342a4ab3a929b536a0209`
- fixture correction: `dcda4735b499ea6d0e58a8b777b7da28a9a4d680`
- accumulator writes routed through watchpoint: `da75e38efd2267dc8a99e1b5805ba5ca5a6d6634`

## 4. 現時点の判定

- DJNZ direct[40]の実際の減算動作: ログ上確認。
- 1,856,892件の各書込み元: 未特定。
- 0x40の再初期化/他writer: 未確定。
- B1 runtimeのB202到達: 未達。
- first B202 base DDE0の動的伝搬、second B202 base、marker write trace: 未取得。
- Emulatorのsource-aware watchpoint変更後のテスト: 未実行（ユーザーrun待ち）。
- DDE0/DDE1 global marker safety: **OPEN**。

## 5. 次工程

1. 最新branchで統合runnerを再実行し、IRAM[40] write-source summaryを取得。
2. 書込み元別countとfirst/last valuesから、59E1 DJNZ以外のwriter、再初期化命令、間接writerを特定。
3. 必要なら該当writerの呼出し元・分岐条件をD raw codeで追跡し、B1 runtime pathをB202まで完走させる。
4. その後もB1以外のB202 callerおよびcomputed/indirect XDATA writer監査を継続する。

本変更は解析用emulator/testのみ。flash read/writeなし、patch/flashable image生成なし、物理書込みなし。D基板はユーザー確認済みrollback/C-only baseline。OSD文字列/lookup/reader、EDID sector 0x25000、vertical geometryを保護する。
