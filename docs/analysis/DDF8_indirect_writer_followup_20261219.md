# Third superseding correction — D976 CDD9 loop bound and destination setup (2026-12-22)

The preceding 0x02C0 loop-bound derivation is also withdrawn. It treated R6:R7 immediately after FEE9 as the persistent loop bound, but the actual loop reloads R6/R7 from D8CD/D8CE on every iteration.

Raw B7:CDD9 control flow:
- At B7:CE13, `MOV DPTR,#D8CD; MOVX A,@DPTR; MOV R6,A; INC DPTR; MOVX A,@DPTR; MOV R7,A`.
- It compares the current 16-bit offset D8D3:D8D4 against R6:R7.
- At B7:CE69, `70 A8` branches back to B7:CE13, reloading D8CD/D8CE for the next iteration.
- B3:D976 sets R2=0 and R3=1 through B3:6C24. CDD9 stores these at D8CD=0 and D8CE=1. Under the observed high-byte/low-byte comparison, the loop bound for this D976 call is therefore 0x0001 (one byte), not 0x02C0 and not 0xD801.

The user's earlier 0x0100 observation is not reproduced by this specific D976->CDD9 register path; it may refer to a separate counter/path and must not be conflated.

Destination base:
- B7:CDD9 passes D8D1:D8D0 as the base to B0:1432, with D8D3:D8D4 as the offset.
- Current B2:A6F0 raw bytes set D8CF=1, D8D0=D8, then call B2:E886 with A=0x7C. Current Ghidra C for B2:E886 is `*(param_2 + 1) = param_1`, which is consistent with setting D8D1=0x7C and base D87C.
- This is a candidate last-writer path, but its temporal relation to the B2:DAEB -> B0:0C5A -> B3:E68B -> D3:D976 event has not yet been proven. Keep the exact runtime base as unresolved until the event/caller ordering is established.

The first B0:1B0E call in D976 remains a separate two-byte XDATA fill at D8C8/D8C9. The D976 CDD9 loop, if the D87C descriptor is current, writes one byte at D87C and does not reach DDE0/DDE1. This remains conditional on proving the descriptor's last writer.

Global DDE0/DDE1 safety remains OPEN because other 07DA -> CDD9 callsites and their R2/R3 loop bounds and D8D0/D8D1 bases have not yet been exhaustively executed. The historical 0xD801 claim and the intervening 0x02C0 derivation are both superseded.

---

# Second superseding correction — D976 indirect CDD9 call (2026-12-22)

The immediately preceding correction was incomplete: B3:D976 does indirectly invoke B7:CDD9. Its raw sequence contains `LCALL B0:07DA`, and current B0:07DA bytes are `90 CD D9 02 02 4C`, i.e. load target CDD9 and dispatch through common 024C. Therefore the sentence above claiming that D976 does not invoke CDD9 is withdrawn.

Current full-D raw bytes establish this call setup:
- B3:D976 sets R5=0xC0, then calls B3:6C24.
- B3:6C24 bytes are `7B 01 7A 00 7F C3 7E 02 22`, setting R3=1, R2=0, R7=0xC3, R6=2.
- D976 then calls B0:07DA -> B7:CDD9.
- B7:CDD9 saves incoming R6/R7, then calls B7:FEE9. Current B7:FEE9 bytes are `AF 05 22` (MOV R7,R5; RET), so R7 becomes 0xC0 while R6 remains 0x02.
- B7:CDD9's raw loop compares its 16-bit offset D8D3:D8D4 against R6:R7 and calls B0:1432 to write at base D8D1:D8D0 plus that offset. Thus the D976 invocation's loop bound is 0x02C0, not 0xD801. This raw-byte derivation differs from the earlier user-side 0x0100 interpretation and requires an instruction-level emulator test before final acceptance.

Important remaining unknown: D976 does not set D8D0/D8D1 itself; it sets D8CF=1 through B3:6D1C and then dispatches CDD9. The last-writer provenance and actual D8D0:D8D1 base at this call are not yet established. The static Ghidra C exports show direct assignments of this descriptor to low-page bases (002B/002E/003A) and D8xx bases (D87F/D885/D8A0/D8AA/D8AF), but a path-specific last-writer proof is still required. If the D8xx base is at most D8AF, a 0x02C0-byte range ends no later than DB6E and does not reach DDE0/DDE1; do not turn that conditional into a global safety claim until the base is proven at the D976 call.

The first B0:1B0E operation at D976 remains separate: it writes two bytes at D8C8/D8C9. The old 0xD801 range statement and the immediately preceding "no CDD9" statement are both superseded. DDE0/DDE1 safety remains OPEN.

