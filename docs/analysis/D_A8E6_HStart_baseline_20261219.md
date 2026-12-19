# D A8E6 / EAD6 HStart baseline reconstruction — 2026-12-19

Status: STATIC + INSTRUCTION-LEVEL EMULATOR RECONSTRUCTION  
Board: D only  
Source of truth: `readback_D_full_20261219/current_D_full_20261219.bin`  
Full-image SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

This supersedes the 2026-12-16 note that the A8E6/EAD6 HStart baseline was still unknown. The previous `0x0234` A8E6 stub value was synthetic and must not be treated as a measured or reconstructed baseline.

## 1. A8E6 takes the vertical active size in R4:R5

The current D F15F integration harness captures the actual software-path register context immediately on entry to A8E6 (the A8E6 body itself is replaced by a capture stub in that integration test).

For the WQHD 2560x1440 input case, the captured entry state is:

| Register | Value |
|---|---:|
| DPTR | `0xFFFF` |
| ACC | `0x1F` |
| PSW | `0x00` |
| R4:R5 | `0x05A0` = 1440 |
| R6:R7 | `0x0190` |
| B | `0x10` |

The 1920x1080 integration case independently captures `R4:R5=0x0438`. The raw A8E6 instruction sequence copies direct RAM `0x04/0x05` (R4/R5) into R6/R7 immediately before the second F9F2 call, then stores the transformed R6/R7 into DA17/DA18 and calls EAD6:

```
AF 05 AE 04 12 F9 F2 90 DA 17 EE F0 A3 EF F0 12 EA D6
```

Therefore the relevant two-byte input to this F9F2/EAD6 stage is the vertical active size in R4:R5, not the horizontal width.

## 2. The normal A8E6 branch clears the FCDB mode bit

The current A8E6 path calls FEE9. FEE9 is exactly `C3 22` (`CLR C; RET`), so the following `JNC` selects the normal/else branch.

That branch clears the A8E6 local flag before calling AA45:

```
C2 07 12 AA 45
```

AA45 calls FCEA. In this branch, FCEA clears bit 1 of XDATA `0x0010`. FCDB later reads that bit and sets carry according to it:

- bit 1 clear: FCDB executes `CLR C; RET`;
- bit 1 set: FCDB executes `SETB C; RET`.

The isolated test executes the actual FCDB body and records its XDATA read at PC `0xFCDE`. With the normal A8E6 path's bit 1 clear, FCDB returns with carry clear, so EAD6 performs its two-count adjustment. The alternate bit-1-set case is also tested and suppresses that adjustment.

## 3. Actual F9F2 and EAD6 arithmetic

The test `tests/test_D_A8E6_HStart_baseline_20261219.py` executes the current D bank-5 F9F2 and EAD6 machine code. Only F7B2 is replaced by a RET, because that final packed/live VGIP update is outside the D88A/B arithmetic being isolated. FCDB is not stubbed.

F9F2 compares R6:R7 against `0x03D7`:

- if the value is below `0x03D7`, it clamps R6:R7 to `0x000A`;
- otherwise it adds `0xFC33`, equivalent to subtracting `0x03CD`.

With the normal A8E6 branch, FCDB clears carry and EAD6 then subtracts 2 from that result. The resulting D88A/B baselines are:

| Vertical active size | F9F2 result | EAD6 D88A:B baseline |
|---:|---:|---:|
| 1440 (`0x05A0`) | `0x01D3` | **`0x01D1`** |
| 1080 (`0x0438`) | `0x006B` | **`0x0069`** |
| 720 (`0x02D0`) | `0x000A` | **`0x0008`** |

For the normal path this is:

```python
baseline = max(0x000A, vertical_active - 0x03CD) - 2
```

The alternate FCDB bit-1-set path leaves the F9F2 result unchanged (`0x01D3`, `0x006B`, `0x000A`). It is not the normal A8E6 JNC path because that path clears the bit through FCEA.

## 4. Consequence for the current WQHD crop candidate

The current D E030 candidate's Stage B helper adds `0x0140` (320 pixels) to the HStart produced by A8E6 for 2560x1440 input.

- Reconstructed A8E6 baseline: `0x01D1`
- Candidate horizontal crop offset: `0x0140`
- Expected post-helper HStart: **`0x0311`**
- Expected packed DCF5 after the 1920-pixel width / HStart update: `0x73`
- Expected live VGIP `0x0015`: `0x11`

The full F15F integration emulator now supplies the reconstructed height-dependent baseline to its A8E6 capture stub. It asserts the WQHD post-helper value `0x0311`, the packed/live shadow values, and the captured R4:R5 input. The 1920x1080 path uses baseline `0x0069`.

The old `0x0234` stub remains only as the default for isolated arithmetic tests that intentionally inject a synthetic baseline. It is no longer used as evidence for the real A8E6 path.

## 5. Related 13B4 execution fidelity

The separate current-D 13B4 instruction-level test confirms that the real B0:13B4 path clears XDATA `DA10..DA26` (23 zero writes) and returns with:

- R0..R7 = `27 10 DA 01 DA 01 00 00`
- ACC = `01`
- PSW = `80`
- DPTR = `DA8E`
- B = `10`

The F15F integration harness's timing-loader test stub now models those observed register/flag/DPTR side effects and is isolated in a bank-3 test cave. It no longer overwrites the common-code area at B0:13B4. The real 13B4 body remains separately tested.

## 6. Limits and safety

- This is a static/instruction-level reconstruction from the current D full dump, not a physical display measurement.
- The isolated F9F2/EAD6 test uses the real code for those routines and FCDB, but stubs F7B2 to RET.
- The full F15F integration test still has hardware-facing leaf stubs and an A8E6 capture stub; it does not execute the complete A8E6 call graph or scaler hardware.
- The candidate remains NOT FLASHED. No firmware write is authorized by this analysis.
- Re-run the complete test suite after any change to A8E6, F9F2, FCDB, FCEA, EAD6, or the relevant caller context.

