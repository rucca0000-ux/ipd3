# D基板 E030 WQHD書き込み・実機表示検証記録

- 実施日: 2026-12-20
- 対象: D基板 / RTD2556VD / LG LP097QX1 (2048x1536)
- 対象候補: `D-E030-WQHD-both-EDID-candidate-20261220`
- 候補 artifact: workflow run `50588313280`, artifact `17350712159`
- 記録の区分: フラッシュ書き込みの確定事実、およびユーザー報告による実機表示観測
- 注意: 表示結果はユーザーの目視報告を記録したもので、各入力の正確なpixel clock / totals / refresh / polarityをまだ測定していない。

## 1. 今回の目的と候補内容

D基板でHDMIとUSB-C(Type-C)の両方に2560x1440モードを通知し、WQHD入力をE030の水平geometry処理で扱う実験。

今回の候補は6セクターを変更し、合計218 byteを変更した。候補はフル1MiBイメージではなく、sector単位のpatch-set。

変更セクター:
- `0x25000`: 14 byte
- `0x30000`: 2 byte
- `0x3E000`: 2 byte
- `0x3F000`: 31 byte
- `0x5F000`: 129 byte
- `0x88000`: 40 byte

候補ZIP SHA256:
`502b93a87bcca6ac588b4b3a52f36a070ba8d67af0201079cf239f90d0bc4685`

候補生成・ソフトウェア検証:
- Candidate workflow run `50588313280`: success
- Candidate software test workflow `50588313229`: 216 tests passed
- これらは静的/ソフトウェア検証であり、実機表示の保証ではない。

## 2. 書き込み前の保全・照合

2026-12-20、D基板の対象6セクターをそれぞれ2回読み出した。
- 対象: `0x25000, 0x30000, 0x3E000, 0x3F000, 0x5F000, 0x88000`
- 各読み出し: 4096 byte
- 合計: 12ファイル
- JEDEC ID: 全読み出しで `5e 60 14`
- `READ_ERRORS=0`
- `COMPARE_ERRORS=0`
- 各セクターの2回の読み出しはbyte単位で一致
- 一部chunkで一時的な不一致が発生したが、readerのretryで正常に再取得され、最終比較に失敗はない。

候補の各 `*_orig.bin` と直前の二重readbackは6セクター全て一致。候補manifestと変更byte数も照合済み。合計218 byteの変更であることを確認した。

GitHub上の事前readback記録:
- branch: `d-e030-preflash-readback-20261220`
- verification report commit: `6bec5764c8cc30f333717ec4139412f813cacc64`
- report: `readback_D_preflash_20261220/candidate_match_verification.md`

## 3. 実際のフラッシュ書き込み

ユーザーがD基板への今回の6セクター書き込みを明示的に承認し、2026-12-20に実行。

書き込み直前:
- JEDEC ID: `5e 60 14`
- SR1: `FC`
- SR2: `18`
- WP pin `FE02`: `00`
- status registers / protection状態は事前確認済み。

実行コマンド:
```bash
python3 tools/rtd_isp_write.py -b 5 patch-set "$CANDIDATE"
```

writerの処理順と結果:
1. sector `0x03F000`: VERIFY PASS
2. sector `0x088000`: VERIFY PASS
3. sector `0x025000`: VERIFY PASS
4. sector `0x030000`: VERIFY PASS
5. sector `0x03E000`: VERIFY PASS
6. sector `0x05F000`: VERIFY PASS

`ALL 6 SECTORS VERIFIED` を確認。
書き込み後、保護状態は `SR1 FC / SR2 18` に復元され、writerは `protection restored: SR1 FC SR2 18 (OK), WP 00` を報告。書き込み後statusでもJEDEC ID `5e 60 14`、SR1 `FC`、SR2 `18`、WP `00` を再確認した。

## 4. 書き込み後の独立二重readback

writer内VERIFYとは別に、対象6セクターを各2回、独立してreadbackした。各ファイルは4096 byte。各セクターについて以下の3条件を比較:
1. post-write pass1 == post-write pass2
2. post-write readback == candidateの `*_new.bin`
3. SHA256が候補の既知hashと一致

