; D-board Stage A helper, B8:8000.
; Called from the B3:FFDD wrapper through the native common 0x025E
; bank selector. The FFDD wrapper saves/restores caller context.
;
; This helper intentionally uses only ACC and DPTR. It must not touch
; R0-R7, B, or PSW; the selector's R0/ACC side effects are handled by FFDD.
;
; First target only: exact 2560x1440 -> 1920x1440 horizontal input crop.
; Internal RAM 0x45 is the one-shot marker consumed by the B5:FEF4 post-A8E6 wrapper.
; It is below the reset SP=0x53 and is cleared by the reset-time IRAM sweep.
; No vertical dimensions or EDID data are changed.

PRE_A8CA_WIDTH_ENTRY:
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

    ; Replace only DA15/DA16 with 1920 (0x0780).
    MOV DPTR,#0xDA15
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A

    ; Mark exactly this A8CA -> E030 -> A8E6 sequence for +320 HStart.
    MOV 0x45,#0x01

PRE_A8CA_DONE:
    RET
