; D WQHD 2560x1440 -> 1920x1440 center crop.
; Installed at B5:FEF4, reached by the existing 04AA -> B5:FEF4 dispatcher.
; Preserve the original call context while changing DA15/16 before A8E6.
ENTRY:
    PUSH PSW
    PUSH DPH
    PUSH DPL
    PUSH ACC

    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x0A,NO_CROP_NEAR
    INC DPTR
    MOVX A,@DPTR
    JNZ NO_CROP_NEAR
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,NO_CROP_NEAR
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,NO_CROP_NEAR

    ; Crop width before A8E6 so AA45/E94E and later geometry use 1920.
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A

    ; Restore the entry context, then run the original setup.
    POP ACC
    POP DPL
    POP DPH
    POP PSW
    LCALL 0xA8E6

    ; Preserve A8E6's return context while adding 320 to HStart.
    PUSH PSW
    PUSH DPH
    PUSH DPL
    PUSH ACC
    MOV A,R6
    PUSH ACC
    MOV A,R7
    PUSH ACC

    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    MOV R6,#0x40
    ADD A,R6
    MOV R7,A
    MOVX @DPTR,A

    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    MOV R6,#0x01
    ADDC A,R6
    MOV R6,A
    MOVX @DPTR,A

    ; Keep DCF5's width high nibble from A8E6; replace its HStart nibble.
    MOV A,R6
    ANL A,#0x0F
    MOV R6,A
    MOV DPTR,#0xDCF5
    MOVX A,@DPTR
    ANL A,#0xF0
    ORL A,R6
    MOVX @DPTR,A
    MOV DPTR,#0x0014
    MOVX @DPTR,A
    MOV DPTR,#0x0015
    MOV A,R7
    MOVX @DPTR,A
    SJMP RESTORE_POST

NO_CROP_NEAR:
    LJMP NO_CROP

NO_CROP:
    ; Non-WQHD timings execute the original setup without any crop writes.
    POP ACC
    POP DPL
    POP DPH
    POP PSW
    LCALL 0xA8E6
    RET

RESTORE_POST:
    POP ACC
    MOV R7,A
    POP ACC
    MOV R6,A
    POP ACC
    POP DPL
    POP DPH
    POP PSW
    RET