全6セクターで3条件を満たした。

| Sector | post-write SHA256 |
|---|---|
| 0x25000 | `bd9de8310070b4d0bea6b67da28ac1ccb1f171a6c7d0034cbe2650891b48aa52` |
| 0x30000 | `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6` |
| 0x3E000 | `2e9900a73ce96eccf459c35a456707d32dfe9076774ee541fbd11da505f0979d` |
| 0x3F000 | `5a974c600ea2ed6a104f29c7e0bb19d216e55608af2754bc74a3ada86e426fe1` |
| 0x5F000 | `c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855` |
| 0x88000 | `33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0` |

最終結果:
- D E030 WQHD SIX-SECTOR WRITE: SUCCESS
- POST-WRITE DOUBLE READBACK: PASS
- FLASH PROTECTION RESTORATION: PASS

作業ログとreadbackファイルはユーザー環境の以下に保存:
`/tmp/D_E030_WQHD_candidate_download_20261220`
- `prewrite_status.log`
- `flash_write.log`
- `postwrite_status.log`
- `postwrite_readback/sector_*_pass1.bin`
- `postwrite_readback/sector_*_pass2.bin`

一部readback chunkで一時不一致があったがretry後に全データが揃い、二重readback・候補一致ともPASS。最終的な書き込み不良やreadback不一致は確認されていない。

## 5. 実機表示検証 (ユーザー報告)

書き込み後、D基板を使用し、入力機器別に表示を確認した。以下は観測内容をそのまま記録し、解析上の仮説とは分ける。

### 5.1 PC → HDMI

PCから送る解像度を変えて検証。液晶側OSDのアスペクト設定は基本的にすべて「Full」。ユーザー観測では4:5以外の設定は機能していないように見える。

| PC入力 | 観測結果 |
|---|---|
| 2560x1440 (16:9) | アスペクト比は維持。表示範囲は画面右端から中央よりやや左まで。ユーザーの推定では16:9画面の横方向およそ5/16〜16/16を表示している状態。左側が大きく欠け、右側領域が表示される。 |
| 2048x1536 (4:3) | 問題なく全画面表示。 |
| 1920x1200 (16:10) | アスペクト比が崩れ、縦長に表示。 |
| 1920x1080 (16:9) | **今回の重要な予想外の結果。** 横幅全体が表示され、上下に黒帯が付き、アスペクト比が正常に保たれている。中央cropだけではない。 |
| 1600x1200 (4:3) | 問題なく全画面表示。 |

PCでは、これより低い解像度の4:3以外の入力は概ねアスペクト比が崩れているように見える、との所感。

### 5.2 Nintendo Switch → HDMI

- Switchの1080p (1920x1080): PCでの同じ公称解像度のような上下黒帯付きの正常比率にはならず、縦長に引き伸ばされた。
- 他のSwitch設定でも、すべて縦長に表示されたとの報告。

SwitchとPCの両方で「1920x1080」と表示/設定していても、同じ表示経路になるとは限らないことが分かった。実際の入力timing情報は未採取。

### 5.3 iPad → USB-C

- 2560x1440 (16:9): アスペクト比は問題なく、全画面表示。
- 表示範囲も画面内にすべて収まる。
- ユーザーの見立てでは、16:9画像の横方向およそ2/16〜14/16の部分がきれいに切り出されている。

### 5.4 iPad → HDMI

- 2560x1440 (16:9): アスペクト比は問題なく、全画面表示。
- 表示範囲は右端から中央やや左まで。
- ユーザーの見立てでは、16:9画像の横方向およそ4/16〜16/16を切り出している。
- PCの2560x1440 HDMI時と同様の表示範囲。

## 6. 現時点で確定した評価

