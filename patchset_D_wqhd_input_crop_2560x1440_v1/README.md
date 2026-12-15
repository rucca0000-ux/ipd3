# D基板 WQHD 2560×1440 入力クロップ v1 — 静的候補

**D基板専用。A/B/C基板には適用禁止。実機未書込み・実機未検証です。**

## 目的
Type-C EDIDで認識できるようになった2560×1440入力を左右320 pxずつ中央クロップして1920×1440とし、2048×1536パネルへ縦横同率1.0666667倍で表示する候補です。

## D基板で確認した呼び出し経路
- D bank3:`FCEA` の `FUN_CODE_fcea` は、まず共通stub `04A4` を呼び、その後 `04AA` へtail-callする。
- D bank3:`F15F` が `FCEA` を呼ぶ。
- `F15F` の直前に `EFaf`→`E030` が実行され、`E030` が入力水平寸法 `DA15/16` を確定（奇数幅の場合は偶数化）する。
- `FCEA` は先に `04A4` を呼ぶ。これはbank2:`FE9E`で、そこからbank5:`D64E`へ進み、入力垂直寸法 `DA21/22` を設定する。その後 `04AA` へtail-callしてbank5:`A8E6`を実行する。
- したがって、wrapperは幅・高さの検出値が設定された後、元の `A8E6` 処理を終えた直後に解像度条件を判定する。DのGhidra XDATA write一覧でも、`DA15/16` の書込み元は `E030`、`DA21/22` の書込み元は `D64E` と特定できる。
- bank0/common stub `04AA` の元バイト列は `90 A8 E6 02 02 28`。
- `xref.py` のD設定では `?B_BANK0=0x01CE`。stub内の `LJMP 0x0228` は `0x0228-0x01CE=0x5A=5×0x12` なので、stubはbank5:`A8E6` を指す。
- bank5:`A8E6` はDの入力領域調整処理。内部で `AA45`→`E94E`、`EAD6` を呼び、水平windowのXDATA `0x14–0x17` とshadow `DCF4/DCF5` を更新する。
- 同じ `A8E6` は `FC18` で別系統のXDATA `0x18/0x19` も設定する。今回のwrapperは `0x14–0x17` だけを変更し、`0x18/0x19` や垂直window側の値には触れない。
- 元dump全体を検索すると `LJMP 04AA` の直接参照はbank3:`FCED`の1箇所。共通stubを差し替えることでこの経路を捕捉する。

## 変更箇所
- 元ダンプ: `D_before_WQHD_1.bin`
- 元ダンプSHA256（既存の検証記録）: `200dcd602fdbc99a744faf42b4c2010d42e5816285db7a08d1f3283292203b5c`
- Sector `0x00000`: bank0/common stub `0x04AA` の呼び先だけ変更
  - 旧: `90 A8 E6 02 02 28` → bank5:`A8E6`
  - 新: `90 FE F4 02 02 28` → bank5:`FEF4`
  - 変更byte数: 2
- Sector `0x5F000`: bank5:`FEF4` に123 byteのwrapperを配置
  - 元の `FEF4–FFFF` は全て `FF`
  - wrapper末尾: bank5:`FF6E`
  - 変更byte数: 120

## Wrapperの動作
1. 元のD bank5:`A8E6` を同一バンク内の `LCALL` で通常実行し、元の入力領域調整を完了させる。
2. `DA15/16=0x0A00`（2560）かつ `DA21/22=0x05A0`（1440）の場合だけ処理。
3. 現在の水平開始位置を `+0x0140`（320 px）。
4. 水平幅を `0x0780`（1920 px）に設定し、`DCF5` 上位ニブルも `0x70` に設定。
5. `DCF5`（上位ニブル`0x70`＋開始位置上位ニブル）、`DCF4`、VGIP shadow/register `0x14–0x17`、`DA15/16`、`D88A/B` を整合させる。`DCF4` はbit 0だけをclearし、他の制御bitを保持。
6. 垂直windowは変更しない。条件不一致なら元処理の結果を保持。

Dの `E94E` が示すpacked fieldは次の通り。
- `DCF5 = (0014 & 0x0F) | (width_high << 4)`
- `DCF4 = (0016 & 0xFE) | ((width_high & 0x10) >> 4)`
- `0014=DCF5`、`0016=DCF4`、`0017=width_low`

したがって幅 `0x0780` は、`DCF5`上位ニブル=`0x7`、`DCF4.bit0=0`、`0017=0x80`で表現する。`0016`のbit1–7は既存制御値を保持する。

このレジスタ更新は、D自身の `E94E`/`EAD6` の実コードが示すアクセス関係に基づく。A基板で実機確認済みの123-byte helperと命令構造を共通にし、D固有の元関数・stub・解像度条件・crop量・幅を差し替えている。DCF5の上位ニブルはAの幅0x05A0用0x50ではなく、Dの幅0x0780に対応する0x70とする。幅の上位部分はDCF5上位ニブル、DCF4 bit0、0017で表現し、0016の他の制御bitは保持する。

## 静的・機械語検証
- bank0:`04AA` の元バイト列とbank5:`FEF4–FFFF` の全FFを確認。
- wrapper長123 byte、配置範囲bank5:`FEF4–FF6E`。
- A基板の実機確認済みhelperと比較し、差分は合計11 byte（元関数呼び先、入力寸法、crop量、出力幅、DCF5上位ニブル0x50→0x70）。
- 8051 emulatorでD helperの実機械語を実行済み。WQHD一致3ケース、幅/高さ条件不一致3ケースの計6ケースがPASS。開始位置加算・幅更新、非一致時の無変更、ACC/DPTR/PSW/R6/R7/stackの復元を確認。
- パッチファイル整合性検査: `python3 patchset_D_wqhd_input_crop_2560x1440_v1/verify_patchset.py`
- 機械語再現テスト: `python3 patchset_D_wqhd_input_crop_2560x1440_v1/test_helper.py`
- emulatorでは元の `A8E6` 本体をRET stubに置換してhelper単体を検証。元関数全体やRTD2556VD実機動作を証明するものではない。

## 現在のD基板
実機へ適用済みのWQHD Type-C EDID sector `0x25000` は含めていない。既存EDID変更を保持する。

## 注意
**まだ実機へ書き込まないでください。** 実機flashのsector preflightと、最終的な静的レビューが必要です。writerがORIG/NEW不一致で停止した場合、迂回しないでください。

承認後の書込み:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_wqhd_input_crop_2560x1440_v1
```
rollback:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 --revert patch-set patchset_D_wqhd_input_crop_2560x1440_v1
```
