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

# Superseding full-image audit — 2026-12-19

The 2026-12-17 partial-sector audit below is historical. It is superseded by
the current 1 MiB D readback and the full-bank Ghidra exports:

- Full image: `readback_D_full_20261219/current_D_full_20261219.bin`
- SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
- Current analysis: `docs/analysis/current_D_full_20261219/c/dev_b0.c` through
  `dev_b8.c`, plus the corresponding `out/dev_b*.tsv` tables.
- Full-image guard: `tests/test_D_full_readback_audit_20261219.py`.

The current full image contains no direct `90 DD F8` DPTR literal, and the
resolved XDATA-reference tables contain no direct DDF8 reference. DDF4-DDF7
references are present. The 3,330 generic unresolved DPTR-write records in
the scan are **not** evidence of DDF8 writes; they remain unresolved until
their pointer provenance is established.

For the synchronous candidate path, the full F15F integration test executes
the current 04A4/FE9E/D64E helper chain and records exactly three DDF8 writes,
`[0,1,0]` (Stage A clear/set and Stage B consume/clear). The 13B4 routine's
actual XDATA writes are DA10..DA26. A8CA's generic-writer calls use fixed
D8B8/D87C destinations, and the A8E6 continuation's two 181D call expressions
use fixed D8C7/D8CB arguments. The F15F integration test replaces the A8E6
body with a capture stub, so the A8E6 result is static call-graph evidence,
not a runtime A8E6 trace.

## Non-181D indirect-write coverage — 2026-12-19

The current regression inventory also disassembles every active Ghidra function
range for MOVX @R0/@R1 and MOVX A,@R0/@R1, using the dev shared-code boundary
0x26E1. It finds eight active sites: four reads and four writes. The four
writers are B0:1430 (helper 1420), B0:1452 (helper 1432), B0:1B33 (helper
1B0E), and B0:2363 (startup table initialization).

The known 1432 path uses R0=0x52 or DPH=0; the startup write uses a
zero-extended 8-bit address. Explicit XDATA-mode 1B0E callers use D8xx,
DCxx, or DD07 ranges. The B8:5B76 caller is bounded to 0x0000..0x0001, and
B8:5738's copy branch is disabled by its only caller's mode flag.

This does not yet close all indirect writes: 1420/1432/1B0E have additional
cross-bank callers, including implicit-argument calls whose destination
provenance still needs tracing. The DDF8 marker remains provisional and
unflashed.

## Current adjacent DDF-register write map — 2026-12-19

The current full-image ExtWrites exports contain these nearby raw write rows:

- B8:743B writes exactly DDF4, DDF5, DDF6, DDF7.
- B8:75C7 writes DDF6, DDF7, DDF6, DDF7.
- B1:FFD9 and B1:FFE2 write DDFE.
- B7:FF00 writes DDFD.
- B1:25E9 (DDFE) and B1:263D (DDFC) also appear in the raw TSV, but both
  instruction addresses are below the dev shared-code boundary 0x26E1 in a
  nonzero bank slice. They are shadow/unused low-bank bytes, not active runtime
  code, and are excluded from the active write map.

The current regression test applies the same boundary and pins the active
write sets; none is DDF8. This is consistent with DDF8 being an unused gap
between active DDF4..DDF7 and DDFC/DDFD/DDFE locations, but it is **not** a
hardware register-map guarantee. No public RTD2556VD register description
located so far establishes that DDF8 is safe as general-purpose scratch RAM.
Therefore the marker address remains provisional despite the path-specific
emulator evidence; no physical write is authorized.

This clears DDF8 provisionally for the synchronous E030/A8CA/A8E6 path, not
globally. The computed/no-direct-caller writer thunks and interrupt or
indirect-dispatch paths listed in
`docs/analysis/DDF8_E030_A8CA_path_audit_20261219.md` remain open. The
candidate remains NOT FLASHED; no flash write is authorized.

The five 2026-12-17 sector files with 256-byte filler/shift signatures are
readback artifacts, not evidence of firmware self-modification. See
`docs/analysis/D_full_readback_discrepancy_forensics_20261219.md`.

---

# DDF8 one-shot marker address audit (2026-12-17)

## Scope

This audit checks whether XDATA address 0xDDF8 is visibly occupied in the available historical full D dump, before treating it as the one-shot marker used by the unflashed E030 native-crop candidate.