1. **D基板への6セクター書き込みとデータ整合性は成功。** 書き込み前照合、writer VERIFY、保護復元、独立二重readback、候補hash一致まで確認済み。
2. **2560x1440入力のアスペクト比維持は複数機器で実機確認できた。** PC HDMI、iPad HDMI、iPad USB-Cのすべてで16:9比率が維持されている。
3. ただし、2560x1440時の水平表示位置/範囲は入力経路により異なる。PC HDMIとiPad HDMIは右側寄り、iPad USB-Cは別の中央寄り領域を表示している。
4. 1920x1080ではPC HDMIのみ上下黒帯付きで正しい比率になり、Switch HDMIでは縦長になった。同一の公称解像度でも結果が異なるため、解像度名だけでは入力経路を説明できない。
5. 2048x1536と1600x1200の4:3入力は全画面表示できた。
6. 1920x1200 (16:10)はPC HDMIで縦長。任意のワイド入力に対する一般的なアスペクト補正が完成したわけではない。
7. OSDのアスペクト設定はFullを基本に検証している。4:5以外の選択肢が機能しているかは未確定。

## 7. 1920x1080 PCだけで上下黒帯が出た現象の技術的考察

### 7.1 重要な訂正: 黒帯の生成にフレームバッファは必須ではない

今回のPC結果は、「基板は縦方向を絶対に変更できない」という従来の仮定を見直す必要があることを示す。

ただし、上下黒帯が見えることは、入力画像をフレームバッファへ格納して縦方向に再構成した証拠ではない。スケーラーはフレームバッファなしでも、入力の有効領域、出力の有効表示領域、同期/blanking、表示開始位置などを調整して、画面上の有効画像を小さくし、その外側を黒にできる場合がある。入力画像を縦方向に再サンプリングしたのか、出力側の有効窓を縮めたのか、黒領域をどの段階で生成したのかは、今回の目視だけでは特定できない。

2048x1536のパネル全面に対し、16:9画像を横幅いっぱいに合わせて比率維持する理論上の画像領域は2048x1152となる。パネル全高との差は384ラインで、中央配置なら上下各192ライン相当が黒帯となる。この寸法は幾何学上の目安であり、今回の実際の黒帯寸法を測定したものではない。

### 7.2 なぜPCとSwitchで違うのか

最も重要なのは、PCとSwitchが「1920x1080」という同じアクティブ解像度でも、スケーラーに届く信号条件まで同一とは限らない点。

異なり得る要素:
- 水平/垂直 total、front porch、sync width、back porch
- pixel clockと実際のrefresh rate
- sync polarity
- HDMI AVI InfoFrame / VICなどの伝送メタデータ
- PC GPUの出力スケーリング、underscan/overscan、表示モード設定
- PCが選んだCTA標準timingか、CVT/RB等のPC向けtimingか
- 入力検出後にファームウェアが選択する分岐や、スケーラーの自動aspect処理

そのため、同じ1920x1080という表示でも、ファームウェアが異なるtiming/入力状態として扱い、異なる出力geometryを設定した可能性がある。

### 7.3 現時点での仮説順位

**仮説A: 入力timingまたはHDMIメタデータにより、ファームウェア/スケーラーの処理分岐が異なる。**
PCの1920x1080入力ではアスペクト維持の出力窓が選ばれ、Switchの1080pでは別の経路で縦伸長している可能性。今回の観測と整合するが、未検証。

**仮説B: PC GPU側で既にletterboxまたは出力スケーリングが行われている。**
PC側のデスクトップ/テストパターンが信号内に黒帯を含んでいる可能性も排除できない。パネルに黒帯が見えるというだけでは、黒帯をD基板が生成したと断定できない。

**仮説C: OSDのaspect設定や入力切替後の状態が経路ごとに異なる。**
現在のOSD表示はFullが基本だが、実際の設定値、入力切替時の保持状態、初期化順序をまだログ化していない。

### 7.4 次に必要な切り分け

次の検証では、ファームウェアを書き換えず、入力timingと黒帯の発生源を切り分ける。

