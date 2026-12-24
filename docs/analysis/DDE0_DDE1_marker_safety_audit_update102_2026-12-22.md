> **Superseding correction — update103 (2026-12-22):** Section 5.1 below incorrectly stated that B4:B202 had no raw/common-thunk reference. It is reachable through the bank-local `06DE` far-call thunk and B0:0216→B0:1F40 dispatcher; 16 raw callsites exist, including four in the E030→A8CA/DA52 path. B4:B202 writes D8CF..D8D2 via 181D, so it can update D8D0/D8D1. Actual values at these call boundaries remain unresolved. Treat B4:B202 as a live candidate, not dead code. See `docs/analysis/D_B202_descriptor_writer_reachability_update103_2026-12-22.md`. Global DDE0/DDE1 marker safety remains OPEN.

---

# D基板 DDE0/DDE1 marker safety audit — update102

日付: 2026-12-22
対象基板: D
対象full dump: `current_D_full_20261219.bin`
SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
対象branch: `d-e030-lr-geometry-only-clean-20261222`

## 1. 起動時XDATA clearと初期descriptor

Reset vector B0:0000はB0:233Aへjumpする。B0:233Aのraw bytes:

```
78 FF E4 F6 D8 FD 90 D7 00 7F 00 7E 26 E4 F0 A3 DF FC DE FA
```

これはXDATA `D700..FCFF`を0x26 blocks × 0x100 bytesでclearする。従って以下はreset直後に0になる。

- CDD9 destination descriptor: D8D0/D8D1
- Stage-A output-window marker: DDE0/DDE1

同じreset routineが参照するinit table `B0:1DC9`は、既存parserとraw stream decodeで70 records、terminator `B0:1ECC`。XDATA初期化値としてDCCF:DCD0:DCD1 = 01:DC:D2を設定するが、D8D0/D8D1およびDDE0/DDE1への書込みはない。今回、既存startup testsを拡張し、この4アドレスへのinit-table writeが空であることを検査するようにした。

## 2. DDE0/DDE1の直接参照調査

