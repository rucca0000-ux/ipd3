# D E030 input-path identification and HDMI-DDC topology correction (2026-12-21)

## Status

- Analysis only; no firmware bytes changed.
- No flash operation performed or authorized.
- Supersedes the earlier proposed two-state runtime capture procedure that asked for an iPad-HDMI capture while using the same HDMI connector for PC DDC access.

## 1. Physical PC-to-board connection (verified from repository)

The Linux PC communicates with the RTD2556VD over the **DDC conductors of the same HDMI cable used to connect the PC's HDMI output to the board's HDMI input**. There is no independent USB ISP adapter in this workflow.

Repository evidence:
- `README.md`: patcher updates firmware through the HDMI cable; PC needs HDMI connected to board and HDMI DDC exposed as `/dev/i2c-N`.
- `docs/patching.md`: while the board is connected and powered, the PC HDMI DDC bus should expose I2C addresses 0x37, 0x4A and 0x50.
- `tools/rtd_dbg.py`: explicitly documents the Realtek debug I2C slave (7-bit 0x35) over the HDMI DDC bus.
- `tools/rtd_isp_read.py`: accesses DDC ISP at I2C address 0x4A.

Consequences:
- PC HDMI -> board HDMI: PC can use the cable's DDC bus to read/write debug/ISP registers.
- iPad HDMI -> board HDMI: the same physical HDMI connector is occupied by the iPad; the PC cannot simultaneously use that same connector's DDC bus through the current arrangement.
- iPad USB-C -> board USB-C while PC HDMI -> board HDMI: the PC-to-HDMI DDC cable can remain connected while USB-C supplies the selected video input. A runtime read in this arrangement is plausible, but the board must be confirmed to keep the HDMI DDC debug slave responsive while USB-C is selected.

The previous instruction to capture both iPad-HDMI and iPad-USB-C states through `rtd_dbg.py` was therefore invalid. Do not attempt the HDMI capture with the existing wiring.

## 2. Static evidence for two source-transition signatures

The pinned current-D Ghidra export `docs/analysis/current_D_full_20261219/c/dev_b3.c` and current-bank xref export show:

1. `B3:BD35` is called by `B3:96F7`.
2. In the R6=2 transition branch, BD35 calls `D19D(2)`, then `DFE1(2)`, and writes the low DD03 nibble back with high nibble `0x20`.
3. In the R6=3 transition branch, BD35 calls `D19D(3)`, then `DFE1(2)`, and writes the low DD03 nibble back with high nibble `0x30`.
4. `B3:921E` reads the shared state through `DD5D`. State 2 dispatches to the common `B3:F15F` refresh path.
5. The common F15F path calls EFAF -> E030 -> A8CA and FCEA -> 04AA -> A8E6.
6. On the state-2 path, the final `DD03 &= 0xFB` operation clears bit 2 but preserves the high nibble. The conditional `DD03 &= 0x0F` branch is gated by a DD02 bit-derived sign condition that is not satisfied on the successful F15F path described above.

This establishes a promising way to distinguish the two transition classes without needing a simultaneous HDMI-source runtime capture: the high nibble of DD03 is set to 0x20 or 0x30 before the common refresh path and is statically preserved through the state-2 dispatch to the refresh routine.

**Not yet established:** which R6 value (2 or 3) corresponds to the physical HDMI connector and which corresponds to USB-C. The source-transition code labels the states numerically; do not assign connector names by guess.


## 2.1 Global DD03-writer audit qualification

The current full-D xref exports show additional direct DD03 writers beyond BD35 and 921E:
- B3:96F7
- B3:BD35
- B3:921E
- B3:D6A8
- B3:F403
- B3:F8FD
- B5:CF2C and B5:CF36 (the B5 xref export marks the containing routine as unresolved)

