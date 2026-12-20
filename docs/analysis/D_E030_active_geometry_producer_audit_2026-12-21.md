# D E030 input geometry source follow-up: DA15/16, DA21/22, DA1D/1E (2026-12-21)

## Source basis

Read-only review of current-D banked decompilation and XDATA cross-reference tables in `docs/analysis/current_D_full_20261219`. No firmware readback/write performed.

## 1. Active dimensions entering A8CA

`B3:A8CA` calls:
- `DA52(DA21, DA22, DA15, DA16)`
- then mode-dependent helpers
- then `1937(0,100,DA21,DA22)`

This confirms A8CA consumes the current DA15/16 and DA21/22 pair as active geometry. The Stage-A insertion point immediately before native A8CA is therefore correctly placed to alter horizontal active width while leaving vertical active dimensions unchanged.

`B3:E030` calls A8CA, then computes a bound using DA1D/DA1E against DA21/DA22 and updates DA23/DA24. It subsequently normalizes DA15/16's low bit. This establishes that DA1D/1E are involved in a downstream vertical bound calculation, but does not establish them as horizontal source coordinates.

## 2. DA21/22 writer

The explicit XDATA xref identifies `B5:D64E` as a writer of DA21/22. D64E derives a candidate pair from DCEF/DCF0 and a measurement/read helper, then stores DCEF/DCF0 into DA21/22 when its bounds condition is met. The direct caller list for D64E is empty in the decompiler output, so its invocation appears indirect or outside the recovered direct-call graph. This is a new target for call-table/dispatch tracing.

A8CA, E030, A8E6, and several B5 helpers read DA21/22. Their use is consistent with a current active vertical geometry value, but the full producer chain still needs to be recovered.

## 3. DA1D/DA1E

Current xref shows multiple readers in B3/B5/B8 and no direct explicit XDATA writer. D64E does not write DA1D/1E. This pair is therefore likely populated through indirect XDATA access or another measurement/copy path. Since E030 and A8E6 use it in bounds checks, do not treat it as the input HStart baseline without further proof.

## 4. DA11/DA12

The explicit writer is at common-code address A96B/A96E (xref labels caller as '-'), and B3:7AC4 passes DA11/DA12 together with DA27/DA28 into 1937. This suggests a geometry/timing setup tuple, but the common-code A96B entry and its call context have not yet been reconstructed. It is not yet safe to repurpose these bytes as a path selector or crop coordinate.

## 5. Confirmed coordinate and timing roles

| Item | Current evidence | Confidence |
|---|---|---|
| DA15/16 | current horizontal active width; consumed by A8CA and E94E | high |
| DA21/22 | current vertical active geometry; consumed by A8CA and E030; produced by D64E | high for active-geometry role |
| DA17/18 | live HStart-related pair used/updated by A8E6 | high |
| DA1D/1E | bounds/geometry input to E030/A8E6; producer unresolved | medium |
| DA11/12 | common-code written setup values passed to 1937 with DA27/28 | low/medium |
| DA27/28 | default geometry tuple initialized by DBF3; additional writers exist | medium |

## 6. Next static work

1. Recover the indirect caller/dispatch path for B5:D64E and identify the register/argument context.
2. Resolve common-code A96B/A96E, its dispatch entry, and the meaning of DA11/12 in the 1937 call.
3. Find indirect writes/copy sources for DA1D/1E.
4. Reconstruct the A8E6 entry caller register values and the DA17/18 initialization chain before adding any input-specific offset table.
5. Map source-transition state to physical HDMI/USB-C only after the above paths converge on a reliable selector.

## 7. Geometry scope note

The approved L/R two-panel geometry is asymmetric, as already described in the legacy prototype README:
- L: input left quarter (640 px at WQHD / 480 px at 1080p) into the left panel's rightmost 684 output pixels.
- R: input right three quarters (1920 px / 1440 px) across the right panel's full 2048 output pixels.
- C: centered 4:3 crop (1920 px / 1440 px) across the full panel.

The revised scope document is the source of truth for the narrowed HDMI/USB-C mode matrix. The legacy prototype README remains the source for the established two-panel L/R output-window interpretation, not for its obsolete input/timing coverage.

## Safety

No user-side work required. Current D firmware remains unchanged.
