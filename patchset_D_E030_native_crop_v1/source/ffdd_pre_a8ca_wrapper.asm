; D-board Stage A wrapper, B3:FFDD.
; Replaces B3:E043's LCALL A8CA with LCALL FFDD.
; Calls the B8:8000 width mutator through common selector 0x025E,
; restores the original direct-call context, then jumps directly to
; same-bank B3:A8CA. The original E030 return frame is never replaced.
;
; Save ACC, PSW, R0, DPL and DPH. The common selector/restore trampoline
; uses ACC/R0 and DPTR; restoring DPTR is deliberately included so A8CA
; sees the same incoming context as the original direct LCALL.

FFDD_PRE_A8CA_WRAPPER:
    PUSH ACC
    PUSH PSW
    MOV A,R0
    PUSH ACC
    PUSH DPL
    PUSH DPH

    MOV DPTR,#0x8000
    LCALL 0x025E

    POP DPH
    POP DPL
    POP ACC
    POP PSW
    MOV R0,A
    POP ACC
    LJMP 0xA8CA
