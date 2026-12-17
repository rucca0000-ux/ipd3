# D native bank-dispatch entry/return context audit

Date: 2026-12-17
Base: `d-e030-native-a8ca-pre-crop-v1`
Status: independent byte-level review; implementation tests pending; no patch sectors generated; not flash authorized.

## Exact D common-code sequences

The exact `D_before_WQHD_1.bin` common-code bytes are:

- `0204`: `E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 30`
- `0228`: `E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50`
- `025E`: same selector sequence, ending `02 1F 80`
- `1F30`: `F8 74 03 90 FF FF F5 4C F0 E8 22`
- `1F50`: `F8 74 05 90 FF FF F5 4C F0 E8 22`
- `1F80`: `F8 74 08 90 FF FF F5 4C F0 E8 22`

The selector entry pushes the old bank selector (high nibble after SWAP), then `1F`, then the DPTR target. The first `RET` in the selected 1Fxx routine transfers to the target. The target's eventual `RET` returns to `1F(old-bank)`, which restores the caller bank and returns to the original caller.

## Consequences for this project

Both patched entry points are reached from B3:

- B3:E043 calls FFDD; FFDD calls common 025E to enter B8:8000.
- B3:FCEA tail-dispatches through common 04AA/0228 to B5:FEF4.

Therefore, when the old selector is bank 3, the target returns to B3 through **1F30** in both cases. 1F80 selects bank 8 for the first target entry; 1F50 selects bank 5 for the second target entry. Neither is the restore trampoline for these B3 callers. The previous design wording that called 1F80/1F50 the return paths was imprecise and is superseded here.

The 1Fxx code writes DPTR=FFFF before its first RET to the selected target. Thus the original B5:A8E6 entry through 04AA/0228 sees DPTR=FFFF, not A8E6. ACC and R0 are also set to 1F by the selector trampoline. The Stage-B helper must not change those entry values before invoking A8E6. It may explicitly set DPTR=FFFF, but must not set DPTR=A8E6.

The Stage-A FFDD wrapper must preserve the original B3 caller's ACC, PSW, R0, DPL and DPH across its nested common 025E call. The 23-byte proposal saved ACC/PSW/R0 but not DPTR. Use the 31-byte form below; it fits in the 35-byte FFDD..FFFF erased run:

```asm
PUSH ACC
PUSH PSW
MOV A,R0
PUSH ACC
PUSH DPL
PUSH DPH
MOV DPTR,#0x8000
LCALL 0x025E
POP DPH
POP DPL
POP ACC
POP PSW
MOV R0,A
POP ACC
LJMP 0xA8CA
```

The Stage-A bank-8 helper itself uses only ACC and DPTR, then RETs. The wrapper restores all saved caller context before the direct same-bank jump to B3:A8CA. This avoids a nested B8-to-B3 selector call and preserves A8CA's original direct-call context, including DPTR.

The Stage-B helper is in B5 with A8E6. It must leave dispatcher-provided ACC/R0 untouched, call A8E6 with DPTR=FFFF, preserve A8E6's return context around the HStart arithmetic, then RET through the B3 restore path 1F30.

## Required emulator assertions

Use the actual D common bytes and start with old selector 3. Verify:
- 025E enters B8:8000 and returns through 1F30 to FFDD.
- 0228 enters B5:FEF4 and returns through 1F30 to its B3 caller.
- target-entry DPTR is FFFF; target-entry ACC/R0 are the selector values.
- FFDD restores original ACC/PSW/R0/DPL/DPH before A8CA.
- Stage-B calls A8E6 with the same ACC/PSW/R0..R7/B/DPTR context as the original 04AA -> 0228 path.
- stack depth and bank selector return to their original values.

These are software-dispatch/context tests only. They do not emulate complete scaler hardware effects or validate a physical display.

## Safety

No ORIG/NEW sector pairs have been created. The 0x3E000 and 0x3F000 sectors still require fresh readback from the current physical D board before any flashable candidate can be prepared. EDID sector 0x25000 remains excluded. No flash write is authorized.


## 2026-12-17 implementation verification update

The source-only implementation is now present in `patchset_D_E030_native_crop_v1/source/`. The 31-byte FFDD wrapper is assembled and asserted byte-for-byte. The implementation does not use the earlier 23-byte wrapper proposal.

