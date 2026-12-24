> **2026-12-22 superseding correction:** The historical claim below that B3:D976 uses a CDD9 count of `0xD801` and therefore reaches DDF8 is withdrawn. The pinned current D full dump shows **two separate D976 CDD9 calls, each with R2:R3 = 0x0001**. For the candidate base `D87C`, the one-byte range does not reach DDF8, DDE0, or DDE1. This correction does not prove global marker safety: the runtime D8D0/D8D1 last-writer and remaining indirect XDATA writers are still under audit. DDE0/DDE1 are the separate Stage-A output-window marker bytes; do not conflate them with the historical DDF8 input-side marker analysis. See `docs/development_log/PCB800869_RTD2556VD_継続記録_update100_2026-12-22.md` and the current DDE0/DDE1 audit record.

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
readback has no R0/R1 immediate pointer setup to 0x45.
Regression: `tests/test_D_E030_internal_marker_safety_20261220.py`.
No flash write is authorized.

---

# DDF8 global-marker audit — physical sectors acquired; indirect-writer review open (2026-12-19)

## Current status

The synchronous E030 candidate path remains path-validated, not globally
validated. The WQHD integration trace records exactly three XDATA DDF8
writes in order `0, 1, 0`; the real B3:FCEA -> B3:04A4 -> B2:FE9E ->
B5:D64E -> B7:F5E1 helper path executes between the Stage-A set and
Stage-B consume/clear operations without touching DDF8. This is path-specific
software evidence only.

The three previously missing physical sectors have now been acquired from
board D using `tools/rtd_isp_read_verified.py` and committed on
`d-verified-sectors-20261219` at commit
`0b28226f345922f19d8cbf4d91b26da97a76f8da`:

| Physical sector | SHA256 |
|---|---|
| 0x7C000 | `c63f11c29c908de7c2b0be21342af9dc75c1d19b4ea10e96273c8da66536bfe3` |
| 0x7D000 | `57f1381d5ab2aa471d2b78c3f649944b9bc70660c03c10b541a37544b36c04ed` |
| 0x7E000 | `2d841ca7b57552819b5f9a19361a70d88608e2c009939b17111ae4b4825d9a18` |

Each sector passed the reader's per-256-byte two-identical-read verification.
All three 4096-byte captures compare byte-for-byte identical both to the
corresponding slices of `readback_D_full_20261219/current_D_full_20261219.bin`
and to `D_before_WQHD_1.bin`. Therefore the existing B7 Ghidra C and TSV
exports are byte-applicable to these three current physical regions; this
is no longer an unread-sector uncertainty.

## What the newly pinned code establishes

The current physical regions map to:
- 0x7C000: B7:C4B7;
- 0x7D000: B7:DDC7;
- 0x7E000: B7:E7A9;
- 0x7F000: B7:FC0C.

The 7C/7D/7E/7F sectors are independently verified. The former DDC7 and
FC0C unresolved-destination concerns are now closed by raw current-image
tests:
- FC0C calls F48B, which sets DPTR=DC27; the following A3 increments it
  to DC28 before the store of 0x80.
- DDC7's stores resolve to DC28..DC2F, with fixed helper bases DC2B/DC2D
  and the final descriptor stored at D882..D884.

The full-image direct-literal scan finds no `90 DD F8`
(`MOV DPTR,#0xDDF8`) sequence; this is pinned by
`tests/test_DDF8_no_direct_dptr_literal_20261219.py`. It does not exclude
computed pointers or indirect dispatch. Do not confuse code address
B7:DDF8 (an instruction address inside DDC7) with XDATA address 0xDDF8.

## Remaining software-only analysis

No further board read is currently justified for the closed 7C/7D/7E
physical-sector gap. The current software-audit status is:
1. B7:C2ED's entry path is now bounded for the current SPI image. The 024C
   dispatch wrappers all load a fixed DPTR target; B2:FEEC selects B2:0EAC;
   the only direct LCALL to B4:064E is B4:ED13, which supplies
   R3:R2:R1=01:D8:7E and R7=03. C2ED's three 1420 call sites write D87E,
   D87E (loop), and D883. No alternate direct entry was found.
2. The startup table at CODE:1DC9 initializes DCCF:DCD0:DCD1 to
   01:DC:D2, so the 13DA/1420 descriptor accesses XDATA DCD2, not DDF8.
   No later direct store to the descriptor was found in the current image.
3. B0:13B4 is a bounded local jump table; B0:003B is a false function
   boundary and the actual B0:003A instruction writes fixed XDATA DBD3.
