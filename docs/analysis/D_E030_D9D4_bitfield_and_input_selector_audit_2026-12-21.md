# D E030: D9D4 bit-field and input-selector audit (2026-12-21)

## Scope and pinned source

Read-only static analysis of the D-board full readback:

- Repository image: `readback_D_full_20261219/current_D_full_20261219.bin`
- Recorded SHA-256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
- Matching current-image Ghidra exports: `docs/analysis/current_D_full_20261219/c/dev_b1.c`, `dev_b5.c`, and `out/dev_b1.tsv`.
- No firmware bytes changed; no flash operation was performed.

This audit resolves part of the meaning of XDATA `D9D4`. It does not yet identify the physical HDMI/USB-C mapping.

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

The repeated `D9D4 & 0x07` accessors and the raw update sequences at B1:90E0 and B1:9120 establish that the low three bits are an independently updated mode field. Those update sequences preserve the upper five bits while replacing the low three bits. The multi-resolution helper's use of `D9D4 & 0x07` as the OSD mode is therefore consistent with the firmware's own field access pattern.

B1:45A7 and B1:4CD9 independently expose bit 3 and bit 4. Thus the byte also contains state beyond the low-three-bit menu mode. Treating the entire D9D4 byte as a single connector ID is incorrect.

## 2. Bit 4 is a possible input/state discriminator, but its meaning is not proven

The B1 xref export records D9D4 writes at:

- B1:2636
- B1:90FF
- B1:9146
- B1:A688
- B1:D130

The B1:A688 write is particularly relevant. Its surrounding raw sequence reads D9D4, calls B1:48E1, then updates D9D4 while masking bit 4 (`AND #0xEF`) and ORing a computed bit into that position. The decompilation of B1:48E1 is:

```c
byte FUN_CODE_48e1(byte param_1)
{
    return DAT_EXTMEM_dc59 ^ param_1 & 1;
}
```

This means the bit-4 producer depends on `DC59` and the previous D9D4 bit-4 state. It is not a simple constant assignment.

However, `DC59` is not proven to be a connector identity register. The current-D xrefs and decompilation show multiple writers in B1 and B3, including generic parameterized setters and state-management routines. Therefore the B1:A688 path does not yet prove that D9D4 bit 4 means HDMI versus USB-C.

The other four D9D4 writers must also be reconstructed before relying on bit 4. In particular, the low-level/unrecovered writers at B1:2636, B1:90FF, B1:9146, and B1:D130 cannot be assigned semantics from their xref rows alone.

## 3. Consequence for the crop implementation

The current candidate reads `D9D4 & 0x07` for its OSD mode selection. That field choice is supported by the current firmware accessors and write pattern.

But the candidate does not yet implement the final input-specific policy:

- USB-C: C only at 2560x1440 and 1920x1080.
- HDMI: C/L/R at both timings.

The candidate's common C/L/R path and additional 720p/5:4 modes are not the final approved scope. Keep that candidate as a research artifact; do not flash or promote it as the final implementation.

For source-specific behavior, D9D4 bit 4 is a candidate signal to investigate, not a value to map to HDMI/USB-C by assumption. No branch on bit 4 should be added until its producer and real connector mapping are established.

## 4. Updated interpretation of the snapshot field

The snapshot helper's capture of the complete D9D4 byte remains useful. Its field description should be read as:

- D9D4: packed state byte; low three bits are the OSD mode field; bit 3 and bit 4 are separate state bits; remaining bits are not yet fully characterized.

Do not label the whole byte simply as "current input selector". The physical input mapping is still unresolved.

## 5. Next static-analysis tasks

1. Reconstruct the B1:2636, B1:90FF, B1:9146, B1:A688, and B1:D130 D9D4 writers from raw instructions and their actual entry/caller paths.
2. Trace the producers and lifetimes of DC59, especially the values reaching B1:A688.
3. Determine whether D9D4 bit 4 is stable across input selection, refresh, and OSD reapply, and whether it distinguishes the physical connectors.
4. Cross-check the result against the D7E0 snapshot captured while USB-C is active. Do not request an HDMI capture over the same occupied HDMI DDC cable.
5. Only after connector mapping is proven, design separate source-path HStart baselines and the eight approved input/timing/mode cases.

## Safety state

Analysis only. The D board remains in its previously recorded WQHD six-sector state. No flash write is authorized or performed. The temporary snapshot instrumentation package remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.
