# A基板 Aspect 調査追補23 — refresh＋USB-C保持統合、Auto fallback安全修正v2、書込み用sector候補

日付: 2026-12-11  
対象: A基板 1MiB flash、先行refresh＋USB-C適用済みイメージを基準にしたAspect v2候補  
作業範囲: PC上のイメージ再構成、8051機械語エミュレーション、sector patch-set作成。**実機書き込みなし**。

## 0. 今回の結論

Aの既存refresh＋USB-C変更を維持したAspect v2候補を作成した。追補22で見つけた「FEAS不合格後にAutoへ戻ると同じ不適合letterboxを再適用する」問題に対し、A用の追加処理をbank8空き領域へ配置した。

- refresh＋USB-C適用済み基準イメージのSHA256は、過去作業記録の生成`patched.bin` SHA256と一致した。
- Aspect v2候補は1MiB、SHA256 `b6862794516707fe09f62d37a6f8308575747fcceae4f4dbdfb4a8948b80e294`。
- 先行refresh＋USB-Cの8 byteは全て維持。
- 基準イメージからのAspect差分は1,397 bytes、変更sectorは5個。
- 11の明示タイミングケースと159のランダムなprogressive timingを、生成候補に含まれる実機械語でテスト。非Full窓はFEAS・line-rate・DCLK範囲を全て通過。
- ただし、書込み前の最後の必須確認として、**現在の実機flashから新しい1MiB readbackを2回取得し、sector ORIGとの一致を確認する**必要がある。現在のローカル作業領域に、先行書込み後の実機readbackファイル自体はない。

従って、現状は「PC側候補とsector patch-set準備完了／実機write直前のpreflight待ち」であり、まだ実機書込み済みではない。

## 1. refresh＋USB-C基準イメージの再構成と同一性

A原本:

- `backup1.bin` SHA256: `650599a1e1e9bdedee745699015c0450d328cf1d55efa2fc79b362edaecfeb41`
- `backup2.bin`も同一SHA256。

先行refresh＋USB-C作業記録にある8 byteを原本へ再適用した。

| offset | 原本 | refresh＋USB-C後 | 内容 |
|---:|---|---|---|
| `0x7D03E` | `64` | `23` | MSA Ignore設定 |
| `0x7D03F` | `40` | `00` | 同上 |
| `0x7D040` | `70` | `60` | 同上 |
| `0x7F718` | `30` | `50` | DCLK下限の下位byte |
| `0x7F71A` | `E6` | `C3` | DCLK下限 |
| `0x7F71C` | `02` | `00` | DCLK下限 |
| `0x7F6A8` | `11` | `12` | USB-C DP1.2/HBR2 |
| `0x83D68` | `54` | `74` | USB-C 4-lane |

再構成イメージSHA256:

`4a658390c95819e18f985a3501a83ab977f2e21e3b82859e6f1b7c375a573294`

これは過去作業記録にあるA向けrefresh＋USB-C生成`patched.bin`のSHA256と一致した。したがって、既知の8 byte変更を正確に再現できた。ただし、これは記録された生成イメージの再構成であり、今回の作業領域に実機readbackファイルを新規取得したわけではない。

## 2. Aspect v2の安全修正

### 2.1 追補22の問題

GitHub版は固定モードがFEAS不合格になるとAutoへfallbackするが、Autoのletterbox経路はFEASを再実行しない場合がある。1920×1080、HFreq90.0kHz、VTotal1800のケースで、FEASが4.0ms blankを拒否しても2048×1152窓を再適用することを実コードで再現済み。

### 2.2 v2の変更

A固有の`aspect_fix`経路を拡張し、Autoおよび固定モード失敗後のfallback窓も検査する。

1. 現在の出力窓高さをFEASへ渡す。
2. 不合格なら、出力高さを4ラインずつ小さくしFEASを再試行する。
3. FEASに通る高さが見つかったら、元の出力窓の縦横比を保つよう幅を再計算する。
4. 横・縦ともパネル中央へ配置する。
5. DVtotalが1553未満など、縮小しても成立しない場合は拒否窓を維持せずFull panel窓へ戻す。
6. 64px未満の入力は反復探索せずFull fallbackへ進む。

この処理はGitHub忠実版v1からの安全性改善であり、GitHub上流コードそのものではない。v1候補は別ファイルのまま保存し、v2を今回の書込み候補とする。

### 2.3 配置

- 改訂`aspect_fix`: bank8 `0x75C0`、208 bytes、終端`0x7690`。
- 新`SAFELETTER`一式: bank8 `0x7700`、274 bytes、終端`0x7812`。
- 元Aのbank8 `0x7000–0x7FFF`は全て`FF`。refresh＋USB-C基準イメージにもこの領域への変更はない。
- 新コード終端以降`0x7812–0x7FFF`も原本`FF`。
- `DDF4–DDF7`をscratchに使用。A原本のGhidra XDATA access抽出で実XDATA列を再確認した結果、DDxx範囲の最大参照は`DD20`で、`DDF4–DDF7`への既存XDATA参照はない。TSV内の`CODE:DDxx`はコードアドレス列なので、XDATA参照と混同しない。

## 3. v2候補の同一性・差分

生成ファイル:

`A_aspect_candidate_integrated_refresh_usbc_v2_PC_ONLY_2026-12-11.bin`

| 項目 | 値 |
|---|---|
| サイズ | 1,048,576 bytes |
| ベース（refresh＋USB-C後）SHA256 | `4a658390c95819e18f985a3501a83ab977f2e21e3b82859e6f1b7c375a573294` |
| v2候補SHA256 | `b6862794516707fe09f62d37a6f8308575747fcceae4f4dbdfb4a8948b80e294` |
| 基準イメージからの変更byte数 | 1,397 |
| 変更sector数 | 5 |
| 先行refresh＋USB-C 8 byte | 全て維持 |
| bank9–15 | 原本から未変更 |
| flash書込み | なし |

変更sector:

| Sector | 変更byte数 | 主な内容 |
|---:|---:|---|
| `0x22000` | 48 | Auto/16:9文字列 |
| `0x24000` | 48 | 既存16:9文字列をAutoへ変更 |
| `0x28000` | 2 | ID `5D`文字列ポインタ |
| `0x7F000` | 5 | A専用Aspect hook |
| `0x87000` | 1,294 | GitHub bank8コード＋A安全修正v2 |

sector ORIG/NEW各4KiBのSHA256は、同梱`A_aspect_v2_sector_patchset/sector_manifest.json`に記録。

## 4. 実機械語テスト

テスト対象はASMソースの模擬処理ではなく、**生成したv2候補binから取り出した8051機械語**。

明示11ケース:

- 1080p60 CEA
- 1080p50長blank Auto
- 同固定16:9失敗→Auto fallback
- 同1:1失敗→Auto fallback
- 1280×1024長blank 5:4
- 1080i60 field timing
- oversized 1:1入力
- 64px未満入力
- 720p60
- 1024×768 4:3 60Hz
- 1280×1024 5:4 60Hz

全ケースで期待窓、スタック、R0–R6、B、R7=0契約を確認。非Full窓はFEASを再実行し、line rate ≤101kHz、概算DCLK 50–220MHzを確認。

代表的な安全縮小結果:

| 入力 | 出力窓 | FEAS |
|---|---|---|
| 1920×1080、90kHz、VTotal1800 | x=114, width=1820, y=256, height=1024 | pass |
| 1280×1024、90kHz、VTotal1800 | x=420, width=1208, y=284, height=968 | pass |

追加159件のランダムprogressive timing:

- 実行159件、入力条件で除外1件。
- Full fallback 61件。
- 非Fullの安全窓98件は全てFEAS・line-rate・DCLK検査pass。
- 最大実行step数819,451（安全縮小ループを含む）。

結果: 明示11/11、ランダム159/159実行完了。既存repository unit testsも16/16 pass。

### 重要なタイミング制限

1080p60 CEAのVTotal1125では、16:9出力高さ1152に対するDVtotalが1200で、FEAS最低1553に届かない。そのため16:9固定モードはAutoへfallbackし、Full panel窓になる。これはv2の不具合ではなく、入力タイミングがline-buffer frame-sync条件を満たさないため。iPadが通常1080p60を出す状態で、16:9 letterboxが必ず表示されるとは限らない。

## 5. 書込み用sector patch-setと安全条件

作成済み:

`A_aspect_v2_sector_patchset/`

5 sectorの`_orig.bin` / `_new.bin`ペアを収録。ORIGは上記SHA256のrefresh＋USB-C再構成イメージ由来。

**重要:** 実機の先行書込み後readbackファイルをこの作業環境では直接確認できていない。従って、sector ORIGが現在の実機flashと一致することを最終確認する必要がある。

同梱`verify_A_aspect_v2_prewrite.py`で、最新1MiB readbackの5 sectorが全てORIGと一致するか確認できる。書込みツール`rtd_isp_write.py patch-set`自体も全sectorをpreflightし、ORIGでもNEWでもないsectorがあれば**何も書かずに停止する**。その停止を絶対に迂回しないこと。

推奨手順（Ubuntu、既知のI2C bus 2）:

```bash
sudo python3 tools/rtd_isp_read.py -b 2 read 0 0x100000 A_before_aspect_1.bin
sudo python3 tools/rtd_isp_read.py -b 2 read 0 0x100000 A_before_aspect_2.bin
cmp A_before_aspect_1.bin A_before_aspect_2.bin
python3 verify_A_aspect_v2_prewrite.py A_before_aspect_1.bin A_aspect_v2_sector_patchset
```

両readbackが一致し、5 sector全てがPASSした場合に限り、ユーザー側で明示的に書込みを実行する:

```bash
sudo python3 tools/rtd_isp_write.py -b 2 patch-set A_aspect_v2_sector_patchset
```

書込み中は基板電源とHDMI/DDC接続を維持。完了後は全flashを2回読み戻し、比較する。

## 6. 安全状態

- PC-only候補生成、静的検証、8051エミュレーション、sector pair作成のみ。
- 実機へのAspect書込みなし。
- 追補21のraw-base候補は書込みに使用しない。既存refresh＋USB-Cを巻き戻すため。
- 今回のv2候補も、最新readbackの5 sector preflightが完了するまでは書込み開始しない。
