# D基板 B4:B202 descriptor writer reachability and caller inventory — update106

日付: 2026-12-22  
対象基板: D  
対象readback: `readback_D_full_20261219/current_D_full_20261219.bin`  
SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`  
対象branch: `d-e030-lr-geometry-only-clean-20261222`  
基準HEAD: `8205472161062f3aa32d064d4ddb6bc5e3d5446c`

## 1. B4:B202 descriptor write

[解析事実] B4:B202 is reached through a bank-local far-call thunk at CODE:06DE. The exact 6-byte thunk is present in all nine banks:

```
90 B2 02 02 02 16
```

This is `MOV DPTR,#B202; LJMP 0216`.

The common dispatcher path:
- B0:0216: `E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 40`
- B0:1F40: `F8 74 04 90 FF FF F5 4C F0 E8 22`

The dispatcher saves the active bank, selects bank 4, and dispatches through DPTR to B4:B202. It restores the caller bank through the common return path.

[解析事実] B4:B202 contains `LCALL 181D` with DPTR set to `D8CF`. The common B0:181D writer stores R4, R5, R6, R7 sequentially at DPTR..DPTR+3. Therefore:
- D8CF = R4
- D8D0 = R5
- D8D1 = R6
- D8D2 = R7

D8D0/D8D1 are the two-byte destination-base descriptor consumed by the CDD9 writer. B202 can therefore change that descriptor. The safety question is whether any reachable caller can supply R5:R6 = DDE0 or DDE1.

B202 has conditional branches before the descriptor store. Reaching B4:B202 does not alone prove that the D8CF..D8D2 store executes; the runtime condition and actual R4-R7 values matter.

## 2. Raw callsite inventory

A full raw scan of the pinned 1 MiB D dump found exactly 16 `LCALL 06DE` byte-pattern sites:

| Bank | Callsite |
|---|---|
| B1 | 58C8, 81F2 |
| B2 | 6DBB |
| B3 | 7CEE, 7DDE, 8183, 82A5, 9402, A237, A952, A995, A9E7, B76C, DAB7, E38D |
| B5 | A1FA |

The scan is a raw-byte inventory. It is not, by itself, proof that every byte-pattern site is an instruction boundary or that every path executes.

## 3. E030 / A8CA / DA52 path

[解析事実] B3:E030 raw entry setup:
- R0 = 10
- R4 = DA
- R5 = 01
- R3 = 01
- R2 = DA
- R1 = 77
- R6 = 00
- R7 = 17
- then `LCALL 13B4`
- then `LCALL A8CA`

The E030 path contains three B202 far calls inside A8CA:
- B3:A952
- B3:A995
- B3:A9E7

A8CA calls subordinate B3:DA52, which contains the fourth E030-path B202 call:
- B3:DAB7

The earlier runtime scenario harness started directly at A8CA. That bypassed E030's preceding 13B4 register setup and therefore did not represent the actual caller register provenance. This was corrected in `tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py`: it now starts at E030 with native timing XDATA, runs the real 13B4 and A8CA/DA52 path, and stubs only terminal B3:1937 with RET so the scenario can return after the descriptor writers. The corrected test is not yet executed.

## 4. Emulator extension

An independent bank-aware execution attempt reached B4:1712 after 793 steps and stopped on opcode `0x42`, which is 8051 `ORL direct,A`. This was an emulator coverage gap, not a firmware fault.

Added to `patches/emu8051.py`:
```
ORL direct,A:
    direct = direct OR A
```

Added regression `test_orl_direct_accumulator_updates_direct_byte` to `tests/test_emu8051_register_banks.py`. The test fixture's null-byte padding was also normalized to `b"\\0"`.

The E030 scenario test's final SP assertion now uses the reset-time stack baseline 0x53, because the test starts at E030 with SP=0x53 and the emulator's sentinel return should restore that same value.

## 5. Remaining callers outside E030

The other 12 raw sites are not covered by the E030 scenario:
- B1:584F / 812E
- B2:6DBB
- B3:7CA3 (7CEE, 7DDE)
- B3:8139 (8183, 82A5)
- B3:93C4 (9402)
- B3:A237
- B3:B76C
- B3:E38D
- B5:A1FA

Ghidra C exports expose partial high-level contexts for B1:584F, B1:812E, B3:7CA3, B3:8139, and B3:93C4, but the register provenance at each B202 call boundary is not yet proven. B2:6DBB, B3:A237/B76C/E38D, and B5:A1FA need further raw-byte/function-boundary analysis. Do not infer their D8D0/D8D1 values from neighboring calls or from the E030 scenario.

## 6. Current conclusion