4. Continue checking any residual unclassified indirect writer paths and
   the hardware/register semantics of DDF8. These are distinct from the
   now-bounded C2ED and DCCF descriptor paths.

The identified C2ED and DCCF descriptor paths are now bounded away
from DDF8. The global software proof still depends on closing any remaining
unclassified indirect writer paths. A later current-image reset audit now
shows that DDF8 lies inside the firmware's startup-cleared XDATA range
D700-FCFF, strongly supporting its role as XDATA RAM rather than a dedicated
hardware control register. This does not prove that no runtime indirect
writer can target it; see the 2026-12-20 update below.

### B0:003B instruction-boundary correction (2026-12-20)

The apparent B0:003B no-caller writer was a one-byte Ghidra boundary error.
The actual instruction at B0:003A is `MOV DPTR,#0xDBD3; MOV A,R7;
MOVX @DPTR,A; RET`. Thus 003B is the DPH operand byte, and the only write
target is fixed XDATA DBD3. Regression:
`tests/test_DDF8_003B_misaligned_entry_20261220.py`. Detailed record:
`docs/analysis/DDF8_003B_instruction_boundary_audit_20261220.md`.

## Safety

- DDF8 is proven clear only on the synchronous tested E030/A8CA path.
- The 0x7C000/0x7D000/0x7E000 physical acquisition gap is closed.
- Global computed/indirect access is not yet excluded.
- The five-sector E030 candidate remains review-only, NOT FLASHED and
  NOT AUTHORIZED. No flash write has been performed.

## Software-audit update

The 0x7C000/0x7D000/0x7E000 acquisition gap is closed, and subsequent
instruction-level analysis has resolved the specific DDC7 and FC0C pointer
concerns described above. In particular, FC0C resets DPTR through F48B and
writes fixed XDATA 0xDC28; DDC7's stores resolve to DC28..DC2F and its final
dispatch descriptor is D882..D884. The 1B0E inventory now covers 29 LCALL
and 16 LJMP sites, including the non-obvious pointer helpers at B2:2E883,
B4:4A68A, B5:5DC81, B7:78871, and B7:7C7F4. The latter two resolve to
internal address 0x002B through the 99AB seed path.

New regression coverage:
- `tests/test_DDF8_1B0E_indirect_pointer_provenance_20261219.py`
- `tests/test_DDF8_ddc7_fc0c_fixed_dptr_20261219.py`
- `tests/test_DDF8_1420_1432_dynamic_pointer_bounds_20261219.py`
- `tests/test_DDF8_1B0E_global_callsite_inventory_20261219.py`

These findings close the previously named DDC7/FC0C/1B0E/181D/22D6 leads
only. They do not establish a universal proof for every indirect XDATA
writer in every firmware bank. CI passed 184 tests in run 50482841135;
the E030 candidate remains review-only, NOT FLASHED and NOT AUTHORIZED
while the B7:C2ED and DCCF descriptor questions remain open.

### Additional pointer-helper review

The 14F1/1507 pointer-update paths have now been bounded by raw current-image
tests. 14F1's dynamic cases resolve to D9E5..DAE4 or to D880/D886/D88C;
the other reviewed callsites use fixed D8xx/DB71 bases. 1507's reviewed
paths use D88F, D892, or D88E. The new regression test passed in Actions
run 50479965681.

The B0:181D/22D6 caller groups are now resolved by current-image raw
pointer-provenance tests. Their effective destinations are in the D8xx/D9xx
and DA01 regions; they are no longer open items in this audit.

### 181D/22D6 follow-up

The current-image 181D inventory (171 LCALL patterns including bank copies)
has now been traced through the non-literal call paths: E25E callers set
D8DB/D8EC, C5E3 callers set D88D/D889, 60D0 inherits D8A3, and the B7:AA0D
path resolves to D88B after 9A3B plus A3. The other reviewed 181D path is
fixed at D882. The 22D6 three-byte writer is confined to D885..D887,
D88B..D88D, and D8B3..D8B5. Both regression suites passed in Actions run
50480430372.

The remaining next audit target is 159F and its computed-DPTR callers. No
firmware write is authorized by this status update.

### 159F follow-up

The indexed 159F writer has been traced. Its XDATA-mode offset is bounded
by the current B3/B7/B8 caller arguments: small low-byte constants, high
bytes no greater than 6 for the broad B3 families, at most 0x01C8 in the
B7:C2ED path, and at most 0x06F9 in the B8:40BB path. Its DPTR bases are
low addresses or 2*D8B4 (0,2,4). No path reaches DDF8. Regression test
`test_DDF8_159f_offset_bounds_20261219.py` passed in Actions run
50480963060.

