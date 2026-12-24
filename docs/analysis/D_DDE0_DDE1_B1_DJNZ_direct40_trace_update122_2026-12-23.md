# DDE0/DDE1 marker audit — B1:59E1 DJNZ diagnostic update122

日付: 2026-12-23
対象: D基板のB1:584F→B1:812E→B4:B202 caller path
branch: `d-e030-lr-geometry-only-clean-20261222`
基準firmware: pinned D full readback SHA256 `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## 1. ユーザー実行結果

update121修正後の統合runnerはHEAD `7e459d6e23a597c10d0b45b5d31d16058eb823f6`で実行され、25 PASS / 1 FAIL、RC=1。

B1 runtime testは以下で停止:

- PC: B1:`59E1`
- 命令byte: `D5 40 FD`
- 8051命令: `DJNZ direct 40h, -3`
- 停止時PSW表示: `80`（CarryPSW emulator representation）
- 停止時 `direct[40]=BE`
- runaway limit: 2,000,000 steps

## 2. update121時点の誤推論を撤回

前回の回答では、直近30件のstate snapshotsが同一だったことから、`direct[40]`が変化していないと推定した。しかし、state snapshot tupleにはIRAM[0x40]が含まれていなかった。従って同一snapshotはdirect[40]不変の証拠ではない。

停止時の値`BE`だけでは、DJNZの減算が正常に行われたか、カウンタが途中で再設定されたか、別経路で同じPCへ再入したかを判別できない。前回の「DJNZまたはIRAM writeの不具合が疑わしい」という説明は根拠不足として撤回する。

## 3. 命令実装の静的確認

`patches/emu8051.py`のD5 handler:

```python
n = (self.rd(b1) - 1) & 0xFF
self.wr(b1, n)
pc += 3 + (rel(b2) if n else 0)
```

`rd(0x40)`/`wr(0x40,...)`は通常の内部RAM[0x40]を参照する。相対分岐`FD=-3`は命令自身へ戻る。命令仕様上、カウンタが0以外なら1減算して再実行し、0になった場合は次命令へ進む。コードを読む限り、D5処理式に明白な誤りは確認できていない。

## 4. 追加した診断

- B1 runtime testにIRAM direct address 0x40への書込み履歴を記録するoverrideを追加。runaway時に総書込み回数、先頭48値、末尾48値、最終値、実行PC tailを表示する。
- emulator register-bank testに独立した`DJNZ 40h,-3; RET`テストを追加。初期値3から0へ到達し、4命令実行でRETすることを確認する目的。
- commits:
  - B1 trace: `66f831225bcbf5abd257805829857e0fc192614d`
  - DJNZ isolated test: `67122cdcabb549f2b6e3e1df10763f14a4b8cb32`
  - project status: `5d66e7de14a2f20f857d10acf61efc5705acb75d`

## 5. 判定と次工程

現時点でB1 runtime pathは未完走。B202 entry capture、first base DDE0の動的伝搬、second B202 base、DDE0/DDE1 write traceはいずれも未取得。direct[40] write historyが次の判別情報となる:

- 値が単調減少し0到達後も59E1に再入するなら、ループ外の再初期化/再入経路を調べる。
- 値が短周期で戻るなら、0x40への別writer、又はCPU run制御/コードバンクfetchを調べる。
- 書込み値が正常な減算列でないなら、D5実行・direct read/write・subclass overrideを調べる。

次のユーザー操作は、最新branchで統合runnerを一度実行してログを返すこと。これは解析診断のみであり、flash read/write不要。

**DDE0/DDE1 global marker safety remains OPEN.** No flash read/write, no patch/flashable image generation, no physical write. D remains at user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.
