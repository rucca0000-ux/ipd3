; D board horizontal output-window helper, called from Stage A after
; the new input crop and DDE0/DDE1 marker have been established.
; No B8:741A / B8:75C3 hooks: the OSD menu callback must not apply a
; window using the previous frame's crop marker.
;
; D9D4 mode:
;   0 Full, 1 C, 2 L, 3 R, 4 5:4
; L is accepted only when Stage A has set DDE0=A5 and DDE1=3 (WQHD L)
; or 7 (1080p L). R/C/Full and unsupported L fall back to full width.
; Only DA29/DA2B (horizontal output window) are written.
; This is a leaf called only by the FFDD-wrapped Stage-A helper. FFDD already
; saves/restores ACC, DPTR and PSW, so this leaf does not add its own stack
; frame. R0-R7 and B are untouched.

APPLY_OUTPUT_WINDOW_STAGEA:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,MODE_5_4

    ; L mode requires a fresh Stage-A marker for one of the HDMI L timings.
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,FULL_WIDTH
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x03,CHECK_1080_L
    SJMP SET_L_WINDOW
CHECK_1080_L:
    CJNE A,#0x07,FULL_WIDTH

SET_L_WINDOW:
    ; HStart=1364 (0x0554), HWidth=684 (0x02AC).
    MOV DPTR,#0xDA29
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x54
    MOVX @DPTR,A
    MOV DPTR,#0xDA2B
    MOV A,#0x02
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xAC
    MOVX @DPTR,A
    SJMP RESTORE_STATE

MODE_5_4:
    CJNE A,#0x04,FULL_WIDTH
    ; 5:4: HStart=64 (0x0040), HWidth=1920 (0x0780).
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x40
    MOVX @DPTR,A
    MOV DPTR,#0xDA2B
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    SJMP RESTORE_STATE

FULL_WIDTH:
    ; Full/C/R/unsupported L: HStart=0, HWidth=2048 (0x0800).
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    MOV DPTR,#0xDA2B
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A

RESTORE_STATE:
    RET
