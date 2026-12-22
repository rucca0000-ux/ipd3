; D-board aspect text wrappers, bank8:7800.
; Text ID lookup redirects enter these wrappers through bank2 dispatcher 025E.
; D8C0=08 selects code-memory mode; bank-aware reader at B8:7A00
; must be installed so the effective MOVC read executes with bank8 selected.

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
