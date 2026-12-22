# D-board isolated OSD bank8 text-reader patch

状態: ビルド済み・実機未書き込み。このパッケージはOSD文字読み出しだけを修復する切り分け用です。

## 変更範囲

| SPI sector | 変更内容 | ORIG SHA256 | NEW SHA256 |
|---|---|---|---|
| 0x2F000 | B2:FFCE に48-byte wrapperを追加 | ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87 | 0c2f94e708611bb9de2092d77560af65598d130f66cab451c984208451ff6127 |
| 0x87000 | B8:7800 wrappers、B8:7880 12言語ラベル、B8:7A00 reader | 6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4 | 4ca6ea4910fb76d5c50648ddc68bcd6b5d9f84d65b18afdb5b0cc538c5de4305 |
| 0x28000 | OSD text ID 0x5B..0x5F lookup redirects | e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90 | c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5 |
| 0x29000 | B2:9B37 を B2:FFCE へ redirect | 704340686865c242e09c846213547bc1489c404c4f0dad2061f53ce4c77321f0 | f96de267974bf0c3ddce7bf87e9a7581e47427a0bfa7872785509583ab208450 |

writerはerased-space-only sector (0x2F000, 0x87000) を先に書き、既存命令を置換するsector (0x28000, 0x29000) を後に書きます。全sectorを事前検査し、失敗時は書込み済みsectorをORIGへ戻すpatch-set方式です。

## 意図的に含めていないもの

- Stage-A / Stage-B
- HDMI / USB-C の出力窓・クロップ・幾何処理
- OSD reapply hook
- XDATA scratch buffer
- sector 0x00000 / 0x5F000 / 0x88000 / EDID sector 0x25000

sector 0x87000内の出力窓hook位置B8:741AとB8:75C3は元のsector bytesを維持します。垂直方向の処理やHDMI/USB-Cの映像処理は変更しません。

## 修復方式

- Selector 0x08のOSD text byte readだけをB8:7A00へdispatchします。
- B8:7A00は本物のcommon dispatcher 0x025E経由で実行されます。
- それ以外のselectorは元のB0:13F3 readerへ戻します。
- 文字列ポインタは元のreaderと同じ DPL + R1 / DPH + R2 + carry で計算します。
- 一時XDATA領域は使わず、dispatcher stack frameから実効DPTRを取得します。

## 検証

GitHub Actionsで実バンクdispatchを含むエミュレーション、selector 01/00/FE/02のfallback、ポインタcarry、レジスタ・DPTR・bank・stack復元、sector差分境界をテストします。実機への書込みはまだ行っていません。

## 書込み・ロールバック

書込み時は必ず以下を使用してください。

    python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_osd_bank8_reader_isolated/flashable

JEDEC ID 5e 60 14を確認し、全4sectorをORIG/NEWと照合してから書き込み、各sectorをreadback verifyします。--revert を付けるとORIGへ戻します。

このパッケージを使う前に、現在のflashのsector 0x29000と0x2F000がこのORIG hashと一致することが必要です。一致しない場合はwriterが何も書かず停止します。
