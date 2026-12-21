; TEMPORARY D-board runtime snapshot instrumentation, B5:FEF4.
; This preserves the currently flashed WQHD +320 behavior when RAM marker 0x45
; is set. It also captures native geometry for non-WQHD modes when armed.
; Snapshot helper: B8:8600, reached through the existing bank-8 dispatcher B0:025E.
; One-shot XDATA trigger/status: D7FF (A5=armed, 5A=captured).
; Snapshot fields: D7E0..D7F8 (25 bytes).. This is NOT the final multi-resolution firmware.

POST_A8E6_HSTART_ENTRY:
    MOV DPTR,#0xFFFF
    LCALL 0xA8E6

    PUSH ACC
    MOV A,R0
    PUSH ACC
    MOV A,R1
    PUSH ACC
    MOV A,R2
    PUSH ACC
    MOV A,R3
    PUSH ACC
    MOV A,R4
    PUSH ACC
    MOV A,R5
    PUSH ACC
    MOV A,R6
    PUSH ACC
    MOV A,R7
    PUSH ACC
    PUSH B
    PUSH DPL
    PUSH DPH
    PUSH PSW

    MOV A,0x45
    JZ POST_A8E6_NO_CROP

    ; Keep the existing WQHD shadow resynchronization.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    LCALL 0xE94E

    ; Capture native A8E6/E94E geometry before applying the existing +320.
    MOV DPTR,#0x8600
    LCALL 0x025E

    ; Existing WQHD horizontal offset: +0x0140 (320 pixels).
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    MOV R7,#0x40
    ADD A,R7
    MOVX @DPTR,A
    MOV R7,A

    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    MOV R6,#0x01
    ADDC A,R6
    MOVX @DPTR,A

    ; Rebuild DCF5 and live VGIP HStart shadow.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    ANL A,#0x0F
    SWAP A
    MOV R5,A
    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    ANL A,#0x0F
    ORL A,R5
    MOV DPTR,#0xDCF5
    MOVX @DPTR,A
    MOV DPTR,#0x0014
    MOVX @DPTR,A

    MOV DPTR,#0x0015
    MOV A,R7
    MOVX @DPTR,A

    MOV 0x45,#0x00
    SJMP POST_A8E6_RESTORE

POST_A8E6_NO_CROP:
    ; Capture native geometry for 1080p and other non-WQHD modes too.
    MOV DPTR,#0x8600
    LCALL 0x025E

POST_A8E6_RESTORE:
    POP PSW
    POP DPH
    POP DPL
    POP B
    POP ACC
    MOV R7,A
    POP ACC
    MOV R6,A
    POP ACC
    MOV R5,A
    POP ACC
    MOV R4,A
    POP ACC
    MOV R3,A
    POP ACC
    MOV R2,A
    POP ACC
    MOV R1,A
    POP ACC
    MOV R0,A
    POP ACC
    RET