[確認済み] B4:B202 is reachable through the 06DE far-call thunk; 16 raw callsites exist; four are in E030/A8CA/DA52. B202 can write D8D0/D8D1 via the D8CF four-byte descriptor store.

[未確認] Actual R4-R7 and whether the conditional descriptor-store block executes at each E030 call boundary; the corresponding values for the remaining 12 sites; all other computed/indirect descriptor writers.

**DDE0/DDE1 global marker safety remains OPEN.** The corrected E030 scenario test and the remaining caller audit must be completed before declaring these addresses safe.

No physical flash read/write or flash candidate change was performed. No new write authorization. D remains at the user-confirmed rollback/C-only baseline. Preserve OSD strings/lookup/reader, EDID sector 0x25000, and vertical geometry.


---

## Superseding correction — update107 (2026-12-22)

The update106 scenario description above incorrectly proposed stubbing B3:1937 with RET. Do not use that stub. B4:B202 calls the common B0:1937 helper through E280 to calculate descriptor fields, so stubbing shared address 0x1937 would invalidate the descriptor result. The current test leaves 1937 intact and starts at B3:E030, executing the real 13B4 setup before A8CA/DA52/B202. See `docs/development_log/PCB800869_RTD2556VD_継続記録_update107_2026-12-22.md`.

The corrected E030 scenario is not yet executed. DDE0/DDE1 global marker safety remains OPEN.


## Superseding correction — update108 (2026-12-22)

- B5:D750 is a consumer of DCA6/DCA7, not a producer. The xref inventory marks its DCA6/DCA7 accesses as reads; it copies them to D89A/D89B. Withdraw update107's claim that D750 bounds DCA6/DCA7.
- Direct DCA6/DCA7 producer functions in the current xref inventory are B1:8F6F and B3:BA60. The nine 8F6F caller paths are bounded as recorded in update107; BA60 caller-entry parameter values remain unresolved.
- B3:93C4 loads R4-R7 from D88E..D891 via 1829 before its B202 call at B3:9402. Therefore the descriptor base R5:R6 is D88F:D890. B3:9FA1/B3:8D01 writes D88E..D891, including D88F/D890 via 7B34; exact values at the B202 call boundary remain unresolved.
- B3:8139's B2A4(DA35/DA2B) writes D8CB..D8CE but does not by itself prove B202's R5:R6 values.

See `docs/development_log/PCB800869_RTD2556VD_継続記録_update108_2026-12-22.md`. Global DDE0/DDE1 marker safety remains OPEN.


---

## Superseding correction — update110 (2026-12-23)

The previously open B3:BA60 DCA6/DCA7 producer inputs are now bounded from the D-specific raw dump. Its only D-board callers are B3:5BCD and B3:7EEF. Both call B3:7281 immediately before B3:BA60; B3:7281 sets R3=10h, R5=17h, R7=1Bh. B3:BA60 copies R7/R5/R3 to D87D/D87E/D87F and computes DCA6:DCA7 = (R7×R5)+(R5+1) = 0295h. This excludes DDE0/DDE1 for this producer on these two callers.

This is D-image-specific. Do not use the similarly named `dev_b3.c` export for D-board conclusions. The B3:93C4 B202 path remains open: its B202 entry restores R4-R7 from the D88E..D891 descriptor, so R5:R6 = D88F:D890; the final D88F:D890 values for both 9FA1→93C4 and D5A6→93C4 remain unresolved.

See `docs/development_log/PCB800869_RTD2556VD_継続記録_update110_2026-12-23.md`. Global DDE0/DDE1 marker safety remains OPEN.


---

## Superseding correction — update111 (2026-12-23)

The B3:93C4→B4:B202 raw call sequence restores R4-R7 from the D88E..D891 block loaded through 1829 before LCALL 06DE. Therefore B202 receives R5:R6 = D88F:D890.

Important call-order correction: D-specific `FUN_CODE_ccea` calls D5A6 first (which itself calls 93C4), then may call 9FA1(0) (which also calls 93C4), and only afterwards calls 835B(0,0). Consequently, B3:835B's D88F=0 and D890=0x21/0x42 writes occur too late to establish the descriptor values for those earlier B202 calls. B3:8D01 writes D88F and D891 but does not directly set D890; D890 is inherited at that point.

Other D88F/D890 writers requiring reachability/value analysis include B3:894B, B3:8EBE (no direct caller listed), B3:DF3D, raw B3:208A, and B3:849F..852A. The exact last writer on the two 93C4 paths remains unresolved. See `docs/development_log/PCB800869_RTD2556VD_継続記録_update111_2026-12-23.md`.

DDE0/DDE1 global marker safety remains OPEN.
