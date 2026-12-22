; B8:7A00 bank8 code-memory byte reader.
; Entry is through common dispatcher 0x025E. The caller's effective DPTR
; is saved below the dispatcher's two-byte return trampoline and the
; LCALL return address. At helper entry SP-5 is saved DPL; SP-4 is DPH.
; R0 is scratch here; the B2 wrapper restores the caller's original R0.

BANK8_TEXT_BYTE:
    MOV A,0x81
    DEC A
    DEC A
    DEC A
    DEC A
    DEC A
    MOV R0,A
    MOV A,@R0
    MOV DPL,A
    INC R0
    MOV A,@R0
    MOV DPH,A
    CLR A
    MOVC A,@A+DPTR
    RET
