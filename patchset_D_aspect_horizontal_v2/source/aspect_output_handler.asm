; D-board aspect output-window handler v2
; Entry address: bank8:7700 (flash 0x87700), a verified FF code cave.
; Called by the existing bank8:7400 entry after only its first 3 bytes are
; redirected to LJMP 7700. The original 7400/743B/74E4/750E/75C7 code remains.
;
; Dispatcher adjustment required at bank8:7008:
;   original CJNE A,#01,02  -> CJNE A,#00,02
; This sends modes 1..4 to 7400 while mode 0 keeps its original baseline path.
;
; D9D4 & 7 mode mapping:
;   1 = 16:9 C (full output window; input crop is handled by bank8:8000 helper)
;   2 = 16:9 L (only use narrow right-edge output when DDE0/DDE1 crop marker is active)
;   3 = 16:9 R (full output window; input crop is handled by helper)
;   4 = 5:4 (centered 1920x1536 output window)
;
; All output modes keep VStart=0 and VHeight=0x0600 (1536).
; L output uses HStart=0x0554 (1364), HWidth=0x02AC (684), aligned to 4 pixels.
; This is the nearest 4-pixel-aligned window ending exactly at x=2048.
;
; Preserves R0-R6, B, DPTR, ACC and PSW. R7 is intentionally returned as 0.

ENTRY:
    PUSH ACC
    MOV A,R0
    PUSH ACC
    MOV A,R1
    PUSH ACC
    MOV A,R2
    PUSH ACC
    MOV A,R3
    PUSH ACC
    MOV A,R4
    PUSH ACC
    MOV A,R5
    PUSH ACC
    MOV A,R6
    PUSH ACC
    PUSH B
    PUSH DPL
    PUSH DPH
    PUSH PSW
    LCALL XWORK
    LJMP DONE

XWORK:
    MOV DPTR,#0xD9D4
    MOVX A,@DPTR
    ANL A,#0x07
    CJNE A,#0x02,MODE3

    ; Mode 2 / 16:9 L: only show the rightmost third if input crop is active.
    MOV DPTR,#0xDDE0
    MOVX A,@DPTR
    CJNE A,#0xA5,FULL
    INC DPTR
    MOVX A,@DPTR
    CJNE A,#0x5A,FULL

    MOV DPTR,#0xDA29
    MOV A,#0x05
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x54
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x02
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0xAC
    MOVX @DPTR,A
    SJMP VFULL

MODE3:
    CJNE A,#0x03,MODE4
    ; Mode 3 / 16:9 R: source crop is the right three quarters; output full.
    SJMP FULL

MODE4:
    CJNE A,#0x04,FULL
    ; Mode 4 / 5:4: 1920 pixels centered horizontally.
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x40
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x07
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x80
    MOVX @DPTR,A
    SJMP VFULL

FULL:
    ; Mode 1 / 16:9 C, or safe full-window fallback.
    MOV DPTR,#0xDA29
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x08
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A

VFULL:
    MOV DPTR,#0xDA33
    CLR A
    MOVX @DPTR,A
    INC DPTR
    MOVX @DPTR,A
    INC DPTR
    MOV A,#0x06
    MOVX @DPTR,A
    INC DPTR
    CLR A
    MOVX @DPTR,A
    RET

DONE:
    POP PSW
    POP DPH
    POP DPL
    POP B
    POP ACC
    MOV R6,A
    POP ACC
    MOV R5,A
    POP ACC
    MOV R4,A
    POP ACC
    MOV R3,A
    POP ACC
    MOV R2,A
    POP ACC
    MOV R1,A
    POP ACC
    MOV R0,A
    POP ACC
    MOV R7,#0x00
    RET
