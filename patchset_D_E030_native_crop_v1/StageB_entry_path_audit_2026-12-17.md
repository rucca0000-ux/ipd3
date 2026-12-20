# Superseding current-readback and HStart integration correction — 2026-12-20

The older section below titled "Superseding full-bank F15F execution result and remaining gaps" still requests fresh reads of 0x3D000, 0x4F000 and 0x70000. That request is superseded: the authoritative complete 2026-12-19 1 MiB D readback has exact pinned hashes for all three sectors in `tools/current_d_full_readback.py`. The bank-aware F15F test's `read_sector()` compatibility wrapper reads from that pinned full image, not the suspect 2026-12-17 partial captures. Its executed-instruction coverage gate passes for both WQHD and 1920x1080. No new physical read of those three sectors is currently requested.

The 2026-12-20 HStart test-harness correction is recorded in
`docs/analysis/D_E030_HStart_integration_correction_20261220.md`.
The smaller continuous Stage-A/Stage-B harness now uses the independently
reconstructed native F9F2/EAD6 baseline instead of synthetic 0x0234.
WQHD final HStart is 0x0311 (0x01D1 + 0x0140), with live VGIP 0x0015=0x11.
The non-crop 1920x1080 path retains HStart 0x0069. Full CI run
50591200781 passed all 216 tests at commit
`aa8ec948fdb209ad343f5a24d2b37dbb1b5084f7`.

The higher-level event root above B3:921E is still not emulated. The
bank-aware F15F test supplies the call-entry context directly. A8E6 and
hardware-facing scaler leaves remain stubbed in the integration harness;
no physical display result is established. Candidate remains
PREPARED_NOT_FLASHED_NOT_AUTHORIZED.

---

# Superseding full-bank F15F execution result — 2026-12-19

The previous full F15F runtime limitations below are partly superseded by `tests/test_D_E030_full_banked_f15f_v1.py`. That test now enters the real B3:F15F function, executes the current full-dump B3:FCEA -> B3:04A4 -> B2:FE9E -> B2:0DEC/0DF2 -> B5:D64E -> B5:0BA6 -> B7:F5E1 chain, and reaches the candidate B5:FEF4 Stage-B wrapper in one bank-aware CPU/XDATA state.

The current DDF8 write trace for 2560x1440 is exactly `[0, 1, 0]`: Stage A clears and sets the marker, the intervening real 04A4 helper chain does not write it, and Stage B consumes it. All B2/B5/B7 sectors in that chain are sourced from the pinned 2026-12-19 full D readback. Latest CI run `50463061198` passed 129 tests at commit `2d849e365b1cf819ec470fd865a6fad2bbe0e68d`.

Still open: this is software/emulator validation. The A8E6 body and hardware-facing scaler leaves remain stubbed in the full F15F harness; unrelated indirect writers and interrupt paths are not globally excluded; and no physical display behavior is established. No flash write is authorized.

---

# Stage-B / 04AA entry-path integration audit (2026-12-17)

## Findings from available current and historical code

The current D readback sector `0x3F000` contains the B3 helper sequence at offsets `0xCEA..0xCEF`:

```
12 04 A4 02 04 AA
```

This is `LCALL B3:04A4` followed by `LJMP B3:04AA`. Current B3:04A4 routes to B2:FE9E. Current B3:04AA is the native A8E6 entry (`90 A8 E6 02 02 28`); the candidate redirects this bank-3 low-page copy to B5:FEF4. B0:04AA is a separate bank-0 copy already pointing to FEF4 and is not the entry used by B3:FCEA in the working split-fetch model.

The historical full D image `D_before_WQHD_1.bin` contains the `LCALL FCEA` instruction at physical flash offset `0x3F164`. This is the instruction address B3:F164 **inside the B3:F15F function**, not a separate B3:F164 function. The B3:F15F function first calls EF AF and then calls FCEA. The routine at B3:FCEA then executes the sequence above. A raw direct-call scan found:
- one `LCALL FCEA` at physical flash offset `0x3F164` (B3:F164, within function B3:F15F);
- one `LCALL 04A4` at B3:FCEA;
- one `LJMP 04AA` at B3:FCED.

The current readback of sector `0x3F000` contains the same B3:F15F and B3:FCEA bytes. Ghidra's function export identifies B3:921E as the direct caller of B3:F15F; no caller for B3:921E is listed in that export, so the higher-level event/entry root remains unknown.

## Integration gap