1. PCの1920x1080時に、OS側が示すrefresh rateと出力timing詳細（可能ならpixel clock、horizontal/vertical total、sync polarity、CTA VIC）を取得。
2. PCで「標準CTA 1080p60」と「PC向けCVT/RB 1920x1080」を選べる場合、両方を比較。
3. Switchを1080p固定にし、可能なら同じHDMIケーブル/同じ入力ポートで比較。
4. 画面全体に枠線と目盛りを持つテストパターンをPCから出し、黒帯が信号内に含まれるのか、D基板の表示窓で生じているのかを確認。
5. 可能ならHDMI InfoFrame/AVI VICと実timingを取得し、PCとSwitchの差を特定する。
6. 1920x1080でOSDの入力解像度/refresh表示がPCとSwitchで同じか確認。

この切り分けが終わるまでは、「PCだけの特別なファームウェア機能」や「縦方向のframebuffer処理が実装されている」と断定しない。

## 8. 今後の開発上の意味

- 2560x1440は、少なくとも複数入力機器でアスペクト比を保った表示が可能になった。今回の目的に対して大きな前進。
- 表示領域の左右位置が入力経路ごとに違うため、今後のL/R二枚構成や中央表示には、入力経路ごとの水平開始位置と有効幅の制御が重要になる。
- PC 1920x1080のletterbox表示がD基板側で再現可能な処理なら、センターcropだけに頼らず16:9画像を4:3パネル上に全幅表示する選択肢が生まれる。
- ただしSwitchで同じ結果が得られないため、まずtiming差と処理分岐を解析する。
- 今回はOSDアスペクト設定の変更による表示位置調整やL/R二枚構成の実装確認までは行っていない。
- RTD2556VDの公称入力能力を超える2560x1440動作であり、今回の成功は対象機器・対象timingでの実機結果。全機器/全timingでの安定動作保証ではない。

## 9. 関連記録

- 事前readback / candidate照合branch: `d-e030-preflash-readback-20261220`
- 事前readback照合commit: `6bec5764c8cc30f333717ec4139412f813cacc64`
- 今回の実機結果記録branch: `d-e030-wqhd-hardware-results-20261220`
- 書き込み後のreadback/logはユーザー側作業ディレクトリ `/tmp/D_E030_WQHD_candidate_download_20261220` に存在する。現時点でGitHubへ実バイナリ/ログを追加アップロードしたとは扱わない。


## 10. 1920x1080 letterbox現象の追加調査・仮説修正 (2026-12-20)

### 10.1 先行する参照元記録の発見

Libraryに保存されていた `RTD2556VD_letterbox_feasibility_2026-12-13.md` を再確認したところ、ユーザーが記憶していた「PC側で特殊な形式の1920x1080を送った場合だけletterboxが成立する」という参照元の事例が特定できた。

上流 `patapovich/pcb800869-rtd2556vd` の `docs/aspect-ratio.md` に基づく既知の成功例は、通常のCEA 1080p60ではなく、1920x1080 activeを保ったままVtotalを1500に拡張したカスタムtimingである。

上流記録の具体値:
- H active: 1920
- V active: 1080
- H total: 2200
- V total: 1500
- Pixel Clock: 198 MHz
- Refresh: 60 Hz
- Raspberry Pi設定例:
  ```
  hdmi_group=2
  hdmi_mode=87
  hdmi_timings=1920 0 88 44 148 1080 0 3 5 412 0 0 0 60 0 198000000 3
  ```

上流記録では、実測16:9画像がパネルの行198..1350に表示されたと報告されている。

### 10.2 なぜこのtimingならletterboxが可能なのか

上流実装で使われるframe-sync関係:
```
DVtotal = input Vtotal × output picture height / input picture height
```

2048x1536パネルで16:9を横幅いっぱいに表示する出力窓は2048x1152。

通常CEA 1080p60:
```
DVtotal = 1125 × 1152 / 1080 = 1200
```
上流ファームウェアの縮小高さwindow受け入れ条件 `DVtotal >= 1553` に届かず、通常CEA 1080p60ではframe-sync line-buffer経路のletterbox条件を満たさない。

