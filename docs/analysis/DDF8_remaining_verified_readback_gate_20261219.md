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
- 0x7F000: B7:FC0C (already independently verified).

The decompiler export shows fixed writes in C4B7 and E7A9 to the D87x/DCxx
state area. DDC7 also manipulates the DC2A..DC2F state. However, the
instruction-level `docs/analysis/out/D_b7.tsv` export records unresolved
memory destinations (`?`) for several DDC7 writes. The C decompilation
does not provide enough provenance to turn every one of those destinations
into a proven fixed XDATA address.

More importantly, E7A9 can call FC0C. The current FC0C body contains an
unresolved write at B7:FC12 (value `0x80`); its decompiler form is a write
through a pointer parameter (`param_1 + 1`). The call chain includes
B7:FC0C <- B7:E7A9/B7:EA3D <- B7:F41C. The incoming DPTR/pointer value at
that event path has not yet been traced back to all callers. This is a
concrete unresolved indirect-write path, not evidence that it writes DDF8,
but it prevents a global non-use claim.

The full-image direct-literal scan still finds no direct
`MOV DPTR,#0xDDF8` reference. That does not exclude computed or inherited
DPTR values. Do not confuse the code address B7:DDF8 (an instruction address
inside the DDC7 routine) with XDATA address 0xDDF8; they are separate address
spaces.

## Next software-only analysis

No further board read is currently justified for this specific gap. Continue
with static data-flow analysis of:
1. the unresolved indirect stores in B7:DDC7;
2. the DPTR/pointer provenance entering B7:FC0C through E7A9/EA3D/F41C;
3. the upstream callers/dispatchers of F41C and any other unresolved indirect
   writer paths identified by the all-bank scan.

If the pointer values can be bounded away from XDATA 0xDDF8, record the
proof and add a regression test. If they cannot, select a marker address
with a defensible reservation proof or keep DDF8 provisional. Do not infer
global safety merely from the three newly read sectors.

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

These findings close the previously named DDC7/FC0C/1B0E leads only.
They do not establish a universal proof for every indirect XDATA writer
in every firmware bank. The E030 candidate therefore remains review-only,
NOT FLASHED and NOT AUTHORIZED until the broader writer review and CI pass.

### Additional pointer-helper review

The 14F1/1507 pointer-update paths have now been bounded by raw current-image
tests. 14F1's dynamic cases resolve to D9E5..DAE4 or to D880/D886/D88C;
the other reviewed callsites use fixed D8xx/DB71 bases. 1507's reviewed
paths use D88F, D892, or D88E. The new regression test passed in Actions
run 50479965681.

One broad helper remains under review: B0:181D writes four bytes through
the current DPTR, and the current image contains 171 raw LCALL patterns to
it, including bank copies. The C export can make the payload arguments look
like pointer arguments, so the destination must be recovered from DPTR
provenance at each caller. Do not treat this helper as globally cleared
until that caller grouping is complete.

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
