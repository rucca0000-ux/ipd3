# D E030 A8E6 / native HStart dataflow follow-up (2026-12-21)

## New source-level findings

Read-only review of `docs/analysis/current_D_full_20261219/c/dev_b3.c`, `dev_b5.c`, and bank xref TSVs.

### A. 96F7 is a parameterized input/state event handler, not a direct connector selector

`B3:96F7(param_1)` branches on its argument (1..8 and additional state values), performs state-specific setup, and eventually calls `B3:BD35()`. BD35 then reads `BANK0_R6` to choose its sub-branch.

Important correction: the decompiler's direct-call xref shows BD35 is called by 96F7, but it does not identify the upstream caller of 96F7. The function's own callers are not established by the current direct-call listing. Therefore, the earlier wording that 96F7 is simply an input connector selector is too strong. It is more accurately a state/event handler whose argument and register-bank context must be traced through the indirect dispatch entry.

### B. BD35's branch identity is only the current R6 register-bank value

BD35:
- clears DD03 upper nibble while preserving low nibble;
- branches on BANK0_R6 == 2, 3, 4, 5, 8, or 1;
- for R6==2 and R6==3, both require E60A()==3, then call D19D with 2 or 3, DFE1(2), and conditionally store high nibble 0x20 or 0x30.

This confirms the two branches are different state contexts, but still does not identify physical HDMI vs USB-C. Do not map them to connectors based on their numeric order.

### C. A8E6 uses a live coordinate pair, and DB9A is not a timing calculator

A8E6 source reveals:
- it calls AA45 and F665 before its main geometry work;
- AA45 calls FCEA and E94E(DA15,DA16), then returns DA22;
- in the normal branch, it clamps DA17/DA18 to at least 0x000B, copies them into local bytes, and uses F9F2/DB9A while calculating a delta into D87C/D87D;
- DB9A is only a getter: it returns DA18.
- DA17/DA18 are then updated from BANK0_R4/BANK0_R5 saved around the second F9F2 call, and EAD6 receives D87C/D87D.
- EAD6 writes D88A/D88B and synchronizes live VGIP registers 0x0014/0x0015 using DCF5.

This means DB9A itself does not provide an independent input-specific baseline. The baseline is already represented by DA17/DA18 at A8E6 entry. The unresolved question is who initializes/updates this pair before A8E6 runs, and how its initial value differs between input paths.

### D. DA17/DA18 write-xref finding must be interpreted carefully

The xref TSV shows explicit writes to DA17/DA18 inside A8E6 only. However, absence of additional direct writes does not prove the values are not loaded through indirect XDATA access, generic copy routines, or the hardware/register sampling path. A8E6's entry values are therefore still upstream state, not a proven static constant.

### E. Next trace targets

1. Trace all paths that establish BANK0_R4/BANK0_R5 immediately before the second F9F2 call in A8E6, including register-preservation effects and the exact machine instructions.
2. Trace A8E6 entry DA17/DA18 initialization from its call path, including any indirect memory copy or sampling routine.
3. Trace the dispatch mechanism invoking 96F7 and the argument passed as param_1; then determine where BANK0_R6 is set/restored around BD35.
4. Compare source-transition sequences for HDMI and USB-C, not merely function names or DD03 markers.
5. Only after these traces are conclusive should the new mode selector and crop delta table be coded.

## Safety

No firmware was written. No user-side action is required. The current D board remains at the previously verified six-sector WQHD state.