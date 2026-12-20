# D E030 dispatch trace follow-up: current-image source restored (2026-12-21)

## Correction to the previous audit's stopping point

The previous audit correctly rejected `main:docs/analysis/c/dev_b0.c` as a source for the current D image. The matching current-image artifacts are present on branch `d-e030-multires-crop-design-20261221` under:

`docs/analysis/current_D_full_20261219/c/`

The current-D source was fetched directly from that branch and the exact functions below were rechecked. No source-image mismatch remains for these extracted functions.

## Verified current-D main-loop sequence

Current-D `dev_b0.c` confirms:

- `B0:6F90` is the persistent main loop.
- It calls `B0:6E58`, then repeatedly calls `FE96`; when the sign/ready condition passes, it sequentially invokes:
  `03E4, 03EA, 03F0, 03F6, 03FC, 0402, 0408, 040E, 0414, 041A, 0420, 0426, 042C, 6FFF, 1BD6`.
- The current-D common stub `03F0` dispatches to `B3:96F7` through `0204`.
- `0204` calls `1F30`, which sets `DAT_INTMEM_4C=3` and `XDATA FFFF=3`, then returns.
- Current-D neighboring stub targets are:
  - 03E4 -> B2:F5F9
  - 03EA -> B5:B71E
  - 03F0 -> B3:96F7
  - 03F6 -> B5:C9A6
  - 03FC -> B5:D3FE
  - 0402 -> B3:D6A8
  - 0408 -> B3:921E
  - 040E -> B5:F91B
  - 0414 -> B5:F809
  - 041A -> B5:FEC7
  - 0420 -> B5:E148
  - 0426 -> B5:F41C
  - 042C -> B5:FD3D

This matches the current-D trace already summarized in `D_E030_mainloop_dispatch_trace_96F7_2026-12-21.md`.

## What the C decompilation adds

### B0:6E58

`6E58` runs once at the top of each main-loop iteration. It calls 65DD and a sequence of short handlers (0432..0456), clears the low nibble of XDATA DD0E, calls 045C, then sets the low nibble to 2 or 1 based on a local flag. It also writes DD02 and clears DD1B.

This is loop-level state maintenance, not evidence of a physical HDMI/USB-C identity. DD0E must not be relabeled as a connector selector from this function alone.

### B2:F116

The current-D decompilation shows F116 calls:
`03AE, 0DDA, 0DE0, 0BEE(0), F7E1(0), F561(0), F43A(0), 0DE6(1,0), FC61(0), FC74(0), F4B6(0), 0DC8(0), 0BCA(2,0), FB41, FCAB`.
It does not directly expose a connector argument or explicit R6/R7 save/restore in the C view. Raw instruction-level register-bank/PSW tracing is still required.

### B5:FB91

The current-D C view tests bits in XDATA 0002 and 000C and returns immediately. It does not show any explicit register-bank mutation. This is not enough to prove raw-code preservation of R6/R7 or PSW.

### B3:96F7 and BD35

The current-D C view confirms:
- `96F7` is dispatched from the periodic loop, not called directly from a connector-switch function.
- `96F7` has a decompiler parameter byte and uses it for initial state branching.
- `96F7` later calls `BD35`.
- `BD35` branches on BANK0_R6 values 1,2,3,4,5,8 and updates DD03's upper nibble in several branches.
- R6==2 and R6==3 both require `E60A()==3`, then call D19D with 2 or 3 and DFE1(2), with DD03 high-nibble markers 0x20 or 0x30.

The C view does not prove which physical connector corresponds to R6=2 or R6=3. Nor does it prove the ABI source of 96F7's parameter byte. Do not map the values to HDMI/USB-C yet.

## Current conclusion

The prior branch-source mismatch is resolved for the named current-D files. The core ambiguity remains: the main-loop dispatch does not itself label a physical connector, and C decompilation does not establish the register/PSW ABI. The next valid step is raw 8051 instruction tracing of:
1. common dispatcher 0204 and its interaction with the saved register bank;
2. entry/exit around 6F90's calls to 03E4..042C;
3. the exact raw entry/exit of B2:F116, B5:FB91, B3:96F7;
4. every R6/R7 write between loop entry and BD35.

No flash or hardware action is needed. D firmware remains unchanged.
