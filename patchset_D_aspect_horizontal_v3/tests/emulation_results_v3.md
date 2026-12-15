# D aspect horizontal v3 — emulator results

Date: 2026-12-15  
Status: instruction-level emulator only; **not hardware proof**.

## 1. New output hooks against the actual D bank8 code

The actual D bank8 sector (flash 0x87000..0x87FFF) was loaded into an 8051 interpreter. The original D dispatcher and original calculation routines were retained; only these candidate changes were applied in the emulator:
- bank8:741A -> LJMP 7700
- bank8:75C3 -> LJMP 770D
- candidate 178-byte output handler at bank8:7700

The interpreter ran the original mode dispatcher at bank8:7000. Results:

| Mode | D9D4 | DDE0 | HStart | HWidth | VStart | VHeight |
|---|---:|---:|---:|---:|---:|---:|
| 4:3 | 0 | 00 | 0 | 2048 | 0 | 1536 |
| 16:9 C | 1 | A5 | 0 | 2048 | 0 | 1536 |
| 16:9 L | 2 | A5 | 1364 | 684 | 0 | 1536 |
| 16:9 L fallback | 2 | 00 | 0 | 2048 | 0 | 1536 |
| 16:9 R | 3 | A5 | 0 | 2048 | 0 | 1536 |
| 5:4 | 4 | 00 | 64 | 1920 | 0 | 1536 |

All six runs returned with SP=0x60. R0–R6 and B were restored by the original D path. The original D 712C epilogue sets R7=0, so R7=0 at the end is expected and is not a handler clobber. The L fallback test confirms that mode2 without the input-crop marker safely uses the full output window.

## 2. Handler register/flag preservation

The 178-byte `APPLY_WINDOW` routine was executed directly with mode2 and DDE0=A5. It produced (1364,684,0,1536) and returned with:
- SP=0x60
- CY=1 unchanged
- ACC=0x55 unchanged
- DPTR=0x1234 unchanged
- R0–R7 = 0x50..0x57 unchanged
- B=0x66 unchanged

## 3. Hook A continuation paths

A synthetic caller reproduced the original 7400 prologue (push R0–R6 and B), then entered the 741A hook with carry clear and carry set separately.

| Carry at hook entry | Continuation | Result |
|---:|---|---|
| 0 | POP B, jump 741D normal restore path | L window applied; SP=0x60; R0–R6/B restored; R7 retained; CY=0 |
| 1 | jump 7436 -> 712C early epilogue | L window applied; SP=0x60; R0–R6/B restored; original 712C sets R7=0; CY=1 |

This confirms that the wrapper preserves the carry result across its internal calls and follows the original two continuations without corrupting the stack.

The reproducible Python test script is `tests/test_output_hooks_v3.py`. It uses the actual D dump and the repository's emulator with PSW.7/CY synchronization added in a test subclass. The in-session JS emulator port was used for the full D bank8 mode runs; the direct handler/branch tests were also independently exercised.

## 4. Input helper with real D banked routines

The 746-byte input helper was also run in a bank-aware 8051 interpreter against the actual D firmware bank map. The common 0DFE hook dispatched to bank8:8000; the helper's banked calls executed the real bank3:DA52 and bank5:A8E6 routines through the firmware's common bank-switch/return trampolines. The interpreter returned to bank2 with SP=0x60 in every case.

For WQHD 2560x1440 input, the observed state was:

| Mode | DA15 input width | DDE1 marker | 0014 | 0015 | Effective HStart relative to A8E6 baseline |
|---|---:|---:|---:|---:|---:|
| 16:9 C | 1920 | 1 | 0x71 | 0x48 | baseline + 320 |
| 16:9 L | 640 | 2 | 0x20 | 0x08 | baseline + 0 |
| 16:9 R | 1920 | 3 | 0x72 | 0x88 | baseline + 640 |

All three kept DA21=1440 and set DDE0=0xA5. The A8E6 baseline in this synthetic initial XDATA state was 8 pixels; therefore the packed input starts appeared as 328, 8 and 648 pixels. The crop offsets relative to that baseline are exactly 320, 0 and 640 as required. The real board's baseline may differ with actual timing acquisition; the helper adds its crop offset to the baseline calculated by A8E6.

This is materially stronger than the earlier v2 stub tests: DA52 and A8E6 were not stubbed. However, the run started at common hook 0DFE with manually initialized timing dimensions, not at the complete signal-acquisition entry point. It therefore does not validate all preceding timing-state initialization or hardware scaler behavior.

## 5. Input helper continuity

The v3 input helper is byte-for-byte the same 746-byte helper tested in v2 (SHA256 `883a6dca4eee3efe19d62ffee19fccd2d9ca9507880d3dbbee97754be954b359`). The v2 emulator results cover:
- WQHD C/L/R transitions and repeated C calls;
- restoration to full input width before switching modes;
- 1080p and 720p C/L/R;
- unsupported 1600x900 pass-through;
- preservation of nonzero baseline HStart;
- register/stack preservation.

Those tests stub banked DA52/A8E6 calls and therefore still do not prove the helper integrated with the D firmware's real scaler state.

## 6. Limits

These results validate output-window register writes and hook stack/control-flow semantics in an instruction-level interpreter. They do **not** validate:
- actual scaler hardware timing;
- whether DA52/A8E6 plus the input crop helper produce a visually correct source crop;
- seam alignment on two physical panels;
- actual OSD text rendering from bank8 text data;
- final firmware stability after flash.

No flash operation is authorized by these results.
