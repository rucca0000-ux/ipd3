# D E030 入力経路・native HStart 追加静的解析（2026-12-21）

## 対象

- 基準: `docs/analysis/current_D_full_20261219` のD基板フルダンプ解析
- 既存実機状態: 2026-12-20のWQHD 6-sector書き込み
- 作業: read-only静的解析のみ。実機readback・flash writeなし。

## 新仕様との関係

最終仕様は `D_E030_final_scope_revision_2026-12-21.md` を参照。USB-CはWQHD/1080pのCのみ、HDMIは両解像度のC/L/R。従来の全入力共通C/L/R候補は採用しない。

## 1. BD35 / 96F7 の確認

current full-D decompilationでは:
- `B3:BD35` は `B3:96F7` から呼ばれる。
- BD35はR6==2 / R6==3の場合に別々の処理を行い、条件成立時にDD03上位ニブルへ0x20 / 0x30を設定する。
- ただしBD35のR6は呼出時のregister-bank contextであり、このコードだけからHDMI/USB-Cの物理コネクタ対応は確定できない。
- DD03は他のwriterやclear処理が存在するため、永続的な入力識別子として扱えない。
- 96F7のdecompiler caller欄は空だが、内部でBD35を直接呼び出す。したがって96F7自体の到達経路は、通常のdirect-call xrefだけでは完結しない。割込み/dispatch/function-pointer側の入口追跡が必要。

従って、R6=2/3またはDD03=0x20/0x30をHDMI/USB-Cへ割り当てる条件分岐はまだ実装しない。

## 2. Refresh共通経路

- `B3:921E` は `B3:F15F` を呼ぶ。
- F15FはEFAF -> FCEA -> F8C0 -> ECB7の共通refresh処理を実行する。
- 既存Stage-A/Stage-Bがこの共通refresh経路に接続されるという先行監査結果と整合する。
- HDMI/USB-C別々の処理を行うには、F15Fへ入る前のselector状態を特定する必要がある。共通refresh到達後にDD03だけを見て区別するのは不十分。

## 3. DA17/DA18のwriter audit

current full-D xref TSVを全bank横断で検索した結果:
- DA17/DA18への明示的なXDATA writeはB5:A8E6内に集中している。
- A8E6はnative geometry計算の途中でDA17/DA18を初期化し、F9F2/DB9A等を用いたtiming依存計算の結果を再度DA17/DA18へ書き戻す。
- 同関数はDA1D/DA1E、DA21/DA22、DA23/DA24、DA7E/DA7F、DA8A/DA8B等を参照して後続geometryを生成する。
- 現在のxrefsでは、DA17/DA18を入力ごとに保存する別slotは見つかっていない。

この結果は「native HStart基準が別の永続HDMI/USB-C slotから直接ロードされる」という単純なモデルを支持しない。むしろ、A8E6がその時点のlive timing/geometry状態からnative HStartを計算している可能性を優先して調べる。

## 4. DA11/DA12・DA1D/DA1Eの注意

- DA11/DA12はB3 bankのindirect/未解決writerとしてxrefに現れるが、単純なDA17/18のような明示writer一覧にはならない。
- DA1D/DA1EはA8E6のread inputとして確認される。現時点でその値がどのsource-transition setupから供給されるかは未確定。
- DA27/DA28等にはB3:DBF3のdefault setup writerがあるが、これがHDMI/USB-C固有HStart selectorかどうかは証明されていない。

## 5. 次に行う静的解析

1. 96F7へのindirect dispatch / interrupt vector / function pointer entryをcurrent banked disassemblyから逆引きする。
2. 96F7呼出時のR6値がどこでセットされるかをcall-contextで追跡し、connector selection registerとの対応を特定する。
3. HDMI/USB-Cのsource transition前後でDA11/12、DA1D/1E、DA27..2Cのsetup pathを比較する。
4. A8E6のF9F2/DB9A計算に入るDA1D/1Eとtiming variablesの依存関係を追い、WQHD/1080pのnative HStart baselineを静的にモデル化する。
5. それが確定した後にだけ、logical crop X startからnative baselineを差し引くper-path offset tableを実装する。

## 6. 安全状態

- 現行D基板は2026-12-20のWQHD 6-sector状態のまま。
- 既存multi-resolution candidateは新仕様に不適合。未書き込み・未承認であり、使用しない。
- この解析で新たなユーザー側作業は発生していない。
