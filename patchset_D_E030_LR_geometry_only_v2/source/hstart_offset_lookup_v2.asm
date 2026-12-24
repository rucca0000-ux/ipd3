; D board HStart offset lookup, B8:8300.
; Called from B5:FEF4 through common banked-call dispatcher 0228.
; Input: IRAM[0x45] Stage-A marker.
; Output: signed 16-bit HStart correction in R6:R7.
; Only ACC is used as scratch; R0-R5/B and all XDATA are untouched.
;
; Marker map:
;   1 USB-C WQHD Auto +320       2 HDMI WQHD Auto 0
;   3 HDMI WQHD L -320           4 HDMI WQHD R +320
;   5 USB-C 1080p Auto +240      6 HDMI 1080p Auto 0
;   7 HDMI 1080p L -240          8 HDMI 1080p R +240
;   9 USB-C WQHD L 0            10 USB-C WQHD R +640
;  13 USB-C 1080p L 0           14 USB-C 1080p R +480
; Unknown markers return zero; Stage B validates the accepted range first.

HSTART_OFFSET_LOOKUP:
    MOV A,0x45
    CJNE A,#0x01,OFFSET_2
    MOV R6,#0x01
    MOV R7,#0x40
    RET
OFFSET_2:
    CJNE A,#0x02,OFFSET_3
    SJMP ZERO_OFFSET
OFFSET_3:
    CJNE A,#0x03,OFFSET_4
    MOV R6,#0xFE
    MOV R7,#0xC0
    RET
OFFSET_4:
    CJNE A,#0x04,OFFSET_5
    MOV R6,#0x01
    MOV R7,#0x40
    RET
OFFSET_5:
    CJNE A,#0x05,OFFSET_6
    MOV R6,#0x00
    MOV R7,#0xF0
    RET
OFFSET_6:
    CJNE A,#0x06,OFFSET_7
    SJMP ZERO_OFFSET
OFFSET_7:
    CJNE A,#0x07,OFFSET_8
    MOV R6,#0xFF
    MOV R7,#0x10
    RET
OFFSET_8:
    CJNE A,#0x08,OFFSET_9
    MOV R6,#0x00
    MOV R7,#0xF0
    RET
OFFSET_9:
    CJNE A,#0x09,OFFSET_10
    SJMP ZERO_OFFSET
OFFSET_10:
    CJNE A,#0x0A,OFFSET_13
    MOV R6,#0x02
    MOV R7,#0x80
    RET
OFFSET_13:
    CJNE A,#0x0D,OFFSET_14
    SJMP ZERO_OFFSET
OFFSET_14:
    CJNE A,#0x0E,ZERO_OFFSET
    MOV R6,#0x01
    MOV R7,#0xE0
    RET

ZERO_OFFSET:
    CLR A
    MOV R6,A
    MOV R7,A
    RET