Before the call-order audit, Stage A and Stage B were tested separately. The new static analysis establishes that one B3:F15F invocation calls EF AF/E030/Stage A first and then FCEA/04A4/04AA/Stage B. However, the current emulator suite still does not execute the complete B3:F15F sequence with both candidate stages installed in one continuous run. It therefore does not yet prove marker survival through every instruction and subroutine in that complete dispatch.

This matters because Stage B is deliberately marker-gated. With DDF8=0 it passes through native A8E6 and does not perform the candidate's +320 correction. The old 123-byte helper performed its width/HStart changes whenever it observed 2560x1440, but only after A8CA. If an alternate 2560x1440 route reaches 04AA without first running Stage A, the new candidate will not reproduce the old helper's WQHD behavior on that route.

## Required before hardware write

1. Determine whether B3:921E is the only route into B3:F15F and whether any alternate route reaches 04AA.
2. Execute or otherwise verify the complete B3:F15F -> EF AF/E030/Stage A -> FCEA/04A4/04AA/Stage B path with DDF8 preserved until Stage B consumes it.
3. Strengthen the DDF8 audit against computed/indirect accesses and unread current firmware regions, or select a marker location proven safe.
4. Confirm hardware/scaler behavior with a separately authorized test only after the static gates above are closed.

## Status

- Current B3:F15F order: calls EF AF/E030 first, then FCEA: confirmed from current bytes.
- Current B3:FCEA -> 04A4 -> 04AA bytes: confirmed.
- Direct caller B3:921E -> B3:F15F: listed in Ghidra export; higher-level root unknown.
- Same-dispatch Stage A-before-Stage B order: statically confirmed.
- Full end-to-end emulation of marker lifetime through the complete dispatch: not yet performed.
- Alternate routes to 04AA: not fully excluded.
- DDF8 indirect/computed access and unread-sector audit: incomplete.
- Hardware/scaler/display validation: not performed.
- Flash write: not performed; no authorization exists.

**Do not flash the current candidate until these integration and marker-safety gates are closed.**

## Resolution from Ghidra function-call export and current-byte order (2026-12-17)

The repository's `docs/analysis/out/D_b3_funcs.tsv` was inspected. It records these direct caller relationships:

- `E030` is called by `EF AF`.
- `EF AF` is called by `F15F`.
- `FCEA` is also called by `F15F`.
- `04A4` and `04AA` are called/jumped from `FCEA`.

The current readback bytes at B3:F15F (sector 0x3F000 offset 0x15F) establish execution order:

```
C2 06
12 EF AF   ; LCALL EF AF -> E030 -> A8CA (candidate wrapper)
12 FC EA   ; LCALL FCEA -> LCALL 04A4 -> LJMP 04AA -> B5:FEF4
```

The current readback bytes at B3:FCEA (sector 0x3F000 offset 0xCEA) are:

```
12 04 A4 02 04 AA
```

The current readback sectors 0x3E000 and 0x3F000 were byte-compared with the corresponding sectors in the historical 1 MiB D image; both sectors are identical. Thus the historical Ghidra call relationships apply to the current bytes at these two critical sites.

This establishes the intended same-dispatch ordering: F15F invokes EF AF/E030/Stage A first, then invokes FCEA/04A4/04AA/Stage B. The new test `test_f15f_calls_e030_path_before_fcea_04aa_stage_b_path` pins both current byte sequences and the Ghidra caller relationships.

### Updated interpretation

The earlier concern that Stage A and Stage B might be unrelated paths is resolved by the available static call graph and current bytes. The marker is set during the E030 path and the same F15F routine subsequently enters the Stage-B path. DDF8 has no direct XDATA cross-reference in the analyzed Ghidra exports.

Residual caveat: this is a static call-order proof, not a cycle-accurate runtime trace. It does not rule out asynchronous re-entry, computed writes to DDF8, or hardware behavior that differs from the emulator. Hardware/scaler/display validation remains outstanding.


## Continuous same-state emulator check (2026-12-17)

A new regression, `tests/test_D_E030_continuous_dispatch_v1.py`, now executes Stage A and Stage B on the **same CPU/XDATA state**:

1. Run the current physical E030 and A8CA path with the candidate FFDD/B8:8000 Stage-A wrapper installed. For exact 2560x1440, this leaves DA15/16=1920 and DDF8=1.
2. Keep the resulting CPU object and XDATA intact; map the current bank-5 sectors 0x5E000 and 0x5F000, install the candidate FEF4 Stage-B wrapper and the A8E6 test stub.
3. Enter the current 04AA -> 0228 -> FEF4 selector path in a second run on that same CPU object.
4. Execute the current physical E94E routine from sector 0x5E000, assert HStart +320, packed width/live VGIP updates, DDF8 consumption, and stack/bank restoration.

The first integration attempt exposed an important harness limitation: A8CA's hardware-facing scaler routines are stubbed, so the test did not have representative live VGIP 0x0016/0x0017 values. The final test explicitly seeds those two hardware-facing registers with the same nonzero baseline used by the isolated Stage-B contract test. This is a modeled input, not a claim that A8CA itself wrote those values.

GitHub Actions passed all 63 tests at commit `e9ccf86bef9f472ee76ab454d7dfead8739a72f0` (run 50037967908). This establishes that the marker survives the Stage-A return and remains available to the current 04AA Stage-B entry in one persistent emulated CPU state.

### What this does not establish

- It does not dynamically execute the full 26-byte B3:F15F routine from entry through both calls.
- It does not dynamically execute FCEA's preceding 04A4 -> B2:FE9E helper. Sector 0x2F000 is not in the current readback set.
- The F15F -> EF AF/E030 and F15F -> FCEA call order remains established by current bytes plus Ghidra callgraph, not by this integrated runtime test.
- The A8CA scaler/hardware routines are stubbed, and the live VGIP 0x0016/0x0017 values are seeded.
- No physical display/scaler behavior is validated.

Accordingly, the previous narrow gap "Stage A and Stage B have never shared one emulator state" is closed. The broader full-F15F runtime and hardware validation gates remain open.


## Cross-bank caller sweep (2026-12-17)

The nine Ghidra function-call exports `D_b0_funcs.tsv` through
`D_b8_funcs.tsv` were parsed together, rather than relying only on the B3
export. The regression `tests/test_D_E030_crossbank_dispatch_audit.py`
now pins the observed relationships:

- Common `04A4` and `04AA` each have one direct caller in the exports:
  B3:`FCEA`.
- B3:`FCEA` has one direct caller: B3:`F15F`.
- B3:`F15F` has one direct caller: B3:`921E`; B3:`921E` has no caller
  listed in the analyzed function exports.
- B3:`EF AF` is called by B3:`F15F`, and B3:`E030` is called by
  B3:`EF AF`.
- There is a distinct 15-byte **bank-5 FCEA** function. It is called by
  B5:`AA45` and B5:`E311`; it is not the B3:`FCEA` stub that dispatches
  through common 04A4/04AA. Its current physical bytes at B5:FCEA begin
  `90 00 10 E0 54 FD 30 07 04 44 02 F0 22 F0 22`.

This resolves an address-alias ambiguity: the label FCEA alone is not unique
across banks. Any future callgraph query must retain the bank identity.
The separate B5:FCEA helper is relevant to the old AA45/E94E path, but its
presence does not add another direct caller to common 04AA.

GitHub Actions passed all 67 tests at commit
`37a37a2be92b8c1bbffaf0214a8f18b1516c67ac` (run 50039568896), including
the new cross-bank regression.

### Remaining callgraph limits

The export establishes direct caller relationships among Ghidra-recognized
functions. It does not rule out computed jumps/calls, interrupt/vector
dispatch not represented as ordinary callers, or code in unread/currently
unanalyzed regions. B3:`921E` remains a root with no listed caller, not a
proven unique hardware/event entry. The current physical sector containing
B3:`921E` (flash sector 0x39000) is not in the current readback set.


## Latest branch verification and remaining physical gap (2026-12-17)

