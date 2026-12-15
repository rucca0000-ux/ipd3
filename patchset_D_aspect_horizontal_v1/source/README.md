The two source files correspond to the prebuilt routines in stage1:
- aspect_modes_horizontal.asm: assembled at bank8:7400 (258 bytes).
- geometry_helper.asm: assembled at bank8:8000 (313 bytes).

Both use PUSH/POP PSW (SFR address 0xD0) to preserve the processor status. The prebuilt sector images and SHA-256 values in stage1/manifest.json are authoritative. These files are supplied for review; do not rebuild or flash a modified binary without repeating the static checks.
