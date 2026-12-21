# D E030: D9D4 bit-field and input-selector audit (2026-12-21)

## Scope and pinned source

Read-only static analysis of the D-board full readback:

- Repository image: `readback_D_full_20261219/current_D_full_20261219.bin`
- Recorded SHA-256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
- Matching current-image Ghidra exports: `docs/analysis/current_D_full_20261219/c/dev_b1.c`, `dev_b5.c`, and `out/dev_b1.tsv`.
- No firmware bytes changed; no flash operation was performed.

This audit corrects the earlier snapshot-field label: D9D4 is an OSD setting byte, not an input selector. The input-menu candidate is D9D0's high nibble; its exact HDMI/USB-C values still need confirmation.

## 1. D9D4 is a packed state byte, not a single-purpose connector selector

The current-D B1 decompilation contains these accessors:

| Address | Function | Operation |
|---|---|---|
| B1:45A7 | `FUN_CODE_45a7` | returns `D9D4[3]` |
| B1:46A9 | `FUN_CODE_46a9` | returns `D9D4[2:0]` |
| B1:4C62 | `FUN_CODE_4c62` | returns `D9D4 >> 4` |
| B1:4CD9 | `FUN_CODE_4cd9` | returns `D9D4[4]` |
| B1:4CE1 | `FUN_CODE_4ce1` | returns `D9D4[2:0]` |
| B1:9177 | `FUN_CODE_9177` | passes/returns `D9D4[2:0]` |

The current-image B1 xref export records D9D4 accesses in B1 only; B7/B8 also read it, but the xref scan found no D9D4 writers outside B1.

The repository's OSD reference `docs/osd-menu.md` explicitly identifies D9D4 bits 0-2 as the aspect-ratio setting, bit 3 as DDC/CI, and bit 4 as DCR. The B1 accessors and update sequences agree: low three bits are read/written as a setting field; bit 3 and bit 4 are separately exposed. The multi-resolution helper's use of `D9D4 & 0x07` as the OSD aspect mode is therefore correct, but the full D9D4 byte is not an input selector.

This supersedes the earlier temporary snapshot label that called D9D4 the current input/source selector. D7E0 remains a useful capture, but it records aspect/DDC/CI/DCR state.

## 2. D9D4 bit 4 is DCR, not a connector discriminator

The B1 xref export records D9D4 writes at:

- B1:2636
- B1:90FF
- B1:9146
- B1:A688
- B1:D130

The B1:A688 write is consistent with an OSD DCR state update. Its surrounding raw sequence reads D9D4, calls B1:48E1, then updates D9D4 while masking bit 4 (`AND #0xEF`) and ORing a computed bit into that position. The decompilation of B1:48E1 is:

```c
byte FUN_CODE_48e1(byte param_1)
{
    return DAT_EXTMEM_dc59 ^ param_1 & 1;
}
```

The bit-4 producer depends on `DC59` and the previous D9D4 bit-4 state. The OSD reference identifies this bit as DCR, and the vendor menu state-0 handler is documented to clear D9D4 bit 4 when DCR is forced off. `DC59` is a shared state/scratch variable with multiple B1/B3 writers; it is not a connector identity register.

The remaining D9D4 writers at B1:2636, B1:90FF, B1:9146, and B1:D130 should be understood as OSD-setting maintenance, not used to infer physical input identity.

## 3. D9D0 is the stronger input-selection candidate

The OSD reference documents D9D0 bits 0-3 as the language setting. The current-D code also provides `FUN_CODE_4a29` / `FUN_CODE_4ab7` to read D9D0's high nibble, and the input-menu routine `FUN_CODE_82c1` uses `D9D0 >> 4` as an index to six input-menu entries. This makes the high nibble the strongest selected-input candidate. The exact numeric values corresponding to HDMI and USB-C are not yet proven from static evidence.

The existing project references identify three independent active-input indicators: `DAFF` is source scan mode (fixed port / auto); `DCB0` carries Type-C controller/attachment state, with `(DCB0 >> 5) & 7 == 4` meaning attached; and `FE05` is HDMI 5-V detect. The current-D xref export confirms reads of DCB0 and FE05 in B1:F436, and DAFF reads in B3/B5.

More importantly, `patches/input_icon.asm` calls B1:0312 to obtain the active input port in R7, and the existing code explicitly maps R7=3 to USB-C and R7=4 to HDMI. B1:0312 is a common banked-call thunk to the SDK input-port getter. The expanded one-shot snapshot now calls this existing getter once and records R7 at D7F9. This gives a direct firmware-reported active-port ID, with the existing OSD code's connector mapping, instead of inferring it from cable-presence bits.

The current candidate reads `D9D4 & 0x07` for its OSD aspect mode; that field choice is supported. But the candidate does not yet implement the final input-specific policy:

- USB-C: C only at 2560x1440 and 1920x1080.
- HDMI: C/L/R at both timings.

The candidate's common C/L/R path and additional 720p/5:4 modes are not the final approved scope. Keep that candidate as a research artifact; do not flash or promote it as the final implementation.

For source-specific behavior, capture D9D0 in addition to D9D4. Treat D9D0's high nibble as a candidate input-menu index, not yet as a proven active-connector ID. Map its values by tracing the input-menu setter and source-switch path, then verify against one-shot snapshots taken on each physical input.

## 4. Updated interpretation of the snapshot field

The snapshot helper's capture of the complete D9D4 byte remains useful. Its field description should be read as:

- D9D4: packed OSD setting byte; low three bits are aspect ratio, bit 3 is DDC/CI, bit 4 is DCR.
- D9D0: low nibble is language; high nibble is used as an input-menu index, with the HDMI/USB-C value mapping still unresolved.

Do not label D9D4 as an input selector. The D9D0 high-nibble mapping to active HDMI/USB-C remains to be confirmed.

## 5. Next static-analysis tasks

1. Trace the D9D0 high-nibble setter and input-menu handler to identify the menu index values for HDMI, USB-C, and Auto.
2. Determine whether D9D0 is the selected menu source or the currently active source after auto-scan/fallback.
3. Cross-check D7F9 (active input port 3=USB-C / 4=HDMI) against DAFF, DCB0, FE05, and DD03/DD02/DD0E/DD0F snapshots on both physical inputs. Do not request an HDMI capture over the same occupied HDMI DDC cable.
4. Keep D9D4 in the snapshot as aspect/DDC/CI/DCR context, not as a source ID.
5. Only after active connector mapping is proven, design separate source-path HStart baselines and the eight approved input/timing/mode cases.

## Safety state

Analysis only. The D board remains in its previously recorded WQHD six-sector state. No flash write is authorized or performed. The temporary snapshot instrumentation package remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.
