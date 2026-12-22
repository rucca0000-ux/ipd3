; D-board core-only Stage B, B5:FEF4.
; Called through the already-installed B3:04AA -> B5:FEF4 dispatch.
; Calls native A8E6 once, then adjusts only horizontal HStart and its
; packed/live shadows. No OSD reapply or output-window code is involved.
;
; Marker 0x45:
;   1 = 2560x1440 USB-C C: +320
;   2 = 2560x1440 HDMI C:    +0 (native HDMI baseline already displaced)
;   5 = 1920x1080 USB-C C: +240
;   6 = 1920x1080 HDMI C:    +0 (proportional native baseline model)
;
; The 1080p W/8 correction is a modeled extension of the D WQHD hardware
; observation and still requires physical validation. Marker is cleared
; after this single input-refresh application; no OSD-reapply state exists.

POST_A8E6_CORE_C_ENTRY:
    MOV DPTR,#0xFFFF
    LCALL 0xA8E6

    ; Preserve the complete native A8E6 return context.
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

    ; Only the four C markers are valid in this isolated candidate.
    MOV A,0x45
    CJNE A,#0x01,CORE_C_B_MARKER_2
    LJMP CORE_C_B_VALID
CORE_C_B_MARKER_2:
    CJNE A,#0x02,CORE_C_B_MARKER_5
    LJMP CORE_C_B_VALID
CORE_C_B_MARKER_5:
    CJNE A,#0x05,CORE_C_B_MARKER_6
    LJMP CORE_C_B_VALID
CORE_C_B_MARKER_6:
    CJNE A,#0x06,CORE_C_B_NO_CROP
    LJMP CORE_C_B_VALID

CORE_C_B_VALID:
    ; Refresh the native width shadow after Stage A changed DA15/DA16.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    LCALL 0xE94E

    ; Select signed correction relative to native A8E6 HStart.
    MOV A,0x45
    CJNE A,#0x01,CORE_C_B_OFF_2
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP CORE_C_B_ADD
CORE_C_B_OFF_2:
    CJNE A,#0x02,CORE_C_B_OFF_5
    CLR A
    MOV R6,A
    MOV R7,A
    SJMP CORE_C_B_ADD
CORE_C_B_OFF_5:
    CJNE A,#0x05,CORE_C_B_OFF_6
    CLR A
    MOV R6,A
    MOV R7,#0xF0
    SJMP CORE_C_B_ADD
CORE_C_B_OFF_6:
    CLR A
    MOV R6,A
    MOV R7,A

CORE_C_B_ADD:
    ; Add signed correction to native HStart, low byte first.
    MOV DPTR,#0xD88B
    MOVX A,@DPTR
    ADD A,R7
    MOVX @DPTR,A
    MOV R7,A
    MOV DPTR,#0xD88A
    MOVX A,@DPTR
    ADDC A,R6
    MOVX @DPTR,A

    ; DCF5 = (DA15[11:8] << 4) | D88A[3:0].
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

    ; Mirror HStart low byte to live VGIP 0x0015.
    MOV DPTR,#0x0015
    MOV A,R7
    MOVX @DPTR,A

    ; This isolated path has no OSD reapply consumer.
    MOV 0x45,#0x00
    SJMP CORE_C_B_RESTORE

CORE_C_B_NO_CROP:
    MOV 0x45,#0x00

CORE_C_B_RESTORE:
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