This is a static byte-pattern audit, not a complete 8051 data-flow proof and not a substitute for a full current-firmware readback.

## Findings

- The historical 1 MiB image `dumps/board_D/D_before_WQHD_1.bin` contains no byte sequence `90 DD F8` (the direct `MOV DPTR,#0xDDF8` encoding).
- The historical image does contain direct DPTR references to `0xDDF4` and `0xDDF6`.
- The code around physical image offset `0x874AE` writes four bytes at `DDF4..DDF7`; the corresponding reader at `0x874C2` reads two words from `DDF4..DDF7`.
- Other observed `DDF6` accesses are word-sized, using `DDF6` and `DDF7`.
- No direct reference to `DDF8` was found in the scan of the historical full image.

## Interpretation

The observed DDF4/DDF6 objects occupy DDF4..DDF7. The candidate marker at DDF8 is immediately adjacent, not inside those observed 4-byte and 2-byte objects. The absence of a direct `MOV DPTR,#DDF8` reference is encouraging, but does **not** prove that no code can reach DDF8 through a computed pointer, R0/R1 indirect access, a table, or a structure based at another address.

The current candidate clears DDF8 at Stage-A entry, sets it only for an exact 2560x1440 timing match, and consumes/clears it in Stage B. Before any physical write, the marker address must be accepted as a provisional choice or replaced with a location proven unused by a stronger current-image data-flow audit.

## Status

- Direct literal-reference scan: no `90 DD F8` found in historical 1 MiB dump.
- Adjacent DDF4..DDF7 usage: confirmed.
- Indirect/computed access audit: incomplete.
- Current full-firmware readback coverage: incomplete.
- Hardware validation: not performed.
- Flash write: not performed; no authorization exists.

Do not treat this audit as flash authorization.

## Current readback sector scan

After the candidate was generated, the ten exact current-D sectors pinned by the builder were also scanned individually for the direct byte sequence `90 DD F8`. No occurrences were found in any of them:

- `0x00000`, `0x01000`, `0x31000`, `0x3A000`, `0x3E000`
- `0x3F000`, `0x5A000`, `0x5E000`, `0x5F000`, `0x88000`

This adds current-readback evidence for the sectors actually available to the builder, but does not cover the un-read sectors of the current 1 MiB image and does not detect computed/indirect accesses.

## Ghidra XDATA cross-reference export check

The repository test `tests/test_D_current_readback_legacy_04aa.py::test_d_df8_marker_has_no_direct_absolute_xdata_xref` also scans the analyzed Ghidra XDATA cross-reference exports `docs/analysis/out/D_b0.tsv` through `D_b8.tsv`. It rejects any read/write XDATA cross-reference whose resolved address field is exactly `DDF8`.

This test passed in the user's full local run (`Ran 62 tests ... OK`) on 2026-12-17. This is stronger than a raw byte-pattern scan for the analyzed firmware banks because it checks the exported resolved XDATA references, not only the `MOV DPTR,#imm16` opcode bytes.

It still does not prove absence of indirect/computed references or accesses in firmware regions not represented by those analyzed exports. Keep the marker classified as statically unreferenced by known direct XDATA references, not mathematically reserved.

## Additional current readbacks added after the initial scan (2026-12-17)

Current D sectors 0x21000, 0x50000 and 0x51000 were committed after the
initial ten-sector scan. Each was checked for the direct byte sequence
90 DD F8; no occurrences were found.

- 0x21000: no direct literal match (also byte-identical to current 0x01000).
- 0x50000: no direct literal match.
- 0x51000: no direct literal match.

This expands the direct-literal scan coverage only. It does not resolve
the indirect/computed-pointer limitation, and it does not prove that DDF8
is unused by code operating on a base pointer or a register-indirect path.
The marker remains provisional and is not a flash authorization.
## Expanded raw-sector scan and indirect-writer review (2026-12-17)

The test suite now scans raw repository bytes for the literal 90 DD F8 across
all 20 available current D readback sectors (00000, 01000, 20000, 21000,
2F000, 30000, 31000, 3A000, 3E000, 3F000, 50000, 51000, 5A000, 5C000,
5D000, 5E000, 5F000, 7F000, 87000 and 88000). The raw-byte test passed in
GitHub Actions run 508 (88 tests). No direct MOV DPTR,#DDF8 literal exists
in those current readbacks.