- 9 bankのGhidra XDATA xref TSVを再走査。DDE0/DDE1のdirect R/W xrefは0件。
- DD-page xrefは402件あり、現行のdirect referencesはDD00..DD1EおよびDDF4..DDFEに分布。DDE0/DDE1はその間のdirect-reference gap。
- pinned 1 MiB dump全体で `90 DD E0` / `90 DD E1` (MOV DPTR,#DDE0/DDE1) のraw patternは0件。
- これはdirect reference absenceの証拠であり、computed DPTR / indirect pointer writeを否定するものではない。

## 3. D976のCDD9 boundを再確定

D976にはCDD9 callが2箇所ある。raw bytesを再確認すると、両方ともR2:R3 = 00:01であり、CDD9のloop bound D8CD:D8CEは各callで1 byte。

- First call: `B3:D97B..D99D`。R2=00/R3=01、R5=C0、B3:6C24 setup後にB3:07DA。
- Second call: `B3:D9A4..D9BC`。6D1Cでmode=1、R2=00/R3=01、R5=C0/R7=C3/R6=02を再設定してB3:07DA。
- 既存のuser-run isolated CDD9 testは4/4 PASS (HEAD `bafbb5f...`)。
- 以前の「D976 count=0xD801でDDF8へ到達」という判定は誤り。過去のDDF8記録にはsuperseding correctionを先頭追記した。候補base D87Cの場合、1-byte rangeはDDE0/DDE1/DDF8に到達しない。

## 4. D976への上位経路とdescriptor状態

### 4.1 B2:A6C9 conditional path

B2:A6C9 begins:

```
C2 06 20 06 03 02 A9 29
```

つまりCLR bit 06の直後、JB bit 06で分岐する。bit 06がこの2命令間に非同期setされた場合のみ、A6D1以降へ進み、A6FB付近でD8CF=1、D8D0=D8、D8D1=7Cを設定し、後段のB2:0C5A → B3:E68B → D976へ進む候補経路になる。

このbranchを通常経路のlive last-writerと断定しない。6 standard 8051 interrupt-vector call rootsのGhidra C-export call-graphを予備走査した範囲では、reachable function内の明示的 `_0_6=1` setterは検出されなかった。ただしcomputed/indirect dispatchや未認識functionを除外できず、interrupt sourceは未確定。

### 4.2 B2:BD93 → DAEB path

raw callsite B2:85C2からBD93へ入り、DAEBが条件成立時に以下を呼ぶ。

- B2:0B9A → B3:F6C8
- B2:0312 → B3:F8C9
- B2:0C5A → B3:E68B → D976

F6C8/F8C9の直接C-exportにはD8D0/D8D1 assignmentがない。従ってこの経路はD976 call boundaryで既存descriptorを継承する。B2:85C2はGhidra function boundary未確定のraw callerで、event contextと直前last-writerは未解決。

## 5. 既知descriptor writerの範囲

Ghidra C-exportの直接assignment sweepで確認した主な値:

- B3:7B34: mode=0、base 002B。
- B3:7C85: mode=0、D8D0=00、D8D1はinherited。
- B4:789F: mode=1、base D8A0 then D8AF。
- B5:8F3E: mode=1、base D8AF then D8B0。B5:91C3のCDD9 callは1-byte。
- B5:EA16: mode=1、base D87F。
- B8:5F48: mode=1、base D8AA、bound 2。
- B8:61F2: mode=1、base D885、bound 1。
- その他のmode=0/low-page bases: 002B、002E、003A等。

これらの固定値/rangesはDDE0/DDE1から離れている。ただし、直接assignment sweepだけではcomputed pointer storesを完全に排除できない。

### 5.1 unresolved descriptor writer candidate

B4:B202は`FUN_CODE_181D(0xD8CF)`を呼び、4-byte storeでD8CF..D8D2を書き得るため、D8D0/D8D1を変更する候補。ただしGhidra caller listは空で、raw full dumpにB4:B202へのdirect LCALL/LJMP/common-thunk targetは見つかっていない。computed dispatch/table referenceは未排除。従って「dead」とは断定しない。

## 6. Other generic writer families

Raw full-dump scanで以下のcall countsを確認した。

- LCALL 1432: 19 sites
- LCALL 1420: 48 sites
- LCALL 181D: 171 sites

既存DDF8 audit/test群には、これらの多くのdynamic pointer pathを追跡した資料がある。今回DDE0/DDE1向けに以下を拡張した。

- B2:E931 → B0:68B7 → B0:63E3 → B0:1432 path: destination DC00 + source byte + 0x17。source byte 0..FFの全域でも最大DD16で、DDE0/DDE1に届かない。
- 181D reachability test: known fixed D8xx/D9xx destinationsの4-byte rangesがDDE0/DDE1に重ならないことをassert。
- 1420/1432 dynamic-bound test: 全256 source-byte valuesについてDDE0/DDE1を含まないことをassert。
- 13B4 local jump-table audit、C2ED cross-bank entry audit、1B0E caller inventory、startup DCCF descriptor testsは既存記録を参照。

ただし、全19/48/171 sitesのあらゆるcomputed/indirect caller contextを単一のglobal proofとして閉じたわけではない。残るunclassified indirect writer pathsは継続調査対象。

## 7. Test changes and execution status

今回の更新:

1. `test_D_E030_internal_marker_safety_20261220.py`: stale D976 0xD801 assertionを撤回し、one-byte boundsへ修正。
2. `test_DDF8_startup_xdata_clear_20261220.py`: D8D0/D8D1、DDE0/DDE1のreset-clearとdirect-reference absenceを追加。
3. `test_DDF8_startup_init_table_DCCF_descriptor_20261220.py`: init tableがD8D0/D8D1、DDE0/DDE1を書かないことを追加。
4. `test_DDF8_1420_1432_dynamic_pointer_bounds_20261219.py`: DDE0/DDE1 exclusionを追加。
5. `test_DDF8_path_181D_reachability_20261219.py`: known fixed 181D rangesのDDE0/DDE1 exclusionを追加。
6. `test_DDE0_DDE1_CDD9_writer_bounds_20261222.py`: real D976 callerと2つのCDD9 callをbanked emulatorで走らせるregression testを追加。これはまだ未実行。

GitHub Actionsの最近のrunsは`runner_id=0`かつsteps空で、runnerが割り当てられず実行されていない。これはtest failureではない。上記の新規・更新テストの最終実行結果は未確認。

## 8. Safety status

[確認済み] reset clear range、init table、direct xref gap、D976の2つのone-byte bounds、既知fixed writer ranges。
[未確認] D976 call boundaryのruntime D8D0/D8D1 last-writer、B4:B202 computed dispatch、残るdynamic writer families、全interrupt/indirect paths。
[判定] **DDE0/DDE1 global marker safety remains OPEN.** 直接参照の空白と既知writer boundsは安全側の証拠だが、全computed/indirect writesの排除には至っていない。

本作業で実機flash read/writeなし。新しいwrite authorizationなし。D基板はrollback後のuser-confirmed C-only baseline。OSD strings/lookup/reader、EDID 0x25000、vertical geometryは変更していない。
