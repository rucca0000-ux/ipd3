; D-board final-scope Stage B helper, B5:FEF4.
; The existing B3:04AA path enters this helper with the native A8E6 context.
; Stage A has already changed DA15/DA16; this helper leaves vertical geometry
; untouched and applies only the per-mode horizontal HStart correction.
;
; Marker 0x45:
;   1 WQHD USB-C C       2 WQHD HDMI C
;   3 WQHD HDMI L        4 WQHD HDMI R
;   5 1080p USB-C C      6 1080p HDMI C
;   7 1080p HDMI L       8 1080p HDMI R
;
; D hardware result 2026-12-20: the existing +320 WQHD correction places
; USB-C at C while HDMI is displaced to the right. The HDMI A8E6 native
; baseline therefore includes the observed +320 WQHD input-path displacement.
; For 1080p the corresponding effective displacement is modeled as 240 (=1920/8), pending final D panel validation.
; Stage-B adjustments below are relative to that native baseline:
;   USB-C C: +W/8
;   HDMI C: 0, HDMI L: -W/8, HDMI R: +W/8
; The 1080p HDMI correction is the proportional extension of the WQHD
; hardware calibration and is explicitly subject to final panel validation.
;
; DCF5 and live VGIP 0x0014 pack width[11:8] in the high nibble and
; HStart[11:8] in the low nibble. 0x0015 mirrors HStart low byte.

POST_A8E6_FINAL_ENTRY:
    MOV DPTR,#0xFFFF
    LCALL 0xA8E6

    ; Preserve A8E6's complete return context.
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
    JNZ POST_CROP_PRESENT
    LJMP POST_NO_CROP
POST_CROP_PRESENT:

    ; Resynchronize the native width shadow after Stage A changed DA15/DA16.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    LCALL 0xE94E

    ; Signed 16-bit correction relative to the native A8E6 HStart baseline.
    MOV A,0x45
    CJNE A,#0x01,OFF_2
    ; Diagnostic only: USB-C WQHD C is reduced by 80 px from the target +320.
    ; If the displayed window moves, marker 1 reaches the live HStart path.
    SJMP OFF_1080_POS
OFF_2:
    CJNE A,#0x02,OFF_3
    SJMP OFF_ZERO
OFF_3:
    CJNE A,#0x03,OFF_4
    MOV R6,#0xFE
    MOV R7,#0xC0
    SJMP OFFSET_READY
OFF_4:
    CJNE A,#0x04,OFF_5
    SJMP OFF_WQHD_POS
OFF_5:
    CJNE A,#0x05,OFF_6
    SJMP OFF_1080_POS
OFF_6:
    CJNE A,#0x06,OFF_7
    SJMP OFF_ZERO
OFF_7:
    CJNE A,#0x07,OFF_8
    MOV R6,#0xFF
    MOV R7,#0x10
    SJMP OFFSET_READY
OFF_8:
    CJNE A,#0x08,OFF_INVALID
    SJMP OFF_1080_POS

OFF_WQHD_POS:
    MOV R6,#0x01
    MOV R7,#0x40
    SJMP OFFSET_READY
OFF_1080_POS:
    MOV R6,#0x00
    MOV R7,#0xF0
    SJMP OFFSET_READY
OFF_ZERO:
    CLR A
    MOV R6,A
    MOV R7,A
    SJMP OFFSET_READY
OFF_INVALID:
    CLR A
    MOV R6,A
    MOV R7,A

OFFSET_READY:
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

    ; Rebuild DCF5 = (DA15[11:8] << 4) | D88A[3:0].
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

POST_NO_CROP:
    ; Restore A8E6's return context before returning through the common path.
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