The audit remains a software-only review. No additional hardware read is
currently required, and no firmware write has been authorized.

### Cross-bank audit correction

B5:DC75 is no longer open: the current emulator regression executes
B2:F8E4 -> B2:FEB5 -> B5:DC75 and observes the fixed D87D..D8BC fill
after EF13 resets the pointer. DDF8 is not touched.

The remaining notable candidate is B7:C2ED. B0:0EAC dispatches to
C2ED via 024C(0xC2ED), and B2:FEEC is an LJMP thunk to B0:0EAC. C2ED's
first 1420 call uses XDATA mode 1 and a destination derived from
caller-supplied parameters in D884..D886. There is no direct caller in
the Ghidra table, but the B2:FEE8..FEF4 thunk sequence may be an indirect
entry. Reachability and argument bounds remain unresolved; do not claim
global DDF8 non-use yet.

Correction: physical 0x5DDF1 is present B5:DDF1 code, not erased. Its
current instructions write D87E..D882 and XDATA 0x0035. CODE:DDF8 in the
TSV is an instruction address, not XDATA DDF8.

### Runtime DCCF pointer descriptor

The B3:B114 and B2:ADA1 helpers load DCCF:DCD0:DCD1 into R3:R2:R1.
B2:C9EA (caller DE09) and B2:D668 (callers D552/C9EA) use 13DA reads
and 1420 writes through that descriptor. No direct immediate stores to
DCCF/DCD0/DCD1 were found in the current firmware, but the runtime
descriptor value itself is not bounded away from DDF8. This remains a
global audit uncertainty, not an observed write in the synchronous
F15F/E030 candidate path. Test
`test_DDF8_1420_runtime_pointer_descriptor_20261219.py` pins this path.


### C2ED cross-bank caller follow-up (2026-12-20)

The previous statement that B7:C2ED had no direct caller was an artifact of
per-bank Ghidra call-graph output: the actual call crosses banks and was
therefore omitted from D_b7.c's caller list. The current full readback has
one direct LCALL 0x064E at physical 0x4ED13 (B4:ED13). The path is:

`B4:ED13 -> B4:064E -> B2:FEEC -> B2:0EAC -> B2:024C(0xC2ED) -> B7:C2ED`.

At the call site, the caller explicitly loads R3:R2:R1=01:D8:7E and R7=03.
C2ED saves that pointer tuple to D884..D886. Its three static mode-1 1420
call sites target XDATA D87E (initial write), D87E (loop write), and D883
(final status-bit update). The EF6B helper adds five to the saved low byte
before the final read-modify-write. All three targets are outside DDF8.
The 159F offset subpath is independently bounded by
`test_DDF8_159f_offset_bounds_20261219.py`.

A complete raw-byte scan found one direct LCALL 064E, no direct LCALL 0EAC,
and one LJMP 0EAC at B2:FEEC. B0:13B4 was examined separately: its computed
jump is based at CODE 0x1334 and enters a fixed 16-entry local SJMP table,
identical in all nine banks. It is not an arbitrary cross-bank callback
mechanism and cannot explain entry into C2ED.

The separate little-endian 064E-looking pair at B5:6688 remains
unclassified. It has no direct MOV DPTR,#0x6688 code reference, and no
direct code reference to an apparent table base has been identified.
Therefore the confirmed direct invocation is pointer-bounded, but a
computed/indirect entry to B4:064E or B2:FEEC with different arguments
remains unexcluded. Do not promote this to a global proof.

Regression: `tests/test_DDF8_C2ED_crossbank_caller_20261220.py`.
Detailed trace: `docs/analysis/DDF8_C2ED_crossbank_entry_audit_20261220.md`.

## 2026-12-20 audit closure update

Current full-readback regressions added and passing:
- `test_DDF8_C2ED_entry_path_exclusivity_20261220.py`: all 1,585 direct
  LJMP-024C wrappers load an immediate DPTR target; the C2ED cross-bank
  route resolves to the one B4:ED13 caller and its fixed D8:7E tuple.
- `test_DDF8_startup_init_table_DCCF_descriptor_20261220.py`: reset-table
  command `43 DC CF 01 DC D2` initializes the runtime pointer descriptor
  to mode 1 / XDATA DCD2.
- `test_DDF8_13B4_local_jump_table_20261220.py`: the computed jump is
  confined to the 16-entry local table at CODE 1334..1353.