特殊Vtotal=1500:
```
DVtotal = 1500 × 1152 / 1080 = 1600
```
これは1553以上となり、上流の条件を通過する。198 MHz、Htotal=2200、Vtotal=1500なら、
```
198,000,000 / (2200 × 1500) = 60 Hz
```
であり、active解像度とrefresh表示は1920x1080@60のまま、blankingだけが通常より大幅に長い信号となる。

したがって、今回のPCで見えた上下黒帯付き16:9表示は、この特殊timingが入力されていた場合に説明できる。これはフレームバッファの存在を示すものではなく、line-buffer/frame-sync経路が入力側から十分なvertical totalを受け取った結果として説明可能。

### 10.3 今回のD E030候補が1920x1080を直接変更したか

今回書き込んだE030コードのsourceとinstruction-level testを再確認した。

Stage A (`B8:8000`) の実装は:
- marker internal RAM `0x45` を最初に0へクリア。
- input active width `DA15/DA16 == 0x0A00` (2560) を照合。
- input active height `DA21/DA22 == 0x05A0` (1440) を照合。
- 両方が完全一致した場合に限り、DA15/DA16を1920 (`0x0780`) に変更しmarkerを1にする。
- 垂直active sizeは変更しない。

したがって1920x1080はStage Aのmatch条件に一致せず、入力active width/heightは変更されない。Stage B (`B5:FEF4`) はmarkerが1の場合だけWQHD crop用にHStartへ+320を加える。marker=0の1920x1080ではA8E6を呼んでnative処理を維持し、crop offsetを適用しない。

実行エミュレーションの結果も以下の通り:
- 2560x1440: output active width 1920、vertical size 1440 unchanged、marker 1
- 1920x1080: width unchanged、vertical size unchanged、marker 0
- 2560x1441 / 2561x1440: unchanged、marker 0

今回のコードには、1920x1080のVtotalを1500へ書き換える処理、PCのtimingを変更する処理、またはletterbox windowを強制設定する処理は含まれない。EDID変更もHDMI側preferred DTDを2560x1440に差し替え、CTA fallback modesは維持する設計であり、特殊1080p timingをEDIDから追加してはいない。

従って、今回の書き込みで「Dファームウェアが特殊1080pを新たに生成した」とは言えない。今回のPC表示が上流の既知例と同じ特殊timingであった可能性は高いが、現時点ではPCが実際にVtotal=1500 / 198 MHzを送っていたかは未測定であり、未確定。

### 10.4 仮説の修正

前節7.3の仮説B「PC GPU側ですでにletterboxを生成していた」は、今回の経緯と上流参照元に照らして主仮説から外す。PCとSwitchの差、同一PCで他の16:9解像度は縦長だったという観測、上流の特殊timing成功例を合わせると、まず検証すべきはPCの1920x1080出力timingのVtotalである。

現時点の最有力説明:
1. PCの1920x1080出力が通常CEA Vtotal=1125ではなく、上流成功例に近いVtotal=1500のcustom timingだった。
2. D基板の既存line-buffer/frame-sync letterbox処理が、そのtimingを受けて16:9 windowを成立させた。
3. Switchは通常のCEA 1080p timing (典型的にはVtotal=1125) を送っているため、同じletterbox条件を満たせず縦長になった。

ただし、PC側の実際のtiming取得前に確定扱いしない。PCがVtotal=1500でなければ、別のtiming差またはファームウェア分岐を追加調査する。

### 10.5 次の確認項目

ファームウェア書き換えは不要。PC側の1920x1080表示中に、少なくとも次を取得する:
- Pixel Clock
- H active / H total
- V active / V total
- refresh rate
- sync polarity
- CTA VIC / HDMI AVI InfoFrame (取得可能なら)

特に `Vtotal=1500` と `Pixel Clock=198 MHz` が確認できれば、上流の既知成功例とほぼ同一のtimingであり、今回の挙動の説明が強く裏付けられる。Vtotal=1125なら、この説明は棄却する。

