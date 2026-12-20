; Stage-B helper called immediately after native A8E6.
; Marker selects the horizontal center-crop offset:
;   1 -> +0x0140 (2560x1440 -> 1920x1440)
;   2 -> +0x00F0 (1920x1080 -> 1440x1080)
;   3 -> +0x00A0 (1920x1200 -> 1600x1200)
; The native E94E call resynchronizes width shadow fields after A8E6.

POST_A8E6_HSTART_HELPER:
    MOV A,0x45
    JZ NO_CROP

    ; Preserve A8E6 caller context.
    PUSH ACC
    PUSH B
    PUSH DPL
    PUSH DPH
    PUSH PSW
    PUSH 0x05
    PUSH 0x06
    PUSH 0x07

    ; Native width-shadow resynchronization.
    LCALL 0xE94E

    ; Select the crop offset after E94E, which may clobber R6/R7.
    MOV A,0x45
    CJNE A,#0x01,CHECK_MODE_2
    MOV R7,#0x40
    MOV R6,#0x01
    SJMP APPLY_OFFSET

CHECK_MODE_2:
    CJNE A,#0x02,CHECK_MODE_3
    MOV R7,#0xF0
    MOV R6,#0x00
    SJMP APPLY_OFFSET

CHECK_MODE_3:
    MOV R7,#0xA0
    MOV R6,#0x00

APPLY_OFFSET:
    ; Add the selected horizontal crop offset to HStart.
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    ADD A,R7
    MOVX @DPTR,A
    MOV R7,A

    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    ADDC A,R6
    MOVX @DPTR,A

    ; Update packed DCF5 and live VGIP HStart mirrors.
    MOV DPTR,#0xDCF5
    MOVX A,@DPTR
    ANL A,#0xF0
    MOV R6,A
    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    SWAP A
    ANL A,#0x0F
    ORL A,R6
    MOV DPTR,#0xDCF5
    MOVX @DPTR,A

    MOV DPTR,#0x0014
    MOVX @DPTR,A
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    MOV DPTR,#0x0015
    MOVX @DPTR,A

    MOV 0x45,#0x00

    ; Restore caller context.
    POP 0x07
    POP 0x06
    POP 0x05
    POP PSW
    POP DPH
    POP DPL
    POP B
    POP ACC
    RET

NO_CROP:
    RET
