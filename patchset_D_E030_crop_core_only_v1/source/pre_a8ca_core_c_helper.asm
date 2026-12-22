; D-board core-only Stage A, B8:8000.
; Supports 16:9 C only for 2560x1440 and 1920x1080 on USB-C/HDMI.
; This C-only implementation activates in OSD Auto (D9D4[2:0] = 1).
; No L/R, OSD reapply, text lookup, output-window or vertical changes.
; Marker 0x45: 1=WQHD USB-C C, 2=WQHD HDMI C,
;             5=1080p USB-C C, 6=1080p HDMI C.
;
; The existing B3:FFDD wrapper preserves ACC/PSW/R0/DPTR. This helper
; additionally preserves R7 around the native active-input getter.
; All other R registers and B are untouched.

PRE_A8CA_CORE_C_ENTRY:
    MOV 0x45,#0x00

    ; Only Auto (D9D4[2:0] = 1) is active. Other modes pass through.
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x01,CORE_C_EXIT

    ; Resolve the actual active connector: R7=3 USB-C, R7=4 HDMI.
    MOV A,R7
    PUSH ACC
    LCALL 0x0312
    MOV A,R7
    CJNE A,#0x03,CORE_C_CHECK_HDMI
    MOV 0x45,#0x01
    SJMP CORE_C_PORT_DONE
CORE_C_CHECK_HDMI:
    CJNE A,#0x04,CORE_C_BAD_PORT
    MOV 0x45,#0x02
    SJMP CORE_C_PORT_DONE
CORE_C_BAD_PORT:
    MOV 0x45,#0x00
CORE_C_PORT_DONE:
    POP ACC
    MOV R7,A
    MOV A,0x45
    JZ CORE_C_EXIT

    ; Exact 2560x1440 active geometry -> 1920x1440.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x0A,CORE_C_TRY_1080
    INC DPTR
    MOVX A,@DPTR
    JNZ CORE_C_TRY_1080
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,CORE_C_TRY_1080
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,CORE_C_TRY_1080

    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    RET

CORE_C_TRY_1080:
    ; Exact 1920x1080 active geometry -> 1440x1080.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x07,CORE_C_EXIT
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x80,CORE_C_EXIT
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x04,CORE_C_EXIT
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x38,CORE_C_EXIT

    MOV DPTR,#0xDA15
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xA0
    MOVX @DPTR,A
    MOV A,0x45
    MOV R0,#0x04
    ADD A,R0
    MOV 0x45,A
    RET

CORE_C_EXIT:
    MOV 0x45,#0x00
    RET
