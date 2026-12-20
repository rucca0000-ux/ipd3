; Diagnostic-only Stage A for the current D WQHD firmware.
; Bank 8:8000. It preserves the already-flashed WQHD 2560x1440 -> 1920
; horizontal crop behavior, and calls a one-shot snapshot routine first.
; The snapshot routine is at B8:8100 and uses only ACC/DPTR plus IRAM 0x4D.
; The existing FFDD wrapper restores caller PSW/context.

PRE_A8CA_WIDTH_ENTRY:
    LCALL 0x8100
    MOV 0x45,#0x00

    ; Require original source active width 0x0A00 (2560).
    MOV DPTR,#0xDA15
    MOVX A,@DPTR
    CJNE A,#0x0A,PRE_A8CA_DONE
    INC DPTR
    MOVX A,@DPTR
    JNZ PRE_A8CA_DONE

    ; Require original source active height 0x05A0 (1440).
    MOV DPTR,#0xDA21
    MOVX A,@DPTR
    CJNE A,#0x05,PRE_A8CA_DONE
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0xA0,PRE_A8CA_DONE

    ; Replace only DA15/DA16 with 1920 (0x0780), exactly as current WQHD patch.
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    MOV 0x45,#0x01

PRE_A8CA_DONE:
    RET
