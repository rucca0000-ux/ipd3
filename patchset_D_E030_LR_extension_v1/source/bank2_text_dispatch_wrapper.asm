; B2:FFA0 shared OSD label descriptor wrapper.
; Entry: DPTR points to the selected label bytes in bank8 (B8:7880..79DB).
; D8C0=08 selects code-memory mode; D8C1:C2 receives the bank8 base pointer.
; The native B2:8794 renderer is tail-entered after restoring DPTR stack state.

TEXT_LABEL_DISPATCH:
    PUSH DPL
    PUSH DPH
    MOV DPTR,#0xD8C0
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    INC DPTR
    POP ACC
    MOVX @DPTR,A
    MOV DPTR,#0x8794
    LJMP 0x8794