The Ghidra XDATA-reference exports also contain no resolved direct DDF8
read or write in banks B0..B8. However, the exports expose several
unresolved pointer-based writers that must not be silently ignored:

- Historical B3:DDD9 contains a write whose XDATA destination is unresolved.
  Its Ghidra caller is B3:F562; the reported callers of F562 are B3:5BCD
  and B3:7EEF. This is not in the identified B3:F15F -> FCEA -> B2:FE9E
  -> B5:D64E path. The current physical B3:3D000 sector is not among the
  readbacks, so this remains a global/other-path uncertainty.
- B7:DDC7 initially appeared to contain unresolved writes in the TSV.
  Current raw instruction analysis now resolves those stores to DC28..DC2F,
  with helper bases DC2B/DC2D and a final descriptor at D882..D884. The
  independently verified 0x7D000 sector confirms the current bytes.
- B5:DDF1 is present current code at physical 0x5DDF1, not an erased or
  historical-only function. It writes D87E..D882 and XDATA 0x0035. The
  apparent CODE:DDF8 row is an instruction address in bank 5, not XDATA
  DDF8. The current 0x5D000 sector is independently verified.

The current B8:743B function in physical sector 0x87000 was compared byte
for byte with the historical D function body (171 bytes); they match.
Its XDATA writes are explicitly to DDF4, DDF5, DDF6 and DDF7. The sequence
starts at physical sector offset 0x4AE and writes exactly four successive
bytes from DDF4 through DDF7; it does not advance to DDF8. The adjacent
B8:75C7 helper writes DDF6/DDF7. The B8:8000 Stage-A helper is a separate
entry and is not this DDF4..DDF7 object writer.

Most importantly, the current B3:FCEA -> B3:04A4 -> B2:FE9E -> B5:D64E
helper path has now been executed using current D readback code. Its
B5:D64E -> common 0BA6 -> B7:F5E1 helper path preserves DDF8=1, returns
to B3 with the bank register and stack restored, and then allows Stage B
to consume and clear the marker. This is path-specific emulator evidence;
it is not proof that unrelated interrupt or background paths never touch
the address.

Assessment: DDF8 has no known direct user in the current readback set, and
the newly validated Stage-A/Stage-B call path does not clobber it. The
remaining uncertainty is confined to unresolved indirect writers in
other firmware paths whose current sectors/call contexts are not all
pinned. Keep DDF8 provisional for review; do not describe it as globally
proven unused, and do not infer flash authorization from these tests.
## Latest path-state regression result (2026-12-17)

CI run #515 passed all 90 tests. In addition to the successful B7:F5E1
fingerprint path, the current B3:FCEA -> B2:FE9E -> B5:D64E path was
executed with the fingerprint non-match branch. In both cases the
pre-existing DDF8 marker value survived the helper path, the bank register
returned to bank 3, and the 8051 stack pointer returned to its initial value.

A separate 1920x1080 non-match case kept DDF8 clear through the same current
helper path and through Stage B; native HStart and width behavior remained
unchanged. This narrows the candidate's marker-safety claim to the two
tested refresh cases, not to every possible asynchronous or unrelated path.
## New post-refresh code coverage gap (2026-12-17)

The full bank-aware F15F trace reaches B3:DBF3 in physical sector 0x3D000
through its caller B3:F8C0. This 99-byte function was not in the current
readback set; the emulator currently falls back to historical D bytes there.
It executes after FCEA/Stage B in the tested F15F sequence, so it cannot
prevent Stage B from consuming the current frame's marker, but it could
still write or leave DDF8 set for later work. The next current-D readback
must include sector 0x3D000 before this can be ruled out.

The 1920x1080 non-match path also executes B4:FF00 in sector 0x4F000 and
B7:025E in sector 0x70000. Those sectors are not yet pinned to current D
bytes. Read all three sectors 0x3D000, 0x4F000, and 0x70000 before treating
the full F15F path as current-readback verified. No flash write is authorized.

## Current-readback expansion and historical-decomp mismatch (2026-12-17)

