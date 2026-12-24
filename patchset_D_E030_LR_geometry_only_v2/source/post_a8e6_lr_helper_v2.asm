; D-board L/R extension Stage B, B5:FEF4.
; Called by existing B3:04AA dispatch. Native A8E6 runs once before correction.
; Marker 0x45: 1..8 = USB-C/HDMI WQHD/1080p Auto/L/R as documented in Stage A.
; Signed corrections relative to native A8E6 HStart:
;   WQHD markers 1..4: +320, 0, -320, +320
;   1080p markers 5..8: +240, 0, -240, +240
; HDMI native baseline is modeled as W/8; 1080p remains uncalibrated.
; DDE0/DDE1 persist for output-window mode detection. IRAM marker is consumed.

POST_A8E6_LR_ENTRY:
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

    ; Accept only marker values 1..8.
    MOV A,0x45
    JZ NO_CROP_NEAR
    CJNE A,#0x09,MARKER_NOT_NINE
    SJMP NO_CROP_NEAR
MARKER_NOT_NINE:
    JNC NO_CROP_NEAR
    SJMP MARKER_VALID
NO_CROP_NEAR:
    LJMP NO_CROP

MARKER_VALID:
    ; Refresh DCF5 width shadow after Stage A changed DA15/DA16.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    LCALL 0xE94E

    ; Select signed 16-bit HStart correction.
    MOV A,0x45
    CJNE A,#0x01,OFF_2
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP APPLY_OFFSET
OFF_2:
    CJNE A,#0x02,OFF_3
    CLR A
    MOV R6,A
    MOV R7,A
    SJMP APPLY_OFFSET
OFF_3:
    CJNE A,#0x03,OFF_4
    MOV R6,#0xFE
    MOV R7,#0xC0
    SJMP APPLY_OFFSET
OFF_4:
    CJNE A,#0x04,OFF_5
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP APPLY_OFFSET
OFF_5:
    CJNE A,#0x05,OFF_6
    CLR A
    MOV R6,A
    MOV R7,#0xF0
    SJMP APPLY_OFFSET
OFF_6:
    CJNE A,#0x06,OFF_7
    CLR A
    MOV R6,A
    MOV R7,A
    SJMP APPLY_OFFSET
OFF_7:
    CJNE A,#0x07,OFF_8
    MOV R6,#0xFF
    MOV R7,#0x10
    SJMP APPLY_OFFSET
OFF_8:
    CLR A
    MOV R6,A
    MOV R7,#0xF0

APPLY_OFFSET:
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    ADD A,R7
    MOVX @DPTR,A
    MOV R7,A
    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    ADDC A,R6
    MOVX @DPTR,A

    ; Rebuild packed HStart/HWidth shadow and mirror to live VGIP.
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
    SJMP RESTORE_CONTEXT

NO_CROP:
    MOV 0x45,#0x00
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A

RESTORE_CONTEXT:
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
