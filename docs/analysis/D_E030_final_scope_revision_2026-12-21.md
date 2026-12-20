# D基板 E030 最終実装スコープ改定（2026-12-21）

## 決定された対象範囲

今回の最終目標:

| 入力 | active timing | C | L | R |
|---|---|---:|---:|---:|
| USB-C | 2560x1440 | 必須（現状維持） | 対象外 | 対象外 |
| USB-C | 1920x1080 | 必須（追加） | 対象外 | 対象外 |
| HDMI | 2560x1440 | 必須 | 必須 | 必須 |
| HDMI | 1920x1080 | 必須 | 必須 | 必須 |

合計8ケース（USB-C 2 + HDMI 6）。対象外は1280x720、5:4、およびUSB-CのL/R。非対象timingはnative pass-through。

従来の `patchset_D_E030_multires_crop_v1` はHDMI/USB-Cを区別せず両入力にC/L/Rを適用する前提だったため、そのまま採用しない。

## 論理上の入力クロップ領域

縦active寸法は変更しない。C/L/Rはすべて同じcrop widthを使用し、L/C/Rで水平位置だけをずらす。LとRは2枚のパネルで左右領域を分担する用途を想定し、各々が入力幅の3/4を担当する（左右で1/4幅だけずらして重複領域を持つ）。

| timing | mode | crop width | logical X start | logical X end |
|---|---|---:|---:|---:|
| 2560x1440 | L | 1920 | 0 | 1920 |
| 2560x1440 | C | 1920 | 320 | 2240 |
| 2560x1440 | R | 1920 | 640 | 2560 |
| 1920x1080 | L | 1440 | 0 | 1440 |
| 1920x1080 | C | 1440 | 240 | 1680 |
| 1920x1080 | R | 1440 | 480 | 1920 |

これらは入力論理座標であり、RTD2556VDのHStartレジスタへ直接書く値ではない。実際のレジスタ差分は入力経路/timing別native baselineに対して算出する。

## 現候補の扱い

`patchset_D_E030_multires_crop_v1` はレビュー専用の未書き込み候補。新仕様には不適合なので使用・フラッシュ禁止。

- HDMI/USB-Cを区別せず共通C/L/Rを適用する。
- USB-CのL/Rを含む。
- 1280x720と5:4を含む。
- HDMI/USB-Cごとのnative HStart基準値を確定しないまま共通加算値を使っている。

既存ソースとテストは参考資産として保持し、新仕様用の候補を別に作る。

## 現在の実機基準

2026-12-20にDへ書き込まれた6-sector WQHD版が唯一の実機基準。現行Stage-A/Stage-Bは2560x1440のみをcrop対象とし、active widthを1920にし、native A8E6後のHStartへ+320を適用する。1920x1080はこのコードではpass-through。

実機目視の推定:
- WQHD HDMI: source X ≈ 640..2560（幅1920）
- WQHD USB-C: source X ≈ 320..2240（幅1920）

この差はStage-Bの共通+320より前に生成されるnative HStart baselineの差と整合する。HDMI側native baselineがUSB-C側より約320 pixels大きい可能性が高いが、静的確定は未完了。

## 実装上の必須条件

1. USB-CのWQHD Cは現状の見え方（中央1920幅）を変えない。
2. USB-Cの1080p Cを追加する。
3. HDMIではWQHD/1080pそれぞれC/L/Rを実装する。
4. HStartは論理X startそのものではなく、入力経路・timing別native baselineに対する差分として算出する。
5. HDMIとUSB-Cを区別する入力経路識別を静的に特定し、識別不能なままL/Rを実装しない。
6. 別EDIDコピーの存在をgeometry経路識別の証拠として扱わない。
7. 1280x720、5:4、非対象timingではcrop markerをclearし、native処理を維持する。
8. OSD reapply時も入力経路・timing・modeを再判定し、古いmarkerを再利用しない。
9. flash baseline hash、sector allowlist、caller context、XDATA scratch監査を維持する。
10. 静的監査・命令実行テスト後にのみ実機試験へ進める。明示承認なしにflashしない。

## 次の静的解析

- B3:BD35 / B3:96F7のsource-state分岐からR6=2/3をHDMI/USB-Cへ対応付ける。
- 共通F15F refresh pathへ合流する前の状態値を追跡する。
- A8E6のDA17/18入力とnative HStart baselineを逆追跡する。
- selector確定後にUSB-C C固定・HDMI C/L/Rのmode dispatchを設計する。
- runtime snapshot/readbackは静的解析で不足が証明された場合のみ検討する。

## 安全状態

- 新仕様候補は未生成。
- 旧候補は未書き込み・未承認。
- 現在のD基板へ追加書き込みは行っていない。
