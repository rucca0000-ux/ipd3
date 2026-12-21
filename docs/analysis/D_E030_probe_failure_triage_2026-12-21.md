# D E030 probe failure — initial fault triage (2026-12-21)

対象: D board / probe flash state after artifact 17428471840
Source branch: `d-e030-usbc-wqhd-hstart-probe-20261221`
Source HEAD: `9fa8fb47dd1304dd214c6b2247040af49c0cf54e`

## Observed failure

User reports:
- USB-C connection is not recognized at all.
- HDMI produces a black screen.
- Opening the aspect-ratio OSD menu causes garbled text.

These symptoms indicate a broad firmware integration fault, not a simple horizontal positioning error.

## Confirmed flash integrity

The user-run guarded runner:
- verified JEDEC ID `5e 60 14`;
- matched all five pre-write sector hashes;
- wrote sectors `00000, 28000, 5F000, 87000, 88000`;
- reported writer VERIFY PASS for all five;
- independently read back all five expected NEW hashes;
- restored protection state SR1 FC / SR2 18.

This rules out a simple failed/partial write in the recorded five-sector transaction. It does not prove that the code hooks or runtime behavior are correct.

## Text length assessment

The label builder defines 16:9 C/L/R as six visible glyph cells plus FF terminator; 4:3 and 5:4 are three visible cells plus terminator. The code's 12-cell OSD capacity is not exceeded by these labels. Total language data is 348 bytes (29 bytes per language × 12) at bank8:7880..79DB.

Therefore a plain maximum-character-count overflow is low priority. Still unverified: glyph-ID validity, exact lookup ABI, far-pointer register semantics, language table ordering, and terminator behavior at the patched lookup sites.

## High-priority code audit

### Stage A getter call context

File: `patchset_D_E030_multires_crop_v2_final/source/pre_a8ca_final_width_helper.asm`

The pre-A8CA hook calls `LCALL 0x0312` to obtain active input. Around this call, it saves ACC and restores R7, but does not explicitly preserve R0-R6, B, DPTR, or PSW. The getter's actual clobber set has not yet been proven.

By contrast, `osd_reapply_final_helper.asm` saves the full entry context in D7E0..D7EC before helper work. The asymmetry is suspicious. If the active-input getter clobbers any caller-live register or flags, the Stage-A hook may corrupt the native A8CA setup path. This is a hypothesis, not yet a confirmed root cause. Next audit: disassemble B1:0312 -> B2:F8C9, determine exact clobbers, and identify live registers at B3:FFDD/A8CA hook.

### OSD text lookup redirects

Five original text lookup functions at bank2:8710, 871D, 872A, 8736, 8742 are redirected to bank8:7800 wrappers. Each wrapper writes D8C0..D8C2 and tail-jumps to bank2:8794 through dispatcher 01F2. This path can explain OSD corruption if pointer bank/address or call/return conventions are wrong. Compare original lookup routines instruction-by-instruction and verify the dispatcher contract; do not infer correctness from successful assembly/tests.

### OSD reapply scratch

The OSD helper stores 13 bytes of caller context in XDATA D7E0..D7EC. Static dump review is not enough to prove that these bytes are globally unused at runtime. Audit all writes/references and lifetime/interrupt interactions before reuse.

### Output window hooks

The bank8:7700 handler replaces code at bank8:741A and 75C3, then returns into 741D, 7436, or 712C depending on carry/mode. Reconstruct original stack depth, saved-B ownership, carry semantics, and all return paths from disassembly. Unit tests do not fully prove the real caller stack state.

## Working ranking (not root-cause findings)

1. Stage-A getter caller-context preservation / getter clobber set.
2. OSD lookup redirect and far-pointer ABI.
3. Runtime collision in D7E0..D7EC scratch.
4. Output-hook stack/carry/return-path mismatch.
5. Simple label-length overflow (low priority; visible lengths are <=6 vs 12-cell capacity).

