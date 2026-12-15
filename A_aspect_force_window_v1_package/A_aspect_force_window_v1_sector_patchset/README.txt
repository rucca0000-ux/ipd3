A Aspect 強制表示窓テスト v1（PC-only / 未書込み）

目的
- v3の16:9/16:10表示窓計算を維持したまま、FEAS不合格時にFull/Autoへ戻る分岐だけを迂回する診断用候補。
- 画面に表示窓がどのように現れるかを観察するための試験版。完成版ではない。

変更
- v3候補から1 byteのみ変更。
- flash offset 0x874BF（sector 0x87000）
- 0x40: JC XAPP → 0x80: SJMP XAPP
- これによりFEASの合否にかかわらず、計算済みの表示窓を適用する。
- FEAS内部の判定条件（DVtotal、blanking、line rate等）は削除していないが、診断経路ではその判定結果によるfallbackを無視する。

重要な危険性
- 通常1080p60 (HFreq 67.5kHz, VTotal 1125) の16:9/16:10は元FEASが不合格。
- この候補は不合格でも窓を強制適用するため、暗転、同期外れ、映像欠落などが起こり得る。
- 暗転した場合、元のv3へ戻すrollback sectorを用意している。
- emulatorは表示窓の計算と分岐を確認するもので、実機の映像表示や復帰を保証しない。

機械語エミュレータ確認
- 16:9 standard 1080p60 forced: window (0,2048,192,1152), original FEAS=False
- 16:10 standard 1080p60 forced: window (0,2048,128,1280), original FEAS=False
- 16:9 80kHz / VT1500: window (0,2048,192,1152), original FEAS=True
- 16:10 80kHz / VT1400: window (0,2048,128,1280), original FEAS=True
- ここでVStartはファームウェアのPLACE処理により中央配置として計算される。16:9=192、16:10=128。
- 従ってエミュレータ上では開始位置計算は破綻していない。ただし実機の座標系・表示結果は未確認。

ファイル
- A_aspect_force_window_v1.bin: 1MiB候補全体
- A_aspect_force_window_v1_sector_patchset/sector_87000_new.bin: 書込み候補sector
- sector_87000_orig.bin: v3へ戻すrollback sector
- test_force_window_v1.py / emu8051.py: オフライン機械語テスト
- JSON manifest: SHA256と変更情報

書込み前条件
- A基板の現行readbackを2回取得して一致を確認。
- sector 0x87000がmanifestのORIG SHAと一致すること。
- 書込み後に同sectorのNEW SHAを確認。
- これは診断版であり、実機書込みは未実施。
