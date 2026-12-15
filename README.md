# D基板 WQHD 2560×1440 入力クロップ v1 — 静的候補

**D基板専用。A/B/C基板には適用禁止。実機未書込み・実機未検証です。**

## 目的
Type-C EDIDで認識できるようになった 2560×1440 入力を、左右320 pxずつ中央クロップして 1920×1440 とし、2048×1536 パネルへ縦横同率 1.0666667 倍で表示する候補です。

## 変更箇所
- 元ダンプ: `D_before_WQHD_1.bin`
- 元ダンプ SHA256（既存の検証記録）: `200dcd602fdbc99a744faf42b4c2010d42e5816285db7a08d1f3283292203b5c`
- Flash sector `0x00000`: bank0 vector `0x04AA` の呼び先だけ変更
  - 旧: `90 A8 E6 02 02 28` → bank5:`A8E6`
  - 新: `90 FE F4 02 02 28` → bank5:`FEF4`
  - 変更 byte 数: 2
- Flash sector `0x5F000`: bank5:`FEF4` に123 byteのwrapperを配置
  - 元の `FEF4–FFFF` は全て `FF`
  - wrapper末尾: bank5:`FF6E`
  - 変更 byte 数: 120

## Wrapperの動作
1. 元の D bank5:`A8E6` を同一バンク内の `LCALL` で通常実行。
2. 入力寸法が `DA15/16=0x0A00`（2560）かつ `DA21/22=0x05A0`（1440）の場合だけ処理。
3. 水平開始位置を `+0x0140`（320 px）。
4. 水平幅を `0x0780`（1920 px）に設定。
5. `DCF5`、`DCF4`、VGIP shadow/register `0x14–0x17`、`DA15/16`、`D88A/B` を整合させる。`DCF4` は元のA基板helperと同じく bit 0 だけをclearし、他の制御bitを保持する。
6. 垂直windowは変更しない。
7. 寸法条件が一致しない場合は、元の関数の動作だけで終了。

## 静的検証
- bank0:`04AA` の元バイト列をダンプで確認。
- bank5:`FEF4–FFFF` が全て `FF` であることを確認。
- wrapper長123 byte、配置範囲は bank5:`FEF4–FF6E`。
- 8051 helper emulatorで、WQHD一致時の開始位置加算・幅更新、非一致時の無変更、R6/R7/ACC/DPTR/PSWの復元を確認。
- 非一致分岐の相対ジャンプ先も確認。
- emulatorでは元の `A8E6` 本体をRET stubに置換してhelper単体を検証。**元関数全体の動的エミュレーションやRTD2556VD実機動作を証明するものではありません。**

## 現在のD基板との関係
既に実機へ適用されたWQHD Type-C EDID変更 sector `0x25000` は、このpatch-setに含めていません。既存EDID変更を保持します。

`rtd_isp_write.py patch-set` は書込み前に各sectorがORIGまたはNEWと一致するか確認します。異なる場合は書込みを停止します。その停止を迂回しないでください。

## 書込み・rollback
**この候補はまだ実機へ書き込まないでください。** 追加の静的レビューを完了し、実機テストに進む段階で明示的に判断します。

承認後の書込み:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_wqhd_input_crop_2560x1440_v1
```

rollback:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 --revert patch-set patchset_D_wqhd_input_crop_2560x1440_v1
```