## Recovery plan

Restore the five sectors to exact pre-probe WQHD+320 baseline before further diagnosis. Restore ZIP SHA256:
`13b1d259db6299ebbdf53ef9fbfd51213b5fdd5e33d596f6419baae7488b0848`.

Restore targets:
- 00000: `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6`
- 28000: `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90`
- 5F000: `c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855`
- 87000: `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4`
- 88000: `33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0`

Only these five sectors are restored. EDID 25000 and existing WQHD hook sectors 30000/3E000/3F000 remain untouched. The guarded runner verifies the current probe hashes before writing and independently verifies all five restored hashes after writing.

No further integration firmware should be flashed until each subsystem has an isolated hardware validation.


---

## update74 correction — static ABI audit after exact restoration (2026-12-21)

The five-sector pre-probe restore has completed successfully; see update73. The earlier Stage-A getter suspicion is downgraded.

### Actual D getter path

The earlier bank target notation was wrong. D full dump bytes show:
- B1:0312 -> DPTR F8C9, dispatcher 0204.
- B3:F8C9 reads DB0F into R7 and calls B3:F7B7.
- B3:F7B7 calls B3:AB95 and B3:ABD9, then returns the lookup result in R7.
- The getter clobbers A/R7/DPTR/PSW flags; dispatcher uses R0. It does not clobber R1-R6/B.
- Stage A saves/restores R7 around the getter. The existing FFDD wrapper saves/restores ACC/PSW/R0/DPTR. This makes simple caller-context corruption by this getter unlikely. Continue checking Stage-A geometry values separately.

### Highest-priority new suspicion: OSD helper -> A8E6 register contract

In `osd_reapply_final_helper.asm`, SET_GEOMETRY loads R4/R5 from DA21/DA22 and R6/R7 from DA15/DA16 for DA52. CALL_A8E6 then invokes RESTORE_ENTRY_CONTEXT, which overwrites those registers with the OSD hook-entry values before dispatching A8E6.

The real D B5:A8E6 routine uses R4-R7 in arithmetic. The native A8E6 call path is B3:E030 -> A8CA -> FCEA -> 04AA -> B5:A8E6. The OSD helper enters through B0:0DFE -> B8:79F0. It has not been proven that the OSD hook-entry R4-R7 equal the native A8E6 input registers. This is a serious potential ABI mismatch, not yet a proven root cause.

The current test suite stubs A8E6 and does not assert its actual entry R4-R7. Add a test that captures the register values at the real A8E6 entry for both native and OSD-reapply paths.

### OSD lookup redirect

The D8C0..D8C2 far-pointer representation itself is consistent with B2:8794. However, the new lookup path adds bank8->bank2 dispatches compared with the original same-bank tail path. Audit R0 and all caller-live registers across both dispatcher/return-trampoline layers. This remains a plausible cause of OSD text corruption.

### Updated ranking

1. OSD reapply A8E6 R4-R7 input contract mismatch.
2. OSD text lookup redirect register/dispatcher ABI.
3. Output-hook stack/carry/return path.
4. D7E0..D7EC runtime scratch collision.
5. Stage-A geometry/marker logic (getter clobber itself downgraded).
6. Plain label-length overflow remains low priority.

Do not flash any new code while this static audit is incomplete.


## update75 correction — OSD hook reachability and text-reader gaps

The B0:0DFE hook's execution path is not proven:
- Ghidra xref TSV shows B0:0DFE has direct caller B2:FEA4 only.
- B2:FEA4 has no direct callers in the current xref output.
- The known OSD event path E584 -> F3F8 calls B2:FEFB directly, bypassing B0:0DFE.
- The current OSD test manually LCALLs B8:79F0, so it does not establish that real firmware reaches the patched B0:0DFE stub.

Keep the A8E6 R4-R7 concern as a code-level risk, but do not rank it as the cause until FEA4's indirect reachability is established.

