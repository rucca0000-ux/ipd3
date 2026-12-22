# D-board OSD bank8 text-reader isolated fix — 2026-12-22

## Status

- Patch source and four-sector flashable pair set are built.
- Real bank-dispatch emulation passes.
- Hardware has **not** been written.
- This is a deliberately isolated OSD-text experiment. It is not a video-geometry patch.

## Confirmed fault mechanism

The five OSD text lookup redirects in B2:8710, 871D, 872A, 8736, and 8742 select wrappers in bank8. Those wrappers set the OSD memory-space descriptor D8C0 to 0x08 and point D8C1:D8C2 into the bank8 text table at B8:7880..79DB.

D8C0=0x08 is a memory-space descriptor, not a bank number. The OSD renderer's byte-read path reaches B2:9B37. The original six bytes there are:

    75 83 00    MOV DPH,#0
    02 13 F3    LJMP B0:13F3

B0:13F3 handles selector 0x01 as XDATA through DPTR, 0x00 as indirect IDATA through @R0, 0xFE as indirect XDATA through @R0, and other selectors through code-memory MOVC using the currently selected code bank. With selector 0x08 and the dispatcher currently in bank2, this reads B2:7880 rather than B8:7880. This is consistent with the observed OSD text corruption.

The raw D dump contains ten direct LCALL references to B2:9B37; all are in the B2:879C renderer range. No LJMP reference is present. The regression test now scans all nine code banks for both LCALL and LJMP references.

## Isolated fix

The common B0:13F3 reader is not changed.

1. B2:9B37 is changed to a three-byte LJMP to B2:FFCE.
2. B2:FFCE contains a 48-byte wrapper. It sets DPH=0 as before and checks R3:
   - R3 != 0x08: tail-jump to the original B0:13F3 reader.
   - R3 == 0x08: preserve B and R0; reproduce the original pointer calculation (DPL + R1, DPH + R2 + carry); save the effective DPTR; LCALL the common bank dispatcher at 0x025E with target B8:7A00; restore DPTR, R0, B; return the byte in A.
3. B8:7A00 contains an 18-byte helper. At entry, the dispatcher stack frame and wrapper frame place saved DPL at SP-5 and saved DPH at SP-4. The helper reads those two bytes through @R0, restores DPTR, then performs MOVC while bank8 is selected.

At helper entry, the relevant stack layout is:

| Relative address | Value |
|---|---|
| SP | dispatcher return trampoline high byte (0x1F) |
| SP-1 | previous bank selector (0x02) |
| SP-2 | LCALL return high byte |
| SP-3 | LCALL return low byte |
| SP-4 | saved effective DPH |
| SP-5 | saved effective DPL |
| SP-6 | saved caller R0 |
| SP-7 | saved caller B |

The common dispatcher restores bank2 before returning to B2:FFCE. No XDATA scratch buffer is used. The helper leaves the caller's R1-R3, R6-R7 untouched; the wrapper restores R0, B, and DPTR. The return byte remains in A.

## Exact flash scope

Only these four 4 KiB sectors are included:

| Sector | Purpose | Original SHA256 | New SHA256 |
|---|---|---|---|
| 0x2F000 | B2:FFCE wrapper code cave | ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87 | 0c2f94e708611bb9de2092d77560af65598d130f66cab451c984208451ff6127 |
| 0x87000 | B8 text wrappers, 12-language labels, B8:7A00 helper | 6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4 | 4ca6ea4910fb76d5c50648ddc68bcd6b5d9f84d65b18afdb5b0cc538c5de4305 |
| 0x28000 | Five OSD text lookup redirects | e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90 | c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5 |
| 0x29000 | B2:9B37 reader redirect | 704340686865c242e09c846213547bc1489c404c4f0dad2061f53ce4c77321f0 | f96de267974bf0c3ddce7bf87e9a7581e47427a0bfa7872785509583ab208450 |

The original 0x28000 and 0x87000 hashes exactly match the sectors restored on 2026-12-22. Sectors 0x29000 and 0x2F000 were not among the probe sectors written during the failed experiment; their current contents are still required to match the original full-dump hashes above. The writer's patch-set preflight checks all four sectors before any erase/program operation and aborts without writing if any sector matches neither ORIG nor NEW.

The 0x87000 patch fills only erased bytes. The output-window hook bytes around B8:741A and B8:75C3 remain byte-for-byte identical to the restored original sector.

Not included or modified: sectors 0x00000, 0x5F000, 0x88000, and EDID sector 0x25000; Stage-A; Stage-B; output-window hooks; OSD reapply hook; HDMI/USB-C geometry; vertical geometry.

## Tests

The added tests use the actual common dispatcher and banked code fetch, not a stubbed dispatcher:

- Selector 0x08 reads a different marker from bank8 than bank2 and returns to bank2.
- All five text-table pointers are tested across all twelve language offsets (60 pointer cases).
- Low-byte carry is propagated into the high pointer byte.
- Selectors 0x01, 0x00, 0xFE, and 0x02 retain the native B0:13F3 behavior.
- A, effective DPTR, R0, R6, R7, B, R1-R3, bank selector, and stack are checked.
- The package builder pins baseline and new sector hashes, verifies all changed bytes are within the declared ranges, and checks output-window bytes remain unchanged.
- Committed binary sector pairs and manifest are checked against the reproducible builder output.

## Hardware experiment and interpretation

When the user is asked to apply this package, the single patch-set command is:

    python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_osd_bank8_reader_isolated/flashable

The writer verifies JEDEC ID 5e 60 14, preflights all four sectors, writes erased-space-only sectors first, verifies every sector, rolls back sectors written so far on failure, and restores the original status registers and WP state. To revert after a successful test:

    python3 tools/rtd_isp_write.py -b 5 patch-set patchset_D_osd_bank8_reader_isolated/flashable --revert

After a successful write and power cycle, test OSD text first, then HDMI and USB-C separately. If OSD is repaired but HDMI/USB-C remain broken, record the video failures as independent of this OSD-text correction. If all functions recover, record the OSD path as a possible upstream cause, not as proven causality. If OSD text remains corrupted, revert and continue diagnosis; do not add video-side patches to this experiment.
