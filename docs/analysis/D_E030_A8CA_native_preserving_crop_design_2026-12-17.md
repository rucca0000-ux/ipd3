# D-board native A8CA-preserving horizontal-crop design audit

Date: 2026-12-17
Base branch: `d-v4-5x4-horizontal-crop-fix` at `702b22e20c0c991db3c56124126e826494382e2b`
Working branch: `d-e030-native-a8ca-pre-crop-v1`
Status: RAW-BINARY STATIC AUDIT COMPLETE FOR THE ITEMS BELOW; DESIGN PROPOSAL ONLY; NO PATCH BINARIES; NOT FLASH AUTHORIZED

## 1. Purpose

Replace the current approach of manually rebuilding D geometry from the bank-8 helper with a two-stage wrapper that changes only the horizontal input width before the original native A8CA geometry setup, then adds the horizontal crop offset after the original A8E6 call.

The first implementation target remains **16:9 C for 2560x1440 only**:
- preserve all 1440 source vertical active lines;
- use horizontal active width 1920;
- center offset 320 (retain source x=[320,2240));
- leave DA21/DA22 and all vertical windows untouched;
- do not alter EDID sector 0x25000.

This is not yet a flashable candidate. The design must be implemented and emulator-verified before any new readback or hardware request.

## 2. Exact D-dump evidence

The following was read from the repository's exact D image, `D_before_WQHD_1.bin`, not from the development-bank image.

### 2.1 E030 callsite and caller chain

B3:E030 begins:

```asm
78 10 7C DA 7D 01 7B 01 7A DA 79 77 7E 00 7F 17
12 13 B4        ; LCALL B3:13B4
12 A8 CA        ; LCALL B3:A8CA, at B3:E043
```

The B3 function index reports:
- B3:A8CA has only caller B3:E030.
- B3:E030 has only caller B3:EFaf.
- B3:EFaf has only caller B3:F15F.

B3:F15F raw instructions call EFaf, then FCEA, then F8C0, then ECB7. B3:FCEA is exactly:

```asm
12 04 A4        ; LCALL common 04A4
02 04 AA        ; LJMP common 04AA
```

Therefore the native sequence is:
1. EFaf -> E030 -> 13B4 -> A8CA;
2. E030's post-A8CA tail;
3. FCEA -> common 04A4 -> common 04AA -> original B5:A8E6;
4. F8C0 and later work.

This establishes a clean pre-A8CA point and a separate post-E030 A8E6 point.

### 2.2 E030 post-A8CA tail

The actual D bytes immediately after the A8CA call read DA21/DA22 and update DA23/DA24. The tail then checks DA16 bit 0 and performs even-width alignment, incrementing DA15 if DA16 wraps.

For the proposed WQHD crop width 1920 (0x0780), the width is already even, so the native alignment step should leave it unchanged. The DA23/DA24 update must remain in the original E030 path.

### 2.3 A8CA is a substantial native routine

The D function index reports B3:A8CA length 116 bytes. The exact D bytes show:
- three code-space calls through common 0x1829 to B3:D87C, B3:D880, and B3:D884;
- native DA52 call with DA21/DA22 as vertical size and DA15/DA16 as horizontal size;
- call to B3:7C5B and its result-dependent branch;
- conditional B3:7BAA / B3:7C18 / B3:7C19 path;
- common B0:1937 call;
- further B3 cleanup/store calls after 1937.

The common B0:1937 routine is 45 bytes in the D function index and its raw body ends in RET. A8CA's bytes continue after the LCALL 1937. This corrects the decompiler's misleading non-returning annotation: the normal native path continues through A8CA's post-1937 instructions and returns to E030.

Do not replace or skip any of these native steps.

### 2.4 Correction to the D87C/D880/D884 interpretation

These are code-space entry points in B3, not XDATA clear locations. The D bytes are:

- B3:D87C: `90 1D C6 F0 74 17 12 6C F8 E4 12 6C F8 D0 D0 22`
- B3:D880: `E4 12 6C F8 D0 D0 22`
- B3:D884: `F8 E4 12 6C F8 D0 D0 22`
- B3:6CF8: `90 1D AA F0 90 1D BA F0 90 1D CA F0 22`

Thus:
- D87C writes the incoming A value to XDATA 1DC6, then sends 0x17 and 0 to XDATA 1DAA/1DBA/1DCA through 6CF8.
- D880 sends zero to those three XDATA locations.
- D884 first copies A to R0, then sends zero to those three locations.
- Each routine ends with POP PSW; RET and must be reached through its original common 1829 dispatch convention.

