# DDF8 indirect writer caller inventory — 2026-12-19

This note supplements
`docs/analysis/DDF8_E030_A8CA_path_audit_20261219.md`. It records the
current full-D Ghidra C callsites for the generic non-181D writers. The
candidate remains NOT FLASHED; the purpose is to bound possible writes to
the provisional XDATA marker at DDF8.

## Helper semantics

- B0:1420 has an XDATA mode that writes one byte through R1/P2. Its C
  decomp models the XDATA destination as `CONCAT11(param_3,param_2)`.
- B0:1432 has an XDATA mode that writes one byte through R0/P2 or DPTR,
  with the destination derived from its pointer/offset arguments.
- B0:1B0E is a fill helper. In XDATA mode it writes a range beginning at
  `param_2:param_1`; the length is supplied by its final count argument.
- These helpers are common-code routines called from multiple bank-specific
  functions. A single caller is not enough to certify the helper globally.

## 1420 callers: current visible pointer provenance

The Ghidra C exports show the following caller-side address setup:

- B1:695E: the call is paired with D8A5/D8A6 state and the 9DAA value.
- B2:90D8: `ADA4(0xD892)` precedes the write; the second write follows the
  same D892 setup.
- B2:F89D: the read/modify/write sequence is based on DCCF/DCD0/DCD1.
- B2:C9EA and B2:D668: use ADA1/AF1D or ADDC helpers to access the current
  D8xx register context.
- B2:E7AC: uses ADA4(0xDCCF), ADDC and ADDE; the register context is DCxx.
- B3:CEFB, C0C7, C725: use B114/B121/B11F register helpers.
- B3:77EB and B3:5184: use the 6AE1 register helper.
- B3:AC6D: calls B117(0xDCCF) before the write.
- B3:B45C: the read/modify/write sequence is explicitly based on the 0x3004/
  0x3005 device-register block.
- B3:BFE8: calls A657(0xD87E) and 13DA before the write.
- B3:E1FE: uses CA16 and 13DA with the DCCF context.
- B4:5737/EB11/5723: use the D88E/D88D transfer context.
- B4:5E57: uses the D84E/D84F context.
- B4:A12E: uses FF67/FF68/FF69.
- B4:F761: uses F4A1(0xD87F).
- B4:ED2A: uses 5954(0xD869).
- B5:F3FE: uses DCCF/DCD0/DCD1.
- B5:D4ED: uses DCB7/DCB8.
- B7:87F4: uses D8B1/D8B6/D8BC/D8C* state.

No inspected 1420 caller explicitly supplies DDF8. Some register helpers (notably
B114/B121/B11F and ADA1/AF1D) still need raw instruction-level pointer
provenance if a global proof is required. B7:EF39, B7:F447, B7:9ED0,
B7:CDD9 and B7:EBDC have no direct callers in the current function tables;
B7:C2ED also has no direct caller and remains an indirect-dispatch question.

## 1432 callers and dynamic destinations

- B4:A153 writes using the D8FC/D8FD context.
- B4:A12E writes using FF67/FF68/FF69.
- B5:D4ED uses the DCB7/DCB8/DCB9 region.
- B7:87F4 uses the D8B*/D8C* state.
- B8:5B76 is reached from B8:54F3 with destination bounds 0 and 1.
  Its destination loop therefore writes only XDATA 0x0000 and 0x0001.
- B8:5738's copy branch requires its mode flag to equal 1. Its only caller,
  B8:5D8F, calls B8:58C1/B8:58C3 first; both set that flag to zero. The
  copy/write branch is therefore not taken on the known caller path.
- B7:9ED0, B7:CDD9 and B7:F447 have no direct callers in the function tables.

The B8 bounds/disabled-branch findings are static decompilation evidence; the
raw caller bytes and flag state should be retained in regression tests before
treating them as globally certified.

## 1B0E fill callers

Explicit XDATA-mode call expressions use the following ranges or bases:
D88E, D8C8, D87E, D87C, D884, DC7C, D8A0 plus a caller-derived offset,
DAAD, D8F2, DAAA, D880, D87F, DCC8, DC17, DD07, DC2E, D8AA and D883.
No explicit literal DDF8 destination was found.

Several callers invoke 1B0E with omitted/implicit arguments in the decompiler:
B4:A67C, B7:87F4 and B7:C74E. Their raw register setup is pinned below.
B5:DC75 is also resolved by the separate inherited-register execution test:
EF13 resets R3:R2:R1 to 01:D8:7D immediately before 1B0E. The known
F15F/A8CA path does not call these helpers; the remaining question is
global reachability and unrelated runtime paths, not the synchronous path.

## Current conclusion

- The F15F -> E030 -> A8CA -> A8E6 -> Stage-B synchronous emulator path
  has no observed DDF8 writer other than the candidate marker itself.
