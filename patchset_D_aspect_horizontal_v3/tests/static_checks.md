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