The numerically identical XDATA addresses D87C/D880/D884 are separate from these code-space entry points.

### 2.5 Distinct XDATA store helpers

The exact D bytes establish:
- B3:7C5B: `MOV DPTR,#D87C; LCALL B0:181D; MOV DPTR,#01E5; MOVX A,@DPTR; ANL A,#01; RET`. B0:181D stores R4-R7 consecutively, so this writes XDATA D87C-D87F and returns bit 0 of XDATA 01E5.
- B3:7C8F stores R4-R7 to XDATA D884-D887, then returns DPTR=D884.
- B3:7C99 stores R4-R7 to XDATA D880-D883, then returns DPTR=D880.

These are not a single 12-byte zero-fill. The earlier helper's synthetic 12-byte clear must remain removed.

B3:7BAA also has a real side effect: it calls 1657 with XDATA[4007]&0x0F and fixed arguments (0,0,0,low_nibble,0,5,0x5A,0x47). The native conditional branch must be preserved.

## 3. Proposed two-stage wrapper architecture

### Stage A — before native A8CA

Replace only the three-byte B3:E043 instruction `LCALL A8CA` with `LCALL FFDD`.

The original D image has an FF run at B3:FFDD..FFFF (35 bytes). A proposed six-byte bank-8 trampoline at B3:FFDD is:

```asm
MOV DPTR,#0x8000
LJMP 0x025E       ; common selector/dispatcher for bank 8
```

Common 0x025E selects bank 8; the existing 0x1F80 restore trampoline is the established return path. The bank-8 pre-helper would:
1. save the full caller context;
2. inspect original DA15/DA16 and DA21/DA22;
3. for exactly 2560x1440, set DA15/DA16 to 1920 and set a one-shot crop marker (candidate scratch: DDF8, subject to xref guard);
4. leave DA21/DA22 unchanged;
5. restore the original caller context;
6. call the original B3:A8CA through the bank-3 dispatcher (common 0x0204), with the native caller registers intact;
7. preserve A8CA's return context and return to E030.

No DA52, 7C5B, 7BAA, 1937, or other A8CA subroutine is manually reimplemented. The original A8CA runs once.

### Stage B — after native E030, at the existing 04AA hook

The current physical D v1 state already routes common 04AA to B5:FEF4. Replace the old helper body at B5:FEF4 with a post-A8E6 wrapper:
1. call original B5:A8E6 exactly once with the cropped DA15/16 and native DA23/DA24 values;
2. if the one-shot marker is set, add 320 to the HStart value actually produced by A8E6;
3. synchronize the existing D horizontal packed-width/start shadow and live VGIP horizontal registers (the exact existing v2/v4 register sequence must be reused and separately verified);
4. clear the one-shot marker;
5. return through the original 04AA caller frame.

The helper must not change DA15/DA16 after A8E6. The horizontal width change already occurred before A8CA. No vertical registers are written.

This ordering allows native E030 to update DA23/DA24 between A8CA and A8E6, as the stock firmware does.

## 4. Candidate sector map (not yet generated)

Expected code locations:
- B3:E043 callsite: flash sector 0x3E000.
- B3:FFDD trampoline: flash sector 0x3F000.
- B5:FEF4 post-A8E6 helper: flash sector 0x5F000.
- B8:8000 pre-A8CA helper: flash sector 0x88000.

No EDID sector is involved. No output-hook/OSD sector is required for the first 16:9 C-only experiment.

The fresh D readback saved in GitHub currently pins sectors 0x00000, 0x5F000, 0x28000, 0x87000, and 0x88000. It does not include 0x3E000 or 0x3F000. Although the known D v1 patch did not target 0x3E000/0x3F000 and the pre-WQHD D image shows B3:FFDD..FFFF as FF, both sectors must be re-read from the current physical D board before preparing a flashable ORIG/NEW pair.

## 5. Required implementation and validation work