Text lookup pointer ABI:
- B2:80FE dispatches IDs 0x5B..0x5F through the 3-byte table to B2:8710/871D/872A/8736/8742.
- B2:8794 reads D8C0..D8C2 into R3:R2:R1; the new wrapper's bank8:address pointer representation matches this structure.
- Remaining uncertainty is the real far-reader path (879C/80FE/8794/9C56/13F3), actual bank-dispatch side effects, and whether the 12-copy label table and glyph bytes match native language/character indexing.
- `test_D_aspect_text_v3.py` stubs dispatcher 01F2 as a direct jump to 8794, so it does not test real bank-switch return behavior or native far-text reading.

Updated priority:
1. Prove B0:0DFE hook reachability via FEA4 indirect caller graph.
2. Verify text renderer's far-pointer read and label/glyph table format.
3. Compare native and OSD-helper A8E6 R4-R7 only after hook reachability is confirmed.
4. Continue Stage A/Stage B/output-hook caller-context audit and D7E0..D7EC runtime scratch review.


## update76 correction — confirmed OSD text memory-space mismatch

Correction to update75: D8C0..D8C2 is not a bank:address pointer. D8C0 is the memory-space selector consumed by B0:13F3.

- B2:8794 loads D8C0/D8C1/D8C2 into R3/R2/R1.
- B2:9B37 tail-jumps to B0:13F3.
- B0:13F3: R3==01 reads XDATA with MOVX; R3==FE selects indirect/IDATA; other values use code-memory MOVC. No bank-selector 4C change is performed.
- Candidate text wrappers set R3/D8C0=08 and point to 0x7880. This falls into code-memory MOVC, not bank8. After the nested dispatcher returns, the renderer runs in bank2, so it reads B2:7880 rather than B8:7880. B2:7880 is unrelated code bytes. This is a high-confidence explanation for OSD text corruption.

The existing text test stubs dispatcher 01F2 and does not execute 13F3, so it missed this.

Potential correction: write the glyph bytes to an audited XDATA buffer and set descriptor mode 01 with XDATA address, or implement a proper bank-aware reader. D7D2..D7D8 is a candidate 7-byte buffer, not yet approved: C exports and direct DPTR immediate scans show no direct references, but indirect/dynamic access still needs review. Bank8:7A00..7B3F is a 320-byte FF region in the pre-candidate dump and can host replacement wrappers if needed.

This finding explains OSD text corruption only. It does not explain HDMI black screen or USB-C detection failure; those remain separate.


## update77 — XDATA descriptor base correction and static candidate audit (2026-12-22)

The XDATA descriptor proposed in the first v3 builder revision was wrong. B2:9C56 leaves DPTR at D8C2 (DPL=C2); B2:9B37 sets only DPH=0; B0:13F3 then adds R2:R1 to DPTR. Thus `01:E1:00` resolves to E1C2, not E100. The corrected descriptor is `01:E0:3E`, which resolves to E100.

The wrapper/test were corrected. The native B0:13F3 instruction body is executed with DPTR=00C2+offset, R3=01, R2=E0, R1=3E. This covers the pointer addition but does not yet emulate the entire B2:879C renderer call graph or prove runtime buffer exclusivity.

Static full-dump scan found no direct MOV DPTR/MOVX references into E100..E153. The only `90 E1 xx` hit in this range is E148 followed by `02 02 16` (code dispatcher LJMP), repeated per bank. Reset clears D700..FCFF, including E100..E153. Dynamic/indirect pointer accesses and interrupt/runtime collision remain unproven; do not treat E100..E153 as confirmed free memory.

Full dump bytes physical 0x87700..0x87FFF are 2304 bytes of FF. The current 1502-byte text wrapper blob fits at B8:7A00..7FDD, apart from output helper B8:7700..77FF. This is only a file-level observation against the 2026-12-19 dump.

CI run 50851316177 passed all 288 tests after descriptor/size/address corrections. CI is not hardware validation.