---

# Superseding correction — B3:D976 raw current-D bytes (2026-12-22)

The historical first paragraph below incorrectly states that the B2:A6FB -> B2:E886 -> B3:D976 path invokes CDD9 with count 0xD801. That claim is contradicted by the pinned current D full dump and must not be used for marker-safety decisions.

Current source-of-truth references:
- `readback_D_full_20261219/current_D_full_20261219.bin`, pinned SHA256 in `tools/current_d_full_readback.py`: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`.
- Physical sector 0x3D000 is pinned by `tools/current_d_full_readback.py` as SHA256 `cb42497126a41fc80823c79f24a864db217a4761738b16e8ffb10a33ad5c8f59`.
- Raw bytes at B3:D976:
  `90 D8 C7 EF F0 7E 00 7F 02 7D 00 7B 01 7A D8 79 C8 12 1B 0E 12 6D 1C 74 D8 F0 A3 74 C8 F0 D2 0B 7D C0 12 6C 24 ...`

Instruction interpretation:
- `MOV DPTR,#D8C7; MOVX @DPTR,A` stores the incoming parameter at D8C7.
- `R6=00, R7=02, R5=00, R3=01, R2=D8, R1=C8` immediately precede `LCALL B0:1B0E`.
- The pinned `docs/analysis/c/D_b0.c` implementation of B0:1B0E shows that with XDATA mode param_3=1 and param_6=2, param_5=0, it writes exactly two zero bytes beginning at XDATA D8C8: D8C8 and D8C9. It does not fill D87C..FFFF and does not touch DDE0/DDE1.
- D976 then writes D8C7/D8C8 and calls B3:6C24; the current full dump bytes at B3:6C24 are `7B 01 7A 00 7F C3 7E 02 22`, a small register-setup/return sequence. The shown D976 sequence contains no `LCALL CDD9`.

This correction closes only the specific alleged D976->CDD9 0xD801 write path. It does not establish global safety of DDE0/DDE1. Continue auditing all dynamic writers and indirect dispatch against the current full D dump. Preserve the historical text below as a record of the earlier, superseded claim.

---

# Superseding marker-storage correction — 2026-12-20

This file remains a historical audit of the former XDATA marker DDF8; its
path-specific findings do not establish that DDF8 is globally safe. A
reachable B2:A6FB -> B2:E886 -> B3:D976 path sets the CDD9 destination to
D8:7C and invokes CDD9 with count 0xD801. The resulting wrapping XDATA range
includes DDF8, so DDF8 must not be used as the E030 marker.

The alternative XDATA byte D866 is also occupied: B7:D45D calls the
four-byte 181D writer with DPTR=D863, writing D863-D866.

The current E030 implementation uses internal RAM byte 0x45. Reset clears
internal RAM 0xFF..0x00 and sets SP=0x53, so 0x45 is below the stack. The
current Ghidra C exports have no DAT_INTMEM_45 symbol, and the pinned
readback has no direct byte access or R0/R1 immediate pointer setup to 0x45.
Regression: `tests/test_D_E030_internal_marker_safety_20261220.py`.
No flash write is authorized.

---

# DDF8 indirect-writer follow-up — B7 current-byte findings (2026-12-19)

This note records the result of closing the 0x7C000/0x7D000/0x7E000
physical readback gap. Source-of-truth binary captures are committed at
`d-verified-sectors-20261219`, commit
`0b28226f345922f19d8cbf4d91b26da97a76f8da`. All three 4 KiB captures
match both the current full D readback and the archived D pre-WQHD image
byte-for-byte.

## Current-byte applicability

| Logical region | Physical sector | Current capture |
|---|---:|---|
| B7:C4B7 | 0x7C000 | independently verified |
| B7:DDC7 | 0x7D000 | independently verified |
| B7:E7A9 | 0x7E000 | independently verified |
| B7:FC0C | 0x7F000 | independently verified earlier |

The repository exports `docs/analysis/c/D_b7.c` and
`docs/analysis/out/D_b7.tsv` are therefore byte-applicable to these
functions. This removes the prior uncertainty about whether the Ghidra
analysis represented the current bytes in these regions.

## Static findings — superseding the initial unresolved labels

- B7:C4B7 writes fixed D87x/DCxx state bytes.
- B7:DDC7's apparent unknown stores at DDDE/DDE2/DDE5/DDEC/DDEF are now
  resolved by raw current-image analysis: its effective writes target
  DC28..DC2F, with helper bases DC2B/DC2D and a final descriptor at
  D882..D884.
