# Static checks computed for v3 source

- Output handler source assembles at bank8:7700 to 178 bytes; SHA256 `9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837`.
- Text wrappers assemble at bank8:7800 to 100 bytes; SHA256 `742f863b2d48c9a6fc335071f1f6037088b997a2700f49ba0534a984fd48a4d4`.
- Text labels are 348 bytes; SHA256 `3b0d03e5f6baaecdce1e0e6d18b5dc2fa9144ee83369445bdf03cc63b5d61dbd`.
- Input helper remains 746 bytes; SHA256 `883a6dca4eee3efe19d62ffee19fccd2d9ca9507880d3dbbee97754be954b359`.
- Output + wrappers + labels use 626 bytes in the 732-byte FF run bank8:7700..79DB.
- Input helper uses 746 bytes in the FF run bank8:8000..82E9.
- The 5 lookup hooks are 6 bytes each; the 0DFE hook is 6 bytes; the output hooks are 3 bytes each.
- The original 7008 dispatch byte is unchanged. The original 7400 prologue and all original routines 743B/7036/75C7 remain in place.
- These are assembler/static layout checks only. No integrated emulator or hardware proof is claimed.

- Preview builder now checks the original 5 text lookup entries, the unchanged 7000..76FF dispatch/code region, and that stage1 leaves hooks 741A/75C3 untouched.
- Stage1 rollback expectations: sector 0x00000 changes 2 bytes (04AA target restore); sector 0x5F000 changes 120 bytes (remove B5:FEF4 helper).
- Stage2 activation: sector 0x00000 changes 3 bytes at 0DFE; sector 0x87000 changes 5 bytes across 741A and 75C3.
- Static far-text path: 879C -> 9D15 copies D8C0:C1:C2 to D89F:A0:A1; 9D96 enables code-space reads; 9B37 -> common 13F3 reads the far pointer using its bank byte.
- Aspect menu value text index is explicitly `0x5B + mode_index` in bank1:6B79, confirming IDs 5B–5F.
