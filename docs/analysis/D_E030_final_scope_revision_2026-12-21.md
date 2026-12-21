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

従来の `patchset_D_E030_multires_crop_v1` はHDMI/USB-Cを区別せず両入力にC/L/Rを適用する前提だったため、そのまま採用しない。ただし、そのREADMEに記録されたL/Rの二画面合成の幾何学モデルは、現行のL/R仕様と一致するため参考資産として維持する。

## 論理上の入力クロップ領域と二画面合成

縦active寸法は変更しない。Cは4:3パネル全面を使う中央クロップ。L/Rは左右2枚のパネルで元の16:9映像を合成するための非対称分担であり、等幅クロップではない。

| timing | mode | input crop width | logical X start | logical X end | output window |
|---|---|---:|---:|---:|---|
| 2560x1440 | C | 1920 | 320 | 2240 | 全面 2048 |
| 2560x1440 | L | 640 | 0 | 640 | 左パネル右端684px |
| 2560x1440 | R | 1920 | 640 | 2560 | 右パネル全面2048px |
| 1920x1080 | C | 1440 | 240 | 1680 | 全面 2048 |
| 1920x1080 | L | 480 | 0 | 480 | 左パネル右端684px |
| 1920x1080 | R | 1440 | 480 | 1920 | 右パネル全面2048px |

Lは入力映像の左1/4を左パネルの右端684pxに表示する。Rは入力映像の右3/4を右パネル全面2048pxに表示する。二画面の物理配置時に元の16:9映像を再構成する。スケール比はWQHDで640/684と1920/2048、1080pで480/684と1440/2048となり、各ペアはほぼ一致する。

これらは入力論理座標であり、RTD2556VDのHStartレジスタへ直接書く値ではない。実際のレジスタ差分は入力経路/timing別native baselineに対して算出する。

## 現候補の扱い

`patchset_D_E030_multires_crop_v1` はレビュー専用の未書き込み候補。新仕様には不適合なのでそのまま使用・フラッシュしない。

- HDMI/USB-Cを区別せず共通C/L/Rを適用する。
- USB-CのL/Rを含む。
- 1280x720と5:4を含む。
- HDMI/USB-Cごとのnative HStart基準値を確定しないまま共通加算値を使っている。

ただし、同候補のL/R output window設計（L: HStart=1364, HWidth=684 / R: full 2048）は二画面合成仕様に対応する既存設計として再利用可能性がある。入力座標と出力窓を混同せず、再監査する。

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
4. L/Rは従来二画面合成仕様（L=左1/4を左パネル右端684px、R=右3/4を右パネル全面）を維持する。
5. HStartは論理X startそのものではなく、入力経路・timing別native baselineに対する差分として算出する。
6. HDMIとUSB-Cを区別する入力経路識別を静的に特定し、識別不能なままHDMI限定L/Rを実装しない。
7. 別EDIDコピーの存在をgeometry経路識別の証拠として扱わない。
8. 1280x720、5:4、非対象timingではcrop markerをclearし、native処理を維持する。
9. OSD reapply時も入力経路・timing・modeを再判定し、古いmarkerを再利用しない。
10. flash baseline hash、sector allowlist、caller context、XDATA scratch監査を維持する。
11. 静的監査・命令実行テスト後にのみ実機試験へ進める。明示承認なしにflashしない。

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


## 2026-12-21 follow-up: active input getter and A8E6 parameter path

The eight-case matrix above remains the accepted scope: USB-C C at both WQHD and 1080p; HDMI C/L/R at both resolutions.

New static findings:
- `patches/input_icon.asm` calls B1:0312 for the active input port. Existing code maps R7=3 to USB-C and R7=4 to HDMI.
- B3:921E calls F15F with two arguments derived from DD02: `(DD02 >> 6) | ((DD02 >> 4) << 7)` and `DD02`.
- F15F -> FCEA -> 04A4/04AA -> B5:FEF4 -> A8E6 is the current geometry refresh path.
- A8E6 reads/writes DA17/18 and updates D88A/B plus live VGIP through EAD6. The pinned xref lists DA17/18 writes only inside A8E6; no separate HDMI/USB-C baseline table has been identified.

The physical input identity is therefore statically available through B1:0312, but the source-specific A8E6 parameter values and native HStart baseline still require runtime correlation. The 26-byte snapshot package captures the active-port getter result at D7F9 alongside DD02/DD03, DA17/18, D88A/B, DCF4/F5, and live VGIP values.

This follow-up supersedes the earlier assumption that a connector ID must be inferred from D9D4. D9D4 is aspect/DDC/CI/DCR state, not an input selector. See:
- `docs/analysis/D_E030_D9D4_bitfield_and_input_selector_audit_2026-12-21.md`
- `docs/analysis/D_E030_A8E6_parameter_dataflow_audit_2026-12-21.md`
- `docs/development_log/PCB800869_RTD2556VD_継続記録_update58_2026-12-21.md`

The temporary package remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`. No write has occurred.