- B7:E7A9 writes DC29, DC28, DC2A..DC2D and DC34, and can call FC0C.
- B7:FC0C is not caller-pointer-relative. It calls F48B, which sets
  DPTR=DC27; FC0C increments to DC28 and stores 0x80 there. The former
  decompiler expression `*(param_1 + 1) = 0x80` does not represent the
  effective destination.

The code address B7:DDF8 (inside DDC7) is not the same thing as XDATA
address 0xDDF8. The current full image also contains no direct
`MOV DPTR,#0xDDF8` literal.

## Conclusion

The 0x7C000/0x7D000/0x7E000 physical acquisition requirement is complete,
and the DDC7/FC0C pointer concerns are closed. They do not write DDF8.
Global DDF8 safety remains open for other indirect paths: B7:C2ED's
caller-pointer 1420 operation and the runtime DCCF:DCD0:DCD1 descriptor
used by B2/B3 register helpers. Keep the candidate unflashed and
unauthorized until those global questions are resolved or the synchronous
path-specific validation is accepted as the appropriate safety boundary.

## Upstream event-dispatch route identified

The B7 function graph has no ordinary same-bank caller for F41C, but the
cross-bank entry is visible in the B0 export:

- B0:6F90 is the event/service loop and calls B0:0426;
- B0:0426 invokes the common B0:024C selector with target operand 0xF41C;
- B0:024C selects bank 7 through B0:1F70;
- the selected B7:F41C handler calls DFE2 conditionally, may take the
  alternate 03B4 helper branch, and then calls EA3D.

This explains why the B7 same-bank caller column is empty; it is not proof
that F41C is unreachable. The route has now been traced far enough to close
the FC0C destination question: regardless of the DPTR inherited from
F41C/EA3D/E7A9, FC0C calls F48B and resets DPTR to DC27 before storing at
DC28. The upstream route is therefore not a DDF8 writer.

## Follow-up: DDC7/FC0C and the complete 1B0E callsite inventory

Further instruction-level tracing on the current full D readback closes the
previously unresolved FC0C pointer concern.

### FC0C is not caller-pointer-relative

B7:FC0C begins with an unconditional call to B7:F48B. F48B executes
`MOV DPTR,#0xDC27; MOV A,#0x6E; MOVX @DPTR,A; RET`, leaving DPTR at
0xDC27. FC0C then executes `INC DPTR; MOV A,#0x80; MOVX @DPTR,A`.
Therefore the store previously represented by Ghidra as
`*(param_1 + 1) = 0x80` is fixed at XDATA 0xDC28, regardless of the
incoming pointer from F41C/EA3D/E7A9.

The only current direct FC0C callsites are 0x7E7EC (from E7A9) and
0x7EA78 (from EA3D). Both enter the same body, which resets DPTR through
F48B before the store. The upstream DPTR state through F41C, DFE2, or the
alternate 03B4 path therefore cannot redirect this FC0C write to DDF8.

### DDC7's apparent pointer writes are fixed

B7:DDC7 begins by reading DA77, then calls F48B and performs stores at
DC28, DC29, and DC2A. Its later F492 calls are preceded by explicit
`MOV DPTR,#0xDC2B` and `MOV DPTR,#0xDC2D`; F492 writes at DPTR and
DPTR+1. The F472 call is preceded by `MOV DPTR,#0xDC2F`; F472 writes
there and returns the fixed tuple 01:DC:27 for the final 0C00 dispatch.
That dispatch copies the tuple into the D882..D884 descriptor. The two
1454 calls in DDC7 are arithmetic-only and do not write memory.

Thus the old unresolved DDC7 TSV entries were decompiler pointer-model
artifacts; their effective addresses are fixed in the current instruction
stream. Code address B7:DDF8 remains distinct from XDATA address 0xDDF8.

### All 1B0E transfer sites and indirect pointer provenance

The current-image scan inventories 29 direct LCALL and 16 LJMP transfers to
B0:1B0E. The fixed-pointer callsites are pinned by
`tests/test_DDF8_1B0E_global_callsite_inventory_20261219.py` and the
existing DDC7/FC0C test. The additional non-obvious sources are now pinned
by `tests/test_DDF8_1B0E_indirect_pointer_provenance_20261219.py`:

- B2:2E883 inherits 01:D8:91 from the immediately preceding helper.
- B4:4A68A calls A1CC, which explicitly returns 01:D8:EF.
- B5:5DC81 calls EF13, which explicitly returns 01:D8:7D.
- B7:78871 reloads R3:R2:R1 from D8B2..D8B4. Its sole caller path C74E
  executes helper 99AB immediately before entering 87F4; 99AB sets
  R3:R2:R1=00:00:2B. 87F4 saves that tuple to D8B2..D8B4, and 99E5
  reloads it immediately before 1B0E. This is internal address 0x002B,
  not XDATA mode 1 and not DDF8.
- B7:7C7F4 calls 99AB directly; its destination is likewise 0x002B.

The other inventoried callsites explicitly set their pointer bytes to fixed
D8xx/DCxx/DDxx destinations or use the D88E common wrapper whose two B0
callers set D8:8E. The one B7:FE50 tail-wrapper has no direct LCALL/LJMP
reference to its entry address in the current image; it is not treated as a
reachable call path without further evidence.

### Current conclusion

The specific DDC7, FC0C, and 1B0E paths previously identified as the main
DDF8 collision risks now have instruction-level destination provenance
away from XDATA 0xDDF8. This closes those specific leads; it does not by
itself prove that every other indirect XDATA writer in every bank is
incapable of addressing DDF8. The marker remains provisional pending the
remaining global indirect-writer review and CI validation of the new tests.

### Follow-up: shared 14F1/1507 pointer-update helpers

A further scan identified B0:14F1 and B0:1507 as DPTR-relative 16-bit
update helpers. Their raw instruction bodies were checked, and the current
call paths relevant to the DDF8 range were bounded:

- Repeated B0:0073 instances set DPTR to D969 before 14F1.
- B0:6DAA sets DPTR to D88F before 14F1.
- Other fixed 14F1 callsites set D8A6, D87F, D888, DB71, D8A0, D899,
  D8F3, D893, or D898.
- B4:47C02 computes DPTR as D9E5 plus an 8-bit value. Its complete
  possible range is D9E5..DAE4, below DDF8.
- B8:3A54 calls helper 4228 before 14F1. The caller initializes the
  2B/2C loop counters at zero and limits each to 0..2; 4228 computes
  DPTR=D880+6*2B. The only destinations are D880, D886, and D88C.
- 1507's observed caller paths use D88F, D892, or D88E. The D892 path
  is also covered by the existing 1420/1432 pointer-bound test.

Regression coverage is in
`tests/test_DDF8_14f1_1507_pointer_bounds_20261219.py`; GitHub Actions
run 50479965681 passed with this test included.

### Remaining broad helper audit

The separate B0:181D helper performs four XDATA writes at the current DPTR.
Its decompiler arguments are data bytes, not necessarily a new destination
pointer; the actual destination is inherited through DPTR. The current-image
scan finds many callsites (171 raw LCALL byte patterns, including repeated
bank copies). These callsites still need to be grouped by caller and DPTR
provenance before making a global non-use statement. This is now the next
software-only audit item; no new hardware read is indicated.

### Follow-up: shared 181D and 22D6 writers

The raw B0:181D body writes R4..R7 to the current DPTR and its next three
bytes. The current-image callsite inventory contains 171 LCALL patterns
(including repeated bank copies). The non-literal DPTR paths identified in
the decompiler export were resolved at their callers:

- B4:E25E is a payload calculator/tail-dispatch to 181D; its two callers set
  DPTR to D8DB and D8EC.
- B5:C5E3 similarly inherits DPTR D88D or D889 from its two callers.
- B1:60D0 inherits DPTR D8A3.
- B7:AA0D calls 9A3B, which sets DPTR=D88A and reads the byte there; the
  caller then executes A3, so 181D starts at D88B.
- B7:A8B4's other 181D store explicitly sets DPTR=D882.
- B3:7B1C and B7:9E2A have no current direct callers; they are not treated
  as reachable writer paths.

The remaining 181D sites in the C export use explicit D8xx/D9xx/DBxx
destinations. Regression coverage is in
`tests/test_DDF8_181d_dptr_provenance_20261219.py`.

B0:22D6 is another small generic writer: it increments DPTR and writes
three bytes. Its current callers set the starting pointer so the actual
write ranges are D885..D887, D88B..D88D, and D8B3..D8B5. The corresponding
test is `tests/test_DDF8_22d6_fixed_destinations_20261219.py`.

Both tests passed in GitHub Actions run 50480430372 (169+ tests in that
run). These results close the 181D/22D6 paths reviewed here. The next
remaining helper family to inspect is 159F and its computed-DPTR inputs;
the marker is still not declared globally safe until that review is done.

