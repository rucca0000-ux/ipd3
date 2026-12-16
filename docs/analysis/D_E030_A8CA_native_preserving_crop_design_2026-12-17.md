# D-board native A8CA-preserving horizontal-crop design

Date: 2026-12-17
Implementation branch: `d-e030-native-a8ca-impl-v1`
Design scope: first 16:9 C experiment only, exact 2560x1440 input
Status: source and instruction-level tests implemented; no flashable sector pairs; NOT FLASH AUTHORIZED

## 1. Purpose and constraints

The first D-board implementation target is **2560x1440 -> centered 1920x1440**:
- preserve all 1440 vertical active lines;
- set horizontal active width to 1920;
- add a centered horizontal offset of 320 (retain source x=[320,2240));
- leave DA21/DA22 and all vertical windows unchanged;
- do not modify EDID sector 0x25000;
- do not use vertical crop, framebuffer scaling, or frame-buffer image processing.

This is a minimal first mode, not the complete five-mode OSD implementation. The five planned modes remain 4:3, 16:9 C, 16:9 L, 16:9 R, and 5:4.

## 2. Exact D-dump evidence

All address claims below refer to the exact D image `D_before_WQHD_1.bin`, not a development-bank image.

### 2.1 Native caller chain

B3:E030 begins:

```asm
78 10 7C DA 7D 01 7B 01 7A DA 79 77 7E 00 7F 17
12 13 B4        ; LCALL B3:13B4
12 A8 CA        ; LCALL B3:A8CA, at B3:E043
```

The function index reports:
- B3:A8CA has only caller B3:E030;
- B3:E030 has only caller B3:EFaf;
- B3:EFaf has only caller B3:F15F.

B3:FCEA is:

```asm
12 04 A4        ; LCALL common 04A4
02 04 AA        ; LJMP common 04AA
```

The relevant native order is therefore:
1. EFaf -> E030 -> 13B4 -> A8CA;
2. E030's post-A8CA tail;
3. FCEA -> common 04A4/04AA -> B5:A8E6;
4. later F8C0 and other work.

This gives two separate intervention points: immediately before A8CA and after the native E030 tail at the existing 04AA hook.

### 2.2 E030 post-A8CA tail

The exact D E030 tail reads DA21/DA22 and updates DA23/DA24. It then checks DA16 bit 0 and performs even-width alignment, incrementing DA15 if DA16 wraps. The original tail remains intact in the implementation.

For 1920 (0x0780), DA16 is even, so the native alignment step should leave DA15/DA16 unchanged.

### 2.3 A8CA native geometry routine

B3:A8CA is 116 bytes. Its actual D code:
- calls B3:1829 three times with DPTR targets D87C, D880, and D884;
- reads DA15/DA16 as horizontal active size;
- reads DA21/DA22 as vertical active size;
- calls DA52 with those dimensions in R6/R7 (horizontal) and R4/R5 (vertical);
- calls 7C5B and follows its result-dependent branch;
- uses the conditional 7BAA / 7C18 / 7C19 paths;
- ends by calling 1937 as its completion path.

The earlier interpretation that D87C..D887 is one contiguous zero-fill region was incorrect. These are distinct XDATA store helpers and code-space entry points. The new helper does not manually rebuild or replace A8CA's geometry setup: the original 116-byte A8CA body remains the target.

### 2.4 Horizontal and vertical data

The native A8CA code loads:
- horizontal width from DA15/DA16;
- vertical height from DA21/DA22.

The Stage-A helper changes only DA15/DA16 for an exact 2560x1440 match. DA21/DA22 are not written by either new helper.

## 3. Correct bank-dispatch context

The common D selector/restore sequences were checked directly in the raw B0 image:

- 1F30 selects bank 3 and returns;
- 1F50 selects bank 5 and returns;
- 1F80 selects bank 8 and returns.

The 0204/0228/025E selector saves the old bank selector, then enters the requested target through the matching 1Fxx selector. On target return, the saved old selector determines the restore trampoline.

Both new hooks are called from B3. Consequently:
- B3 -> B8 through 025E enters through 1F80, but returns to B3 through **1F30**;
- B3 -> B5 through 0228 enters through 1F50, but returns to B3 through **1F30**.

1F80 and 1F50 are target-entry selectors here, not the return paths.

The 1Fxx selector writes DPTR=FFFF before its RET to the target. Therefore the original B5:A8E6 entry through 04AA/0228 sees DPTR=FFFF, ACC=1F, and R0=1F. The post-A8E6 wrapper explicitly sets DPTR=FFFF before its direct LCALL A8E6 and leaves the dispatcher-provided ACC/R0 untouched. The earlier proposal to set DPTR=A8E6 was incorrect and is superseded.

## 4. Implemented two-stage wrapper architecture

### Stage A — B3:FFDD and B8:8000

