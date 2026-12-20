# D基板 E030 複数解像度 C/L/R 水平クロップ設計（2026-12-21）

## 状態

- 対象基板: D / RTD2556VD / LP097QX1 2048x1536
- 実機ベースライン: 2026-12-20 に書き込んだ WQHD 両入力EDID + E030 Stage-A/Stage-B の6-sector版
- ユーザー申告: その書き込み以降、ファームウェア変更なし
- 本記録は設計・静的解析段階。フラッシュ書き込みは行わない。
- 基準ハードウェア記録: `docs/hardware_validation/D_E030_WQHD_write_and_display_results_2026-12-20.md`

## 1. 目的

16:9入力を4:3パネルで扱うため、縦方向の有効画素数を維持し、横方向のみを切り出す。C/L/RはHDMIスプリッター等で同一映像を2枚のパネルへ送り、左右それぞれ異なる水平領域を担当させる用途を含む。

今回の対象解像度:
- 2560x1440
- 1920x1080

両解像度でC/L/Rを利用可能にする。PC専用のVtotal=1500カスタム1080p検証は対象外。Switch/PS4等の標準1080p入力も対象に含める。

## 2. 確定した幾何条件

C（中央）の基本クロップ:
| 入力 | 入力幅 | 入力高 | クロップ後幅 | クロップ後高 | 左端オフセット |
|---|---:|---:|---:|---:|---:|
| 2560x1440 | 2560 | 1440 | 1920 | 1440 | 320 |
| 1920x1080 | 1920 | 1080 | 1440 | 1080 | 240 |

式:
- crop_width = input_height * 4 / 3
- C_start = (input_width - crop_width) / 2
- vertical_start = 0
- vertical_height = input_height

これにより、2560x1440では中央の1920x1440、1920x1080では中央の1440x1080を使用する。いずれも縦方向の切り出し・再サンプリングを行わない。パネル側への通常の表示拡大は既存スケーラー経路に任せる。

## 3. L/R（二画面）仕様

ユーザーはL/Rを、同一の16:9映像を2枚の液晶へ分配し、左側パネルにL、右側パネルにRを表示する用途として確認した。

過去のユーザー承認仕様（update47）には次の入力側候補値が記録されている。これは重要な既存設計資料として保持するが、現在のE030経路に直接適用できると仮定しない。特に幅がCと異なるため、L/Rの実際の担当領域と出力windowの関係をコード・図面・過去の実機記録で再照合してから実装値を確定する。

| 入力 | モード | DA15/16候補幅 | HStart候補加算 |
|---|---|---:|---:|
| 2560x1440 | L | 640 | 0 |
| 2560x1440 | R | 1920 | 640 |
| 1920x1080 | L | 480 | 0 |
| 1920x1080 | R | 1440 | 480 |

過去の出力window候補:
| モード | HStart | HWidth | VStart | VHeight |
|---|---:|---:|---:|---:|
| 16:9 L | 1364 | 684 | 0 | 1536 |
| 16:9 R | 0 | 2048 | 0 | 1536 |

上記はupdate47由来の歴史的候補値であり、今回のWQHD E030 Stage-A/Stage-Bの入力window処理と混同しない。L/Rの担当範囲、オーバーラップ/境界、左右パネルの物理配置、出力windowを一体で検証する。

## 4. 現在の書き込み済み処理の確認事項

2026-12-20の実機書き込み記録では、6セクター `0x25000, 0x30000, 0x3E000, 0x3F000, 0x5F000, 0x88000` が更新され、独立二重readbackも候補hashと一致した。

現在のE030 Stage-A helperの判定は厳密に2560x1440のみ:
- DA15/16 = 0x0A00
- DA21/22 = 0x05A0
- 一致時のみDA15/16を0x0780へ変更し、内部RAM marker 0x45をセット

Stage-Bはmarkerが立っている場合に限り、native A8E6後のHStartへ+320を適用する。したがって1920x1080は現状pass-throughであり、標準1080pでのC/L/Rは未実装。

既存のmarker 0x45、native call順序、E94Eによるwidth-shadow更新、HStartのpacked/live shadow同期を壊さないこと。

## 5. 実装方針