The D-specific emulator tests now execute:
- the exact common 025E/0228 selector bytes and the real 1F30/1F50/1F80 selector code;
- the exact 79-byte E030 body, with only E043 redirected from A8CA to FFDD;
- the actual 116-byte A8CA body, with its hardware-facing subroutines stubbed;
- the Stage-B wrapper with an A8E6 stub, comparing the wrapper's A8E6 entry context against the original 04AA -> 0228 path.

The test stubs are explicit: the shared B3:13B4 pre-A8CA setup/transfer routine (with known DA15/16 and DA21/22 test values), A8CA's 1829/DA52/7C5B/7C18/7C19/7BAA/1937 subroutines, and A8E6. Therefore the tests validate call ordering, native A8CA dimension extraction and DA52 arguments, wrapper register/stack behavior, marker logic, and HStart arithmetic, but do not validate live timing acquisition, actual hardware register side effects, or physical display output.

A CI run recorded 50 passing tests before the final emulator cleanup/documentation commits. The current implementation branch passed CI: 57 tests, 0 failures (run 49998355763). The 57-test suite includes byte-for-byte comparison of the current 123-byte 5F000 helper against the preserved D v1 reference and a direct-XDATA-xref guard for the DDF8 marker.

No sector pairs have been generated. No 0x3E000/0x3F000 current-board readback has been requested. No flash write or flash authorization exists.


## 2026-12-17 current-readback correction (supersedes earlier location assumptions)

The physical D baseline must be taken from `readback_D_aspect_v4_20261216_095426/`, not from `D_before_WQHD_1.bin` for sectors 00000 and 5F000. Current 00000 and 5F000 match the v4 candidate's ORIG sector files; current 88000 is all 0xFF. The historical D_before_WQHD_1 image has different 00000/5F000 content and must not be used as the base for candidate generation.

Current 00000 hooks:
- 04A4 -> B5:FE9E (`90 FE 9E 02 01 F2`), preserve unchanged;
- 04AA -> B5:FEF4 through 0228 (`90 FE F4 02 02 28`).

Current B5:FEF4 is not empty. It contains a 123-byte legacy helper at FEF4..FF6E; FF6F..FFFF is erased (145 bytes). The actual helper begins with LCALL A8E6, so the native A8E6 call happens before the helper tests dimensions or modifies width/HStart. For exact 2560x1440, it adds 0x0140 to the HStart produced by A8E6, synchronizes the horizontal packed/live shadows, and only then writes DA15/16=0x0780. For nonmatching input it returns without those crop changes. The new baseline emulator test executes these actual current bytes with only A8E6 stubbed.

This ordering is the central defect being addressed: E030/A8CA has already processed the original 2560 width before the later 04AA helper runs. The revised design moves only the width change to pre-A8CA Stage A and keeps the +320 HStart adjustment after A8E6 in Stage B. The replacement helper may use FEF4..FFFF (268 bytes total), but must be built against this exact current readback.

The Stage-A helper at B8:8000 is suitable for the current erased 88000 sector. However, current physical readback is still missing 01000, 31000, 3A000, 3E000, 3F000 and 5A000. These are required to verify current return trampolines, B3:13B4, B3:A8CA, B3:E030/E043, B3:FFDD and B5:A8E6. Until those sectors are read, tests that execute E030/A8CA or 1Fxx return trampolines remain historical-reference simulations, not current-board verification.

No flashable sector pairs have been generated. No flash write or flash authorization exists.


The current 123-byte legacy helper's actual control flow is:
- FEF4: `LCALL A8E6` is the first instruction. The existing common 04AA/0228 dispatcher supplies DPTR=FFFF, ACC=1F and R0=1F at A8E6 entry.
- After A8E6 returns, the helper saves its return context and checks DA15/16=0x0A00 and DA21/22=0x05A0.
- On an exact WQHD match, it reads the HStart created by A8E6 from the live horizontal state, adds 0x0140, updates D88A/D88B and the packed/live horizontal shadows, then writes DA15/16=0x0780.
- On a mismatch, it restores the A8E6 return context and returns without applying the crop offset or changing DA15/16.
- The helper occupies FEF4..FF6E inclusive (123 bytes); FF6F..FFFF is erased (145 bytes).

The Stage-B replacement intentionally removes the late DA15/16 mutation. Stage A changes width before A8CA; Stage B calls A8E6 once using the normal dispatcher context and only applies the one-shot +0x0140 HStart correction.
