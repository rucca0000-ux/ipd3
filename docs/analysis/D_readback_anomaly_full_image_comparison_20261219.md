# Board D readback anomaly and full-image comparison (2026-12-19)

## Scope and safety

All data below is from repository files on GitHub main, compared assistant-side. No flash write was performed. Do not write an arbitrary historical image to board D: the historical full image is not a verified rollback image for the present board state.

## Verified readback facts

The 1 MiB file `readback_D_full_20261219/current_D_full_20261219.bin` was compared byte-for-byte against `D_before_WQHD_1.bin` and against the repeated 4 KiB reads under `readback_D_repeat_20261219/`.

For repeated reads:
- 0x50000 read 1 and read 3 are byte-identical and both exactly match the corresponding 4 KiB of the current full dump.
- 0x51000 read 1 and read 4 are byte-identical and both exactly match the corresponding 4 KiB of the current full dump.
- The other reads (0x50000 read 2/read 4 and 0x51000 read 2/read 3) differ from the current full dump.
- In the divergent reads, the data-port stream exhibits 256-byte displacement: for example, 0x51000 read 2's output chunk at +0x400 best matches the reference chunk at +0x500, and subsequent chunks show the same one-chunk displacement. In read 3 the displacement begins at +0x300. This is consistent with a data-port pointer advance/transaction synchronization error, not random corruption of the stored flash contents.

Stable repeat reads at 0x3D000, 0x4F000, 0x5D000 and 0x5F000 also match between their paired reads.

## Full-image differences

The two 1 MiB images differ in only four 4 KiB sectors:
- 0x00000: 2 bytes differ at 0x004AB-0x004AC.
- 0x25000: 10 bytes differ, within 0x2588F-0x258D8.
- 0x5F000: 134 bytes differ, within 0x5FEF4-0x5FF7C. This is the location of the current D legacy helper at B5:FEF4; the current D E030 package explicitly documents this helper and its replacement design. Treat as known firmware evolution, not evidence of a read fault.
- 0xBB000: 643 bytes differ, from 0xBB3D0 through 0xBB82F. The current dump contains many structured 16-byte records; the historical image has erased 0xFF bytes there. The record format and purpose are not yet identified. Crucially, 0xBB000 has not yet been independently repeated, so do not treat this region as proven current flash content until verified with the new reader.

Total difference count is 789 bytes across the full 1 MiB.

## Read-tool change

Branch `fix-d-isp-read-chunk-20261219`, commit `780ca0c614709b360a0954c358630287d585e3bd`, adds `tools/rtd_isp_read_verified.py`.

The tool starts a fresh flash-address transaction for each 256-byte chunk, verifies two consecutive reads of each chunk, checks the I2C_RDWR message count, and refuses to create the output if any chunk cannot be verified. It performs no erase/program operation.

## Next validation gate

Before interpreting the 0xBB000 records or using the current full dump as a universal reference, read-only verify sectors 0x00000, 0x25000, 0x5F000 and 0xBB000 with the new tool. No historical firmware write is indicated or authorized. If the four sectors verify, proceed with firmware/control-flow analysis using the stable current D image and keep the 0xBB000 data classified separately until its structure is understood.
