# D基板 B4:B202 descriptor writer reachability — update103

日付: 2026-12-22
対象full dump SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
対象branch: `d-e030-lr-geometry-only-clean-20261222`

## 1. 重要訂正

update102のsection 5.1に記した「B4:B202はcaller listが空で、raw direct LCALL/LJMP/common-thunk targetがない」という記述は誤り。bank-local far-call thunk `06DE` とdispatcher `0216` を確認し、B4:B202への実際の呼出し経路を発見した。B4:B202はunreferenced/deadではなく、**live candidateとして追跡する**。

## 2. Far-call dispatch

全9 bankの`06DE`に同じ6-byte thunk:

```
90 B2 02 02 02 16
```

- `MOV DPTR,#B202`
- `LJMP 0216`

B0:0216 raw bytes:

```
E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 40
```

これは現在bank nibbleとDPTRをstackに積み、B0:1F40へtail-dispatchする。B0:1F40:

```
F8 74 04 90 FF FF F5 4C F0 E8 22
```

はbank register 4を設定してDPTR targetへ制御を渡す。従って`06DE`はB4:B202へのfar-call entryである。

## 3. 全raw LCALL 06DE callsites

pinned 1MiB dumpを全走査し、正確に16 sitesを確認。

- B1:58C8, B1:81F2
- B2:6DBB
- B3:7CEE, B3:7DDE
- B3:8183, B3:82A5
- B3:9402
- B3:A237
- B3:A952, B3:A995, B3:A9E7
- B3:B76C
- B3:DAB7
- B3:E38D
- B5:A1FA

対応する主なGhidra caller functions:
- B1:584F (callers E190/FED6)、B1:812E (caller 584F)
- B2:6999 (caller DE09)
- B3:7CA3 / B3:8139 (caller EF20)
- B3:93C4 (callers 9FA1/D5A6)
- B3:A0FE (caller 5BC3)
- B3:A8CA (caller E030; 3 callsites)
- B3:B678 (caller list空、ただしraw siteは存在)
- B3:DA52 (caller A8CA)
- B3:E348 (caller E312)
- B5:A121 (caller 9F7C)

## 4. Descriptor write

B4:B202のGhidra C-exportは`FUN_CODE_181D(0xD8CF)`を実行する。raw codeにも`90 D8 CF 12 18 1D`がB4:B273に存在。B0:181DはR4/R5/R6/R7をDPTRから4 bytes XDATA writeするため、D8CF..D8D2が更新され、特にD8D0/D8D1がCDD9 destination descriptorのbase bytesとして変わり得る。

B4:B202はさらにD8D7、D8DB、D8DF、D8E8等のD8xx blocksも更新する。DDE0/DDE1を直接書くわけではないが、D8D0/D8D1を介して後続CDD9 destinationを変える可能性がある。

## 5. E030 pathとの関係

B3:E030はB3:A8CAを呼ぶ。A8CA内に3つのB202 far-call sites (A952/A995/A9E7)があり、A8CA subordinate B3:DA52にもDAB7のB202 callがある。従って現在のE030 Stage-A経路でB4:B202が実行される可能性は高く、global marker safetyに直接関係する。

この4 call boundariesでのR4-R7入力値、B4:B202内部の条件分岐後のD8D0/D8D1最終値は未確定。A8CA/DA52のhelper pathにはcode-memory reader 1829、XDATA helpers、算術helper E4B5/1937が介在するため、単純なdirect assignment scanだけでは値を確定できない。

## 6. 次の解析優先順位

1. E030→A8CA→DA52→B4:B202の4 callsitesを対象に、R4-R7とD8C3..D8CAの入力provenanceを追跡。
2. B4:B202の条件分岐とhelper E234/E239/E240/E245/E276/E280/E297/E4B5の実際のregister effectをraw code/emulatorで確定。
3. B202 return後のD8D0/D8D1値を各callsiteごとに表にする。
4. 他の12 sitesのcaller inputも追跡し、DDE0/DDE1がdescriptor baseとして設定され得るかを判定。

## 7. 判定

[確認済み] B4:B202は06DE→0216→1F40 far-call dispatch経由で到達可能。raw callsites 16件。B202はD8CF..D8D2を4-byte writeする。
[未確認] E030 pathを含む全call boundaryのD8D0/D8D1 output valueと、B202のruntime condition/result。
[結論] **DDE0/DDE1 global marker safety remains OPEN。** B202 pathを閉じるまで、CDD9 destination baseの安全性は確定しない。

実機flash read/writeなし。新しいwrite authorizationなし。OSD strings/lookup/reader、EDID 0x25000、vertical geometryは変更していない。
