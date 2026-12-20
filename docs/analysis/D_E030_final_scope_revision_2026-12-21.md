# D基板 E030 最終実装スコープ改定（2026-12-21）

## 決定された対象範囲

従来の `patchset_D_E030_multires_crop_v1` は、HDMI/USB-Cを区別せず、両入力にC/L/Rを適用する前提で、さらに1280x720と5:4を含んでいた。これは現時点のユーザー決定と一致しないため、現候補はそのまま採用しない。

今回の最終目標は次のとおり。

| 入力 | active timing | C | L | R |
|---|---|---:|---:|---:|
| USB-C | 2560x1440 | 必須（現状維持） | 対象外 | 対象外 |
| USB-C | 1920x1080 | 必須（追加） | 対象外 | 対象外 |
| HDMI | 2560x1440 | 必須 | 必須 | 必須 |
| HDMI | 1920x1080 | 必須 | 必須 | 必須 |

したがって必要なモードケースは合計8ケース（USB-C 2 + HDMI 6）。対象外は1280x720、5:4、およびUSB-CのL/R。非対象timingはnative pass-throughとする。

## 論理上の入力クロップ領域

縦active寸法は変更しない。入力側の水平範囲は以下。

| timing | mode | crop width | logical X start | logical X end |
|---|---|---:|---:|---:|
| 2560x1440 | C | 1920 | 320 | 2240 |
| 2560x1440 | L | 640 | 0 | 640 |
| 2560x1440 | R | 1920 | 640 | 2560 |
| 1920x1080 | C | 1440 | 240 | 1680 |
| 1920x1080 | L | 480 | 0 | 480 |
| 1920x1080 | R | 1440 | 480 | 1920 |

L/Rは従来記録の1:3二画面合成仕様を維持する。Lは左1/4、Rは右3/4を担当する。これらは入力論理座標であり、RTD2556VDのHStartレジスタへ直接書く値ではない。

## 現候補の扱い

`patchset_D_E030_multires_crop_v1` はレビュー専用の未書き込み候補であり、以下の理由で新仕様には不適合。使用・フラッシュ禁止。

- HDMI/USB-Cを区別せず、同じOSD C/L/Rを共通処理へ適用する。
- USB-CのL/Rを含む。
- 1280x720と5:4を含む。
- HDMI/USB-Cごとのnative HStart基準値を確定しないまま、共通の加算値を使っている。

この候補の既存ソースやテストは参考資産として保持し、新しい仕様用の実装を別候補として作る。

## 現在の実機基準

2026-12-20にDへ書き込まれた6-sector WQHD版が唯一の実機基準。現行Stage-A/Stage-Bは2560x1440のみをcrop対象とし、active widthを1920にし、native A8E6後のHStartへ+320を適用する。1920x1080はこのコードではpass-throughである。

実機目視の推定:
- WQHD HDMI: source X ≈ 640..2560（幅1920）
- WQHD USB-C: source X ≈ 320..2240（幅1920）

この差は、Stage-Bの共通+320より前に生成されるnative HStart baselineの差と整合する。少なくともWQHDでは、HDMI側のnative baselineがUSB-C側より約320 pixels大きい可能性が高い。ただし、実際のレジスタ由来値の経路別静的確定は未完了。

## 実装上の必須条件

1. USB-CのWQHD Cは現状の見え方（中央1920幅）を変えない。
2. USB-Cの1080p Cを追加する。
3. HDMIではWQHD/1080pそれぞれC/L/Rを実装する。
4. HStartは論理X startそのものではなく、入力経路・timing別native baselineに対する差分として算出する。
5. HDMIとUSB-Cを区別する入力経路識別を静的に特定し、識別不能なままL/Rを実装しない。
6. HDMI/USB-Cの別EDIDコピーは確定しているが、EDIDの独立性だけをgeometry経路識別の証拠として扱わない。
7. 1280x720、5:4、非対象timingではcrop markerをclearし、native処理を維持する。
8. OSD reapply時も入力経路・timing・modeの組合せを再判定し、古いmarkerを再利用しない。
9. 既存のflash baseline hash、sector allowlist、caller context、XDATA scratch監査を維持する。
10. すべての候補は静的監査・命令実行テスト後にのみ実機試験へ進める。明示承認なしにflashしない。

## 次の静的解析

- B3:BD35 / B3:96F7 のsource-state分岐から、R6=2/3をHDMI/USB-Cへ対応付ける。
- 共通F15F refresh pathへ合流する前に、どの状態値が保持されるか追跡する。
- WQHDと1080pでnative HStart baselineを生成するA8E6のDA17/18入力を逆追跡する。
- source-specific selectorが確定した後、USB-C C固定・HDMI C/L/Rのmode dispatchを設計する。
- 追加readbackやruntime snapshotは、静的解析で不足が証明された場合のみ検討する。

## 安全状態

- この文書の作成時点で新候補は未生成。
- 現候補は未書き込み・未承認。
- 現在のD基板へ追加書き込みは行っていない。
