# D E030 OSD text XDATA pointer audit — 2026-12-22

対象: 基板D / RTD2556VD
調査branch: `d-e030-text-xdata-fix-20261221`
調査HEAD: `4d96994645468260b5f945f61d0cb3c17f98acb7`
基準dump: `readback_D_full_20261219/current_D_full_20261219.bin` (1 MiB)
物理状態: 2026-12-21の5-sector pre-probe復元完了。以後のflash writeなし。

## 1. D8C0..D8C2の実ポインタ計算を確定

前提となる実命令列:

- B2:8794: `MOV DPTR,#D8C0; LCALL 9C56; MOV R1,A; RET`
- B2:9C56: D8C0/D8C1/D8C2を順に読み、R3/R2/Aへ格納する。DPTRはD8C2を指したまま戻る。
- B2:9B37: `MOV DPH,#0; LJMP B0:13F3`
- B0:13F3: R3=01の場合、DPTRへR2:R1を加算し、MOVXでXDATAを読む。

したがって、B2:8794の後はDPL=C2、B2:9B37の後はDPTR=00C2となる。descriptorを `D8C0=01, D8C1=E0, D8C2=3E` とすると、13F3の加算で `00C2 + 0xE03E = E100` となる。

以前の候補 `01:E1:00` はE100ではなくE1C2へ到達する。これは先行テストがDPTRの残留値C2を模擬していなかったことによる見落としである。descriptorとテストを修正した。

## 2. XDATA候補領域 E100..E153 の静的監査

確認したこと:

- B0:233Aのreset処理はXDATA D700から0x2600 bytesをclearし、E100..E153もreset時にclearされる。
- 1 MiB full dump全体で `MOV DPTR,#E1xx` の即値パターンを走査した。E100..E153への直接参照は検出されなかった。
- 唯一の範囲内ヒットはE148で、各bank先頭付近に反復する `90 E1 48 02 02 16`。直後はMOVXではなくbank dispatcherへのLJMPであり、code-space pointerとして扱われている。
- Ghidra C exportでもDAT_EXTMEM_E100..E153の直接symbol参照は検出されなかった。

未確認:

- R0/R1やDPTRを動的に組み立てるMOVXアクセス、汎用buffer/pointer経由の利用。
- 割込み処理を含むruntime lifetimeの衝突。
- 12-language tableのoffset選択と、実renderer全体でのglyph/terminator読み出し。

よってE100..E153は「直接参照が見つからない候補」であり、空き領域確定ではない。flash適用の根拠に使わない。

## 3. bank8 code cave

full dumpのphysical 0x87700..0x87FFF (B8:7700..7FFF) を確認し、2304 bytesすべてFFだった。

- output helper予約: B8:7700..77FF (最大256 bytes)
- XDATA text wrapper候補: B8:7A00開始、現blob 1502 bytes、終端exclusive B8:7FDE
- 2領域は重ならず、現dump上はB8:7700..7FFF内に既存コードはない。

これは2026-12-19 full dump上のfile-level確認であり、別の実機状態へ一般化しない。

## 4. builder/testの修正

branch HEAD `4d96994645468260b5f945f61d0cb3c17f98acb7` に反映:

- `tools/d_e030_text_xdata.py`: descriptorを01:E0:3Eへ修正。blob長1502 bytes。
- `tools/build_D_E030_multires_crop_v3_xdatafix.py`: manifestにeffective base E100とbuffer未確定状態を記録。
- `tests/test_D_E030_text_xdata_v4.py`: native B0:13F3の実命令を使い、DPTR残留C2とR1/R2/R3を模擬してE100..E153を読む。
- `tests/test_D_E030_multires_crop_v3_xdatafix.py`: 1502-byte wrapper配置と4-sector package構成を検証。

GitHub Actions run 50851316177: `python3 -m unittest discover -s tests -v`、288 tests、PASS。

このCIは命令レベル/ビルダーの回帰テストであり、実機動作・XDATA runtime非衝突・renderer全経路の証明ではない。