1. 書き込み済み6-sector状態を唯一の実機基準とし、古いD_before_WQHDや未フラッシュ候補を現物の代替にしない。
2. 既存Stage-Aの入力判定を複数解像度・モード判定へ拡張する設計を行う。必要に応じて内部RAM状態byteを複数フィールドに拡張するが、markerの生存性とreset/stack/interrupt安全性を再監査する。
3. DA15/16の幅変更はnative A8CAより前に行う。
4. native A8E6後に、該当ケースに応じた絶対HStartを設定し、D88A/B、DCF5、VGIP 0x0014/0x0015、および必要なwidth shadowを一貫して同期する。
5. 1920x1080の判定はactive width/heightを基本とするが、同じactive sizeの標準CEA timingと特殊Vtotal=1500を誤って同一視しない。今回の水平crop自体はVtotal=1500を必要条件としない。タイミング情報の違いが処理に影響するかは実コードで確認する。
6. 4:3や非対象timingではmarkerを必ずclearし、native pathを維持する。
7. HDMI/Type-C双方のsource-transition経路が共通F15F refresh pathへ合流する既存静的証拠を維持しつつ、connector-specific assumptionsは追加しない。
8. 候補作成前に、現行6-sectorの実際のNEW bytesを基準として、変更対象・空き領域・rollback pairを検証する。過去の別candidateのorig bytesを流用しない。

## 6. 解析・テストの必須項目

- 2560x1440 C: 1920幅 / offset 320
- 1920x1080 C: 1440幅 / offset 240
- 2560x1440 L/R、1920x1080 L/R: 過去仕様との整合を確定後、各モードの幅・開始位置・出力windowを個別に検証
- 4:3 pass-through
- 16:10等の非対象timing pass-through
- 2560x1440/1920x1080のモード切替を連続実行した際のmarker stale防止
- HDMI/Type-Cの両方のrefresh path
- HStart 16-bit carry/overflow
- DCF5/DCF4、D88A/B、VGIP 0x0014–0x0017の整合
- ACC/PSW/R0-R7/B/DPTR/stackの保存・復帰
- 実native E94E bodyを含む命令実行エミュレーション
- unsupported timingで一切cropしないこと

エミュレーターがstubに置き換えた関数の結果は、実機で確認済みの事実として扱わない。

## 7. 安全条件

- この作業ではフラッシュへ書き込まない。
- ユーザーへの追加readback依頼は、現行書き込み済みコードの静的監査とソフトウェア検証を進め、追加データが本当に必要と判明した場合に限る。
- 書き込み候補を作成しても、ユーザーの明示承認前に書き込まない。
- 実機作業が必要になるまでは解析・実装・テストをアシスタント側で進める。

## 8. 参照記録

- `docs/hardware_validation/D_E030_WQHD_write_and_display_results_2026-12-20.md`
- `docs/analysis/D_E030_execution_emulation_20261220.md`
- `patchset_D_E030_native_crop_v1/source/pre_a8ca_width_helper.asm`
- `patchset_D_E030_native_crop_v1/source/post_a8e6_hstart_wrapper.asm`
- Library `PCB800869_RTD2556VD_統合継続記録_update47_2026-12-15.md`


## 9. L/R composition clarification

The historical L/R dimensions are now interpreted as a coordinated 1:3 source split across two same-size 4:3 panels, not equal half-width crops:

- L panel: source left quarter (640 pixels at WQHD / 480 at 1080p) is displayed in the panel's rightmost 684 output pixels.
- R panel: source right three quarters (1920 / 1440 pixels) is displayed across the full 2048-pixel output width.
- Horizontal scale factors are approximately equal: 640/684 ≈ 1920/2048 and 480/684 ≈ 1440/2048.

This explains the prior update47 input-width and output-window values and preserves them rather than replacing them with symmetric crops.

## 10. Software implementation progress (2026-12-21)

A new source package is being developed on this branch:
`patchset_D_E030_multires_crop_v1/`.

