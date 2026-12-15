; D-board aspect text wrappers v3, bank8:7800, 100 bytes.
; D8C0 is the far-code bank byte, D8C1:D8C2 the 16-bit address.
; The 12-language string data is stored in bank8:7880..79DB.
; Tail-call bank2:8794 through bank2 dispatcher 01F2.

TEXT_4_3:
    MOV DPTR,#0xD8C0
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x78
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    MOV DPTR,#0x8794
    LJMP 0x01F2

TEXT_16_9_C:
    MOV DPTR,#0xD8C0
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x78
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xB0
    MOVX @DPTR,A
    MOV DPTR,#0x8794
    LJMP 0x01F2

TEXT_16_9_L:
    MOV DPTR,#0xD8C0
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x79
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x04
    MOVX @DPTR,A
    MOV DPTR,#0x8794
    LJMP 0x01F2

TEXT_16_9_R:
    MOV DPTR,#0xD8C0
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x79
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x58
    MOVX @DPTR,A
    MOV DPTR,#0x8794
    LJMP 0x01F2

TEXT_5_4:
    MOV DPTR,#0xD8C0
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x79
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xAC
    MOVX @DPTR,A
    MOV DPTR,#0x8794
    LJMP 0x01F2
