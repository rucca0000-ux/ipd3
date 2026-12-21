# D-board E030 one-shot runtime geometry snapshot — design and safety record

Date: 2026-12-21
Base branch: d-e030-multires-crop-design-20261221
Base commit: 0b5f0331514fb37a6f4527402c2e4b31bb6902a7
New work branch: d-e030-snapshot-instrumentation-20261221

## 1. Purpose

The remaining blocker is not the static crop arithmetic. The current D WQHD
implementation applies +320 to both input paths, while the observed result
differs by 320 pixels between HDMI and USB-C. Static code shows that native
input geometry is updated through A8E6/E94E and that the final HStart is
mirrored through D88A/B, DCF4/5 and VGIP XDATA 0014..0017. To make the next
per-input correction evidence-based, capture the native values for HDMI and
USB-C, at the same resolution, before the current +320 helper changes HStart.

The temporary helper can also capture non-WQHD modes. It does not alter the
source geometry registers; it only copies their values to an unused XDATA
scratch window when explicitly armed.

## 2. Corrected DDC diagnosis

The earlier assistant statement that Linux bus 5 was necessarily DP-3 and
therefore the wrong bus is withdrawn. The recorded scan on bus 5 returned
0x37 ACK and 0x50 ACK while 0x35 NACK. That is evidence that the host reached
the HDMI DDC/EDID path; it is not evidence of a wrong bus number.

The failure was traced to the firmware's DDC/CI/debug-slave routing:
- the current firmware selects the DDC/CI handler/address (0x37);
- the debug slave (0x35) is not selected, so the XDATA read script receives no
  acknowledgement at 0x35;
- DDC/AUX routing follows the currently selected input, so a PC connected to
  HDMI cannot read the scaler's debug slave while USB-C is selected.

The reference source document docs/ddc-i2c.md describes the two-byte-patch
method. It also states that the MCU must be halted before the host fetches a
0x3A read result. The older tools/rtd_dbg.py does not issue the 0x80 0x01/0x80 0x00
halt/resume sequence, so it is not used for this measurement. The new
 tools/rtd_dbg_halted.py queues the 0x3A read while the main loop is running,
waits 50 ms, halts before fetching the result, then resumes in a finally block.
A 0x3B write is sent while running and verified using the same halted-read
sequence. The current D full readback contains the exact expected original bytes:
- physical flash 0x7D8B1 / B7:D8B1: EF
- physical flash 0x7FDCF / B7:FDCF: 12 E7 82

Temporary debug patch:
- sector 0x7D000, offset 0x8B1: EF -> E4 (select debug address);
- sector 0x7F000, offset 0xDCF: 12 E7 82 -> 7F 00 00 (route debug interrupt).

Apply address first, interrupt second. Restore in reverse: interrupt first,
address second. The builder creates separate restore directories to enforce this.

## 3. Snapshot hook

The current WQHD Stage-B helper is 138 bytes at B5:FEF4. The instrumented
version is 152 bytes and inserts a bank-8 call through the existing B0:025E
dispatcher. The builder pins the exact aligned byte delta: two 6-byte calls,
one 2-byte skip, and the 8-byte JZ displacement adjustment; all other Stage-B
instructions must remain identical. The snapshot helper is 151 bytes at B8:8600.

Capture timing:
- when internal marker 0x45 is set (current WQHD path), capture after native
  A8E6 and E94E have produced the native shadows, but before the existing +320
  HStart adjustment;
- when marker 0x45 is clear (1080p and other pass-through modes), capture after
  native A8E6 and before the wrapper returns.

The host arms one capture by writing XDATA D7FF=0xA5 while HDMI is selected.
The next geometry update copies the 26 fields below into D7E0..D7F9, clears
the trigger during copying, and writes D7FF=0x5A only after a complete copy.
The helper is one-shot and does not overwrite the capture on later input changes.