- Stage A before native A8CA now recognizes WQHD, standard 1080p active dimensions and 720p; it sets C/L/R/5:4 input width and persistent OSD-reapply state.
- Stage B after native A8E6 decodes marker codes 1..12 and applies the corresponding HStart offset.
- An OSD-reapply helper at B8:8600 restores the original source width from IRAM marker 0x45 before applying a newly selected mode. It uses D7E0..D7EC for caller-context scratch.
- The output-window handler and five OSD labels are reused from the prior tested v3 routines.
- The new path deliberately avoids DDF8 and DDE0..DDF3. IRAM 0x45 is the persistent marker; D7E0..D7EC is the 13-byte OSD caller-context scratch range.
- Candidate construction starts from the exact 2026-12-20 flashed WQHD code-sector hashes and creates only five new sector pairs: 0x00000, 0x28000, 0x5F000, 0x87000 and 0x88000. The existing flashed sectors 0x30000, 0x3E000 and 0x3F000 are verified and left unchanged; EDID sector 0x25000 is excluded.

Instruction-level tests cover all twelve timing/mode marker codes, unsupported timing pass-through, HStart/shadow synchronization, OSD C/L/R switching, 4:3 restoration, and the FFDD wrapper's caller-context preservation. This is software/emulator validation only; no physical D-board write or display validation has occurred.


## 11. XDATA scratch safety correction

The first OSD-reapply draft used DDE0..DDF3 for persistent mode state and caller context. This was rejected before candidate generation: the audited B2:A6FB -> B2:E886 -> B3:D976 -> CDD9 path uses destination D87C with count 0xD801, a wrapping XDATA fill that can overwrite the upper D8xx..FFFF region, including DDE0..DDF3.

The revised implementation:
- keeps the persistent crop/mode marker only in reset-cleared internal RAM 0x45;
- uses D7E0..D7EC only for the 13-byte transient OSD caller-context save/restore;
- leaves the marker set after Stage B so OSD reapply can restore the original width;
- clears/replaces the marker on each new input refresh in Stage A;
- avoids DDE0..DDF3 and DDF8 entirely.

The D7E0..D7EC range is a gap in the pinned current Ghidra XDATA symbol map, has no literal DPTR loads in the current full dump, lies below the CDD9 D87C/D801 circular-fill start, and is outside the documented 159F, 1420/1432, 1B0E and 181D runtime writer ranges audited in the existing DDF8 follow-up tests. A dedicated regression test pins these checks. This is scoped static evidence, not a claim that every possible indirect firmware write has been globally disproven.

The stack-based alternative was not adopted: keeping the complete caller context on the stack across DA52/A8E6 and output-window calls could consume excessive reset-stack headroom. The existing transient push/store/pop approach is retained, with the scratch moved to the audited lower XDATA gap.

## 12. HDMI / USB-C の座標差に関する再整理（2026-12-21）

### 12.1 既知の座標・幅レジスタ

現在のD E030経路で、水平入力geometryに直接関係する主要フィールドは既に特定されている。

- DA15/DA16: 現在の入力active width。Stage AはWQHD 2560を検出し、1920へ変更する。
- DA21/DA22: 入力active height。WQHD判定に使用する1440。現行Stage Aでは変更しない。
- D88A/D88B: A8E6後に生成されるHStart。
- DCF5: HStart/width上位ニブルを保持するpacked shadow。現行Stage Bが再構築する。
- live VGIP 0x0014/0x0015: DCF5/HStartのlive側同期値。

したがって「座標に対応する場所が不明」なのではない。入力幅・HStart・packed/live shadowの操作箇所は特定済みである。

### 12.2 現在のDに実際に書き込まれた変更

2026-12-20の実機書き込み記録により、現在のDは6-sector candidateを適用済みである。

- EDID sector 0x25000: Type-CとHDMIの両方がpreferred 2560x1440を通知するよう変更。Type-Cは既にWQHD preferredだったため、主な新規変更はHDMI側DTDだが、Type-CのTMDS limit等も候補内で調整されている。
- Code sectors 0x30000/0x3E000/0x3F000/0x5F000/0x88000: E030 Stage-A/Stage-B経路を実装。
- Stage Aは2560x1440のactive geometryを検出するとDA15/16を1920へ変更。
- Stage Bはmarkerが立っている場合、A8E6が生成したHStartへ+320を加算し、D88A/B、DCF5、live VGIP 0x0014/0x0015を同期する。

この処理はHDMI専用分岐ではない。R6=2/3の両source-transition caseは共通F15F refresh pathへ合流し、その後のStage-A/Stage-Bを通ることがraw-code auditで確認されている。よって「現行DではHDMI側だけがWQHD crop codeに変更され、USB-C側は全く処理されていない」という説明は、現在の書き込み済みコードとは一致しない。

