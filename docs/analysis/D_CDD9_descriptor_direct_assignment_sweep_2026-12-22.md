# D基板 CDD9 destination descriptor static sweep — update101

日付: 2026-12-22
対象full dump: `current_D_full_20261219.bin`, SHA256 `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
対象branch: `d-e030-lr-geometry-only-clean-20261222`
基準HEAD: `356ad6333d2c0fa55453cd4d63cd209d6306e3df` (update100 status commit)

## 1. 方法と範囲

GitHub上のcurrent-D Ghidra C exports `docs/analysis/c/D_b0.c` through `D_b8.c` を走査し、`DAT_EXTMEM_d8d0` / `DAT_EXTMEM_d8d1` の明示的な代入と、その直近の関数ヘッダーを抽出した。これはdecompiler export上のsymbolic direct-assignment sweepであり、raw instruction全件のstore proof、computed pointer store、interrupt/runtime side effectの網羅ではない。

## 2. 直接代入の確認結果（CDD9候補との関連）

- B3:7B34: `D8CF=0, D8D0=0, D8D1=0x2B`。callerはB3:8D01。8D01のdecomp順序では7B34の後に8EB1を呼ぶため、B3:8EB1内の07DA候補はその呼出し区間ではmode=0/low-page baseがセットされた状態。ただし8D01全体のraw control-flowとbanked実行によるlast-writer証明は未実施。
- B3:7C85: `D8CF=0, D8D0=0`。callersはB3:E877/F179。両関数のdecompでは07DA呼出し前に7C85を呼ぶため、それぞれのCDD9候補はmode=0となる。D8D1の値はこのhelper単独では書かれず、XDATA writer pathにはならないことをmode=0の実行経路で確認する必要がある。
- B4:789F: `D8CF=1, D8D0=0xD8, D8D1=0xA0` および後続 `D8D1=0xAF`。この関数はF9B7系を使い、今回の07DA candidate listの直接callerではない。descriptorが後続処理まで残る可能性はあるが、D976 call境界との時間関係は未確定。
- B5:8F3E: `D8CF=1, D8D0=0xD8, D8D1=0xAF` を設定後、D8B0/D8B1 descriptorへ更新し、07DA candidateを呼ぶ。inventory記載のbound 0x0117/base D8AFは名目上D9C5まで。後続の1-byte callsはD8B0/D8B1の設定後。全caller pathのraw executionは未実施。
- B5:EA16: mode=1/base D87F、07DA bound candidate 1。
- B8:5F48: mode=1/base D8AA、07DA bound candidate 2。
- B8:61F2: mode=1/base D885、07DA bound candidate 1。
- B5:8B26, A104, CD39, DD35, DE4D, EC30、B8:4B1A等にもmode=0またはlow-page baseの直接代入を確認。CD39はD8CFをDA0D&7から作るため、mode値の実行時範囲は別途確認が必要。

## 3. D976についての結論

B3:D976のGhidra Cは、modeを6D1Cで1にし、D8C7..D8C9の作業領域を設定してから2回07DAを呼ぶ。D976自身はD8D0/D8D1を直接設定していない。従ってCDD9が参照するdestination baseは、D976以前のdescriptor writerまたは別のcomputed/indirect writerに依存する。現時点のdirect-assignment sweepだけでは、D976の両call boundaryのruntime baseを確定できない。

## 4. 更新後の判定

[解析事実・decompiler export] 既知のCDD9候補のうち、いくつかはmode=0または明示的なD8xx base/small boundを持つ。
[未確認] 27候補すべてのactual caller path、D976のD8D0/D8D1 last-writer、descriptorがイベント間で保持されるか、computed pointer writes、全dynamic XDATA writers。
[結論] DDE0/DDE1 global marker safetyは引き続きOPEN。update100のisolated emulator test 4/4 PASSをglobal safety proofへ拡張しない。

## 5. 次の解析

1. B3:D976の上位イベント経路とD8D0/D8D1のlast-writerをbank-aware実行で確定。
2. B3:B449、B3:E28A、B5:8B26/8B4E/8B62/8B6E/8B81等、inherited descriptor/mode候補のcaller pathをraw bytesとemulatorで追跡。
3. D8D0/D8D1へのcomputed-pointer storesおよびinterrupt/indirect-dispatch経路を調査。
4. marker safetyとStage-A/OSD callback integration blockersが閉じるまでflashable package/実機writeへ進まない。

## 6. 実機状態

本追跡はGitHub上のGhidra C exportの静的走査のみ。実機flash read/writeなし。新規write authorizationなし。OSD strings/lookup/reader、EDID 0x25000、vertical geometryは変更していない。