The branch head was advanced by the cross-bank direct-caller sweep to
`6cc406ffb5a31d86d1d3fa59740edb4e22edf90a`. The GitHub Actions push run
`50039909515` (run #447) completed successfully on this exact commit.
The combined commit-status endpoint reports no separate status contexts;
the Actions run itself is the positive CI evidence.

The continuous same-state test now closes the narrower Stage-A/Stage-B
marker-lifetime gap: Stage A runs through the current E030/A8CA path, then
the same emulated CPU/XDATA object enters current 04AA -> 0228 -> B5:FEF4
and executes current B5:E94E. The cross-bank regression additionally checks
all nine Ghidra function-call exports and distinguishes B3:FCEA from the
unrelated B5:FCEA helper.

A more complete dynamic F15F test is still possible and is the next useful
software gate. The current B3:F15F bytes in sector 0x3F000 call EF AF first
and FCEA second. FCEA then calls 04A4 before jumping to 04AA. Current 04A4
selects B2:FE9E through the bank-2 selector. The current physical sector
0x2F000 (bank-2 FE9E code) is not in the committed readback set. The test
can be built by entering current B3:F15F directly, using the already
available current 3F000/3E000/5F000/5E000/01000 sectors, and adding a
current 2F000 readback. This does not require reading sector 0x39000 or
executing the higher-level 921E caller.

**Next user-side acquisition, only when ready:** read current D-board flash
sector `0x2F000` (4096 bytes) and upload it to
`readback_D_E030_preflight_20261217/sector_2F000.bin` on this branch.
This is needed to execute and validate the actual current 04A4 -> B2:FE9E
part of F15F's dispatch instead of borrowing the historical image.
No other new readback is presently required for that focused F15F test.

The latest emulator/CI result remains software evidence only. The A8CA
hardware-facing scaler routines are stubbed in the continuous test, and
the physical display has not been validated. No flash write has occurred
and no write authorization exists.


## Bank-specific 04AA identity correction (2026-12-17)

The earlier text above treated the B0:04AA bytes as if they necessarily represented the B3:04AA target. That is not established. The caller is explicitly B3:FCEA (current sector 0x3F000), and its sequence is `LCALL 04A4; LJMP 04AA`. The selected bank context must be respected when resolving these low logical addresses.

Observed bytes:
- Current B0:04AA in `readback_D_aspect_v4_20261216_095426/sector_00000.bin`: `90 FE F4 02 02 28` (DPTR=FEF4, dispatch toward B5:FEF4).
- Current B2:04AA in `readback_D_E030_preflight_20261217/sector_20000.bin`: `90 A8 E6 02 02 28` (historical native A8E6 target).
- Historical D B3:04AA in `D_before_WQHD_1.bin`: `90 A8 E6 02 02 28`.
- Current B3:FCEA in `sector_3F000.bin`: `12 04 A4 02 04 AA`.

The current physical sector `0x30000` (B3 low-address region containing 04A4/04AA) has not been read back in this session. Therefore, the actual current B3:04AA target is unknown. It may be the FEF4 hook or the historical A8E6 path. The current B0:04AA hook and the synthetic B0:04AA entry used by the continuous Stage-A/Stage-B emulator test do not resolve this bank-specific question.

**Required next read-only check:** acquire current D sector `0x30000` and inspect offset `0x4A4` through `0x4AF`. Until that is done, do not claim that the real B3:FCEA route reaches B5:FEF4, and do not treat the continuous synthetic B0 test as end-to-end proof of the actual B3 caller path. No flash write is authorized.


## Corrected bank-selector interpretation of the physical B3 readback (2026-12-17)

The physical D-board sector 0x30000 readback is committed and byte-identical to sector 0x20000 (SHA256 `75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2`). The 12 bytes at B3:04A4..04AF are:

```
90 FE 9E 02 01 F2 90 A8 E6 02 02 28
```

The earlier interpretation that B3:01F2 jumps to B3:3A90 was incorrect. The current bytes at B3:01F2 are a generic banked-call trampoline:

```
E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 20
```

The trampoline jumps to B3:1F20. The current selector bytes at B3:1F20 (pinned by the identical current sectors 0x01000 and 0x31000) are:

```
F8 74 02 90 FF FF F5 4C F0 E8 22
```

This selector sets bank 2. Therefore B3:04A4 loads DPTR=FE9E and dispatches to **B2:FE9E**, whose current entry is pinned in sector 0x2F000 at offset 0xE9E:

```
12 0D EC 02 0D F2 12 0D F8 02 0D FE
```

The prior B3:3A90 assertion and its corresponding test/builder precondition are superseded. Sector 0x3A000 remains part of the candidate preflight for the separate B3:A8CA path; its offset 0xA90 is not the B3:04A4 target.

The second half of the B3 readback is independently resolved:
- B3:04AA loads DPTR=A8E6 and jumps through B3:0228.
- B3:0228 reaches B3:1F50, whose current selector sets bank 5.
- The native target is **B5:A8E6**.
- The review-only candidate changes only B3:04AA from `90 A8 E6 02 02 28` to `90 FE F4 02 02 28`, routing through the existing B5:FEF4 Stage-B wrapper before it calls native B5:A8E6.

The actual current route is therefore:

```
B3:FCEA
  -> B3:04A4
  -> B3:01F2 generic bank trampoline
  -> B3:1F20 selects bank 2
  -> B2:FE9E
  -> B3:04AA
  -> B3:0228 generic bank trampoline
  -> B3:1F50 selects bank 5
  -> B5:A8E6
```

The candidate redirects only the final B3:04AA target to B5:FEF4. The current B2:FE9E bytes are now an explicit builder precondition using the committed physical sector 0x2F000 readback. No B3:3A90 helper claim is used.

No flash write has occurred. No flash authorization exists.


## Remaining actual B3:04A4 runtime integration gate (2026-12-17)

The 85-test CI suite now passes, including the corrected bank-selector assertions. However, `test_D_E030_continuous_dispatch_v1.py` still enters B3:04AA directly after Stage A. It pins B3:04A4 statically but does not execute that helper path. The actual route before Stage B is:

- B3:04A4 -> B3:01F2 generic banked-call trampoline -> B3:1F20 selects bank 2 -> B2:FE9E.
- B2:FE9E calls B2:0DEC, then tail-dispatches through B2:0DF2.
- B2:0DEC dispatches to B7:FEFA (current body is RET).
- B2:0DF2 dispatches to B5:D64E.
- B5:D64E calls B5:0BA6, which dispatches to B7:F5E1; it also calls B5:ADA6, AD7A, FEC2 and AE4E, whose relevant bodies are in current 5A000/5F000 readbacks.
- B7:F5E1 is a 38-byte current-readback function with no Ghidra-listed callees.

Three bank-specific sectors needed to execute and pin this route are not yet in the current readback set:
- 0x21000: B2:1F50 and B2:1F70 selector copies.
- 0x50000: B5:024C and B5:0BA6 dispatch stub.
- 0x51000: B5:1F70 bank-7 selector.

The historical `out_D_test` sector originals contain plausible matching selector/stub bytes, but they are not substitutes for current D-board readbacks. A byte scan of the currently available B2/B5/B7 helper sectors found no direct `90 DD F8` immediate, but computed/indirect writes are not excluded.

Next software gate: acquire current D sectors 0x21000, 0x50000 and 0x51000; pin them in the builder/tests; then extend the continuous emulator to execute the actual B3:04A4 -> B2:FE9E chain on the same Stage-A CPU/XDATA state and assert that DDF8 remains set until Stage B consumes it.

The candidate remains review-only. No flash write or authorization exists.

## Superseding result: full bank-aware F15F integration and remaining gaps (2026-12-17)

The earlier status above saying full F15F runtime integration had not been
performed is superseded. `tests/test_D_E030_full_banked_f15f_v1.py` now
executes the actual current B3:F15F root using the bank-aware code-fetch
model: fixed B0 selector window 0x1000..0x1FFF; bank-selected low page
0x0000..0x0FFF and bank-selected code 0x2000..0xFFFF.

CI run #528 passed the WQHD and 1920x1080 geometry cases; run #552 passed
94 tests with explicit assertions for the remaining current-readback gaps.
The B3:04AA candidate redirect is active in bank 3; B0:04AA is a separate
bank-0 copy. The full F15F root executes Stage A, FE9E/D64E/F5E1 helper
chain, Stage B, and the native F8C0/ECB7 post-refresh helpers.

Current-readback coverage is not yet complete. The emulator uses historical
D fallback bytes in these executed sectors:
- WQHD 2560x1440: B3 sector 0x3D000.
- 1920x1080: B3 sector 0x3D000, B4 sector 0x4F000, B7 sector 0x70000.

Ghidra identifies B3:DBF3 (99 bytes, called by B3:F8C0) in 0x3D000,
B4:FF00 (26 bytes, called by B4:FF30) in 0x4F000, and B7:025E (18-byte
low-page dispatcher) in 0x70000. B3:DBF3 executes after Stage B and may
still affect DDF8 for later work; its current bytes must be inspected.

Required next read-only D-board operation: read sectors 0x3D000, 0x4F000,
and 0x70000, then add their exact hashes to the candidate preflight and
rerun the bank-aware coverage tests. The 921E caller frame remains a
separate optional follow-up: current sector 0x39000 has not been read, so
the direct F15F harness's 12-byte caller-frame convention is not yet
confirmed against its real caller.

Hardware/scaler validation remains unperformed. No flash write has occurred
and no flash-write authorization exists.