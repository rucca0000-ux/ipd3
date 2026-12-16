; D-board v4.1 input-refresh entry wrapper, bank8:79DC.
; B3:FCEA is reached from the input timing reinitialization path.
; Invalidate the previous crop marker before the helper evaluates the
; current DA15/DA16 and DA21/DA22 values as the newly detected source mode.
INPUT_REFRESH_ENTRY:
    MOV DPTR,#0xDDE0
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    LJMP 0x8000
