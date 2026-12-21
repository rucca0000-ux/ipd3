# D E030 A8E6 parameter and input-state dataflow audit (2026-12-21)

## Pinned source

- Board: D / RTD2556VD
- Full readback: `readback_D_full_20261219/current_D_full_20261219.bin`
- Recorded SHA-256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
- Ghidra exports: `docs/analysis/current_D_full_20261219/c/dev_b3.c`, `dev_b5.c`, and the corresponding `out/dev_b3.tsv` / `out/dev_b5.tsv`.
- Static analysis only. No flash write.

## 1. Input identity is now directly readable

The existing input-icon routine `patches/input_icon.asm` calls the common banked getter at B1:0312 and reads the active port from R7:

- R7 = 3: USB-C
- R7 = 4: HDMI

The new one-shot snapshot calls this existing getter once and records its return value at D7F9. The snapshot also records DAFF (fixed-port/auto scan mode), DCB0 (Type-C controller state), and FE05 (HDMI 5-V detect) for cross-checking.

This is stronger than inferring the active connector from D9D0's input-menu index or cable-presence bits.

## 2. Main geometry refresh call path

Current-D decompilation shows this refresh chain:

1. B3:921E calls `FUN_CODE_f15f(arg0,arg1)` with:
   - `arg0 = (DD02 >> 6) | ((DD02 >> 4) << 7)`
   - `arg1 = DD02`
2. B3:F15F calls B3:FCEA.
3. B3:FCEA calls common dispatch stubs B3:04A4 and B3:04AA.
4. The 04AA path dispatches to B5:FEF4, the current Stage-B wrapper.
5. The wrapper invokes native B5:A8E6 and preserves/restores caller context around the inserted instrumentation.

The decompiled `FUN_CODE_a8e6(byte param_1, byte param_2)` consumes the two argument bytes. Therefore the A8E6 geometry path receives state derived from DD02, not only the active width/height fields.

The DD02-derived arguments are an important candidate explanation for path-dependent native geometry. The exact semantic meaning of the encoded bits is not fully resolved, so do not assign them a connector meaning by assumption.

## 3. A8E6 state-pair handling

Within B5:A8E6:

- It calls AA45, which calls FCEA and E94E to refresh packed/live width shadows.
- It reads DA17/DA18, applies a minimum clamp, and calls F9F2.
- It calls DB9A, which returns DA18.
- It derives D87C/D87D from the caller parameters and the DA17/DA18 pair.
- It calls F9F2 again, stores the resulting R4/R5 pair back into DA17/DA18, then calls EAD6.
- EAD6 writes D88A/D88B and synchronizes live VGIP 0x0014/0x0015 via DCF5.

The current-D XDATA xref scan records DA17 and DA18 writes only inside B5:A8E6 (A8E6 writes both more than once). No separate HDMI/USB-C DA17/18 profile table or writer was found in the pinned export.

This means DA17/DA18 should currently be treated as persistent A8E6 geometry state, not as proven per-connector saved baselines. Their exact hardware meaning remains to be validated against the live snapshots.

## 4. Snapshot coverage and why it is necessary

The expanded one-shot snapshot captures:

- active port getter result (D7F9: 3=USB-C, 4=HDMI);
- DD02 and DD03 event/state bytes;
- DA17/DA18 and related active geometry fields;
- D88A/B, DCF4/F5, and live VGIP 0x0014..0x0017;
- DAFF, DCB0, FE05, and D9D0/D9D4 context.

This allows a same-timing HDMI versus USB-C comparison that correlates the actual active-port ID with the arguments and state consumed by A8E6. A direct read of live XDATA while USB-C is selected is not available through the PC's HDMI DDC route; the snapshot is armed on HDMI, captured during the selected-input refresh, then read after returning to HDMI.

## 5. Current conclusions

Confirmed from current-D source:
- A8E6 is reached through the common refresh path.
- The two A8E6 parameters are derived from DD02 at the B3:921E call site.
- DA17/18 are read and written inside A8E6; the current xref export shows no other writer.
- The existing active-port getter reports USB-C as 3 and HDMI as 4.

Not yet confirmed:
- Which DD02 bits correspond to each input path and timing state.
- Whether the same DD02-derived arguments differ between HDMI and USB-C at identical active timing.
- Whether the observed 320-pixel HStart difference is fully explained by the A8E6 parameters or by another upstream register/state.
- Whether DA17/18 contain a previous-frame state, a derived coordinate, or a native HStart-related pair.

## 6. Next step

Use the already prepared, review-only 26-byte snapshot to capture the same WQHD timing once with USB-C active and once with HDMI active. Compare D7F9, DD02/DD03, DA17/18, D88A/B, DCF4/F5, VGIP 0x0014..0x0017, DAFF, DCB0, and FE05. Do not infer connector identity from D9D4; its fields are aspect ratio, DDC/CI, and DCR.

## Safety state

The snapshot package is `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`. No flash write has occurred. Explicit user authorization is required before any sector is written.