### 12.3 それでも残る入力経路ごとの座標差

実機目視記録では、WQHD時の表示領域は次のとおり。

- HDMI: source x ≈ 640..2560（幅1920）
- USB-C: source x ≈ 320..2240（幅1920）

現行Stage Bは両経路に同じ+320を適用する。したがって、この差はStage Bの追加値そのものではなく、少なくともA8E6以前またはA8E6内で生成される入力経路別の基準HStartが320 pixel異なることを示唆する。これは既存の観測と整合するが、HStartの経路別ベース値を生成する上流writer/parameter slotはまだ静的に特定し切れていない。

重要な区別:
- EDIDコピーはHDMI 0x25959 とType-C 0x25859 に別々に存在する。
- DA15/16、D88A/B、DCF5、VGIP 0x0014/0x0015は現在選択中入力のlive geometryを扱う。
- HDMI/USB-Cごとに保持される設定値の格納先と、source transition時にlive geometryへロードするwriterは別途追跡が必要。
- R6=2/3のどちらがHDMIかはまだ確定していない。推測でconnector-specific patchを作らない。

### 12.4 次の解析方針（実機readback不要）

まず現在のfull-D raw image/decompilationから、source transitionのR6=2/3それぞれについて、共通F15Fへ合流する前に書き込まれるHStart/geometry値のデータフローを逆追跡する。具体的にはDA17/18、DA1D/1E、DA27..2C、D87C/D、D88A/Bの全writer、parameter source、EEPROM/XDATA profile indexを調べ、HDMIとType-Cの別々の設定slotがあるかを確定する。

その結果を使い、既存Stage A/Bの共通処理を変更するのではなく、必要な場合のみ入力経路別にHStart基準値または補正量を設定する設計へ進む。runtime snapshotや一時debug flashは、静的解析で保存領域/分岐元が特定できず、かつ追加情報が本当に必要と判明した場合に限る。

この整理により、以前の「まずruntime snapshotを取得しなければ座標差を調べられない」という優先順位を撤回する。現段階ではユーザー側作業は不要。
### 12.5 A基板記録との照合と、EDID/geometryの区別

Library update38 / update51のA基板記録では、1920x1080 crop v1はPC HDMI、Switch HDMI、iPad USB-Cで成功している。Aの入力crop helperはDA15/16・DA21/22のactive geometryを判定し、HStart/widthを変更する共通処理として記録されている。これらの実験記録は「HDMIとUSB-Cでcrop設定値が別々に必要だった」ことの証拠ではない。

HDMIとUSB-Cで別々に保持されることが明確に実証されているのはEDIDコピーである。DではHDMI EDID 0x25959とType-C EDID 0x25859が独立しており、過去の混合EDID実験で入力別に異なる解像度候補を提示できた。

したがって、過去の「入力別に設定が必要」という記憶は、まずEDIDの独立性とgeometry処理を切り分ける必要がある。Aのcrop v1が両入力で機能したことから、共通geometry処理そのものは両入力に適用できる。

### 12.6 A8E6内のHStart基準値生成

current_D_full_20261219のdev_b5.cを再確認した。A8E6 (B5:A8E6)内では、DA17/DA18がnative HStart計算の入力・結果として使われる。通常branchでDA17/18を読み、F9F2/DB9Aによるtiming依存計算後にDA17/18へ結果を書き戻し、その後EAD6を呼んでD88A/D88B側のgeometryを生成する。

raw decompilation上、DA17/18への明示的な書き込みはこのA8E6経路に集中している。現時点では、HDMI用/USB-C用の独立したDA17/18保存slotがあるとは確認できていない。つまり、観測されたHStart差はA8E6へ入るtiming/state（例: DA11/12、DA1D/1E等）またはそれ以前のinput setupによって生成される可能性が高いが、具体的な上流値の出所はまだ追跡中。

次の静的解析は、DA11/12・DA1D/1E・DA15/16・DA21/22のwriterとsource-transition R6=2/3の分岐前後を接続し、どの入力状態がA8E6のHStart基準値へ伝播するかを追う。ここでも実機readbackを前提とせず、raw full-D imageと既存decompilation/xrefを使う。