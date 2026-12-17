# Stage-B / 04AA entry-path integration audit (2026-12-17)

## Findings from available current and historical code

The current D readback sector `0x3F000` contains the common B3 helper sequence at offsets `0xCEA..0xCEF`:

```
12 04 A4 02 04 AA
```

This is `LCALL B3:04A4` followed by `LJMP B3:04AA`. Current common selectors route 04A4 to B2:FE9E and 04AA to B5:FEF4.

The historical full D image `D_before_WQHD_1.bin` contains a direct `LCALL B3:FCEA` at physical offset `0x3F164`. The routine at B3:FCEA then executes the sequence above. A raw direct-call scan found:
- one `LCALL FCEA` at `3F164`;
- one `LCALL 04A4` at `3FCEA`;
- one `LJMP 04AA` at `3FCED`;
- no direct `LCALL F164` or `LJMP F164` in the historical image.

The B3:F164 code and the B3:FCEA dispatch sequence are present in the current readback of sector `0x3F000`.

## Integration gap

Stage A is installed at the E030 -> A8CA callsite and sets XDATA marker DDF8 only for exact 2560x1440 input. Stage B at B5:FEF4 consumes that marker. The existing emulator suite tests:
- E030 -> Stage-A wrapper -> current A8CA behavior;
- Stage-B -> current A8E6/E94E behavior;
but these are separate execution tests. They do not yet demonstrate that the actual refresh/event flow which executes E030 subsequently reaches B3:F164 -> B3:FCEA -> 04AA -> B5:FEF4 while preserving DDF8.

This matters because the new Stage B is deliberately marker-gated. With DDF8=0 it passes through native A8E6 and does not perform the old helper's 2560x1440 crop. The old 123-byte helper performed its width/HStart changes whenever it observed 2560x1440, but only after A8CA. If any 2560x1440 path reaches 04AA without first running the new Stage A, the new candidate will not reproduce the old helper's WQHD behavior on that path.

The absence of a direct call to F164 suggests that it may be reached through an indirect dispatcher, table, or other non-literal control flow. That caller/root has not been identified from the available readback and raw call scan.

## Required before hardware write

1. Establish the real caller/dispatch route into B3:F164.
2. Establish whether every 2560x1440 refresh reaching 04AA first passes through E030 -> Stage A.
3. Confirm DDF8 survives the intervening native refresh and dispatch code until Stage B consumes it, and is not overwritten by another task.
4. If there are alternate 2560x1440 routes, either route them through a safe pre-A8CA width setup or preserve a suitable fallback without reintroducing the too-late geometry change.

## Status

- Current B3:FCEA -> 04A4 -> 04AA bytes: confirmed.
- Historical direct callsite B3:F164 -> FCEA: confirmed.
- Root/indirect caller of B3:F164: unresolved.
- E030-to-F164 same-refresh linkage: unresolved.
- DDF8 marker lifetime across full real dispatch: emulator-local tests only; integration unresolved.
- Hardware/scaler/display validation: not performed.
- Flash write: not performed; no authorization exists.

**Do not flash the current candidate until this integration gap is closed.**
