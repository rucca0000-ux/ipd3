# D基板 USB-C WQHD HStart単独反応試験（probe）

日付: 2026-12-21  
対象: 基板D / RTD2556VD  
試験ブランチ: `d-e030-usbc-wqhd-hstart-probe-20261221`  
基準ブランチ: `d-e030-multires-final-scope-20261221`

## 目的

D基板の2026-12-20 WQHD+320実機結果は、USB-CがC相当、HDMIがR相当である。これを単なる320pxのずれと決めつけず、USB-C側HStart制御が実際に作用しているか、またactive-input getterによるUSB-C/HDMIの判定が実機のコネクタと一致するかを、一つの値だけ変えて確認する。

DDC/ScalerDebugのsnapshotやDD03/R6推測へ戻らず、フラッシュ書込み後の表示変化で判定する。

## 変更内容 — 1変数のみ

基準候補のStage-B marker 1（2560×1440 USB-C C）の補正値だけを変更した。

- 基準候補: marker 1 = +320
- 試験候補: marker 1 = +240
- 差分: −80 source pixels
- marker 2〜8: 変更なし
- USB-C 1080p marker 5: 変更なし
- HDMI WQHD C/L/Rおよび1080p C/L/R: 変更なし
- Stage Aの幅・mode判定、出力window、OSD、入力getter: 変更なし
- 垂直geometry: 変更なし
- EDID 0x25000: 変更なし

実装上はmarker 1だけを既存の+320分岐から+240分岐へ向けた。コードサイズを増やさず、他のmarkerを共有変更しない構成である。

## 結果の判定方法

同じWQHDテスト画像・同じ入力・同じOSD状態で、試験前後を比較する。

1. USB-Cだけ表示窓が約80px相当変わる  
   → USB-C marker 1が実際の表示HStart経路に作用している。USB-C/HDMIの識別も概ね期待どおり。
2. HDMI側だけが変わり、USB-Cは変わらない  
   → 入力識別の逆転、またはport markerの取り違えを疑う。次はgetter/markerの対応だけを直す。
3. どちらも変わらない  
   → Stage-Bの書込み先・呼出し・live shadow反映が実機で作用していない可能性。別の値を一度に変えず、直前のreadbackと表示を基準に一項目だけ確認する。
4. USB-Cが変わるが方向・量が想定と異なる  
   → 観察した表示窓を基準にoffsetを調整する。コード推論より実機結果を優先する。

目視だけで厳密なpixel値を断定しない。テスト画像の縦線/目盛りを用い、移動方向・およその量・対象入力を記録する。

## 候補の状態と安全性

- status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`
- 5セクターpatch-set（0x00000, 0x28000, 0x5F000, 0x87000, 0x88000）
- 既存のWQHD経路sector 0x30000 / 0x3E000 / 0x3F000は変更しない
- EDID sector 0x25000は変更しない
- full-flash imageは作成しない
- この記録・候補作成だけでは書込み承認にならない

書込み前には、候補artifactのSHA256、5 sector pairのORIG/NEWハッシュと変更byte数、基板Dの現在readbackとの一致、復元手順を再確認する。ユーザーの明示承認後に限り書き込む。

## このprobeの位置づけ

これは完成版ではなく、USB-C WQHD CのHStart作用点を確かめるための短い診断試験である。結果が得られたらmarker 1を目標値へ戻すか、実機結果に合わせて微調整する。残り7ケースの値をこの試験結果なしに変更しない。


## ビルド・静的検証結果（2026-12-21追記）

- Probe branch final code commit: `d5279a6b1ca89f2486159b8228f67e5f28914e80`
- Full repository tests: 281 PASS (Actions run 50780106812)
- Candidate build: SUCCESS (Actions run 50780106791)
- Stage-B assembled size: 204 bytes / 248-byte guarded limit
- Artifact ID: 17428471840
- ZIP SHA256: `bafb87645842b401079163a3f6a3fd97686a2c51b2da341c254bedfbf0e380a9`
- 5 sector pairs, each 4096 bytes; manifest hashes/counts independently matched ZIP contents.
- Compared with the unmodified final eight-case artifact, only one byte differs in 0x5F000 at sector offset 0xF34 and one byte in 0x88000 at offset 0x80A. The former is the normal Stage-B marker-1 branch; the latter is the OSD-reapply marker-1 branch. All other candidate NEW sector bytes are identical.
- No flash, no authorization, no combined full-flash image.