- `test_DDF8_003B_misaligned_entry_20261220.py`: B0:003A writes fixed
  XDATA DBD3; 003B is an operand byte.
- `test_DDF8_C2ED_crossbank_caller_20261220.py`: all three C2ED write sites
  are D87E, D87E, and D883 for the confirmed caller.

GitHub Actions run 50506843068 completed successfully: 191 tests passed.
The E030 candidate remains review-only, NOT FLASHED and NOT AUTHORIZED.

## 2026-12-20 E030 execution-test update

The E030 machine-code execution regression is now included in CI.
GitHub Actions run 50508151369 passed **196 tests**, including
`tests/test_D_E030_execution_emulator.py`. The test executes the Stage-A
helper and FFDD wrapper, the Stage-B helper, and the actual native E94E
body from the pinned D readback. Native A8E6 remains a controlled return-
state stub in this unit test; see
`docs/analysis/D_E030_execution_emulation_20261220.md` for scope and
limitations.


## 2026-12-20 reset-cleared XDATA and current-decomp audit

The current D full-readback Ghidra exports are available under
`docs/analysis/current_D_full_20261219/c/dev_b0.c` through `dev_b8.c`.
Their source and pinned SHA are documented in
`docs/analysis/current_D_full_20261219/README.md`. These are the current-D
exports; the older `docs/analysis/c/D_b*.c` files are historical and must
not be substituted.

The reset vector at B0:0000 jumps to B0:233A. Current raw bytes at B0:233A:

`78 FF E4 F6 D8 FD 90 D7 00 7F 00 7E 26 E4 F0 A3 DF FC DE FA`

This performs the following:
- clears internal RAM 0x00..0xFF;
- sets DPTR to XDATA 0xD700;
- runs 0x26 blocks of 256 zero writes, ending at XDATA 0xFCFF.

Therefore XDATA 0xDDF8 is explicitly included in the reset-cleared region.
This is strong firmware-level evidence that DDF8 is a RAM location suitable
for initialization, not a dedicated control register that must retain a
hardware setting.

A scan of the current D Ghidra C exports across all nine banks finds
global symbols DDF4..DDF7, DDFD, and DDFE, but no
`DAT_EXTMEM_DDF8` through `DAT_EXTMEM_DDFC` symbols. The neighboring
symbols are accounted for in the current exports. This is corroborating
direct-symbol evidence only; it is not a complete proof against computed
pointers or runtime indirect writes.

Regression:
`tests/test_DDF8_startup_xdata_clear_20261220.py`.
The candidate builder records the same evidence in
`marker_storage_evidence`, while retaining the explicit caveat that
runtime indirect-writer exclusion is not complete.
Latest CI confirmation: full workflow run `50588313229` passed 216 tests,
including the DDF8 startup-memory, DDFC status-byte, and C2ED bank-trampoline
regressions. The associated review-only candidate artifact was generated by
run `50588313280`, artifact `17350712159`. This does not close the remaining
runtime indirect-writer audit.


### Current banked disassembly: DDF8 versus DDFC

A scan of the current `out/dev_b0.tsv` through `dev_b8.tsv` files finds no
XDATA access target `DDF8`. It does find a distinct `DDFC` access at B1:263D:
the code reads DDFC, compares it with 0xA5, and writes either 0xA5 or 0x00.
This is a separate status byte, four addresses above the DDF8 marker. The
B5:DDF8 text in the TSV is an instruction address, not an XDATA target.
Regression coverage is included in
`tests/test_DDF8_startup_xdata_clear_20261220.py`.


### C2ED far-call chain refinement (2026-12-20)

The confirmed B4:064E -> B2:FEEC -> B0:0EAC -> B7:C2ED path is now pinned
as a nested far-call trampoline, including the bank-2 and bank-7 switch
wrappers. The only direct LCALL to B4:064E remains B4:ED13 with fixed
R3:R2:R1=01:D8:7E and R7=03. Two 0x064E-looking little-endian pairs at
B0:CE2B and B5:6688 have no code xrefs in current bank TSVs and are not
treated as active function pointers. The remaining computed-pointer entry
possibility is theoretical and remains an explicit caveat.


The additional FEEC-looking thunk at B0:0E10 is bank-specific: it dispatches
to B7:FEEC, whose entry is `CLR C; RET`. B0:0D98 dispatches to B7:FEFC,
a plain `RET`. Neither is the B4:064E -> B2:FEEC -> B0:0EAC -> B7:C2ED
path. The current C2ED regression pins these bank distinctions.
