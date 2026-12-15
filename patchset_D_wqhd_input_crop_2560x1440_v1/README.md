# D基板 WQHD 2560×1440 入力クロップ v1 — 静的候補

**D基板専用。A/B/C基板には適用禁止。実機未書込み・実機未検証です。**

## 目的
Type-C EDIDで認識できるようになった2560×1440入力を左右320 pxずつ中央クロップして1920×1440とし、2048×1536パネルへ縦横同率1.0666667倍で表示する候補です。

## 変更箇所
- 元ダンプ: `D_before_WQHD_1.bin`
- 元ダンプSHA256（既存の検証記録）: `200dcd602fdbc99a744faf42b4c2010d42e5816285db7a08d1f3283292203b5c`
- Sector `0x00000`: bank0 vector `0x04AA` の呼び先だけ変更
  - 旧: `90 A8 E6 02 02 28` → bank5:`A8E6`
  - 新: `90 FE F4 02 02 28` → bank5:`FEF4`
  - 変更byte数: 2
- Sector `0x5F000`: bank5:`FEF4` に123 byteのwrapperを配置
  - 元の `FEF4–FFFF` は全て `FF`
  - wrapper末尾: bank5:`FF6E`
  - 変更byte数: 120

## Wrapper
1. 元のD bank5:`A8E6` を同一バンク内の `LCALL` で通常実行。
2. `DA15/16=0x0A00`（2560）かつ `DA21/22=0x05A0`（1440）の場合だけ処理。
3. 水平開始位置を `+0x0140`（320 px）。
4. 水平幅を `0x0780`（1920 px）に設定。
5. `DCF5`、`DCF4`、VGIP shadow/register `0x14–0x17`、`DA15/16`、`D88A/B` を整合させる。`DCF4` はA基板helperと同じくbit 0だけをclearし、他の制御bitを保持。
6. 垂直windowは変更しない。条件不一致なら元処理の結果を保持。

## 静的検証
- bank0:`04AA` の元バイト列とbank5:`FEF4–FFFF` の全FFを確認。
- wrapper長123 byte、配置範囲bank5:`FEF4–FF6E`。
- 8051 helper emulatorでWQHD一致時の開始位置加算・幅更新、4種類の条件不一致時の無変更、R6/R7/ACC/DPTR/PSWの復元を確認。
- emulatorでは元の `A8E6` 本体をRET stubに置換してhelper単体を検証。元関数全体やRTD2556VD実機動作を証明するものではない。

## 現在のD基板
実機へ適用済みのWQHD Type-C EDID sector `0x25000` は含めていない。既存EDID変更を保持する。

## 注意
**まだ実機へ書き込まないでください。** 現在の実機flashとのsector preflightと追加静的レビューが必要です。writerがORIG/NEW不一致で停止した場合、迂回しないでください。

承認後の書込み:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_wqhd_input_crop_2560x1440_v1
```
rollback:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 --revert patch-set patchset_D_wqhd_input_crop_2560x1440_v1
```
