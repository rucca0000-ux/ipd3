# D-board USB-C / DDC debug coexistence correction (2026-12-21)

対象: 基板D / 一時計測用snapshot instrumentation
対象branch: `d-e030-snapshot-instrumentation-20261221`
確認基準HEAD: `1ebf19700d379e0480864ac4284afd7df4e5f0fc`

## 1. 訂正の理由

先行する案内では、HDMIでdebug I2Cをarmし、USB-Cへ切り替えてgeometry updateを発生させ、HDMIへ戻ってsnapshotを読む手順を、成立するかのように提示した。しかし、USB-C選択時のDDC経路・物理接続の共存条件・入力切替をまたいだsnapshot保持について、必要な実証がないまま手順化していた。これは不適切だった。

## 2. 一次資料で確認できる制約

`docs/ddc-i2c.md` の「ISP and DDC answer only on the active input」には、MCUのDDC slave (0x4A ISP、0x37 DDC/CI、0x35 debug) は現在選択されている入力のDDC線にのみルーティングされ、Type-C入力へ切り替わるとHDMI DDC bus上の転送は失敗し、HDMI選択へ戻るまで利用できないと記載されている。

この記述から確定できるのは次の点:
- USB-Cが選択されている間、HDMI DDC経由のdebug/ISPアクセスはできない。
- HDMI入力機器とPC debug hostを同じHDMI端子へ同時に接続することは、同一端子を共有するためできない。
- USB-C機器とPC側HDMIケーブルを物理的に同時接続できるか、また接続した状態で電気的に問題なく動作するかは、上記記述だけでは確定しない。
- USB-C選択中にdebug accessが失われることと、USB-C機器・HDMI debug hostの物理同時接続可否は別問題である。

## 3. 過去のホストI2C bus番号に関する未解決点

2026-12-20のUbuntu環境調査では、`/dev/i2c-5` がHDMI DDCではなくDP-3に対応するとの訂正があり、HDMI用I2C adapterは確認できていないとして、`-b 5` をHDMI DDCと決めつけない判断が出ていた。

一方、2026-12-21の実機ログでは `rtd_dbg_halted.py -b 5` が `D884=01`、`FF23=6A` を返した。これは当該bus上での応答を示すが、それだけでLinux上のbus-to-connector mappingや、USB-C選択中の経路を証明するものではない。したがってbus mappingは「解決済み」と扱わず、当時の環境・配線・コネクタ対応を再照合する必要がある。ユーザーに再調査や同じコマンドの再実行を求めない。

## 4. 今回の実機ログから言えること

ユーザー実行ログ:
- `D884=01`
- `FF23=6A`
- `D7FF=A5`
- `D7E0..D7F9=00`

このログは、当該読み出し時点でhold/status値が読み取れたこと、およびsnapshot markerがA5のままだったことを示す。snapshotが5Aへ遷移していないため、valid snapshotは取得されていない。

この結果だけでは、以下のどれかを区別できない:
1. USB-C側のgeometry update hookが実行されていない。
2. hookは実行されたがsnapshot helperへ到達していない。
3. debug bus / selected-input DDC routingの想定が実機の配線状態と異なる。
4. arm状態が期待したタイミング・領域で保持されていない。

## 5. 禁止する短絡・次の解析

- 「HDMIへ戻せば必ずUSB-C snapshotを読める」と仮定しない。
- 「USB-CとHDMI debug hostを物理的に同時接続できる」と未検証のまま断定しない。
- `/dev/i2c-5` をHDMI DDCと決めつけない。
- 同じread commandやinput switchingをユーザーへ繰り返し依頼しない。
- 追加のXDATA write、再arm、flash write/restoreを要求しない。

次はChatGPT側で、基板Dの実コード・DDC routing・snapshot hookの呼出条件と、Ubuntu側bus mappingに関する既存記録を突き合わせる。まずソフトウェア上の呼出経路と、取得処理が入力切替のどの時点で走る設計かを静的に確定する。実機操作が不可避と判明するまでは、ユーザーに操作を依頼しない。

## 6. 現在の物理状態

- D基板は承認済みの一時計測用4-sector instrumentation適用済み。
- 4 sectorのwriter VERIFYと独立readback SHA256はPASS。
- valid XDATA snapshotは未取得。
- restore/final firmware writeは未実施。
- 復元が必要になった場合は既存記録の順序を維持する: interrupt (0x7F000) → address (0x7D000) → code (0x5F000 + 0x88000)、分離patch-setで実施。
