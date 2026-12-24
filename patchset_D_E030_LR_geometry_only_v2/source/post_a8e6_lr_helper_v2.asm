; D-board L/R extension Stage B, B5:FEF4 (v2).
; Called by existing B3:04AA dispatch. Native A8E6 runs once before correction.
; Stage A sets IRAM[45] and persistent DDE1 marker:
;   1 USB-C WQHD Auto, 2 HDMI WQHD Auto
;   3 HDMI WQHD L, 4 HDMI WQHD R
;   5 USB-C 1080p Auto, 6 HDMI 1080p Auto
;   7 HDMI 1080p L, 8 HDMI 1080p R
;   9 USB-C WQHD L, 10 USB-C WQHD R
;  13 USB-C 1080p L, 14 USB-C 1080p R
;
; B8:8300 returns the signed HStart correction in R6:R7. Stage B calls the bank-8 selector 025E. It normalizes the
; different native A8E6 port baselines so HDMI and USB-C produce identical
; final HStart values for the same mode/timing:
;   WQHD Auto=+320, L=0, R=+640 from USB-C baseline;
;   1080p Auto=+240, L=0, R=+480 from USB-C baseline.
; HDMI uses its modeled W/8 native displacement and corresponding corrections.
; The 1080p baseline remains uncalibrated.
;
; DDE0/DDE1 persist for post-menu restoration and output-window detection.
; IRAM marker 0x45 is consumed by this helper.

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

    ; Accept only the marker values emitted by Stage A.
    MOV A,0x45
    JZ NO_CROP_NEAR
    CJNE A,#0x0F,MARKER_BELOW_15
    SJMP NO_CROP_NEAR
MARKER_BELOW_15:
    JNC NO_CROP_NEAR
    CJNE A,#0x0B,MARKER_NOT_11
    SJMP NO_CROP_NEAR
MARKER_NOT_11:
    CJNE A,#0x0C,MARKER_VALID
    SJMP NO_CROP_NEAR

MARKER_VALID:
    ; Refresh DCF5 width shadow after Stage A changed DA15/DA16.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    MOV R6,A
    INC DPTR
    MOVX A,@DPTR
    MOV R7,A
    LCALL 0xE94E

    ; Shared bank-8 lookup returns the signed 16-bit correction in R6:R7.
    MOV DPTR,#0x8300
    LCALL 0x0228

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

NO_CROP_NEAR:
    LJMP NO_CROP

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
