; B8:7700 leaf called from B3:FEF8 after native B8:7400 handling and
; before B3:DC56 synchronizes the final geometry.
; The 025E banked dispatcher makes DPTR volatile and may use R0; this leaf
; preserves ACC and PSW and does not modify R0-R7 or B.
APPLY_OUTPUT_WINDOW_POSTREFRESH:
    PUSH ACC
    PUSH PSW
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,MODE_5_4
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
    POP PSW
    POP ACC
    RET
