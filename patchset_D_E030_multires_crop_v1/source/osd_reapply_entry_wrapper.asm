; bank8:79F0. Replaces the original B7:FEFB RET for OSD reapply.
; Restore the original entry DPTR before tail-jumping to the OSD geometry helper.
OSD_REAPPLY_ENTRY:
    MOV DPTR,#0xFEFB
    LJMP 0x8200
