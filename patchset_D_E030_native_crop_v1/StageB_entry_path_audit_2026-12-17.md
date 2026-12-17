# Stage-B / 04AA entry-path integration audit (2026-12-17)

## Findings from available current and historical code

The current D readback sector `0x3F000` contains the common B3 helper sequence at offsets `0xCEA..0xCEF`:

```
12 04 A4 02 04 AA
```

This is `LCALL B3:04A4` followed by `LJMP B3:04AA`. Current common selectors route 04A4 to B2:FE9E and 04AA to B5:FEF4.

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