The raw direct-literal scan has now been expanded to all 24 exact current-D
sectors used by the candidate builder, including the later readbacks
0x39000, 0x3D000, 0x4F000 and 0x70000. GitHub Actions run `50088992210`
passed all 101 tests at commit
`9bd3a4427cbbc198dab46ca19234992e8add7c92`; no `90 DD F8` literal was
found in any of those 24 sectors.

The additional current sectors also expose why the historical Ghidra
decompilation cannot be treated as the current firmware's data-flow proof.
Byte comparisons against `D_before_WQHD_1.bin` show:
- B3:DBF3, first 99 bytes: 86 bytes differ;
- B3:F8C0, first 99 bytes: 35 bytes differ;
- B4:FF00, first 64 bytes: 63 bytes differ;
- B7:025E, first 64 bytes: identical.

Correction — the preceding statement about B5:DDF1 was
incorrect. A direct recheck of the current full 1 MiB dump and the
independently verified 0x5D000 sector shows that physical 0x5DDF1 contains
current executable bank-5 code, beginning
`90 D8 7E 12 9D 76 EB F0`; it is not erased. The current function is
B5:DDF1. It sets DPTR=D87E, calls 9D76 (which writes D87E..D881), then
continues at D882 and accesses XDATA 0x0035. The TSV row whose instruction
address is CODE:DDF8 refers to the code location B5:DDF8, not XDATA address
0xDDF8. No DDF8 write is implied by that row. The new regression
`tests/test_DDF8_b5_ddf1_code_address_not_xdata_20261219.py` pins this
distinction.

The B3:DDD9 historical/current mismatch remains a separate issue; do not
project old function relationships onto current firmware without verifying
the corresponding current bytes.

The current Stage-A -> E030/A8CA -> 04AA/FEF4 Stage-B integration tests
confirm that the marker survives the actual tested path and is consumed
before Stage B returns. This is path-specific evidence only. The remaining
global uncertainty is the un-read current B7:7D000 writer and its callers
in 0x7C000/0x7E000, plus other indirect pointer paths that cannot be
reconstructed from the partial readback set. The old D_b0..D_b8 XDATA
exports are not a substitute for decompiling the current full image.

### Next evidence needed before accepting DDF8 globally

A complete 1 MiB current-D readback would let the analysis regenerate
banked Ghidra exports from the actual firmware and resolve the remaining
indirect writers. It is not needed to rerun the already-passing Stage-A/
Stage-B path tests, but it is the most efficient next input for a global
marker-safety decision.

The user has explicitly designated the project GitHub repository as the
shared source of truth, and the current 1 MiB D readback is now stored there
with its pinned SHA-256. The current banked decompilation is kept separately
under `docs/analysis/current_D_full_20261219/`. DDF8 remains provisional
only with respect to runtime indirect-writer exclusion; no flash
authorization exists.

### Current full-image literal scan — 2026-12-19

The authoritative 1 MiB current D image was scanned byte-for-byte for
`90 DD F8` (8051 `MOV DPTR,#0xDDF8`). There are zero occurrences.
This is now pinned by
`tests/test_DDF8_no_direct_dptr_literal_20261219.py`. This excludes a
direct immediate-DPTR literal only; it does not exclude computed pointers,
runtime descriptors, or indirect dispatch.


## 2026-12-20 current-D XDATA storage evidence

The current full D readback reset vector at B0:0000 jumps to B0:233A.
The exact current bytes at B0:233A are:

`78 FF E4 F6 D8 FD 90 D7 00 7F 00 7E 26 E4 F0 A3 DF FC DE FA`

The routine clears XDATA 0xD700 through 0xFCFF inclusive (0x26 * 256
bytes). XDATA 0xDDF8 lies inside this reset-cleared range. This strongly
supports DDF8 being firmware-managed XDATA RAM rather than a dedicated
hardware control register.

The current Ghidra exports at
`docs/analysis/current_D_full_20261219/c/dev_b0.c` through `dev_b8.c`
show no global symbols at DDF8..DDFC; adjacent DDF4..DDF7, DDFD, and DDFE
are accounted for. This is corroborating evidence, not a complete
computed-pointer audit.

Regression:
`tests/test_DDF8_startup_xdata_clear_20261220.py`.

The remaining DDF8 safety question is whether any runtime indirect writer
can target it. Do not promote the marker to globally proven unused until
that software audit is complete. No flash write is authorized.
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
