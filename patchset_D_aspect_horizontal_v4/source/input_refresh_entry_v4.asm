; D-board v4.1 input-refresh entry wrapper, bank8:79DC.
; B3:FCEA is reached from the input timing reinitialization path.
; Set a one-shot flag so the helper invalidates stale crop state and treats
; the current DA15/DA16 + DA21/DA22 values as the newly detected source mode.
INPUT_REFRESH_ENTRY:
    MOV DPTR,#0xDDF8
    MOV A,#0x01
    MOVX @DPTR,A
    LJMP 0x8000