The decompiled B3 bodies show:
- D6A8 clears bit 1 only (`DD03 &= 0xFD`), preserving the high nibble.
- F8FD clears bit 0 only (`DD03 &= 0xFE`), preserving the high nibble.
- F403 can replace the high nibble (`DD03 = (DD03 & 0x0F) | (param << 4)`) when DD5D is nonzero.
- 96F7's fallback path can clear the high nibble; its R6=2/3 transition path avoids that fallback.
- The B5:CF2C/CF36 writes have not yet been semantically reconstructed.

Therefore the 0x20/0x30 signature is **preserved by the known 921E state-2 tail itself**, but it is not yet proven to remain untouched across every possible scheduled event or asynchronous path between the transition and E030. Before implementing source-path discrimination, reconstruct the B5 CF27 routine and establish the exact temporal relation of F403/other writers to the F15F refresh call. The current candidate must continue to use no connector-specific assumptions.

## 3. Implication for the current multi-resolution candidate

The current candidate uses IRAM 0x45 as a persistent mode/timing marker (codes 1..12) and applies the same HStart offset to both source paths.

The 2026-12-20 hardware report records the same iPad at 2560x1440:
- USB-C: approximate displayed source interval x=2/16..14/16.
- HDMI: approximate displayed source interval x=4/16..16/16.

Both intervals have the same approximate width (12/16), while HDMI is shifted right by approximately 2/16 of the 2560-pixel source (=320 pixels). This is an observation, not a precision measurement. It strongly suggests that the input-path-dependent native HStart baseline differs by about 0x0140, and a common Stage-B offset cannot center both paths.

The DD03 signature offers a candidate discriminator for a future Stage-A/Stage-B implementation. Before modifying the candidate:
- establish R6=2/3 connector mapping from an actual runtime read or another authoritative board-level record;
- confirm the DD03 high nibble observed during a USB-C-active refresh;
- audit all DD03 writers and the full transition ordering to ensure no intervening event overwrites the signature;
- verify that OSD reapply retains or reconstructs the source-path discriminator, rather than relying on a transient flag that may have expired.

Do not change the existing candidate's HStart offsets solely from the approximate visual observations.


## 3.1 Native A8E6 consumes input-path geometry state

The pinned current-D decompilation of `B5:A8E6` shows that the native HStart/output-geometry path does not depend only on vertical active size. It reads and normalizes `DA17/DA18`, calls `F9F2` using timing-derived values, computes `D87C/D87D`, and then calls `EAD6` to write `D88A/D88B` and packed/live `DCF5` / `0x0014..0x0015`.

Therefore, the 0x0140 visual displacement cannot safely be corrected by assuming that the HDMI and USB-C paths differ only by a fixed HStart offset. The capture must compare the input timing/geometry registers before choosing whether the correction belongs in DA11/12, DA17/18, the native A8E6-derived HStart, or the Stage-B delta. The current candidate's common +offset is intentionally left unchanged until that comparison is available.

## 4. Revised user-side capture gate

If runtime data becomes necessary, request only one read-only capture initially:
- PC remains connected to the board's HDMI input, preserving the PC-to-board DDC channel.
- iPad supplies video through USB-C.
- Board input selection is USB-C.
- PC runs `rtd_dbg.py read` over its HDMI DDC bus.
- Include DD03 and the previously identified geometry/timing register set.

Do not request an iPad-HDMI runtime capture through the same HDMI connector. If a direct HDMI-active runtime capture later proves indispensable, first develop a different non-conflicting measurement arrangement; do not ask the user to improvise a cable connection.

## 5. Safety