The OSD text memory-space mismatch remains a high-confidence explanation for OSD corruption. HDMI black screen and USB-C not recognized remain separate and unresolved. Physical D remains restored to pre-probe WQHD+320; no new flash writes or authorization.


## update78 correction — native B2:879C reader resets the offset base

Correction to the initial update77 pointer calculation: B2:879C does not carry the residual DPL=C2 from B2:9C56 into the character read.

Actual sequence:
- B2:9D15 copies the wrapper descriptor R3:R2:R1 into D89F..D8A1.
- B2:9B43 reloads D89F..D8A1 into R3:R2:R1, reads D8BD (character offset), and returns that offset in A.
- The caller executes MOV DPL,A; B2:9B37 sets DPH=0; B0:13F3 adds R2:R1 to DPTR and performs MOVX.
- Thus the real address is XDATA base R2:R1 plus D8BD offset.

The correct descriptor remains `01:E1:00` for XDATA E100..E153. The intermediate update77 proposal `01:E0:3E` is superseded and must not be used. Tests now model DPTR=offset, R3=01, R2=E1, R1=00. The wrapper blob returns to 1497 bytes and its original entry offsets.

This correction affects only the descriptor/test model; no firmware has been flashed. E100..E153 remains a candidate buffer pending dynamic/indirect and runtime-lifetime audit.


## update79 — end-to-end native text reader emulator test (2026-12-22)

Added an emulation test that executes the actual D text-reader instruction chain after the wrapper:
- 8794/9C56 descriptor load;
- 9D15 copy to D89F..D8A1;
- 9B43 reload plus D8BD character offset;
- MOV DPL,A;
- 9B37 -> B0:13F3 XDATA MOVX read.

All bytes in the 12 repeated slots for all five labels are compared against the expected glyph/FF bytes. GitHub Actions run 50852490594 passed 289 tests (5.154s).

This establishes the emulated pointer/reader ABI for the candidate wrapper. It does not establish XDATA buffer runtime exclusivity, glyph ROM semantics, real display behavior, or hardware validation. E100..E153 remains an unconfirmed scratch candidate. No firmware was flashed. HDMI/USB-C failures remain separate and unresolved.


## update80 — Stage-A source thunk clobbers live registers (2026-12-22)

The earlier assumption that B1:0312 was a read-only active-input getter is disproven by raw D code.

B1:0312 is `MOV DPTR,#F8C9; LJMP 0204`. B2:F8C9 calls EF9F on its non-R7==2 path. B2:EF9F executes `90 D8 9E 74 07 F0 E4 FB 7D 06 FF 22`, which writes D89E=07 and clobbers R3=00, R5=06, R7=00. Stage A preserves ACC/R7 but not R3/R5; outer FFDD wrapper also does not preserve R3/R5.

Emulation of the exact B3:E030 -> B0:13B4 pre-A8CA context yields A=01, R0..R7=`27 10 DA 01 DA 01 00 00`, DPTR=DA8E, PSW=80, SP=53. Therefore R3=01, R5=01, R7=00 enter Stage A. The helper's call through F8C9 then clobbers R3/R5 and leaves R7=00; the helper compares R7 with 03/04, so no marker is selected and DA15 remains unchanged.

A new test executes the real F8C9/EF9F code and Stage-A helper under this native context. CI run 50855322768 passed 292 tests (5.702s).

This is a high-confidence Stage-A integration defect and a plausible cause of the black-screen/USB-C failure because live R3/R5 are corrupted before A8CA. EF9F also sets D89E=07, which feeds the B2:879C OSD character-count state and may contribute to text corruption. Hardware causality is not yet proven. The nested 083A bank-dispatch target still requires a separate audit.

The v3 candidate builder is now explicitly `BLOCKED_NOT_FLASH_READY`. D remains at pre-probe WQHD+320; no new flash write or authorization.