### Follow-up: 159F indexed two-byte writer

B0:159F is an indexed two-byte writer. When R3==1 it adds R2:R1 to the
current DPTR and writes two bytes; its alternate branch is internal-RAM
access. The current call families use low DPTR bases (0001/0002/0004/0006)
or the B8:40BB computed base 2*D8B4.

The offset sources are bounded by the callers:

- B3:A647/A65F/A6A7 use low byte param_1+1. Their B3:B45C callers pass
  small constants 3,5,7,9,11,13, so the low byte is 4..14 even where the
  high byte is derived from a runtime byte. That cannot produce DDF8.
- B3:A766 uses high byte 4 or 6 and a byte-valued low component; B3:DABB
  uses high bytes 4,2,6. Their maximum offset is 0x06FF.
- B7:C2ED uses high byte 1 and an index bounded to 1..3 (with the
  fallback value capped at 200), so its offset is at most 0x01C8.
- B8:40BB computes DPTR=2*D8B4 with D8B4 initialized to zero and looped
  only through 0..2. R1:R2 is derived from one byte at D8B0 plus six
  times one byte at D8B1, maximum 0x06F9. The two-byte write therefore
  remains below 0x0700.

The raw body, helper entry sequences, and these bounds are pinned by
`tests/test_DDF8_159f_offset_bounds_20261219.py`. GitHub Actions run
50480963060 passed. This closes the 159F paths found in the current
C export; it does not replace the remaining cross-bank scan for any
other unclassified indirect XDATA writer.

### Cross-bank correction and remaining 1420 candidate

The B5:DC75 1B0E path is now resolved by an execution regression:
B2:F8E4 -> B2:FEB5 -> B5:DC75 leaves the arbitrary incoming pointer
behind; EF13 resets R3:R2:R1 to 01:D8:7D immediately before the fill.
The observed write range is D87C plus D87D..D8BC.

B7:C2ED remains a separate indirect-dispatch candidate. B0:0EAC calls
024C(0xC2ED), and B2:FEEC jumps to B0:0EAC from the B2:FEE8..FEF4
thunk sequence. C2ED's first 1420 operation reloads a pointer from
D884..D886 and selects XDATA mode 1; the effective R2:R1 destination
comes from caller parameters. Until reachability and argument bounds for
this thunk sequence are established, C2ED remains an open global DDF8
risk. The 159F test only bounds its indexed 159F operations.

Also corrected: physical 0x5DDF1 is current B5:DDF1 code, not erased.
It writes D87E..D882 and XDATA 0x0035. A CODE:DDF8 row in the TSV is an
instruction address in bank 5, not an XDATA write to 0xDDF8.

### Additional 1420 callers sharing the runtime pointer descriptor

B2:ADA1 is the same descriptor loader as B3:B114: it reads XDATA DCCF,
DCD0 and DCD1 into R3, R2 and R1. B2:AF1D and B2:ADDB/ADDC use the
13DA reader against that descriptor; B2:C9EA (caller DE09) and B2:D668
(callers D552 and C9EA) then invoke 1420 to write through the same
register context. The first 1420 argument selects the access mode while
R2:R1 remains the runtime address. The current firmware contains no
direct immediate stores to DCCF/DCD0/DCD1, so their values appear to be
runtime/hardware-supplied rather than initialized by these code paths.

This is a real remaining global-address uncertainty: the descriptor's
runtime pointer value has not been bounded away from DDF8. It does not
alter the synchronous E030 path result, because these B2/B3 register
helpers are not in the F15F -> E030 -> A8CA Stage-A/Stage-B call trace,
and the reviewed interrupt paths do not invoke them. The regression
`tests/test_DDF8_1420_runtime_pointer_descriptor_20261219.py` pins the
descriptor read, 13DA read helper, 1420 write helper, and B2 callers.

### 2026-12-20 superseding closure notes

The former B7:C2ED and DCCF descriptor open items described above have
now been bounded against the current full D readback. C2ED's only identified
entry chain is B4:ED13 -> B4:064E -> B2:FEEC -> B2:0EAC -> B7:C2ED; the
caller tuple is 01:D8:7E / R7=03 and its three 1420 writes target D87E,
D87E, and D883. The startup initialization table at CODE:1DC9 sets
DCCF:DCD0:DCD1 to 01:DC:D2, making the descriptor target DCD2. The 13B4
computed jump is local, and B0:003B is a one-byte function-boundary error
with a fixed DBD3 destination. See the 2026-12-20 focused audit documents
and the current global gate document for the superseding evidence.