No firmware sectors, candidate bytes, or flash state are changed by this analysis. The existing multi-resolution artifact remains `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.


## 2.2 Direct examination of the current D firmware bytes at B5:CF23/CF2B

The earlier xref audit marked B5:CF2C and B5:CF36 as unresolved DD03 writers. The current full 1 MiB readback is present in the repository at `readback_D_full_20261219/current_D_full_20261219.bin` (SHA-256 `f8dc918ced3bb029ac15906be3732d4c9df4c701`). I inspected the actual bytes at flash offset `0x5CF10`, i.e. B5:CF10, rather than relying only on the decompiler.

The byte sequence establishes two small code fragments:

- B5:CF23: `90 DD 03 E0 54 0F 44 40 F0 22`
  - DPTR = DD03; read; retain low nibble; OR 0x40; write back; RET.
  - Exact effect: `DD03 = (DD03 & 0x0F) | 0x40`.
- B5:CF2B: `90 DD 03 E0 54 0F 44 50 F0 22`
  - Exact effect: `DD03 = (DD03 & 0x0F) | 0x50`.

This resolves the *operation* of the two previously unresolved writes: they replace the DD03 high nibble with 0x40 or 0x50. The raw bank also contains a short LJMP table at B5:CF10..CF1B. A whole-image scan found no direct LCALL/LJMP targeting CF23 or CF2B and no unambiguous standalone pointer-table entries for either address. Apparent byte matches are overlaps inside unrelated big-endian address sequences (for example 23 CF 23 DE and 2B CF 2B DE), not pointers to CF23/CF2B. Therefore the fragments may be reached through computed control flow, embedded in a larger control structure, or be unreachable/dead code. Their actual caller and event timing remain unresolved; do not assume they are active writers.

Consequences:
- DD03 high-nibble values 0x20/0x30 are not the only possible source/state signatures. The current firmware also has direct paths that set 0x40/0x50.
- A discriminator that assumes only 0x20 and 0x30 is unsafe.
- Do not modify the multi-resolution candidate to branch on DD03 until the indirect dispatch to B5:CF23/CF2B is traced and the actual values are associated with the HDMI and USB-C connector states.
- This is static evidence from the pinned current-D readback, not a runtime observation. It narrows the unresolved code path but does not remove the need for a targeted runtime comparison before choosing connector-specific offsets.


## 2.3 Expanded DD03 signatures confirmed in the direct BD35 transition routine

A focused extraction of the pinned current-D Ghidra export for B3:BD35 shows that the routine directly writes more high-nibble states than the initially discussed 0x20/0x30 pair:

| BANK0_R6 | Preconditions / operation | DD03 high nibble written |
|---:|---|---:|
| 1 | BE18() != 0; D19D(1), DFE1(1) | 0x10 |
| 2 | DD02 low 5 bits == 3; D19D(2), DFE1(2) | 0x20 |
| 3 | DD02 low 5 bits == 3; D19D(3), DFE1(2) | 0x30 |
| 4 | 0342() != 1; D19D(4), timer 0x13, DFE1(4) | 0x40 |
| 5 | BE18() != 0; timer 0x14, DFE1(5) | 0x50 |
| 8 | timer events 0x13/0x14/0x12, DFE1(8) | 0x80 |

Thus 0x40 and 0x50 do not depend on the unresolved B5:CF23/CF2B fragments: the direct B3:BD35 routine itself emits those values on its R6=4 and R6=5 branches. The raw B5 fragments remain unresolved and may be separate, duplicate, or dead code, but they are no longer the only static explanation for those signatures.

Important limits:
- The routine clears DD03's high nibble at entry and then conditionally writes one of the signatures above.
- The caller xref shows BD35 called from B3:96F7, but the decompiler's xref for 96F7 has no direct caller. The dispatch/reachability that supplies BANK0_R6 still needs reconstruction.
- The numerical R6 values have not been mapped authoritatively to HDMI versus USB-C. Do not equate 0x20/0x30 or 0x40/0x50 with physical connectors yet.
- B3:F403 remains a separate high-nibble writer, but its decompiled xref has no callers; do not assume it is active without finding its dispatch.
- The common B3:921E state-2 tail clears DD03 bit 2 only, preserving the high nibble. That does not prove the signature survives all other event paths.

This narrows the DD03 problem: the direct transition routine has a six-state signature family, while physical connector mapping and actual dispatch reachability remain open.