## 5. 障害原因との関係

- OSD文字化け: 旧D8C0=08がbank8 selectorとして働かず、B2側のcode-memory readへ落ちる問題を説明する。修正候補はXDATA descriptorだが、未flash。
- HDMI黒画面 / USB-C未認識: このtext pointer問題では説明できない。別系統としてStage A/Bとoutput-window hookを調べる。
- B8:741Aの元命令は`40 1A D0`。output helperはPSWを保存/復元するため、元のcarryを後続JCへ渡す構造。no-carry側のPOP Bとcarry側分岐を意図したものと整合する。ただしmulti-res helperを含む全実機call contextは未検証。
- B8:75C3の元命令`02 71 2C`はhelper後に712Cへ移る構造。stack/registerの静的整合は引き続き確認対象。

## 6. 現在の安全判断と次の作業

- D基板はpre-probe WQHD+320 baselineへ復元済み。ユーザー報告は「元の状況に戻った」。
- 新たなflash writeは実施していない。書込み許可もない。
- XDATA E100..E153は候補のまま。dynamic/indirect reference auditとrenderer全体の実読み出し再現が終わるまでflash candidateとして扱わない。
- 次はB2:879Cの言語offset/文字終端処理を追い、descriptorを使ったnative renderer経路をemuで再現する。その後、Stage A/Bのcaller-live register、bank dispatcher、output-window helperの実caller contextを個別に検証する。


## update78 correction — actual B2:879C character-reader path

The pointer arithmetic described in the initial update77 draft was incorrect. It followed the residual DPTR from B2:9C56 in isolation, but missed the actual renderer sequence in B2:879C.

The actual sequence is visible in raw B2 bytes:

1. B2:879C calls B2:80FE; the selected text wrapper writes D8C0..D8C2 and tail-dispatches to B2:8794.
2. B2:8794 / B2:9C56 load the descriptor bytes into R3:R2:R1.
3. B2:879C calls B2:9D15 with DPTR=D89F. B2:9D15 copies R3, R2, R1 to D89F, D8A0, D8A1.
4. For each character, B2:9B43 loads D89F..D8A1 back into R3:R2:R1, then reads D8BD (current character offset) and returns it in A.
5. The caller executes `MOV DPL,A`; B2:9B37 sets DPH=0 and jumps to B0:13F3.
6. B0:13F3 with R3=01 adds R2:R1 to DPTR and performs MOVX.

Therefore the real read address is `XDATA base R2:R1 + character offset D8BD`. Descriptor `D8C0:D8C1:D8C2 = 01:E1:00` correctly selects E100 plus offset. The earlier update77 correction to `01:E0:3E` was wrong and is superseded. The original v3 descriptor `01:E1:00` was correct.

The test now models the actual 9B43 -> MOV DPL,A -> 9B37 -> 13F3 register state: DPTR=offset, R3=01, R2=E1, R1=00. The wrapper blob returns to 1497 bytes, with entry offsets 7A00, 7AD5, 7C3A, 7D9F, 7F04 and end-exclusive 7FD9.

The previous update77 entry remains as historical evidence of the incorrect intermediate hypothesis; this correction is authoritative.


## update79 — full native text-reader chain emulation

A new test now executes the relevant real D instruction path end-to-end in the 8051 emulator:

- wrapper stages the 12-copy label data and descriptor;
- bank2:8794 / 9C56 loads the descriptor;
- 9D15 copies R3:R2:R1 to D89F..D8A1;
- 9B43 reloads the pointer and reads D8BD character offset;
- caller MOV DPL,A;
- 9B37 sets DPH=0 and transfers to B0:13F3;
- 13F3 performs the XDATA MOVX read.

The test exercises every byte of all 12 repeated slots for all five labels (4:3, 16:9 C/L/R, 5:4). This confirms the descriptor encoding and read-address arithmetic in the emulated native path; it does not validate real display rendering, glyph ROM semantics, or XDATA runtime exclusivity.

GitHub Actions run 50852490594: 289 tests PASS (5.154s).