1. Build an instruction-level model of the B3:FFDD -> bank8:8000 call and the nested bank8 -> B3:A8CA call/return. Use the actual D common dispatch bytes at 0204, 025E, 1F30, and 1F80.
2. Implement the pre-A8CA width helper for 2560x1440 only, with full caller-context preservation and a one-shot marker.
3. Implement the B5:FEF4 post-A8E6 offset wrapper using the exact D register/shadow update sequence; do not use the old post-A8E6 width mutation.
4. Extend tests to execute the actual D A8CA path or a byte-accurate harness that preserves all native calls and explicitly stubs only hardware-facing routines. Verify A8CA executes once, E030 tail executes, 1920 width remains even, DA21/DA22 are unchanged, and 320 is added only after A8E6.
5. Test native 4:3 and unsupported timing pass-through, marker clearing, timing transitions, stack balance, ACC/PSW/B/R0-R7/DPTR preservation, and return to the original caller.
6. Regenerate sector pairs only from current readback sectors and independently audit exact hashes, diffs, rollback, and untouched EDID/output regions.

## 6. Safety state

- No flash write was performed during this audit.
- No new flash authorization exists.
- The existing D v1 helper and v4/v4.1/v5:4 candidates remain historical/unflashed or physically tested states as separately documented; none of those candidate binaries may be assumed equivalent to this design.
- The first hardware experiment, after implementation, tests only WQHD 2560x1440 -> centered 1920x1440 16:9 C.
- Do not ask the user for new readbacks until the code path, tests, and candidate sector map are ready.


## 7. Dispatch-context refinement — supersedes Stage A steps 5–7 above

A further byte-level review of the common 0x0204/0x025E selector sequence shows that the selector/restore trampoline uses R0 while preserving ACC and changes the accumulator during dispatch. Therefore, having the bank-8 helper call B3:A8CA directly through common 0x0204 would not be proven to reproduce the original direct B3:E030 `LCALL A8CA` entry context. Do not implement that nested-call version.

Use a small B3 wrapper at FFDD instead. Replace E030's `LCALL A8CA` at E043 with `LCALL FFDD`. The 23-byte B3:FFDD wrapper is:

```asm
PUSH ACC
PUSH PSW
MOV A,R0
PUSH ACC
MOV DPTR,#0x8000
LCALL 0x025E       ; call bank8 pre-A8CA helper and return here
POP ACC            ; original R0 value
POP PSW            ; restore original register-bank selection and flags
MOV R0,A
POP ACC            ; restore original ACC
LJMP 0xA8CA        ; direct same-bank call target, using E030's original return frame
```

Byte sequence:

```
C0 E0 C0 D0 E8 C0 E0 90 80 00 12 02 5E D0 E0 D0 D0 F8 D0 E0 02 A8 CA
```

The helper is called with `LCALL 025E`, not `LJMP 025E`, so the bank-8 return trampoline returns to FFDD after the helper. FFDD then restores the context items clobbered by the common bank dispatcher (ACC, PSW, R0) and tail-jumps directly to the original A8CA. All other general registers are untouched by the small helper. A8CA then returns through the original E030 call frame, and the original E030 tail executes.

The bank-8 helper itself should therefore be a small **pre-A8CA mutator only**: clear DDF8 on every input refresh; match DA15/16=0x0A00 and DA21/22=0x05A0; on exact WQHD match write DA15/16=0x0780 and DDF8=1; otherwise leave the input dimensions untouched. It must use only ACC/DPTR and not alter R0-R7/B. The FFDD wrapper restores ACC/PSW/R0 after its bank8 call.

### A8E6 entry context at the existing 04AA hook

The 04AA hook enters B5:FEF4 through the bank-5 dispatcher. The post-A8E6 helper is in the same bank as A8E6, so it can use a direct `LCALL A8E6`; set DPTR to A8E6 first to reproduce the original target DPTR. It must keep the dispatcher-provided ACC/R0 entry values as-is. After A8E6 returns, preserve its return context while checking/clearing DDF8 and applying the HStart offset. The helper then returns through the existing 1F50 bank-5 restore path.

This refinement avoids a nested bank8 -> bank3 call for A8CA and preserves the original direct A8CA entry semantics. It supersedes the earlier Stage A description of calling A8CA through common 0x0204.

### Updated required tests

Add a byte-accurate test for the 23-byte FFDD wrapper using the actual D common 0x025E/0x1F70/0x1F80 dispatch bytes. Verify that the bank-8 helper sees the WQHD dimensions, that the direct A8CA stub sees the original ACC, PSW, and R0, that R1-R7/B remain unchanged, and that the original E030 return frame and stack depth are preserved. Then add the E030 tail and 04AA/A8E6 post-wrapper sequence tests.