Only B3:E043 is patched: the original `LCALL A8CA` becomes `LCALL FFDD`.

B3:FFDD contains a 31-byte wrapper. It saves ACC, PSW, R0, DPL and DPH; calls the B8 helper through common 025E; restores the original direct-call context; then uses a same-bank `LJMP A8CA`. This preserves E030's original return frame and avoids a nested B8 -> B3 selector call.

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

The exact assembled bytes are asserted by the tests. The wrapper fits in the erased B3:FFDD..FFFF run of 35 bytes, leaving four bytes unused.

B8:8000 is a pre-A8CA mutator only. It:
1. clears DDF8 on every input refresh;
2. checks DA15/DA16 = 0x0A00 and DA21/DA22 = 0x05A0;
3. only on an exact match writes DA15/DA16 = 0x0780 and sets DDF8=1;
4. otherwise leaves dimensions unchanged;
5. uses only ACC and DPTR, without changing R0-R7, B, or PSW.

The helper does not call A8CA. The wrapper restores the original ACC/PSW/R0/DPL/DPH and tail-jumps to the original native A8CA body.

### Stage B — B5:FEF4 at the existing 04AA hook

The existing D 04AA hook is retained as the entry to B5:FEF4. The new helper:
1. enters with the native selector context;
2. sets DPTR=FFFF and calls original A8E6 exactly once;
3. saves A8E6's complete return context;
4. if DDF8 is set, adds 0x0140 (320) to the HStart produced by A8E6;
5. synchronizes D88A/D88B, DCF5, and live VGIP 0x0014/0x0015;
6. clears DDF8 after the update;
7. restores A8E6's return context and RETs through the B3 restore path 1F30.

DA15/DA16 are not modified by Stage B. No vertical registers are written. The Stage-B code and register packing are covered by instruction-level tests, but the actual A8E6 body and physical scaler register effects are not emulated.

## 5. Source files and current implementation state

Source assembly:
- `patchset_D_E030_native_crop_v1/source/pre_a8ca_width_helper.asm`
- `patchset_D_E030_native_crop_v1/source/ffdd_pre_a8ca_wrapper.asm`
- `patchset_D_E030_native_crop_v1/source/post_a8e6_hstart_wrapper.asm`

Tests:
- `tests/test_D_E030_native_crop_v1.py`

The test suite executes:
- actual D common selector/restore bytes;
- the exact D E030 body, with only its E043 callsite redirected to FFDD;
- the actual 116-byte D A8CA body, with hardware-facing subroutines stubbed;
- the Stage-B helper with an A8E6 stub that records its entry context and returns distinctive register values.

The test stubs are explicit:
- 13B4 input-timing refresh is stubbed to supply known DA15/DA16 and DA21/DA22 values. The live input timing acquisition path is therefore not validated.
- A8CA's 1829, DA52, 7C5B, 7C18, 7C19, 7BAA, and 1937 subroutines are stubbed. A8CA's own native control flow, dimension extraction, DA52 arguments, and E030 return/tail path are executed.
- A8E6 is stubbed for Stage B. The common 0228/1F50/1F30 dispatch path and wrapper's entry/return context are executed.

Latest recorded CI result before this documentation update: 50 tests passed. The test suite is software emulation only; it does not prove physical scaler behavior or display output.

## 6. Candidate sector map and readback requirements

Expected code locations:
- B3:E043 callsite: flash sector 0x3E000;
- B3:FFDD wrapper: flash sector 0x3F000;
- B5:FEF4 helper: flash sector 0x5F000;
- B8:8000 helper: flash sector 0x88000.

No EDID sector is involved. No OSD/output-hook sector is required for the first 16:9 C-only experiment.

The current saved D readback includes sectors 0x00000, 0x5F000, 0x28000, 0x87000, and 0x88000. It does not include 0x3E000 or 0x3F000. Both 0x3E000 and 0x3F000 must be freshly read from the current physical D board before any flashable ORIG/NEW sector pair can be generated. Do not infer their current contents from an older dump.

## 7. Required next work

1. Independently review the assembled source and test assumptions.
2. Build a non-flashable preview and verify exact code lengths, addresses, and branch ranges.
3. Finish the 0x3E000/0x3F000 preflight plan, including unchanged-byte checks and rollback.
4. Only after all static audits pass, request fresh physical readback of the two missing sectors.
5. Generate sector pairs from that readback, run independent byte/hash/diff audits, and keep the candidate unflashed until explicitly authorized.

## 8. Safety state

- No flash write was performed in this implementation branch.
- No flashable sector pairs have been generated.
- No flash authorization exists.
- The old v4/v4.1 and 5:4 candidates remain separate historical work and are not equivalent to this design.
- The first hardware experiment, when eventually authorized, is only WQHD 2560x1440 -> centered 1920x1440 16:9 C.