- The reviewed interrupt vector/helper paths do not call 1420, 1432, 1B0E
  or 181D and do not contain a DDF8 write.
- The formerly implicit 1B0E paths B4:A67C, B7:87F4, B7:C74E, B2:879C
  and B5:DC75 now have instruction-level or execution-trace provenance
  away from DDF8.
- B7:C2ED is now bounded for the current image: the only identified
  entry chain is B4:ED13 -> B4:064E -> B2:FEEC -> B2:0EAC -> B7:C2ED.
  The direct caller supplies 01:D8:7E / R7=03; all three 1420 writes
  target D87E, D87E, and D883. The 024C wrappers use fixed DPTR literals.
- The DCCF:DCD0:DCD1 descriptor is initialized by the reset table to
  01:DC:D2, so the 13DA/1420 register helpers use XDATA DCD2. No later
  direct descriptor store has been found in the current image.
- The B0:13B4 dispatcher is a fixed local table; the apparent B0:003B
  writer was a one-byte instruction-boundary error and writes DBD3.
- Remaining global review is limited to any residual unclassified indirect
  writers and validation of DDF8's hardware/register semantics. No flash
  write is authorized.

## Raw 1B0E implicit-pointer follow-up (2026-12-19)

The prior "implicit-argument" list has been narrowed by current-image raw
instruction inspection. The decompiler omitted important side effects of
several tiny register-setup helpers:

- B4:A67C calls B4:A1CC immediately before its first 1B0E. Although the
  C export shows A1CC as an empty function, its raw body is
  `7B 01 7A D8 79 EF 22`, which sets R3:R2:R1 = 01:D8:EF. The caller sets
  R6:R7 = 00:03 and R5=00. Therefore this first fill is XDATA D8EF..D8F1.
  The next fill explicitly sets XDATA base D8F2 and length 8.
- B7:C74E calls B7:99AB before 1B0E. The C export labels 99AB empty, but
  its raw body is `7B 00 7A 00 79 2B 22`, setting R3:R2:R1 = 00:00:2B.
  The caller sets R6:R7 = 00:10 and R5=FF. Since R3=0, 1B0E takes its
  MOVX @R1 path and the low-byte destination sequence is 2B..3A; it cannot
  address DDF8.
- B7:C74E repeats the same 99AB setup immediately before calling B7:87F4.
  At 87F4 entry, the raw 9A11 sequence saves incoming R3:R2:R1 into
  D8B2..D8B4. The later 99E5 helper reloads those three bytes into
  R3:R2:R1 immediately before 87F4's own 1B0E call. That second fill
  therefore also uses low-byte range 2B..3A, not DDF8.
- B2:879C sets R6:R7=00:10, R5=00 and R3:R2:R1=00:00:2B before its
  1B0E call. This is another low-page MOVX @R1 fill, not a DDF8 access.

The new regression `tests/test_DDF8_1B0E_implicit_pointer_provenance_20261219.py`
pins these current raw byte sequences, including the common 1B0E mode
dispatch and the register-preserving pointer handoff. This closes the
specific B4:A67C, B7:C74E, B7:87F4 and B2:879C implicit-pointer questions.

### B5:DC75 inherited pointer — resolved

The former B5:DC75 uncertainty is closed by
`tests/test_DDF8_b5_dc75_inherited_register_state_20261219.py`. The test
executes the current B2:F8E4 -> B2:FEB5 -> B5:DC75 sequence with arbitrary
incoming R1:R2:R3 values. B2:F8E4 leaves pointer 01:E1:80; B2:FEB5 preserves
it; then B5:DC75 calls EF13, whose raw body resets R3:R2:R1 to 01:D8:7D
immediately before 1B0E. The measured write trace is exactly
D87C followed by D87D..D8BC. DDF8 is not in the range.

### Remaining B7:C2ED indirect-dispatch question

B7:C2ED has no direct LCALL caller in the current Ghidra function table,
but it must not be declared dead. B0:0EAC is a thunk that calls
024C(0xC2ED), and B2:FEEC contains an LJMP to B0:0EAC as part of the
B2:FEE8..FEF4 thunk sequence. The reachability of that sequence through
the firmware's indirect dispatch is not yet established.

If C2ED is invoked, its first 1420 call is potentially caller-pointer
relative: C2ED stores its first three parameters in D886/D885/D884;
EF47 reloads them into R1/R2/R3; then the call selects 1420 XDATA mode 1.
The resulting destination is R2:R1, i.e. the caller-provided
param_2:param_1 pair. No argument bound has yet been proven for this
indirect entry. The 159F offset test only bounds C2ED's separate 159F
operations; it does not close this 1420 write.

This is now the most important remaining indirect-dispatch path for the
global DDF8 marker review. Do not treat the absence of direct callers as
proof of unreachability.
