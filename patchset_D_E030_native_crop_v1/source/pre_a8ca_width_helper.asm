; Stage-A helper called immediately before native A8CA.
; Exact-mode horizontal crop only:
;   2560x1440 -> 1920x1440, centered crop 320 px per side (marker 1)
;   1920x1080 -> 1440x1080, centered crop 240 px per side (marker 2)
;   1920x1200 -> 1600x1200, centered crop 160 px per side (marker 3)
; Other timings are left untouched.
; Internal RAM 0x45 is reset-cleared and below SP=0x53.

PRE_A8CA_WIDTH_HELPER:
    MOV 0x45,#0x00

    ; 2560x1440
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x0A,CHECK_1920
    INC DPTR
    MOVX A,@DPTR
    JNZ CHECK_1920
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,CHECK_1920
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,CHECK_1920
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    MOV 0x45,#0x01
    RET

CHECK_1920:
    ; Both 1920x1080 and 1920x1200 share input width 0x0780.
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x07,DONE
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x80,DONE
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x04,DONE
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x38,CHECK_1200

    ; 1920x1080 -> 1440x1080
    MOV DPTR,#0xDA15
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xA0
    MOVX @DPTR,A
    MOV 0x45,#0x02
    RET

CHECK_1200:
    CJNE A,#0xB0,DONE

    ; 1920x1200 -> 1600x1200
    MOV DPTR,#0xDA15
    MOV A,#0x06
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x40
    MOVX @DPTR,A
    MOV 0x45,#0x03

DONE:
    RET
