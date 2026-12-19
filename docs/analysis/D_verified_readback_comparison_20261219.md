> Cross-branch reference copy for the D E030 development branch. The original
> read-only sector binaries and SHA256SUMS remain on branch
> `d-verified-sectors-20261219` (commit `0553dcc`); this file copy preserves
> the analysis in the E030 branch without duplicating binary captures.

# D verified sector readback comparison (2026-12-19)

## Scope and provenance

Compared the four 4096-byte read-only sector captures committed on branch
`d-verified-sectors-20261219` at commit `0553dcc` with both full 1 MiB
images on `main`:

- `D_before_WQHD_1.bin` (historical baseline)
- `readback_D_full_20261219/current_D_full_20261219.bin` (2026-12-19 full read)

The sector captures were produced after a physical power cycle using
`tools/rtd_isp_read_verified.py`. That reader reloads the flash address before
each 256-byte data-port read and requires two consecutive identical reads of
each chunk. All four 4096-byte captures completed successfully.

SHA256 values from the committed `SHA256SUMS.txt`:

- `00000.bin`: `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6`
- `25000.bin`: `201e3ce3a1a7e0458ac69008cd475fb6d8b9d8b0137cb690262fb07f751c6ac3`
- `5F000.bin`: `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300`
- `BB000.bin`: `4abc26863646efd549eebd2ee4cf3f0d3b26d9fff40371ed92808518664d3751`

## Exact comparison results

| Verified sector | Against current 1 MiB image | Against historical 1 MiB image |
|---|---:|---:|
| 0x00000 | 0 differing bytes | 2 differing bytes |
| 0x25000 | 0 differing bytes | 10 differing bytes |
| 0x5F000 | 0 differing bytes | 134 differing bytes |
| 0xBB000 | 50 differing bytes | 693 differing bytes |

The current full image and historical full image still differ by 789 bytes total,
in four sectors: 0x00000 (2), 0x25000 (10), 0x5F000 (134), and 0xBB000 (643).

The verified 0xBB000 sector matches the current full image byte-for-byte from
sector offset +0x000 through +0x82F. It differs only from +0x830 through +0x8CF:
ten 16-byte records, each containing five programmed bytes and eleven 0xFF
bytes. The current full image contains 0xFF for those ten records. The verified
readback contains:

- +0x830: `12 00 0d 28 ff ff ff ff ff ff ff ff ff ff ff 3b`
- +0x840: `12 00 0e 00 ff ff ff ff ff ff ff ff ff ff ff 77`
- +0x850: `12 00 0e 14 ff ff ff ff ff ff ff ff ff ff ff 4f`
- +0x860: `12 00 0e 28 ff ff ff ff ff ff ff ff ff ff ff 00`
- +0x870: `12 00 0f 00 ff ff ff ff ff ff ff ff ff ff ff 63`
- +0x880: `12 00 0f 14 ff ff ff ff ff ff ff ff ff ff ff 5b`
- +0x890: `12 00 0f 28 ff ff ff ff ff ff ff ff ff ff ff 14`
- +0x8A0: `12 00 10 00 ff ff ff ff ff ff ff ff ff ff ff 45`
- +0x8B0: `12 00 10 14 ff ff ff ff ff ff ff ff ff ff ff 7d`
- +0x8C0: `12 00 10 28 ff ff ff ff ff ff ff ff ff ff ff 32`

This is strong evidence that the old sequential full-image read failed to capture
the final ten records in sector 0xBB000. It is not evidence that the flash
contents changed during the power cycle: the independently addressed verified
read is stable internally and agrees with the full image over the preceding
0x830 bytes.

## 0xBB000 data structure: observations only

The verified sector contains programmed data from +0x3D0 through +0x8CF,
followed by erased 0xFF bytes from +0x8D0 to the sector end. Within the
+0x3D0..+0x8CF range there are 80 non-erased 16-byte slots. Several distinct
record shapes occur, including repeated records beginning `02 00 00 00`,
records beginning `12 00` followed by a small index/sub-index sequence, and
other short records near the beginning of the region.

The repeated `12 00` records use visible index/sub-index values such as
`00 14`, `00 28`, `01 00`, continuing through `10 28`. Each currently
observed record has eleven erased bytes between its first four bytes and final
byte. The meaning of these fields and the final byte is not established.
Earlier simple XOR/SUM checks did not identify the final byte as a trivial
checksum. Do not label this as EDID, timing data, calibration, or a user
configuration without a code-path reference.

No repository code search found direct textual references to `BB000`,
`BB3D0`, or `0xBB000`. The sector's firmware consumer / writer has not yet
been identified.

## Interpretation and next analysis

1. The old reader's full-image data for 0xBB000 is incomplete at +0x830..+0x8CF.
   Use the verified sector capture as the authoritative current readback for
   this sector, while retaining the old full dump as historical evidence.
2. The 00000, 25000, and 5F000 verified sectors exactly match the current full
   image. The 5F000 D-specific helper and EDID sector are therefore anchored
   to independently verified bytes.
3. Continue static analysis of the firmware's flash access routines and
   indirect data references to determine how the 0xBB000 record area is read
   and written. Until then, treat its semantics as unknown.
4. No flash erase, program, protection change, or firmware write was performed
   in this procedure. No write authorization is implied.
