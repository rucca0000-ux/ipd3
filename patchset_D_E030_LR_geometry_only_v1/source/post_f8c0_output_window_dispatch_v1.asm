; B3:FEF8. Called after the native B8:7400 output handler.
; LCALL 025E invokes B8:7700; AJMP continues at B3:FFFD.
POST_F8C0_OUTPUT_WINDOW_DISPATCH:
    MOV DPTR,#0x7700
    LCALL 0x025E
    AJMP 0xFFFD