| Snapshot | Source | Meaning |
|---|---|---|
| D7E0 | D9D4 | Packed OSD state: low 3 bits aspect ratio; bit 3 DDC/CI; bit 4 DCR |
| D7E1 | DD03 | Input/event marker |
| D7E2-D7E3 | DA15-DA16 | Active input width |
| D7E4-D7E5 | DA17-DA18 | Native geometry state |
| D7E6-D7E7 | DA21-DA22 | Active input height |
| D7E8-D7E9 | D88A-D88B | Native HStart |
| D7EA-D7EB | DCF4-DCF5 | Packed geometry shadow |
| D7EC-D7EF | 0014-0017 | Live VGIP shadow |
| D7F0 | D9D0 | Low nibble language; high nibble input-menu index (active HDMI/USB-C mapping pending) |
| D7F1-D7F2 | DC58-DC59 | Shared state/scratch context |
| D7F3 | DD02 | Event/state flags |
| D7F4-D7F5 | DD0E-DD0F | Event/status state and related flags |
| D7F6 | DAFF | Source scan mode: fixed port / auto |
| D7F7 | DCB0 | Type-C controller/attachment state |
| D7F8 | FE05 | HDMI 5-V detect state |
| D7F9 | B1:0312 return R7 | Active input port: 3=USB-C, 4=HDMI |

D9D4 is not a connector selector. The OSD reference docs/osd-menu.md identifies its low three bits as aspect ratio, bit 3 as DDC/CI, and bit 4 as DCR. D9D0 low nibble is language; the high nibble is used by the input-menu handler as an input-menu index. The D9D0 menu index is not needed to infer the active connector: the existing B1:0312 input-icon getter returns active input port in R7, with the current Input icon code explicitly mapping 3=USB-C and 4=HDMI. DAFF records fixed-port/auto scan mode; DCB0 is the Type-C controller state; FE05 is HDMI 5-V detect. DC58/DC59/DD02/DD0E/DD0F are additional diagnostic context.

## 4. Scratch-memory audit

The proposed temporary window is D7DF..D7FF. The current-D C exports contain
no XDATA symbols in that range, and the complete 2026-12-19 D dump contains no
literal MOV DPTR,#D7xx loads for those addresses. The range is outside the
audited CDD9 fill (start D87C, wrapping count D801) and lies inside the
reset-time XDATA clear D700..FCFF. The existing scratch audit has been extended
to cover the full 33-byte range.

This is a bounded static audit, not a proof that every hypothetical indirect
pointer can never target it. The existing DDF8 dynamic-writer audit remains
the supporting evidence. The snapshot code is temporary and must be removed
before applying the final multi-resolution candidate, which uses B8:8600 and
part of D7E0..D7EC for OSD context.

## 5. Sector provenance and patch scope

Full D readback:
- file: readback_D_full_20261219/current_D_full_20261219.bin
- SHA256: 99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1

The current flashed WQHD sectors are regenerated using
build_D_E030_native_crop_candidate.py and pinned to the independently verified
post-write hashes:
- 0x5F000: c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855
- 0x88000: 33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0

The temporary patch touches exactly four sectors:
- 0x5F000: Stage-B wrapper instrumentation;
- 0x88000: snapshot helper in erased space;
- 0x7D000: debug address selection;
- 0x7F000: debug interrupt route.

No EDID sector, panel timing table, or unrelated sector is changed. No combined
flash image is created.

Expected write order from patch-set sorting:
1. 0x88000 (fills-only helper insertion);
2. 0x5F000 (Stage-B wrapper);
3. 0x7D000 (debug address);
4. 0x7F000 (debug interrupt).

Required restore order:
1. 0x7F000 (interrupt handler);
2. 0x7D000 (address selection);
3. 0x5F000 and 0x88000 (restore current WQHD code).

The builder generates three separate restore directories so the DDC reverse
order cannot be accidentally bypassed with a single address-sorted --revert.

## 6. Test requirements

The new execution tests verify:
- no-op when D7FF is not A5;
- all 16 fields copied when armed, with D7FF becoming 5A;
- WQHD snapshot contains native HStart before +320, while final output still
  receives the existing +320 adjustment;
- non-WQHD path also captures after A8E6 without changing HStart;
- stack pointer and caller bank state are restored.

The builder independently checks the full dump hash, the WQHD post-write
sector hashes, original debug-patch bytes, helper lengths, erased destinations,
the exact allowed byte-diff ranges, and patch/restore order.

## 7. Safety and status

STATUS: PREPARED ONLY — NOT FLASHED — NOT AUTHORIZED.

No flash write has been performed. The builder only creates sector-pair files
and manifests. The user must explicitly approve the exact four-sector
instrumentation patch before any write command is executed. The final
multi-resolution candidate is not to be flashed together with this temporary
instrumentation.
