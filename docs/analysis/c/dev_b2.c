// @@ dev_b2 2838 callers: 29fb 

void FUN_CODE_2838(byte param_1,byte *param_2,char *param_3,byte param_4,char param_5,byte param_6,
                  char param_7,char param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char in_PSW;
  char cVar5;
  
  bVar3 = param_1;
  do {
    param_4 = param_4 - 1;
    bVar1 = DAT_INTMEM_42 - (in_PSW >> 7);
    param_1 = (bVar3 | param_4) + bVar1 | param_1;
    bVar3 = DAT_INTMEM_38 - ((CARRY1(bVar3 | param_4,bVar1) << 7) >> 7);
    bVar1 = DAT_SFR_ff;
    DAT_SFR_ff = bVar1 | 0x1a;
    bVar1 = param_1 + bVar3 | param_4;
    bVar3 = DAT_INTMEM_42 - ((CARRY1(param_1,bVar3) << 7) >> 7);
    bVar2 = bVar1 + bVar3;
    bVar3 = *param_3 - ((CARRY1(bVar1,bVar3) << 7) >> 7);
    bVar1 = bVar2 + bVar3;
    bVar3 = (char)param_3 - ((CARRY1(bVar2,bVar3) << 7) >> 7);
    bVar2 = bVar1 + bVar3;
    bVar3 = 0x35 - ((CARRY1(bVar1,bVar3) << 7) >> 7);
    cVar5 = CARRY1(bVar2,bVar3) << 7;
    bVar3 = bVar2 + bVar3;
    if (cVar5 < '\0') {
      bVar1 = func_0x2b72(param_8);
      param_8 = param_8 + -1;
      bVar3 = param_7 - (cVar5 >> 7);
      bVar2 = bVar1 + bVar3;
      DAT_INTMEM_3b = DAT_INTMEM_3b | bVar2;
      bVar3 = DAT_INTMEM_42 - ((CARRY1(bVar1,bVar3) << 7) >> 7);
      param_1 = bVar2 + bVar3;
      bVar3 = param_5 - ((CARRY1(bVar2,bVar3) << 7) >> 7);
      cVar5 = CARRY1(param_1,bVar3) << 7;
      param_1 = param_1 + bVar3;
      bVar3 = param_1;
    }
    else {
      bVar1 = *param_3 - (cVar5 >> 7);
      bVar2 = bVar3 + bVar1 | bVar2;
      bVar3 = (char)param_3 - ((CARRY1(bVar3,bVar1) << 7) >> 7);
      bVar1 = bVar2 + bVar3;
      DAT_INTMEM_3d = DAT_INTMEM_3d | bVar1;
      bVar3 = (char)param_3 - ((CARRY1(bVar2,bVar3) << 7) >> 7);
      param_1 = bVar1 + bVar3;
      bVar1 = 0x35 - ((CARRY1(bVar1,bVar3) << 7) >> 7);
      cVar5 = CARRY1(param_1,bVar1) << 7;
      bVar3 = param_1 + bVar1;
      if (!CARRY1(param_1,bVar1)) {
        bVar1 = *param_3 - (cVar5 >> 7);
        param_1 = bVar3 + bVar1 | param_1;
        bVar3 = (char)param_3 - ((CARRY1(bVar3,bVar1) << 7) >> 7);
        bVar2 = param_1 + bVar3;
        DAT_INTMEM_3d = DAT_INTMEM_3d | bVar2;
        DAT_INTMEM_3b = DAT_INTMEM_3b | 0x46;
        bVar1 = (char)param_3 -
                ((CARRY1((byte)(param_3 + (bVar2 - ((CARRY1(param_1,bVar3) << 7) >> 7))),
                         (byte)param_3) << 7) >> 7);
        bVar4 = ((byte)(param_3 + (char)(param_3 + (bVar2 - ((CARRY1(param_1,bVar3) << 7) >> 7)))) |
                *param_2) + bVar1;
        bVar3 = (char)param_2 -
                ((CARRY1((byte)(param_3 +
                               (char)(param_3 + (bVar2 - ((CARRY1(param_1,bVar3) << 7) >> 7)))) |
                         *param_2,bVar1) << 7) >> 7);
        bVar2 = bVar4 + bVar3;
        bVar1 = param_7 - ((CARRY1(bVar4,bVar3) << 7) >> 7);
        bVar3 = *param_2;
        *param_3 = 'o';
        FUN_CODE_2b62(0x6a,(byte)(param_3 +
                                 ((bVar2 + bVar1 | bVar3) - ((CARRY1(bVar2,bVar1) << 7) >> 7))) &
                           param_6 ^ param_4 ^
                           (byte)(param_3 +
                                 ((bVar2 + bVar1 | bVar3) - ((CARRY1(bVar2,bVar1) << 7) >> 7))));
        return;
      }
    }
    param_8 = param_8 + -1;
    DAT_INTMEM_48 = DAT_INTMEM_48 | bVar3;
    bVar1 = DAT_INTMEM_38 - (cVar5 >> 7);
    bVar2 = (bVar3 | *param_2) + bVar1;
    cVar5 = DAT_SFR_ff;
    bVar1 = cVar5 - ((CARRY1(bVar3 | *param_2,bVar1) << 7) >> 7);
    bVar3 = bVar2 + bVar1;
    param_7 = param_7 + -1;
    bVar1 = (char)param_3 - ((CARRY1(bVar2,bVar1) << 7) >> 7);
    in_PSW = CARRY1(bVar3,bVar1) << 7;
    bVar3 = bVar3 + bVar1;
  } while( true );
}


// @@ dev_b2 2939 callers: 29fb 

/* WARNING: Instruction at (CODE,0x293b) overlaps instruction at (CODE,0x293a)
    */

byte * FUN_CODE_2939(byte param_1,byte *param_2,byte *param_3,char param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  param_1 = param_1 & param_5;
  DAT_INTMEM_38 = DAT_INTMEM_38 | param_1;
  bVar1 = (char)param_3 - (in_PSW >> 7);
  bVar1 = (byte)(param_2 +
                (char)(param_3 +
                      ((param_1 + bVar1 | *param_2) - ((CARRY1(param_1,bVar1) << 7) >> 7)))) |
          (byte)param_3 | (byte)param_2 | *param_2;
  DAT_INTMEM_47 = 0xff;
  bVar2 = bVar1 + *param_2;
  bVar1 = param_4 - ((CARRY1(bVar1,*param_2) << 7) >> 7);
  bVar3 = bVar2 + bVar1 | *param_3;
  bVar1 = *param_3 - ((CARRY1(bVar2,bVar1) << 7) >> 7);
  return param_3 + ((bVar3 + bVar1 | (byte)param_3 | (byte)param_2 | *param_2) -
                   ((CARRY1(bVar3,bVar1) << 7) >> 7));
}


// @@ dev_b2 29fb callers: 
// decompile failed
// @@ dev_b2 2b62 callers: 2838 

/* WARNING: Instruction at (CODE,0x2bde) overlaps instruction at (CODE,0x2bdd)
    */

void FUN_CODE_2b62(byte param_1,byte *param_2,byte *param_3,byte param_4,char param_5)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char in_PSW;
  
  bVar5 = (char)param_3 - (in_PSW >> 7);
  bVar3 = (param_1 | (byte)param_2) + bVar5 | *param_2;
  bVar5 = DAT_INTMEM_47 - ((CARRY1(param_1 | (byte)param_2,bVar5) << 7) >> 7);
  bVar4 = bVar3 + bVar5 | (byte)param_2;
  bVar5 = (char)param_3 - ((CARRY1(bVar3,bVar5) << 7) >> 7);
  bVar5 = (bVar4 + bVar5 | *param_2) + (DAT_INTMEM_47 - ((CARRY1(bVar4,bVar5) << 7) >> 7)) |
          (byte)param_2;
  bVar4 = bVar5 + 0x43;
  DAT_INTMEM_48 = DAT_INTMEM_48 | bVar4;
  bVar4 = bVar4 | *param_2;
  bVar5 = DAT_INTMEM_47 - (((0xbc < bVar5) << 7) >> 7);
  DAT_INTMEM_42 = DAT_INTMEM_42 | 0x48;
  bVar3 = DAT_SFR_ff;
  DAT_SFR_ff = bVar3 | 0x5e;
  bVar5 = ((bVar4 + bVar5 | (byte)param_2 | *param_2) +
           (DAT_INTMEM_47 - ((CARRY1(bVar4,bVar5) << 7) >> 7)) | (byte)param_2) ^ param_4;
  DAT_SFR_9d = param_3;
  uVar2 = IE0;
  bVar3 = bVar5 + 0x7a;
  bVar5 = 0x7a - (((0x85 < bVar5) << 7) >> 7);
  bVar4 = bVar3 + bVar5;
  bVar5 = DAT_INTMEM_46 - ((CARRY1(bVar3,bVar5) << 7) >> 7);
  bVar6 = bVar4 + bVar5 | 0x42;
  bVar5 = (char)param_3 - ((CARRY1(bVar4,bVar5) << 7) >> 7);
  bVar3 = bVar6 + bVar5 | *param_3 | *param_3;
  if (CARRY1(bVar6,bVar5)) {
    uVar2 = INT1;
    if (bVar3 == 0xff) {
      param_4 = param_4 - 1;
      DAT_INTMEM_5f = DAT_INTMEM_5f | 0x5a;
    }
  }
  else {
    bVar5 = param_5 - ((CARRY1(bVar6,bVar5) << 7) >> 7);
    bVar5 = (((bVar3 < bVar5) << 7) >> 7) - bVar5;
    do {
      bVar1 = bVar5 == bVar3;
      bVar3 = 0;
      bVar5 = 0;
    } while (bVar1);
  }
  uVar2 = DAT_SFR_ff;
  DAT_INTMEM_6f = DAT_INTMEM_6f ^ 0x71;
  DAT_SFR_ff = DAT_INTMEM_a8;
  DAT_INTMEM_a8 = DAT_INTMEM_a8 + -1;
  FUN_CODE_ff21(FUN_CODE_fb15,param_4,0x7c,0xa0,0x7c);
  return;
}


// @@ dev_b2 3026 callers: 3701 

void FUN_CODE_3026(char param_1,short param_2,byte param_3,undefined1 param_4,char param_5)

{
  short sVar1;
  
  sVar1 = (ushort)(byte)(param_1 + param_5) * (ushort)param_3;
  *(char *)(param_2 + 1) = (char)sVar1;
  FUN_CODE_37ff((char)((ushort)sVar1 >> 8),0xfb,0x6c,param_1 + param_5,param_4);
  if (_6_5 == '\x01') {
    FUN_CODE_3200();
    return;
  }
  nop();
  FUN_CODE_3200();
  return;
}


// @@ dev_b2 307a callers: 3372 

void FUN_CODE_307a(char param_1,short param_2,byte param_3,byte *param_4,undefined1 param_5,
                  byte param_6,char param_7)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  
  cVar1 = DAT_SFR_ff;
  bVar2 = param_1 + (cVar1 - (in_PSW >> 7));
  if (_6_5 != '\x01') {
    nop();
    FUN_CODE_3200();
    return;
  }
  DAT_INTMEM_40 = DAT_INTMEM_40 | 0x43;
  *(char *)(param_2 + 1) = (char)((ushort)param_6 * (ushort)param_3);
  FUN_CODE_37ff((char)((ushort)param_6 * (ushort)param_3 >> 8),bVar2 | *param_4,param_5,param_7 + -1
                ,bVar2);
  if (_6_5 == '\x01') {
    FUN_CODE_3200();
    return;
  }
  nop();
  FUN_CODE_3200();
  return;
}


// @@ dev_b2 3200 callers: 3026 307a 

void FUN_CODE_3200(byte param_1,byte *param_2,char *param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  bVar1 = *param_3 - (in_PSW >> 7);
  cVar2 = param_1 + bVar1;
  DAT_INTMEM_40 = DAT_INTMEM_40 | 0x43;
  FUN_CODE_3701(((byte)(param_2 + (cVar2 - ((CARRY1(param_1,bVar1) << 7) >> 7))) | *param_2) ^
                param_4 - 1U,cVar2,param_2 + (cVar2 - ((CARRY1(param_1,bVar1) << 7) >> 7)));
  return;
}


// @@ dev_b2 3372 callers: 

void FUN_CODE_3372(byte param_1,short param_2,byte param_3,byte *param_4,byte *param_5,char param_6,
                  byte param_7,byte param_8,char param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = DAT_INTMEM_48 - ((CARRY1(param_1,param_8) << 7) >> 7);
  bVar2 = param_1 + param_8 + bVar1 | (byte)param_5 | *param_4;
  bVar1 = DAT_INTMEM_4f - ((CARRY1(param_1 + param_8,bVar1) << 7) >> 7);
  bVar3 = bVar2 + bVar1;
  bVar1 = param_9 - ((CARRY1(bVar2,bVar1) << 7) >> 7);
  bVar2 = bVar3 + bVar1;
  DAT_INTMEM_42 = DAT_INTMEM_42 | 0x39;
  if (bVar2 != 0) {
    nop();
    bVar2 = *(byte *)((ushort)bVar2 + 0x3383) ^ bVar2;
    *param_5 = 0x77;
    FUN_CODE_307a(0x7b,bVar2,0x86,bVar2);
    return;
  }
  bVar1 = -((CARRY1(bVar3,bVar1) << 7) >> 7);
  bVar2 = ((*param_5 | 0x39) + bVar1 | (byte)param_4) +
          (DAT_INTMEM_47 - ((CARRY1(*param_5 | 0x39,bVar1) << 7) >> 7)) | 0x39 | (byte)param_4 |
          (byte)param_4;
  bVar1 = DAT_SFR_ff;
  DAT_SFR_ff = bVar1 | 100;
  *param_5 = 0x72;
  if (_6_5 != '\x01') {
    nop();
    FUN_CODE_3200(bVar2);
    return;
  }
  DAT_INTMEM_40 = DAT_INTMEM_40 | 0x43;
  *(char *)(param_2 + 1) = (char)((ushort)param_7 * (ushort)param_3);
  FUN_CODE_37ff((char)((ushort)param_7 * (ushort)param_3 >> 8),bVar2 | bINTMEM82,param_6 + -1,0x76,
                bVar2);
  if (_6_5 == '\x01') {
    FUN_CODE_3200();
    return;
  }
  nop();
  FUN_CODE_3200();
  return;
}


// @@ dev_b2 3477 callers: 

void FUN_CODE_3477(byte param_1,short param_2,byte param_3,byte *param_4,byte *param_5,byte param_6,
                  byte param_7,byte param_8,byte param_9,byte param_10)

{
  bool bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char in_PSW;
  
  DAT_INTMEM_3d = DAT_INTMEM_3d | param_1;
  pbVar3 = param_5 + (param_1 - (in_PSW >> 7));
  pbVar4 = pbVar3 + param_8;
  DAT_INTMEM_4a = DAT_INTMEM_4a | 0x46;
  bVar7 = DAT_INTMEM_47 - ((CARRY1((byte)pbVar3,param_8) << 7) >> 7);
  pbVar3 = pbVar4 + bVar7;
  bVar6 = *param_5 - ((CARRY1((byte)pbVar4,bVar7) << 7) >> 7);
  bVar7 = DAT_INTMEM_42 - ((CARRY1((byte)pbVar3,bVar6) << 7) >> 7);
  bVar5 = (byte)(pbVar3 + bVar6 + bVar7) | *param_5;
  bVar7 = param_9 - ((CARRY1((byte)(pbVar3 + bVar6),bVar7) << 7) >> 7);
  bVar6 = bVar5 + bVar7;
  DAT_INTMEM_42 = DAT_INTMEM_42 | 0x39;
  if (bVar6 == 0) {
    bVar7 = (char)param_5 - ((CARRY1(bVar5,bVar7) << 7) >> 7);
    bVar6 = (char)param_5 - ((CARRY1(bVar7,(byte)param_4) << 7) >> 7);
    bVar1 = CARRY1((byte)(param_4 + bVar7) | param_6,bVar6);
    bVar7 = ((byte)(param_4 + bVar7) | param_6) + bVar6 | *param_4;
    if (_6_5 == '\x01') {
      bVar6 = bVar7 | (byte)param_4 | (byte)param_5 | *param_4;
      bVar7 = bVar6 + param_9;
      bVar6 = (char)param_5 - ((CARRY1(bVar6,param_9) << 7) >> 7);
      bVar1 = CARRY1(bVar7,bVar6);
      bVar7 = bVar7 + bVar6;
    }
    else {
      nop();
    }
    bVar6 = *param_5 - ((bVar1 << 7) >> 7);
    cVar2 = bVar7 + bVar6;
    DAT_INTMEM_40 = DAT_INTMEM_40 | 0x43;
    FUN_CODE_3701(((byte)(param_4 + (cVar2 - ((CARRY1(bVar7,bVar6) << 7) >> 7))) | *param_4) ^
                  param_8 - 1,cVar2,param_4 + (cVar2 - ((CARRY1(bVar7,bVar6) << 7) >> 7)));
    return;
  }
  bVar6 = bVar6 ^ param_10;
  if (_6_5 != '\x01') {
    nop();
    FUN_CODE_3200(bVar6);
    return;
  }
  DAT_INTMEM_40 = DAT_INTMEM_40 | 0x43;
  *(char *)(param_2 + 1) = (char)((ushort)param_7 * (ushort)param_3);
  FUN_CODE_37ff((char)((ushort)param_7 * (ushort)param_3 >> 8),bVar6 | *param_4,param_6,param_8 - 1,
                bVar6);
  if (_6_5 == '\x01') {
    FUN_CODE_3200();
    return;
  }
  nop();
  FUN_CODE_3200();
  return;
}


// @@ dev_b2 3701 callers: 3372 

void FUN_CODE_3701(char param_1,char param_2,char param_3)

{
  FUN_CODE_3026(param_1 + param_2,param_3 + -1);
  return;
}


// @@ dev_b2 37ff callers: 3026 

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_37ff(byte param_1,byte *param_2,char *param_3,byte param_4,byte param_5,char param_6,
                  byte param_7)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char in_PSW;
  
  bVar2 = (char)param_2 - (in_PSW >> 7);
  bVar4 = param_1 + bVar2;
  BANK0_R1 = BANK0_R1 | 0x38;
  bVar2 = (char)param_3 - ((CARRY1(param_1,bVar2) << 7) >> 7);
  bVar1 = CARRY1(bVar4,bVar2);
  bVar4 = bVar4 + bVar2;
  while( true ) {
    bVar2 = *param_3 - ((bVar1 << 7) >> 7);
    bVar6 = bVar4 + bVar2;
    if (!CARRY1(bVar4,bVar2)) break;
    DAT_INTMEM_37 = DAT_INTMEM_37 | bVar6;
    bVar2 = (char)param_3 - ((CARRY1(bVar4,bVar2) << 7) >> 7);
    bVar4 = (bVar6 | *param_2) + bVar2;
    bVar2 = (char)param_3 - ((CARRY1(bVar6 | *param_2,bVar2) << 7) >> 7);
    bVar1 = CARRY1(bVar4,bVar2);
    bVar4 = bVar4 + bVar2;
    while( true ) {
      bVar2 = (bVar6 - 1) - ((bVar1 << 7) >> 7);
      bVar5 = bVar4 + bVar2;
      if (!CARRY1(bVar4,bVar2)) break;
      bVar6 = bVar5 + param_5 | param_7;
      DAT_INTMEM_37 = DAT_INTMEM_37 | bVar6;
      bVar2 = (char)param_3 - ((CARRY1(bVar5,param_5) << 7) >> 7);
      bVar4 = (bVar6 | *param_2) + bVar2;
      bVar2 = (char)param_3 - ((CARRY1(bVar6 | *param_2,bVar2) << 7) >> 7);
      bVar1 = CARRY1(bVar4,bVar2);
      bVar4 = bVar4 + bVar2;
    }
    DAT_INTMEM_43 = DAT_INTMEM_43 | bVar5;
    bVar6 = bVar5 | param_4 | param_5;
    bVar2 = DAT_INTMEM_42 - ((CARRY1(bVar4,bVar2) << 7) >> 7);
    bVar5 = bVar6 + bVar2;
    bVar2 = param_6 - ((CARRY1(bVar6,bVar2) << 7) >> 7);
    bVar4 = bVar5 + bVar2;
    cVar3 = DAT_SFR_ff;
    bVar2 = cVar3 - ((CARRY1(bVar5,bVar2) << 7) >> 7);
    bVar1 = CARRY1(bVar4,bVar2);
    bVar4 = bVar4 + bVar2;
  }
  DAT_INTMEM_35 = DAT_INTMEM_35 | bVar6;
  DAT_INTMEM_42 = DAT_INTMEM_42 | 0x39;
  DAT_INTMEM_78 = 0x77;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// @@ dev_b2 5b30 callers: a875 d24d c7c5 

byte FUN_CODE_5b30(char param_1)

{
  DAT_EXTMEM_da51 = DAT_EXTMEM_da51 & 0xf | param_1 << 6 | DAT_EXTMEM_0b03 & 0x30;
  return DAT_EXTMEM_0b03 & 0xc;
}


// @@ dev_b2 5b6b callers: 

void FUN_CODE_5b6b(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,4,DAT_EXTMEM_d87e,DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
}


// @@ dev_b2 5be2 callers: 

undefined1 FUN_CODE_5be2(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b2 5be3 callers: 

undefined1 FUN_CODE_5be3(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b2 5be5 callers: 

undefined1 FUN_CODE_5be5(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b2 5be8 callers: b94a 964d 

undefined1 FUN_CODE_5be8(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b2 5bf4 callers: bb26 9258 a057 a34a 

undefined1 FUN_CODE_5bf4(void)

{
  DAT_EXTMEM_da5b = DAT_EXTMEM_da59;
  DAT_EXTMEM_da5c = DAT_EXTMEM_da5a;
  DAT_EXTMEM_da5d = DAT_EXTMEM_da59;
  DAT_EXTMEM_da5e = DAT_EXTMEM_da5a;
  return DAT_EXTMEM_da5a;
}


// @@ dev_b2 5c10 callers: c4c6 

undefined1 FUN_CODE_5c10(void)

{
  return DAT_EXTMEM_da5a;
}


// @@ dev_b2 5c18 callers: 9258 a057 a34a 

void FUN_CODE_5c18(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xbf;
  DAT_EXTMEM_0b51 = DAT_EXTMEM_da51 & 3 | DAT_EXTMEM_0b51 & 0xfc;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5c23 callers: b94a 

void FUN_CODE_5c23(byte *param_1)

{
  DAT_EXTMEM_0b51 = DAT_EXTMEM_da51 & 3 | *param_1 & 0xfc;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5c2d callers: dd90 

void FUN_CODE_5c2d(byte param_1,byte param_2)

{
  DAT_EXTMEM_0b51 = param_1 | param_2;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5c36 callers: c024 

void FUN_CODE_5c36(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5c37 callers: c024 

void FUN_CODE_5c37(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5c3a callers: de51 b94a 964d cd57 

void FUN_CODE_5c3a(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5c3e callers: e831 de51 a875 9258 d24d af15 a057 c7c5 fb2c 

void FUN_CODE_5c3e(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5c45 callers: af15 ece6 

void FUN_CODE_5c45(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5c48 callers: a875 

void FUN_CODE_5c48(void)

{
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5c6c callers: bb26 a875 9258 af15 

void FUN_CODE_5c6c(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5c6f callers: a875 9258 

void FUN_CODE_5c6f(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5c70 callers: 713e bb26 be8e 9258 d24d af15 a057 a34a cc04 c4c6 c1b5 efd1 

void FUN_CODE_5c70(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5c77 callers: a875 d24d c7c5 

void FUN_CODE_5c77(void)

{
  DAT_EXTMEM_0b03 = 0x4b;
  return;
}


// @@ dev_b2 5c7a callers: a875 d24d c7c5 

void FUN_CODE_5c7a(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x40;
  *param_1 = *param_1 & 0xcf;
  *param_1 = *param_1 & 0xf3 | 8;
  *param_1 = *param_1 & 0xfc | 3;
  return;
}


// @@ dev_b2 5c89 callers: a875 eec3 d24d a34a c4c6 

void FUN_CODE_5c89(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xfc | 3;
  return;
}


// @@ dev_b2 5c8a callers: d24d a34a c4c6 c7c5 

void FUN_CODE_5c8a(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 3;
  return;
}


// @@ dev_b2 5c91 callers: e280 

void FUN_CODE_5c91(char param_1)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | param_1 << 6;
  DAT_INTMEM_2b = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_2c = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b2 5c92 callers: e280 

void FUN_CODE_5c92(char param_1)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | param_1 << 6;
  DAT_INTMEM_2b = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_2c = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b2 5ca1 callers: e280 

void FUN_CODE_5ca1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_INTMEM_2b = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_2c = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b2 5cbf callers: 

undefined1 FUN_CODE_5cbf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d881;
}


// @@ dev_b2 5ccd callers: 

undefined1 FUN_CODE_5ccd(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b2 5cd0 callers: b94a cd57 

undefined1 FUN_CODE_5cd0(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b2 5cdb callers: a875 d24d c7c5 

byte FUN_CODE_5cdb(byte param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = DAT_EXTMEM_da51;
  bVar1 = (param_1 & 3) * '\x04';
  DAT_EXTMEM_da51 = DAT_EXTMEM_da51 & 0xf3 | bVar1;
  return bVar2 & 0xf0 | bVar1 | DAT_EXTMEM_0b03 & 3;
}


// @@ dev_b2 5cf9 callers: d24d ee0b 

void FUN_CODE_5cf9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5cfc callers: a875 

void FUN_CODE_5cfc(void)

{
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5d10 callers: a875 d24d a057 c1b5 

void FUN_CODE_5d10(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  *param_1 = *param_1 & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5d13 callers: a875 d24d a057 c7c5 

void FUN_CODE_5d13(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5d14 callers: d24d a057 a34a c1b5 

void FUN_CODE_5d14(byte *param_1)

{
  *param_1 = *param_1 & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5d1b callers: 9258 af15 

byte FUN_CODE_5d1b(void)

{
  DAT_EXTMEM_1a03 = 0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x88 | 0x55;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xee | 0x11;
  DAT_EXTMEM_1a14 = 0x11;
  DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f | 0x80;
  DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xfc | 2;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x60;
  DAT_EXTMEM_1a26 = DAT_EXTMEM_1a26 & 3 | 0x60;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b2 5d4e callers: 9258 af15 

byte FUN_CODE_5d4e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x60;
  DAT_EXTMEM_1a26 = DAT_EXTMEM_1a26 & 3 | 0x60;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b2 5d5b callers: d24d a057 

byte FUN_CODE_5d5b(byte *param_1)

{
  *param_1 = *param_1 & 3 | 0x60;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b2 5d60 callers: 9258 d24d af15 a057 

byte FUN_CODE_5d60(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b2 5d68 callers: f426 f46c c33f e31d e44b eab6 aab8 

void FUN_CODE_5d68(void)

{
  EX0 = 0;
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd | 2;
  return;
}


// @@ dev_b2 5d6a callers: 713e 

void FUN_CODE_5d6a(void)

{
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd | 2;
  return;
}


// @@ dev_b2 5d6d callers: 9258 d24d af15 a34a f52b aab8 

void FUN_CODE_5d6d(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b2 5d74 callers: d24d a34a 

void FUN_CODE_5d74(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf0 | 5;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xcf | 0x30;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 2;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xfe;
  DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf0 | 0xc;
  DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x28;
  DAT_EXTMEM_1a2a = DAT_EXTMEM_1a2a & 0xf8 | 3;
  DAT_EXTMEM_1c51 = 0x50;
  DAT_EXTMEM_1c52 = 0x50;
  return;
}


// @@ dev_b2 5db1 callers: 9258 af15 

void FUN_CODE_5db1(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 3;
  DAT_EXTMEM_1c51 = 0x50;
  DAT_EXTMEM_1c52 = 0x50;
  return;
}


// @@ dev_b2 5db3 callers: 9258 d24d af15 a34a 

void FUN_CODE_5db3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c51 = 0x50;
  DAT_EXTMEM_1c52 = 0x50;
  return;
}


// @@ dev_b2 5db6 callers: 9258 

void FUN_CODE_5db6(undefined1 param_1)

{
  DAT_EXTMEM_1c51 = param_1;
  DAT_EXTMEM_1c52 = param_1;
  return;
}


// @@ dev_b2 5dbd callers: a875 d24d c7c5 

void FUN_CODE_5dbd(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0xbf | 0x40;
  *param_1 = *param_1 & 0xdf;
  *param_1 = *param_1 & 0xef | 0x10;
  return;
}


// @@ dev_b2 5dca callers: d24d a057 

void FUN_CODE_5dca(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xef | 0x10;
  return;
}


// @@ dev_b2 5dcb callers: bb26 be8e a057 a34a f52b f26b c4c6 c1b5 713e e831 9258 d24d af15 ef1e 

void FUN_CODE_5dcb(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  return;
}


// @@ dev_b2 5dd2 callers: a875 d24d c7c5 

void FUN_CODE_5dd2(void)

{
  DAT_EXTMEM_0b03 = 0xe1;
  return;
}


// @@ dev_b2 5dd5 callers: a875 d24d c7c5 

void FUN_CODE_5dd5(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  *param_1 = *param_1 & 0xcf | 0x20;
  *param_1 = *param_1 & 0xf3;
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b2 5de5 callers: de51 d24d a057 c7c5 

void FUN_CODE_5de5(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b2 5dec callers: bb26 9258 af15 

void FUN_CODE_5dec(void)

{
  DAT_EXTMEM_1c59 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c5a = DAT_EXTMEM_1c76;
  DAT_EXTMEM_1c5b = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c5c = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b2 5dfc callers: d24d a057 c1b5 

void FUN_CODE_5dfc(void)

{
  DAT_EXTMEM_1c5b = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c5c = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b2 5e10 callers: a875 d24d c7c5 

undefined1 FUN_CODE_5e10(void)

{
  DAT_EXTMEM_0b03 = 0xe4;
  return 0xc0;
}


// @@ dev_b2 5e29 callers: a875 d24d c7c5 

byte FUN_CODE_5e29(byte *param_1)

{
  return *param_1 & 0xc0;
}


// @@ dev_b2 5e31 callers: b94a 

void FUN_CODE_5e31(byte *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
}


// @@ dev_b2 5e43 callers: 

void FUN_CODE_5e43(void)

{
  return;
}


// @@ dev_b2 5e4c callers: 9258 

void FUN_CODE_5e4c(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf0;
  uEXTMEM1c63 = 0x31;
  uEXTMEM1c64 = 0x31;
  uEXTMEM1c65 = 0x31;
  uEXTMEM1c66 = 0x31;
  return;
}


// @@ dev_b2 5e52 callers: af15 

void FUN_CODE_5e52(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf0;
  uEXTMEM1c63 = 0x31;
  uEXTMEM1c64 = 0x31;
  uEXTMEM1c65 = 0x31;
  uEXTMEM1c66 = 0x31;
  return;
}


// @@ dev_b2 5e5b callers: 9258 

void FUN_CODE_5e5b(undefined1 param_1)

{
  uEXTMEM1c63 = param_1;
  uEXTMEM1c64 = param_1;
  uEXTMEM1c65 = param_1;
  uEXTMEM1c66 = param_1;
  return;
}


// @@ dev_b2 5e5e callers: af15 

void FUN_CODE_5e5e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b2 5e62 callers: d24d a057 a34a 

void FUN_CODE_5e62(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 5e69 callers: 9258 af15 

void FUN_CODE_5e69(void)

{
  DAT_EXTMEM_1c2e = DAT_EXTMEM_1c2e & 0x80 | 0x7f;
  DAT_EXTMEM_1c36 = DAT_EXTMEM_1c36 & 0x80 | 0x7f;
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  DAT_EXTMEM_1c46 = DAT_EXTMEM_1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5e7a callers: a057 

void FUN_CODE_5e7a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  DAT_EXTMEM_1c46 = DAT_EXTMEM_1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5e7b callers: d24d 

void FUN_CODE_5e7b(void)

{
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  DAT_EXTMEM_1c46 = DAT_EXTMEM_1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5e87 callers: d24d a34a 

void FUN_CODE_5e87(byte *param_1)

{
  *param_1 = *param_1 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5e8e callers: af15 

void FUN_CODE_5e8e(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 5e92 callers: bb26 a875 9258 ece6 

void FUN_CODE_5e92(void)

{
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 5e96 callers: bb26 9258 

void FUN_CODE_5e96(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17b1 = param_1;
  DAT_EXTMEM_17c1 = param_1;
  DAT_EXTMEM_17d1 = param_1;
  return;
}


// @@ dev_b2 5ea4 callers: a875 d24d c7c5 

void FUN_CODE_5ea4(byte param_1)

{
  DAT_EXTMEM_da52 =
       DAT_EXTMEM_da52 & 0xf3 | (param_1 & 1) * '\x04' | ((DAT_EXTMEM_0b06 & 0x10) >> 4) << 3;
  return;
}


// @@ dev_b2 5ed6 callers: dd90 

undefined1 FUN_CODE_5ed6(void)

{
  return *(undefined1 *)
          (CONCAT11(-0x26 - (((0xa6U < (byte)(DAT_EXTMEM_d88e * '\x02')) << 7) >> 7),
                    DAT_EXTMEM_d88e * '\x02' + 0x59) + 1);
}


// @@ dev_b2 5eda callers: c024 

undefined1 FUN_CODE_5eda(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(-0x26 - (((0xa6U < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' + 0x59
                   ) + 1);
}


// @@ dev_b2 5ee3 callers: c024 

undefined1 FUN_CODE_5ee3(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b2 5eea callers: d24d a34a 

void FUN_CODE_5eea(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xcf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 5;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xfe | 1;
  DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf0 | 1;
  DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f | 0x80;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x60;
  return;
}


// @@ dev_b2 5f19 callers: a875 d24d a34a 

void FUN_CODE_5f19(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x60;
  return;
}


// @@ dev_b2 5f1d callers: a875 

void FUN_CODE_5f1d(byte *param_1)

{
  *param_1 = *param_1 & 3 | 0x60;
  return;
}


// @@ dev_b2 5f24 callers: 9258 af15 

byte FUN_CODE_5f24(void)

{
  DAT_EXTMEM_1a03 = 0x55;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xf | 0xf0;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x88 | 0x22;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xee;
  DAT_EXTMEM_1a14 = 0xcc;
  DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5f47 callers: a875 

byte FUN_CODE_5f47(void)

{
  DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5f4d callers: 9258 d24d af15 a057 

byte FUN_CODE_5f4d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5f4e callers: a875 

byte FUN_CODE_5f4e(void)

{
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5f55 callers: cd57 

void FUN_CODE_5f55(byte param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_4 - ((CARRY1(DAT_EXTMEM_d881,param_1) << 7) >> 7);
  bVar2 = param_3 - ((CARRY1(DAT_EXTMEM_d880,bVar1) << 7) >> 7);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,2,DAT_EXTMEM_d87e + (param_2 - ((CARRY1(DAT_EXTMEM_d87f,bVar2) << 7) >> 7)),
                DAT_EXTMEM_d87f + bVar2,DAT_EXTMEM_d880 + bVar1,DAT_EXTMEM_d881 + param_1);
}


// @@ dev_b2 5f74 callers: cd57 

void thunk_FUN_CODE_1657(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 5f77 callers: 964d 

void FUN_CODE_5f77(void)

{
  return;
}


// @@ dev_b2 5f7e callers: bb26 c4c6 c1b5 

byte FUN_CODE_5f7e(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xc0 | 0x23;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  return DAT_EXTMEM_da57 & 0x30;
}


// @@ dev_b2 5f8d callers: 713e d24d 

byte FUN_CODE_5f8d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_da57 & 0x30;
}


// @@ dev_b2 5f8e callers: 713e ec13 efd1 

byte FUN_CODE_5f8e(void)

{
  return DAT_EXTMEM_da57 & 0x30;
}


// @@ dev_b2 5f95 callers: f426 f46c c33f e31d e44b aab8 

void FUN_CODE_5f95(void)

{
  EX0 = 0;
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd;
  EX0 = 1;
  return;
}


// @@ dev_b2 5f9a callers: eab6 

void FUN_CODE_5f9a(byte *param_1)

{
  *param_1 = *param_1 & 0xfd;
  EX0 = 1;
  return;
}


// @@ dev_b2 5fa1 callers: f46c f0d4 e9bc aab8 

undefined1 FUN_CODE_5fa1(void)

{
  DAT_EXTMEM_d89e = 7;
  return 0;
}


// @@ dev_b2 5fa6 callers: eab6 

undefined1 FUN_CODE_5fa6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b2 5fad callers: 9258 d24d af15 a34a 

void FUN_CODE_5fad(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xdf | 0x20;
  return;
}


// @@ dev_b2 5fb0 callers: 713e e831 a875 d24d b94a 964d f643 ef1e c7c5 

void FUN_CODE_5fb0(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  return;
}


// @@ dev_b2 5fb7 callers: d24d a057 

byte FUN_CODE_5fb7(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf | 0x50;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0x3f | 0xc0;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x8f | 0x20;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xef;
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b2 5fcf callers: d24d a057 

byte FUN_CODE_5fcf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xef;
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b2 5fd7 callers: a875 d24d a057 

byte FUN_CODE_5fd7(void)

{
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b2 5fde callers: a875 ece6 

void FUN_CODE_5fde(undefined1 param_1)

{
  DAT_EXTMEM_17a2 = param_1;
  DAT_EXTMEM_17b2 = param_1;
  DAT_EXTMEM_17c2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  return;
}


// @@ dev_b2 5fe1 callers: af15 

void FUN_CODE_5fe1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17b2 = param_1;
  DAT_EXTMEM_17c2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  return;
}


// @@ dev_b2 5fed callers: a875 eec3 d24d 

void FUN_CODE_5fed(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  return;
}


// @@ dev_b2 5ff9 callers: 68f4 964d 

void FUN_CODE_5ff9(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


// @@ dev_b2 5ffa callers: 713e 

void FUN_CODE_5ffa(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  return;
}


// @@ dev_b2 5ffc callers: 68f4 

void FUN_CODE_5ffc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b2 5ffd callers: c024 d6ba 

void FUN_CODE_5ffd(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b2 5ffe callers: 68f4 

void FUN_CODE_5ffe(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  return;
}


// @@ dev_b2 6005 callers: 9258 a34a 

void FUN_CODE_6005(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17aa = DAT_EXTMEM_17aa & 0xfe;
  return;
}


// @@ dev_b2 6009 callers: 9258 a057 a34a e31d e44b 

void FUN_CODE_6009(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  *param_1 = *param_1 & 0xfe;
  return;
}


// @@ dev_b2 6014 callers: 9258 d24d af15 a057 

void FUN_CODE_6014(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xbb | 0x44;
  return;
}


// @@ dev_b2 601d callers: c7c5 

void FUN_CODE_601d(byte *param_1)

{
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b2 6024 callers: 9258 a057 a34a 

void FUN_CODE_6024(void)

{
  DAT_EXTMEM_da59 = DAT_EXTMEM_0b53;
  DAT_EXTMEM_da5a = DAT_EXTMEM_0b54;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 6031 callers: c024 

void FUN_CODE_6031(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 6036 callers: c024 b94a 

void FUN_CODE_6036(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 603e callers: ed4c 

byte FUN_CODE_603e(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 6043 callers: d6ba 9258 a057 a34a cc04 

byte FUN_CODE_6043(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 604a callers: cd57 

undefined1 FUN_CODE_604a(void)

{
  return 0;
}


// @@ dev_b2 604d callers: 

undefined1 FUN_CODE_604d(void)

{
  return 0;
}


// @@ dev_b2 6058 callers: c024 

char FUN_CODE_6058(char param_1)

{
  return -0x26 - (((0xc4U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b2 606a callers: c024 

char FUN_CODE_606a(char param_1)

{
  return -0x26 - (((0xc4U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b2 6074 callers: af15 ece6 

void FUN_CODE_6074(undefined1 param_1)

{
  DAT_EXTMEM_17a4 = param_1;
  DAT_EXTMEM_17b4 = param_1;
  DAT_EXTMEM_17c4 = param_1;
  DAT_EXTMEM_17d4 = param_1;
  DAT_EXTMEM_17a5 = 0;
  DAT_EXTMEM_17b5 = 0;
  DAT_EXTMEM_17c5 = 0;
  DAT_EXTMEM_17d5 = 0;
  DAT_EXTMEM_17a6 = 0;
  uEXTMEM17b6 = 0;
  DAT_EXTMEM_17c6 = 0;
  return;
}


// @@ dev_b2 609c callers: d24d ee0b 

void FUN_CODE_609c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17c6 = param_1;
  return;
}


// @@ dev_b2 60a5 callers: bb26 c4c6 c1b5 

byte FUN_CODE_60a5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0;
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 60a9 callers: bb26 

byte FUN_CODE_60a9(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 60ac callers: c4c6 c1b5 

byte FUN_CODE_60ac(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 60ad callers: 713e bb26 d24d c4c6 c1b5 

byte FUN_CODE_60ad(void)

{
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 60b4 callers: d24d a34a 

byte FUN_CODE_60b4(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xcf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 5;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xfe;
  DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf0 | 8;
  return DAT_EXTMEM_1a23 & 0x3f | 0x40;
}


// @@ dev_b2 60d8 callers: 9258 af15 

byte FUN_CODE_60d8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a23 & 0x3f | 0x40;
}


// @@ dev_b2 60e2 callers: e280 

byte FUN_CODE_60e2(void)

{
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b2 60e9 callers: e280 

byte FUN_CODE_60e9(void)

{
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b2 60f1 callers: 9258 a057 a34a 

byte FUN_CODE_60f1(void)

{
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b2 60f8 callers: 

void FUN_CODE_60f8(void)

{
  FUN_CODE_170c(DAT_EXTMEM_d881,DAT_EXTMEM_d87e,0);
  return;
}


// @@ dev_b2 60fa callers: 

void FUN_CODE_60fa(void)

{
  FUN_CODE_170c(DAT_EXTMEM_d881,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b2 6107 callers: d24d a057 

byte FUN_CODE_6107(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0x3f;
  return DAT_EXTMEM_1a10 & 0x8f | 0x50;
}


// @@ dev_b2 611c callers: 9258 af15 

void FUN_CODE_611c(void)

{
  DAT_EXTMEM_1c4c = 0;
  DAT_EXTMEM_1c4d = 0xf;
  DAT_EXTMEM_1a2c = DAT_EXTMEM_1a2c & 0xe3 | 0x14;
  DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xe3 | 0x14;
  return;
}


// @@ dev_b2 612d callers: d24d a057 

void FUN_CODE_612d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xe3 | 0x14;
  return;
}


// @@ dev_b2 6131 callers: d24d a34a 

void FUN_CODE_6131(byte *param_1)

{
  *param_1 = *param_1 & 0xe3 | 0x14;
  return;
}


// @@ dev_b2 6138 callers: 713e eec3 ee0b aab8 

undefined1 FUN_CODE_6138(void)

{
  DAT_EXTMEM_d89e = 0x80;
  return 0;
}


// @@ dev_b2 613a callers: 713e 

undefined1 FUN_CODE_613a(undefined1 param_1)

{
  DAT_EXTMEM_d89e = param_1;
  return 0;
}


// @@ dev_b2 613d callers: 713e 

undefined1 FUN_CODE_613d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b2 6145 callers: 713e cea1 

void FUN_CODE_6145(void)

{
  DAT_EXTMEM_d88d = 0x7f;
  DAT_EXTMEM_d88e = 0x80;
  return;
}


// @@ dev_b2 614f callers: eec3 d24d 

void FUN_CODE_614f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  return;
}


// @@ dev_b2 6152 callers: a875 

void FUN_CODE_6152(void)

{
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  return;
}


// @@ dev_b2 6164 callers: f6a4 d6ba f426 e280 cc04 e9bc aab8 

undefined1 FUN_CODE_6164(void)

{
  return 0;
}


// @@ dev_b2 616b callers: bb26 9258 d24d af15 a34a c4c6 

byte FUN_CODE_616b(void)

{
  return DAT_EXTMEM_1c47 & 0x80 ^ 0x80;
}


// @@ dev_b2 6174 callers: bb26 9258 d24d af15 a34a c4c6 

byte FUN_CODE_6174(void)

{
  return DAT_EXTMEM_1c48 & 0x80 ^ 0x80;
}


// @@ dev_b2 617d callers: bb26 9258 d24d af15 a057 c1b5 

byte FUN_CODE_617d(void)

{
  return DAT_EXTMEM_1c49 & 0x80 ^ 0x80;
}


// @@ dev_b2 6186 callers: bb26 9258 d24d af15 a057 c1b5 

byte FUN_CODE_6186(void)

{
  return DAT_EXTMEM_1c4a & 0x80 ^ 0x80;
}


// @@ dev_b2 618f callers: d6ba 

undefined1 FUN_CODE_618f(void)

{
  DAT_EXTMEM_d885 = 0x7f;
  DAT_EXTMEM_d886 = 0xff;
  DAT_EXTMEM_d887 = 0x7f;
  return 0xff;
}


// @@ dev_b2 6192 callers: d6ba 

undefined1 FUN_CODE_6192(undefined1 *param_1)

{
  *param_1 = 0x7f;
  param_1[1] = 0xff;
  param_1[2] = 0x7f;
  return 0xff;
}


// @@ dev_b2 619a callers: d6ba 

undefined1 FUN_CODE_619a(undefined1 *param_1)

{
  *param_1 = 0x7f;
  return 0xff;
}


// @@ dev_b2 61a1 callers: d6ba 

byte FUN_CODE_61a1(undefined1 param_1,undefined1 param_2)

{
  byte in_PSW;
  
  DAT_EXTMEM_d885 = param_1;
  DAT_EXTMEM_d886 = param_2;
  return (DAT_EXTMEM_da51 >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_da51 << 7;
}


// @@ dev_b2 61a9 callers: 713e 9258 a057 a34a cc04 

byte FUN_CODE_61a9(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_da51 >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_da51 << 7;
}


// @@ dev_b2 61b0 callers: a057 

void FUN_CODE_61b0(undefined1 param_1)

{
  DAT_EXTMEM_1c5e = param_1;
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf3;
  return;
}


// @@ dev_b2 61b3 callers: a057 

void FUN_CODE_61b3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf3;
  return;
}


// @@ dev_b2 61b4 callers: d24d 

void FUN_CODE_61b4(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf3;
  return;
}


// @@ dev_b2 61bf callers: 964d 

void FUN_CODE_61bf(short param_1)

{
  FUN_CODE_1744(8,0,0,0,*(undefined1 *)(param_1 + 1));
  return;
}


// @@ dev_b2 61c0 callers: 964d 

void FUN_CODE_61c0(undefined1 *param_1)

{
  FUN_CODE_1744(8,0,0,0,*param_1);
  return;
}


// @@ dev_b2 61c2 callers: 

void FUN_CODE_61c2(undefined1 *param_1)

{
  FUN_CODE_1744(0,0,0,*param_1);
  return;
}


// @@ dev_b2 61cb callers: a875 d24d c7c5 

byte FUN_CODE_61cb(byte param_1)

{
  DAT_EXTMEM_da52 = DAT_EXTMEM_da52 & 0xfd | (param_1 & 1) * '\x02';
  return DAT_EXTMEM_0b06 & 0x20;
}


// @@ dev_b2 61e3 callers: 9258 

void FUN_CODE_61e3(void)

{
  DAT_EXTMEM_1c68 = 0xf4;
  DAT_EXTMEM_1c69 = 0xf4;
  DAT_EXTMEM_1c6a = 0xf4;
  DAT_EXTMEM_1c6b = 0xf4;
  return;
}


// @@ dev_b2 61e5 callers: 9258 

void FUN_CODE_61e5(undefined1 param_1)

{
  DAT_EXTMEM_1c68 = param_1;
  DAT_EXTMEM_1c69 = param_1;
  DAT_EXTMEM_1c6a = param_1;
  DAT_EXTMEM_1c6b = param_1;
  return;
}


// @@ dev_b2 61ec callers: a057 a34a 

void FUN_CODE_61ec(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 61f3 callers: 

void FUN_CODE_61f3(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 61f7 callers: 

void FUN_CODE_61f7(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 61f9 callers: b94a 

void FUN_CODE_61f9(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 6200 callers: a875 d24d c7c5 

void FUN_CODE_6200(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x80;
  *param_1 = *param_1 & 0xcf | 0x30;
  *param_1 = *param_1 & 0xf3 | 4;
  *param_1 = *param_1 & 0xfc;
  return;
}


// @@ dev_b2 6217 callers: bb26 af15 

byte FUN_CODE_6217(void)

{
  DAT_EXTMEM_1c4d = DAT_EXTMEM_1c4d & 0xf | 0xf0;
  return DAT_EXTMEM_0b01 & 0xbf;
}


// @@ dev_b2 621f callers: d24d c4c6 c1b5 

byte FUN_CODE_621f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0b01 & 0xbf;
}


// @@ dev_b2 6220 callers: 713e ec13 

byte FUN_CODE_6220(void)

{
  return DAT_EXTMEM_0b01 & 0xbf;
}


// @@ dev_b2 6227 callers: a875 d24d c7c5 

byte FUN_CODE_6227(byte param_1)

{
  DAT_EXTMEM_da52 = DAT_EXTMEM_da52 & 0xfe | param_1 & 1;
  return DAT_EXTMEM_0b06 & 0x40;
}


// @@ dev_b2 623d callers: a875 9258 d24d af15 a057 a34a 

byte FUN_CODE_623d(void)

{
  return DAT_EXTMEM_0b01 & 0xe7;
}


// @@ dev_b2 6244 callers: d24d a057 c1b5 

byte FUN_CODE_6244(void)

{
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0x33 | 0xc;
  return DAT_EXTMEM_1c4e & 0xf3;
}


// @@ dev_b2 625a callers: d24d a34a c4c6 

byte FUN_CODE_625a(void)

{
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xcc | 3;
  return DAT_EXTMEM_1c4e & 0xfc;
}


// @@ dev_b2 6270 callers: 

void FUN_CODE_6270(undefined1 *param_1)

{
  FUN_CODE_15cc(BANK0_R7,0,0,*param_1,param_1[1]);
  return;
}


// @@ dev_b2 6272 callers: 964d 

void FUN_CODE_6272(undefined1 *param_1)

{
  FUN_CODE_15cc(0,0,*param_1,param_1[1]);
  return;
}


// @@ dev_b2 6277 callers: b94a 

void FUN_CODE_6277(void)

{
  FUN_CODE_15cc(0,0);
  return;
}


// @@ dev_b2 627d callers: bb26 9258 a057 a34a c4c6 c1b5 

void FUN_CODE_627d(void)

{
  DAT_EXTMEM_17f8 = DAT_EXTMEM_17f8 & 0xef;
  return;
}


// @@ dev_b2 6288 callers: c024 9258 a057 a34a b94a 

byte FUN_CODE_6288(void)

{
  return DAT_EXTMEM_0b50 & 0x40 ^ 0x40;
}


// @@ dev_b2 6291 callers: a34a 

undefined1 FUN_CODE_6291(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xfc;
  return 0x31;
}


// @@ dev_b2 6295 callers: d24d 

undefined1 FUN_CODE_6295(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xfc;
  return 0x31;
}


// @@ dev_b2 629b callers: af15 

undefined1 FUN_CODE_629b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0x31;
}


// @@ dev_b2 62a2 callers: d24d a34a c4c6 

void FUN_CODE_62a2(void)

{
  DAT_EXTMEM_1c59 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c5a = DAT_EXTMEM_1c76;
  return;
}


// @@ dev_b2 62b6 callers: cc04 

byte FUN_CODE_62b6(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 62be callers: d24d 

void FUN_CODE_62be(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 62bf callers: a875 a057 ee0b c1b5 

void FUN_CODE_62bf(void)

{
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 62c9 callers: d24d 

void FUN_CODE_62c9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  return;
}


// @@ dev_b2 62ca callers: a875 eec3 a34a c4c6 

void FUN_CODE_62ca(void)

{
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  return;
}


// @@ dev_b2 62d4 callers: a875 d24d c7c5 

byte FUN_CODE_62d4(void)

{
  return DAT_EXTMEM_dcb2 ^ 1;
}


// @@ dev_b2 62de callers: bb26 9258 a057 a34a 

void FUN_CODE_62de(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_da5f = param_2;
  DAT_EXTMEM_da60 = param_1;
  return;
}


// @@ dev_b2 62e7 callers: 9258 a34a 

byte FUN_CODE_62e7(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  return DAT_EXTMEM_17f1 & 0x1f;
}


// @@ dev_b2 62e9 callers: 9258 a057 a34a 

byte FUN_CODE_62e9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_17f1 & 0x1f;
}


// @@ dev_b2 62f1 callers: a875 ee0b 

void FUN_CODE_62f1(undefined1 param_1)

{
  DAT_EXTMEM_17c2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17c3 = 0xd0;
  DAT_EXTMEM_17d3 = 0xd0;
  return;
}


// @@ dev_b2 62f4 callers: d24d 

void FUN_CODE_62f4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17c3 = 0xd0;
  DAT_EXTMEM_17d3 = 0xd0;
  return;
}


// @@ dev_b2 6304 callers: 964d 

byte FUN_CODE_6304(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b2 6310 callers: 

undefined1 FUN_CODE_6310(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b2 631d callers: f17c e31d f9f0 f3de e600 

byte FUN_CODE_631d(void)

{
  return DAT_EXTMEM_0b1a & 2 ^ 2;
}


// @@ dev_b2 6326 callers: 

void FUN_CODE_6326(void)

{
  FUN_CODE_15cc();
  FUN_CODE_15cc(0,0,0,10);
  return;
}


// @@ dev_b2 632b callers: 964d 

void FUN_CODE_632b(void)

{
  FUN_CODE_15cc(0,0,0);
  return;
}


// @@ dev_b2 632c callers: b94a 

void FUN_CODE_632c(undefined1 param_1)

{
  FUN_CODE_15cc(param_1,param_1,param_1);
  return;
}


// @@ dev_b2 6332 callers: 

void FUN_CODE_6332(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
}


// @@ dev_b2 6339 callers: 

void FUN_CODE_6339(byte *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5);
}


// @@ dev_b2 6347 callers: 9258 af15 

undefined1 FUN_CODE_6347(void)

{
  DAT_EXTMEM_1a03 = 0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x88 | 0x55;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xee;
  return 0x88;
}


// @@ dev_b2 6367 callers: b94a 

undefined1 FUN_CODE_6367(void)

{
  return 0;
}


// @@ dev_b2 636f callers: 

void thunk_FUN_CODE_1657(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 637c callers: 

char FUN_CODE_637c(void)

{
  char in_PSW;
  
  return DAT_INTMEM_2f -
         (DAT_INTMEM_31 - (((DAT_INTMEM_30 < (byte)(DAT_INTMEM_32 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b2 6385 callers: 

void thunk_FUN_CODE_1657(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 6388 callers: 

void FUN_CODE_6388(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,2);
}


// @@ dev_b2 638a callers: 

void FUN_CODE_638a(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0);
}


// @@ dev_b2 6391 callers: 

char FUN_CODE_6391(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  return param_5 - (param_1 -
                   (((param_6 <
                     (byte)(param_2 -
                           (((param_7 < (byte)(param_3 - (((param_8 < param_4) << 7) >> 7))) << 7)
                           >> 7))) << 7) >> 7));
}


// @@ dev_b2 6393 callers: 

char FUN_CODE_6393(byte param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
                  byte param_7,byte param_8)

{
  char in_PSW;
  
  return param_6 - (param_2 -
                   (((param_7 <
                     (byte)(param_3 -
                           (((param_8 <
                             (byte)(param_4 -
                                   (((param_1 < (byte)(param_5 - (in_PSW >> 7))) << 7) >> 7))) << 7)
                           >> 7))) << 7) >> 7));
}


// @@ dev_b2 639f callers: 9258 af15 

void FUN_CODE_639f(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  DAT_EXTMEM_1c5d = 0xdd;
  DAT_EXTMEM_1c5e = 0xdd;
  return;
}


// @@ dev_b2 63a5 callers: 9258 

void FUN_CODE_63a5(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  return;
}


// @@ dev_b2 63ac callers: bb26 9258 d24d af15 a34a c4c6 

byte FUN_CODE_63ac(void)

{
  return DAT_EXTMEM_1a22 & 1;
}


// @@ dev_b2 63b3 callers: bb26 9258 d24d af15 a34a c4c6 

byte FUN_CODE_63b3(void)

{
  return DAT_EXTMEM_1a22 & 2;
}


// @@ dev_b2 63ba callers: bb26 9258 d24d af15 a057 c1b5 

byte FUN_CODE_63ba(void)

{
  return DAT_EXTMEM_1a22 & 4;
}


// @@ dev_b2 63c1 callers: bb26 9258 d24d af15 a057 c1b5 

byte FUN_CODE_63c1(void)

{
  return DAT_EXTMEM_1a22 & 8;
}


// @@ dev_b2 63c8 callers: cd57 

void FUN_CODE_63c8(byte param_1)

{
  DAT_EXTMEM_b545 = DAT_EXTMEM_b545 & 0xf0 | param_1;
  return;
}


// @@ dev_b2 63cb callers: 

void FUN_CODE_63cb(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xf0 | param_1;
  return;
}


// @@ dev_b2 63cc callers: 

void FUN_CODE_63cc(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2;
  return;
}


// @@ dev_b2 63d3 callers: 9258 a057 a34a 

void FUN_CODE_63d3(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xc0 | 0x23;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  return;
}


// @@ dev_b2 63e4 callers: d24d a057 

void FUN_CODE_63e4(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 3;
  DAT_EXTMEM_1c53 = 0x50;
  DAT_EXTMEM_1c54 = 0x50;
  return;
}


// @@ dev_b2 63e6 callers: d24d a057 

void FUN_CODE_63e6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c53 = 0x50;
  DAT_EXTMEM_1c54 = 0x50;
  return;
}


// @@ dev_b2 63e9 callers: a057 

void FUN_CODE_63e9(undefined1 param_1)

{
  DAT_EXTMEM_1c53 = param_1;
  DAT_EXTMEM_1c54 = param_1;
  return;
}


// @@ dev_b2 63f0 callers: be8e 9258 d24d af15 a34a 

void FUN_CODE_63f0(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b2 63f7 callers: 713e ec13 

byte FUN_CODE_63f7(void)

{
  return DAT_EXTMEM_0b08 & 0xe7;
}


// @@ dev_b2 63fe callers: 713e 

undefined1 FUN_CODE_63fe(void)

{
  return DAT_EXTMEM_0b0c;
}


// @@ dev_b2 6401 callers: 964d dd90 

undefined1 FUN_CODE_6401(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b2 6408 callers: bb26 c4c6 

void FUN_CODE_6408(void)

{
  DAT_EXTMEM_da59 = 0x27;
  DAT_EXTMEM_da5a = 0x10;
  return;
}


// @@ dev_b2 640b callers: 9258 a057 a34a c1b5 

void FUN_CODE_640b(undefined1 *param_1)

{
  *param_1 = 0x27;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b2 6413 callers: 9258 d24d af15 a057 f52b 

void FUN_CODE_6413(byte *param_1)

{
  *param_1 = *param_1 & 0xf7 | 8;
  return;
}


// @@ dev_b2 641a callers: d24d a057 c1b5 

void FUN_CODE_641a(void)

{
  DAT_EXTMEM_1c5e = 0xff;
  return;
}


// @@ dev_b2 641d callers: d24d a34a c4c6 

void FUN_CODE_641d(undefined1 *param_1)

{
  *param_1 = 0xff;
  return;
}


// @@ dev_b2 6424 callers: eec3 d24d 

void FUN_CODE_6424(undefined1 param_1)

{
  DAT_EXTMEM_17a4 = param_1;
  DAT_EXTMEM_17b4 = param_1;
  DAT_EXTMEM_17a5 = 0;
  DAT_EXTMEM_17b5 = 0;
  DAT_EXTMEM_17a6 = 0;
  return;
}


// @@ dev_b2 643d callers: 713e 

byte FUN_CODE_643d(void)

{
  return (DAT_EXTMEM_1d51 & 0x30) >> 4;
}


// @@ dev_b2 6448 callers: 9258 af15 

void FUN_CODE_6448(void)

{
  DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xcc | 0x33;
  DAT_EXTMEM_1a22 = 0;
  return;
}


// @@ dev_b2 6456 callers: a875 

void FUN_CODE_6456(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a22 = 0;
  return;
}


// @@ dev_b2 645d callers: a875 9258 

byte FUN_CODE_645d(byte *param_1)

{
  *param_1 = *param_1 & 0xf | 0xf0;
  *param_1 = *param_1 & 0xf0 | 1;
  *param_1 = *param_1 & 0xf0 | 3;
  return *param_1 & 0xf0 | 7;
}


// @@ dev_b2 6475 callers: a875 9258 af15 

void FUN_CODE_6475(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x28;
  return;
}


// @@ dev_b2 6479 callers: a875 be8e 

void FUN_CODE_6479(byte *param_1)

{
  *param_1 = *param_1 & 3 | 0x28;
  return;
}


// @@ dev_b2 6480 callers: bb26 9258 a057 a34a c4c6 c1b5 

void FUN_CODE_6480(undefined1 *param_1)

{
  *param_1 = 0x13;
  param_1[1] = 0x88;
  return;
}


// @@ dev_b2 6488 callers: bb26 9258 a057 a34a c4c6 c1b5 

void FUN_CODE_6488(undefined1 *param_1)

{
  *param_1 = 0xb;
  param_1[1] = 0xb8;
  return;
}


// @@ dev_b2 6490 callers: d24d a057 c1b5 

byte FUN_CODE_6490(void)

{
  DAT_EXTMEM_1c4c = DAT_EXTMEM_1c4c & 0x33;
  return DAT_EXTMEM_1c4d & 0x33 | 0xc;
}


// @@ dev_b2 649e callers: d24d a34a c4c6 

byte FUN_CODE_649e(void)

{
  DAT_EXTMEM_1c4c = DAT_EXTMEM_1c4c & 0xcc;
  return DAT_EXTMEM_1c4d & 0xcc | 3;
}


// @@ dev_b2 64ac callers: d24d a34a 

void FUN_CODE_64ac(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf8 | 5;
  DAT_EXTMEM_1c51 = 0x70;
  DAT_EXTMEM_1c52 = 0x70;
  return;
}


// @@ dev_b2 64b0 callers: af15 

void FUN_CODE_64b0(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 5;
  DAT_EXTMEM_1c51 = 0x70;
  DAT_EXTMEM_1c52 = 0x70;
  return;
}


// @@ dev_b2 64bc callers: b94a 

undefined1 FUN_CODE_64bc(void)

{
  return 0;
}


// @@ dev_b2 64c4 callers: b94a 

void FUN_CODE_64c4(void)

{
  return;
}


// @@ dev_b2 64cd callers: 

char FUN_CODE_64cd(void)

{
  return DAT_INTMEM_2e - DAT_INTMEM_2c;
}


// @@ dev_b2 64db callers: e831 

undefined1 FUN_CODE_64db(void)

{
  DAT_EXTMEM_1a00 = DAT_EXTMEM_1a00 & 0xf | 0xf0;
  DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xef;
  return DAT_EXTMEM_d884;
}


// @@ dev_b2 64f3 callers: 

undefined1 FUN_CODE_64f3(void)

{
  return 0;
}


// @@ dev_b2 64f6 callers: 

undefined1 FUN_CODE_64f6(void)

{
  return 0;
}


// @@ dev_b2 64fd callers: bb26 9258 af15 

void FUN_CODE_64fd(void)

{
  DAT_EXTMEM_1c50 = 0xf;
  return;
}


// @@ dev_b2 650a callers: d24d a057 c1b5 

void FUN_CODE_650a(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf3;
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xf3;
  return;
}


// @@ dev_b2 6517 callers: d24d a34a c4c6 

void FUN_CODE_6517(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc;
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xfc;
  return;
}


// @@ dev_b2 6524 callers: b94a 964d 

void FUN_CODE_6524(void)

{
  _1_2 = 1;
  return;
}


// @@ dev_b2 653e callers: ec13 

void FUN_CODE_653e(void)

{
  DAT_EXTMEM_0b12 = DAT_EXTMEM_0b12 & 0x3f | 0x40;
  return;
}


// @@ dev_b2 6541 callers: de51 ec13 aab8 

void FUN_CODE_6541(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x40;
  return;
}


// @@ dev_b2 6548 callers: 713e 

void FUN_CODE_6548(void)

{
  DAT_EXTMEM_d8c4 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b2 6552 callers: e31d e44b 

void FUN_CODE_6552(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 6557 callers: f17c f3de e600 

void FUN_CODE_6557(void)

{
  return;
}


// @@ dev_b2 655e callers: e31d e44b 

void FUN_CODE_655e(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 6563 callers: f17c f3de e600 

void FUN_CODE_6563(void)

{
  return;
}


// @@ dev_b2 656a callers: 713e 

void FUN_CODE_656a(void)

{
  DAT_EXTMEM_1d51 = DAT_EXTMEM_da57 & 0xf8;
  return;
}


// @@ dev_b2 656e callers: 713e 

void FUN_CODE_656e(byte param_1)

{
  DAT_EXTMEM_1d51 = param_1 & 0xf8;
  return;
}


// @@ dev_b2 6575 callers: a875 c4c6 

byte FUN_CODE_6575(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1c26 & 0xfc;
}


// @@ dev_b2 6576 callers: d24d a34a c4c6 

byte FUN_CODE_6576(void)

{
  return DAT_EXTMEM_1c26 & 0xfc;
}


// @@ dev_b2 657d callers: 

void FUN_CODE_657d(void)

{
  return;
}


// @@ dev_b2 6589 callers: a875 d24d c7c5 

byte FUN_CODE_6589(byte *param_1)

{
  *param_1 = *param_1 & 0x3f;
  return *param_1 & 0xcf | 0x10;
}


// @@ dev_b2 658c callers: 

byte FUN_CODE_658c(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  return *param_2 & 0xcf | 0x10;
}


// @@ dev_b2 6593 callers: c024 

char FUN_CODE_6593(char *param_1)

{
  DAT_EXTMEM_d88d = *param_1;
  return *param_1 + '\x04';
}


// @@ dev_b2 659c callers: c024 dd90 

void FUN_CODE_659c(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 65a3 callers: b94a 

undefined1 FUN_CODE_65a3(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b2 65aa callers: b94a 

undefined1 FUN_CODE_65aa(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b2 65b1 callers: 

byte FUN_CODE_65b1(void)

{
  DAT_INTMEM_2f = DAT_EXTMEM_b60e & 0x7f;
  DAT_INTMEM_30 = DAT_EXTMEM_b60f;
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b2 65c4 callers: 

char FUN_CODE_65c4(char param_1,byte param_2,byte param_3)

{
  char in_PSW;
  
  return param_1 + (-1 - ((CARRY1(param_2,0xff - ((CARRY1(param_3,0xff - (in_PSW >> 7)) << 7) >> 7))
                          << 7) >> 7));
}


// @@ dev_b2 65c9 callers: 

char FUN_CODE_65c9(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_1 + (-1 - ((CARRY1(param_2,0xff - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b2 65d2 callers: a875 d24d c7c5 

byte FUN_CODE_65d2(void)

{
  return DAT_EXTMEM_0b06 & 0x80;
}


// @@ dev_b2 65dd callers: bb26 9258 af15 

void FUN_CODE_65dd(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf0;
  DAT_EXTMEM_1c50 = 0;
  return;
}


// @@ dev_b2 65e8 callers: bb26 af15 

void FUN_CODE_65e8(void)

{
  DAT_EXTMEM_1c5d = 0xff;
  DAT_EXTMEM_1c5e = 0xff;
  return;
}


// @@ dev_b2 65ea callers: af15 

void FUN_CODE_65ea(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  return;
}


// @@ dev_b2 65f1 callers: d24d 

undefined1 FUN_CODE_65f1(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_1c5e = param_1;
  return param_2;
}


// @@ dev_b2 65fa callers: d24d 

undefined1 FUN_CODE_65fa(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_1c5d = param_1;
  return param_2;
}


// @@ dev_b2 6603 callers: d24d ee0b 

void FUN_CODE_6603(undefined1 param_1)

{
  DAT_EXTMEM_17c4 = param_1;
  DAT_EXTMEM_17d4 = param_1;
  DAT_EXTMEM_17c5 = 0;
  return;
}


// @@ dev_b2 6614 callers: 

char FUN_CODE_6614(char param_1,byte param_2)

{
  return (param_1 - (DAT_INTMEM_31 - (((param_2 < DAT_INTMEM_32) << 7) >> 7))) +
         (((param_2 - DAT_INTMEM_32 < 8) << 7) >> 7);
}


// @@ dev_b2 6625 callers: bb26 c4c6 

void FUN_CODE_6625(void)

{
  DAT_EXTMEM_1c51 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c52 = DAT_EXTMEM_1c76;
  return;
}


// @@ dev_b2 6636 callers: bb26 c1b5 

void FUN_CODE_6636(void)

{
  DAT_EXTMEM_1c53 = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c54 = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b2 6647 callers: de51 f6a4 ec13 be8e a057 

void FUN_CODE_6647(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  return;
}


// @@ dev_b2 664e callers: be8e 

void FUN_CODE_664e(byte *param_1)

{
  *param_1 = *param_1 & 0x8f | 0x60;
  return;
}


// @@ dev_b2 6655 callers: a875 be8e d24d c7c5 

void FUN_CODE_6655(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 2;
  return;
}


// @@ dev_b2 665c callers: 713e eec3 ece6 c7c5 ee0b 

undefined1 FUN_CODE_665c(void)

{
  return 0;
}


// @@ dev_b2 6663 callers: 9258 d24d a057 a34a 

byte FUN_CODE_6663(void)

{
  return DAT_EXTMEM_1a20 & 0xf0;
}


// @@ dev_b2 666a callers: 713e d6ba 9258 

byte FUN_CODE_666a(void)

{
  byte in_PSW;
  
  return ((DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4) >> 1 | in_PSW & 0x80) >> 1 |
         (DAT_EXTMEM_da51 >> 4) << 7;
}


// @@ dev_b2 6672 callers: c024 b94a 

undefined1 FUN_CODE_6672(void)

{
  return DAT_EXTMEM_0b54;
}


// @@ dev_b2 667a callers: 

void FUN_CODE_667a(void)

{
  FUN_CODE_1937(0,200,DAT_EXTMEM_dbbd,DAT_EXTMEM_dbbe);
  return;
}


// @@ dev_b2 6689 callers: b94a 

void FUN_CODE_6689(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,3,0xe8);
}


// @@ dev_b2 668b callers: 

void FUN_CODE_668b(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0xe8);
}


// @@ dev_b2 6693 callers: f17c e31d f3de e44b e600 

void FUN_CODE_6693(void)

{
  return;
}


// @@ dev_b2 669a callers: 713e 

byte FUN_CODE_669a(void)

{
  return DAT_EXTMEM_0b08 & 0xf8;
}


// @@ dev_b2 66a1 callers: c024 dd90 

char FUN_CODE_66a1(char param_1,short param_2)

{
  return param_1 - *(char *)(param_2 + 1);
}


// @@ dev_b2 66ab callers: ed4c 

byte FUN_CODE_66ab(void)

{
  return DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4;
}


// @@ dev_b2 66b0 callers: 713e 

byte FUN_CODE_66b0(void)

{
  return DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4;
}


// @@ dev_b2 66b7 callers: 

char FUN_CODE_66b7(byte param_1,char param_2)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = DAT_INTMEM_30 - (in_PSW >> 7);
  return (param_2 - (DAT_INTMEM_2f - (((param_1 < bVar1) << 7) >> 7))) +
         (((param_1 - bVar1 < 9) << 7) >> 7);
}


// @@ dev_b2 66c6 callers: e31d e44b eab6 

void FUN_CODE_66c6(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 66c7 callers: cea1 

void FUN_CODE_66c7(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  return;
}


// @@ dev_b2 66ce callers: c7c5 

undefined1 FUN_CODE_66ce(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b2 66d7 callers: 9258 a057 a34a 

void FUN_CODE_66d7(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_3;
  param_1[1] = param_2;
  param_1[2] = 0;
  return;
}


// @@ dev_b2 66e0 callers: d24d a057 c1b5 

byte FUN_CODE_66e0(void)

{
  return DAT_EXTMEM_1c4d & 0x3f | 0xc0;
}


// @@ dev_b2 66e9 callers: d24d a34a c4c6 

byte FUN_CODE_66e9(void)

{
  return DAT_EXTMEM_1c4d & 0xcf | 0x30;
}


// @@ dev_b2 66f2 callers: a875 af15 ece6 

void FUN_CODE_66f2(undefined1 param_1)

{
  DAT_EXTMEM_17c3 = param_1;
  DAT_EXTMEM_17d3 = param_1;
  return;
}


// @@ dev_b2 66fb callers: 964d 

void FUN_CODE_66fb(byte *param_1)

{
  FUN_CODE_1744(0x10,0,0,0,*param_1 & 0x1f);
  return;
}


// @@ dev_b2 6708 callers: cd57 

void FUN_CODE_6708(void)

{
  FUN_CODE_15cc(0,1,0xe,0,0,0,0);
  return;
}


// @@ dev_b2 6715 callers: 713e 

char FUN_CODE_6715(void)

{
  return DAT_EXTMEM_d87e - ('\x03' - (((DAT_EXTMEM_d87f < 0xe9) << 7) >> 7));
}


// @@ dev_b2 6723 callers: cd57 

void FUN_CODE_6723(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 672e callers: a875 be8e 

void FUN_CODE_672e(void)

{
  DAT_EXTMEM_17e0 = 0xb2;
  return;
}


// @@ dev_b2 6735 callers: be8e 

void FUN_CODE_6735(byte *param_1)

{
  *param_1 = *param_1 & 0x9f | 0x20;
  return;
}


// @@ dev_b2 673c callers: be8e 

void FUN_CODE_673c(byte *param_1)

{
  *param_1 = *param_1 & 0x1f | 0xe0;
  return;
}


// @@ dev_b2 6743 callers: bb26 9258 

void FUN_CODE_6743(undefined1 *param_1)

{
  DAT_EXTMEM_1c5d = *param_1;
  DAT_EXTMEM_1c5e = *param_1;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  return;
}


// @@ dev_b2 6750 callers: d24d a34a 

undefined1 FUN_CODE_6750(byte *param_1)

{
  *param_1 = *param_1 & 0xfc;
  return 0x96;
}


// @@ dev_b2 6753 callers: af15 

undefined1 FUN_CODE_6753(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0x96;
}


// @@ dev_b2 675a callers: 964d 

void FUN_CODE_675a(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 6761 callers: 

void FUN_CODE_6761(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(param_1);
}


// @@ dev_b2 676e callers: 

void FUN_CODE_676e(void)

{
  DAT_INTMEM_2f = DAT_INTMEM_31;
  DAT_INTMEM_30 = DAT_INTMEM_32;
  return;
}


// @@ dev_b2 6775 callers: 

void FUN_CODE_6775(char param_1,byte param_2)

{
  DAT_INTMEM_30 = param_2 - 8;
  DAT_INTMEM_2f = param_1 + (-1 - (((7 < param_2) << 7) >> 7));
  DAT_INTMEM_33 = DAT_INTMEM_2f;
  return;
}


// @@ dev_b2 6782 callers: cd57 

void FUN_CODE_6782(void)

{
  _1_2 = 1;
  return;
}


// @@ dev_b2 678f callers: 713e 

byte FUN_CODE_678f(void)

{
  return DAT_EXTMEM_da57 & 0x3f;
}


// @@ dev_b2 6796 callers: 713e c33f cea1 

void FUN_CODE_6796(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 679e callers: c33f cea1 

undefined1 FUN_CODE_679e(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  return 0;
}


// @@ dev_b2 67aa callers: c024 

void FUN_CODE_67aa(byte param_1,char param_2,byte param_3,char param_4)

{
  FUN_CODE_1466(0,param_4 - (param_2 - (((param_1 < param_3) << 7) >> 7)),param_1 - param_3);
  return;
}


// @@ dev_b2 67b5 callers: a875 eec3 

void FUN_CODE_67b5(undefined1 param_1)

{
  DAT_EXTMEM_17a2 = param_1;
  return;
}


// @@ dev_b2 67bd callers: cc04 

byte FUN_CODE_67bd(byte param_1)

{
  return param_1 >> 2 & 3 ^ 2;
}


// @@ dev_b2 67c5 callers: cc04 

byte FUN_CODE_67c5(byte param_1)

{
  return param_1 >> 2 & 3 ^ 3;
}


// @@ dev_b2 67cd callers: b94a 964d 

void FUN_CODE_67cd(void)

{
  DAT_EXTMEM_b558 = DAT_EXTMEM_b558 & 0x7f;
  return;
}


// @@ dev_b2 67d5 callers: 

void FUN_CODE_67d5(void)

{
  FUN_CODE_181d();
  return;
}


// @@ dev_b2 67e1 callers: 

void FUN_CODE_67e1(void)

{
  return;
}


// @@ dev_b2 67ed callers: 

undefined1 FUN_CODE_67ed(void)

{
  return 0;
}


// @@ dev_b2 67f5 callers: af15 

void FUN_CODE_67f5(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  return;
}


// @@ dev_b2 67fd callers: d24d 

void FUN_CODE_67fd(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  return;
}


// @@ dev_b2 6805 callers: d24d 

void FUN_CODE_6805(byte *param_1)

{
  *param_1 = *param_1 & 0xfc;
  return;
}


// @@ dev_b2 680d callers: eec3 ece6 

void FUN_CODE_680d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a9 = 0x1c;
  return;
}


// @@ dev_b2 6818 callers: 

void FUN_CODE_6818(char param_1,byte param_2)

{
  DAT_INTMEM_34 = param_2 - 8;
  DAT_INTMEM_33 = param_1 + (-1 - (((7 < param_2) << 7) >> 7));
  return;
}


// @@ dev_b2 6823 callers: b94a 

void FUN_CODE_6823(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xc0 | 0x24;
  return;
}


// @@ dev_b2 682e callers: 

undefined1 FUN_CODE_682e(void)

{
  return BANK0_R6;
}


// @@ dev_b2 6839 callers: 713e eab6 

void FUN_CODE_6839(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 683a callers: c33f 

void FUN_CODE_683a(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  return;
}


// @@ dev_b2 6841 callers: df0e f52b 

void FUN_CODE_6841(void)

{
  DAT_EXTMEM_b531 = DAT_EXTMEM_b531 & 0xf8 | 7;
  return;
}


// @@ dev_b2 684b callers: 713e f52b 

void FUN_CODE_684b(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b2 6852 callers: a875 d24d c7c5 

byte FUN_CODE_6852(byte param_1)

{
  return param_1 ^ 0x10;
}


// @@ dev_b2 6859 callers: a875 d24d c7c5 

byte FUN_CODE_6859(void)

{
  return DAT_EXTMEM_dcb2 ^ 1;
}


// @@ dev_b2 6860 callers: d24d c7c5 

byte FUN_CODE_6860(void)

{
  return DAT_EXTMEM_0b96 & 0xfc;
}


// @@ dev_b2 6867 callers: 9258 af15 

byte FUN_CODE_6867(void)

{
  return DAT_EXTMEM_1c67 & 0xf0;
}


// @@ dev_b2 686e callers: 9258 a057 a34a 

void FUN_CODE_686e(void)

{
  DAT_EXTMEM_17f0 = 1;
  return;
}


// @@ dev_b2 6875 callers: a875 d24d a057 

byte FUN_CODE_6875(void)

{
  return DAT_EXTMEM_1a22 & 0x33;
}


// @@ dev_b2 687c callers: d24d a057 

undefined1 FUN_CODE_687c(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  return 0x96;
}


// @@ dev_b2 6886 callers: a875 d24d a34a 

byte FUN_CODE_6886(void)

{
  return DAT_EXTMEM_1a22 & 0xcc;
}


// @@ dev_b2 688d callers: d24d af15 a34a 

undefined1 FUN_CODE_688d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 99;
}


// @@ dev_b2 6894 callers: eec3 ece6 ee0b 

void FUN_CODE_6894(void)

{
  DAT_EXTMEM_17ed = 0xe2;
  return;
}


// @@ dev_b2 689b callers: eec3 ece6 ee0b 

void FUN_CODE_689b(void)

{
  DAT_EXTMEM_17ed = 0xca;
  return;
}


// @@ dev_b2 68a2 callers: a875 eec3 d24d 

byte FUN_CODE_68a2(void)

{
  return DAT_EXTMEM_17ef & 0xfc;
}


// @@ dev_b2 68a9 callers: a875 

char FUN_CODE_68a9(void)

{
  return DAT_EXTMEM_d88a + -10;
}


// @@ dev_b2 68b0 callers: a875 

byte FUN_CODE_68b0(void)

{
  return DAT_EXTMEM_1a14 & 0xf0;
}


// @@ dev_b2 68b7 callers: 

void FUN_CODE_68b7(undefined1 param_1)

{
  FUN_CODE_171d(0x10,param_1);
  return;
}


// @@ dev_b2 68bd callers: 

undefined1 FUN_CODE_68bd(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d88e;
}


// @@ dev_b2 68c7 callers: 

undefined1 FUN_CODE_68c7(void)

{
  return 0;
}


// @@ dev_b2 68ce callers: e31d 

void FUN_CODE_68ce(void)

{
  return;
}


// @@ dev_b2 68d5 callers: d24d 

undefined1 FUN_CODE_68d5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d884;
}


// @@ dev_b2 68dc callers: 713e 

byte FUN_CODE_68dc(void)

{
  return DAT_EXTMEM_1d51 & 0xcf;
}


// @@ dev_b2 68e3 callers: 

char FUN_CODE_68e3(void)

{
  char in_PSW;
  
  return DAT_INTMEM_2d -
         (DAT_INTMEM_2b - (((DAT_INTMEM_2e < (byte)(DAT_INTMEM_2c - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b2 68ed callers: e831 

byte FUN_CODE_68ed(void)

{
  return DAT_EXTMEM_1a00 & 0xf;
}


// @@ dev_b2 68f4 callers: df0e 

void FUN_CODE_68f4(void)

{
  FUN_CODE_1829(0xd87e);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd882);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd886);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd88a);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_5ffc(0,0xd88e);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd896);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_5ff9(0xd89a);
  FUN_CODE_5ffe();
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  FUN_CODE_90d8();
  return;
}


// @@ dev_b2 7115 callers: 

byte FUN_CODE_7115(void)

{
  FUN_CODE_05e8(0,DAT_EXTMEM_d8a1);
  DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  return DAT_EXTMEM_b5b7 & 0x80 ^ 0x80;
}


// @@ dev_b2 712a callers: 

void FUN_CODE_712a(void)

{
  FUN_CODE_05e8(0,2);
  return;
}


// @@ dev_b2 7135 callers: 

void FUN_CODE_7135(void)

{
  FUN_CODE_0804(0,1,0);
  return;
}


// @@ dev_b2 713e callers: aab8 

void FUN_CODE_713e(byte param_1)

{
  bool bVar1;
  code cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  byte *pbVar8;
  code *pcVar9;
  short sVar10;
  undefined1 *puVar11;
  
  pbVar8 = &DAT_EXTMEM_d87e;
  DAT_EXTMEM_da57 = FUN_CODE_5ffa(0);
  *pbVar8 = DAT_EXTMEM_da57;
  EX0 = 0;
  bVar4 = (DAT_EXTMEM_1d50 & 6) * '\x04';
  DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xe7 | bVar4;
  FUN_CODE_6138();
  FUN_CODE_0810();
  if (bVar4 == 0x80) {
    DAT_EXTMEM_d883 = 0xff;
    bVar4 = 0x80;
LAB_CODE_7170:
    if (DAT_EXTMEM_d883 != 0) {
      FUN_CODE_1bd6();
      if (DAT_EXTMEM_d883 == 0x11) {
        FUN_CODE_78fe(0x11);
        uVar6 = 0x11;
LAB_CODE_71a0:
        FUN_CODE_7918(uVar6,0xd8c4);
      }
      else if (DAT_EXTMEM_d883 == 0x12) {
        FUN_CODE_78fe(0x77);
        uVar6 = 0x77;
        goto LAB_CODE_71a0;
      }
      DAT_EXTMEM_d8c4 = 0x22;
      FUN_CODE_795b(6);
      DAT_EXTMEM_d8c4 = 0x22;
      FUN_CODE_795b(7);
      FUN_CODE_665c();
      FUN_CODE_0804();
      bVar5 = bVar4 & 7;
      if (bVar5 == 0) {
        FUN_CODE_78be();
        if (bVar4 == 0) {
          FUN_CODE_6138();
          FUN_CODE_0810();
          if (bVar4 == 0) {
            DAT_EXTMEM_d883 = bVar4;
          }
        }
        else {
          pbVar8 = &DAT_EXTMEM_d883;
          if (DAT_EXTMEM_d883 != 5) {
            DAT_EXTMEM_d883 = 3;
            FUN_CODE_f643();
            bVar5 = FUN_CODE_669a();
            *pbVar8 = bVar5;
            FUN_CODE_7852();
            cVar3 = FUN_CODE_7945();
            if (cVar3 - 5U < 3) {
              bVar4 = FUN_CODE_669a();
              *pbVar8 = bVar4 | 2;
              bVar4 = 2;
              param_1 = 0;
              FUN_CODE_05e8();
              bVar5 = FUN_CODE_63fe();
              bVar5 = 3 - (((bVar5 < 0xe8) << 7) >> 7);
              if (param_1 < bVar5) {
LAB_CODE_749a:
                DAT_EXTMEM_d883 = 4;
              }
              else {
                FUN_CODE_5dcb(param_1 - bVar5,0xb05);
                bVar5 = FUN_CODE_5f8e();
                if ((bVar5 < 0x20) << 7 < '\0') {
                  puVar11 = &DAT_EXTMEM_1c5d;
                }
                else {
                  puVar11 = &DAT_EXTMEM_1c5e;
                }
                DAT_EXTMEM_d882 = *puVar11;
                DAT_EXTMEM_d87e = '\0';
                DAT_EXTMEM_d87f = '\0';
                do {
                  bVar5 = FUN_CODE_5f8d();
                  if ((bVar5 < 0x20) << 7 < '\0') {
                    puVar11 = &DAT_EXTMEM_1c5d;
                  }
                  else {
                    puVar11 = &DAT_EXTMEM_1c5e;
                  }
                  *puVar11 = 0xff;
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  FUN_CODE_5c70(0x1c58);
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  bVar5 = FUN_CODE_5f8e();
                  cVar3 = (bVar5 < 0x20) << 7;
                  if (cVar3 < '\0') {
                    DAT_EXTMEM_1c5d = DAT_EXTMEM_d882;
                  }
                  else {
                    DAT_EXTMEM_1c5e = DAT_EXTMEM_d882;
                  }
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  DAT_INTMEM_40 = DAT_INTMEM_3e;
                  do {
                    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
                  } while (DAT_INTMEM_40 != '\0');
                  FUN_CODE_789a();
                  if (cVar3 < '\0') goto LAB_CODE_749a;
                  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
                  if (DAT_EXTMEM_d87f == '\0') {
                    DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
                  }
                  FUN_CODE_6715();
                } while (cVar3 < '\0');
              }
              if (DAT_EXTMEM_d883 == 4) {
                cVar3 = FUN_CODE_786a();
                if (cVar3 == '\x10') {
                  FUN_CODE_6145();
                  uVar6 = 0x13;
                }
                else if (cVar3 == ' ') {
                  FUN_CODE_6145();
                  uVar6 = 0x15;
                }
                else if (cVar3 == '0') {
                  FUN_CODE_6145();
                  uVar6 = 0x17;
                }
                else {
                  FUN_CODE_6145();
                  uVar6 = 0x11;
                }
                FUN_CODE_7963(uVar6);
                goto LAB_CODE_74ec;
              }
            }
            else if (cVar3 == '\x03') {
              bVar4 = FUN_CODE_669a();
              *pbVar8 = bVar4 | 1;
              bVar4 = 2;
              param_1 = 0;
              FUN_CODE_05e8();
              cVar3 = FUN_CODE_786a(0xd883);
              if (cVar3 == '\x10') {
                FUN_CODE_6145();
                uVar6 = 0x13;
              }
              else if (cVar3 == ' ') {
                FUN_CODE_6145();
                uVar6 = 0x15;
              }
              else if (cVar3 == '0') {
                FUN_CODE_6145();
                uVar6 = 0x17;
              }
              else {
                FUN_CODE_6145();
                uVar6 = 0x11;
              }
              FUN_CODE_7963(uVar6);
LAB_CODE_74ec:
              DAT_EXTMEM_b7fb = DAT_EXTMEM_b7fb & 0x54 | 3;
            }
          }
          while (DAT_EXTMEM_d883 == 5) {
            FUN_CODE_1bd6();
            DAT_EXTMEM_d881 = FUN_CODE_63fe();
            DAT_EXTMEM_d880 = param_1;
            cVar3 = FUN_CODE_7852();
            if (cVar3 == '\x10') {
              FUN_CODE_6548();
              FUN_CODE_792f(0x12);
              uVar6 = 0x13;
            }
            else if (cVar3 == ' ') {
              FUN_CODE_6548();
              FUN_CODE_78e8(0x14);
              uVar6 = 0x15;
            }
            else if (cVar3 == '0') {
              FUN_CODE_6548();
              FUN_CODE_78e8(0x16);
              uVar6 = 0x17;
            }
            else {
              FUN_CODE_6548();
              FUN_CODE_792f(0x10);
              uVar6 = 0x11;
            }
            bVar4 = 0;
            FUN_CODE_083a(uVar6,2);
            if ((DAT_EXTMEM_b7fb & 3) == 3) {
              DAT_EXTMEM_b7fb = DAT_EXTMEM_b7fb & 0x55 | 2;
              FUN_CODE_78be();
              if (bVar4 == 3) {
                DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 1;
              }
              else {
                DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 2;
              }
            }
            else {
              FUN_CODE_613d(0x30,0xd89e);
              FUN_CODE_0810();
              cVar3 = FUN_CODE_7945(bVar4);
              if (cVar3 == '\0') {
                DAT_EXTMEM_d883 = 0xff;
              }
            }
          }
        }
      }
      else {
        cVar3 = (1 < bVar5) << 7;
        if ((bVar5 != 2) && (bVar5 != 3)) {
          if (bVar5 != 7) {
            if (bVar5 == 1) {
              pcVar9 = FUN_CODE_d880 + 3;
              if (DAT_EXTMEM_d883 == 0x11) {
                bVar5 = 0x80;
              }
              else {
                bVar4 = 0;
                FUN_CODE_0804(0,1);
                if (bVar4 == 10) {
                  bVar5 = FUN_CODE_678f();
                  *pcVar9 = (code)(bVar5 | 0x40);
                }
                else if (bVar4 == 0x14) {
                  bVar5 = FUN_CODE_678f();
                  *pcVar9 = (code)(bVar5 | 0x80);
                }
                else if (bVar4 == 0x1e) {
                  bVar5 = FUN_CODE_678f();
                  *pcVar9 = (code)(bVar5 | 0xc0);
                }
                else {
                  cVar2 = (code)FUN_CODE_678f();
                  *pcVar9 = cVar2;
                }
                FUN_CODE_613a(0x30);
                FUN_CODE_0810();
                bVar5 = (0xf < bVar4) << 7;
                if (bVar4 == 0x10) {
                  bVar4 = FUN_CODE_61a9();
                }
                else if (bVar4 == 0x20) {
                  bVar4 = DAT_EXTMEM_da51 >> 4;
                  bVar5 = 0x80;
                }
                else {
                  bVar5 = (0xf < bVar4 - 0x20) << 7;
                  if (bVar4 == 0x30) {
                    bVar4 = FUN_CODE_666a();
                  }
                  else {
                    bVar4 = DAT_EXTMEM_da51;
                  }
                }
                DAT_EXTMEM_da57 = DAT_EXTMEM_da57 & 0xcf | (bVar4 & 3) << 4;
                DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd;
                bVar5 = bVar5 & 0xdd;
                bVar4 = 0;
                FUN_CODE_d24d();
                DAT_EXTMEM_d883 = 1;
              }
              if (DAT_EXTMEM_d883 == 1) {
                FUN_CODE_efd1();
                if ((char)bVar5 < '\0') {
                  FUN_CODE_787e(0xd8c4);
                  DAT_EXTMEM_d883 = 0x11;
                }
                else {
                  FUN_CODE_6839();
                  FUN_CODE_78dc();
                  FUN_CODE_7954(3);
                  DAT_EXTMEM_d883 = 0xf1;
                }
                FUN_CODE_5d6a();
              }
            }
            goto LAB_CODE_7170;
          }
          cVar3 = -0x80;
        }
        bVar4 = DAT_EXTMEM_d883;
        if ((DAT_EXTMEM_d883 == 0x11) ||
           (cVar3 = (DAT_EXTMEM_d883 < 0xf2) << 7, DAT_EXTMEM_d883 == 0xf2)) {
          DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd;
          FUN_CODE_f643();
          DAT_EXTMEM_d883 = 2;
        }
        if (DAT_EXTMEM_d883 == 2) {
          FUN_CODE_ec13();
          if (cVar3 < '\0') {
            DAT_EXTMEM_d8c4 = 0x77;
            bVar4 = 0;
            FUN_CODE_080a(2,2);
            FUN_CODE_7918(0x77,0xd8c4);
            DAT_EXTMEM_d883 = 0x12;
          }
          else {
            FUN_CODE_787e();
            DAT_EXTMEM_d883 = 0xf2;
          }
        }
        FUN_CODE_5d6a();
        pcVar9 = FUN_CODE_d880 + 3;
        if (DAT_EXTMEM_d883 == 0x12) {
          bVar4 = FUN_CODE_6220();
          bVar4 = FUN_CODE_5f8d(bVar4 | 0x40);
          bVar4 = bVar4 >> 1;
          bVar5 = FUN_CODE_63f7();
          *pcVar9 = (code)(bVar5 | bVar4);
          *pcVar9 = (code)((byte)*pcVar9 & 0xf8);
          FUN_CODE_684b();
          FUN_CODE_5fb0(0xb07);
          FUN_CODE_6796();
          FUN_CODE_78dc();
          FUN_CODE_790c(0x11);
          FUN_CODE_790c(0x12);
          FUN_CODE_7923(0x13);
          FUN_CODE_7923(0x14);
          FUN_CODE_7954(0x15);
          DAT_EXTMEM_d8c4 = 0;
          FUN_CODE_080a(0x16,2,0);
          DAT_EXTMEM_d8c4 = 0;
          bVar4 = 0;
          FUN_CODE_080a(0x17,2);
        }
      }
      goto LAB_CODE_7170;
    }
  }
  else {
    while( true ) {
      if (((char)(DAT_EXTMEM_1d50 << 7) < '\0') && ((DAT_EXTMEM_1d50 & 6) == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      FUN_CODE_1bd6();
      pbVar8 = (byte *)0x1d51;
      bVar4 = DAT_EXTMEM_1d51 & 0x30;
      if (bVar4 == 0x10) {
        bVar4 = FUN_CODE_61a9();
      }
      else if (bVar4 == 0x20) {
        pbVar8 = &DAT_EXTMEM_da51;
        bVar4 = DAT_EXTMEM_da51 >> 4;
      }
      else if (bVar4 == 0x30) {
        bVar4 = FUN_CODE_666a();
      }
      else {
        pbVar8 = &DAT_EXTMEM_da51;
        bVar4 = DAT_EXTMEM_da51;
      }
      bVar4 = (bVar4 & 3) << 4;
      bVar5 = FUN_CODE_68dc();
      *pbVar8 = bVar5 | bVar4;
      _1_2 = 1;
      FUN_CODE_e3b6(0x57,0xda,1,0,1,0x1d,0x51);
      pbVar8 = (byte *)0xda57;
      bVar5 = DAT_EXTMEM_da57 & 7;
      cVar3 = (1 < bVar5) << 7;
      bVar4 = DAT_EXTMEM_da57;
      if (bVar5 == 2) {
        FUN_CODE_656a();
        FUN_CODE_f643();
        FUN_CODE_ec13();
        DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xbf;
        if (cVar3 < '\0') {
          DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 | 0x40;
        }
      }
      else if (bVar5 == 3) {
        FUN_CODE_656a();
        FUN_CODE_f643();
        bVar4 = FUN_CODE_6220();
        *pbVar8 = bVar4 | 0x40;
        FUN_CODE_05e8(3,0xe8);
        pbVar8 = (byte *)0xda57;
        bVar5 = DAT_EXTMEM_da57 & 0x30;
        bVar4 = DAT_EXTMEM_da57;
        if (bVar5 == 0x10) {
          bVar5 = FUN_CODE_63f7();
          *pbVar8 = bVar5 | 8;
        }
        else if (bVar5 == 0x20) {
          bVar5 = FUN_CODE_63f7();
          *pbVar8 = bVar5 | 0x10;
        }
        else if (bVar5 == 0x30) {
          bVar5 = FUN_CODE_63f7();
          *pbVar8 = bVar5 | 0x18;
        }
        else if (bVar5 == 0) {
          bVar5 = FUN_CODE_63f7();
          *pbVar8 = bVar5;
        }
        sVar10 = 0xb07;
        FUN_CODE_5fb0();
        pbVar8 = (byte *)(sVar10 + 1);
        FUN_CODE_684b();
        *pbVar8 = *pbVar8 & 0xf8;
        if ((char)bVar4 < '\0') {
          *pbVar8 = *pbVar8 & 0xf8 | 2;
        }
        else {
          bVar5 = FUN_CODE_669a();
          *pbVar8 = bVar5 | 1;
        }
        bVar5 = FUN_CODE_60ad();
        bVar5 = bVar5 ^ 0x80;
        if (bVar5 == 0) {
          bVar4 = 10;
          FUN_CODE_05e8();
          bVar7 = FUN_CODE_63fe();
          bVar7 = 3 - (((bVar7 < 0xe8) << 7) >> 7);
          if (bVar7 <= bVar5) {
            FUN_CODE_5dcb(bVar5 - bVar7,0xb05);
            bVar5 = FUN_CODE_5f8e();
            if ((bVar5 < 0x20) << 7 < '\0') {
              puVar11 = &DAT_EXTMEM_1c5d;
            }
            else {
              puVar11 = &DAT_EXTMEM_1c5e;
            }
            DAT_EXTMEM_d882 = *puVar11;
            DAT_EXTMEM_d87e = '\0';
            DAT_EXTMEM_d87f = '\0';
            do {
              bVar5 = FUN_CODE_5f8d();
              if ((bVar5 < 0x20) << 7 < '\0') {
                puVar11 = &DAT_EXTMEM_1c5d;
              }
              else {
                puVar11 = &DAT_EXTMEM_1c5e;
              }
              *puVar11 = 0xff;
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              FUN_CODE_5c70(0x1c58);
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              bVar5 = FUN_CODE_5f8e();
              cVar3 = (bVar5 < 0x20) << 7;
              if (cVar3 < '\0') {
                DAT_EXTMEM_1c5d = DAT_EXTMEM_d882;
              }
              else {
                DAT_EXTMEM_1c5e = DAT_EXTMEM_d882;
              }
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              DAT_INTMEM_40 = DAT_INTMEM_3e;
              do {
                DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
              } while (DAT_INTMEM_40 != '\0');
              FUN_CODE_789a();
              if (cVar3 < '\0') break;
              DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
              if (DAT_EXTMEM_d87f == '\0') {
                DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
              }
              FUN_CODE_6715();
            } while (cVar3 < '\0');
          }
        }
      }
      else if (bVar5 == 4) {
        FUN_CODE_656a();
      }
      else if (bVar5 == 5) {
        puVar11 = &DAT_EXTMEM_1d51;
        DAT_EXTMEM_1d51 = 0;
        uVar6 = FUN_CODE_669a();
        *puVar11 = uVar6;
        DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xfe;
      }
      else {
        cVar3 = (0xfb < bVar5 - 5) << 7;
        if (bVar5 == 1) {
          FUN_CODE_656e(DAT_EXTMEM_da57);
          bVar4 = 0;
          FUN_CODE_d24d();
          FUN_CODE_efd1();
          DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xdf;
          if (cVar3 < '\0') {
            DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 | 0x20;
          }
        }
        else {
          DAT_EXTMEM_1d51 = DAT_EXTMEM_1d51 & 0x30;
        }
      }
      if ((DAT_EXTMEM_da57 & 7) == 5) {
        DAT_EXTMEM_da57 = 0;
      }
      else {
        FUN_CODE_643d();
        pbVar8 = (byte *)0xda51;
        if ((DAT_EXTMEM_da51 & 3) == BANK0_R7) {
          bVar4 = FUN_CODE_68dc();
          *pbVar8 = bVar4;
        }
        else {
          bVar5 = DAT_EXTMEM_da51;
          FUN_CODE_643d();
          if ((bVar5 >> 2 & 3) == BANK0_R7) {
            *pbVar8 = *pbVar8 & 0xcf | 0x10;
          }
          else {
            FUN_CODE_643d();
            bVar7 = FUN_CODE_66b0();
            if ((bVar7 & 3) == BANK0_R7) {
              bVar4 = FUN_CODE_68dc();
              *pbVar8 = bVar4 | 0x20;
            }
            else {
              FUN_CODE_643d();
              if (bVar5 >> 6 == bVar4) {
                *pbVar8 = *pbVar8 & 0xcf | 0x30;
              }
            }
          }
        }
      }
    }
  }
  return;
}


// @@ dev_b2 7852 callers: 713e 

undefined1 FUN_CODE_7852(void)

{
  undefined1 uVar1;
  
  FUN_CODE_05e8(0,2);
  DAT_EXTMEM_d89e = 0x30;
  uVar1 = 0;
  FUN_CODE_0810(0x70,2,0);
  return uVar1;
}


// @@ dev_b2 786a callers: 713e 

undefined1 FUN_CODE_786a(undefined1 *param_1)

{
  undefined1 uVar1;
  
  *param_1 = 5;
  DAT_EXTMEM_d89e = 0x30;
  uVar1 = 0;
  FUN_CODE_0810(0x70,2,0);
  return uVar1;
}


// @@ dev_b2 787e callers: 713e 

void FUN_CODE_787e(undefined1 *param_1)

{
  *param_1 = 0x11;
  FUN_CODE_080a(2,2,0);
  DAT_EXTMEM_d8c4 = 0x11;
  FUN_CODE_080a(3,2,0);
  return;
}


// @@ dev_b2 789a callers: 713e 

char FUN_CODE_789a(void)

{
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 2;
  FUN_CODE_05e8(0,2);
  return DAT_EXTMEM_0b0b - ('\x03' - (((DAT_EXTMEM_0b0c < 0xe8) << 7) >> 7));
}


// @@ dev_b2 78be callers: 713e 

void FUN_CODE_78be(void)

{
  byte bVar1;
  
  DAT_EXTMEM_d89e = 0x30;
  bVar1 = 0;
  FUN_CODE_0810(0x70,2,0);
  FUN_CODE_0804((bVar1 >> 4) + 0xb,1,0);
  return;
}


// @@ dev_b2 78dc callers: 713e 

void FUN_CODE_78dc(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 78e8 callers: 713e 

void FUN_CODE_78e8(void)

{
  FUN_CODE_080a(2,0);
  DAT_EXTMEM_d88d = 0x80;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d880;
  return;
}


// @@ dev_b2 78fe callers: 713e 

void FUN_CODE_78fe(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  FUN_CODE_080a(2,2,0);
  return;
}


// @@ dev_b2 790c callers: 713e 

void FUN_CODE_790c(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 7918 callers: 713e 

void FUN_CODE_7918(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_080a(3,2,0);
  return;
}


// @@ dev_b2 7923 callers: 713e 

void FUN_CODE_7923(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 792f callers: 713e 

void FUN_CODE_792f(void)

{
  FUN_CODE_080a(2,0);
  DAT_EXTMEM_d88d = 0x80;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d880;
  return;
}


// @@ dev_b2 7945 callers: 713e 

undefined1 FUN_CODE_7945(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  FUN_CODE_0804((param_1 >> 4) + 0xb,1,0);
  return uVar1;
}


// @@ dev_b2 7954 callers: 713e 

void FUN_CODE_7954(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  return;
}


// @@ dev_b2 795b callers: 713e 

void FUN_CODE_795b(void)

{
  FUN_CODE_080a(2,0);
  return;
}


// @@ dev_b2 7963 callers: 713e 

void FUN_CODE_7963(void)

{
  FUN_CODE_083a(2,0);
  return;
}


// @@ dev_b2 7f88 callers: 

char FUN_CODE_7f88(byte param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_db48 + '\x01';
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)) + (-10 - (((0x46 < param_1) << 7) >> 7)),
                param_1 + 0xb9);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 7fad callers: 

char FUN_CODE_7fad(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_124e((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 7fcd callers: 

char FUN_CODE_7fcd(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 7fe7 callers: 

void FUN_CODE_7fe7(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_11e2(*param_1);
  uVar1 = DAT_EXTMEM_db44;
  FUN_CODE_dfc9(DAT_EXTMEM_db6b);
  DAT_EXTMEM_db6a = 0;
  DAT_EXTMEM_db6b = uVar1;
  return;
}


// @@ dev_b2 8003 callers: 

void FUN_CODE_8003(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1,DAT_EXTMEM_db48 + '\x01');
  return;
}


// @@ dev_b2 8012 callers: 

char FUN_CODE_8012(undefined1 param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_db48 + '\x01';
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 802c callers: 

void FUN_CODE_802c(byte param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_124e((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1,0
               );
  return;
}


// @@ dev_b2 803d callers: 

void FUN_CODE_803d(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1,0);
  return;
}


// @@ dev_b2 8048 callers: 

void FUN_CODE_8048(undefined1 param_1)

{
  FUN_CODE_124e();
  DAT_EXTMEM_ff06 = param_1;
  return;
}


// @@ dev_b2 8052 callers: 

void FUN_CODE_8052(void)

{
  FUN_CODE_1248();
  DAT_INTMEM_35 = 0;
  return;
}


// @@ dev_b2 8059 callers: b13c f72b 

/* WARNING: Removing unreachable block (CODE,0x8584) */
/* WARNING: Removing unreachable block (CODE,0x856a) */

void FUN_CODE_8059(char param_1,undefined1 param_2,char param_3,char param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined1 uVar9;
  char in_PSW;
  short sVar10;
  undefined2 uVar11;
  undefined1 *puVar12;
  
  DAT_EXTMEM_d899 = param_4;
  DAT_EXTMEM_d89a = param_3;
  DAT_EXTMEM_d89b = param_2;
  FUN_CODE_86f2(DAT_EXTMEM_d89c);
  FUN_CODE_9c60(0xd89f);
  _0_7 = '\0';
  _1_0 = 0;
  bVar2 = 0xd8;
  FUN_CODE_9c42(0xa2,0x69,0x57);
  DAT_EXTMEM_d8bd = 0;
  DAT_EXTMEM_d8be = DAT_EXTMEM_d89a;
  DAT_INTMEM_2b = DAT_EXTMEM_d89e;
  while (DAT_INTMEM_2b != 0) {
    uVar4 = FUN_CODE_9b9e();
    cVar5 = FUN_CODE_13da(uVar4);
    in_PSW = (cVar5 != -1) << 7;
    if (cVar5 == -1) {
      DAT_INTMEM_2b = DAT_INTMEM_2b - 1;
    }
    param_1 = '\x01';
    FUN_CODE_14f1(0,0xd8a0);
  }
  do {
    _1_0 = '\0';
    bVar3 = 0;
    cVar5 = '\0';
    FUN_CODE_1b0e(0,0,0x10);
    DAT_EXTMEM_d8bd = 0;
    uVar4 = DAT_EXTMEM_d89b;
    FUN_CODE_e4dd();
    DAT_INTMEM_35 = 0;
    sVar10 = -0x2395;
    DAT_INTMEM_36 = uVar4;
    if (DAT_EXTMEM_dc6b != '\0') {
      while( true ) {
        uVar9 = (undefined1)((ushort)sVar10 >> 8);
        uVar4 = FUN_CODE_9a8e();
        sVar10 = CONCAT11(uVar9,uVar4);
        bVar6 = FUN_CODE_9a82();
        if ((bVar6 == 0xff) || (bVar6 == 0xfd)) break;
        cVar8 = (0xfa < bVar6) << 7;
        if (bVar6 == 0xfb) {
          DAT_INTMEM_37 = 0;
          DAT_INTMEM_38 = -5;
        }
        else if (bVar6 == 0xfc) {
          DAT_INTMEM_37 = 1;
          DAT_INTMEM_38 = -10;
        }
        else {
          DAT_INTMEM_37 = 0;
          DAT_INTMEM_38 = '\0';
        }
        DAT_INTMEM_2d = bVar6;
        if (DAT_INTMEM_38 != '\0' || DAT_INTMEM_37 != 0) {
          uVar4 = FUN_CODE_9a88();
          sVar10 = CONCAT11((char)((ushort)sVar10 >> 8),uVar4);
          DAT_INTMEM_2d = FUN_CODE_9a82(sVar10);
        }
        FUN_CODE_9b78();
        if (cVar8 < '\0') {
          sVar10 = 0x56e2;
        }
        else {
          FUN_CODE_9afd();
          FUN_CODE_9b53();
        }
        bVar6 = FUN_CODE_9ab3();
        bVar1 = CARRY1(bVar6,DAT_INTMEM_3a);
        DAT_INTMEM_3a = bVar6 + DAT_INTMEM_3a;
        DAT_INTMEM_39 = DAT_INTMEM_39 - ((bVar1 << 7) >> 7);
        FUN_CODE_9d43();
      }
      FUN_CODE_9cd6();
      bVar6 = BANK0_R7;
      FUN_CODE_9cd6();
      bVar1 = (byte)-(((cVar5 == '\0') << 7) >> 7) <= bVar2;
      cVar5 = CARRY1(bVar1,bVar6) << 7;
      DAT_INTMEM_2b = bVar1 + bVar6;
      bVar6 = FUN_CODE_9c74();
      if (bVar6 == 1) {
        if ((((*(byte *)(sVar10 + 1) & 1) != 1) && ((DAT_INTMEM_2b & 1) == 1)) ||
           (((*(byte *)(sVar10 + 1) & 1) != 0 && ((DAT_INTMEM_2b & 1) != 1)))) {
          DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
        }
        bVar6 = FUN_CODE_9d4a();
        DAT_INTMEM_34 = bVar6 >> 1 | (param_1 - (DAT_INTMEM_39 - (cVar5 >> 7))) * -0x80;
        in_PSW = bVar6 << 7;
      }
      else {
        in_PSW = (bVar6 < 2) << 7;
        if (bVar6 == 2) {
          DAT_INTMEM_34 = FUN_CODE_9d4a();
        }
      }
      if (DAT_INTMEM_34 != 0) {
        _0_7 = '\x01';
      }
    }
    DAT_INTMEM_2b = 0;
    uVar11 = 0xd8bd;
    DAT_EXTMEM_d8bd = 0;
    FUN_CODE_9ce1();
    while( true ) {
      uVar9 = (undefined1)((ushort)uVar11 >> 8);
      uVar4 = FUN_CODE_9a8e();
      sVar10 = CONCAT11(uVar9,uVar4);
      bVar6 = FUN_CODE_9a82();
      if ((bVar6 == 0xff) || (bVar6 == 0xfd)) break;
      if (bVar6 != 0xff) {
        if (DAT_INTMEM_30 == 0) {
          DAT_INTMEM_2d = bVar6;
          if (bVar6 == 0xfe) {
            FUN_CODE_9a8e();
            bVar3 = 0;
            DAT_INTMEM_30 = FUN_CODE_9b2a();
            DAT_INTMEM_2d = 1;
          }
          uVar4 = (undefined1)((ushort)sVar10 >> 8);
          if (_0_7 != '\0') goto LAB_CODE_81e0;
        }
        else {
LAB_CODE_81e0:
          uVar4 = (undefined1)((ushort)sVar10 >> 8);
          DAT_INTMEM_2d = 1;
        }
        in_PSW = (0xfa < DAT_INTMEM_2d) << 7;
        if (DAT_INTMEM_2d == 0xfb) {
          DAT_INTMEM_37 = 0;
          DAT_INTMEM_38 = -5;
        }
        else if (DAT_INTMEM_2d == 0xfc) {
          DAT_INTMEM_37 = 1;
          DAT_INTMEM_38 = -10;
        }
        else {
          DAT_INTMEM_37 = 0;
          DAT_INTMEM_38 = '\0';
        }
        if (DAT_INTMEM_38 != '\0' || DAT_INTMEM_37 != 0) {
          uVar9 = FUN_CODE_9a88();
          uVar11 = CONCAT11(uVar4,uVar9);
          DAT_INTMEM_2d = FUN_CODE_9a82(uVar11);
          uVar4 = (undefined1)((ushort)uVar11 >> 8);
        }
        FUN_CODE_9b78();
        if (in_PSW < '\0') {
          if (DAT_INTMEM_30 != 0) {
            if ((DAT_INTMEM_30 < 0xd) << 7 < '\0') {
              DAT_INTMEM_2e = DAT_INTMEM_30;
            }
            else {
              DAT_INTMEM_2e = 0xc;
            }
            goto LAB_CODE_8264;
          }
          uVar4 = 0x56;
          DAT_INTMEM_2e = FUN_CODE_9ab4(0x56e2);
joined_c0x824f:
          if (_0_7 != '\0') {
            DAT_INTMEM_2e = DAT_INTMEM_34;
          }
        }
        else {
          if (DAT_INTMEM_30 == 0) {
            in_PSW = '\0';
            uVar4 = 0xd8;
            bVar3 = DAT_INTMEM_30;
            DAT_INTMEM_2e = FUN_CODE_9a9e(0xd89e,DAT_INTMEM_38 + DAT_INTMEM_2d);
            goto joined_c0x824f;
          }
          if ((DAT_INTMEM_30 < 0xd) << 7 < '\0') {
            DAT_INTMEM_2e = DAT_INTMEM_30;
          }
          else {
            DAT_INTMEM_2e = 0xc;
          }
LAB_CODE_8264:
          in_PSW = (DAT_INTMEM_30 < DAT_INTMEM_2e) << 7;
          DAT_INTMEM_30 = DAT_INTMEM_30 - DAT_INTMEM_2e;
        }
        if (DAT_INTMEM_30 == 0) {
          uVar9 = FUN_CODE_9a8e();
          puVar12 = (undefined1 *)CONCAT11(uVar4,uVar9);
          cVar5 = FUN_CODE_9a82();
          if (cVar5 == -2) {
            in_PSW = (0xfd < DAT_EXTMEM_d8bd) << 7;
            DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd + 2;
          }
          else {
            FUN_CODE_9d43();
            if (_0_7 != '\0') {
              *puVar12 = 0;
            }
          }
        }
      }
      if (DAT_INTMEM_31 == 0) {
        DAT_INTMEM_31 = DAT_INTMEM_2e;
      }
      FUN_CODE_9cc9();
      DAT_EXTMEM_ff04 = (DAT_INTMEM_2e - (DAT_INTMEM_31 - (in_PSW >> 7))) * '\x10' | DAT_INTMEM_31;
      DAT_INTMEM_33 = DAT_EXTMEM_d8bd;
      DAT_INTMEM_32 = DAT_INTMEM_31;
      DAT_INTMEM_2b = 0;
      do {
        DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 | 1;
        if (DAT_INTMEM_38 == '\0' && DAT_INTMEM_37 == 0) {
          if ((DAT_INTMEM_2d < 0x58) << 7 < '\0') {
            FUN_CODE_9c21(DAT_INTMEM_2d + 0xa8);
            FUN_CODE_9a20();
            FUN_CODE_86b4();
            FUN_CODE_9a20();
            FUN_CODE_8638();
            FUN_CODE_9a20();
            FUN_CODE_9af0();
          }
          else {
            FUN_CODE_9afd();
            FUN_CODE_9a20();
            FUN_CODE_8678();
            FUN_CODE_9a20();
            FUN_CODE_85f6();
            FUN_CODE_9c23();
            FUN_CODE_9a20();
            FUN_CODE_9ac8(0xd89e);
          }
        }
        else {
          cVar5 = ((DAT_INTMEM_38 == '\0') << 7) >> 7;
          if ((DAT_INTMEM_37 < (byte)-cVar5) << 7 < '\0') {
            FUN_CODE_9c21(DAT_INTMEM_37 + cVar5);
            FUN_CODE_9a20();
            FUN_CODE_86b4();
            FUN_CODE_9a20();
            FUN_CODE_8638();
            FUN_CODE_9a20();
            FUN_CODE_9af0();
          }
          else {
            FUN_CODE_9afd();
            FUN_CODE_9a20();
            FUN_CODE_8678();
            FUN_CODE_9a20();
            FUN_CODE_85f6();
            FUN_CODE_9c23();
            FUN_CODE_9a20();
            FUN_CODE_9b66();
          }
        }
        FUN_CODE_86e8();
        uVar4 = 0xd8;
        DAT_EXTMEM_d8bd = DAT_INTMEM_33;
        DAT_INTMEM_31 = DAT_INTMEM_32;
        if (DAT_INTMEM_32 == 0xc) {
LAB_CODE_8358:
          uVar11 = 0xff06;
          DAT_EXTMEM_ff06 = 0;
        }
        else {
          uVar9 = FUN_CODE_9a8e();
          uVar11 = CONCAT11(uVar4,uVar9);
          cVar5 = FUN_CODE_9a82(uVar11);
          if ((cVar5 == -1) || (cVar5 == -3)) goto LAB_CODE_8358;
        }
        while( true ) {
          uVar4 = (undefined1)((ushort)uVar11 >> 8);
          bVar6 = (DAT_INTMEM_31 < 0xc) << 7;
          if (DAT_INTMEM_31 >= 0xc) break;
          uVar9 = FUN_CODE_9a8e(DAT_INTMEM_31 - 0xc);
          uVar11 = CONCAT11(uVar4,uVar9);
          cVar5 = FUN_CODE_9a82(uVar11);
          uVar4 = (undefined1)((ushort)uVar11 >> 8);
          if ((cVar5 == -1) || (cVar5 == -3)) break;
          bVar6 = bVar6 & 0xdd;
          DAT_EXTMEM_ff05 = DAT_INTMEM_31 << 4 | DAT_INTMEM_31;
          uVar11 = 0xff05;
          uVar4 = 0xff;
          if (DAT_INTMEM_30 == 0) {
            bVar7 = FUN_CODE_9a8e();
            uVar11 = CONCAT11(uVar4,bVar7);
            DAT_INTMEM_2c = FUN_CODE_9a82(uVar11);
            bVar6 = (DAT_INTMEM_2c < 0xfe) << 7;
            if (DAT_INTMEM_2c == 0xfe) {
              uVar11 = 0xd8a1;
              bVar6 = CARRY1(DAT_EXTMEM_d8a1,bVar7) << 7;
              DAT_INTMEM_30 = FUN_CODE_9b28();
              goto LAB_CODE_83ab;
            }
          }
          else {
LAB_CODE_83ab:
            DAT_INTMEM_2c = 1;
          }
          uVar4 = (undefined1)((ushort)uVar11 >> 8);
          if ((DAT_INTMEM_2c == 0xfb) || (DAT_INTMEM_2c == 0xfc)) {
            bVar6 = (DAT_INTMEM_2c < 0xfb) << 7;
            bVar3 = DAT_INTMEM_2c != 0xfb;
            if ((bool)bVar3) {
              DAT_INTMEM_3a = 0xf6;
            }
            else {
              DAT_INTMEM_3a = 0xfb;
            }
            DAT_INTMEM_39 = bVar3;
            uVar9 = FUN_CODE_9a88();
            uVar11 = CONCAT11(uVar4,uVar9);
            DAT_INTMEM_2c = FUN_CODE_9a82(uVar11);
          }
          else {
            DAT_INTMEM_39 = 0;
            DAT_INTMEM_3a = 0;
          }
          uVar4 = FUN_CODE_9c2e();
          cVar5 = CARRY1(bVar3,DAT_INTMEM_39 - ((char)bVar6 >> 7)) << 7;
          FUN_CODE_9b82(uVar4);
          if (cVar5 < '\0') {
            if (DAT_INTMEM_30 == 0) {
              uVar11 = 0x56e2;
              goto LAB_CODE_841a;
            }
            bVar6 = DAT_INTMEM_30 - 0xd;
            if ((DAT_INTMEM_30 < 0xd) << 7 < '\0') {
              DAT_INTMEM_2e = DAT_INTMEM_30;
            }
            else {
              DAT_INTMEM_2e = 0xc;
            }
          }
          else if (DAT_INTMEM_30 == 0) {
            bVar3 = DAT_INTMEM_30;
            FUN_CODE_9b09(DAT_INTMEM_3a + DAT_INTMEM_2c);
            FUN_CODE_9b53();
LAB_CODE_841a:
            bVar6 = FUN_CODE_9ab4(0);
            DAT_INTMEM_2e = bVar6;
          }
          else {
            bVar6 = DAT_INTMEM_30 - 0xd;
            if ((DAT_INTMEM_30 < 0xd) << 7 < '\0') {
              DAT_INTMEM_2e = DAT_INTMEM_30;
            }
            else {
              DAT_INTMEM_2e = 0xc;
            }
          }
          FUN_CODE_9d43(bVar6);
          DAT_INTMEM_31 = DAT_INTMEM_2e + DAT_INTMEM_31;
          if (DAT_INTMEM_3a == 0 && DAT_INTMEM_39 == 0) {
            if ((DAT_INTMEM_2c < 0x58) << 7 < '\0') {
              uVar4 = FUN_CODE_9c2e(DAT_INTMEM_2c + 0xa8);
              FUN_CODE_9a20(uVar4);
              FUN_CODE_86ce();
              FUN_CODE_9a20();
              FUN_CODE_8658();
              FUN_CODE_9a20();
              FUN_CODE_9af0();
            }
            else {
              uVar4 = FUN_CODE_9c2c();
              FUN_CODE_9b09(uVar4);
              FUN_CODE_9a20();
              FUN_CODE_8696();
              FUN_CODE_9a20();
              FUN_CODE_8613();
              FUN_CODE_9a20();
              FUN_CODE_9b66();
            }
          }
          else {
            cVar5 = ((DAT_INTMEM_3a == 0) << 7) >> 7;
            if ((DAT_INTMEM_39 < (byte)-cVar5) << 7 < '\0') {
              uVar4 = FUN_CODE_9c2e(DAT_INTMEM_39 + cVar5);
              FUN_CODE_9a20(uVar4);
              FUN_CODE_86ce();
              FUN_CODE_9a20();
              FUN_CODE_8658();
              FUN_CODE_9a20();
              FUN_CODE_9af0();
            }
            else {
              uVar4 = FUN_CODE_9c2c();
              FUN_CODE_9b09(uVar4);
              FUN_CODE_9a20();
              FUN_CODE_8696();
              FUN_CODE_9a20();
              FUN_CODE_8613();
              FUN_CODE_9a20();
              FUN_CODE_9b66();
            }
          }
          FUN_CODE_86e8();
        }
        cVar5 = FUN_CODE_9b14();
        cVar5 = FUN_CODE_9b10(CONCAT11(uVar4,cVar5 + -0x5c));
        cVar8 = FUN_CODE_9b10(cVar5 + -0x5d);
        cVar5 = '\0';
        FUN_CODE_9ced(cVar8 + -0x5e);
      } while (cVar5 < '\0');
      if (DAT_INTMEM_31 < 0xd) {
        DAT_INTMEM_31 = 0;
      }
      else {
        DAT_INTMEM_31 = DAT_INTMEM_31 - 0xc;
        if (DAT_EXTMEM_d8bd != 0) {
          DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd - 1;
        }
        if (DAT_EXTMEM_d8bd != 0) {
          FUN_CODE_9b9e();
          DAT_INTMEM_2c = FUN_CODE_9b2d(0xffff,0);
          if ((DAT_INTMEM_2c == 0xfb) || (DAT_INTMEM_2c == 0xfc)) {
            DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd - 1;
          }
        }
      }
      DAT_EXTMEM_d8c3 = DAT_EXTMEM_d9d2 >> 6;
      in_PSW = (DAT_EXTMEM_d9d2 >> 5) << 7;
      uVar11 = 0xd89b;
      bVar3 = DAT_EXTMEM_d9d2;
      FUN_CODE_9d5b(0xd8,1,DAT_EXTMEM_d89b);
      DAT_INTMEM_2f = DAT_INTMEM_2f + 1;
      _0_7 = '\0';
    }
    cVar5 = FUN_CODE_9c74();
    if (cVar5 == '\x01') {
      cVar5 = FUN_CODE_9cf9(*(char *)(sVar10 + 1) - DAT_INTMEM_2f);
LAB_CODE_858a:
      DAT_EXTMEM_d89a = DAT_EXTMEM_d8be + cVar5;
    }
    else {
      cVar5 = FUN_CODE_9c74();
      if (cVar5 == '\x02') {
        cVar5 = *(char *)(sVar10 + 1) - DAT_INTMEM_2f;
        goto LAB_CODE_858a;
      }
    }
    uVar11 = 0xd89a;
    FUN_CODE_1248(0xe0,DAT_EXTMEM_d89a,DAT_EXTMEM_d899);
    DAT_INTMEM_2b = 0;
    while( true ) {
      uVar4 = (undefined1)((ushort)uVar11 >> 8);
      if (DAT_INTMEM_2f <= DAT_INTMEM_2b) break;
      FUN_CODE_11e2(0x6c);
      FUN_CODE_11e2(DAT_INTMEM_36,DAT_INTMEM_36);
      FUN_CODE_11e2(DAT_EXTMEM_d89d);
      uVar11 = 0xd89b;
      uVar4 = DAT_EXTMEM_d89b;
      FUN_CODE_dfc9(DAT_INTMEM_36);
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
      DAT_INTMEM_36 = uVar4;
    }
    uVar9 = FUN_CODE_9a8e(DAT_INTMEM_2b - DAT_INTMEM_2f);
    bVar3 = FUN_CODE_9a82(CONCAT11(uVar4,uVar9),uVar9);
    in_PSW = (bVar3 < 0xfd) << 7;
    if (bVar3 == 0xfd) {
      FUN_CODE_9d0a(uVar9,0xd8a0);
      DAT_EXTMEM_d899 = DAT_EXTMEM_d899 + '\x01';
      _1_0 = '\x01';
    }
    if (_1_0 == '\0') {
      FUN_CODE_9d14();
      return;
    }
  } while( true );
}


// @@ dev_b2 85f6 callers: 8059 

void FUN_CODE_85f6(byte param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)) + (-10 - (((0x46 < param_1) << 7) >> 7)),
                param_1 + 0xb9);
  DAT_EXTMEM_ff06 = cVar1;
  return;
}


// @@ dev_b2 8613 callers: 8059 

char FUN_CODE_8613(byte param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)) + (-10 - (((0x46 < param_1) << 7) >> 7)),
                param_1 + 0xb9);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 8638 callers: 8059 

char FUN_CODE_8638(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_124e((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 8658 callers: 8059 

char FUN_CODE_8658(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_124e((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 8678 callers: 8059 

char FUN_CODE_8678(undefined1 param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 8696 callers: 8059 

char FUN_CODE_8696(undefined1 param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 86b4 callers: 8059 

char FUN_CODE_86b4(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 86ce callers: 8059 

char FUN_CODE_86ce(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_124e(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 86e8 callers: 8059 

void FUN_CODE_86e8(undefined1 param_1)

{
  FUN_CODE_124e();
  DAT_EXTMEM_ff06 = param_1;
  return;
}


// @@ dev_b2 86f2 callers: 8059 

void FUN_CODE_86f2(byte param_1)

{
  DAT_EXTMEM_d8c0 = 0xff;
  DAT_EXTMEM_d8c1 = 0x26;
  DAT_EXTMEM_d8c2 = 0xab;
  DAT_EXTMEM_d8bf = param_1;
  if (param_1 < 0x6d) {
                    /* WARNING: Could not recover jumptable at 0x8719. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)((ushort)param_1 * 3 >> 8) + -0x79,0x1a) +
              ((ushort)param_1 * 3 & 0xff)))();
    return;
  }
  FUN_CODE_9ba1(0xd8c0);
  return;
}


// @@ dev_b2 90d8 callers: 68f4 

/* WARNING: Removing unreachable block (CODE,0x9182) */

void FUN_CODE_90d8(char param_1,byte param_2,byte param_3,byte param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  
  cVar1 = FUN_CODE_13da();
  if (cVar1 == '\0') {
    DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x5e;
  }
  FUN_CODE_aec8(0xb618);
  DAT_EXTMEM_d89d = param_3 & 0x7f;
  DAT_EXTMEM_d89e = param_4;
  FUN_CODE_aec8(0xb614);
  bVar2 = DAT_INTMEM_2c & 2;
  bVar3 = bVar2 ^ DAT_INTMEM_2d & 2;
  if (bVar3 == 0) {
    bVar3 = 0;
  }
  DAT_EXTMEM_d89f = param_3;
  DAT_EXTMEM_d8a0 = param_4;
  if (bVar3 != 0) {
    bVar3 = -(((0xfa < DAT_EXTMEM_d89e) << 7) >> 7);
    cVar1 = CARRY1(DAT_EXTMEM_d89d,bVar3) << 7;
    FUN_CODE_ad7b(0xd89f,DAT_EXTMEM_d89d + bVar3,DAT_EXTMEM_d89e + 5);
    if (-1 < cVar1) {
      DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x9e;
      DAT_EXTMEM_d8a1 = DAT_EXTMEM_b616;
      DAT_EXTMEM_d8a2 = DAT_EXTMEM_b617;
      bVar3 = DAT_EXTMEM_b617 - (cVar1 >> 7);
      bVar4 = DAT_EXTMEM_d89a - bVar3;
      bVar5 = bVar4 - param_2;
      DAT_EXTMEM_da44 = DAT_EXTMEM_d89e + bVar5;
      bVar4 = ((DAT_EXTMEM_d899 - (DAT_EXTMEM_b616 - (((DAT_EXTMEM_d89a < bVar3) << 7) >> 7))) -
              (param_1 - (((bVar4 < param_2) << 7) >> 7))) -
              ((CARRY1(DAT_EXTMEM_d89e,bVar5) << 7) >> 7);
      bVar3 = CARRY1(DAT_EXTMEM_d89d,bVar4) << 7;
      DAT_EXTMEM_da43 = DAT_EXTMEM_d89d + bVar4;
      if ((bVar2 == 2) && ((DAT_INTMEM_2d & 2) == 0)) {
        bVar3 = 0;
        FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,DAT_INTMEM_33,
                      DAT_INTMEM_34,DAT_INTMEM_35,DAT_INTMEM_36);
        if (-1 < (char)bVar3) goto LAB_CODE_91a6;
      }
      else {
LAB_CODE_91a6:
        if ((((DAT_INTMEM_2c & 2) != 0) || (bVar3 = bVar3 & 0xdd, (DAT_INTMEM_2d & 2) != 2)) ||
           (FUN_CODE_ad3d(), (char)bVar3 < '\0')) goto LAB_CODE_921f;
      }
      DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0xce | 0x10;
      goto LAB_CODE_921f;
    }
  }
  DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x9e | 0x40;
LAB_CODE_921f:
  cVar1 = DAT_EXTMEM_d899;
  bVar2 = DAT_EXTMEM_d89a;
  uVar6 = FUN_CODE_acef(0xd88f,DAT_EXTMEM_d899,DAT_EXTMEM_d89a);
  FUN_CODE_1580(cVar1,bVar2,uVar6);
  return;
}


// @@ dev_b2 923e callers: 

void FUN_CODE_923e(void)

{
  _1_2 = 1;
  FUN_CODE_e3b6(0,0,1,0xb6,1);
  return;
}


// @@ dev_b2 9258 callers: c7c5 

void FUN_CODE_9258(void)

{
  byte bVar1;
  undefined1 uVar2;
  code cVar3;
  char cVar4;
  code *pcVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  short sVar8;
  
  FUN_CODE_66d7(0xd882);
  FUN_CODE_6448();
  pcVar5 = FUN_CODE_d880 + 3;
  if ((DAT_EXTMEM_d883 & 0x1f) == 2) {
    cVar4 = FUN_CODE_6043();
    if (cVar4 == '\0') {
      pcVar5 = (code *)0x1a22;
      FUN_CODE_5dcb();
      FUN_CODE_63f0();
    }
    else if (cVar4 == '\x01') {
      FUN_CODE_5fad();
      FUN_CODE_5d6d();
    }
    else {
      cVar4 = FUN_CODE_6043();
      if (cVar4 == '\x02') {
        FUN_CODE_6014();
      }
      else if (cVar4 == '\x03') {
        pcVar5 = (code *)0x1a22;
        FUN_CODE_5c3e();
        FUN_CODE_6413();
      }
    }
    bVar1 = FUN_CODE_61a9();
    if ((bVar1 & 3) == 0) {
      pcVar5 = (code *)0x1a22;
      FUN_CODE_5dcb();
      FUN_CODE_63f0();
    }
    else if ((bVar1 & 3) == 1) {
      FUN_CODE_5fad();
      FUN_CODE_5d6d();
    }
    else {
      bVar1 = FUN_CODE_61a9();
      if ((bVar1 & 3) == 2) {
        FUN_CODE_6014();
      }
      else if ((bVar1 & 3) == 3) {
        pcVar5 = (code *)0x1a22;
        FUN_CODE_5c3e();
        FUN_CODE_6413();
      }
    }
    bVar1 = FUN_CODE_623d();
    *pcVar5 = (code)(bVar1 | 0x10);
  }
  else if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    cVar4 = FUN_CODE_6043();
    if (cVar4 == '\0') {
      pcVar5 = (code *)0x1a22;
      FUN_CODE_5dcb();
      FUN_CODE_63f0();
    }
    else if (cVar4 == '\x01') {
      FUN_CODE_5fad();
      FUN_CODE_5d6d();
    }
    else {
      cVar4 = FUN_CODE_6043();
      if (cVar4 == '\x02') {
        FUN_CODE_6014();
      }
      else if (cVar4 == '\x03') {
        pcVar5 = (code *)0x1a22;
        FUN_CODE_5c3e();
        FUN_CODE_6413();
      }
    }
    bVar1 = FUN_CODE_623d();
    *pcVar5 = (code)(bVar1 | 8);
  }
  else {
    pbVar6 = (byte *)0x1a22;
    FUN_CODE_645d();
    FUN_CODE_5c6f();
    bVar1 = FUN_CODE_623d();
    *pbVar6 = bVar1 | 0x18;
  }
  FUN_CODE_611c();
  puVar7 = &DAT_EXTMEM_1c4f;
  FUN_CODE_5c70();
  uVar2 = FUN_CODE_6663();
  *puVar7 = uVar2;
  FUN_CODE_ece6(DAT_EXTMEM_d882);
  pcVar5 = FUN_CODE_d880 + 2;
  if (DAT_EXTMEM_d882 == 10) {
    FUN_CODE_6347();
    FUN_CODE_60d8();
    bVar1 = FUN_CODE_5f4d();
    bVar1 = FUN_CODE_5d4e(bVar1 | 1);
    FUN_CODE_5db3(bVar1 | 6);
    FUN_CODE_639f();
    cVar3 = (code)FUN_CODE_6867();
    *pcVar5 = cVar3;
    FUN_CODE_5e5b(99);
    FUN_CODE_5c70();
    FUN_CODE_61e3();
    FUN_CODE_6480();
  }
  else if (DAT_EXTMEM_d882 == 0x14) {
    FUN_CODE_5f24();
    FUN_CODE_6475();
    sVar8 = 0x1a26;
    FUN_CODE_5d60(DAT_EXTMEM_1a26 & 3 | 0x28);
    uVar2 = FUN_CODE_5db1();
    *(undefined1 *)(sVar8 + 1) = uVar2;
    *(undefined1 *)(sVar8 + 2) = uVar2;
    FUN_CODE_5e4c(0xcc);
    FUN_CODE_5c70();
    FUN_CODE_61e3();
    FUN_CODE_640b();
  }
  else {
    bVar1 = FUN_CODE_5d1b();
    *pcVar5 = (code)(bVar1 | 5);
    cVar3 = (code)FUN_CODE_5db6(0x70);
    pcVar5[1] = cVar3;
    pcVar5 = pcVar5 + 2;
    *pcVar5 = cVar3;
    FUN_CODE_5e4c(0xee);
    *pcVar5 = (code)((byte)*pcVar5 & 0xf0);
    FUN_CODE_61e5(0x96);
    FUN_CODE_6488();
  }
  FUN_CODE_5bf4();
  FUN_CODE_62de();
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5d;
  FUN_CODE_5e69();
  pbVar6 = (byte *)0x1c26;
  FUN_CODE_5c6c();
  DAT_INTMEM_2b = '\0';
  do {
    cVar4 = FUN_CODE_63ac();
    if (((((cVar4 == '\0') || (cVar4 = FUN_CODE_616b(), cVar4 == '\0')) &&
         ((cVar4 = FUN_CODE_63b3(), cVar4 == '\0' || (cVar4 = FUN_CODE_6174(), cVar4 == '\0')))) &&
        ((cVar4 = FUN_CODE_63ba(), cVar4 == '\0' || (cVar4 = FUN_CODE_617d(), cVar4 == '\0')))) &&
       ((cVar4 = FUN_CODE_63c1(), cVar4 == '\0' || (cVar4 = FUN_CODE_6186(), cVar4 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_64fd();
  *pbVar6 = *pbVar6 & 0xf0;
  if ((DAT_EXTMEM_d882 < 0x14) << 7 < '\0') {
    uVar2 = 199;
  }
  else {
    uVar2 = 0xdf;
  }
  FUN_CODE_5e96(uVar2,0x17a1);
  FUN_CODE_627d();
  FUN_CODE_5c70();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5dcb(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e92();
  if (0x13 < DAT_EXTMEM_d882) {
    FUN_CODE_686e(DAT_EXTMEM_d882 - 0x14);
    FUN_CODE_60f1();
    DAT_EXTMEM_d885 = FUN_CODE_62e9();
    FUN_CODE_60f1();
    DAT_EXTMEM_d886 = FUN_CODE_62e7();
    bVar1 = FUN_CODE_60f1();
    DAT_EXTMEM_d887 = FUN_CODE_62e9(bVar1 | 0x80);
    bVar1 = FUN_CODE_60f1();
    DAT_EXTMEM_d888 = FUN_CODE_62e9(bVar1 | 0xc0);
    if ((DAT_EXTMEM_d885 < 0x16) << 7 < '\0') {
      cVar4 = DAT_EXTMEM_d885 + 6;
    }
    else {
      cVar4 = '\x1b';
    }
    FUN_CODE_6005(cVar4,0x17a4);
    if ((DAT_EXTMEM_d886 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17b4 = DAT_EXTMEM_d886 + 6;
    }
    else {
      DAT_EXTMEM_17b4 = '\x1b';
    }
    FUN_CODE_6009(0x17ba);
    if ((DAT_EXTMEM_d887 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17c4 = DAT_EXTMEM_d887 + 6;
    }
    else {
      DAT_EXTMEM_17c4 = '\x1b';
    }
    FUN_CODE_6009(0x17ca);
    if ((DAT_EXTMEM_d888 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17d4 = DAT_EXTMEM_d888 + 6;
    }
    else {
      DAT_EXTMEM_17d4 = '\x1b';
    }
    FUN_CODE_6009(0x17da);
  }
  FUN_CODE_5c6c(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar4 = FUN_CODE_63ac();
    if ((((cVar4 == '\0') || (cVar4 = FUN_CODE_616b(), cVar4 == '\0')) &&
        ((cVar4 = FUN_CODE_63b3(), cVar4 == '\0' || (cVar4 = FUN_CODE_6174(), cVar4 == '\0')))) &&
       (((cVar4 = FUN_CODE_63ba(), cVar4 == '\0' || (cVar4 = FUN_CODE_617d(), cVar4 == '\0')) &&
        ((cVar4 = FUN_CODE_63c1(), cVar4 == '\0' || (cVar4 = FUN_CODE_6186(), cVar4 == '\0'))))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5dec();
  FUN_CODE_5c70();
  FUN_CODE_65dd();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c70(0x1a20);
  FUN_CODE_63d3();
  if ((DAT_EXTMEM_d883 & 0x1f) == 2) {
    uVar2 = FUN_CODE_6043();
    FUN_CODE_c024(uVar2);
    bVar1 = FUN_CODE_61a9();
  }
  else if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    bVar1 = DAT_EXTMEM_da51;
  }
  else {
    uVar2 = FUN_CODE_6043();
    FUN_CODE_c024(uVar2);
    FUN_CODE_61a9();
    FUN_CODE_9646();
    FUN_CODE_9646(DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4);
    bVar1 = FUN_CODE_666a();
  }
  FUN_CODE_c024(bVar1 & 3);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_63a5(0xff);
  FUN_CODE_5c70(0x1c58);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_6743(0xd884);
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c18(DAT_EXTMEM_1c4d & 0xf | 0xf0);
  DAT_INTMEM_2b = '\0';
  while( true ) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar4 = FUN_CODE_6288();
    if (cVar4 == '\0') break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    if (DAT_INTMEM_2b == '\x1f') {
LAB_CODE_963f:
      FUN_CODE_5bf4();
      FUN_CODE_62de();
      return;
    }
  }
  FUN_CODE_6024();
  goto LAB_CODE_963f;
}


// @@ dev_b2 9646 callers: 9258 

void FUN_CODE_9646(byte param_1)

{
  FUN_CODE_c024(param_1 & 3);
  return;
}


// @@ dev_b2 964d callers: df0e 

void FUN_CODE_964d(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char in_PSW;
  undefined1 *puVar5;
  
  FUN_CODE_5ff9(0xd87e);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd887);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_5c3a(0xb558);
  FUN_CODE_6524();
  FUN_CODE_0702();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_5fb0(0xb558);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_67cd();
  FUN_CODE_66fb();
  bVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_61bf();
  BANK0_R3 = bVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  FUN_CODE_6304();
  FUN_CODE_181d(0xd887);
  FUN_CODE_6401(&LAB_CODE_b610);
  FUN_CODE_675a(0xd87f);
  puVar5 = &LAB_CODE_b608;
  FUN_CODE_61c0();
  FUN_CODE_5f77();
  FUN_CODE_6272(0xd87f,BANK0_R7 | puVar5[1]);
  FUN_CODE_632b(100);
  FUN_CODE_5be8(0xd887);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 9a07 callers: 

void FUN_CODE_9a07(void)

{
  FUN_CODE_e3b6(0xb6);
  return;
}


// @@ dev_b2 9a0e callers: 

char FUN_CODE_9a0e(undefined1 param_1)

{
  DAT_EXTMEM_ff06 = param_1;
  FUN_CODE_1454(0,0x1b,DAT_EXTMEM_db6c - ((CARRY1(DAT_EXTMEM_db6d,DAT_INTMEM_2e) << 7) >> 7),
                DAT_EXTMEM_db6d + DAT_INTMEM_2e);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9a13 callers: 

char FUN_CODE_9a13(void)

{
  FUN_CODE_1454(0,0x1b,DAT_EXTMEM_db6c - ((CARRY1(DAT_EXTMEM_db6d,DAT_INTMEM_2e) << 7) >> 7),
                DAT_EXTMEM_db6d + DAT_INTMEM_2e);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9a1c callers: 

char FUN_CODE_9a1c(undefined1 param_1,char *param_2)

{
  char in_PSW;
  
  FUN_CODE_1454(0,0x1b,*param_2 - (in_PSW >> 7),param_1);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9a1d callers: 

char FUN_CODE_9a1d(char *param_1)

{
  char in_PSW;
  
  FUN_CODE_1454(0,0x1b,*param_1 - (in_PSW >> 7));
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9a20 callers: 8059 

char FUN_CODE_9a20(undefined1 param_1)

{
  FUN_CODE_1454(0,0x1b,param_1);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9a23 callers: 

char FUN_CODE_9a23(void)

{
  FUN_CODE_1454(0x1b);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9a34 callers: 

void FUN_CODE_9a34(void)

{
  DAT_EXTMEM_d8c0 = 0xff;
  return;
}


// @@ dev_b2 9a3c callers: bcde 

void FUN_CODE_9a3c(byte param_1)

{
  char cVar1;
  
  cVar1 = '\n';
  FUN_CODE_1466(0,DAT_EXTMEM_d8c3,DAT_EXTMEM_d8c4);
  *(char *)CONCAT11(-0x24 - (((200 < param_1) << 7) >> 7),param_1 + 0x37) = cVar1 + '\v';
  FUN_CODE_1466(0,10,DAT_EXTMEM_d8c3,DAT_EXTMEM_d8c4);
  return;
}


// @@ dev_b2 9a5a callers: bcde 

void FUN_CODE_9a5a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_1466(0,10,DAT_EXTMEM_d8c3,DAT_EXTMEM_d8c4);
  return;
}


// @@ dev_b2 9a5e callers: ee67 d79f 

void FUN_CODE_9a5e(undefined1 *param_1)

{
  FUN_CODE_1466(0,10,*param_1,param_1[1]);
  return;
}


// @@ dev_b2 9a6a callers: 

void FUN_CODE_9a6a(undefined1 param_1,undefined1 param_2)

{
  DAT_INTMEM_2d = DAT_INTMEM_2d + '\x01';
  DAT_EXTMEM_db6c = param_1;
  DAT_EXTMEM_db6d = param_2;
  FUN_CODE_13f3(DAT_INTMEM_2d,DAT_EXTMEM_db72,DAT_EXTMEM_db71,DAT_EXTMEM_db70);
  return;
}


// @@ dev_b2 9a74 callers: 

void FUN_CODE_9a74(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2d,DAT_EXTMEM_db72,DAT_EXTMEM_db71,DAT_EXTMEM_db70);
  return;
}


// @@ dev_b2 9a77 callers: 

void FUN_CODE_9a77(undefined1 *param_1)

{
  FUN_CODE_13f3(DAT_INTMEM_2d,param_1[2],param_1[1],*param_1);
  return;
}


// @@ dev_b2 9a82 callers: 8059 

void FUN_CODE_9a82(void)

{
  FUN_CODE_13f3();
  return;
}


// @@ dev_b2 9a88 callers: 8059 

char FUN_CODE_9a88(void)

{
  DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd + '\x01';
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b2 9a8e callers: 8059 

undefined1 FUN_CODE_9a8e(void)

{
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b2 9a9e callers: 8059 

void FUN_CODE_9a9e(char param_1,char *param_2,byte param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11('V' - (((0x1aU < (byte)(*param_2 * '\x03')) << 7) >> 7),*param_2 * '\x03' - 0x1b
                   );
  FUN_CODE_13f3(CONCAT11(param_1 + (-1 - (((0x57 < param_3) << 7) >> 7)),param_3 + 0xa8),puVar1[2],
                puVar1[1],*puVar1);
  return;
}


// @@ dev_b2 9ab3 callers: 8059 

void FUN_CODE_9ab3(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_CODE_13f3(CONCAT11(param_2,param_3),param_1[2],param_1[1],*param_1);
  return;
}


// @@ dev_b2 9ab4 callers: 8059 

void FUN_CODE_9ab4(byte param_1,short param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_CODE_13f3(CONCAT11(param_3,param_4),*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1),
                *(undefined1 *)(param_2 + (ushort)param_1));
  return;
}


// @@ dev_b2 9ac5 callers: 

char FUN_CODE_9ac5(void)

{
  return DAT_EXTMEM_db48 + '\x01';
}


// @@ dev_b2 9ac8 callers: 8059 

char FUN_CODE_9ac8(char *param_1)

{
  return *param_1 + '\x01';
}


// @@ dev_b2 9ad7 callers: b13c 

void FUN_CODE_9ad7(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,1,0x86,0xa0,DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d882);
}


// @@ dev_b2 9adf callers: b13c 

void FUN_CODE_9adf(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d882);
}


// @@ dev_b2 9af0 callers: 8059 

undefined1 FUN_CODE_9af0(void)

{
  return 0;
}


// @@ dev_b2 9afd callers: 8059 

char FUN_CODE_9afd(void)

{
  return (DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7)) +
         (-1 - (((0x57 < DAT_INTMEM_38 + DAT_INTMEM_2d) << 7) >> 7));
}


// @@ dev_b2 9b09 callers: 8059 

char FUN_CODE_9b09(char param_1,byte param_2)

{
  return param_1 + (-1 - (((0x57 < param_2) << 7) >> 7));
}


// @@ dev_b2 9b10 callers: 8059 

char FUN_CODE_9b10(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  return DAT_INTMEM_2b * '\x03';
}


// @@ dev_b2 9b14 callers: 8059 

char FUN_CODE_9b14(void)

{
  return DAT_INTMEM_2b * '\x03';
}


// @@ dev_b2 9b20 callers: 

void FUN_CODE_9b20(char param_1)

{
  FUN_CODE_13f3(1,DAT_EXTMEM_db72 + DAT_INTMEM_2d,
                param_1 - ((CARRY1(DAT_EXTMEM_db72,DAT_INTMEM_2d) << 7) >> 7));
  return;
}


// @@ dev_b2 9b28 callers: 8059 

void FUN_CODE_9b28(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_13f3(1,param_1,param_2 - (in_PSW >> 7));
  return;
}


// @@ dev_b2 9b2a callers: 8059 

void FUN_CODE_9b2a(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_13f3(1,param_1,param_3 + (param_2 - (in_PSW >> 7)));
  return;
}


// @@ dev_b2 9b2d callers: 8059 

void FUN_CODE_9b2d(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_13f3(param_1,param_3 + (param_2 - (in_PSW >> 7)));
  return;
}


// @@ dev_b2 9b34 callers: bcde 

void FUN_CODE_9b34(void)

{
  DAT_EXTMEM_d8c3 = DAT_EXTMEM_da82;
  DAT_EXTMEM_d8c4 = DAT_EXTMEM_da83;
  return;
}


// @@ dev_b2 9b3c callers: bcde 

void FUN_CODE_9b3c(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d8c3 = param_1;
  DAT_EXTMEM_d8c4 = param_2;
  return;
}


// @@ dev_b2 9b44 callers: bcde 

char FUN_CODE_9b44(char param_1,char param_2)

{
  DAT_EXTMEM_d8c3 = param_1;
  DAT_EXTMEM_d8c4 = param_2;
  return param_1 + (((param_2 == '\0') << 7) >> 7);
}


// @@ dev_b2 9b4c callers: 

char FUN_CODE_9b4c(char param_1,char param_2)

{
  return param_2 + (((param_1 == '\0') << 7) >> 7);
}


// @@ dev_b2 9b53 callers: 8059 

char FUN_CODE_9b53(void)

{
  return 'V' - (((0x1aU < (byte)(DAT_EXTMEM_d89e * '\x03')) << 7) >> 7);
}


// @@ dev_b2 9b56 callers: 

char FUN_CODE_9b56(char *param_1)

{
  return 'V' - (((0x1aU < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 9b57 callers: 

char FUN_CODE_9b57(char *param_1)

{
  return 'V' - (((0x1aU < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 9b66 callers: 8059 

char FUN_CODE_9b66(void)

{
  return DAT_EXTMEM_d89e + '\x01';
}


// @@ dev_b2 9b70 callers: 

char FUN_CODE_9b70(char *param_1)

{
  return *param_1 + '\x01';
}


// @@ dev_b2 9b78 callers: 8059 

char FUN_CODE_9b78(void)

{
  return (DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7)) +
         (((DAT_INTMEM_38 + DAT_INTMEM_2d < 0x58) << 7) >> 7);
}


// @@ dev_b2 9b82 callers: 8059 

char FUN_CODE_9b82(char param_1,byte param_2)

{
  return param_1 + (((param_2 < 0x58) << 7) >> 7);
}


// @@ dev_b2 9b8b callers: e71b 

void FUN_CODE_9b8b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x35;
  *(undefined1 *)(param_2 + 3) = 0x36;
  *(undefined1 *)(param_2 + 4) = 0x40;
  *(undefined1 *)(param_2 + 5) = 0x39;
  return;
}


// @@ dev_b2 9b96 callers: e71b 

void FUN_CODE_9b96(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x39;
  return;
}


// @@ dev_b2 9b97 callers: e71b 

void FUN_CODE_9b97(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x39;
  return;
}


// @@ dev_b2 9b9e callers: 8059 

undefined1 FUN_CODE_9b9e(void)

{
  return DAT_EXTMEM_d8a1;
}


// @@ dev_b2 9ba1 callers: 9d5b 86f2 

undefined1 FUN_CODE_9ba1(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b2 9ba9 callers: 

undefined1 FUN_CODE_9ba9(void)

{
  DAT_EXTMEM_db6a = DAT_EXTMEM_db6c;
  DAT_EXTMEM_db6b = DAT_EXTMEM_db6d;
  return DAT_EXTMEM_db43;
}


// @@ dev_b2 9bb8 callers: 

undefined1 FUN_CODE_9bb8(void)

{
  return DAT_EXTMEM_db43;
}


// @@ dev_b2 9bc1 callers: bcde 

char FUN_CODE_9bc1(void)

{
  return DAT_EXTMEM_da7c - ('\x03' - (((DAT_EXTMEM_da7d < 0xe8) << 7) >> 7));
}


// @@ dev_b2 9bd0 callers: ee67 d79f 

void FUN_CODE_9bd0(undefined1 param_1)

{
  DAT_EXTMEM_dc37 = param_1;
  DAT_EXTMEM_dc38 = 0x15;
  DAT_EXTMEM_dc39 = 1;
  return;
}


// @@ dev_b2 9bd3 callers: d79f 

void FUN_CODE_9bd3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x15;
  param_2[2] = 1;
  return;
}


// @@ dev_b2 9bd6 callers: d79f 

void FUN_CODE_9bd6(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}


// @@ dev_b2 9bdd callers: dcc6 

void FUN_CODE_9bdd(void)

{
  DAT_EXTMEM_dc3a = 1;
  return;
}


// @@ dev_b2 9be5 callers: ee67 d79f 

char FUN_CODE_9be5(byte param_1)

{
  return -0x24 - (((200 < param_1) << 7) >> 7);
}


// @@ dev_b2 9bec callers: d79f 

char FUN_CODE_9bec(void)

{
  char in_PSW;
  
  return -0x24 - (in_PSW >> 7);
}


// @@ dev_b2 9bf4 callers: bcde 

char FUN_CODE_9bf4(void)

{
  return DAT_EXTMEM_da88 - ('\x03' - (((DAT_EXTMEM_da89 < 0xe8) << 7) >> 7));
}


// @@ dev_b2 9bf5 callers: bcde 

char FUN_CODE_9bf5(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_da88 - ('\x03' - (((DAT_EXTMEM_da89 < 0xe8U - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b2 9c02 callers: b13c 

undefined1 FUN_CODE_9c02(void)

{
  return 0;
}


// @@ dev_b2 9c0c callers: dbf0 

undefined1 FUN_CODE_9c0c(char param_1)

{
  return *(undefined1 *)
          (CONCAT11('W' - (((0xf6U < (byte)(param_1 * '\f')) << 7) >> 7),param_1 * '\f' + 9) + 1);
}


// @@ dev_b2 9c21 callers: 8059 

char FUN_CODE_9c21(void)

{
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 9c23 callers: 8059 

char FUN_CODE_9c23(char param_1)

{
  return param_1 + (DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7));
}


// @@ dev_b2 9c2c callers: 8059 

char FUN_CODE_9c2c(void)

{
  return DAT_INTMEM_3a + DAT_INTMEM_2c;
}


// @@ dev_b2 9c2e callers: 8059 

char FUN_CODE_9c2e(void)

{
  return DAT_INTMEM_3a + DAT_INTMEM_2c;
}


// @@ dev_b2 9c35 callers: d79f bcde 

undefined1 FUN_CODE_9c35(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x21;
  param_2[2] = 0x4f;
  return 0xff;
}


// @@ dev_b2 9c37 callers: ee67 

undefined1 FUN_CODE_9c37(undefined1 *param_1)

{
  *param_1 = 0x21;
  param_1[1] = 0x4f;
  return 0xff;
}


// @@ dev_b2 9c42 callers: 8059 

void FUN_CODE_9c42(void)

{
  FUN_CODE_13b4(0xff,1,0,0x1b);
  return;
}


// @@ dev_b2 9c4d callers: b13c 

void FUN_CODE_9c4d(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(param_1,param_1,param_1);
}


// @@ dev_b2 9c4e callers: b13c 

void FUN_CODE_9c4e(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(param_1,param_1);
}


// @@ dev_b2 9c57 callers: 

char FUN_CODE_9c57(void)

{
  return DAT_EXTMEM_db64 + -0xd;
}


// @@ dev_b2 9c60 callers: 9d5b 8059 

void FUN_CODE_9c60(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b2 9c61 callers: 

void FUN_CODE_9c61(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return;
}


// @@ dev_b2 9c69 callers: 

char FUN_CODE_9c69(void)

{
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 9c74 callers: 8059 

byte FUN_CODE_9c74(void)

{
  return DAT_EXTMEM_dc6a & 3;
}


// @@ dev_b2 9c7b callers: 

char FUN_CODE_9c7b(void)

{
  return DAT_EXTMEM_db6c - ((CARRY1(DAT_EXTMEM_db6d,DAT_INTMEM_2e) << 7) >> 7);
}


// @@ dev_b2 9c89 callers: 

undefined1 FUN_CODE_9c89(void)

{
  return DAT_EXTMEM_db6d;
}


// @@ dev_b2 9c92 callers: 

char FUN_CODE_9c92(char param_1,byte param_2)

{
  return param_1 - ((CARRY1(param_2,DAT_INTMEM_2e) << 7) >> 7);
}


// @@ dev_b2 9c9b callers: 

undefined1 FUN_CODE_9c9b(void)

{
  return DAT_EXTMEM_db6f;
}


// @@ dev_b2 9ca4 callers: 

char FUN_CODE_9ca4(char param_1,byte param_2)

{
  return param_1 - ((CARRY1(param_2,DAT_INTMEM_33) << 7) >> 7);
}


// @@ dev_b2 9cad callers: b13c 

undefined1 FUN_CODE_9cad(char param_1,byte param_2)

{
  return *(undefined1 *)CONCAT11((param_1 - (((0x76 < param_2) << 7) >> 7)) + -0x28,param_2 + 0x89);
}


// @@ dev_b2 9cbb callers: bcde 

undefined1 FUN_CODE_9cbb(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b2 9cc2 callers: bcde 

char FUN_CODE_9cc2(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return param_3 * '\f';
}


// @@ dev_b2 9cc9 callers: 8059 

void FUN_CODE_9cc9(void)

{
  DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0xfb | 8;
  return;
}


// @@ dev_b2 9cd6 callers: 8059 

void FUN_CODE_9cd6(void)

{
  FUN_CODE_1466(0,0xc,DAT_INTMEM_39,DAT_INTMEM_3a);
  return;
}


// @@ dev_b2 9ce1 callers: 8059 

void FUN_CODE_9ce1(void)

{
  DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0x5f | 0x40;
  return;
}


// @@ dev_b2 9ced callers: 8059 

char FUN_CODE_9ced(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  
  cVar1 = DAT_INTMEM_2b;
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  return cVar1 + -8;
}


// @@ dev_b2 9cf9 callers: 8059 

byte FUN_CODE_9cf9(byte param_1)

{
  char in_PSW;
  
  return param_1 >> 1 | (in_PSW >> 7) << 7;
}


// @@ dev_b2 9cfb callers: 

byte FUN_CODE_9cfb(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_2 >> 1 | (param_1 + (in_PSW >> 7)) * -0x80;
}


// @@ dev_b2 9d02 callers: b13c 

char FUN_CODE_9d02(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b2 9d0a callers: 8059 

void FUN_CODE_9d0a(byte param_1)

{
  FUN_CODE_14f1(0xfe < param_1,param_1 + 1);
  return;
}


// @@ dev_b2 9d14 callers: 8059 

void FUN_CODE_9d14(void)

{
  DAT_EXTMEM_dc6a = DAT_EXTMEM_dc6a & 0xfc;
  DAT_EXTMEM_dc6b = 0;
  return;
}


// @@ dev_b2 9d1f callers: dcc6 d79f e71b 

void FUN_CODE_9d1f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x29;
  return;
}


// @@ dev_b2 9d26 callers: d79f 

void FUN_CODE_9d26(void)

{
  FUN_CODE_1466(0,10,BANK0_R2);
  return;
}


// @@ dev_b2 9d2f callers: e71b 

void FUN_CODE_9d2f(undefined1 param_1)

{
  DAT_EXTMEM_dc3c = param_1;
  DAT_EXTMEM_dc3d = 9;
  return;
}


// @@ dev_b2 9d39 callers: 9d5b 

void FUN_CODE_9d39(void)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  return;
}


// @@ dev_b2 9d43 callers: 8059 

void FUN_CODE_9d43(void)

{
  DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd + '\x01';
  return;
}


// @@ dev_b2 9d4a callers: 8059 

char FUN_CODE_9d4a(void)

{
  return DAT_INTMEM_2b * '\f' - DAT_INTMEM_3a;
}


// @@ dev_b2 9d54 callers: b13c 

undefined1 FUN_CODE_9d54(void)

{
  return DAT_EXTMEM_d883;
}


// @@ dev_b2 9d5b callers: 8059 

void FUN_CODE_9d5b(char param_1)

{
  char *pcVar1;
  
  FUN_CODE_9c60(0xd8c0);
  DAT_EXTMEM_d8bf = param_1;
  if (param_1 == '\0') {
    FUN_CODE_9ba1(0xd8c0);
    FUN_CODE_9d39();
    FUN_CODE_a028(0xdca9);
    if (0x4e < DAT_EXTMEM_dca9) {
      DAT_EXTMEM_dca9 = 0;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dca9;
  }
  else if (param_1 == '\x01') {
    FUN_CODE_9fe5();
    if (0x9e < DAT_EXTMEM_dcaa) {
      DAT_EXTMEM_dcaa = 0x50;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcaa;
  }
  else if (param_1 == '\x02') {
    FUN_CODE_9ed9();
    if (0xef < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xa0;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x03') {
    FUN_CODE_9ed9();
    if (0xa5 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xa0;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x04') {
    FUN_CODE_9f1c();
    if (0xab < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xa6;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x05') {
    FUN_CODE_9f1c();
    if (0xb5 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xac;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x06') {
    FUN_CODE_9f5f();
    if (0xba < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xb6;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\a') {
    FUN_CODE_9f5f();
    if (0xc0 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xbb;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\b') {
    FUN_CODE_9fa2();
    if (200 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xc1;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\t') {
    FUN_CODE_9fa2();
    if (0xce < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xc9;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\n') {
    FUN_CODE_9ba1(0xd8c0);
    FUN_CODE_9d39();
    FUN_CODE_a028(0xdcab);
    if (0xd4 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xcf;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else {
    if (param_1 != '\v') {
      return;
    }
    FUN_CODE_9fe5();
    if (DAT_EXTMEM_dcaa == 0xff) {
      DAT_EXTMEM_dcaa = 0x28;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcaa;
  }
  *pcVar1 = *pcVar1 + '\x01';
  return;
}


// @@ dev_b2 9ed9 callers: 9d5b 

void FUN_CODE_9ed9(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1242(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 9f1c callers: 9d5b 

void FUN_CODE_9f1c(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1242(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 9f5f callers: 9d5b 

void FUN_CODE_9f5f(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1242(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 9fa2 callers: 9d5b 

void FUN_CODE_9fa2(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1242(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 9fe5 callers: 9d5b 

void FUN_CODE_9fe5(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcaa;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1242(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 a028 callers: 9d5b 

void FUN_CODE_a028(undefined1 *param_1)

{
  DAT_EXTMEM_d8cb = *param_1;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1242(0,0x1b,1);
  return;
}


// @@ dev_b2 a057 callers: c7c5 

void FUN_CODE_a057(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  code cVar4;
  undefined1 *puVar5;
  code *pcVar6;
  short sVar7;
  byte *pbVar8;
  
  FUN_CODE_66d7(0xd882);
  puVar5 = &DAT_EXTMEM_1a30;
  FUN_CODE_5dca(DAT_EXTMEM_1a30 & 0xdf | 0x20);
  uVar1 = FUN_CODE_6875();
  *puVar5 = uVar1;
  pcVar6 = FUN_CODE_d880 + 3;
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    cVar2 = FUN_CODE_6043();
    if (cVar2 == '\x02') {
      FUN_CODE_6014();
    }
    else if (cVar2 == '\x03') {
      pcVar6 = (code *)0x1a22;
      FUN_CODE_5c3e();
      FUN_CODE_6413();
    }
    bVar3 = FUN_CODE_623d();
    *pcVar6 = (code)(bVar3 | 8);
  }
  else {
    pbVar8 = &DAT_EXTMEM_1a22;
    FUN_CODE_6647();
    FUN_CODE_5d13(*pbVar8 & 0xf3 | 4);
    bVar3 = FUN_CODE_623d();
    *pbVar8 = bVar3 | 0x10;
  }
  FUN_CODE_6490();
  FUN_CODE_612d();
  puVar5 = &DAT_EXTMEM_1c4f;
  FUN_CODE_5d14();
  uVar1 = FUN_CODE_6663();
  *puVar5 = uVar1;
  FUN_CODE_ee0b(DAT_EXTMEM_d882);
  pcVar6 = FUN_CODE_d880 + 2;
  if (DAT_EXTMEM_d882 == 10) {
    FUN_CODE_6107();
    bVar3 = FUN_CODE_5fcf();
    *pcVar6 = (code)(bVar3 | 0x80);
    sVar7 = 0x1a25;
    FUN_CODE_5de5(0x1a25);
    bVar3 = FUN_CODE_5d5b(sVar7 + 1);
    FUN_CODE_63e6(bVar3 | 6);
    FUN_CODE_61b0(0xdd);
    FUN_CODE_5e62(99);
    FUN_CODE_5d14();
    FUN_CODE_61ec(0xf4,0x1c6a);
    FUN_CODE_6480();
  }
  else if (DAT_EXTMEM_d882 == 0x14) {
    bVar3 = FUN_CODE_5fb7();
    cVar4 = (code)FUN_CODE_5f4d(bVar3 | 0xc0);
    *pcVar6 = cVar4;
    FUN_CODE_5d60((byte)pcVar6[1] & 3 | 0x28);
    FUN_CODE_63e4();
    FUN_CODE_61b0(0xcc);
    FUN_CODE_5e62(0x31);
    FUN_CODE_5d14();
    FUN_CODE_61ec(0xf4,0x1c6a);
    FUN_CODE_640b();
  }
  else {
    cVar4 = (code)FUN_CODE_6107();
    *pcVar6 = cVar4;
    pbVar8 = (byte *)0x1a12;
    FUN_CODE_5dcb();
    bVar3 = FUN_CODE_5fd7();
    bVar3 = FUN_CODE_5f4d(bVar3 | 0x10);
    *pbVar8 = bVar3 | 2;
    pbVar8 = pbVar8 + 1;
    bVar3 = FUN_CODE_5d5b();
    *pbVar8 = bVar3 | 5;
    FUN_CODE_63e9(0x70);
    FUN_CODE_61b3(0xee,0x1c5e);
    FUN_CODE_5e62(0x31);
    FUN_CODE_687c();
    FUN_CODE_61ec();
    FUN_CODE_6488();
  }
  FUN_CODE_5bf4();
  FUN_CODE_62de();
  FUN_CODE_5e7a(DAT_EXTMEM_1c5e,0xd884);
  puVar5 = (undefined1 *)0x1c26;
  FUN_CODE_5d10();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ba();
    if (cVar2 == '\0') {
LAB_CODE_a189:
      cVar2 = FUN_CODE_63c1();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6186();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_617d();
      if (cVar2 == '\0') goto LAB_CODE_a189;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  uVar1 = FUN_CODE_6244();
  *puVar5 = uVar1;
  if ((DAT_EXTMEM_d882 < 0x14) << 7 < '\0') {
    DAT_EXTMEM_17c1 = 199;
  }
  else {
    DAT_EXTMEM_17c1 = 0xdf;
  }
  DAT_EXTMEM_17d1 = DAT_EXTMEM_17c1;
  FUN_CODE_627d();
  FUN_CODE_5d14();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5dcb(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_62bf();
  if (0x13 < DAT_EXTMEM_d882) {
    FUN_CODE_686e(DAT_EXTMEM_d882 - 0x14);
    bVar3 = FUN_CODE_60f1();
    DAT_EXTMEM_d885 = FUN_CODE_62e9(bVar3 | 0x80);
    bVar3 = FUN_CODE_60f1();
    DAT_EXTMEM_d886 = FUN_CODE_62e9(bVar3 | 0xc0);
    if ((DAT_EXTMEM_d885 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17c4 = DAT_EXTMEM_d885 + 6;
    }
    else {
      DAT_EXTMEM_17c4 = '\x1b';
    }
    FUN_CODE_6009(0x17ca);
    if ((DAT_EXTMEM_d886 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17d4 = DAT_EXTMEM_d886 + 6;
    }
    else {
      DAT_EXTMEM_17d4 = '\x1b';
    }
    FUN_CODE_6009(0x17da);
  }
  FUN_CODE_5d10(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ba();
    if (cVar2 == '\0') {
LAB_CODE_a255:
      cVar2 = FUN_CODE_63c1();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6186();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_617d();
      if (cVar2 == '\0') goto LAB_CODE_a255;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5dfc();
  FUN_CODE_5d14();
  FUN_CODE_650a();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c70(0x1a20);
  FUN_CODE_63d3();
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    bVar3 = DAT_EXTMEM_da51;
  }
  else {
    uVar1 = FUN_CODE_6043();
    FUN_CODE_c024(uVar1);
    bVar3 = FUN_CODE_61a9();
  }
  FUN_CODE_c024(bVar3 & 3);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_641a();
  FUN_CODE_5d14();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_1c5e = DAT_EXTMEM_d884;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_66e0();
  FUN_CODE_5c18();
  DAT_INTMEM_2b = '\0';
  while( true ) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar2 = FUN_CODE_6288();
    if (cVar2 == '\0') break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    if (DAT_INTMEM_2b == '\x1f') {
LAB_CODE_a343:
      FUN_CODE_5bf4();
      FUN_CODE_62de();
      return;
    }
  }
  FUN_CODE_6024();
  goto LAB_CODE_a343;
}


// @@ dev_b2 a34a callers: c7c5 

void FUN_CODE_a34a(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  code cVar4;
  undefined1 *puVar5;
  code *pcVar6;
  short sVar7;
  
  FUN_CODE_66d7(0xd882);
  puVar5 = (undefined1 *)0x1a30;
  FUN_CODE_5d6d();
  FUN_CODE_63f0();
  uVar1 = FUN_CODE_6886();
  *puVar5 = uVar1;
  pcVar6 = FUN_CODE_d880 + 3;
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    cVar2 = FUN_CODE_6043();
    if (cVar2 == '\0') {
      pcVar6 = (code *)0x1a22;
      FUN_CODE_5dcb();
      FUN_CODE_63f0();
    }
    else if (cVar2 == '\x01') {
      FUN_CODE_5fad();
      FUN_CODE_5d6d();
    }
    bVar3 = FUN_CODE_623d();
    *pcVar6 = (code)(bVar3 | 8);
  }
  else {
    pcVar6 = (code *)&DAT_EXTMEM_1a22;
    bVar3 = DAT_EXTMEM_1a22 & 0xcc;
    DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xcf | 0x30;
    FUN_CODE_5c89(bVar3 | 0x31);
    bVar3 = FUN_CODE_623d();
    *pcVar6 = (code)(bVar3 | 0x10);
  }
  cVar4 = (code)FUN_CODE_649e();
  *pcVar6 = cVar4;
  FUN_CODE_6131(0x1a2c);
  puVar5 = &DAT_EXTMEM_1c4f;
  FUN_CODE_5c8a();
  uVar1 = FUN_CODE_6663();
  *puVar5 = uVar1;
  FUN_CODE_eec3(DAT_EXTMEM_d882);
  sVar7 = -0x277e;
  if (DAT_EXTMEM_d882 == 10) {
    FUN_CODE_60b4();
    FUN_CODE_5f19();
    FUN_CODE_5db3(*(byte *)(sVar7 + 1) & 0xf8 | 6);
    DAT_EXTMEM_1c5d = 0xdd;
    FUN_CODE_688d();
    FUN_CODE_5e62();
    FUN_CODE_5d14();
    FUN_CODE_61ec(0xf4,0x1c68);
    FUN_CODE_6480();
  }
  else if (DAT_EXTMEM_d882 == 0x14) {
    FUN_CODE_5d74();
    FUN_CODE_6291(0xcc);
    FUN_CODE_5e62();
    FUN_CODE_5c8a();
    FUN_CODE_61ec(0xf4,0x1c68);
    FUN_CODE_640b();
  }
  else {
    FUN_CODE_5eea();
    FUN_CODE_64ac();
    FUN_CODE_6291(0xee);
    FUN_CODE_5e62();
    FUN_CODE_6750();
    FUN_CODE_61ec();
    FUN_CODE_6488();
  }
  FUN_CODE_5bf4();
  FUN_CODE_62de();
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5d;
  FUN_CODE_5e87(0x1c2e);
  puVar5 = (undefined1 *)0x1c36;
  FUN_CODE_5e87();
  FUN_CODE_6576();
  FUN_CODE_5c89();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ac();
    if (cVar2 == '\0') {
LAB_CODE_a458:
      cVar2 = FUN_CODE_63b3();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6174();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_616b();
      if (cVar2 == '\0') goto LAB_CODE_a458;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  uVar1 = FUN_CODE_625a();
  *puVar5 = uVar1;
  if ((DAT_EXTMEM_d882 < 0x14) << 7 < '\0') {
    DAT_EXTMEM_17a1 = 199;
  }
  else {
    DAT_EXTMEM_17a1 = 0xdf;
  }
  DAT_EXTMEM_17b1 = DAT_EXTMEM_17a1;
  FUN_CODE_627d();
  FUN_CODE_5c8a();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5dcb(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_62ca();
  if (0x13 < DAT_EXTMEM_d882) {
    FUN_CODE_686e(DAT_EXTMEM_d882 - 0x14);
    FUN_CODE_60f1();
    DAT_EXTMEM_d885 = FUN_CODE_62e9();
    FUN_CODE_60f1();
    DAT_EXTMEM_d886 = FUN_CODE_62e7();
    if ((DAT_EXTMEM_d885 < 0x16) << 7 < '\0') {
      cVar2 = DAT_EXTMEM_d885 + 6;
    }
    else {
      cVar2 = '\x1b';
    }
    FUN_CODE_6005(cVar2,0x17a4);
    if ((DAT_EXTMEM_d886 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17b4 = DAT_EXTMEM_d886 + 6;
    }
    else {
      DAT_EXTMEM_17b4 = '\x1b';
    }
    FUN_CODE_6009(0x17ba);
  }
  FUN_CODE_6576();
  FUN_CODE_5c89();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ac();
    if (cVar2 == '\0') {
LAB_CODE_a51c:
      cVar2 = FUN_CODE_63b3();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6174();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_616b();
      if (cVar2 == '\0') goto LAB_CODE_a51c;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_62a2();
  FUN_CODE_5c8a();
  FUN_CODE_6517();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c70(0x1a20);
  FUN_CODE_63d3();
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    bVar3 = DAT_EXTMEM_da51;
  }
  else {
    uVar1 = FUN_CODE_6043();
    FUN_CODE_c024(uVar1);
    bVar3 = FUN_CODE_61a9();
  }
  FUN_CODE_c024(bVar3 & 3);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_641d(0x1c5d);
  FUN_CODE_5c8a();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_1c5d = DAT_EXTMEM_d884;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_66e9();
  FUN_CODE_5c18();
  DAT_INTMEM_2b = '\0';
  while( true ) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar2 = FUN_CODE_6288();
    if (cVar2 == '\0') break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    if (DAT_INTMEM_2b == '\x1f') {
LAB_CODE_a60d:
      FUN_CODE_5bf4();
      FUN_CODE_62de();
      return;
    }
  }
  FUN_CODE_6024();
  goto LAB_CODE_a60d;
}


// @@ dev_b2 a614 callers: fe6a 

/* WARNING: Removing unreachable block (CODE,0xa61c) */

void FUN_CODE_a614(void)

{
  _0_6 = 0;
  return;
}


// @@ dev_b2 a875 callers: e12f 

void FUN_CODE_a875(char param_1,byte param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  code cVar5;
  code *pcVar6;
  byte *pbVar7;
  undefined2 uVar8;
  
  pcVar6 = (code *)0x1a30;
  DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xdd | 0x22;
  DAT_INTMEM_3d = '\f';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  DAT_EXTMEM_d88a = param_3;
  FUN_CODE_07fe();
  cVar3 = FUN_CODE_6852();
  if (cVar3 == '\0') {
    FUN_CODE_5c3e();
    *pcVar6 = (code)((byte)*pcVar6 & 0xbf);
    FUN_CODE_5fb0();
    *pcVar6 = (code)((byte)*pcVar6 & 0xef);
  }
  else {
    FUN_CODE_5dbd();
  }
  bVar4 = FUN_CODE_65d2();
  do {
    bVar1 = param_2 >> 1;
    bVar4 = bVar4 >> 1 | param_2 << 7;
    param_1 = param_1 + -1;
    param_2 = bVar1;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_6227(bVar4);
  do {
    bVar2 = bVar1 >> 1;
    bVar4 = bVar4 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_61cb(bVar4);
  do {
    bVar1 = bVar2 >> 1;
    bVar4 = bVar4 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar1;
  } while (param_1 != '\0');
  FUN_CODE_5ea4(bVar4);
  FUN_CODE_07fe();
  if (param_3 == '\b') {
    cVar3 = FUN_CODE_6859();
    if (cVar3 == '\0') {
      FUN_CODE_5c77();
      bVar4 = FUN_CODE_5e29();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5b30(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
    }
    else {
      FUN_CODE_5dd2();
      bVar4 = FUN_CODE_5e29();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5b30(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
    }
  }
  else if (param_3 == '\x10') {
    cVar3 = FUN_CODE_62d4();
    if (cVar3 == '\0') {
      FUN_CODE_6200();
    }
    else {
      FUN_CODE_6589();
      FUN_CODE_5d13();
      FUN_CODE_6655();
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5e29();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5b30(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else if (param_3 == '\x04') {
    cVar3 = FUN_CODE_62d4();
    if (cVar3 == '\0') {
      FUN_CODE_5c7a();
    }
    else {
      FUN_CODE_5dd5();
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5e29();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5b30(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else {
    bVar4 = FUN_CODE_5e10();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5b30(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  cVar5 = (code)FUN_CODE_5cdb(bVar4);
  *pcVar6 = cVar5;
  FUN_CODE_07fe();
  if (param_3 == '\b') {
    pbVar7 = &DAT_EXTMEM_dcb2;
    if (DAT_EXTMEM_dcb2 == '\x02') {
      pbVar7 = &DAT_EXTMEM_1a23;
      DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
      bVar4 = FUN_CODE_6886();
      *pbVar7 = bVar4;
      *pbVar7 = *pbVar7 & 0xcc | 0x30;
      FUN_CODE_5c89(*pbVar7 & 0xfc | 1);
      bVar4 = FUN_CODE_623d();
      FUN_CODE_6575(bVar4 | 0x10);
      FUN_CODE_5c89();
      FUN_CODE_672e();
      FUN_CODE_67b5(0x82);
      FUN_CODE_5fed();
      FUN_CODE_6152(0x80);
      FUN_CODE_68a2();
      FUN_CODE_5c89();
      FUN_CODE_62ca();
      cVar3 = FUN_CODE_68a9();
      if (cVar3 == '\0') {
        bVar4 = FUN_CODE_68b0();
        bVar4 = bVar4 | 8;
      }
      else {
        if (cVar3 == '\n') {
          bVar4 = FUN_CODE_68b0();
          *pbVar7 = bVar4 | 0xc;
          uVar8 = 0x1a29;
LAB_CODE_aa98:
          FUN_CODE_6479(uVar8);
          return;
        }
        bVar4 = FUN_CODE_68b0();
        bVar4 = bVar4 | 1;
      }
      *pbVar7 = bVar4;
      uVar8 = 0x1a29;
    }
    else {
      bVar4 = FUN_CODE_5f4e();
      *pbVar7 = bVar4;
      bVar4 = FUN_CODE_6875();
      *pbVar7 = bVar4;
      *pbVar7 = *pbVar7 & 0x33 | 0xc0;
      FUN_CODE_5d13(*pbVar7 & 0xf3 | 4);
      bVar4 = FUN_CODE_623d();
      *pbVar7 = bVar4 | 0x10;
      pbVar7 = (byte *)0x1c26;
      FUN_CODE_5d10();
      FUN_CODE_672e();
      FUN_CODE_62f1(0x82);
      FUN_CODE_5cfc(0x80);
      FUN_CODE_62bf();
      cVar3 = FUN_CODE_68a9();
      if (cVar3 == '\0') {
        bVar4 = FUN_CODE_5fd7();
        *pbVar7 = bVar4 | 0x80;
        uVar8 = 0x1a26;
      }
      else {
        if (cVar3 == '\n') {
          bVar4 = FUN_CODE_5fd7();
          *pbVar7 = bVar4 | 0xc0;
          uVar8 = 0x1a26;
          goto LAB_CODE_aa98;
        }
        bVar4 = FUN_CODE_5fd7();
        *pbVar7 = bVar4 | 0x10;
        uVar8 = 0x1a26;
      }
    }
  }
  else {
    FUN_CODE_5f47();
    FUN_CODE_6456();
    FUN_CODE_645d();
    FUN_CODE_5c6f();
    bVar4 = FUN_CODE_623d();
    *pcVar6 = (code)(bVar4 | 0x18);
    FUN_CODE_5c6c(0x1c26);
    FUN_CODE_672e();
    FUN_CODE_5fde(0x82);
    FUN_CODE_66f2();
    FUN_CODE_5c48(0x80);
    FUN_CODE_5e92();
    cVar3 = FUN_CODE_68a9();
    if (cVar3 == '\0') {
      FUN_CODE_5f19(0x88,0x1a14);
      uVar8 = 0x1a26;
    }
    else {
      if (cVar3 == '\n') {
        FUN_CODE_6475(0xcc,0x1a14);
        uVar8 = 0x1a26;
        goto LAB_CODE_aa98;
      }
      FUN_CODE_5f19(0x11,0x1a14);
      uVar8 = 0x1a26;
    }
  }
  FUN_CODE_5f1d(uVar8);
  return;
}


// @@ dev_b2 aab8 callers: fe13 

void FUN_CODE_aab8(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  
  if (((char)(DAT_EXTMEM_1d50 << 7) < '\0') && ((DAT_EXTMEM_1d50 & 6) == 0)) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = '\0';
  }
  if (cVar4 == '\x01') {
LAB_CODE_aadc:
    FUN_CODE_713e();
    return;
  }
  FUN_CODE_6138();
  FUN_CODE_0810();
  if (cVar4 == -0x80) goto LAB_CODE_aadc;
  if (DAT_EXTMEM_dbd0 == 0) {
    if (_6_4 != '\0') {
      FUN_CODE_ca9d();
    }
    goto LAB_CODE_acbe;
  }
  bVar1 = 9 < DAT_EXTMEM_dbd0;
  if ((DAT_EXTMEM_dbd0 == 10) || (DAT_EXTMEM_dbd0 == 0xb)) {
    FUN_CODE_ace4();
    FUN_CODE_05e8(0,0x1e);
    FUN_CODE_03ba(0x2d);
    FUN_CODE_5f95();
    if ((DAT_EXTMEM_dbd0 == 10) || (DAT_EXTMEM_dbd0 == 0xb)) {
      FUN_CODE_acdb();
      uVar2 = BANK0_R7;
      FUN_CODE_6164();
      FUN_CODE_0804();
      uVar3 = BANK0_R7;
      BANK0_R7 = uVar2;
      FUN_CODE_c7c5(uVar3);
    }
    FUN_CODE_5d68();
    EX0 = 1;
    DAT_EXTMEM_0b0e = DAT_EXTMEM_0b0e & 0x3f;
    FUN_CODE_6541();
    pbVar7 = &DAT_EXTMEM_0b01;
    FUN_CODE_5d6d();
    *pbVar7 = *pbVar7 & 0xfd;
    bVar5 = 2;
    FUN_CODE_05e8(0);
    bVar6 = (DAT_EXTMEM_dbd0 < 10) << 7;
    if (DAT_EXTMEM_dbd0 == 10) {
      FUN_CODE_fec2();
    }
    FUN_CODE_acdb();
    uVar2 = BANK0_R7;
    FUN_CODE_6164();
    FUN_CODE_0804();
    bVar6 = bVar6 & 0xdd;
    BANK0_R7 = uVar2;
    FUN_CODE_ed4c(bVar5 & 0x1f);
    if ((char)bVar6 < '\0') {
      FUN_CODE_e280();
      if (-1 < (char)bVar6) {
        bVar5 = 0;
        FUN_CODE_0804(0,1);
        uVar2 = BANK0_R7;
        FUN_CODE_6164();
        FUN_CODE_0804();
        bVar6 = bVar6 & 0xdd;
        BANK0_R7 = uVar2;
        FUN_CODE_d11d(bVar5 & 0x1f);
        if (-1 < (char)bVar6) goto LAB_CODE_ac8c;
      }
      FUN_CODE_fd85();
      if ((((char)bVar6 < '\0') && (FUN_CODE_f6a4(), (char)bVar6 < '\0')) &&
         (FUN_CODE_cc04(), (char)bVar6 < '\0')) {
        FUN_CODE_5f95();
        if ((DAT_EXTMEM_dbd0 == 10) || (DAT_EXTMEM_dbd0 == 0xb)) {
          DAT_EXTMEM_dbd0 = 9;
          _5_1 = '\0';
          FUN_CODE_0abc();
        }
        FUN_CODE_5d68();
        EX0 = 1;
        cVar4 = '-';
        FUN_CODE_05e8(0);
        FUN_CODE_5fa1();
        FUN_CODE_0810();
        if (cVar4 != '\x02') {
          FUN_CODE_5fa1();
          FUN_CODE_0810();
          if (cVar4 != '\x05') {
            return;
          }
        }
        return;
      }
    }
LAB_CODE_ac8c:
    FUN_CODE_5f95();
    if (DAT_EXTMEM_dbd0 == 0xb) {
      FUN_CODE_eab6(0);
      FUN_CODE_e44b();
    }
    else if (DAT_EXTMEM_dbd0 == 10) {
      DAT_EXTMEM_dbd0 = 0xd;
      FUN_CODE_5d68();
      EX0 = 1;
      return;
    }
  }
  else {
    if (DAT_EXTMEM_dbd0 == 0xc) {
      FUN_CODE_03ba(0x2d);
      FUN_CODE_f46c();
      goto LAB_CODE_acbe;
    }
    if ((DAT_EXTMEM_dbd0 != 0xd) && (bVar1 = 0xfb < DAT_EXTMEM_dbd0 - 0xd, DAT_EXTMEM_dbd0 != 9))
    goto LAB_CODE_acbe;
    cVar4 = bVar1 << 7;
    FUN_CODE_ace4();
    FUN_CODE_acca();
    uVar2 = BANK0_R7;
    FUN_CODE_6164();
    FUN_CODE_acd3();
    BANK0_R7 = uVar2;
    FUN_CODE_ed4c();
    if (cVar4 < '\0') {
      FUN_CODE_e280();
      if (-1 < cVar4) {
        FUN_CODE_acca();
        uVar2 = BANK0_R7;
        FUN_CODE_6164();
        FUN_CODE_acd3();
        BANK0_R7 = uVar2;
        FUN_CODE_d11d();
        if (-1 < cVar4) goto LAB_CODE_ab80;
      }
      FUN_CODE_fd85();
      if (((cVar4 < '\0') && (FUN_CODE_f6a4(), cVar4 < '\0')) && (FUN_CODE_cc04(), cVar4 < '\0')) {
        cVar4 = '-';
        FUN_CODE_03ba();
        if (_5_1 != '\0') {
          cVar4 = '-';
          FUN_CODE_05e8(0);
          _5_1 = '\0';
        }
        FUN_CODE_5f95();
        if (DAT_EXTMEM_dbd0 == 0xd) {
          DAT_EXTMEM_dbd0 = 9;
          FUN_CODE_0abc();
        }
        FUN_CODE_5d68();
        EX0 = 1;
        FUN_CODE_5fa1();
        FUN_CODE_0810();
        if (cVar4 != '\x02') {
          FUN_CODE_5fa1();
          FUN_CODE_0810();
          if (cVar4 != '\x05') {
            return;
          }
        }
        return;
      }
    }
LAB_CODE_ab80:
    FUN_CODE_5f95();
    if ((DAT_EXTMEM_dbd0 == 9) || (DAT_EXTMEM_dbd0 == 0xd)) {
      DAT_EXTMEM_dbd0 = 0xd;
      FUN_CODE_03b4(0x2d,0,100);
    }
  }
  FUN_CODE_5d68();
  EX0 = 1;
LAB_CODE_acbe:
  if (_6_4 != '\0') {
    FUN_CODE_03ba(0x2e);
    _6_4 = '\0';
  }
  return;
}


// @@ dev_b2 acca callers: aab8 

void FUN_CODE_acca(void)

{
  FUN_CODE_0804(0,1,0);
  return;
}


// @@ dev_b2 acd3 callers: aab8 

byte FUN_CODE_acd3(byte param_1)

{
  FUN_CODE_0804();
  return param_1 & 0x1f;
}


// @@ dev_b2 acdb callers: aab8 

void FUN_CODE_acdb(void)

{
  FUN_CODE_0804(0,1,0);
  return;
}


// @@ dev_b2 ace4 callers: aab8 

void FUN_CODE_ace4(void)

{
  FUN_CODE_03ba(0x2e);
  _6_4 = 0;
  return;
}


// @@ dev_b2 acec callers: e8b7 c935 f2b6 d49d d5b3 

undefined1 FUN_CODE_acec(void)

{
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b2 acef callers: e8b7 90d8 

undefined1 FUN_CODE_acef(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b2 acf7 callers: d11d 

void FUN_CODE_acf7(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 9) = 0;
  return;
}


// @@ dev_b2 acfc callers: e12f 

void FUN_CODE_acfc(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  *(undefined1 *)(param_2 + 7) = param_1;
  return;
}


// @@ dev_b2 ad02 callers: d11d 

void FUN_CODE_ad02(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  return;
}


// @@ dev_b2 ad0b callers: 

void FUN_CODE_ad0b(byte *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
}


// @@ dev_b2 ad26 callers: d5b3 

void FUN_CODE_ad26(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 2,param_2 - (((0xfd < param_1) << 7) >> 7));
  return;
}


// @@ dev_b2 ad27 callers: e8b7 d5b3 

void FUN_CODE_ad27(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 2,param_2 - (((0xfd < param_1) << 7) >> 7));
  return;
}


// @@ dev_b2 ad29 callers: e8b7 

void FUN_CODE_ad29(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_13da(param_1,param_2 - (in_PSW >> 7));
  return;
}


// @@ dev_b2 ad30 callers: d95f c64b 

void FUN_CODE_ad30(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 ad34 callers: d95f 

void FUN_CODE_ad34(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 ad36 callers: d95f c64b d49d 

void FUN_CODE_ad36(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 ad3d callers: 90d8 

void FUN_CODE_ad3d(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,DAT_INTMEM_33,DAT_INTMEM_34,
                DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b2 ad3e callers: 

void FUN_CODE_ad3e(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,DAT_INTMEM_33,DAT_INTMEM_34,
                DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b2 ad51 callers: d95f c64b 

void FUN_CODE_ad51(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8)

{
  FUN_CODE_170c(0,0,0,0,param_5 | param_1,param_6 | param_2,param_7 | param_3,
                DAT_INTMEM_2d | param_8 | param_4);
  return;
}


// @@ dev_b2 ad70 callers: d11d 

char FUN_CODE_ad70(void)

{
  return DAT_EXTMEM_d88f -
         (DAT_EXTMEM_d897 - (((DAT_EXTMEM_d890 < DAT_EXTMEM_d898 + 1U) << 7) >> 7));
}


// @@ dev_b2 ad78 callers: d11d 

char FUN_CODE_ad78(char param_1,char param_2)

{
  return DAT_EXTMEM_d88f - (param_1 - (((DAT_EXTMEM_d890 < param_2 + 1U) << 7) >> 7));
}


// @@ dev_b2 ad7b callers: 90d8 d11d 

char FUN_CODE_ad7b(char *param_1,char param_2,char param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b2 ad85 callers: ca9d f84b 

byte FUN_CODE_ad85(void)

{
  EX0 = 0;
  return DAT_EXTMEM_b7d0 & 0xfd;
}


// @@ dev_b2 ad8e callers: e8b7 c935 f2b6 d49d d5b3 

byte FUN_CODE_ad8e(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 7;
}


// @@ dev_b2 ad95 callers: 

void FUN_CODE_ad95(void)

{
  return;
}


// @@ dev_b2 ad9e callers: d95f c64b 

void FUN_CODE_ad9e(void)

{
  FUN_CODE_1744(8,0,0,0,DAT_INTMEM_2c);
  return;
}


// @@ dev_b2 ada2 callers: d95f 

void FUN_CODE_ada2(void)

{
  FUN_CODE_1744(0,0,0);
  return;
}


// @@ dev_b2 ada9 callers: 

undefined1 FUN_CODE_ada9(void)

{
  return 0;
}


// @@ dev_b2 adb1 callers: 

undefined1 FUN_CODE_adb1(void)

{
  return 0;
}


// @@ dev_b2 adb9 callers: d11d 

char FUN_CODE_adb9(char param_1,byte param_2)

{
  return param_1 - (DAT_EXTMEM_d899 - (((param_2 < DAT_EXTMEM_d89a) << 7) >> 7));
}


// @@ dev_b2 adc7 callers: d95f c64b 

void FUN_CODE_adc7(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 adcb callers: 

void FUN_CODE_adcb(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 adcd callers: 

void FUN_CODE_adcd(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 add4 callers: e12f 

void FUN_CODE_add4(undefined1 *param_1)

{
  DAT_EXTMEM_d886 = *param_1;
  DAT_EXTMEM_d887 = param_1[1];
  return;
}


// @@ dev_b2 ade1 callers: d11d 

void FUN_CODE_ade1(undefined1 *param_1)

{
  DAT_EXTMEM_d897 = *param_1;
  DAT_EXTMEM_d898 = param_1[1];
  return;
}


// @@ dev_b2 adee callers: 

undefined1 FUN_CODE_adee(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b2 adf5 callers: 

undefined1 FUN_CODE_adf5(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b2 adfc callers: 

char FUN_CODE_adfc(void)

{
  return DAT_INTMEM_33 -
         (DAT_INTMEM_2f -
         (((DAT_INTMEM_34 <
           (byte)(DAT_INTMEM_30 -
                 (((DAT_INTMEM_35 <
                   (byte)(DAT_INTMEM_31 - (((DAT_INTMEM_36 < DAT_INTMEM_32) << 7) >> 7))) << 7) >> 7
                 ))) << 7) >> 7));
}


// @@ dev_b2 ae11 callers: e8b7 d49d 

byte FUN_CODE_ae11(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(2,param_1);
  return bVar1 >> 3 & 0xf;
}


// @@ dev_b2 ae12 callers: e8b7 

byte FUN_CODE_ae12(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(2);
  return bVar1 >> 3 & 0xf;
}


// @@ dev_b2 ae1e callers: 

char FUN_CODE_ae1e(void)

{
  char in_PSW;
  
  return DAT_INTMEM_2f -
         (DAT_INTMEM_33 -
         (((DAT_INTMEM_30 <
           (byte)(DAT_INTMEM_34 -
                 (((DAT_INTMEM_31 <
                   (byte)(DAT_INTMEM_35 -
                         (((DAT_INTMEM_32 < (byte)(DAT_INTMEM_36 - (in_PSW >> 7))) << 7) >> 7))) <<
                  7) >> 7))) << 7) >> 7));
}


// @@ dev_b2 ae32 callers: 

undefined1 FUN_CODE_ae32(void)

{
  return 0;
}


// @@ dev_b2 ae3c callers: 

undefined1 FUN_CODE_ae3c(void)

{
  return 0;
}


// @@ dev_b2 ae43 callers: f21c d49d 

byte FUN_CODE_ae43(byte param_1)

{
  return DAT_EXTMEM_dbca & 0xf0 | (param_1 & 0x1e) >> 1;
}


// @@ dev_b2 ae56 callers: ca9d f84b 

undefined1 FUN_CODE_ae56(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  EX0 = 1;
  return DAT_EXTMEM_dbd0;
}


// @@ dev_b2 ae5e callers: e12f d11d 

byte FUN_CODE_ae5e(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 ae68 callers: c935 

byte FUN_CODE_ae68(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 0xf8;
}


// @@ dev_b2 ae6f callers: e8b7 c935 

byte FUN_CODE_ae6f(void)

{
  return DAT_EXTMEM_dbcb >> 3 & 3;
}


// @@ dev_b2 ae79 callers: fec6 fec2 

void FUN_CODE_ae79(void)

{
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 2;
  return;
}


// @@ dev_b2 ae87 callers: d11d 

char FUN_CODE_ae87(char param_1,byte param_2)

{
  return param_1 - (DAT_EXTMEM_d899 - (((param_2 < DAT_EXTMEM_d89a) << 7) >> 7));
}


// @@ dev_b2 ae95 callers: d49d 

byte FUN_CODE_ae95(void)

{
  return DAT_EXTMEM_d87c & 8;
}


// @@ dev_b2 ae99 callers: f21c 

byte FUN_CODE_ae99(byte param_1)

{
  return param_1 & 8;
}


// @@ dev_b2 aea0 callers: 

void FUN_CODE_aea0(void)

{
  DAT_EXTMEM_b558 = DAT_EXTMEM_b558 & 0xdf | 0x20;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  return;
}


// @@ dev_b2 aead callers: c935 f2b6 d49d 

byte FUN_CODE_aead(void)

{
  return DAT_EXTMEM_dbcb & 7;
}


// @@ dev_b2 aeb4 callers: f2b6 

byte FUN_CODE_aeb4(void)

{
  return DAT_EXTMEM_b520 & 0xe7;
}


// @@ dev_b2 aebb callers: d49d 

byte FUN_CODE_aebb(byte param_1)

{
  return DAT_EXTMEM_dbcb >> 3 & 3 ^ param_1;
}


// @@ dev_b2 aec8 callers: 90d8 fc2b 

undefined1 FUN_CODE_aec8(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b2 aed0 callers: f21c d49d 

char FUN_CODE_aed0(byte param_1)

{
  return (param_1 & 3) << 3;
}


// @@ dev_b2 aed2 callers: fc2b 

char FUN_CODE_aed2(char param_1)

{
  return param_1 << 3;
}


// @@ dev_b2 aed9 callers: c64b 

void FUN_CODE_aed9(void)

{
  FUN_CODE_1744(0x10,0,0,0,DAT_INTMEM_2b);
  return;
}


// @@ dev_b2 aee4 callers: e590 

void FUN_CODE_aee4(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 aeef callers: d11d 

byte FUN_CODE_aeef(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4;
}


// @@ dev_b2 aefa callers: d95f c64b 

byte FUN_CODE_aefa(void)

{
  return DAT_EXTMEM_0b01 & 0xfd;
}


// @@ dev_b2 af01 callers: d95f c64b 

void FUN_CODE_af01(void)

{
  DAT_EXTMEM_b600 = DAT_EXTMEM_b600 & 0x13 | 0xe8;
  return;
}


// @@ dev_b2 af0b callers: c935 

undefined1 FUN_CODE_af0b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 1;
  return 0;
}


// @@ dev_b2 af15 callers: d24d 

void FUN_CODE_af15(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  short sVar6;
  undefined1 *puVar7;
  
  FUN_CODE_6448();
  pbVar5 = (byte *)0xda57;
  bVar1 = DAT_EXTMEM_da57 & 0x30;
  bVar3 = DAT_EXTMEM_da57;
  if (bVar1 == 0x10) {
    FUN_CODE_5fad();
    FUN_CODE_5d6d();
  }
  else if (bVar1 == 0x20) {
    FUN_CODE_6014();
  }
  else if (bVar1 == 0x30) {
    pbVar5 = (byte *)0x1a22;
    FUN_CODE_5c3e();
    FUN_CODE_6413();
  }
  else {
    pbVar5 = (byte *)0x1a22;
    FUN_CODE_5dcb();
    FUN_CODE_63f0();
  }
  bVar1 = FUN_CODE_623d();
  *pbVar5 = bVar1 | 8;
  FUN_CODE_611c();
  FUN_CODE_5e8e(0x1a20);
  sVar6 = 0x17a2;
  FUN_CODE_5fe1(0x88);
  FUN_CODE_66f2();
  FUN_CODE_6074(0x1a);
  FUN_CODE_5c45();
  if ((bVar3 & 0xc0) == 0x40) {
    FUN_CODE_6347();
    FUN_CODE_60d8();
    bVar3 = FUN_CODE_5f4d();
    bVar3 = FUN_CODE_5d4e(bVar3 | 1);
    FUN_CODE_5db3(bVar3 | 6);
    FUN_CODE_639f();
    if (param_1 == '\0') {
      FUN_CODE_5c70();
      FUN_CODE_6867();
      uVar2 = FUN_CODE_688d();
    }
    else {
      FUN_CODE_67f5(0x1c4f);
      FUN_CODE_5c70();
      uVar2 = 0xf3;
    }
  }
  else {
    if ((bVar3 & 0xc0) != 0x80) {
      FUN_CODE_5d1b();
      uVar2 = FUN_CODE_64b0();
      *(undefined1 *)(sVar6 + 1) = uVar2;
      *(undefined1 *)(sVar6 + 2) = uVar2;
      DAT_EXTMEM_1c5d = 0xee;
      DAT_EXTMEM_1c5e = 0xee;
      pbVar5 = &DAT_EXTMEM_1c4f;
      if (param_1 == '\0') {
        FUN_CODE_5c70();
        FUN_CODE_5e52();
        bVar3 = FUN_CODE_6753(*pbVar5 & 0xf0);
      }
      else {
        FUN_CODE_67f5();
        FUN_CODE_5c70();
        FUN_CODE_5e5e(0xf3,0x1c63);
        FUN_CODE_5c70();
        pbVar5 = &DAT_EXTMEM_1c68;
        bVar3 = 0xf4;
      }
      goto LAB_CODE_b035;
    }
    FUN_CODE_5f24();
    FUN_CODE_6475();
    sVar6 = 0x1a26;
    FUN_CODE_5d60(DAT_EXTMEM_1a26 & 3 | 0x28);
    uVar2 = FUN_CODE_5db1();
    *(undefined1 *)(sVar6 + 1) = uVar2;
    *(undefined1 *)(sVar6 + 2) = uVar2;
    FUN_CODE_65ea(0xcc);
    if (param_1 == '\0') {
      FUN_CODE_5c70();
      FUN_CODE_6867();
      uVar2 = FUN_CODE_629b();
    }
    else {
      FUN_CODE_67f5(0x1c4f);
      FUN_CODE_5c70();
      uVar2 = 0xf3;
    }
  }
  FUN_CODE_5e5e(uVar2);
  FUN_CODE_5c70();
  pbVar5 = &DAT_EXTMEM_1c68;
  bVar3 = 0xf4;
LAB_CODE_b035:
  *pbVar5 = bVar3;
  pbVar5[1] = bVar3;
  pbVar5[2] = bVar3;
  pbVar5[3] = bVar3;
  uVar2 = DAT_EXTMEM_1c5d;
  FUN_CODE_5e69();
  FUN_CODE_5c6c(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar4 = FUN_CODE_63ac();
    if (cVar4 == '\0') {
LAB_CODE_b057:
      cVar4 = FUN_CODE_63b3();
      if (cVar4 != '\0') {
        cVar4 = FUN_CODE_6174();
        if (cVar4 != '\0') goto LAB_CODE_b075;
      }
      cVar4 = FUN_CODE_63ba();
      if (cVar4 != '\0') {
        cVar4 = FUN_CODE_617d();
        if (cVar4 != '\0') goto LAB_CODE_b075;
      }
      cVar4 = FUN_CODE_63c1();
      if (cVar4 == '\0') break;
      cVar4 = FUN_CODE_6186();
      if (cVar4 == '\0') break;
    }
    else {
      cVar4 = FUN_CODE_616b();
      if (cVar4 == '\0') goto LAB_CODE_b057;
    }
LAB_CODE_b075:
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_64fd();
  FUN_CODE_5e8e();
  FUN_CODE_5c70(0x1c4e);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5dec();
  FUN_CODE_5c70();
  FUN_CODE_65dd();
  FUN_CODE_5c70(0x1a20);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_65e8();
  FUN_CODE_5c70(0x1c58);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  puVar7 = &DAT_EXTMEM_1c5e;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_1c5d = uVar2;
  DAT_EXTMEM_1c5e = uVar2;
  uVar2 = FUN_CODE_6217();
  *puVar7 = uVar2;
  return;
}


// @@ dev_b2 b13c callers: 

void FUN_CODE_b13c(char param_1,undefined1 param_2)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  undefined1 *puVar8;
  char *pcVar9;
  
  DAT_EXTMEM_d886 = 0;
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = 0;
  cVar3 = '\x10';
  DAT_EXTMEM_d87d = param_2;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_13b4(0x89,0xa3,0x57,0xff,0xd8,1,0);
  FUN_CODE_9ad7();
  DAT_EXTMEM_d88e = cVar3 + '\v';
  FUN_CODE_9ad7();
  FUN_CODE_9c02();
  DAT_EXTMEM_d88d = FUN_CODE_9c4e(0x27,0x10);
  FUN_CODE_9adf(0,0,0x27,0x10);
  FUN_CODE_9c02();
  DAT_EXTMEM_d88c = FUN_CODE_9c4e(3,0xe8);
  FUN_CODE_9adf(0,0,3,0xe8);
  FUN_CODE_9c02();
  DAT_EXTMEM_d88b = FUN_CODE_9c4d(100);
  FUN_CODE_9adf(0,0,0,100);
  FUN_CODE_9c02();
  DAT_EXTMEM_d88a = FUN_CODE_9c4d(10);
  cVar3 = '\n';
  FUN_CODE_9adf(0,0,0);
  DAT_EXTMEM_d889 = cVar3 + '\v';
  DAT_EXTMEM_d886 = 0;
  do {
    if (5 < DAT_EXTMEM_d886) {
LAB_CODE_b20a:
      cVar7 = '\0';
      cVar3 = FUN_CODE_170c(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d882,0,0,0,0)
      ;
      if (cVar3 == '\0') {
        FUN_CODE_9d54();
        if (-1 < cVar7) {
          DAT_EXTMEM_d886 = 0;
        }
      }
      bVar5 = FUN_CODE_9d54();
      if (cVar7 < '\0') {
        DAT_EXTMEM_d886 = (bVar5 & 0x70) >> 4;
        DAT_EXTMEM_d887 = DAT_EXTMEM_d886;
      }
      else {
        DAT_EXTMEM_d887 = (DAT_EXTMEM_d883 & 0x70) >> 4;
        if (DAT_EXTMEM_d887 < DAT_EXTMEM_d886) {
          DAT_EXTMEM_d887 = DAT_EXTMEM_d886;
        }
      }
      DAT_EXTMEM_d888 = 0;
      while( true ) {
        bVar6 = DAT_EXTMEM_d887;
        bVar5 = DAT_EXTMEM_d883;
        if (DAT_EXTMEM_d887 + 1 <= DAT_EXTMEM_d888) break;
        cVar3 = (DAT_EXTMEM_d886 < DAT_EXTMEM_d887) << 7;
        if (cVar3 < '\0') {
          if (DAT_EXTMEM_d888 < DAT_EXTMEM_d887 - DAT_EXTMEM_d886) {
            puVar8 = &DAT_EXTMEM_d888;
            FUN_CODE_9d02();
            *puVar8 = 0;
          }
          else {
            pcVar9 = &DAT_EXTMEM_d888;
            bVar5 = DAT_EXTMEM_d888 - (DAT_EXTMEM_d887 - DAT_EXTMEM_d886);
            cVar3 = DAT_EXTMEM_d886 - bVar5;
            FUN_CODE_9cad(-(-(((DAT_EXTMEM_d886 < bVar5) << 7) >> 7) -
                           ((((DAT_EXTMEM_d887 < DAT_EXTMEM_d886) << 7) >> 7) -
                           (((DAT_EXTMEM_d888 < DAT_EXTMEM_d887 - DAT_EXTMEM_d886) << 7) >> 7))));
            FUN_CODE_9d02();
            *pcVar9 = cVar3;
          }
        }
        else {
          bVar5 = DAT_EXTMEM_d888 - (cVar3 >> 7);
          bVar6 = DAT_EXTMEM_d886 - bVar5;
          puVar8 = (undefined1 *)
                   CONCAT11(((((DAT_EXTMEM_d886 < bVar5) << 7) >> 7) - (((0x76 < bVar6) << 7) >> 7))
                            + -0x28,bVar6 + 0x89);
          uVar2 = *puVar8;
          FUN_CODE_9d02();
          *puVar8 = uVar2;
        }
        DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1;
      }
      if ((DAT_EXTMEM_d883 & 1) == 1) {
        bVar1 = 0x6d < DAT_EXTMEM_d887;
        cVar3 = DAT_EXTMEM_d887 + 0x92;
      }
      else {
        *(undefined1 *)
         CONCAT11(-0x28 - (((0x6d < DAT_EXTMEM_d887) << 7) >> 7),DAT_EXTMEM_d887 + 0x92) = 1;
        *(undefined1 *)CONCAT11(-0x28 - (((0x6c < bVar6) << 7) >> 7),bVar6 + 0x93) = 1;
        bVar1 = 0x6b < bVar6;
        cVar3 = bVar6 + 0x94;
      }
      *(undefined1 *)CONCAT11(-0x28 - ((bVar1 << 7) >> 7),cVar3) = 0xff;
      DAT_EXTMEM_dc53 = 1;
      DAT_EXTMEM_dc54 = 0xd8;
      DAT_EXTMEM_dc55 = 0x91;
      if ((bVar5 & 1) == 0) {
        cVar3 = DAT_EXTMEM_d87e;
      }
      else {
        cVar3 = DAT_EXTMEM_d87e - DAT_EXTMEM_d887;
      }
      DAT_EXTMEM_d89c = 0x39;
      DAT_EXTMEM_d89d = DAT_EXTMEM_d885;
      DAT_EXTMEM_d89e = 0;
      FUN_CODE_8059(DAT_EXTMEM_d884,cVar3,DAT_EXTMEM_d87d);
      return;
    }
    cVar3 = (5 < DAT_EXTMEM_d886) << 7;
    cVar4 = '\x05' - DAT_EXTMEM_d886;
    cVar7 = (cVar3 < '\0') << 7;
    FUN_CODE_9cad(cVar3 >> 7);
    FUN_CODE_9d54();
    if (cVar7 < '\0') {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\v';
    }
    if (cVar3 != cVar4) {
      DAT_EXTMEM_d886 = 5 - DAT_EXTMEM_d886;
      goto LAB_CODE_b20a;
    }
    DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + 1;
  } while( true );
}


// @@ dev_b2 b755 callers: 

void FUN_CODE_b755(void)

{
  FUN_CODE_0804(0,1,0);
  FUN_CODE_1937(1,0xe,0);
  return;
}


// @@ dev_b2 b94a callers: e600 

void FUN_CODE_b94a(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  undefined1 uVar13;
  byte bVar14;
  byte in_PSW;
  
  FUN_CODE_1829(0xd87e);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d882 = 0;
  DAT_EXTMEM_d883 = 0;
  in_PSW = in_PSW & 0xdd;
  DAT_EXTMEM_b600 = DAT_EXTMEM_b600 & 0x13 | 0xe8;
  FUN_CODE_61f9(0x35,0,0);
  FUN_CODE_e3b6(0xb6,0x10);
  if (DAT_INTMEM_36 == '\0' && DAT_INTMEM_35 == '\0') {
    return;
  }
  FUN_CODE_6823();
  FUN_CODE_5c23();
  uVar10 = 0;
  FUN_CODE_05e8(2);
  cVar12 = FUN_CODE_6288();
  if (cVar12 == '\0') {
    uVar13 = FUN_CODE_6672();
    DAT_INTMEM_2b = uVar10;
    DAT_INTMEM_2c = uVar13;
  }
  else {
    uVar13 = 1;
    cVar12 = '\0';
    FUN_CODE_0804(0);
    if (cVar12 == '\x14') {
      DAT_INTMEM_2b = 0x4e;
      DAT_INTMEM_2c = 0x20;
      in_PSW = 0;
    }
    else {
      uVar13 = 1;
      bVar6 = 0;
      FUN_CODE_0804(0);
      in_PSW = (bVar6 < 10) << 7;
      if (bVar6 == 10) {
        DAT_INTMEM_2b = 0x27;
        DAT_INTMEM_2c = 0x10;
      }
      else {
        DAT_INTMEM_2b = 0x17;
        DAT_INTMEM_2c = 0x70;
      }
    }
  }
  FUN_CODE_6036();
  FUN_CODE_65a3();
  if ((char)in_PSW < '\0') {
    FUN_CODE_5e31();
  }
  else {
    FUN_CODE_65aa();
    if ((char)in_PSW < '\0') {
      FUN_CODE_64bc();
    }
    else {
      FUN_CODE_6367();
    }
    FUN_CODE_64c4();
  }
  FUN_CODE_6277();
  DAT_INTMEM_2d = DAT_INTMEM_2b;
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2e = DAT_INTMEM_2c;
  DAT_INTMEM_2c = uVar13;
  FUN_CODE_6689();
  FUN_CODE_181d(0xd87e);
  FUN_CODE_5c3a(0xb558);
  FUN_CODE_6524();
  FUN_CODE_0702();
  if (-1 < (char)in_PSW) {
    return;
  }
  FUN_CODE_5fb0(0xb558);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  _1_2 = 0;
  cVar9 = '\x03';
  cVar12 = '\0';
  FUN_CODE_e3b6(0x2c,0,0,0,3,0xb5,0x58);
  bVar7 = 0;
  bVar6 = 0x31;
  FUN_CODE_61f9(0x31,0,0);
  FUN_CODE_e3b6(0xb5,0x5b);
  FUN_CODE_67cd();
  FUN_CODE_65a3();
  if ((char)in_PSW < '\0') {
    FUN_CODE_5e31();
  }
  else {
    FUN_CODE_65aa();
    if ((char)in_PSW < '\0') {
      FUN_CODE_64bc();
    }
    else {
      FUN_CODE_6367();
    }
    FUN_CODE_64c4();
  }
  cVar11 = DAT_INTMEM_31;
  FUN_CODE_6277(DAT_INTMEM_31,DAT_INTMEM_32);
  bVar8 = 2;
  FUN_CODE_632c(0,2);
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar13 = BANK0_R5;
  uVar10 = BANK0_R4;
  bVar14 = FUN_CODE_5cd0(0xd87e);
  cVar5 = '\x01';
  FUN_CODE_171d(1,bVar14);
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar13;
  BANK0_R0 = uVar10;
  bVar1 = cVar11 - ((CARRY1(bVar8,bVar14) << 7) >> 7);
  bVar2 = cVar9 - ((CARRY1(bVar7,bVar1) << 7) >> 7);
  FUN_CODE_5be8(0xd87e,cVar5 + (cVar12 - ((CARRY1(bVar6,bVar2) << 7) >> 7)),bVar6 + bVar2,
                bVar7 + bVar1,bVar8 + bVar14);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 bb26 callers: f643 

void FUN_CODE_bb26(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_1c4c = 0;
  cVar2 = FUN_CODE_60a5(0xf,0x1c4d);
  if (cVar2 == -0x80) {
    FUN_CODE_6408();
    uVar1 = 0x14;
  }
  else {
    cVar2 = FUN_CODE_60ad();
    if (cVar2 == '@') {
      FUN_CODE_6480();
      uVar1 = 10;
    }
    else {
      FUN_CODE_6488(0xda59);
      uVar1 = 6;
    }
  }
  FUN_CODE_ece6(uVar1);
  FUN_CODE_5bf4();
  FUN_CODE_62de();
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5d;
  FUN_CODE_5c6c(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ac();
    if (cVar2 == '\0') {
LAB_CODE_bb7a:
      cVar2 = FUN_CODE_63b3();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6174();
        if (cVar2 != '\0') goto LAB_CODE_bb98;
      }
      cVar2 = FUN_CODE_63ba();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_617d();
        if (cVar2 != '\0') goto LAB_CODE_bb98;
      }
      cVar2 = FUN_CODE_63c1();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6186();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_616b();
      if (cVar2 == '\0') goto LAB_CODE_bb7a;
    }
LAB_CODE_bb98:
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_6625();
  FUN_CODE_6636();
  FUN_CODE_64fd();
  cVar2 = FUN_CODE_60a9();
  if (cVar2 == -0x80) {
    uVar1 = 0xdf;
  }
  else {
    uVar1 = 199;
  }
  FUN_CODE_5e96(uVar1,0x17a1);
  FUN_CODE_627d();
  FUN_CODE_5c70();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5dcb(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e92();
  FUN_CODE_5c6c(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ac();
    if (cVar2 == '\0') {
LAB_CODE_bbfb:
      cVar2 = FUN_CODE_63b3();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6174();
        if (cVar2 != '\0') goto LAB_CODE_bc19;
      }
      cVar2 = FUN_CODE_63ba();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_617d();
        if (cVar2 != '\0') goto LAB_CODE_bc19;
      }
      cVar2 = FUN_CODE_63c1();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6186();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_616b();
      if (cVar2 == '\0') goto LAB_CODE_bbfb;
    }
LAB_CODE_bc19:
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5dec();
  FUN_CODE_5c70();
  FUN_CODE_65dd();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c70(0x1a20);
  cVar2 = FUN_CODE_5f7e();
  if (cVar2 == '\x10') {
    uVar1 = 1;
  }
  else if (cVar2 == ' ') {
    uVar1 = 2;
  }
  else if (cVar2 == '0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  FUN_CODE_c024(uVar1);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_65e8();
  FUN_CODE_5c70(0x1c58);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  puVar3 = &DAT_EXTMEM_d884;
  FUN_CODE_6743();
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  uVar1 = FUN_CODE_6217();
  *puVar3 = uVar1;
  return;
}


// @@ dev_b2 bcde callers: 

void FUN_CODE_bcde(byte param_1,byte param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char in_PSW;
  undefined1 uVar5;
  undefined1 *puVar6;
  
  DAT_EXTMEM_d8c3 = 0;
  uVar5 = 0xd8;
  DAT_EXTMEM_d8c4 = '\0';
  FUN_CODE_dbf0();
  if (BANK0_R7 == '\0') {
    FUN_CODE_9bc1();
    if (in_PSW < '\0') {
      cVar1 = '\x02';
    }
    else {
      cVar1 = '\x03';
    }
    DAT_EXTMEM_d8c3 = param_2;
    DAT_EXTMEM_d8c4 = param_3;
    while( true ) {
      FUN_CODE_9a3c(cVar1);
      FUN_CODE_9b44();
      if (in_PSW < '\0') break;
      cVar1 = cVar1 + -1;
    }
    FUN_CODE_9bc1();
    if (in_PSW < '\0') {
      puVar6 = &DAT_EXTMEM_dc3a;
    }
    else {
      puVar6 = &DAT_EXTMEM_dc3b;
    }
    *puVar6 = 0x4d;
    DAT_EXTMEM_d8c3 = DAT_EXTMEM_da88;
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_da89;
    cVar1 = (param_2 < 3U - (((param_3 < 0xe8) << 7) >> 7)) << 7;
    bVar4 = DAT_EXTMEM_da89;
    if ((cVar1 < '\0') ||
       (cVar1 = (DAT_EXTMEM_da88 < 3U - (((DAT_EXTMEM_da89 < 0xe8U - (cVar1 >> 7)) << 7) >> 7)) << 7
       , cVar1 < '\0')) {
      bVar3 = 3 - (((DAT_EXTMEM_da7d < 0xe8) << 7) >> 7);
      cVar1 = (DAT_EXTMEM_da7c < bVar3) << 7;
      if ((DAT_EXTMEM_da7c < bVar3) && (FUN_CODE_9bf4(DAT_EXTMEM_da7c - bVar3), cVar1 < '\0')) {
        cVar2 = '\x06';
        puVar6 = &DAT_EXTMEM_dc3e;
      }
      else {
        cVar2 = '\a';
        puVar6 = &DAT_EXTMEM_dc3f;
      }
    }
    else {
      cVar2 = '\b';
      puVar6 = &DAT_EXTMEM_dc40;
    }
    *puVar6 = 0x18;
    puVar6[1] = 0x19;
    while( true ) {
      FUN_CODE_9a3c(cVar2);
      FUN_CODE_9b44();
      if (cVar1 < '\0') break;
      cVar2 = cVar2 + -1;
    }
    FUN_CODE_9b34();
    FUN_CODE_9bc1();
    if ((cVar1 < '\0') || (FUN_CODE_9bf5(), cVar1 < '\0')) {
      bVar3 = 3 - (((param_3 < 0xe8) << 7) >> 7);
      cVar1 = (param_2 < bVar3) << 7;
      if ((param_2 < bVar3) && (FUN_CODE_9bf4(param_2 - bVar3), cVar1 < '\0')) {
        bVar3 = 10;
      }
      else {
        bVar3 = 0xb;
      }
    }
    else {
      bVar3 = 0xc;
    }
    if (3U - (((DAT_EXTMEM_d8c4 < 0xe8) << 7) >> 7) <= DAT_EXTMEM_d8c3) {
      bVar3 = bVar3 + 1;
    }
    FUN_CODE_9a5a(9,CONCAT11(-0x24 - (((199 < bVar3) << 7) >> 7),bVar3 + 0x38));
    cVar2 = bVar4 + 0xb;
    *(char *)CONCAT11(-0x24 - (((0xc6 < bVar3) << 7) >> 7),bVar3 + 0x39) = cVar2;
    *(undefined1 *)CONCAT11(-0x24 - (((0xc5 < bVar3) << 7) >> 7),bVar3 + 0x3a) = 0x21;
    *(undefined1 *)CONCAT11(-0x24 - (((0xc4 < bVar3) << 7) >> 7),bVar3 + 0x3b) = 0x4f;
    cVar1 = '\0';
    FUN_CODE_9a5a(0xff,CONCAT11(-0x24 - (((0xc3 < bVar3) << 7) >> 7),bVar3 + 0x3c));
    DAT_EXTMEM_d8c3 = param_2;
    DAT_EXTMEM_d8c4 = cVar2;
    do {
      FUN_CODE_9a3c();
      FUN_CODE_9b44();
    } while (-1 < cVar1);
  }
  else {
    FUN_CODE_9cbb(CONCAT11(uVar5,BANK0_R7 * '\f' + '\v'));
    uVar5 = 0xdc;
    cVar1 = FUN_CODE_9cc2(0xdc37);
    FUN_CODE_9cbb(CONCAT11(uVar5,cVar1 + '\r'));
    uVar5 = 0xdc;
    cVar1 = FUN_CODE_9cc2(0xdc38);
    FUN_CODE_9cbb(CONCAT11(uVar5,cVar1 + '\x0f'));
    uVar5 = 0xdc;
    cVar1 = FUN_CODE_9cc2(0xdc39);
    FUN_CODE_9cbb(CONCAT11(uVar5,cVar1 + '\x11'));
    bVar4 = FUN_CODE_9cc2(0xdc3a);
    DAT_EXTMEM_dc3b = *(undefined1 *)(CONCAT11('W' - (((0xec < bVar4) << 7) >> 7),bVar4 + 0x13) + 1)
    ;
    DAT_EXTMEM_dc3c = 0x18;
    DAT_EXTMEM_dc3d = 0x19;
    FUN_CODE_9b34();
    FUN_CODE_9a5a(9,0xdc40,8);
    cVar1 = (0xf4 < param_1) << 7;
    FUN_CODE_9c35(0xdc41);
    FUN_CODE_9a5a();
    FUN_CODE_9b3c(param_2);
    do {
      FUN_CODE_9a3c();
      FUN_CODE_9b44();
    } while (-1 < cVar1);
  }
  return;
}


// @@ dev_b2 be8e callers: fa43 

void FUN_CODE_be8e(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_1a20 = 0xff;
  DAT_EXTMEM_1a01 = 0x75;
  DAT_EXTMEM_1a02 = 0x75;
  FUN_CODE_5c70(0x1a28);
  FUN_CODE_664e(0x17a0);
  FUN_CODE_664e(0x17b0);
  FUN_CODE_664e(0x17c0);
  sVar1 = 0x17d0;
  FUN_CODE_664e();
  FUN_CODE_672e();
  *(undefined1 *)(sVar1 + 1) = 1;
  *(byte *)(sVar1 + 2) = *(byte *)(sVar1 + 2) & 3 | 0x24;
  *(byte *)(sVar1 + 3) = *(byte *)(sVar1 + 3) & 3 | 0x24;
  sVar1 = sVar1 + 4;
  FUN_CODE_6479();
  *(byte *)(sVar1 + 1) = *(byte *)(sVar1 + 1) & 1 | 0x58;
  DAT_EXTMEM_17fa = DAT_EXTMEM_17fa & 0xf0 | 6;
  DAT_EXTMEM_17e6 = 0x3b;
  DAT_EXTMEM_17e7 = 10;
  DAT_EXTMEM_17e8 = 0x31;
  DAT_EXTMEM_17e9 = DAT_EXTMEM_17e9 & 0x20 | 0x83;
  DAT_EXTMEM_17ea = 0x18;
  pbVar2 = &DAT_EXTMEM_17eb;
  FUN_CODE_6647();
  *pbVar2 = *pbVar2 & 0xe0 | 3;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf | 0xa0;
  DAT_EXTMEM_17ec = 0xa3;
  FUN_CODE_6655(0x17e3);
  DAT_EXTMEM_17f8 = DAT_EXTMEM_17f8 & 0xdf;
  DAT_EXTMEM_17e4 = DAT_EXTMEM_17e4 & 0xfc;
  DAT_EXTMEM_17f9 = 0xf3;
  DAT_EXTMEM_1a16 = DAT_EXTMEM_1a16 & 0xe0 | 0x1f;
  DAT_EXTMEM_1a17 = DAT_EXTMEM_1a17 & 0xe0 | 0x1f;
  FUN_CODE_664e(0x1c57);
  FUN_CODE_5c70(0x1a04);
  DAT_EXTMEM_1a2a = DAT_EXTMEM_1a2a & 0xf;
  DAT_EXTMEM_1a2c = DAT_EXTMEM_1a2c & 0xfc;
  FUN_CODE_63f0(0x1c4b);
  DAT_EXTMEM_1c55 = DAT_EXTMEM_1c55 & 0xf | 0xf0;
  DAT_EXTMEM_1c6d = 1;
  DAT_EXTMEM_1c6e = 1;
  DAT_EXTMEM_1c6f = 1;
  DAT_EXTMEM_1c70 = 1;
  FUN_CODE_5dcb(0x1c4e);
  FUN_CODE_6735(0x1c27);
  FUN_CODE_6735(0x1c2f);
  FUN_CODE_6735(0x1c37);
  FUN_CODE_6735(0x1c3f);
  FUN_CODE_673c(0x1c28);
  FUN_CODE_673c(0x1c30);
  FUN_CODE_673c(0x1c38);
  FUN_CODE_673c(0x1c40);
  FUN_CODE_5dcb(0x1c26);
  FUN_CODE_0ab0();
  DAT_EXTMEM_da6f = DAT_EXTMEM_db9d;
  DAT_EXTMEM_da70 = DAT_EXTMEM_db9e;
  DAT_EXTMEM_da69 = DAT_EXTMEM_db93;
  DAT_EXTMEM_da6a = DAT_EXTMEM_db94;
  DAT_EXTMEM_da47 = DAT_EXTMEM_db75;
  DAT_EXTMEM_da48 = DAT_EXTMEM_db76;
  DAT_EXTMEM_da6c = DAT_EXTMEM_db9b;
  DAT_EXTMEM_da6d = DAT_EXTMEM_db9c;
  DAT_EXTMEM_da63 = DAT_EXTMEM_db8f;
  DAT_EXTMEM_da64 = DAT_EXTMEM_db90;
  DAT_EXTMEM_da45 = DAT_EXTMEM_db73;
  DAT_EXTMEM_da46 = DAT_EXTMEM_db74;
  return;
}


// @@ dev_b2 c024 callers: bb26 9258 a057 a34a 9646 c4c6 c1b5 

void FUN_CODE_c024(char param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte in_PSW;
  undefined1 *puVar8;
  
  puVar8 = &DAT_EXTMEM_d889;
  DAT_EXTMEM_d889 = param_3;
  uVar1 = FUN_CODE_5ffd(0);
  *puVar8 = uVar1;
  uVar7 = 0x89;
  bVar4 = DAT_EXTMEM_d889;
  uVar1 = FUN_CODE_606a(uVar1);
  *(undefined1 *)CONCAT11(uVar1,uVar7) = 0;
  ((undefined1 *)CONCAT11(uVar1,uVar7))[1] = 0;
  bVar2 = DAT_EXTMEM_0b51 & 0xfc;
  in_PSW = in_PSW & 0xdd;
  FUN_CODE_5c36(bVar4 | bVar2);
  DAT_INTMEM_2b = 0;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar3 = FUN_CODE_6288();
    if (cVar3 == '\0') {
      param_2 = FUN_CODE_6672();
      bVar4 = param_2;
      FUN_CODE_606a(DAT_EXTMEM_d889);
      FUN_CODE_6031();
      break;
    }
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    in_PSW = (DAT_INTMEM_2b < 0x1f) << 7;
  } while (DAT_INTMEM_2b != 0x1f);
  if (DAT_EXTMEM_d889 == 1) {
    DAT_EXTMEM_1c5a = FUN_CODE_6593(0x1c5a);
  }
  else if (DAT_EXTMEM_d889 == 2) {
    DAT_EXTMEM_1c5b = FUN_CODE_6593(0x1c5b);
  }
  else if (DAT_EXTMEM_d889 == 3) {
    DAT_EXTMEM_1c5c = FUN_CODE_6593(0x1c5c);
  }
  else {
    DAT_EXTMEM_1c59 = FUN_CODE_6593(0x1c59);
  }
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c37();
  DAT_INTMEM_2b = 0;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    FUN_CODE_606a(DAT_EXTMEM_d889);
    cVar3 = FUN_CODE_5ee3();
    if ((cVar3 == '\0' && bVar2 == 0) || (cVar3 = FUN_CODE_6288(), cVar3 == '\0')) break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    in_PSW = (DAT_INTMEM_2b < 0x1f) << 7;
  } while (DAT_INTMEM_2b != 0x1f);
  bVar6 = DAT_EXTMEM_d889;
  FUN_CODE_606a();
  cVar3 = FUN_CODE_5ee3();
  if ((!(cVar3 != '\0' || bVar2 != 0)) || (cVar3 = FUN_CODE_6288(), cVar3 != '\0')) {
    bVar6 = 0;
  }
  else {
    param_2 = FUN_CODE_6672();
    FUN_CODE_659c(param_2,0xd88a);
    FUN_CODE_606a(bVar6);
    FUN_CODE_5ee3();
    bVar4 = FUN_CODE_66a1(0xd88a);
    bVar5 = bVar2 - (bVar6 - ((char)in_PSW >> 7));
    FUN_CODE_002e();
    cVar3 = '\x02';
    bVar6 = bVar4;
    do {
      bVar2 = bVar5 >> 1 | bVar5 & 0x80;
      bVar6 = bVar6 >> 1 | bVar5 << 7;
      cVar3 = cVar3 + -1;
      bVar5 = bVar2;
    } while (cVar3 != '\0');
  }
  FUN_CODE_6036();
  if (bVar6 == 0) {
    DAT_EXTMEM_d88c = DAT_EXTMEM_d88d;
  }
  else {
    FUN_CODE_6058(DAT_EXTMEM_d889);
    bVar6 = FUN_CODE_5ee3();
    uVar1 = 0x89;
    if (bVar2 < (byte)(param_1 - (((bVar6 < param_2) << 7) >> 7))) {
      uVar7 = FUN_CODE_606a();
      FUN_CODE_5eda(bVar4,*(undefined1 *)CONCAT11(uVar7,uVar1),
                    ((undefined1 *)CONCAT11(uVar7,uVar1))[1]);
      FUN_CODE_67aa();
      DAT_EXTMEM_d88c = DAT_EXTMEM_d88d + bVar4 + 1;
    }
    else {
      FUN_CODE_6058(DAT_EXTMEM_d889);
      FUN_CODE_5ee3();
      FUN_CODE_67aa();
      DAT_EXTMEM_d88c = DAT_EXTMEM_d88d - bVar4;
    }
  }
  if (DAT_EXTMEM_d889 == 1) {
    DAT_EXTMEM_1c5a = DAT_EXTMEM_d88c;
    return;
  }
  if (DAT_EXTMEM_d889 == 2) {
    DAT_EXTMEM_1c5b = DAT_EXTMEM_d88c;
    return;
  }
  if (DAT_EXTMEM_d889 == 3) {
    DAT_EXTMEM_1c5c = DAT_EXTMEM_d88c;
    return;
  }
  DAT_EXTMEM_1c59 = DAT_EXTMEM_d88c;
  return;
}


// @@ dev_b2 c1b5 callers: f643 

void FUN_CODE_c1b5(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d884 = 0;
  FUN_CODE_6490();
  cVar2 = FUN_CODE_60a5();
  if (cVar2 == -0x80) {
    FUN_CODE_640b(0xda5d);
    uVar1 = 0x14;
  }
  else {
    cVar2 = FUN_CODE_60ad();
    if (cVar2 == '@') {
      FUN_CODE_6480();
      uVar1 = 10;
    }
    else {
      FUN_CODE_6488(0xda5d);
      uVar1 = 6;
    }
  }
  FUN_CODE_ee0b(uVar1);
  DAT_EXTMEM_da5f = DAT_EXTMEM_da5d;
  DAT_EXTMEM_da60 = DAT_EXTMEM_da5e;
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5e;
  FUN_CODE_5d10(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ba();
    if (cVar2 == '\0') {
LAB_CODE_c20f:
      cVar2 = FUN_CODE_63c1();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6186();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_617d();
      if (cVar2 == '\0') goto LAB_CODE_c20f;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_6636();
  FUN_CODE_6244();
  cVar2 = FUN_CODE_60ac();
  if (cVar2 == -0x80) {
    DAT_EXTMEM_17c1 = 0xdf;
  }
  else {
    DAT_EXTMEM_17c1 = 199;
  }
  DAT_EXTMEM_17d1 = DAT_EXTMEM_17c1;
  FUN_CODE_627d();
  FUN_CODE_5d14();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5dcb(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_62bf();
  FUN_CODE_5d10(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ba();
    if (cVar2 == '\0') {
LAB_CODE_c27b:
      cVar2 = FUN_CODE_63c1();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6186();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_617d();
      if (cVar2 == '\0') goto LAB_CODE_c27b;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5dfc();
  FUN_CODE_5d14();
  FUN_CODE_650a();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c70(0x1a20);
  cVar2 = FUN_CODE_5f7e();
  if (cVar2 == '0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  FUN_CODE_c024(uVar1);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_641a();
  FUN_CODE_5d14();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  puVar3 = &DAT_EXTMEM_1c5e;
  DAT_EXTMEM_1c5e = DAT_EXTMEM_d884;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_66e0();
  uVar1 = FUN_CODE_621f();
  *puVar3 = uVar1;
  return;
}


// @@ dev_b2 c33f callers: f028 

char FUN_CODE_c33f(undefined1 param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d885 = param_3;
  DAT_EXTMEM_d886 = param_2;
  DAT_EXTMEM_d887 = param_1;
  FUN_CODE_07f2(0,0);
  FUN_CODE_07f2(0,1);
  FUN_CODE_cea1(DAT_EXTMEM_d887,DAT_EXTMEM_d885);
  bVar1 = 0;
  FUN_CODE_0804(2,0);
  puVar3 = &DAT_EXTMEM_d886;
  DAT_INTMEM_2b = bVar1;
  FUN_CODE_683a(DAT_EXTMEM_d886 | bVar1 & 0x60 | 0x80);
  FUN_CODE_c493();
  *puVar3 = 1;
  FUN_CODE_c493(3);
  *puVar3 = 1;
  FUN_CODE_c487(4);
  FUN_CODE_c4a9(5);
  *puVar3 = 1;
  FUN_CODE_c4a9(0,6);
  *puVar3 = 2;
  FUN_CODE_c487(8);
  FUN_CODE_c4bd(9);
  *puVar3 = 6;
  FUN_CODE_c4b2(0,10);
  FUN_CODE_c4b2(0xb);
  FUN_CODE_c4bd(0x21);
  *puVar3 = 0x41;
  FUN_CODE_c46f(0);
  FUN_CODE_c46f(1);
  FUN_CODE_c47b(5);
  FUN_CODE_c47b(8);
  FUN_CODE_c49d(9);
  uVar2 = FUN_CODE_c49d(10);
  FUN_CODE_080a(0xb,2,uVar2);
  DAT_EXTMEM_d8c4 = 0x20;
  FUN_CODE_080a(0x46,2,0);
  uVar2 = FUN_CODE_6796();
  FUN_CODE_080a(4,uVar2);
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_080a(0x12,4,0);
  FUN_CODE_5f95();
  DAT_INTMEM_2b = 0x90;
  DAT_INTMEM_2c = 0;
  do {
    DAT_EXTMEM_d8c4 = 0;
    FUN_CODE_080a(DAT_INTMEM_2c,DAT_INTMEM_2b,6);
    DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
    if (DAT_INTMEM_2c == 0) {
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    }
    bVar1 = 0x94 - (((DAT_INTMEM_2c < 0xc0) << 7) >> 7);
  } while ((DAT_INTMEM_2b < bVar1) << 7 < '\0');
  FUN_CODE_5d68(DAT_INTMEM_2b - bVar1);
  EX0 = 1;
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_080a(0x80,0,0);
  DAT_EXTMEM_d8c4 = 1;
  FUN_CODE_080a(0x28,0x80,6);
  DAT_INTMEM_2b = 2;
  do {
    FUN_CODE_0804(DAT_INTMEM_2b,0,0);
    FUN_CODE_679e();
    FUN_CODE_080a();
    bVar1 = DAT_INTMEM_2b;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0x10) << 7 < '\0');
  return bVar1 - 0xf;
}


// @@ dev_b2 c46f callers: c33f 

void FUN_CODE_c46f(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c47b callers: c33f 

void FUN_CODE_c47b(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c487 callers: c33f 

void FUN_CODE_c487(void)

{
  FUN_CODE_080a(0,0);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c493 callers: c33f 

void FUN_CODE_c493(void)

{
  FUN_CODE_080a(0,0);
  return;
}


// @@ dev_b2 c49d callers: c33f 

void FUN_CODE_c49d(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c4a9 callers: c33f 

void FUN_CODE_c4a9(undefined1 param_1)

{
  FUN_CODE_080a(param_1,param_1);
  return;
}


// @@ dev_b2 c4b2 callers: c33f 

void FUN_CODE_c4b2(undefined1 param_1)

{
  FUN_CODE_080a(param_1,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c4bd callers: c33f 

void FUN_CODE_c4bd(undefined1 param_1)

{
  FUN_CODE_080a(param_1,param_1);
  return;
}


// @@ dev_b2 c4c6 callers: f643 

void FUN_CODE_c4c6(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  undefined1 *puVar5;
  
  sVar4 = -0x277c;
  DAT_EXTMEM_d884 = 0;
  FUN_CODE_649e();
  cVar2 = FUN_CODE_60a5();
  if (cVar2 == -0x80) {
    FUN_CODE_6408();
    uVar1 = 0x14;
  }
  else {
    cVar2 = FUN_CODE_60ad();
    sVar4 = -0x25a7;
    if (cVar2 == '@') {
      FUN_CODE_6480();
      uVar1 = 10;
    }
    else {
      FUN_CODE_6488();
      uVar1 = 6;
    }
  }
  FUN_CODE_eec3();
  uVar3 = FUN_CODE_5c10();
  *(undefined1 *)(sVar4 + 1) = uVar1;
  *(undefined1 *)(sVar4 + 2) = uVar3;
  FUN_CODE_6575(DAT_EXTMEM_1c5d,0xd884);
  FUN_CODE_5c89();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ac();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_616b(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_63b3(), cVar2 == '\0' || (cVar2 = FUN_CODE_6174(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_6625();
  FUN_CODE_625a();
  cVar2 = FUN_CODE_60ac();
  if (cVar2 == -0x80) {
    DAT_EXTMEM_17a1 = 0xdf;
  }
  else {
    DAT_EXTMEM_17a1 = 199;
  }
  DAT_EXTMEM_17b1 = DAT_EXTMEM_17a1;
  FUN_CODE_627d();
  FUN_CODE_5c8a();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5dcb(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_62ca();
  FUN_CODE_6576();
  FUN_CODE_5c89();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_63ac();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_616b(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_63b3(), cVar2 == '\0' || (cVar2 = FUN_CODE_6174(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_62a2();
  FUN_CODE_5c8a();
  FUN_CODE_6517();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5c70(0x1a20);
  cVar2 = FUN_CODE_5f7e();
  FUN_CODE_c024(cVar2 == '\x10');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_641d(0x1c5d);
  FUN_CODE_5c8a();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  puVar5 = &DAT_EXTMEM_1c5d;
  DAT_EXTMEM_1c5d = DAT_EXTMEM_d884;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_66e9();
  uVar1 = FUN_CODE_621f();
  *puVar5 = uVar1;
  return;
}


// @@ dev_b2 c64b callers: df0e 

void FUN_CODE_c64b(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte in_PSW;
  byte *pbVar7;
  
  FUN_CODE_af01();
  FUN_CODE_ad30();
  FUN_CODE_c7ad(0xc);
  FUN_CODE_ad36(0x37,0);
  FUN_CODE_c7ad(0x16);
  FUN_CODE_ad36(0x2b,0);
  FUN_CODE_c7b5(8);
  FUN_CODE_ad36(0x2d,0);
  FUN_CODE_c7b5(10);
  FUN_CODE_ad36(0x31,0);
  FUN_CODE_c7bd(0xe);
  FUN_CODE_ad36(0x33,0);
  FUN_CODE_c7bd(0x10);
  FUN_CODE_ad36(0x35,0);
  FUN_CODE_e3b6(0xb6,0x14);
  FUN_CODE_ad36(0x39,0,0);
  FUN_CODE_e3b6(0xb6,0x18);
  bVar5 = in_PSW;
  if (((((DAT_INTMEM_2c == '\0' && DAT_INTMEM_2b == '\0') ||
        (DAT_INTMEM_2e == '\0' && DAT_INTMEM_2d == '\0')) ||
       (DAT_INTMEM_30 == '\0' && DAT_INTMEM_2f == '\0')) ||
      ((bVar5 = in_PSW & 0xdd, (DAT_INTMEM_31 & 0x7f) == 0 && DAT_INTMEM_32 == '\0' ||
       (DAT_INTMEM_34 == '\0' && DAT_INTMEM_33 == '\0')))) ||
     ((DAT_INTMEM_36 == '\0' && DAT_INTMEM_35 == '\0' ||
      ((DAT_INTMEM_38 == '\0' && DAT_INTMEM_37 == '\0' ||
       (bVar5 = in_PSW & 0xdd, (DAT_INTMEM_39 & 0x7f) == 0 && DAT_INTMEM_3a == '\0')))))) {
    if ((((DAT_INTMEM_2c == '\0' && DAT_INTMEM_2b == '\0') &&
         (DAT_INTMEM_2e == '\0' && DAT_INTMEM_2d == '\0')) &&
        (DAT_INTMEM_30 == '\0' && DAT_INTMEM_2f == '\0')) &&
       ((((DAT_INTMEM_31 & 0x7f) == 0 && DAT_INTMEM_32 == '\0' &&
         (DAT_INTMEM_34 == '\0' && DAT_INTMEM_33 == '\0')) &&
        ((DAT_INTMEM_36 == '\0' && DAT_INTMEM_35 == '\0' &&
         ((DAT_INTMEM_38 == '\0' && DAT_INTMEM_37 == '\0' &&
          (bVar5 = bVar5 & 0xdd, (DAT_INTMEM_39 & 0x7f) == 0 && DAT_INTMEM_3a == '\0')))))))) {
      FUN_CODE_f9f0();
      if (-1 < (char)bVar5) {
        return;
      }
      if (DAT_EXTMEM_dd1b < 10) {
        DAT_EXTMEM_dd1b = DAT_EXTMEM_dd1b + 1;
      }
      else {
        pbVar7 = &DAT_EXTMEM_dd1b;
        DAT_EXTMEM_dd1b = 0;
        bVar5 = FUN_CODE_aefa();
        *pbVar7 = bVar5 | 2;
        FUN_CODE_05e8(0,0x1e);
        bVar5 = FUN_CODE_aefa();
        *pbVar7 = bVar5;
        FUN_CODE_05e8(0,0x2d);
        FUN_CODE_fec2();
      }
    }
    return;
  }
  DAT_EXTMEM_dd1b = 0;
  _1_2 = 0;
  FUN_CODE_e3b6(0x2b,0,0,0,3,0xb6,0x1a);
  FUN_CODE_ad9e();
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_aed9();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  cVar6 = FUN_CODE_ad51();
  if (cVar6 == '\0') {
    return;
  }
  FUN_CODE_adc7();
  FUN_CODE_e3b6(0xb6,0x1d);
  FUN_CODE_ad9e();
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_aed9();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  cVar6 = FUN_CODE_ad51();
  if (cVar6 == '\0') {
    return;
  }
  return;
}


// @@ dev_b2 c7ad callers: c64b 

void FUN_CODE_c7ad(void)

{
  FUN_CODE_e3b6(0xb6);
  return;
}


// @@ dev_b2 c7b5 callers: c64b 

void FUN_CODE_c7b5(void)

{
  FUN_CODE_e3b6(0xb6);
  return;
}


// @@ dev_b2 c7bd callers: c64b 

void FUN_CODE_c7bd(void)

{
  FUN_CODE_e3b6(0xb6);
  return;
}


// @@ dev_b2 c7c5 callers: ca9d aab8 

void FUN_CODE_c7c5(char param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  code cVar5;
  code *pcVar6;
  
  DAT_EXTMEM_0b05 = DAT_EXTMEM_0b05 & 0xef;
  DAT_EXTMEM_d880 = param_4;
  DAT_EXTMEM_d881 = param_2;
  FUN_CODE_665c();
  FUN_CODE_0804();
  if ((param_4 >> 5 & 1) == 0) {
    DAT_EXTMEM_0b07 = DAT_EXTMEM_0b07 & 0xdf;
  }
  else {
    FUN_CODE_5fb0();
  }
  pcVar6 = FUN_CODE_0afe + 3;
  if ((DAT_EXTMEM_d881 & 0x80) == 0x80) {
    FUN_CODE_601d();
  }
  else {
    DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  }
  FUN_CODE_07fe();
  cVar3 = FUN_CODE_6852();
  if (cVar3 == '\0') {
    FUN_CODE_5c3e();
    *pcVar6 = (code)((byte)*pcVar6 & 0xbf);
    FUN_CODE_5fb0();
    *pcVar6 = (code)((byte)*pcVar6 & 0xef);
  }
  else {
    FUN_CODE_5dbd();
  }
  bVar4 = FUN_CODE_65d2();
  do {
    bVar1 = param_3 >> 1;
    bVar4 = bVar4 >> 1 | param_3 << 7;
    param_1 = param_1 + -1;
    param_3 = bVar1;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_6227(bVar4);
  do {
    bVar2 = bVar1 >> 1;
    bVar4 = bVar4 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_61cb(bVar4);
  do {
    bVar1 = bVar2 >> 1;
    bVar4 = bVar4 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar1;
  } while (param_1 != '\0');
  FUN_CODE_5ea4(bVar4);
  FUN_CODE_07fe();
  if (param_4 == 8) {
    cVar3 = FUN_CODE_6859();
    if (cVar3 == '\0') {
      FUN_CODE_5c77();
      bVar4 = FUN_CODE_5e29();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5b30(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
      cVar5 = (code)FUN_CODE_5cdb(bVar4);
      *pcVar6 = cVar5;
      FUN_CODE_5c8a(0xb96);
      FUN_CODE_66ce();
      FUN_CODE_a057();
      return;
    }
    FUN_CODE_5dd2();
    bVar4 = FUN_CODE_5e29();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5b30(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
    cVar5 = (code)FUN_CODE_5cdb(bVar4);
    *pcVar6 = cVar5;
    FUN_CODE_5de5(0xb96);
    FUN_CODE_66ce();
    FUN_CODE_a34a();
    return;
  }
  if (param_4 == 0x10) {
    cVar3 = FUN_CODE_62d4();
    if (cVar3 == '\0') {
      FUN_CODE_6200();
      cVar5 = (code)FUN_CODE_6860();
      *pcVar6 = cVar5;
    }
    else {
      FUN_CODE_6589();
      FUN_CODE_5d13();
      FUN_CODE_6655();
      FUN_CODE_6655(0xb96);
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5e29();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5b30(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else {
    if (param_4 != 4) {
      bVar4 = FUN_CODE_5e10();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5b30(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
      cVar5 = (code)FUN_CODE_5cdb(bVar4);
      *pcVar6 = cVar5;
      cVar5 = (code)FUN_CODE_6860();
      goto LAB_CODE_c92d;
    }
    cVar3 = FUN_CODE_62d4();
    if (cVar3 == '\0') {
      FUN_CODE_5c7a();
      FUN_CODE_5c8a(0xb96);
    }
    else {
      FUN_CODE_5dd5();
      FUN_CODE_5de5(0xb96);
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5e29();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5b30(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  cVar5 = (code)FUN_CODE_5cdb(bVar4);
LAB_CODE_c92d:
  *pcVar6 = cVar5;
  FUN_CODE_66ce();
  FUN_CODE_9258();
  return;
}


// @@ dev_b2 c935 callers: df0e 

void FUN_CODE_c935(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  
  if (DAT_EXTMEM_dbc9 == '\x04') {
    FUN_CODE_acec();
    bVar1 = FUN_CODE_ae68();
    bVar1 = bVar1 | 2;
  }
  else if (DAT_EXTMEM_dbc9 == -0x80) {
    FUN_CODE_acec();
    bVar1 = FUN_CODE_ae68();
    bVar1 = bVar1 | 5;
  }
  else if (DAT_EXTMEM_dbc9 == -0x7e) {
    FUN_CODE_acec();
    bVar1 = FUN_CODE_ae68();
    bVar1 = bVar1 | 6;
  }
  else if (DAT_EXTMEM_dbc9 == '\x02') {
    FUN_CODE_acec();
    bVar1 = FUN_CODE_ae68();
    bVar1 = bVar1 | 1;
  }
  else {
    FUN_CODE_acec();
    bVar1 = FUN_CODE_ae68();
  }
  FUN_CODE_1420(bVar1);
  FUN_CODE_d5b3();
  uVar2 = FUN_CODE_acec();
  bVar1 = FUN_CODE_13da(uVar2);
  if ((bVar1 & 7) == 6) {
    uVar2 = FUN_CODE_aead(bVar1);
    switch(uVar2) {
    case 1:
      uVar2 = FUN_CODE_acec();
      bVar1 = FUN_CODE_13da(uVar2);
LAB_CODE_c9e0:
      bVar1 = bVar1 & 7 | 0x30;
      break;
    case 2:
      FUN_CODE_acec();
      bVar1 = FUN_CODE_ad8e();
      bVar1 = bVar1 | 0x38;
      break;
    case 3:
      goto LAB_CODE_c9f1;
    case 4:
LAB_CODE_c9fb:
      FUN_CODE_acec();
      bVar1 = FUN_CODE_ad8e();
      bVar1 = bVar1 | 0x50;
      break;
    case 5:
LAB_CODE_ca05:
      FUN_CODE_acec();
      bVar1 = FUN_CODE_ad8e();
      bVar1 = bVar1 | 0x60;
      break;
    case 6:
      FUN_CODE_acec();
      bVar1 = FUN_CODE_ad8e();
      bVar1 = bVar1 | 0x70;
      break;
    case 7:
LAB_CODE_ca19:
      FUN_CODE_acec();
      bVar1 = FUN_CODE_ad8e();
      bVar1 = bVar1 | 0x80;
      break;
    default:
      FUN_CODE_acec();
      bVar1 = FUN_CODE_ad8e();
      bVar1 = bVar1 | 0x40;
    }
  }
  else {
    cVar3 = FUN_CODE_aead(bVar1);
    if (cVar3 != '\x01') {
      if (cVar3 == '\x02') goto LAB_CODE_c9fb;
      if (cVar3 == '\x03') goto LAB_CODE_ca05;
      if (cVar3 == '\x04') goto LAB_CODE_ca19;
      if (cVar3 == '\0') goto LAB_CODE_c9e0;
    }
LAB_CODE_c9f1:
    FUN_CODE_acec();
    bVar1 = FUN_CODE_ad8e();
    bVar1 = bVar1 | 0x40;
  }
  FUN_CODE_1420(bVar1);
  FUN_CODE_acec();
  cVar3 = FUN_CODE_ad8e();
  if (((cVar3 == '\x02') || (cVar3 == '\x01')) || (cVar3 == '\x03')) {
    cVar3 = FUN_CODE_ae6f();
    if (cVar3 == '\x01') {
      bVar1 = FUN_CODE_13da();
      puVar4 = &DAT_EXTMEM_b551;
      if ((bVar1 & 7) == 3) {
        uVar2 = 1;
      }
      else {
        uVar2 = 8;
      }
      uVar2 = FUN_CODE_af0b(uVar2);
    }
    else {
      if (cVar3 != '\0') goto LAB_CODE_ca9a;
      bVar1 = FUN_CODE_13da();
      puVar4 = &DAT_EXTMEM_b551;
      if ((bVar1 & 7) == 3) {
        uVar2 = FUN_CODE_af0b(1);
      }
      else {
        DAT_EXTMEM_b551 = 8;
        uVar2 = 0;
        DAT_EXTMEM_b552 = 0;
        DAT_EXTMEM_b553 = 0;
        puVar4 = &DAT_EXTMEM_b554;
      }
    }
    *puVar4 = uVar2;
    puVar4[1] = 8;
    puVar4[2] = 0;
  }
  else {
    DAT_EXTMEM_b551 = 0;
    DAT_EXTMEM_b552 = 0;
    DAT_EXTMEM_b553 = 0;
    DAT_EXTMEM_b554 = 0;
    DAT_EXTMEM_b555 = 0;
    DAT_EXTMEM_b556 = 0;
  }
LAB_CODE_ca9a:
  FUN_CODE_e8b7();
  return;
}


// @@ dev_b2 ca9d callers: aab8 

void FUN_CODE_ca9d(byte param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d87e = 0;
  pbVar5 = (byte *)0xd87f;
  DAT_EXTMEM_d87f = 4;
  FUN_CODE_07fe();
  cVar2 = (param_1 < 8) << 7;
  if (param_1 == 8) {
    pbVar5 = (byte *)0xd87f;
    DAT_EXTMEM_d87f = 2;
  }
  FUN_CODE_ad85();
  cVar1 = FUN_CODE_ae56();
  if ((cVar1 == '\0') && (cVar1 = FUN_CODE_cbfb(), cVar1 == '\0')) {
    FUN_CODE_eba2();
    pbVar5 = &DAT_EXTMEM_d87e;
    DAT_EXTMEM_d87e = param_1;
    bVar4 = FUN_CODE_ad85();
    *pbVar5 = bVar4 | 2;
    EX0 = 1;
    pbVar5 = (byte *)0xd87e;
    if (DAT_EXTMEM_d87e == 0) {
      return;
    }
    do {
      FUN_CODE_ad85();
      cVar1 = FUN_CODE_ae56();
      if ((cVar1 != '\0') || (cVar1 = FUN_CODE_cbfb(), cVar1 != '\0')) goto LAB_CODE_cbe7;
      pbVar5 = &DAT_EXTMEM_d87f;
      FUN_CODE_c7c5(DAT_EXTMEM_d87f | 0x80,DAT_EXTMEM_d87e);
      bVar4 = FUN_CODE_ad85();
      *pbVar5 = bVar4 | 2;
      EX0 = 1;
      _0_6 = 0;
      FUN_CODE_d95f();
      if (cVar2 < '\0') break;
      _0_6 = 1;
      FUN_CODE_d95f();
      if (cVar2 < '\0') break;
      if (DAT_EXTMEM_d87f == 4) {
        DAT_EXTMEM_d87f = 2;
        cVar2 = '\0';
      }
      else if (DAT_EXTMEM_d87f == 2) {
        DAT_EXTMEM_d87f = 1;
        cVar2 = '\0';
      }
      else {
        cVar2 = (DAT_EXTMEM_d87f == 0) << 7;
        if (DAT_EXTMEM_d87f == 1) {
          DAT_EXTMEM_d87f = 0;
        }
      }
      pbVar5 = (byte *)0xd87f;
    } while ((DAT_EXTMEM_d87f == 2) || (DAT_EXTMEM_d87f == 1));
    FUN_CODE_ad85();
    cVar2 = FUN_CODE_ae56();
    if ((cVar2 == '\0') && (FUN_CODE_0804(0,1), cVar2 == '\0')) {
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_d87e;
      FUN_CODE_080a(0,1,0);
      bVar4 = 0;
      FUN_CODE_0804(1,1);
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_d87f | 0x80 | bVar4 & 0x60;
      FUN_CODE_080a(1,1,0);
      if (DAT_EXTMEM_d87f == 4) {
        FUN_CODE_cbf0(0x77,0xd8c4);
        DAT_EXTMEM_d8c4 = 0x77;
      }
      else {
        if (DAT_EXTMEM_d87f == 2) {
          uVar3 = 0x77;
        }
        else {
          uVar3 = 7;
        }
        FUN_CODE_cbf0(uVar3,0xd8c4);
        DAT_EXTMEM_d8c4 = 0;
      }
      FUN_CODE_080a(3,2,0);
      DAT_EXTMEM_d8c4 = 1;
      FUN_CODE_080a(4,2,0);
      pbVar5 = &DAT_EXTMEM_dbd0;
      DAT_EXTMEM_dbd0 = 0xb;
    }
    bVar4 = FUN_CODE_ad85();
    *pbVar5 = bVar4 | 2;
    EX0 = 1;
  }
LAB_CODE_cbe7:
  bVar4 = FUN_CODE_ad85();
  *pbVar5 = bVar4 | 2;
  EX0 = 1;
  return;
}


// @@ dev_b2 cbf0 callers: ca9d 

void FUN_CODE_cbf0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_080a(2,2,0);
  return;
}


// @@ dev_b2 cbfb callers: ca9d 

undefined1 FUN_CODE_cbfb(undefined1 param_1)

{
  FUN_CODE_0804(param_1,1,param_1);
  return param_1;
}


// @@ dev_b2 cc04 callers: e9bc aab8 

void FUN_CODE_cc04(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  DAT_INTMEM_2c = '\x03';
  do {
    FUN_CODE_5c70(param_1,0xb06);
    DAT_INTMEM_3d = '%';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
    FUN_CODE_6164();
    FUN_CODE_0804();
    bVar1 = param_2 & 0x1f;
    if (bVar1 == 2) {
      cVar2 = FUN_CODE_62b6();
      if ((((cVar2 == '\0') && ((param_2 >> 2 & 3) == 1)) ||
          ((cVar2 == '\x01' && (bVar1 = FUN_CODE_61a9(), (bVar1 & 3) == 0)))) &&
         ((DAT_EXTMEM_0b06 & 3) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_62b6();
      if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_67bd(), cVar2 == '\0')) ||
          ((cVar2 = FUN_CODE_62b6(), cVar2 == '\x02' && ((param_2 >> 2 & 3) == 0)))) &&
         ((DAT_EXTMEM_0b06 & 5) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_62b6();
      if ((((cVar2 == '\0') && (cVar3 = FUN_CODE_67c5(), cVar3 == '\0')) ||
          ((cVar2 == '\x03' && (bVar1 = FUN_CODE_61a9(), (bVar1 & 3) == 0)))) &&
         ((DAT_EXTMEM_0b06 & 9) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_62b6();
      if ((((cVar2 == '\x01') && (cVar2 = FUN_CODE_67bd(), cVar2 == '\0')) ||
          ((cVar2 = FUN_CODE_62b6(), cVar2 == '\x02' && (param_2 = param_2 >> 2 & 3, param_2 == 1)))
          ) && ((DAT_EXTMEM_0b06 & 6) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_62b6();
      if ((cVar2 == '\x01') && (cVar3 = FUN_CODE_67c5(), cVar3 == '\0')) {
LAB_CODE_cd13:
        if ((DAT_EXTMEM_0b06 & 10) == 0) {
          return;
        }
      }
      else if (cVar2 == '\x03') {
        param_2 = FUN_CODE_61a9();
        param_2 = param_2 & 3;
        if (param_2 == 1) goto LAB_CODE_cd13;
      }
      cVar2 = FUN_CODE_62b6();
      if ((((cVar2 == '\x02') && (cVar2 = FUN_CODE_67c5(), cVar2 == '\0')) ||
          ((cVar2 = FUN_CODE_62b6(), cVar2 == '\x03' && (cVar2 = FUN_CODE_67bd(), cVar2 == '\0'))))
         && ((DAT_EXTMEM_0b06 & 0xc) == 0)) {
        return;
      }
    }
    else if (bVar1 == 4) {
      if ((DAT_EXTMEM_0b06 & 0xf) == 0) {
        return;
      }
    }
    else {
      if (bVar1 != 1) {
        return;
      }
      cVar2 = FUN_CODE_6043();
      if ((((cVar2 == '\0') && ((DAT_EXTMEM_0b06 & 1) == 0)) ||
          (((cVar2 == '\x01' && ((DAT_EXTMEM_0b06 & 2) == 0)) ||
           ((param_2 = FUN_CODE_6043(), param_2 == 2 && ((DAT_EXTMEM_0b06 & 4) == 0)))))) ||
         ((cVar2 = FUN_CODE_6043(), cVar2 == '\x03' && ((DAT_EXTMEM_0b06 & 8) == 0)))) {
        return;
      }
    }
    param_1 = DAT_INTMEM_2c;
    DAT_INTMEM_2c = DAT_INTMEM_2c + -1;
    param_1 = param_1 + -2;
    if ((DAT_INTMEM_2c == '\0') << 7 < '\0') {
      return;
    }
  } while( true );
}


// @@ dev_b2 cd57 callers: df0e 

void FUN_CODE_cd57(char param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  char *pcVar8;
  
  FUN_CODE_1829(0xd87e);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd882);
  nop();
  nop();
  nop();
  nop();
  if ((DAT_EXTMEM_b521 & 3) == 0) {
    return;
  }
  if ((DAT_EXTMEM_b521 & 1) == 1) {
    FUN_CODE_6723();
    FUN_CODE_e3b6(0xb6,8);
    FUN_CODE_0804(0,1,0);
    FUN_CODE_6708();
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    FUN_CODE_604a();
    BANK0_R6 = uVar2;
    BANK0_R7 = uVar3;
                    /* WARNING: Subroutine does not return */
    thunk_FUN_CODE_1657();
  }
  pcVar8 = (char *)0xb521;
  if ((DAT_EXTMEM_b521 & 2) == 2) {
    FUN_CODE_6723();
    FUN_CODE_e3b6(0xb6,0xc);
    bVar7 = DAT_INTMEM_2c ^ 0x56;
    if (bVar7 == 0) {
      bVar7 = DAT_INTMEM_2b ^ 5;
    }
    if (bVar7 == 0) {
      bVar1 = 1 < DAT_INTMEM_2c;
      DAT_INTMEM_2c = DAT_INTMEM_2c - 2;
      DAT_INTMEM_2b = (DAT_INTMEM_2b - ((bVar1 << 7) >> 7)) + -1;
      FUN_CODE_63c8();
      *pcVar8 = DAT_INTMEM_2c;
      FUN_CODE_0804(0,1,0);
      FUN_CODE_1937(2,0x1c,0);
      uVar3 = BANK0_R7;
      uVar2 = BANK0_R6;
      FUN_CODE_604a();
      BANK0_R6 = uVar2;
      BANK0_R7 = uVar3;
                    /* WARNING: Subroutine does not return */
      FUN_CODE_1657();
    }
  }
  else {
    DAT_INTMEM_2b = '\0';
    _1_2 = 0;
    FUN_CODE_e3b6(0x2c,0,0,0,3,0xb5,0x32);
    DAT_INTMEM_2f = '\0';
    cVar5 = '\0';
    cVar4 = '0';
    _1_2 = 0;
    bVar6 = 0x35;
    FUN_CODE_e3b6(0,0,3,0xb5);
    FUN_CODE_5cd0(0xd882);
    FUN_CODE_5f55();
    bVar1 = DAT_INTMEM_2e < bVar6;
    DAT_INTMEM_2e = DAT_INTMEM_2e - bVar6;
    bVar7 = cVar5 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2d < bVar7;
    DAT_INTMEM_2d = DAT_INTMEM_2d - bVar7;
    bVar7 = cVar4 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2c < bVar7;
    DAT_INTMEM_2c = DAT_INTMEM_2c - bVar7;
    DAT_INTMEM_2b = DAT_INTMEM_2b - (param_1 - ((bVar1 << 7) >> 7));
    FUN_CODE_5cd0(0xd882);
    FUN_CODE_5f55();
    bVar1 = DAT_INTMEM_32 < bVar6;
    DAT_INTMEM_32 = DAT_INTMEM_32 - bVar6;
    bVar7 = cVar5 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_31 < bVar7;
    DAT_INTMEM_31 = DAT_INTMEM_31 - bVar7;
    bVar7 = cVar4 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_30 < bVar7;
    DAT_INTMEM_30 = DAT_INTMEM_30 - bVar7;
    DAT_INTMEM_2f = DAT_INTMEM_2f - (param_1 - ((bVar1 << 7) >> 7));
    DAT_EXTMEM_b532 = DAT_INTMEM_2c;
    DAT_EXTMEM_b533 = DAT_INTMEM_2d;
    DAT_EXTMEM_b534 = DAT_INTMEM_2e;
    DAT_EXTMEM_b535 = DAT_INTMEM_30;
    DAT_EXTMEM_b536 = DAT_INTMEM_31;
    DAT_EXTMEM_b537 = DAT_INTMEM_32;
    FUN_CODE_5c3a(0xb530);
    FUN_CODE_6782();
    FUN_CODE_0702();
    FUN_CODE_05e8(0,0x2d);
  }
  return;
}


// @@ dev_b2 cea1 callers: c33f 

char FUN_CODE_cea1(byte param_1)

{
  char cVar1;
  byte bVar2;
  
  DAT_EXTMEM_d889 = param_1;
  if ((param_1 < 0x14) << 7 < '\0') {
    if (param_1 == 0x12) {
      FUN_CODE_cfa2(0x12,0);
      FUN_CODE_cfcc();
    }
    else {
      FUN_CODE_cfa2(0x11,0);
      DAT_EXTMEM_d8c4 = 10;
      FUN_CODE_cfe2(0);
    }
  }
  else {
    DAT_EXTMEM_d8c4 = 0x12;
    FUN_CODE_080a(0,0);
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_d889;
    FUN_CODE_080a(0,0x22,0);
    FUN_CODE_6145();
    FUN_CODE_083a(0xe,0,0);
    param_1 = FUN_CODE_6796();
    FUN_CODE_080a(0x22);
    FUN_CODE_cfcc();
  }
  DAT_EXTMEM_d8c4 = 0x14;
  FUN_CODE_cfe2(0,0x22);
  FUN_CODE_cfdb(7);
  DAT_INTMEM_2b = param_1;
  FUN_CODE_66c7();
  FUN_CODE_080a(0,0);
  bVar2 = DAT_EXTMEM_d889;
  FUN_CODE_0aa4();
  FUN_CODE_cfdb(1);
  if (bVar2 < 0x14) {
    DAT_EXTMEM_d89e = 0x80;
    cVar1 = '\0';
    FUN_CODE_0810(0xe,0);
    if (cVar1 == -0x80) {
      bVar2 = 0;
      FUN_CODE_0804(1,0x22);
      if (0x13 < bVar2) goto LAB_CODE_cf58;
    }
    DAT_EXTMEM_d88e = 0;
  }
  else {
LAB_CODE_cf58:
    DAT_EXTMEM_d88e = 0x40;
  }
  DAT_EXTMEM_d88d = 0xbf;
  FUN_CODE_083a(2,0,0);
  DAT_EXTMEM_d88d = 0x80;
  DAT_EXTMEM_d88e = 0;
  FUN_CODE_083a(0xe,0,0);
  DAT_INTMEM_2b = 2;
  do {
    FUN_CODE_0804(DAT_INTMEM_2b,0,0);
    FUN_CODE_679e();
    FUN_CODE_080a();
    bVar2 = DAT_INTMEM_2b;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0x10) << 7 < '\0');
  return bVar2 - 0xf;
}


// @@ dev_b2 cfa2 callers: cea1 

void FUN_CODE_cfa2(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  FUN_CODE_080a(0,0,0);
  DAT_EXTMEM_d8c4 = 0x14;
  FUN_CODE_080a(0,0x22,0);
  DAT_EXTMEM_d88d = 0x7f;
  DAT_EXTMEM_d88e = 0;
  FUN_CODE_083a(0xe,0,0);
  return;
}


// @@ dev_b2 cfcc callers: cea1 

void FUN_CODE_cfcc(void)

{
  DAT_EXTMEM_d8c4 = 0x14;
  FUN_CODE_080a(1,0,0);
  return;
}


// @@ dev_b2 cfdb callers: cea1 

void FUN_CODE_cfdb(void)

{
  FUN_CODE_0804(0,0);
  return;
}


// @@ dev_b2 cfe2 callers: cea1 

void FUN_CODE_cfe2(undefined1 param_1)

{
  FUN_CODE_080a(1,param_1);
  return;
}


// @@ dev_b2 cfe9 callers: f1cc 

void FUN_CODE_cfe9(byte *param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  code *pcVar5;
  
  if (param_2 == '\x01') {
    cVar2 = FUN_CODE_e962();
    if (cVar2 == '\0') {
      return;
    }
    FUN_CODE_03ba(0xc);
    DAT_EXTMEM_fe23 = 1;
    _0_7 = 0;
    FUN_CODE_0cf0();
    FUN_CODE_0cf6();
    _0_7 = 0;
    FUN_CODE_0cfc();
    _0_7 = 0;
    FUN_CODE_0cf0();
    FUN_CODE_0d02();
    _1_0 = 0;
    FUN_CODE_0d08();
    _0_7 = 0;
    FUN_CODE_0d0e();
    puVar4 = &DAT_EXTMEM_fe21;
    DAT_EXTMEM_fe21 = 0;
    FUN_CODE_03b4(10,4,0x4c);
    uVar1 = FUN_CODE_e969();
    *puVar4 = uVar1;
LAB_CODE_d0d9:
    FUN_CODE_03ba(9);
    return;
  }
  if (param_2 != '\x02') {
    if (param_2 != '\x03') {
      if (param_2 != '\0') {
        return;
      }
      cVar2 = FUN_CODE_e962();
      if (cVar2 == '\0') {
        FUN_CODE_d0f5();
      }
      cVar2 = FUN_CODE_e962();
      if (cVar2 == '\x03') {
        return;
      }
      FUN_CODE_d112();
      FUN_CODE_03b4(9,2,0x58);
      bVar3 = FUN_CODE_e969();
      *param_1 = bVar3 | 1;
      return;
    }
    cVar2 = FUN_CODE_e962();
    if ((cVar2 != '\0') && (cVar2 != '\x04')) {
      FUN_CODE_03ba(0xc);
      pcVar5 = FUN_CODE_fe1d + 6;
      DAT_EXTMEM_fe23 = 1;
      FUN_CODE_0cf6();
      _0_7 = 0;
      FUN_CODE_0cfc();
      bVar3 = FUN_CODE_e969();
      *pcVar5 = (code)(bVar3 | 4);
    }
    goto LAB_CODE_d0d9;
  }
  cVar2 = FUN_CODE_e962();
  if (cVar2 == '\0') {
    FUN_CODE_d0f5();
    FUN_CODE_d112();
    FUN_CODE_d0df();
  }
  else {
    cVar2 = FUN_CODE_e962();
    if (cVar2 == '\x04') {
      _0_7 = 1;
      FUN_CODE_0cfc();
      FUN_CODE_d0df();
      pcVar5 = (code *)&DAT_EXTMEM_fe23;
      DAT_EXTMEM_fe23 = 0;
      goto LAB_CODE_d0b0;
    }
    FUN_CODE_0d14(9);
    FUN_CODE_03b4(0xc,0xea,0x60);
    FUN_CODE_0d1a(1,0x68,1);
  }
  pcVar5 = FUN_CODE_fe1d + 6;
  DAT_EXTMEM_fe23 = 0;
  _0_7 = 0;
  FUN_CODE_0cf0();
LAB_CODE_d0b0:
  bVar3 = FUN_CODE_e969();
  *pcVar5 = (code)(bVar3 | 3);
  return;
}


// @@ dev_b2 d0df callers: cfe9 

void FUN_CODE_d0df(void)

{
  FUN_CODE_0d20();
  FUN_CODE_03b4(0xc,0xea,0x60);
  FUN_CODE_0d1a(1,0x68,1);
  return;
}


// @@ dev_b2 d0f5 callers: cfe9 

void FUN_CODE_d0f5(void)

{
  FUN_CODE_0d14(10);
  DAT_EXTMEM_fe21 = 1;
  FUN_CODE_0d26();
  _0_7 = 0;
  FUN_CODE_0cf0();
  FUN_CODE_0d2c();
  FUN_CODE_0d32();
  FUN_CODE_0d38();
  return;
}


// @@ dev_b2 d112 callers: cfe9 

void FUN_CODE_d112(void)

{
  _0_7 = 1;
  FUN_CODE_0cfc();
  _0_7 = 0;
  FUN_CODE_0cf0();
  return;
}


// @@ dev_b2 d11d callers: d6ba e9bc aab8 

char FUN_CODE_d11d(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  DAT_EXTMEM_d88d = param_3;
  FUN_CODE_acf7(param_1);
  FUN_CODE_ad02();
  DAT_EXTMEM_d89e = 0x20;
  cVar2 = '\0';
  cVar4 = FUN_CODE_0810(2,1);
  if (cVar2 == ' ') {
    return cVar4;
  }
  if (DAT_EXTMEM_d88e == 2) {
    FUN_CODE_e56f();
    puVar6 = &DAT_EXTMEM_d891;
  }
  else if (DAT_EXTMEM_d88e == 1) {
    FUN_CODE_ae5e();
    FUN_CODE_e590(0);
    puVar6 = &DAT_EXTMEM_d88f;
  }
  else {
    FUN_CODE_e56f();
    FUN_CODE_aeef(0xd891);
    FUN_CODE_e58b();
    FUN_CODE_aeef(0xd893);
    FUN_CODE_e589();
    puVar6 = &DAT_EXTMEM_d895;
  }
  *puVar6 = param_2;
  puVar6[1] = cVar2;
  if (DAT_EXTMEM_d88d == '\x06') {
    FUN_CODE_ade1(0xdb85);
    pbVar7 = &DAT_EXTMEM_db83;
  }
  else if (DAT_EXTMEM_d88d == '\n') {
    FUN_CODE_ade1(0xdb7d);
    pbVar7 = &DAT_EXTMEM_db7b;
  }
  else {
    if (DAT_EXTMEM_d88d != '\x14') goto LAB_CODE_d1b5;
    FUN_CODE_ade1(0xdb99);
    pbVar7 = &DAT_EXTMEM_db97;
  }
  DAT_EXTMEM_d899 = *pbVar7;
  DAT_EXTMEM_d89a = pbVar7[1];
LAB_CODE_d1b5:
  if (DAT_EXTMEM_d898 != 0 || DAT_EXTMEM_d897 != '\0') {
    bVar3 = DAT_EXTMEM_d899;
    if (DAT_EXTMEM_d899 == 0) {
      bVar3 = DAT_EXTMEM_d89a;
    }
    if (bVar3 != 0) {
      cVar2 = (1 < DAT_EXTMEM_d88e) << 7;
      if (DAT_EXTMEM_d88e == 2) {
        cVar4 = FUN_CODE_ad70();
        if ((((cVar2 < '\0') && (cVar4 = FUN_CODE_ae87(), -1 < cVar2)) &&
            (cVar4 = FUN_CODE_ad7b(0xd891), cVar2 < '\0')) && (cVar4 = FUN_CODE_adb9(), -1 < cVar2))
        {
          return cVar4;
        }
        return cVar4;
      }
      if (DAT_EXTMEM_d88e == 1) {
        cVar4 = FUN_CODE_ad78();
        if ((cVar2 < '\0') && (cVar4 = FUN_CODE_adb9(), -1 < cVar2)) {
          return cVar4;
        }
        return cVar4;
      }
      cVar4 = DAT_EXTMEM_d897;
      bVar3 = DAT_EXTMEM_d898;
      cVar5 = FUN_CODE_ad70();
      if (((((cVar2 < '\0') && (cVar5 = FUN_CODE_ae87(), -1 < cVar2)) &&
           ((cVar5 = FUN_CODE_ad7b(0xd891), cVar2 < '\0' &&
            ((cVar5 = FUN_CODE_adb9(), -1 < cVar2 &&
             (bVar1 = DAT_EXTMEM_d897 - (((DAT_EXTMEM_d894 < DAT_EXTMEM_d898 + 1) << 7) >> 7),
             cVar5 = DAT_EXTMEM_d893 - bVar1, DAT_EXTMEM_d893 < bVar1)))))) &&
          (bVar3 = cVar4 - (((DAT_EXTMEM_d894 < bVar3) << 7) >> 7), cVar5 = DAT_EXTMEM_d893 - bVar3,
          bVar3 <= DAT_EXTMEM_d893)) &&
         ((bVar3 = DAT_EXTMEM_d897 - (((DAT_EXTMEM_d896 < DAT_EXTMEM_d898 + 1) << 7) >> 7),
          cVar5 = DAT_EXTMEM_d895 - bVar3, DAT_EXTMEM_d895 < bVar3 &&
          (bVar3 = DAT_EXTMEM_d899 - (((DAT_EXTMEM_d896 < DAT_EXTMEM_d89a) << 7) >> 7),
          cVar5 = DAT_EXTMEM_d895 - bVar3, bVar3 <= DAT_EXTMEM_d895)))) {
        return cVar5;
      }
      return cVar5;
    }
  }
  return '\0';
}


// @@ dev_b2 d24d callers: 713e 

void FUN_CODE_d24d(char param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  
  DAT_EXTMEM_0b00 = DAT_EXTMEM_0b00 & 0xfe;
  DAT_EXTMEM_d884 = param_3;
  FUN_CODE_5dcb(0xb05);
  FUN_CODE_5fb0(0xb07);
  pbVar9 = &DAT_EXTMEM_0b01;
  bVar4 = FUN_CODE_5f8d(DAT_EXTMEM_0b01 & 0xfb);
  bVar4 = bVar4 >> 4;
  bVar5 = FUN_CODE_6860();
  *pbVar9 = bVar5 | bVar4;
  FUN_CODE_07fe();
  cVar6 = FUN_CODE_6852();
  if (cVar6 == '\0') {
    FUN_CODE_5c3e();
    *pbVar9 = *pbVar9 & 0xbf;
    FUN_CODE_5fb0();
    *pbVar9 = *pbVar9 & 0xef;
  }
  else {
    FUN_CODE_5dbd();
  }
  bVar5 = FUN_CODE_65d2();
  do {
    bVar1 = param_2 >> 1;
    bVar5 = bVar5 >> 1 | param_2 << 7;
    param_1 = param_1 + -1;
    param_2 = bVar1;
  } while (param_1 != '\0');
  bVar5 = FUN_CODE_6227(bVar5);
  do {
    bVar2 = bVar1 >> 1;
    bVar5 = bVar5 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar5 = FUN_CODE_61cb(bVar5);
  do {
    bVar1 = bVar2 >> 1;
    bVar5 = bVar5 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar1;
  } while (param_1 != '\0');
  FUN_CODE_5ea4(bVar5);
  FUN_CODE_07fe();
  if (bVar4 != 8) {
    if (bVar4 == 0x10) {
      cVar6 = FUN_CODE_62d4();
      if (cVar6 == '\0') {
        FUN_CODE_6200();
      }
      else {
        FUN_CODE_6589();
        FUN_CODE_5d13();
        FUN_CODE_6655();
      }
      bVar4 = FUN_CODE_5e29(0xb03);
      do {
        bVar5 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar5;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5b30(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = bVar5 >> 1;
      } while (param_1 != '\0');
    }
    else if (bVar4 == 4) {
      cVar6 = FUN_CODE_62d4();
      if (cVar6 == '\0') {
        FUN_CODE_5c7a();
      }
      else {
        FUN_CODE_5dd5();
      }
      bVar4 = FUN_CODE_5e29(0xb03);
      do {
        bVar5 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar5;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5b30(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = bVar5 >> 1;
      } while (param_1 != '\0');
    }
    else {
      bVar4 = FUN_CODE_5e10();
      do {
        bVar5 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar5;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5b30(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = bVar5 >> 1;
      } while (param_1 != '\0');
    }
    FUN_CODE_5cdb(bVar4);
    FUN_CODE_68d5();
    FUN_CODE_af15();
    return;
  }
  cVar6 = FUN_CODE_6859();
  if (cVar6 != '\0') {
    FUN_CODE_5dd2();
    bVar5 = FUN_CODE_5e29();
    do {
      bVar2 = bVar1 >> 1;
      bVar5 = bVar5 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar5 = FUN_CODE_5b30(bVar5);
    do {
      bVar5 = bVar5 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_5cdb(bVar5);
    FUN_CODE_68d5();
    pbVar9 = (byte *)0x1a30;
    FUN_CODE_5d6d();
    FUN_CODE_63f0();
    FUN_CODE_6886();
    cVar6 = FUN_CODE_5f8d();
    if (cVar6 == '\0') {
      pbVar9 = (byte *)0x1a22;
      FUN_CODE_5dcb();
      FUN_CODE_63f0();
    }
    else if (cVar6 == '\x10') {
      FUN_CODE_5fad();
      FUN_CODE_5d6d();
    }
    bVar5 = FUN_CODE_623d();
    *pbVar9 = bVar5 | 8;
    bVar5 = FUN_CODE_649e();
    *pbVar9 = bVar5;
    FUN_CODE_6131(0x1a2c);
    FUN_CODE_6663();
    FUN_CODE_62c9();
    DAT_EXTMEM_17a2 = 0x88;
    puVar8 = (undefined1 *)0x17b2;
    FUN_CODE_5fed();
    FUN_CODE_6424(0x1a);
    FUN_CODE_614f();
    FUN_CODE_68a2();
    FUN_CODE_5c89();
    cVar6 = FUN_CODE_60ad();
    if (cVar6 == '@') {
      FUN_CODE_60b4();
      FUN_CODE_5f19();
      FUN_CODE_5db3(puVar8[1] & 0xf8 | 6);
      DAT_EXTMEM_1c5d = 0xdd;
      if (bVar4 == 0) {
        FUN_CODE_5c8a();
        uVar3 = FUN_CODE_688d(DAT_EXTMEM_1c67 & 0xfc);
      }
      else {
        FUN_CODE_6805(0x1c4f);
        FUN_CODE_5c8a();
        uVar3 = 0xf3;
      }
    }
    else if (cVar6 == -0x80) {
      FUN_CODE_5d74();
      cVar6 = FUN_CODE_65fa(0xcc);
      if (cVar6 == '\0') {
        FUN_CODE_5c8a();
        uVar3 = FUN_CODE_6295();
      }
      else {
        FUN_CODE_6805();
        FUN_CODE_5c8a();
        uVar3 = 0xf3;
      }
    }
    else {
      FUN_CODE_5eea();
      FUN_CODE_64ac();
      cVar6 = FUN_CODE_65fa(0xee);
      if (cVar6 == '\0') {
        FUN_CODE_5c8a();
        FUN_CODE_6295();
        FUN_CODE_5e62();
        uVar3 = FUN_CODE_6750();
        goto LAB_CODE_b851;
      }
      FUN_CODE_6805();
      FUN_CODE_5c8a();
      uVar3 = 0xf3;
    }
    FUN_CODE_5e62(uVar3);
    FUN_CODE_5c8a();
    puVar8 = &DAT_EXTMEM_1c68;
    uVar3 = 0xf4;
LAB_CODE_b851:
    *puVar8 = uVar3;
    puVar8[1] = uVar3;
    uVar3 = DAT_EXTMEM_1c5d;
    FUN_CODE_5e87(0x1c2e);
    FUN_CODE_5e87(0x1c36);
    FUN_CODE_6576();
    FUN_CODE_5c89();
    DAT_INTMEM_2b = '\0';
    do {
      cVar6 = FUN_CODE_63ac();
      if (((cVar6 == '\0') || (cVar6 = FUN_CODE_616b(), cVar6 == '\0')) &&
         ((cVar6 = FUN_CODE_63b3(), cVar6 == '\0' || (cVar6 = FUN_CODE_6174(), cVar6 == '\0'))))
      break;
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    } while (DAT_INTMEM_2b != '\v');
    FUN_CODE_625a();
    FUN_CODE_62c9();
    FUN_CODE_5c8a(0x1c4e);
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    FUN_CODE_62a2();
    FUN_CODE_5c8a();
    FUN_CODE_6517();
    FUN_CODE_5c70(0x1a20);
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    FUN_CODE_641d(0x1c5d);
    FUN_CODE_5c8a();
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    puVar8 = &DAT_EXTMEM_1c5d;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_EXTMEM_1c5d = uVar3;
    FUN_CODE_66e9();
    uVar3 = FUN_CODE_621f();
    *puVar8 = uVar3;
    return;
  }
  FUN_CODE_5c77();
  bVar5 = FUN_CODE_5e29();
  do {
    bVar2 = bVar1 >> 1;
    bVar5 = bVar5 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar5 = FUN_CODE_5b30(bVar5);
  do {
    bVar5 = bVar5 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar2 >> 1;
  } while (param_1 != '\0');
  FUN_CODE_5cdb(bVar5);
  FUN_CODE_68d5();
  pbVar9 = (byte *)0x1a30;
  FUN_CODE_5dca(DAT_EXTMEM_1a30 & 0xdf | 0x20);
  FUN_CODE_6875();
  cVar6 = FUN_CODE_5f8d();
  if (cVar6 == ' ') {
    FUN_CODE_6014();
  }
  else if (cVar6 == '0') {
    pbVar9 = (byte *)0x1a22;
    FUN_CODE_5c3e();
    FUN_CODE_6413();
  }
  bVar5 = FUN_CODE_623d();
  *pbVar9 = bVar5 | 8;
  FUN_CODE_6490();
  FUN_CODE_612d();
  FUN_CODE_6663();
  FUN_CODE_62be();
  pbVar9 = (byte *)0x17c2;
  FUN_CODE_62f4(0x88);
  FUN_CODE_6603(0x1a);
  FUN_CODE_609c();
  FUN_CODE_5cf9();
  cVar6 = FUN_CODE_60ad();
  if (cVar6 == '@') {
    FUN_CODE_6107();
    bVar4 = FUN_CODE_5fcf();
    *pbVar9 = bVar4 | 0x80;
    sVar7 = 0x1a25;
    FUN_CODE_5de5(0x1a25);
    bVar4 = FUN_CODE_5d5b(sVar7 + 1);
    FUN_CODE_63e6(bVar4 | 6);
    cVar6 = FUN_CODE_65f1(0xdd);
    if (cVar6 == '\0') {
      FUN_CODE_5d14();
      FUN_CODE_61b4();
      uVar3 = 99;
    }
    else {
      FUN_CODE_67fd();
      FUN_CODE_5d14();
      uVar3 = 0xf3;
    }
  }
  else if (cVar6 == -0x80) {
    bVar4 = FUN_CODE_5fb7();
    bVar4 = FUN_CODE_5f4d(bVar4 | 0xc0);
    *pbVar9 = bVar4;
    FUN_CODE_5d60(pbVar9[1] & 3 | 0x28);
    FUN_CODE_63e4();
    cVar6 = FUN_CODE_65f1(0xcc);
    if (cVar6 == '\0') {
      FUN_CODE_5d14();
      FUN_CODE_61b4();
      uVar3 = 0x31;
    }
    else {
      FUN_CODE_67fd();
      FUN_CODE_5d14();
      uVar3 = 0xf3;
    }
  }
  else {
    bVar5 = FUN_CODE_6107();
    *pbVar9 = bVar5;
    pbVar9 = (byte *)0x1a12;
    FUN_CODE_5dcb();
    bVar5 = FUN_CODE_5fd7();
    bVar5 = FUN_CODE_5f4d(bVar5 | 0x10);
    *pbVar9 = bVar5 | 2;
    pbVar9 = pbVar9 + 1;
    bVar5 = FUN_CODE_5d5b();
    *pbVar9 = bVar5 | 5;
    DAT_EXTMEM_1c53 = 0x70;
    DAT_EXTMEM_1c54 = 0x70;
    DAT_EXTMEM_1c5e = 0xee;
    puVar8 = (undefined1 *)0x1c4f;
    if (bVar4 == 0) {
      FUN_CODE_5d14();
      FUN_CODE_61b4();
      FUN_CODE_5e62(0x31);
      uVar3 = FUN_CODE_687c();
      goto LAB_CODE_b47a;
    }
    FUN_CODE_67fd();
    FUN_CODE_5d14();
    uVar3 = 0xf3;
  }
  FUN_CODE_5e62(uVar3);
  FUN_CODE_5d14();
  puVar8 = &DAT_EXTMEM_1c6a;
  uVar3 = 0xf4;
LAB_CODE_b47a:
  *puVar8 = uVar3;
  puVar8[1] = uVar3;
  uVar3 = DAT_EXTMEM_1c5e;
  FUN_CODE_5e7b();
  FUN_CODE_5d10(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar6 = FUN_CODE_63ba();
    if (((cVar6 == '\0') || (cVar6 = FUN_CODE_617d(), cVar6 == '\0')) &&
       ((cVar6 = FUN_CODE_63c1(), cVar6 == '\0' || (cVar6 = FUN_CODE_6186(), cVar6 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_6244();
  FUN_CODE_62be();
  FUN_CODE_5d14(0x1c4e);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_5dfc();
  FUN_CODE_5d14();
  FUN_CODE_650a();
  FUN_CODE_5c70(0x1a20);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_641a();
  FUN_CODE_5d14();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  puVar8 = &DAT_EXTMEM_1c5e;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_1c5e = uVar3;
  FUN_CODE_66e0();
  uVar3 = FUN_CODE_621f();
  *puVar8 = uVar3;
  return;
}


// @@ dev_b2 d37c callers: a614 

void FUN_CODE_d37c(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  
  bVar3 = DAT_EXTMEM_3a41 & 0xf9 | param_2 * '\x04' | DAT_EXTMEM_d885 * '\x02';
  if ((DAT_EXTMEM_3a41 & 1) == 1) {
    bVar4 = DAT_EXTMEM_3a41 & 0x30;
    if (bVar4 == 0x10) {
      cVar2 = '\x01';
    }
    else if (bVar4 == 0x20) {
      cVar2 = '\x03';
    }
    else if (bVar4 == 0) {
      cVar2 = '\x02';
    }
    else {
      cVar2 = '\x02';
    }
  }
  else {
    cVar2 = '\0';
  }
  DAT_EXTMEM_3a40 = DAT_EXTMEM_d886;
  DAT_EXTMEM_3a3e = param_1;
  DAT_EXTMEM_3a3f = param_1;
  DAT_EXTMEM_3a41 = bVar3;
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_2;
  if (param_3 == cVar2) goto LAB_CODE_d479;
  puVar5 = (undefined1 *)0x3a18;
  DAT_EXTMEM_3a18 = DAT_EXTMEM_3a18 & 0x3f;
  if (cVar2 == '\x02') {
    FUN_CODE_fb51(param_2);
    uVar1 = 8;
LAB_CODE_d40a:
    *puVar5 = uVar1;
    FUN_CODE_0b22();
  }
  else {
    if (cVar2 == '\x03') {
      FUN_CODE_fb51(param_2);
      uVar1 = 0x28;
      goto LAB_CODE_d40a;
    }
    if (cVar2 == '\x01') {
      FUN_CODE_fb51(param_2);
      uVar1 = 0x18;
      goto LAB_CODE_d40a;
    }
  }
  if ((DAT_EXTMEM_3a02 & 1) != 1) {
    _0_7 = 1;
    FUN_CODE_0b28();
    FUN_CODE_06e4(8);
  }
  if (DAT_EXTMEM_d882 == '\x02') {
    DAT_EXTMEM_3a0b = 1;
    bVar3 = DAT_EXTMEM_d883 * '\x04';
    bVar4 = FUN_CODE_fb47();
  }
  else {
    if (DAT_EXTMEM_d882 == '\x03') {
      DAT_EXTMEM_3a18 = DAT_EXTMEM_3a18 & 0x3f | 0xc0;
      bVar3 = FUN_CODE_fb43(0);
      bVar3 = bVar3 | 0x20;
    }
    else {
      if (DAT_EXTMEM_d882 != '\x01') goto LAB_CODE_d479;
      bVar3 = FUN_CODE_fb43(1);
      bVar3 = bVar3 | 0x10;
    }
    bVar4 = DAT_EXTMEM_d883 * '\x04';
  }
  DAT_EXTMEM_3a41 = DAT_EXTMEM_d885 * '\x02' | bVar4 | bVar3 | 1;
  FUN_CODE_0b22(DAT_EXTMEM_d885);
LAB_CODE_d479:
  _0_7 = 1;
  FUN_CODE_0726();
  if ((DAT_EXTMEM_d882 == '\x01') || (DAT_EXTMEM_d882 == '\x02')) {
    uVar1 = 0xb;
  }
  else {
    uVar1 = 10;
  }
  FUN_CODE_0b2e(0,uVar1,1);
  FUN_CODE_0720();
  return;
}


// @@ dev_b2 d49d callers: e9bc 

void FUN_CODE_d49d(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte *pbVar7;
  
  DAT_EXTMEM_d87c = DAT_EXTMEM_b602;
  DAT_EXTMEM_d87d = DAT_EXTMEM_b603 & 0x80 | DAT_EXTMEM_b602 & 6;
  if (DAT_EXTMEM_d87d != DAT_EXTMEM_dbc9) {
    return;
  }
  bVar3 = DAT_EXTMEM_b602 & 0xe0;
  cVar1 = '\x05';
  do {
    bVar2 = 0;
    bVar3 = bVar3 >> 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  bVar4 = FUN_CODE_aead();
  bVar6 = bVar4 ^ bVar3;
  if ((bVar4 ^ bVar3) == 0) {
    bVar6 = bVar2;
  }
  if (bVar6 != 0) {
    return;
  }
  FUN_CODE_acec();
  cVar5 = FUN_CODE_ae11();
  if (cVar5 == '\r') {
    if (_5_4 != '\0') {
      return;
    }
    pbVar7 = &DAT_EXTMEM_d87c;
    bVar3 = FUN_CODE_ae43(DAT_EXTMEM_d87c);
LAB_CODE_d520:
    *pbVar7 = bVar3;
    FUN_CODE_d5b3();
    DAT_EXTMEM_dba7 = DAT_EXTMEM_dba7 | 1;
  }
  else {
    bVar2 = 0;
    bVar3 = (DAT_EXTMEM_d87c & 0x1e) >> 1;
    bVar6 = DAT_EXTMEM_dbca & 0xf ^ bVar3;
    if (bVar6 == 0) {
      bVar6 = 0;
    }
    param_1 = DAT_EXTMEM_dbca;
    if (bVar6 != 0) {
      if (_5_4 != '\0') {
        return;
      }
      bVar3 = DAT_EXTMEM_dbca & 0xf0 | bVar3;
      pbVar7 = &DAT_EXTMEM_dbca;
      goto LAB_CODE_d520;
    }
  }
  FUN_CODE_acec();
  bVar3 = FUN_CODE_ad8e();
  if ((bVar3 == 2) || (bVar3 == 1)) {
    FUN_CODE_ae95();
    do {
      bVar2 = bVar2 >> 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    bVar6 = FUN_CODE_aebb();
    if (bVar6 == 0) {
      bVar6 = bVar2;
    }
    if (bVar6 == 0) goto LAB_CODE_d57f;
    if (_5_4 != '\0') {
      return;
    }
  }
  else {
    FUN_CODE_ae95();
    do {
      bVar2 = bVar2 >> 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    bVar6 = FUN_CODE_aebb();
    if (bVar6 == 0) {
      bVar6 = bVar2;
    }
    if (bVar6 == 0) goto LAB_CODE_d57f;
    if (_5_4 != '\0') {
      return;
    }
  }
  FUN_CODE_aed0(bVar3);
  DAT_EXTMEM_dbcb = param_1 & 0xe7 | bVar3;
  FUN_CODE_e8b7();
  DAT_EXTMEM_dba7 = DAT_EXTMEM_dba7 | 4;
LAB_CODE_d57f:
  FUN_CODE_ad36(0x2b,0,0);
  FUN_CODE_e3b6(0xb6,0xe);
  FUN_CODE_ad36(0x2d,0,0);
  FUN_CODE_e3b6(0xb6,0x18);
  if (((DAT_INTMEM_2b & 0x7f) == 0 && DAT_INTMEM_2c == '\0') ||
     ((DAT_INTMEM_2d & 0x7f) == 0 && DAT_INTMEM_2e == '\0')) {
    return;
  }
  return;
}


// @@ dev_b2 d5b3 callers: c935 d49d 

void FUN_CODE_d5b3(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (DAT_EXTMEM_dbca & 0xf) * '\x02';
  FUN_CODE_acec();
  cVar1 = FUN_CODE_ad8e();
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    bVar2 = bVar2 & 0x18;
    if (bVar2 == 8) {
      FUN_CODE_acec();
      bVar2 = FUN_CODE_ad27();
      bVar2 = bVar2 & 0x87 | 0x38;
    }
    else if (bVar2 == 0x10) {
      FUN_CODE_acec();
      bVar2 = FUN_CODE_ad27();
      bVar2 = bVar2 & 0x87 | 0x50;
    }
    else if (bVar2 == 0x18) {
      FUN_CODE_acec();
      bVar2 = FUN_CODE_ad27();
      bVar2 = bVar2 & 0x87 | 0x40;
    }
    else {
      if (bVar2 != 0) {
        return;
      }
      bVar2 = FUN_CODE_ad26();
      bVar2 = bVar2 & 0x87 | 0x48;
    }
  }
  else {
    FUN_CODE_acec();
    cVar1 = FUN_CODE_ad8e();
    if (cVar1 == '\0') {
      bVar2 = bVar2 & 0x1e;
      if (bVar2 == 6) {
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87 | 0x10;
      }
      else if (bVar2 == 8) {
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87;
      }
      else if (bVar2 == 0xe) {
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87 | 0x20;
      }
      else if (bVar2 == 0x16) {
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87 | 0x18;
      }
      else if (bVar2 == 0x18) {
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87 | 8;
      }
      else if (bVar2 == 0x1e) {
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87 | 0x28;
      }
      else if (bVar2 == 0) {
        bVar2 = FUN_CODE_ad26();
        bVar2 = bVar2 & 0x87;
      }
      else {
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87;
      }
    }
    else {
      FUN_CODE_acec();
      cVar1 = FUN_CODE_ad8e();
      if (cVar1 == '\x05') {
        bVar2 = FUN_CODE_ad26();
        bVar2 = bVar2 & 0x87 | 0x58;
      }
      else {
        if (cVar1 != '\x06') {
          return;
        }
        FUN_CODE_acec();
        bVar2 = FUN_CODE_ad27();
        bVar2 = bVar2 & 0x87 | 0x60;
      }
    }
  }
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b2 d6ba callers: fae2 

void FUN_CODE_d6ba(undefined1 *param_1,undefined1 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char in_PSW;
  
  bVar1 = 0;
  FUN_CODE_0804(0,1);
  uVar3 = BANK0_R7;
  FUN_CODE_6164();
  uVar2 = FUN_CODE_d798();
  BANK0_R7 = uVar3;
  FUN_CODE_ed4c(uVar2);
  if (in_PSW < '\0') {
    bVar1 = 0;
    FUN_CODE_0804(0,1);
    uVar3 = BANK0_R7;
    FUN_CODE_6164();
    uVar2 = FUN_CODE_d798();
    BANK0_R7 = uVar3;
    FUN_CODE_d11d(uVar2);
    if (-1 < in_PSW) goto LAB_CODE_d6ea;
    FUN_CODE_6164();
    FUN_CODE_0804();
    if ((bVar1 & 0x1f) == 2) {
      uVar3 = FUN_CODE_6043();
      FUN_CODE_fc2b(uVar3);
      FUN_CODE_61a1();
      uVar3 = FUN_CODE_d78a();
      goto LAB_CODE_d746;
    }
    if ((bVar1 & 0x1f) != 1) {
      uVar3 = FUN_CODE_6043();
      FUN_CODE_fc2b(uVar3);
      FUN_CODE_61a1();
      uVar3 = FUN_CODE_d78a();
      *param_1 = uVar3;
      bVar1 = DAT_EXTMEM_da51 >> 4 & 3;
      FUN_CODE_fc2b();
      DAT_EXTMEM_d889 = param_2;
      DAT_EXTMEM_d88a = bVar1;
      bVar1 = FUN_CODE_666a();
      bVar1 = bVar1 & 3;
      FUN_CODE_fc2b();
      DAT_EXTMEM_d88b = param_2;
      DAT_EXTMEM_d88c = bVar1;
      goto LAB_CODE_d780;
    }
    uVar3 = FUN_CODE_6043();
    FUN_CODE_fc2b();
    param_1 = &DAT_EXTMEM_d886;
    DAT_EXTMEM_d885 = param_2;
LAB_CODE_d731:
    *param_1 = uVar3;
    param_1[1] = 0;
    param_1 = param_1 + 2;
    *param_1 = 0;
  }
  else {
LAB_CODE_d6ea:
    FUN_CODE_6164();
    FUN_CODE_0804();
    if ((bVar1 & 0x1f) != 2) {
      if ((bVar1 & 0x1f) != 1) {
        uVar3 = FUN_CODE_618f();
        *param_1 = uVar3;
        param_1 = param_1 + 1;
        uVar3 = FUN_CODE_6192();
        *param_1 = uVar3;
        goto LAB_CODE_d780;
      }
      param_1 = &DAT_EXTMEM_d885;
      uVar3 = FUN_CODE_619a();
      goto LAB_CODE_d731;
    }
    uVar3 = FUN_CODE_618f();
LAB_CODE_d746:
    *param_1 = uVar3;
  }
  uVar3 = FUN_CODE_5ffd(0);
  *param_1 = uVar3;
LAB_CODE_d780:
  FUN_CODE_fec2();
  return;
}


// @@ dev_b2 d78a callers: d6ba 

byte FUN_CODE_d78a(byte param_1,undefined1 param_2)

{
  param_1 = param_1 & 3;
  FUN_CODE_fc2b(param_1);
  DAT_EXTMEM_d887 = param_2;
  return param_1;
}


// @@ dev_b2 d798 callers: d6ba 

byte FUN_CODE_d798(byte param_1)

{
  FUN_CODE_0804();
  return param_1 & 0x1f;
}


// @@ dev_b2 d79f callers: 

void FUN_CODE_d79f(char param_1,byte param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  DAT_EXTMEM_d8c3 = 0;
  FUN_CODE_0dbc(0);
  DAT_EXTMEM_d8c6 = DAT_EXTMEM_da78;
  DAT_EXTMEM_d8c7 = DAT_EXTMEM_da79;
  cVar3 = DAT_EXTMEM_da79;
  DAT_EXTMEM_d8c4 = param_2;
  DAT_EXTMEM_d8c5 = param_3;
  FUN_CODE_9bd0(0x21);
  cVar1 = '\x06';
  while( true ) {
    if (cVar1 == '\x05') {
      DAT_EXTMEM_dc3c = 9;
    }
    else {
      pcVar6 = &DAT_EXTMEM_d8c6;
      FUN_CODE_9a5e();
      FUN_CODE_9be5();
      *pcVar6 = cVar3;
      FUN_CODE_9a5e(0xd8c6);
      DAT_EXTMEM_d8c6 = param_2;
      DAT_EXTMEM_d8c7 = cVar3;
    }
    if ((DAT_EXTMEM_d8c6 < (byte)-(((DAT_EXTMEM_d8c7 == '\0') << 7) >> 7)) << 7 < '\0') break;
    cVar1 = cVar1 + -1;
  }
  DAT_EXTMEM_dc3e = 0x24;
  sVar4 = -0x23c1;
  DAT_EXTMEM_dc3f = 0x21;
  uVar2 = FUN_CODE_9bd6(0x4f);
  *(undefined1 *)(sVar4 + 1) = uVar2;
  puVar5 = (undefined1 *)(sVar4 + 2);
  FUN_CODE_9d1f();
  *puVar5 = 0x1c;
  puVar5[1] = 0x25;
  puVar5 = puVar5 + 2;
  uVar2 = FUN_CODE_9bd3(0x24);
  puVar5[1] = uVar2;
  DAT_EXTMEM_d8c3 = '\x17';
  while( true ) {
    puVar5 = &DAT_EXTMEM_d8c3;
    if (DAT_EXTMEM_d8c3 == '\x16') {
      FUN_CODE_9bec();
      *puVar5 = 9;
    }
    else {
      FUN_CODE_9d26(DAT_EXTMEM_d8c4,DAT_EXTMEM_d8c5,DAT_EXTMEM_d8c5);
      cVar3 = param_1 + '\v';
      pcVar6 = &DAT_EXTMEM_d8c3;
      FUN_CODE_9bec();
      *pcVar6 = cVar3;
      cVar3 = BANK0_R3;
      FUN_CODE_9d26();
      DAT_EXTMEM_d8c4 = param_2;
      DAT_EXTMEM_d8c5 = cVar3;
    }
    if ((DAT_EXTMEM_d8c4 < (byte)-(((DAT_EXTMEM_d8c5 == '\0') << 7) >> 7)) << 7 < '\0') break;
    DAT_EXTMEM_d8c3 = DAT_EXTMEM_d8c3 + -1;
  }
  puVar5 = &DAT_EXTMEM_dc4f;
  uVar2 = FUN_CODE_9c35(0x26);
  *puVar5 = uVar2;
  return;
}


// @@ dev_b2 d880 callers: e07d 

void FUN_CODE_d880(byte param_1,char param_2)

{
  short sVar1;
  
  if (param_1 != 3) {
    if (param_1 == 4) {
      return;
    }
    if (param_1 < 6) {
      if (param_2 == '\x03') {
        return;
      }
      FUN_CODE_f923();
      DAT_EXTMEM_1d17 = DAT_EXTMEM_1d17 & 0xf | 0x60;
      DAT_EXTMEM_1d19 = DAT_EXTMEM_1d19 & 0xf | 0x60;
      DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0xf3 | 0xc;
      FUN_CODE_f932(0x1d38);
      FUN_CODE_f932(0x1d00);
      FUN_CODE_f939(0x1d0e);
      sVar1 = 0x1d10;
      FUN_CODE_f939(0x1d10);
      FUN_CODE_f939(sVar1 + 1);
      return;
    }
    if (param_1 != 6) {
      if (param_1 == 7) {
        if (param_2 == '\x03') {
          DAT_EXTMEM_1a22 = 0;
          return;
        }
        FUN_CODE_f91f(0x80);
        DAT_EXTMEM_1d21 = DAT_EXTMEM_1d21 & 0x7f;
        return;
      }
      if (param_1 != 8) {
        return;
      }
    }
  }
  if (param_2 == '\x03') {
    if ((DAT_EXTMEM_1a00 & 0x80) == 0x80) {
      DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0x77;
    }
    if ((DAT_EXTMEM_1a00 & 0x40) == 0x40) {
      DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xbb;
    }
    if ((DAT_EXTMEM_1a00 & 0x20) == 0x20) {
      DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xdd;
    }
    if ((DAT_EXTMEM_1a00 & 0x10) == 0x10) {
      DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xee;
      return;
    }
  }
  else {
    FUN_CODE_f91f(0);
    DAT_EXTMEM_1d21 = DAT_EXTMEM_1d21 & 0x7f;
    DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0xf3;
    DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xe7;
  }
  return;
}


// @@ dev_b2 d95f callers: ca9d 

void FUN_CODE_d95f(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  byte in_PSW;
  byte bVar8;
  byte *pbVar9;
  
  _0_7 = 0;
  do {
    if (_0_6 == '\0') {
      bVar5 = 0;
    }
    else {
      bVar5 = 0x80;
    }
    pbVar9 = &DAT_EXTMEM_0b0e;
    bVar8 = in_PSW & 0xdd;
    DAT_EXTMEM_0b0e = DAT_EXTMEM_0b0e & 0x3f | bVar5 | 0x40;
    bVar5 = FUN_CODE_aefa();
    *pbVar9 = bVar5 | 2;
    *pbVar9 = *pbVar9 & 0xfd;
    DAT_EXTMEM_b500 = DAT_EXTMEM_b500 & 0xef;
    in_PSW = bVar8 & 0xdd;
    FUN_CODE_05e8(0,0x5a);
    FUN_CODE_af01();
    FUN_CODE_adc7();
    FUN_CODE_e3b6(0xb6,0x1d);
    FUN_CODE_ad30();
    FUN_CODE_e3b6(0xb6,0xc);
    FUN_CODE_ad34(0x31,0);
    FUN_CODE_e3b6(0xb6,0x16);
    FUN_CODE_ad36(0x33,0,0);
    FUN_CODE_e3b6(0xb6,10);
    FUN_CODE_ad36(0x35,0,0);
    FUN_CODE_e3b6(0xb6,0x14);
    FUN_CODE_ad9e();
    uVar4 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar1 = BANK0_R4;
    FUN_CODE_ada2(0x10,DAT_INTMEM_2b);
    BANK0_R3 = uVar4;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar1;
    cVar6 = FUN_CODE_ad51();
    cVar7 = '\0';
    if ((((cVar6 != '\0') && (cVar7 = '\0', DAT_INTMEM_30 != 0 || DAT_INTMEM_2f != 0)) &&
        (cVar7 = '\0', DAT_INTMEM_32 != 0 || DAT_INTMEM_31 != 0)) &&
       ((cVar7 = '\0', DAT_INTMEM_34 != '\0' || DAT_INTMEM_33 != '\0' &&
        (cVar7 = '\0', DAT_INTMEM_36 != '\0' || DAT_INTMEM_35 != '\0')))) {
      bVar5 = DAT_INTMEM_33 - (((DAT_INTMEM_30 < DAT_INTMEM_34 + 1U) << 7) >> 7);
      in_PSW = (DAT_INTMEM_2f < bVar5) << 7;
      cVar7 = DAT_INTMEM_2f - bVar5;
      if (DAT_INTMEM_2f >= bVar5) {
        bVar5 = DAT_INTMEM_35 - (((DAT_INTMEM_32 < DAT_INTMEM_36 + 1U) << 7) >> 7);
        in_PSW = (DAT_INTMEM_31 < bVar5) << 7;
        cVar7 = DAT_INTMEM_31 - bVar5;
        if (DAT_INTMEM_31 >= bVar5) {
          _0_7 = 1;
          return;
        }
      }
    }
    FUN_CODE_fefa(cVar7);
  } while ((char)in_PSW < '\0');
  return;
}


// @@ dev_b2 da3c callers: 

void FUN_CODE_da3c(char param_1)

{
  undefined2 uVar1;
  byte *pbVar2;
  
  if (param_1 == '\x04') {
    if (_0_6 == '\0') {
      DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xef;
      DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf5;
      FUN_CODE_0b04(4);
      pbVar2 = &DAT_EXTMEM_1d17;
LAB_CODE_db12:
      *pbVar2 = *pbVar2 & 0xf0;
      return;
    }
    DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 | 0x10;
    if ((DAT_EXTMEM_1d17 & 8) != 0) {
      return;
    }
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 0x10;
    DAT_EXTMEM_02a9 = DAT_EXTMEM_02a9 & 0x1b | 0x60;
    DAT_EXTMEM_dc9a = DAT_EXTMEM_dc9a & 0xdf;
    DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 0xc;
    uVar1 = 0x1d17;
  }
  else if (param_1 == '\x05') {
    if (_0_6 == '\0') {
      DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xf7;
      pbVar2 = &DAT_EXTMEM_1d19;
      goto LAB_CODE_db12;
    }
    DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 | 8;
    uVar1 = 0x1d19;
    if ((DAT_EXTMEM_1d19 & 8) != 0) {
      return;
    }
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    if (_0_6 == '\0') {
      if ((DAT_EXTMEM_1a00 & 0x80) == 0x80) {
        DAT_EXTMEM_1a00 = DAT_EXTMEM_1a00 & 0xf7;
      }
      if ((DAT_EXTMEM_1a00 & 0x40) == 0x40) {
        DAT_EXTMEM_1a00 = DAT_EXTMEM_1a00 & 0xfb;
      }
      if ((DAT_EXTMEM_1a00 & 0x20) == 0x20) {
        DAT_EXTMEM_1a00 = DAT_EXTMEM_1a00 & 0xfd;
      }
      if ((DAT_EXTMEM_1a00 & 0x10) == 0x10) {
        DAT_EXTMEM_1a00 = DAT_EXTMEM_1a00 & 0xfe;
        DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xdf;
        return;
      }
      DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xdf;
      return;
    }
    DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 | 0x20;
    uVar1 = 0x1a00;
  }
  FUN_CODE_f932(uVar1);
  return;
}


// @@ dev_b2 db17 callers: f826 

void FUN_CODE_db17(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  DAT_EXTMEM_d87c = '\0';
  DAT_EXTMEM_d87d = '\0';
  bVar2 = 0;
  FUN_CODE_13b4(0x7e,0x2d,0x5b,0xff,0xd8,1,3);
  bVar3 = DAT_EXTMEM_dbc8;
  FUN_CODE_e1d8();
  pbVar4 = &DAT_EXTMEM_d87d;
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_f083(DAT_EXTMEM_d87d);
  *pbVar4 = bVar2;
  pbVar4 = pbVar4 + 1;
  *pbVar4 = bVar3;
  bVar3 = ~bVar3;
  if (bVar3 == 0) {
    bVar3 = ~bVar2;
  }
  if (bVar3 != 0) {
    FUN_CODE_f09c(cVar1);
    *pbVar4 = 3;
    DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + '\x01';
  }
  DAT_EXTMEM_dbc8 = 0xff;
  if (DAT_EXTMEM_d87d != '\0') {
    DAT_EXTMEM_d87c = '\0';
    while( true ) {
      pbVar4 = &DAT_EXTMEM_d87c;
      FUN_CODE_f0bf();
      if (-1 < in_PSW) break;
      FUN_CODE_f083(bVar2);
      bVar2 = *pbVar4;
      if (pbVar4[1] != 0 || bVar2 != 0) {
        pbVar4 = &DAT_EXTMEM_d87c;
        FUN_CODE_f09c(DAT_EXTMEM_d87c);
        in_PSW = (2 < *pbVar4) << 7;
        if ((*pbVar4 == 3) && (FUN_CODE_033c(3), in_PSW < '\0')) {
          FUN_CODE_f07f();
          FUN_CODE_0a98(*pbVar4,pbVar4[1],2);
          _6_3 = 0;
        }
      }
      DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
    }
    DAT_EXTMEM_d87c = '\0';
    while( true ) {
      pbVar4 = &DAT_EXTMEM_d87c;
      FUN_CODE_f0bf();
      if (-1 < in_PSW) break;
      FUN_CODE_f09c(bVar2);
      in_PSW = (2 < *pbVar4) << 7;
      if ((*pbVar4 == 3) && (FUN_CODE_033c(3), in_PSW < '\0')) {
        FUN_CODE_f07f();
        bVar2 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 == 0 && bVar2 == 0) {
          FUN_CODE_f426();
          FUN_CODE_0a98(0,0,3);
          _6_3 = 1;
        }
        else {
          FUN_CODE_f07f();
          bVar2 = *pbVar4;
          FUN_CODE_0348(0x2a,pbVar4[1]);
        }
      }
      DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
    }
  }
  return;
}


// @@ dev_b2 dbf0 callers: bcde 

byte FUN_CODE_dbf0(byte param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  _1_1 = '\0';
  DAT_EXTMEM_d8c5 = 0;
  bVar1 = 2 - (((DAT_EXTMEM_da83 < 0x6d) << 7) >> 7);
  if (bVar1 <= DAT_EXTMEM_da82) {
    return DAT_EXTMEM_da82 - bVar1;
  }
  if ((DAT_EXTMEM_da77 >> 2 & 1) == 0) {
    bVar1 = DAT_EXTMEM_da77;
    FUN_CODE_0b5e();
    if (bVar1 == 2) {
      FUN_CODE_0312();
      FUN_CODE_0c0c();
      bVar2 = bVar1;
      if (bVar1 == 0) {
        _1_1 = '\0';
      }
      else {
        _1_1 = '\x01';
      }
    }
    else {
      FUN_CODE_0b5e();
      cVar3 = (bVar1 < 3) << 7;
      if (bVar1 == 3) {
        FUN_CODE_0b58();
        bVar2 = FUN_CODE_fd12();
        if (-1 < cVar3) {
          _1_1 = '\x01';
        }
      }
      else {
        bVar2 = FUN_CODE_0b5e();
        cVar3 = (bVar1 < 4) << 7;
        if (bVar1 == 4) {
          FUN_CODE_0b58();
          bVar2 = FUN_CODE_fd12();
          if (-1 < cVar3) {
            _1_1 = '\x01';
          }
        }
      }
    }
  }
  else {
    _1_1 = '\x01';
    bVar2 = DAT_EXTMEM_da77 >> 2;
  }
  if (_1_1 != '\0') {
    for (DAT_EXTMEM_d8c5 = 1; bVar2 = DAT_EXTMEM_d8c5 - 8, DAT_EXTMEM_d8c5 < 8;
        DAT_EXTMEM_d8c5 = DAT_EXTMEM_d8c5 + 1) {
      bVar1 = DAT_EXTMEM_d8c5;
      FUN_CODE_9c0c(DAT_EXTMEM_d8c5);
      bVar2 = DAT_EXTMEM_da88 ^ param_1;
      if (bVar2 == 0) {
        bVar2 = DAT_EXTMEM_da89 ^ bVar1;
      }
      if (bVar2 == 0) {
        if ((((param_1 == 1) && (bVar1 == 0xe0)) && (DAT_EXTMEM_da7c == '\x03')) &&
           (DAT_EXTMEM_da7d == 'P')) {
          return 0x50;
        }
        cVar3 = FUN_CODE_9c0c(DAT_EXTMEM_d8c5);
        if (cVar3 != -0x10 || param_1 != 0) {
          bVar2 = bVar1 ^ 0x20;
          if (bVar2 == 0) {
            bVar2 = param_1 ^ 1;
          }
          if (bVar2 != 0) {
            if (param_1 != 2) {
              return DAT_EXTMEM_d8c5;
            }
            if (bVar1 != 0x1c) {
              return DAT_EXTMEM_d8c5;
            }
          }
        }
        if ((DAT_EXTMEM_da77 >> 2 & 1) == 1) {
          return DAT_EXTMEM_d8c5;
        }
        return DAT_EXTMEM_da77 >> 2;
      }
    }
  }
  return bVar2;
}


// @@ dev_b2 dcc6 callers: 

void FUN_CODE_dcc6(char param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  cVar1 = '\0';
  if (param_1 == '\0') {
    DAT_EXTMEM_dc37 = 0x1a;
    DAT_EXTMEM_dc38 = '\v';
  }
  else {
    DAT_EXTMEM_dc37 = 0x1d;
    DAT_EXTMEM_dc38 = BANK0_R7 + '\n';
  }
  switch(BANK0_R7) {
  case '\0':
    break;
  case '\x01':
    cVar1 = -0x5e;
    goto switchD_CODE_dced_default;
  case '\x02':
    cVar1 = -0x5f;
    goto switchD_CODE_dced_default;
  case '\x03':
    break;
  case '\x04':
    break;
  case '\x05':
    break;
  case '\x06':
    break;
  case '\a':
    break;
  default:
    goto switchD_CODE_dced_default;
  }
  cVar1 = -0x5c;
switchD_CODE_dced_default:
  puVar3 = (undefined1 *)0xdc39;
  DAT_EXTMEM_dc39 = 0x15;
  if (cVar1 == -0x60) {
    FUN_CODE_9bdd();
    *puVar3 = 0x1d;
    puVar3[1] = 0x2f;
    puVar3 = puVar3 + 2;
    uVar2 = 0x22;
  }
  else if (cVar1 == -0x5f) {
    FUN_CODE_9bdd();
    *puVar3 = 0x21;
    puVar3[1] = 0x1d;
    puVar3[2] = 0x26;
    puVar3 = puVar3 + 3;
    uVar2 = 0x22;
  }
  else if (cVar1 == -0x5e) {
    FUN_CODE_9bdd();
    FUN_CODE_9d1f(0x1d);
    uVar2 = 1;
  }
  else if (cVar1 == -0x5d) {
    FUN_CODE_9bdd();
    *puVar3 = 0x26;
    puVar3[1] = 0x21;
    puVar3 = puVar3 + 2;
    uVar2 = 0x25;
  }
  else if (cVar1 == -0x5c) {
    FUN_CODE_9bdd();
    *puVar3 = 0x27;
    puVar3[1] = 0x28;
    puVar3[2] = 0x27;
    puVar3 = puVar3 + 3;
    uVar2 = 0x1e;
  }
  else {
    if (cVar1 != -0x61) {
      DAT_EXTMEM_dc39 = 0x15;
      return;
    }
    FUN_CODE_9bdd();
    *puVar3 = 0x2f;
    puVar3[1] = 0x20;
    puVar3 = puVar3 + 2;
    uVar2 = 0x1a;
  }
  *puVar3 = uVar2;
  puVar3[1] = 0xff;
  return;
}


// @@ dev_b2 dd90 callers: ed4c ed9b 

char FUN_CODE_dd90(char param_1,undefined1 param_2,byte param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  
  DAT_EXTMEM_d88f = 0;
  DAT_EXTMEM_d890 = 0;
  DAT_EXTMEM_d88e = param_2;
  if (param_4 == '\n') {
    bVar3 = FUN_CODE_5ed6();
    cVar2 = CARRY1(param_3,0xec - (((0x87 < bVar3) << 7) >> 7)) << 7;
    bVar3 = FUN_CODE_de4a(bVar3 + 0x78);
    bVar4 = param_3 ^ 0x80;
    bVar5 = 0x81 - (((bVar3 < 0x38U - (cVar2 >> 7)) << 7) >> 7);
    bVar3 = (bVar4 < bVar5) << 7;
    if (bVar4 >= bVar5) {
      return bVar4 - bVar5;
    }
  }
  else if (param_4 == '\x14') {
    bVar3 = FUN_CODE_5ed6();
    cVar2 = CARRY1(param_3,0xd8 - (((0xf < bVar3) << 7) >> 7)) << 7;
    bVar3 = FUN_CODE_de4a(bVar3 - 0x10);
    bVar4 = param_3 ^ 0x80;
    bVar5 = 0x82 - (((bVar3 < 0x71U - (cVar2 >> 7)) << 7) >> 7);
    bVar3 = (bVar4 < bVar5) << 7;
    if (bVar4 >= bVar5) {
      return bVar4 - bVar5;
    }
  }
  else {
    bVar5 = FUN_CODE_5ed6();
    bVar3 = bVar5 + 0x48;
    param_3 = param_3 + (-0xc - (((0xb7 < bVar5) << 7) >> 7));
    FUN_CODE_002e();
    bVar4 = param_3 ^ 0x80;
    bVar5 = 0x80 - (((bVar3 < 0xbc) << 7) >> 7);
    bVar3 = (bVar4 < bVar5) << 7;
    if (bVar4 >= bVar5) {
      return bVar4 - bVar5;
    }
  }
  DAT_EXTMEM_0b50 = 0x23;
  FUN_CODE_5c2d(DAT_EXTMEM_d88e,DAT_EXTMEM_0b51 & 0xfc);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  bVar3 = bVar3 & 0xdd;
  if ((DAT_EXTMEM_0b50 & 0x40) == 0) {
    return '\0';
  }
  FUN_CODE_6401(0xb53);
  FUN_CODE_659c(0xd88f);
  FUN_CODE_5ed6();
  uVar6 = FUN_CODE_66a1(0xd88f);
  param_3 = param_3 - (param_1 - ((char)bVar3 >> 7));
  FUN_CODE_002e(uVar6);
  bVar3 = BANK0_R6;
  bVar5 = BANK0_R7;
  bVar4 = FUN_CODE_5ed6();
  cVar2 = '\a';
  do {
    bVar1 = param_3 >> 1;
    bVar4 = bVar4 >> 1 | param_3 << 7;
    cVar2 = cVar2 + -1;
    param_3 = bVar1;
  } while (cVar2 != '\0');
  bVar1 = bVar1 - (((bVar5 < bVar4 + 1) << 7) >> 7);
  cVar2 = bVar3 - bVar1;
  if (bVar3 < bVar1) {
    return cVar2;
  }
  return cVar2;
}


// @@ dev_b2 de4a callers: dd90 

undefined1 FUN_CODE_de4a(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_002e(param_1);
  return param_2;
}


// @@ dev_b2 de51 callers: f028 

void FUN_CODE_de51(void)

{
  DAT_EXTMEM_b7c0 = DAT_EXTMEM_b7c0 & 0x1c;
  DAT_EXTMEM_b772 = 0xc0;
  DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
  FUN_CODE_6541(0xb773);
  DAT_EXTMEM_b7c6 = DAT_EXTMEM_b7c6 & 0xef;
  DAT_EXTMEM_b774 = DAT_EXTMEM_b774 & 0xe0 | 9;
  DAT_EXTMEM_b775 = 0xd;
  DAT_EXTMEM_b7a2 = 10;
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xf2 | 1;
  DAT_EXTMEM_b7d1 = 2;
  DAT_EXTMEM_b7da = DAT_EXTMEM_b7da & 0xe4 | 8;
  DAT_EXTMEM_b7db = DAT_EXTMEM_b7db & 0xcf | 0x10;
  FUN_CODE_6541(0xb776);
  DAT_EXTMEM_b7f0 = DAT_EXTMEM_b7f0 & 0xdb | 0x24;
  DAT_EXTMEM_b7f1 = 0xd;
  DAT_EXTMEM_b7f4 = DAT_EXTMEM_b7f4 & 0x9f;
  DAT_EXTMEM_b778 = DAT_EXTMEM_b778 & 0x80 | 0x30;
  FUN_CODE_5c3a(0xb765);
  FUN_CODE_ef1e();
  DAT_EXTMEM_b767 = 0xff;
  FUN_CODE_5de5(0xb760);
  FUN_CODE_6647(0xb764);
  FUN_CODE_5c3e(0xb779);
  DAT_EXTMEM_000b = DAT_EXTMEM_000b & 0xcf;
  DAT_EXTMEM_b773 = DAT_EXTMEM_b773 & 0xf0 | 1;
  DAT_EXTMEM_b7b0 = DAT_EXTMEM_b7b0 & 0xf0 | 1;
  return;
}


// @@ dev_b2 df0e callers: fde8 

void FUN_CODE_df0e(void)

{
  char in_PSW;
  
  if (DAT_EXTMEM_dbd0 != '\t') {
    return;
  }
  FUN_CODE_0abc();
  FUN_CODE_e600();
  if (-1 < in_PSW) {
    FUN_CODE_e31d(4);
    FUN_CODE_0348(0x2b,3,0xe8);
    return;
  }
  FUN_CODE_0ac2();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_c64b();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_0ac8();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_f21c();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_c935();
  FUN_CODE_964d();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_0ac8();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_68f4();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_0ac8();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_eb2d(0);
  if (-1 < in_PSW) {
    FUN_CODE_0ac8();
    if (in_PSW < '\0') {
      return;
    }
    FUN_CODE_cd57();
    FUN_CODE_0ac8();
    if (in_PSW < '\0') {
      return;
    }
    FUN_CODE_eb2d(0);
    if (-1 < in_PSW) {
      FUN_CODE_0ac8();
      if (in_PSW < '\0') {
        return;
      }
      FUN_CODE_cd57();
      FUN_CODE_0ac8();
      if (in_PSW < '\0') {
        return;
      }
      FUN_CODE_eb2d(0);
      if (-1 < in_PSW) {
        return;
      }
    }
  }
  FUN_CODE_03ba(0x2b);
  FUN_CODE_6841();
  _0_6 = 1;
  DAT_EXTMEM_d882 = 3;
  FUN_CODE_06fc();
  return;
}


// @@ dev_b2 dfc9 callers: 8059 7fe7 

byte FUN_CODE_dfc9(char param_1,byte param_2)

{
  if (param_2 == 0) {
    param_2 = param_1 + 0xb1;
    if (0x4f < param_1 + 1U) {
      param_2 = 0;
    }
  }
  else if (param_2 == 1) {
    param_2 = param_1 + 0x61;
  }
  else if (param_2 == 2) {
    param_2 = param_1 + 0x10;
  }
  else if (param_2 == 3) {
    param_2 = param_1 + 0x5a;
  }
  else if (param_2 == 4) {
    param_2 = param_1 + 0x54;
  }
  else if (param_2 == 5) {
    param_2 = param_1 + 0x4a;
  }
  else if (param_2 == 6) {
    param_2 = param_1 + 0x45;
  }
  else if (param_2 == 7) {
    param_2 = param_1 + 0x3f;
  }
  else if (param_2 == 8) {
    param_2 = param_1 + 0x37;
  }
  else if (param_2 == 9) {
    param_2 = param_1 + 0x31;
  }
  else if (param_2 == 10) {
    param_2 = param_1 + 0x2b;
  }
  else if (param_2 == 0xb) {
    param_2 = param_1 + 1U;
  }
  return param_2;
}


// @@ dev_b2 e07d callers: 

void FUN_CODE_e07d(byte param_1,undefined1 param_2)

{
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_d880();
  if (DAT_EXTMEM_d882 < 0xb) {
                    /* WARNING: Could not recover jumptable at 0xe09a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(DAT_EXTMEM_d882 * '\x03') + 0xe09b))();
    return;
  }
  return;
}


// @@ dev_b2 e12f callers: eba2 

char FUN_CODE_e12f(byte param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_d882 = param_2;
  FUN_CODE_acfc(0);
  do {
    if (DAT_EXTMEM_d885 == '\0') {
      DAT_EXTMEM_d885 = '\x01';
    }
    else if (DAT_EXTMEM_d885 == '\x01') {
      DAT_EXTMEM_d885 = '\x02';
    }
    bVar1 = DAT_EXTMEM_d882;
    FUN_CODE_a875(DAT_EXTMEM_d885);
    FUN_CODE_ae5e();
    FUN_CODE_e590(0);
    DAT_EXTMEM_d883 = param_1;
    DAT_EXTMEM_d884 = bVar1;
    if (DAT_EXTMEM_d882 == 6) {
      FUN_CODE_add4(0xdb85);
      pbVar2 = &DAT_EXTMEM_db83;
LAB_CODE_e199:
      DAT_EXTMEM_d888 = *pbVar2;
      DAT_EXTMEM_d889 = pbVar2[1];
    }
    else {
      if (DAT_EXTMEM_d882 == 10) {
        FUN_CODE_add4(0xdb7d);
        pbVar2 = &DAT_EXTMEM_db7b;
        goto LAB_CODE_e199;
      }
      if (DAT_EXTMEM_d882 == 0x14) {
        FUN_CODE_add4(0xdb99);
        pbVar2 = &DAT_EXTMEM_db97;
        goto LAB_CODE_e199;
      }
    }
    param_1 = DAT_EXTMEM_d886;
    if ((DAT_EXTMEM_d883 < DAT_EXTMEM_d886 - (((DAT_EXTMEM_d884 < DAT_EXTMEM_d887) << 7) >> 7)) &&
       (bVar1 = DAT_EXTMEM_d888 - (((DAT_EXTMEM_d884 < DAT_EXTMEM_d889 + 1) << 7) >> 7),
       param_1 = DAT_EXTMEM_d888, bVar1 <= DAT_EXTMEM_d883)) {
      return DAT_EXTMEM_d883 - bVar1;
    }
    if (DAT_EXTMEM_d885 == '\x02') {
      return '\0';
    }
  } while( true );
}


// @@ dev_b2 e1d8 callers: db17 

char FUN_CODE_e1d8(char param_1)

{
  DAT_EXTMEM_d881 = param_1;
  if ((param_1 != -1) && ((param_1 != '\x06' || (_6_3 == '\0')))) {
    FUN_CODE_0816(1);
    FUN_CODE_03ba(0x2a);
    FUN_CODE_03ba(0x2b);
    FUN_CODE_03ba(0x2d);
    FUN_CODE_03ba(0x2e);
    if (DAT_EXTMEM_d881 != '\x06') {
      if ((DAT_EXTMEM_0b00 & 3) == 0) {
        FUN_CODE_0aaa();
      }
      FUN_CODE_eab6(0);
    }
    if (DAT_EXTMEM_d881 != '\x01') {
      if (DAT_EXTMEM_d881 != '\0') {
        DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f | 2;
        FUN_CODE_f9b8();
        if (DAT_EXTMEM_d881 == '\x04') {
          return '\x04';
        }
        if (DAT_EXTMEM_d881 != '\x03') {
          if (DAT_EXTMEM_d881 != '\x02') {
            if (DAT_EXTMEM_d881 == '\x06') {
              return '\0';
            }
            return DAT_EXTMEM_d881;
          }
          _6_5 = 1;
        }
        return DAT_EXTMEM_d881;
      }
      _6_5 = 1;
    }
    param_1 = FUN_CODE_0a98(0,0,2);
    _6_3 = '\0';
  }
  return param_1;
}


// @@ dev_b2 e280 callers: aab8 e9bc 

void FUN_CODE_e280(byte param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  
  bVar2 = 0;
  FUN_CODE_0804(0,1);
  if (bVar2 == 0x14) {
    return;
  }
  FUN_CODE_6164();
  FUN_CODE_0804();
  bVar2 = bVar2 & 0x1f;
  if (bVar2 == 1) {
    cVar4 = FUN_CODE_5c92(DAT_EXTMEM_da51);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
  }
  else if (bVar2 == 2) {
    bVar2 = FUN_CODE_60e2();
    cVar4 = FUN_CODE_5ca1(bVar2 | param_1);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
    bVar2 = FUN_CODE_5c91();
    bVar2 = bVar2 ^ 0x1b;
    if (bVar2 == 0) {
      bVar2 = DAT_INTMEM_2b ^ 0xc;
    }
    if (bVar2 == 0) {
      return;
    }
  }
  else {
    if (bVar2 != 4) {
      return;
    }
    bVar2 = DAT_EXTMEM_da51;
    bVar3 = FUN_CODE_60e9(DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4,DAT_EXTMEM_da51);
    bVar3 = FUN_CODE_5ca1(bVar3 | param_1);
    bVar1 = bVar3 < 0x1b;
    if ((bVar3 == 0x1b) && (bVar1 = DAT_INTMEM_2b < 0xc, DAT_INTMEM_2b == 0xc)) {
      return;
    }
    cVar4 = FUN_CODE_5c92(((bVar2 >> 4 | bVar2 << 4) >> 1 | bVar1 << 7) >> 1 | (bVar2 >> 4) << 7);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
    bVar2 = FUN_CODE_60e2();
    cVar4 = FUN_CODE_5ca1(bVar2 | param_1);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
    bVar2 = FUN_CODE_5c91();
    bVar2 = bVar2 ^ 0x1b;
    if (bVar2 == 0) {
      bVar2 = DAT_INTMEM_2b ^ 0xc;
    }
    if (bVar2 == 0) {
      return;
    }
  }
  return;
}


// @@ dev_b2 e31d callers: df0e 

void FUN_CODE_e31d(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d87e = param_1;
  if ((param_1 == 1) || (param_1 == 2)) {
LAB_CODE_e378:
    FUN_CODE_68ce();
    FUN_CODE_0804();
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_d87e | param_1;
  }
  else {
    if (param_1 != 8) {
      if (param_1 != 4) goto LAB_CODE_e38d;
      cVar2 = FUN_CODE_631d();
      if (cVar2 == '\0') {
        param_1 = 0x22;
      }
      else {
        param_1 = 0x14;
      }
      if (param_1 != 0x14) goto LAB_CODE_e38d;
      FUN_CODE_6009(0xb01);
      FUN_CODE_5f95();
      FUN_CODE_66c6();
      FUN_CODE_e3a9();
      FUN_CODE_e3a9(8);
      FUN_CODE_6693();
      FUN_CODE_080a();
      FUN_CODE_6552();
      FUN_CODE_080a();
      FUN_CODE_655e();
      FUN_CODE_080a();
      FUN_CODE_5d68();
      EX0 = 1;
      goto LAB_CODE_e378;
    }
    FUN_CODE_68ce();
    FUN_CODE_0804();
    DAT_EXTMEM_d8c4 = param_1 | 8;
  }
  FUN_CODE_68ce();
  FUN_CODE_080a();
LAB_CODE_e38d:
  bVar1 = 0;
  FUN_CODE_0804(1,2);
  DAT_EXTMEM_d8c4 = bVar1 | 4;
  FUN_CODE_080a(1,2,0);
  FUN_CODE_fd78();
  return;
}


// @@ dev_b2 e3a9 callers: e31d 

void FUN_CODE_e3a9(void)

{
  FUN_CODE_080a(0x80,6);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 e3b6 callers: d95f 9a07 923e d49d c64b 713e cd57 c7b5 c7bd c7ad b94a 

char FUN_CODE_e3b6(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4,
                  byte param_5,undefined1 param_6,undefined1 param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  
  uVar8 = BANK0_R3;
  uVar5 = BANK0_R2;
  cVar7 = '\0';
  DAT_EXTMEM_d8a7 = param_6;
  DAT_EXTMEM_d8a8 = param_7;
  DAT_EXTMEM_d8a9 = param_4;
  DAT_EXTMEM_d8aa = param_5;
  DAT_EXTMEM_d8ab = param_3;
  DAT_EXTMEM_d8ac = param_2;
  DAT_EXTMEM_d8ad = param_1;
  if (param_5 != 0 || param_4 != '\0') {
    if (_1_2 != '\x01') {
      uVar6 = FUN_CODE_fdfe(param_7,BANK0_R4,1,param_6,param_4,param_5);
      uVar2 = BANK0_R3;
      uVar1 = BANK0_R2;
      BANK0_R2 = uVar5;
      BANK0_R3 = uVar8;
      cVar7 = FUN_CODE_13b4(uVar6,uVar1,uVar2);
      return cVar7;
    }
    DAT_EXTMEM_d8ae = 0;
    DAT_EXTMEM_d8af = 0;
    while( true ) {
      bVar3 = DAT_EXTMEM_d8a9 - (((DAT_EXTMEM_d8af < DAT_EXTMEM_d8aa) << 7) >> 7);
      cVar7 = DAT_EXTMEM_d8ae - bVar3;
      if (bVar3 <= DAT_EXTMEM_d8ae) break;
      uVar5 = *(undefined1 *)CONCAT11(DAT_EXTMEM_d8a7,DAT_EXTMEM_d8a8);
      bVar3 = DAT_EXTMEM_d8ae;
      bVar4 = DAT_EXTMEM_d8af;
      uVar8 = FUN_CODE_fdfe(DAT_EXTMEM_d8af,uVar5);
      FUN_CODE_1432(uVar5,CONCAT11(bVar3,bVar4),uVar8);
      DAT_EXTMEM_d8af = DAT_EXTMEM_d8af + 1;
      if (DAT_EXTMEM_d8af == 0) {
        DAT_EXTMEM_d8ae = DAT_EXTMEM_d8ae + 1;
      }
    }
  }
  return cVar7;
}


// @@ dev_b2 e44b callers: aab8 ec7f f46c f9b8 

void FUN_CODE_e44b(void)

{
  byte bVar1;
  
  FUN_CODE_6009(0xb01);
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_e4b5(0x29);
  FUN_CODE_e4b5(0x2a);
  FUN_CODE_080a(0x2b,0x80,6);
  DAT_INTMEM_2b = 0;
  do {
    FUN_CODE_e4c2();
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0x14) << 7 < '\0');
  DAT_INTMEM_2b = 0;
  do {
    FUN_CODE_e4c2();
    bVar1 = DAT_INTMEM_2b;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0xf) << 7 < '\0');
  FUN_CODE_5f95(bVar1 - 0xe);
  FUN_CODE_66c6();
  FUN_CODE_e4d0();
  FUN_CODE_e4d0(8);
  FUN_CODE_6693();
  FUN_CODE_080a();
  FUN_CODE_6552();
  FUN_CODE_080a();
  FUN_CODE_655e();
  FUN_CODE_080a();
  FUN_CODE_5d68();
  EX0 = 1;
  return;
}


// @@ dev_b2 e4b5 callers: e44b 

void FUN_CODE_e4b5(void)

{
  FUN_CODE_080a(0x80,6);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 e4c2 callers: e44b 

void FUN_CODE_e4c2(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_080a(param_1,0x80,6);
  return;
}


// @@ dev_b2 e4d0 callers: e44b 

void FUN_CODE_e4d0(void)

{
  FUN_CODE_080a(0x80,6);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 e4dd callers: 8059 

char FUN_CODE_e4dd(char param_1)

{
  if (param_1 == '\0') {
    return DAT_EXTMEM_dca9;
  }
  if (param_1 != '\x01') {
    if (param_1 == '\x02') {
      return DAT_EXTMEM_dcab;
    }
    if (param_1 == '\x03') {
      DAT_EXTMEM_dcab = 0xa0;
      return -0x60;
    }
    if (param_1 == '\x04') {
      DAT_EXTMEM_dcab = 0xa6;
      return -0x5a;
    }
    if (param_1 == '\x05') {
      DAT_EXTMEM_dcab = 0xac;
      return -0x54;
    }
    if (param_1 == '\x06') {
      DAT_EXTMEM_dcab = 0xb6;
      return -0x4a;
    }
    if (param_1 == '\a') {
      DAT_EXTMEM_dcab = 0xbb;
      return -0x45;
    }
    if (param_1 == '\b') {
      DAT_EXTMEM_dcab = 0xc1;
      return -0x3f;
    }
    if (param_1 == '\t') {
      DAT_EXTMEM_dcab = 0xc9;
      return -0x37;
    }
    if (param_1 == '\n') {
      DAT_EXTMEM_dcab = 0xcf;
      return -0x31;
    }
    if (param_1 != '\v') {
      return param_1;
    }
  }
  return DAT_EXTMEM_dcaa;
}


// @@ dev_b2 e56f callers: d11d 

void FUN_CODE_e56f(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_EXTMEM_da51 & 3;
  cVar1 = '\x02';
  FUN_CODE_e590(0);
  DAT_EXTMEM_0b51 = DAT_EXTMEM_0b51 & 0xfc | DAT_EXTMEM_da51 >> 2 & 3;
  bVar3 = DAT_EXTMEM_0b50 & 0xdf | BANK0_R5;
  if (cVar1 == '\x01') {
    DAT_EXTMEM_0b50 = bVar3 & 0xe0 | 3;
  }
  else {
    DAT_EXTMEM_0b50 = bVar3 & 0xe0 | 4;
  }
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  DAT_EXTMEM_d88f = param_1;
  DAT_EXTMEM_d890 = bVar2;
  FUN_CODE_aee4(0xb50,0,0);
  DAT_INTMEM_2b = '\0';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  } while (((DAT_EXTMEM_0b50 & 0x40) != 0x40) &&
          (DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01', DAT_INTMEM_2b != '\x1f'));
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 e589 callers: d11d 

void FUN_CODE_e589(byte param_1,char param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_0b51 = DAT_EXTMEM_0b51 & 0xfc | param_1 >> 2 & 3;
  bVar1 = DAT_EXTMEM_0b50 & 0xdf | BANK0_R5;
  if (param_2 == '\x01') {
    DAT_EXTMEM_0b50 = bVar1 & 0xe0 | 3;
  }
  else {
    DAT_EXTMEM_0b50 = bVar1 & 0xe0 | 4;
  }
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  FUN_CODE_aee4(0xb50,0,0);
  DAT_INTMEM_2b = '\0';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  } while (((DAT_EXTMEM_0b50 & 0x40) != 0x40) &&
          (DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01', DAT_INTMEM_2b != '\x1f'));
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 e58b callers: d11d 

void FUN_CODE_e58b(byte param_1,char param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_0b51 = DAT_EXTMEM_0b51 & 0xfc | param_1 & 3;
  bVar1 = DAT_EXTMEM_0b50 & 0xdf | BANK0_R5;
  if (param_2 == '\x01') {
    DAT_EXTMEM_0b50 = bVar1 & 0xe0 | 3;
  }
  else {
    DAT_EXTMEM_0b50 = bVar1 & 0xe0 | 4;
  }
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  FUN_CODE_aee4(0xb50,0,0);
  DAT_INTMEM_2b = '\0';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  } while (((DAT_EXTMEM_0b50 & 0x40) != 0x40) &&
          (DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01', DAT_INTMEM_2b != '\x1f'));
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 e590 callers: d11d e56f e12f 

void FUN_CODE_e590(char param_1,byte param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_0b51 = DAT_EXTMEM_0b51 & 0xfc | param_2 & 3;
  bVar1 = DAT_EXTMEM_0b50 & 0xdf | BANK0_R5;
  if (param_1 == '\x01') {
    DAT_EXTMEM_0b50 = bVar1 & 0xe0 | 3;
  }
  else {
    DAT_EXTMEM_0b50 = bVar1 & 0xe0 | 4;
  }
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  FUN_CODE_aee4(0xb50,0,0);
  DAT_INTMEM_2b = '\0';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  } while (((DAT_EXTMEM_0b50 & 0x40) != 0x40) &&
          (DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01', DAT_INTMEM_2b != '\x1f'));
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 e600 callers: df0e 

void FUN_CODE_e600(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = FUN_CODE_631d();
  if (cVar2 == '\0') {
    cVar2 = '\"';
  }
  else {
    cVar2 = '\x14';
  }
  if (cVar2 == '\x14') {
    cVar3 = FUN_CODE_e686(7);
    if (cVar3 == '\0') {
      cVar3 = FUN_CODE_e686(8);
      if (cVar3 == '\0') {
        FUN_CODE_6693();
        FUN_CODE_0804();
        if (cVar2 == '\0') {
          FUN_CODE_6557();
          FUN_CODE_0804();
          if (cVar2 == '\0') {
            FUN_CODE_6563();
            FUN_CODE_0804();
            if (cVar2 == '\0') {
              return;
            }
          }
        }
      }
    }
  }
  if (((DAT_EXTMEM_0b1e == 'S') || (DAT_EXTMEM_0b1e == '\0')) &&
     ((DAT_EXTMEM_0b1f == '\x1f' || (DAT_EXTMEM_0b1f == '\0')))) {
    return;
  }
  cVar2 = FUN_CODE_631d();
  if (cVar2 == '\0') {
    cVar2 = '\"';
  }
  else {
    cVar2 = '\x14';
  }
  if (cVar2 == '\x14') {
    bVar1 = 0;
    FUN_CODE_0804(0x11,1);
    if ((bVar1 >> 2 & 1) != 1) {
      return;
    }
  }
  cVar2 = FUN_CODE_631d();
  if (cVar2 == '\0') {
    bVar1 = 0x22;
  }
  else {
    bVar1 = 0x14;
  }
  cVar2 = (bVar1 < 0x14) << 7;
  if (bVar1 == 0x14) {
    FUN_CODE_b94a();
    if (cVar2 < '\0') {
      return;
    }
  }
  return;
}


// @@ dev_b2 e686 callers: e600 

undefined1 FUN_CODE_e686(void)

{
  undefined1 uVar1;
  
  uVar1 = 6;
  FUN_CODE_0804(0x80,6);
  return uVar1;
}


// @@ dev_b2 e68f callers: 

void FUN_CODE_e68f(char param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d881 = param_1;
  FUN_CODE_f4f0();
  if ((DAT_EXTMEM_d881 != '\x04') && (DAT_EXTMEM_d881 != '\x05')) {
    return;
  }
  if ((DAT_EXTMEM_1d16 & 0x20) == 0) goto LAB_CODE_e6eb;
  DAT_EXTMEM_1d20 = 0;
  FUN_CODE_f922(DAT_EXTMEM_1d21 & 0x7f);
  if (DAT_EXTMEM_d881 == '\x05') {
    DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xf7;
    pbVar1 = &DAT_EXTMEM_1d19;
LAB_CODE_e6da:
    *pbVar1 = *pbVar1 & 0xf0;
  }
  else if (DAT_EXTMEM_d881 == '\x04') {
    DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xef;
    pbVar1 = &DAT_EXTMEM_1d17;
    goto LAB_CODE_e6da;
  }
  DAT_EXTMEM_1d16 = DAT_EXTMEM_1d16 & 0xdf;
  FUN_CODE_f92b(0x1d05);
LAB_CODE_e6eb:
  DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xef | 0x10;
  DAT_EXTMEM_1d18 = DAT_EXTMEM_1d18 & 0xfe;
  DAT_EXTMEM_1d01 = 0xe4;
  DAT_EXTMEM_1d03 = DAT_EXTMEM_1d03 & 0xf;
  puVar2 = &DAT_EXTMEM_1d20;
  FUN_CODE_f92b();
  puVar2[1] = puVar2[1] & 0x9f;
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xf3;
  return;
}


// @@ dev_b2 e71b callers: 

void FUN_CODE_e71b(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  DAT_EXTMEM_dc37 = 0x21;
  DAT_EXTMEM_dc38 = 0x1d;
  puVar3 = &DAT_EXTMEM_dc39;
  FUN_CODE_9d1f(0x1c);
  *puVar3 = 1;
  if (param_1 == 0) {
    puVar3[1] = 0x1d;
    pcVar4 = puVar3 + 2;
    *pcVar4 = '=';
    cVar1 = FUN_CODE_9b8b(0x47);
    cVar1 = cVar1 + -1;
    goto LAB_CODE_e7a1;
  }
  if ((param_1 & 0x7f) == 0x14) {
    FUN_CODE_9d2f(0xc);
    uVar2 = 0xf;
LAB_CODE_e75b:
    *puVar3 = uVar2;
    puVar3[1] = 1;
  }
  else if ((param_1 & 0x7f) == 0x22) {
    FUN_CODE_9d2f(0xd);
    uVar2 = 0xd;
    goto LAB_CODE_e75b;
  }
  pcVar4 = &DAT_EXTMEM_dc40;
  DAT_EXTMEM_dc40 = 0x1e;
  cVar1 = FUN_CODE_9b8b(0x42);
  *pcVar4 = cVar1 + -1;
  if ((char)param_1 < '\0') {
    pcVar4 = pcVar4 + 1;
    *pcVar4 = '\x01';
    FUN_CODE_9b96(0x2b);
    FUN_CODE_9b97(0x44);
    *pcVar4 = '5';
    pcVar4 = pcVar4 + 1;
    FUN_CODE_9b97(0x48);
    cVar1 = 'F';
  }
  else {
    DAT_EXTMEM_dc47 = 1;
    DAT_EXTMEM_dc48 = 0x2c;
    DAT_EXTMEM_dc49 = 0x3d;
    DAT_EXTMEM_dc4a = 0x42;
    pcVar4 = &DAT_EXTMEM_dc4b;
    cVar1 = '?';
  }
LAB_CODE_e7a1:
  *pcVar4 = cVar1;
  pcVar4[1] = -1;
  return;
}


// @@ dev_b2 e7a7 callers: f34a 

char FUN_CODE_e7a7(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  
  _9_5 = 0;
  if (DAT_EXTMEM_da7d == '\0' && DAT_EXTMEM_da7c == 0) {
    return '\0';
  }
  if (DAT_EXTMEM_da89 == 0 && DAT_EXTMEM_da88 == 0) {
    _9_5 = 0;
    return '\0';
  }
  cVar7 = ((DAT_EXTMEM_da79 < 100) << 7) >> 7;
  if ((DAT_EXTMEM_da78 < (byte)-cVar7) << 7 < '\0') {
    _9_5 = 0;
    return DAT_EXTMEM_da78 + cVar7;
  }
  bVar1 = 8 - (((DAT_EXTMEM_da79 < 0x99) << 7) >> 7);
  cVar7 = (DAT_EXTMEM_da78 < bVar1) << 7;
  if (DAT_EXTMEM_da78 >= bVar1) {
    _9_5 = 0;
    return DAT_EXTMEM_da78 - bVar1;
  }
  bVar2 = DAT_EXTMEM_da88;
  bVar3 = DAT_EXTMEM_da89;
  bVar4 = DAT_EXTMEM_da7c;
  cVar5 = DAT_EXTMEM_da7d;
  cVar6 = FUN_CODE_e979(DAT_EXTMEM_da78 - bVar1);
  if (-1 < cVar7) {
    return cVar6;
  }
  cVar7 = ((bVar3 < 0xf0) << 7) >> 7;
  if ((bVar2 < (byte)-cVar7) << 7 < '\0') {
    return bVar2 + cVar7;
  }
  bVar1 = 0x10 - (((cVar5 == '\0') << 7) >> 7);
  if (bVar1 <= bVar4) {
    return bVar4 - bVar1;
  }
  if ((byte)-(((DAT_EXTMEM_da79 < 0x6e) << 7) >> 7) <= DAT_EXTMEM_da78) {
    bVar1 = 8 - (((DAT_EXTMEM_da79 < 0x99) << 7) >> 7);
    cVar7 = (DAT_EXTMEM_da78 < bVar1) << 7;
    if ((DAT_EXTMEM_da78 < bVar1) && (FUN_CODE_e979(DAT_EXTMEM_da78 - bVar1), cVar7 < '\0'))
    goto LAB_CODE_e813;
  }
  _9_5 = 1;
LAB_CODE_e813:
  cVar7 = ((DAT_EXTMEM_da83 < 0xe6) << 7) >> 7;
  if (DAT_EXTMEM_da82 < (byte)-cVar7) {
    return DAT_EXTMEM_da82 + cVar7;
  }
  cVar7 = ((DAT_EXTMEM_da83 < 0xe6) << 7) >> 7;
  if (DAT_EXTMEM_da82 < (byte)-cVar7) {
    _9_5 = 1;
  }
  return DAT_EXTMEM_da82 + cVar7;
}


// @@ dev_b2 e831 callers: 

void FUN_CODE_e831(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  code cVar3;
  code *pcVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_1;
  FUN_CODE_0ae0();
  pcVar4 = FUN_CODE_d880 + 3;
  if (DAT_EXTMEM_d883 == '\b') {
    FUN_CODE_5dcb(0x1c24);
    pbVar5 = (byte *)0xb766;
    if (DAT_EXTMEM_d884 != '\x01') {
      FUN_CODE_5c3e();
      bVar2 = FUN_CODE_68ed();
      *pbVar5 = bVar2 | 0x30;
LAB_CODE_e8b3:
      FUN_CODE_5fb0(0x1c24);
      return;
    }
    DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
    bVar2 = FUN_CODE_68ed();
    *pbVar5 = bVar2 | 0xc0;
LAB_CODE_e8ae:
    DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xdf;
    return;
  }
  if (DAT_EXTMEM_d883 == '\x10') {
    cVar1 = FUN_CODE_64db();
    if (cVar1 == '\x01') {
LAB_CODE_e88a:
      FUN_CODE_5c3e();
      return;
    }
  }
  else {
    if (DAT_EXTMEM_d883 != '\x04') {
      cVar3 = (code)FUN_CODE_68ed();
      *pcVar4 = cVar3;
      FUN_CODE_5dcb(0x1c24);
      DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
      if (DAT_EXTMEM_d884 != '\x01') goto LAB_CODE_e8b3;
      goto LAB_CODE_e8ae;
    }
    cVar1 = FUN_CODE_64db();
    if (cVar1 != '\x01') goto LAB_CODE_e88a;
  }
  *pcVar4 = (code)((byte)*pcVar4 & 0x7f);
  return;
}


// @@ dev_b2 e8b7 callers: d49d c935 

void FUN_CODE_e8b7(char param_1)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_acec();
  cVar1 = FUN_CODE_ad8e();
  if (cVar1 - 1U < 3) {
    cVar1 = FUN_CODE_ae12();
    if ((cVar1 == '\t') || (cVar1 == '\n')) {
LAB_CODE_e8e9:
      bVar2 = FUN_CODE_ad27(param_1);
      bVar2 = bVar2 & 0xfc;
    }
    else {
      cVar1 = FUN_CODE_ae6f();
      if (cVar1 != '\0') {
        param_1 = FUN_CODE_acef(0xdccf);
        goto LAB_CODE_e8e9;
      }
      FUN_CODE_acef(0xdccf);
      bVar2 = FUN_CODE_ad27();
      bVar2 = bVar2 & 0xfc | 1;
    }
    FUN_CODE_1420(bVar2);
    cVar1 = FUN_CODE_acec();
    bVar2 = FUN_CODE_ad29(cVar1 + '\x01');
    bVar2 = bVar2 | 0x60;
    goto LAB_CODE_e937;
  }
  FUN_CODE_acec();
  cVar1 = FUN_CODE_ae11();
  if (cVar1 == '\x01') {
LAB_CODE_e915:
    bVar2 = FUN_CODE_ad29(param_1 + '\x01');
    bVar2 = bVar2 & 0x9f;
  }
  else {
    cVar1 = FUN_CODE_ae6f();
    if (cVar1 == '\0') {
      param_1 = FUN_CODE_acef(0xdccf);
      goto LAB_CODE_e915;
    }
    cVar1 = FUN_CODE_acef(0xdccf);
    bVar2 = FUN_CODE_ad29(cVar1 + '\x01');
    bVar2 = bVar2 & 0x9f | 0x20;
  }
  FUN_CODE_1420(bVar2);
  FUN_CODE_acec();
  bVar2 = FUN_CODE_ad27();
  bVar2 = bVar2 & 0xfc | 1;
LAB_CODE_e937:
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b2 e93b callers: f675 f7d5 f129 

void FUN_CODE_e93b(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b2 e93c callers: f129 

void FUN_CODE_e93c(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return;
}


// @@ dev_b2 e944 callers: f675 f394 f7d5 

undefined1 FUN_CODE_e944(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b2 e951 callers: f394 

undefined1 FUN_CODE_e951(void)

{
  return DAT_EXTMEM_d88d;
}


// @@ dev_b2 e95b callers: f394 

void FUN_CODE_e95b(void)

{
  return;
}


// @@ dev_b2 e962 callers: cfe9 

byte FUN_CODE_e962(void)

{
  return DAT_EXTMEM_dd0a & 7;
}


// @@ dev_b2 e969 callers: cfe9 fbc6 

byte FUN_CODE_e969(void)

{
  return DAT_EXTMEM_dd0a & 0xf8;
}


// @@ dev_b2 e970 callers: f129 

void FUN_CODE_e970(void)

{
  FUN_CODE_13b4(0xff,1,0);
  return;
}


// @@ dev_b2 e979 callers: e7a7 

char FUN_CODE_e979(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_da82 - ('\x05' - (((DAT_EXTMEM_da83 < 0xdcU - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b2 e986 callers: f5d7 

void FUN_CODE_e986(void)

{
  FUN_CODE_1b0e(1,0,1,0);
  return;
}


// @@ dev_b2 e991 callers: a614 

undefined1 FUN_CODE_e991(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return 0;
}


// @@ dev_b2 e99c callers: a614 

void FUN_CODE_e99c(void)

{
  return;
}


// @@ dev_b2 e9a7 callers: f129 

undefined1 FUN_CODE_e9a7(void)

{
  return DAT_EXTMEM_d8a6;
}


// @@ dev_b2 e9b2 callers: a614 

void FUN_CODE_e9b2(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// @@ dev_b2 e9bc callers: fe27 

void FUN_CODE_e9bc(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_CODE_5fa1();
  FUN_CODE_0810();
  if (param_1 != 2) {
    FUN_CODE_5fa1();
    FUN_CODE_0810();
    bVar3 = (param_1 < 5) << 7;
    if (param_1 != 5) {
      bVar2 = 0;
      FUN_CODE_0804(0,1);
      uVar1 = BANK0_R7;
      FUN_CODE_6164();
      FUN_CODE_0804();
      bVar3 = bVar3 & 0xdd;
      BANK0_R7 = uVar1;
      FUN_CODE_ed4c(bVar2 & 0x1f);
      if (((-1 < (char)bVar3) || (FUN_CODE_f6a4(), -1 < (char)bVar3)) ||
         (FUN_CODE_cc04(), -1 < (char)bVar3)) {
        return;
      }
      FUN_CODE_e280();
      if (-1 < (char)bVar3) {
        bVar2 = 0;
        FUN_CODE_0804(0,1);
        uVar1 = BANK0_R7;
        FUN_CODE_6164();
        FUN_CODE_0804();
        bVar3 = bVar3 & 0xdd;
        BANK0_R7 = uVar1;
        FUN_CODE_d11d(bVar2 & 0x1f);
        if (-1 < (char)bVar3) {
          return;
        }
      }
      FUN_CODE_0ac2();
      if (-1 < (char)bVar3) {
        return;
      }
      FUN_CODE_d49d();
      if (-1 < (char)bVar3) {
        return;
      }
      FUN_CODE_eb2d(1);
      if (-1 < (char)bVar3) {
        return;
      }
      FUN_CODE_0ace();
      if ((char)bVar3 < '\0') {
        return;
      }
      FUN_CODE_0ad4();
      FUN_CODE_0ada();
      return;
    }
  }
  return;
}


// @@ dev_b2 ea3c callers: 

byte FUN_CODE_ea3c(char param_1)

{
  byte bVar1;
  
  DAT_EXTMEM_ff29 = DAT_EXTMEM_ff29 & 0xcf;
  if (_7_5 == '\0') {
    DAT_EXTMEM_dc16 = 0;
    if ((DAT_EXTMEM_ff23 & 0xfe) == 0x6e) {
      FUN_CODE_0dce(0x17,0xdc,1);
      _7_5 = param_1 != '\0';
      bVar1 = DAT_EXTMEM_ff2a;
      if (-1 < (char)((DAT_EXTMEM_ff2a >> 4) << 7)) {
        _4_5 = 0;
        bVar1 = FUN_CODE_0dd4();
      }
      if (_7_5 == '\x01') {
        if (_7_6 != '\0') {
          _7_6 = '\0';
          bVar1 = FUN_CODE_0dda(0x1c);
        }
      }
      else if (_7_6 != '\x01') {
        _7_6 = '\x01';
      }
    }
    else {
      FUN_CODE_0de0(0);
      _7_5 = param_1 != '\0';
      bVar1 = param_1 - 1;
    }
  }
  else {
    if ((DAT_EXTMEM_ff27 & 2) == 2) {
      DAT_EXTMEM_ff27 = DAT_EXTMEM_ff27 & 0xfd;
    }
    bVar1 = DAT_EXTMEM_ff27 & 4 ^ 4;
    if (bVar1 == 0) {
      bVar1 = DAT_EXTMEM_ff25;
    }
  }
  return bVar1;
}


// @@ dev_b2 eab6 callers: e1d8 aab8 f46c 

void FUN_CODE_eab6(char param_1)

{
  undefined1 uVar1;
  
  DAT_INTMEM_2b = DAT_EXTMEM_b7d0;
  EX0 = 0;
  FUN_CODE_5f9a();
  if (param_1 == '\0') {
    DAT_EXTMEM_d88d = 0xf8;
    FUN_CODE_5fa6(1,0xd88e);
    FUN_CODE_083a();
  }
  FUN_CODE_6839();
  FUN_CODE_eb1a();
  FUN_CODE_eb26(3);
  DAT_EXTMEM_d8c4 = 0x80;
  FUN_CODE_080a(4,2,0);
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_eb1a(5);
  FUN_CODE_eb26(6);
  uVar1 = FUN_CODE_66c6();
  FUN_CODE_080a(2,uVar1);
  DAT_EXTMEM_dbd0 = 0;
  _5_0 = 0;
  if ((DAT_INTMEM_2b & 2) == 2) {
    FUN_CODE_5d68();
    EX0 = 1;
  }
  return;
}


// @@ dev_b2 eb1a callers: eab6 

void FUN_CODE_eb1a(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 eb26 callers: eab6 

void FUN_CODE_eb26(undefined1 param_1)

{
  FUN_CODE_080a(2,param_1);
  return;
}


// @@ dev_b2 eb2d callers: df0e e9bc 

void FUN_CODE_eb2d(char param_1)

{
  byte bVar1;
  char cVar2;
  
  if (param_1 == '\0') {
    DAT_EXTMEM_b521 = DAT_EXTMEM_b521 & 0xea | 0x15;
    FUN_CODE_05e8(0,0x5a);
    cVar2 = '\0';
    DAT_INTMEM_2b = 0;
    do {
      FUN_CODE_05e8(cVar2,0,10);
      bVar1 = DAT_INTMEM_2b;
      if (((DAT_EXTMEM_b521 & 0x10) == 0x10) || ((DAT_EXTMEM_b521 & 4) == 4)) {
        return;
      }
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
      cVar2 = bVar1 - 5;
    } while ((DAT_INTMEM_2b < 6) << 7 < '\0');
  }
  else if (((DAT_EXTMEM_b521 & 0x10) == 0x10) || ((DAT_EXTMEM_b521 & 4) == 4)) {
    return;
  }
  if ((DAT_EXTMEM_b63b & 0x10) == 0) {
    _0_6 = 1;
    FUN_CODE_fa5e();
  }
  DAT_EXTMEM_d89e = 1;
  cVar2 = '\0';
  FUN_CODE_0810(5,2);
  if (cVar2 == '\0') {
    FUN_CODE_07f2(1,0);
  }
  return;
}


// @@ dev_b2 eba2 callers: ca9d 

byte FUN_CODE_eba2(void)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  do {
    if (DAT_EXTMEM_d880 == 0) {
      bVar1 = DAT_EXTMEM_d880;
      FUN_CODE_0804(1,0);
      cVar2 = (0x14 < bVar1 + 1) << 7;
      if (cVar2 < '\0') {
        bVar1 = 0;
        FUN_CODE_0804(1,0);
        DAT_EXTMEM_d880 = bVar1;
      }
      else {
LAB_CODE_ebd8:
        DAT_EXTMEM_d880 = 0x14;
      }
    }
    else {
      cVar2 = (DAT_EXTMEM_d880 < 0x1e) << 7;
      if (DAT_EXTMEM_d880 == 0x1e) goto LAB_CODE_ebd8;
      if (DAT_EXTMEM_d880 == 0x14) {
        DAT_EXTMEM_d880 = 10;
        cVar2 = '\0';
      }
      else {
        cVar2 = (DAT_EXTMEM_d880 < 10) << 7;
        if (DAT_EXTMEM_d880 == 10) {
          DAT_EXTMEM_d880 = 6;
        }
      }
    }
    FUN_CODE_e12f(DAT_EXTMEM_d880);
    if (cVar2 < '\0') {
      DAT_EXTMEM_d881 = DAT_EXTMEM_d880;
      return DAT_EXTMEM_d880;
    }
    if (DAT_EXTMEM_d880 == 6) {
      return DAT_EXTMEM_d881;
    }
  } while( true );
}


// @@ dev_b2 ec13 callers: 713e 

void FUN_CODE_ec13(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_05e8(0,10);
  cVar1 = FUN_CODE_5f8e();
  if (cVar1 == '\x10') {
    bVar2 = FUN_CODE_63f7();
    *param_1 = bVar2 | 8;
    DAT_INTMEM_2b = 2;
  }
  else if (cVar1 == ' ') {
    bVar2 = FUN_CODE_63f7();
    *param_1 = bVar2 | 0x10;
    DAT_INTMEM_2b = 4;
  }
  else if (cVar1 == '0') {
    bVar2 = FUN_CODE_63f7();
    *param_1 = bVar2 | 0x18;
    DAT_INTMEM_2b = 8;
  }
  else if (cVar1 == '\0') {
    bVar2 = FUN_CODE_63f7();
    *param_1 = bVar2;
    DAT_INTMEM_2b = 1;
  }
  else {
    DAT_INTMEM_2b = 0;
  }
  bVar2 = FUN_CODE_6220();
  *param_1 = bVar2 | 0x40;
  FUN_CODE_653e();
  FUN_CODE_6647();
  FUN_CODE_05e8(0,2);
  if ((DAT_EXTMEM_0b12 & DAT_INTMEM_2b) == 0) {
    FUN_CODE_653e();
    return;
  }
  FUN_CODE_6541();
  return;
}


// @@ dev_b2 ec7f callers: 

void FUN_CODE_ec7f(char param_1)

{
  DAT_EXTMEM_d87e = param_1;
  switch(param_1) {
  case '\0':
    break;
  case '\x01':
    break;
  case '\x02':
    break;
  case '\x03':
    goto LAB_CODE_ecae;
  case '\x04':
    DAT_EXTMEM_d87e = param_1;
    return;
  case '\x05':
    break;
  case '\x06':
    goto LAB_CODE_ecae;
  case '\a':
    goto LAB_CODE_ecba;
  case '\b':
LAB_CODE_ecae:
    _5_3 = 1;
    _0_6 = 0;
    FUN_CODE_0a92();
    FUN_CODE_e44b();
LAB_CODE_ecba:
    FUN_CODE_ef79();
    return;
  case '\t':
    _5_3 = 1;
  default:
    return;
  }
  DAT_EXTMEM_b762 = DAT_EXTMEM_b762 & 0xfd;
  DAT_EXTMEM_b763 = DAT_EXTMEM_b763 & 0x7f;
  DAT_EXTMEM_b77a = DAT_EXTMEM_b77a & 0xef;
  if ((param_1 == '\0') || (param_1 == '\x01')) {
    _0_6 = 1;
    FUN_CODE_0a92(param_1);
  }
  IP = 0xa0;
  return;
}


// @@ dev_b2 ece6 callers: bb26 9258 

void FUN_CODE_ece6(byte param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0xd889;
  DAT_EXTMEM_d889 = param_1;
  FUN_CODE_665c();
  FUN_CODE_0804();
  if ((param_1 & 7) == 3) {
LAB_CODE_ed25:
    FUN_CODE_6894();
  }
  else {
    puVar2 = (undefined1 *)0xd889;
    if (DAT_EXTMEM_d889 == 0x14) {
      puVar2 = (undefined1 *)0x1d50;
      if (((char)(DAT_EXTMEM_1d50 << 7) < '\0') && ((DAT_EXTMEM_1d50 & 6) == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((bVar1) && (puVar2 = (undefined1 *)0xda57, (DAT_EXTMEM_da57 & 0xf) == 2))
      goto LAB_CODE_ed25;
    }
    FUN_CODE_689b();
  }
  FUN_CODE_5e92();
  FUN_CODE_5fde(0x80);
  FUN_CODE_66f2();
  FUN_CODE_6074(0x15);
  DAT_EXTMEM_17c9 = FUN_CODE_680d();
  *puVar2 = DAT_EXTMEM_17c9;
  FUN_CODE_5c45(0x17d9);
  return;
}


// @@ dev_b2 ed4c callers: d6ba aab8 e9bc 

void FUN_CODE_ed4c(byte param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  
  bVar3 = (1 < param_1) << 7;
  DAT_EXTMEM_d88d = param_2;
  if (param_1 == 2) {
    uVar1 = FUN_CODE_603e();
    FUN_CODE_dd90(uVar1);
    if ((char)bVar3 < '\0') {
      FUN_CODE_ed9b();
      if ((char)bVar3 < '\0') {
        return;
      }
    }
  }
  else if (param_1 == 1) {
    uVar1 = FUN_CODE_603e();
    FUN_CODE_dd90(uVar1);
    if ((char)bVar3 < '\0') {
      return;
    }
  }
  else {
    uVar1 = FUN_CODE_603e();
    FUN_CODE_dd90(uVar1);
    if ((char)bVar3 < '\0') {
      FUN_CODE_ed9b();
      if ((char)bVar3 < '\0') {
        bVar2 = FUN_CODE_66ab();
        bVar3 = bVar3 & 0xdd;
        FUN_CODE_dd90(bVar2 & 3);
        if ((char)bVar3 < '\0') {
          bVar3 = FUN_CODE_66ab();
          cVar4 = (bVar3 >> 1) << 7;
          FUN_CODE_dd90(bVar3 >> 2 & 3);
          if (cVar4 < '\0') {
            return;
          }
        }
      }
    }
  }
  return;
}


// @@ dev_b2 ed9b callers: ed4c 

void FUN_CODE_ed9b(void)

{
  FUN_CODE_dd90(DAT_EXTMEM_da51 >> 2 & 3,DAT_EXTMEM_da51,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b2 edae callers: f826 

void FUN_CODE_edae(void)

{
  char cVar1;
  byte in_PSW;
  byte bVar2;
  
  FUN_CODE_fdac(3);
  bVar2 = in_PSW;
  FUN_CODE_033c(3);
  if ((char)in_PSW < '\0') {
    bVar2 = (bVar2 >> 7 ^ 1) << 7;
  }
  if (-1 < (char)bVar2) {
    return;
  }
  cVar1 = '\x03';
  FUN_CODE_fdac();
  if ((char)bVar2 < '\0') {
    if ((_5_6 == '\x01') || (FUN_CODE_0342(), cVar1 != '\x01')) {
      FUN_CODE_0342();
      bVar2 = (cVar1 == '\0') << 7;
      if ((cVar1 != '\x01') || (FUN_CODE_f6ff(), cVar1 != '\x01')) {
        FUN_CODE_0348(0x2a,0,100);
      }
    }
  }
  else {
    FUN_CODE_034e(3);
    FUN_CODE_fdf3(1,3);
    FUN_CODE_fe4f(3);
  }
  FUN_CODE_fdac(3);
  _0_6 = bVar2 >> 7;
  FUN_CODE_0354(3);
  return;
}


// @@ dev_b2 ee0b callers: c1b5 a057 

void FUN_CODE_ee0b(undefined1 *param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  
  if (param_2 == '\x14') {
    param_1 = (undefined1 *)0x1d50;
    if (((char)(DAT_EXTMEM_1d50 << 7) < '\0') && ((DAT_EXTMEM_1d50 & 6) == 0)) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
    if (bVar1 == 1) {
LAB_CODE_ee41:
      FUN_CODE_6894();
      goto LAB_CODE_ee49;
    }
    FUN_CODE_6138();
    FUN_CODE_0810();
    if (bVar1 == 0x80) {
      FUN_CODE_665c();
      FUN_CODE_0804();
      if ((bVar1 & 7) == 3) goto LAB_CODE_ee41;
    }
  }
  FUN_CODE_689b();
LAB_CODE_ee49:
  FUN_CODE_62bf();
  FUN_CODE_62f1(0x80);
  FUN_CODE_6603(0x15);
  uVar2 = FUN_CODE_609c();
  *param_1 = uVar2;
  DAT_EXTMEM_17c9 = 0x1c;
  FUN_CODE_5cf9(0x17d9);
  return;
}


// @@ dev_b2 ee67 callers: 

void FUN_CODE_ee67(byte param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  
  DAT_EXTMEM_d8c3 = DAT_EXTMEM_da82;
  DAT_EXTMEM_d8c4 = DAT_EXTMEM_da83;
  cVar3 = DAT_EXTMEM_da83;
  FUN_CODE_9bd0(0x2f);
  cVar2 = '\x06';
  while( true ) {
    if (cVar2 == '\x05') {
      DAT_EXTMEM_dc3c = 9;
    }
    else {
      pcVar5 = &DAT_EXTMEM_d8c3;
      FUN_CODE_9a5e();
      FUN_CODE_9be5();
      *pcVar5 = cVar3;
      FUN_CODE_9a5e(0xd8c3);
      DAT_EXTMEM_d8c3 = param_1;
      DAT_EXTMEM_d8c4 = cVar3;
    }
    cVar1 = ((DAT_EXTMEM_d8c4 == '\0') << 7) >> 7;
    if ((DAT_EXTMEM_d8c3 < (byte)-cVar1) << 7 < '\0') break;
    cVar2 = cVar2 + -1;
  }
  puVar6 = &DAT_EXTMEM_dc3e;
  uVar4 = FUN_CODE_9c37(DAT_EXTMEM_d8c3 + cVar1);
  *puVar6 = uVar4;
  return;
}


// @@ dev_b2 eec3 callers: c4c6 a34a 

void FUN_CODE_eec3(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x14') {
    if (((char)(DAT_EXTMEM_1d50 << 7) < '\0') && ((DAT_EXTMEM_1d50 & 6) == 0)) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
    if (bVar1 == 1) {
LAB_CODE_eef9:
      FUN_CODE_6894();
      goto LAB_CODE_ef01;
    }
    FUN_CODE_6138();
    FUN_CODE_0810();
    if (bVar1 == 0x80) {
      FUN_CODE_665c();
      FUN_CODE_0804();
      if ((bVar1 & 7) == 3) goto LAB_CODE_eef9;
    }
  }
  FUN_CODE_689b();
LAB_CODE_ef01:
  FUN_CODE_62ca();
  FUN_CODE_67b5(0x80);
  FUN_CODE_5fed();
  FUN_CODE_6424(0x15);
  FUN_CODE_680d();
  FUN_CODE_614f();
  FUN_CODE_68a2();
  FUN_CODE_5c89();
  return;
}


// @@ dev_b2 ef1e callers: de51 

void FUN_CODE_ef1e(void)

{
  byte bVar1;
  
  if ((DAT_EXTMEM_dbcf & 1) == 1) {
    DAT_EXTMEM_b761 = DAT_EXTMEM_b761 & 0xf | 0xe0;
    bVar1 = DAT_EXTMEM_dbcf;
    FUN_CODE_5fb0(0xb760);
    DAT_EXTMEM_b762 = 9;
    FUN_CODE_5dcb(0xb766);
    bVar1 = bVar1 >> 1 & 0xf;
    DAT_EXTMEM_b761 = bVar1 | DAT_EXTMEM_b761 & 0xf0;
    DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xf0 | bVar1;
    return;
  }
  DAT_EXTMEM_b761 = 0xe0;
  FUN_CODE_5fb0(0xb760);
  DAT_EXTMEM_b762 = 0x29;
  DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xe0 | 0x10;
  return;
}


// @@ dev_b2 ef79 callers: ec7f 

void FUN_CODE_ef79(void)

{
  DAT_EXTMEM_b5b8 = DAT_EXTMEM_b5b8 & 0xbf;
  DAT_EXTMEM_b5bd = DAT_EXTMEM_b5bd & 0x7f | 0x80;
  DAT_EXTMEM_b77a = DAT_EXTMEM_b77a & 0xf0 | 0xb;
  DAT_EXTMEM_b779 = DAT_EXTMEM_b779 & 0xf0 | 0xf;
  FUN_CODE_05e8(0,2);
  if ((DAT_EXTMEM_b77a & 1) == 0) {
    DAT_EXTMEM_b762 = DAT_EXTMEM_b762 & 0xfd | 2;
    DAT_EXTMEM_b763 = DAT_EXTMEM_b763 & 0x7f | 0x80;
    _0_6 = 0;
    FUN_CODE_f59f();
    IP = 0x81;
    _6_1 = 0;
    DAT_EXTMEM_b77a = DAT_EXTMEM_b77a & 0xee | 0x10;
    return;
  }
  _6_1 = 1;
  return;
}


// @@ dev_b2 efd1 callers: 713e 

void FUN_CODE_efd1(void)

{
  char cVar1;
  
  FUN_CODE_05e8(0,10);
  FUN_CODE_5c70(0xb06);
  FUN_CODE_05e8(0,2);
  cVar1 = FUN_CODE_5f8e();
  if (cVar1 == '\x10') {
    DAT_INTMEM_2b = 0x20;
  }
  else if (cVar1 == ' ') {
    DAT_INTMEM_2b = 0x40;
  }
  else if (cVar1 == '0') {
    DAT_INTMEM_2b = 0x80;
  }
  else if (cVar1 == '\0') {
    DAT_INTMEM_2b = 0x10;
  }
  else {
    DAT_INTMEM_2b = 0;
  }
  if (((DAT_EXTMEM_0b06 & DAT_INTMEM_2b >> 4) == 0) && ((DAT_EXTMEM_0b14 & DAT_INTMEM_2b) != 0)) {
    return;
  }
  return;
}


// @@ dev_b2 f028 callers: faae 

void FUN_CODE_f028(byte param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d881 = param_3;
  DAT_EXTMEM_d882 = param_2;
  DAT_EXTMEM_d883 = param_1;
  FUN_CODE_de51();
  DAT_EXTMEM_d888 = DAT_EXTMEM_d884;
  FUN_CODE_c33f(DAT_EXTMEM_d883,DAT_EXTMEM_d882,DAT_EXTMEM_d881);
  FUN_CODE_f26b();
  DAT_EXTMEM_dbd0 = 0;
  _6_6 = 1;
  DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xe7 | (DAT_EXTMEM_d883 & 3) << 3;
  DAT_EXTMEM_dbc1 = DAT_EXTMEM_d881;
  DAT_EXTMEM_dbc4 = DAT_EXTMEM_d882;
  DAT_EXTMEM_da55 = 0x14;
  return;
}


// @@ dev_b2 f07f callers: db17 

char FUN_CODE_f07f(void)

{
  return -0x28 - (((0x80U < (byte)(DAT_EXTMEM_d87c * '\x03')) << 7) >> 7);
}


// @@ dev_b2 f083 callers: db17 

char FUN_CODE_f083(char param_1)

{
  return -0x28 - (((0x80U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 f091 callers: fb87 fa28 

undefined1 FUN_CODE_f091(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b2 f09c callers: db17 

char FUN_CODE_f09c(char param_1)

{
  return -0x28 - (((0x81U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 f0aa callers: f757 f8b9 

undefined1 FUN_CODE_f0aa(void)

{
  DAT_EXTMEM_d89e = 7;
  return 0;
}


// @@ dev_b2 f0b6 callers: fb9c fcc0 

undefined1 FUN_CODE_f0b6(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b2 f0bf callers: db17 

char FUN_CODE_f0bf(void)

{
  return DAT_EXTMEM_d87c - DAT_EXTMEM_d87d;
}


// @@ dev_b2 f0cc callers: fae2 

void FUN_CODE_f0cc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b2 f0d4 callers: fe1d 

void FUN_CODE_f0d4(void)

{
  bool bVar1;
  char cVar2;
  
  if (((char)(DAT_EXTMEM_1d50 << 7) < '\0') && ((DAT_EXTMEM_1d50 & 6) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return;
  }
  if (_6_4 != '\0') {
    return;
  }
  if (_6_1 != '\0') {
    return;
  }
  if (DAT_EXTMEM_dbd0 == '\t') {
    return;
  }
  if (DAT_EXTMEM_dbd0 == '\n') {
    cVar2 = DAT_EXTMEM_dbd0;
    FUN_CODE_5fa1();
    FUN_CODE_0810();
    if (cVar2 != '\x02') {
      FUN_CODE_5fa1();
      FUN_CODE_0810();
      if (cVar2 != '\x05') {
        return;
      }
    }
  }
  if (DAT_EXTMEM_dbd0 == '\v') {
    return;
  }
  return;
}


// @@ dev_b2 f129 callers: fbb1 f8dc 

void FUN_CODE_f129(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_e970(0x7e,1,0x5b,0xd8,0x1c);
  uVar1 = 0x1d;
  FUN_CODE_e970(0x9a,0x1d,0x5b,0xd8,10);
  FUN_CODE_f99b(DAT_EXTMEM_d87d);
  FUN_CODE_e93b(0xd8a4);
  uVar2 = FUN_CODE_e9a7();
  FUN_CODE_e93c(uVar1,0xd8aa,uVar2);
  uVar1 = 0x7e;
  FUN_CODE_0dec(0x7e,0xd8,1);
  uVar2 = FUN_CODE_e9a7();
  FUN_CODE_e93c(uVar1,0xd8aa,uVar2);
  FUN_CODE_0df2(0x9a,0xd8,1);
  return;
}


// @@ dev_b2 f17c callers: 

void FUN_CODE_f17c(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_CODE_631d();
  if (cVar1 == '\0') {
    cVar1 = '\"';
  }
  else {
    cVar1 = '\x14';
  }
  if ((cVar1 != '\x14') || ((DAT_EXTMEM_0b20 & 0xa0) != 0xa0)) {
    return;
  }
  cVar2 = FUN_CODE_f1c3(7);
  if ((cVar2 == '\0') && (cVar2 = FUN_CODE_f1c3(8), cVar2 == '\0')) {
    FUN_CODE_6693();
    FUN_CODE_0804();
    if (cVar1 == '\0') {
      FUN_CODE_6557();
      FUN_CODE_0804();
      if (cVar1 == '\0') {
        FUN_CODE_6563();
        FUN_CODE_0804();
        if (cVar1 == '\0') {
          return;
        }
      }
    }
  }
  return;
}


// @@ dev_b2 f1c3 callers: f17c 

undefined1 FUN_CODE_f1c3(void)

{
  undefined1 uVar1;
  
  uVar1 = 6;
  FUN_CODE_0804(0x80,6);
  return uVar1;
}


// @@ dev_b2 f1cc callers: 

void FUN_CODE_f1cc(void)

{
  char in_PSW;
  
  FUN_CODE_03ae();
  if (-1 < in_PSW) {
    FUN_CODE_cfe9(1);
  }
  FUN_CODE_0d8c();
  FUN_CODE_0d92();
  FUN_CODE_0bb2(0);
  FUN_CODE_f7fe(0);
  FUN_CODE_f60f(0);
  FUN_CODE_f4ae(0);
  FUN_CODE_0d98(1,0);
  FUN_CODE_fc64(0);
  FUN_CODE_fc77(0);
  FUN_CODE_f565(0);
  FUN_CODE_0d7a(0);
  FUN_CODE_0b8e(2,0);
  _0_6 = 0;
  FUN_CODE_fb5a();
  _0_6 = 0;
  FUN_CODE_fcae();
  return;
}


// @@ dev_b2 f21c callers: df0e 

void FUN_CODE_f21c(char param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_EXTMEM_b602;
  DAT_INTMEM_2b = DAT_EXTMEM_b602;
  uVar2 = FUN_CODE_ae43();
  *puVar4 = uVar2;
  FUN_CODE_ae99(DAT_INTMEM_2b);
  do {
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  FUN_CODE_aed0();
  bVar3 = DAT_INTMEM_2b & 0xe0;
  cVar1 = '\x05';
  do {
    bVar3 = bVar3 >> 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  DAT_EXTMEM_dbcb = (DAT_EXTMEM_dbcb & 0xe7 | param_2) & 0xf8 | bVar3 & 7;
  DAT_EXTMEM_dbc9 = DAT_EXTMEM_b603 & 0x80 | DAT_INTMEM_2b & 6;
  return;
}


// @@ dev_b2 f26b callers: f028 

void FUN_CODE_f26b(void)

{
  short sVar1;
  
  DAT_EXTMEM_b7da = DAT_EXTMEM_b7da & 0xe8 | 4;
  DAT_EXTMEM_b7dc = DAT_EXTMEM_b7dc & 0xd3;
  DAT_EXTMEM_b777 = DAT_EXTMEM_b777 & 0x7f;
  DAT_EXTMEM_b7de = 0xe5;
  _0_7 = 1;
  FUN_CODE_0a86();
  DAT_EXTMEM_bafa = DAT_EXTMEM_bafa & 0xef;
  sVar1 = -0x4806;
  FUN_CODE_5dcb();
  *(byte *)(sVar1 + 1) = *(byte *)(sVar1 + 1) & 0x54;
  DAT_EXTMEM_b7bd = 0x10;
  DAT_EXTMEM_b7be = 2;
  DAT_EXTMEM_b7bf = 0x10;
  EX0 = 1;
  return;
}


// @@ dev_b2 f2b6 callers: 

void FUN_CODE_f2b6(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_CODE_acec();
  cVar1 = FUN_CODE_ad8e();
  if (cVar1 == '\x01') {
    bVar2 = FUN_CODE_aeb4();
    *param_1 = bVar2 | 8;
  }
  else if (cVar1 == '\x02') {
    bVar2 = FUN_CODE_aeb4();
    *param_1 = bVar2 | 0x10;
  }
  else if ((cVar1 == '\x03') || (cVar1 != '\x05')) {
    bVar2 = FUN_CODE_aeb4();
    *param_1 = bVar2;
  }
  else {
    bVar2 = FUN_CODE_aeb4();
    *param_1 = bVar2 | 0x18;
  }
  bVar2 = DAT_EXTMEM_b520 & 0xf8;
  bVar3 = FUN_CODE_aead();
  DAT_EXTMEM_b520 = bVar3 | bVar2;
  return;
}


// @@ dev_b2 f300 callers: 

void FUN_CODE_f300(void)

{
  char in_PSW;
  
  FUN_CODE_0d50();
  if (in_PSW < '\0') {
    FUN_CODE_fd4f();
    return;
  }
  FUN_CODE_06e4(0x20);
  if (in_PSW < '\0') {
    FUN_CODE_0d56();
    FUN_CODE_fbdb();
    FUN_CODE_0d5c();
    _0_6 = in_PSW < '\0';
    FUN_CODE_f895();
    FUN_CODE_0d62();
    FUN_CODE_f7ab();
    FUN_CODE_0d68();
    FUN_CODE_0d6e();
    FUN_CODE_f7fe(1);
    FUN_CODE_0d74();
    FUN_CODE_f565(1);
    FUN_CODE_0d7a(1);
    FUN_CODE_0d80(DAT_EXTMEM_d9da);
  }
  return;
}


// @@ dev_b2 f34a callers: 

void FUN_CODE_f34a(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char cVar3;
  
  FUN_CODE_e7a7();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_0b5e();
  cVar3 = (2 < param_2) << 7;
  if (param_2 == 3) {
    FUN_CODE_f389();
    if (-1 < cVar3) {
      return;
    }
    FUN_CODE_0312();
    cVar2 = FUN_CODE_0db6();
    if (-1 < cVar3) {
      return;
    }
  }
  else if (param_2 == 4) {
    FUN_CODE_0dbc();
    bVar1 = 0xe - (((param_2 < 0x10) << 7) >> 7);
    cVar2 = param_1 - bVar1;
    if (bVar1 <= param_1) {
      return;
    }
  }
  else {
    cVar3 = (0xfd < param_2 - 4) << 7;
    cVar2 = param_2 - 2;
    if (cVar2 == '\0') {
      cVar2 = FUN_CODE_f389();
      if (-1 < cVar3) {
        return;
      }
    }
  }
  FUN_CODE_0dc2(cVar2);
  return;
}


// @@ dev_b2 f389 callers: f34a 

char FUN_CODE_f389(char param_1,byte param_2)

{
  FUN_CODE_0dbc();
  return param_1 - ('\r' - (((param_2 < 0x48) << 7) >> 7));
}


// @@ dev_b2 f394 callers: 

void FUN_CODE_f394(undefined1 param_1,char param_2,undefined1 param_3)

{
  DAT_EXTMEM_d88b = param_3;
  DAT_EXTMEM_d88c = param_2;
  DAT_EXTMEM_d88d = param_1;
  FUN_CODE_13b4(0x91,0x27,0x5b,0xff,0xd8,1,0,6);
  if (DAT_EXTMEM_d88c == '\x02') {
    FUN_CODE_e951();
    FUN_CODE_0e52();
  }
  else if (DAT_EXTMEM_d88c == '\x01') {
    FUN_CODE_e951();
    FUN_CODE_0e58();
  }
  FUN_CODE_e944(0xd88e);
  FUN_CODE_e95b();
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b2 f3de callers: f940 

void FUN_CODE_f3de(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_CODE_631d();
  if (cVar1 == '\0') {
    cVar1 = '\"';
  }
  else {
    cVar1 = '\x14';
  }
  if (cVar1 != '\x14') {
    return;
  }
  cVar2 = FUN_CODE_f41d(7);
  if (cVar2 == '\0') {
    cVar2 = FUN_CODE_f41d(8);
    if (cVar2 == '\0') {
      FUN_CODE_6693();
      FUN_CODE_0804();
      if (cVar1 == '\0') {
        FUN_CODE_6557();
        FUN_CODE_0804();
        if (cVar1 == '\0') {
          FUN_CODE_6563();
          FUN_CODE_0804();
          if (cVar1 == '\0') {
            return;
          }
        }
      }
    }
  }
  return;
}


// @@ dev_b2 f41d callers: f3de 

undefined1 FUN_CODE_f41d(void)

{
  undefined1 uVar1;
  
  uVar1 = 6;
  FUN_CODE_0804(0x80,6);
  return uVar1;
}


// @@ dev_b2 f426 callers: db17 

void FUN_CODE_f426(void)

{
  byte bVar1;
  byte in_PSW;
  
  FUN_CODE_5f95();
  if ((DAT_EXTMEM_dbd0 != '\t') && (DAT_EXTMEM_dbd0 != '\n')) {
    DAT_EXTMEM_d8c4 = 0;
    bVar1 = 0;
    FUN_CODE_080a(0,1);
    FUN_CODE_6164();
    FUN_CODE_0804();
    DAT_EXTMEM_d8c4 = bVar1 & 0xe0;
    in_PSW = in_PSW & 0xdd;
    FUN_CODE_6164();
    FUN_CODE_080a();
  }
  FUN_CODE_5d68();
  EX0 = 1;
  FUN_CODE_033c(3);
  if ((char)in_PSW < '\0') {
    FUN_CODE_03b4(0x2e,4,0xb0);
  }
  return;
}


// @@ dev_b2 f46c callers: f940 aab8 

void FUN_CODE_f46c(void)

{
  char cVar1;
  
  FUN_CODE_5f95();
  if ((DAT_EXTMEM_dbd0 == '\f') || (DAT_EXTMEM_dbd0 == '\r')) {
    cVar1 = '\x01';
    FUN_CODE_eab6();
    FUN_CODE_5d68();
    EX0 = 1;
    FUN_CODE_e44b();
    FUN_CODE_5fa1();
    FUN_CODE_0810();
    if (cVar1 != '\x02') {
      FUN_CODE_5fa1();
      FUN_CODE_0810();
      if (cVar1 != '\x05') {
        FUN_CODE_03ba(0x2b);
        FUN_CODE_fd78();
      }
    }
  }
  FUN_CODE_5d68();
  EX0 = 1;
  return;
}


// @@ dev_b2 f4ae callers: f1cc 

void FUN_CODE_f4ae(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xdf | 0x20;
    DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0x7f | 0x80;
    return;
  }
  if (param_1 == '\0') {
    DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0x7f;
    return;
  }
  DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 0x7f;
  DAT_EXTMEM_07c8 = DAT_EXTMEM_07c8 & 0x7f;
  FUN_CODE_06e4(0x10);
  FUN_CODE_05e8(0,2);
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xdf;
  return;
}


// @@ dev_b2 f4f0 callers: e68f 

void FUN_CODE_f4f0(char param_1)

{
  if (param_1 == '\x05') {
    if ((DAT_EXTMEM_1d16 & 0x80) == 0x80) {
      return;
    }
    DAT_EXTMEM_1d16 = DAT_EXTMEM_1d16 & 0x7f | 0x80;
  }
  else {
    if (param_1 != '\x04') {
      return;
    }
    if ((DAT_EXTMEM_1d16 & 0x80) == 0) {
      return;
    }
    DAT_EXTMEM_1d16 = DAT_EXTMEM_1d16 & 0x7f;
  }
  DAT_EXTMEM_dc9f = 0;
  DAT_EXTMEM_dc9e = 0;
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xbf;
  DAT_EXTMEM_02ae = DAT_EXTMEM_02ae & 0xfd;
  return;
}


// @@ dev_b2 f52b callers: fa43 

void FUN_CODE_f52b(void)

{
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfd;
  FUN_CODE_6413(FUN_CODE_0b10);
  FUN_CODE_6841();
  FUN_CODE_684b(0xb5b8);
  FUN_CODE_5d6d(0xb600);
  _0_6 = 0;
  FUN_CODE_fc8a();
  _0_6 = 0;
  FUN_CODE_fc9c();
  _0_6 = 0;
  FUN_CODE_fa5e();
  FUN_CODE_fefe();
  FUN_CODE_5dcb(0xb63e);
  DAT_EXTMEM_dd1b = 0;
  return;
}


// @@ dev_b2 f565 callers: f300 f1cc 

void FUN_CODE_f565(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x01') {
    DAT_EXTMEM_001f = DAT_EXTMEM_001f & 0xdf | 0x20;
    DAT_EXTMEM_0089 = DAT_EXTMEM_0089 & 0xdf | 0x20;
    return;
  }
  if (param_1 == '\0') {
    pbVar1 = &DAT_EXTMEM_0089;
  }
  else {
    DAT_EXTMEM_0089 = DAT_EXTMEM_0089 & 0xdf;
    FUN_CODE_05e8(0,2);
    FUN_CODE_06e4(1);
    pbVar1 = &DAT_EXTMEM_001f;
  }
  *pbVar1 = *pbVar1 & 0xdf;
  return;
}


// @@ dev_b2 f59f callers: ef79 

void FUN_CODE_f59f(void)

{
  DAT_EXTMEM_1d1f = DAT_EXTMEM_1d1f & 0xcf;
  DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0x8f | 0x10;
  DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xdf | 0x20;
  FUN_CODE_f92b(0x2e1);
  DAT_EXTMEM_1d13 = DAT_EXTMEM_1d13 & 0xfe;
  if (_0_6 == '\0') {
    DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0x7f;
    return;
  }
  FUN_CODE_f92b(0x1d14);
  return;
}


// @@ dev_b2 f5d7 callers: fbb1 f8dc 

void FUN_CODE_f5d7(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (param_1 == '\x04') {
    FUN_CODE_e986(0x80,0xe1);
    uVar2 = 0xe1;
    uVar1 = 0x58;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    FUN_CODE_e986(0x80,0xe0);
    uVar2 = 0xe0;
    uVar1 = 0x57;
  }
  FUN_CODE_13b4(0x80,0xbc,uVar1,0xff,uVar2,1,1,0);
  return;
}


// @@ dev_b2 f60f callers: f1cc 

void FUN_CODE_f60f(undefined1 *param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  
  if (param_2 == '\x01') {
    pbVar3 = &DAT_EXTMEM_01c7;
    DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xef | 0x10;
    bVar1 = FUN_CODE_fe93();
    *pbVar3 = bVar1 | 0x80;
    return;
  }
  if (param_2 == '\0') {
    uVar2 = FUN_CODE_fe93();
    *param_1 = uVar2;
    return;
  }
  uVar2 = FUN_CODE_fe93();
  *param_1 = uVar2;
  FUN_CODE_06e4(8);
  FUN_CODE_05e8(0,2);
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xef;
  return;
}


// @@ dev_b2 f643 callers: 713e 

void FUN_CODE_f643(void)

{
  DAT_EXTMEM_0b05 = DAT_EXTMEM_0b05 & 0xef;
  FUN_CODE_5fb0(0xb07);
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  if ((DAT_EXTMEM_1a00 & 0xf0) == 0xc0) {
    FUN_CODE_c1b5();
    return;
  }
  if ((DAT_EXTMEM_1a00 & 0xf0) == 0x30) {
    FUN_CODE_c4c6();
    return;
  }
  FUN_CODE_bb26();
  return;
}


// @@ dev_b2 f675 callers: 

void FUN_CODE_f675(char param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  DAT_EXTMEM_d8bd = param_1;
  DAT_EXTMEM_d8be = param_2;
  FUN_CODE_e93b(0xd8bf);
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  FUN_CODE_e944(0xd8bf,DAT_EXTMEM_d8be - 0x3f,
                (DAT_EXTMEM_d8bd - (((0x3e < DAT_EXTMEM_d8be) << 7) >> 7)) + 'Y',0xff,BANK0_R4,
                BANK0_R5);
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  FUN_CODE_13b4();
  return;
}


// @@ dev_b2 f6a4 callers: aab8 e9bc 

void FUN_CODE_f6a4(byte param_1)

{
  FUN_CODE_6164();
  FUN_CODE_0804();
  if ((param_1 & 0x1f) == 1) {
    return;
  }
  if ((DAT_EXTMEM_0b0e & 0x10) == 0) {
    if ((DAT_EXTMEM_0b0e & 0xc0) == 0xc0) {
      return;
    }
    FUN_CODE_6647();
    FUN_CODE_05e8(0,3);
  }
  return;
}


// @@ dev_b2 f6d2 callers: f826 

void FUN_CODE_f6d2(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  if (_5_3 != '\0') {
    _5_3 = '\0';
    if (DAT_EXTMEM_dd0e >> 4 == 2) {
      bVar2 = DAT_EXTMEM_dd0f >> 7 | (DAT_EXTMEM_dd0f >> 5) << 7;
      if ((char)((DAT_EXTMEM_dd0f >> 6) << 7) < '\0') {
        uVar1 = 9;
      }
      else {
        bVar2 = 0;
        uVar1 = 0;
      }
    }
    else {
      if (DAT_EXTMEM_dd0e >> 4 != 1) {
        _5_3 = 0;
        return;
      }
      uVar1 = 8;
      bVar2 = 0;
    }
    FUN_CODE_f757(bVar2,uVar1);
  }
  return;
}


// @@ dev_b2 f6ff callers: edae 

byte FUN_CODE_f6ff(byte param_1)

{
  FUN_CODE_0df8();
  DAT_EXTMEM_d87e = param_1;
  if (param_1 == 4) {
    DAT_EXTMEM_d87e = 0;
    FUN_CODE_0312();
  }
  FUN_CODE_0dfe();
  if (param_1 == 0) {
    FUN_CODE_0312();
    FUN_CODE_0bc4();
    param_1 = param_1 & 0xf;
    if (param_1 == 4) {
      return DAT_EXTMEM_d87e;
    }
  }
  return param_1;
}


// @@ dev_b2 f72b callers: 

void FUN_CODE_f72b(undefined1 param_1)

{
  DAT_EXTMEM_dc6a = DAT_EXTMEM_dc6a & 0xfc | 1;
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  DAT_EXTMEM_d89d = DAT_EXTMEM_d892;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d893;
  DAT_EXTMEM_dc6b = param_1;
  FUN_CODE_8059(DAT_EXTMEM_d890,BANK0_R7);
  return;
}


// @@ dev_b2 f757 callers: f6d2 

void FUN_CODE_f757(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\0') {
    if (_6_3 == '\0') {
      uVar1 = 4;
    }
    else {
      FUN_CODE_f0aa();
      FUN_CODE_0810();
      if (param_1 != '\x01') {
        return;
      }
      uVar1 = 4;
    }
  }
  else {
    if ((param_1 != '\t') && (param_1 != '\b')) {
      return;
    }
    if ((_5_6 != '\0') && (_4_7 == '\0')) {
      return;
    }
    uVar1 = 0;
  }
  FUN_CODE_f870(uVar1);
  return;
}


// @@ dev_b2 f781 callers: 

undefined1 FUN_CODE_f781(undefined1 param_1)

{
  undefined1 uVar1;
  byte in_PSW;
  byte bVar2;
  
  FUN_CODE_0b58();
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_0e28();
  FUN_CODE_fd12();
  bVar2 = in_PSW;
  FUN_CODE_fd12(DAT_EXTMEM_d87e);
  if ((char)in_PSW < '\0') {
    bVar2 = (bVar2 >> 7 ^ 1) << 7;
  }
  if ((char)bVar2 < '\0') {
    uVar1 = FUN_CODE_0e28();
    return uVar1;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b2 f7ab callers: f300 

void FUN_CODE_f7ab(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  if (((bVar1 & 7) == 1) || ((bVar1 & 7) == 3)) {
    DAT_EXTMEM_3140 = DAT_EXTMEM_3140 & 0xf1 | 8;
    return;
  }
  DAT_EXTMEM_3140 = DAT_EXTMEM_3140 & 0xf7;
  return;
}


// @@ dev_b2 f7d5 callers: 

void FUN_CODE_f7d5(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  FUN_CODE_e93b(0xd8bd);
  uVar3 = BANK0_R5;
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  FUN_CODE_e944(0xd8bd,param_1 + 0xbc,'Y' - (((0x43 < param_1) << 7) >> 7),0xff,0,BANK0_R4);
  BANK0_R7 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  FUN_CODE_13b4();
  return;
}


// @@ dev_b2 f7fe callers: f300 f1cc 

void FUN_CODE_f7fe(undefined1 *param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  
  if (param_2 == '\x01') {
    pbVar3 = &DAT_EXTMEM_01c7;
    DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xfd | 2;
    bVar1 = FUN_CODE_fe9a();
    *pbVar3 = bVar1 | 4;
    return;
  }
  if (param_2 == '\0') {
    uVar2 = FUN_CODE_fe9a();
    *param_1 = uVar2;
    return;
  }
  uVar2 = FUN_CODE_fe9a();
  *param_1 = uVar2;
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xfd;
  return;
}


// @@ dev_b2 f826 callers: 

void FUN_CODE_f826(void)

{
  byte bVar1;
  
  FUN_CODE_edae();
  bVar1 = DAT_EXTMEM_dd02 & 0x1f;
  if (((bVar1 == 1) || (bVar1 == 5)) || (bVar1 == 8)) {
    FUN_CODE_0312();
    FUN_CODE_feff();
  }
  FUN_CODE_0336();
  FUN_CODE_f6d2();
  FUN_CODE_db17();
  return;
}


// @@ dev_b2 f84b callers: fe58 

void FUN_CODE_f84b(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_0816(1);
  _6_6 = 1;
  FUN_CODE_ad85();
  cVar1 = FUN_CODE_ae56();
  if ((cVar1 == '\t') || (cVar1 == '\x0e')) {
    param_1 = &DAT_EXTMEM_dbd0;
    DAT_EXTMEM_dbd0 = 10;
  }
  bVar2 = FUN_CODE_ad85();
  *param_1 = bVar2 | 2;
  EX0 = 1;
  return;
}


// @@ dev_b2 f870 callers: f757 f940 fdf3 

byte FUN_CODE_f870(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = (param_1 < 2) << 7;
  DAT_EXTMEM_d87f = param_1;
  if ((param_1 >= 2) && (bVar1 = FUN_CODE_033c(param_1 - 2,3), -1 < cVar2)) {
    return bVar1;
  }
  bVar1 = DAT_EXTMEM_d87f - DAT_EXTMEM_dbc8;
  if (DAT_EXTMEM_d87f < DAT_EXTMEM_dbc8) {
    DAT_EXTMEM_dbc8 = DAT_EXTMEM_d87f;
    bVar1 = DAT_EXTMEM_d87f;
  }
  return bVar1;
}


// @@ dev_b2 f895 callers: f300 

void FUN_CODE_f895(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = ((_0_6 << 7) >> 7) * -4;
  bVar2 = FUN_CODE_13da(DAT_EXTMEM_dcd1 + 2,DAT_EXTMEM_dcd0 - (((0xfd < DAT_EXTMEM_dcd1) << 7) >> 7)
                        ,DAT_EXTMEM_dccf,bVar1);
  FUN_CODE_1420(bVar2 & 0xfb | bVar1);
  return;
}


// @@ dev_b2 f8b9 callers: a614 

void FUN_CODE_f8b9(char param_1)

{
  if (param_1 != '\x03') {
    return;
  }
  FUN_CODE_f0aa();
  FUN_CODE_0810();
  if (param_1 == '\x02') {
    return;
  }
  FUN_CODE_f0aa();
  FUN_CODE_0810();
  if (param_1 == '\x05') {
    return;
  }
  return;
}


// @@ dev_b2 f8dc callers: 

void FUN_CODE_f8dc(void)

{
  FUN_CODE_f5d7(3);
  _0_7 = 0;
  FUN_CODE_0bd0(3);
  FUN_CODE_f129(3);
  FUN_CODE_f5d7(4);
  _0_7 = 0;
  FUN_CODE_0bd0(4);
  FUN_CODE_f129(4);
  return;
}


// @@ dev_b2 f8fe callers: a614 

byte FUN_CODE_f8fe(char param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 - 3U == 0) {
    DAT_EXTMEM_d89e = 0x18;
    bVar1 = 0;
    FUN_CODE_0810(param_1 + '\x03',1,0);
    return bVar1 >> 3;
  }
  return param_2 - 3U;
}


// @@ dev_b2 f91f callers: d880 

void FUN_CODE_f91f(undefined1 param_1)

{
  DAT_EXTMEM_1d20 = param_1;
  DAT_EXTMEM_1d2a = DAT_EXTMEM_1d2a & 0x3f;
  return;
}


// @@ dev_b2 f922 callers: e68f 

void FUN_CODE_f922(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1d2a = DAT_EXTMEM_1d2a & 0x3f;
  return;
}


// @@ dev_b2 f923 callers: d880 

void FUN_CODE_f923(void)

{
  DAT_EXTMEM_1d2a = DAT_EXTMEM_1d2a & 0x3f;
  return;
}


// @@ dev_b2 f92b callers: f59f e68f 

void FUN_CODE_f92b(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 f932 callers: d880 da3c 

void FUN_CODE_f932(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 f939 callers: d880 

void FUN_CODE_f939(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b2 f940 callers: 

void FUN_CODE_f940(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  cVar2 = (0x2a < param_1) << 7;
  if (param_1 == 0x2b) {
    FUN_CODE_f3de();
    if (-1 < cVar2) {
      uVar1 = 3;
LAB_CODE_f958:
      FUN_CODE_f870(uVar1);
      return;
    }
  }
  else if (param_1 == 0x2d) {
    FUN_CODE_f46c();
  }
  else if (param_1 == 0x2a) {
    uVar1 = 6;
    goto LAB_CODE_f958;
  }
  return;
}


// @@ dev_b2 f95f callers: a614 

void FUN_CODE_f95f(byte param_1,undefined1 param_2,char param_3)

{
  if (param_3 == '\x03') {
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xe7 | (param_1 & 3) << 3 | 0x20;
    DAT_EXTMEM_dbc1 = param_2;
  }
  return;
}


// @@ dev_b2 f97e callers: 

void FUN_CODE_f97e(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_fcd1();
  if (-1 < in_PSW) {
    FUN_CODE_0360(DAT_EXTMEM_d87e);
    if (in_PSW < '\0') {
      FUN_CODE_fd6b(DAT_EXTMEM_d87e);
    }
  }
  return;
}


// @@ dev_b2 f99b callers: f129 

void FUN_CODE_f99b(char param_1)

{
  if (param_1 == '\x04') {
    return;
  }
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b2 f9b8 callers: e1d8 fe4f 

void FUN_CODE_f9b8(void)

{
  byte bVar1;
  
  FUN_CODE_e44b();
  bVar1 = 0;
  FUN_CODE_0804(1,2);
  DAT_EXTMEM_d8c4 = bVar1 & 0xfb;
  FUN_CODE_080a(1,2,0);
  return;
}


// @@ dev_b2 f9d4 callers: a614 

void FUN_CODE_f9d4(char param_1)

{
  char cVar1;
  
  if (param_1 != '\x03') {
    return;
  }
  DAT_EXTMEM_d89e = 1;
  cVar1 = '\0';
  FUN_CODE_0810(0x11,1);
  if (cVar1 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b2 f9f0 callers: c64b fe31 

void FUN_CODE_f9f0(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_631d();
  if (cVar1 == '\0') {
    cVar1 = '\"';
  }
  else {
    cVar1 = '\x14';
  }
  if ((cVar1 == '\x14') && ((DAT_EXTMEM_0b20 & 0xe0) == 0xe0)) {
    return;
  }
  return;
}


// @@ dev_b2 fa0c callers: 

void FUN_CODE_fa0c(byte param_1)

{
  char in_PSW;
  char cVar1;
  
  FUN_CODE_0e76();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_030c();
  if (param_1 == 1) {
    FUN_CODE_0e7c();
    cVar1 = (param_1 < 2) << 7;
    if (param_1 == 2) {
      FUN_CODE_0e82();
      if (cVar1 < '\0') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b2 fa28 callers: fa79 

void FUN_CODE_fa28(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d88d = FUN_CODE_f091(0xd886);
    DAT_EXTMEM_d88e = DAT_EXTMEM_d888;
    FUN_CODE_083a();
  }
  return;
}


// @@ dev_b2 fa43 callers: 

void FUN_CODE_fa43(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_fcd1();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87e == '\x03')) {
    FUN_CODE_f52b();
    FUN_CODE_be8e();
    _6_6 = 0;
  }
  return;
}


// @@ dev_b2 fa5e callers: eb2d f52b fd31 

void FUN_CODE_fa5e(void)

{
  byte bVar1;
  
  DAT_EXTMEM_b636 = DAT_EXTMEM_b636 & 1 | 0x40;
  if (_0_6 == '\0') {
    bVar1 = 0;
  }
  else {
    bVar1 = 0x10;
  }
  DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xef | bVar1;
  return;
}


// @@ dev_b2 fa79 callers: a614 

void FUN_CODE_fa79(void)

{
  DAT_EXTMEM_d886 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d881;
  DAT_EXTMEM_d888 = DAT_EXTMEM_d882;
  FUN_CODE_fa28();
  return;
}


// @@ dev_b2 fa94 callers: 

void FUN_CODE_fa94(char param_1)

{
  if ((param_1 == '\x03') && ((DAT_EXTMEM_0b00 & 3) == 0)) {
    FUN_CODE_0a8c();
  }
  return;
}


// @@ dev_b2 faae callers: 

void FUN_CODE_faae(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d884 = DAT_EXTMEM_d880;
    FUN_CODE_f028(DAT_EXTMEM_d87f,BANK0_R6,BANK0_R3,BANK0_R5);
  }
  return;
}


// @@ dev_b2 fac8 callers: a614 

void FUN_CODE_fac8(byte param_1,char param_2)

{
  if (param_2 == '\x03') {
    if (2 < param_1) {
      param_1 = 2;
    }
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 | 0x20;
    DAT_EXTMEM_dbc4 = param_1;
  }
  return;
}


// @@ dev_b2 fae2 callers: fece 

void FUN_CODE_fae2(char param_1)

{
  short sVar1;
  
  sVar1 = -0x2783;
  FUN_CODE_f0cc(0,0xd87d);
  FUN_CODE_f0cc(sVar1 + 1);
  if (param_1 == '\x03') {
    FUN_CODE_d6ba();
    return;
  }
  return;
}


// @@ dev_b2 fafc callers: a614 

void FUN_CODE_fafc(char param_1,char param_2)

{
  if (param_2 == '\x03') {
    DAT_EXTMEM_d89e = 3;
    FUN_CODE_0810(param_1 + '\x03',1,0);
    return;
  }
  return;
}


// @@ dev_b2 fb15 callers: a614 

void FUN_CODE_fb15(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d89e = 0x1f;
    FUN_CODE_0810(1,1,0);
    return;
  }
  return;
}


// @@ dev_b2 fb2c callers: 

void FUN_CODE_fb2c(void)

{
  if (_0_6 == '\x01') {
    FUN_CODE_5c3e(0xb765);
  }
  else if (_6_5 != '\0') {
    _6_5 = 0;
    DAT_EXTMEM_b765 = DAT_EXTMEM_b765 & 0x7f;
    return;
  }
  return;
}


// @@ dev_b2 fb43 callers: d37c 

char FUN_CODE_fb43(undefined1 param_1)

{
  DAT_EXTMEM_3a0b = param_1;
  return DAT_EXTMEM_d887 << 3;
}


// @@ dev_b2 fb47 callers: d37c 

char FUN_CODE_fb47(void)

{
  return DAT_EXTMEM_d887 << 3;
}


// @@ dev_b2 fb51 callers: d37c 

void FUN_CODE_fb51(void)

{
  DAT_EXTMEM_3a0b = 0;
  return;
}


// @@ dev_b2 fb5a callers: f1cc 

void FUN_CODE_fb5a(void)

{
  DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0xee | (_0_6 & 1) << 4 | _0_6 & 1;
  FUN_CODE_076e(2);
  return;
}


// @@ dev_b2 fb71 callers: 

void FUN_CODE_fb71(void)

{
  FUN_CODE_0de6();
  return;
}


// @@ dev_b2 fb87 callers: fc04 

void FUN_CODE_fb87(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d89e = FUN_CODE_f091(0xd885);
    FUN_CODE_0810();
    return;
  }
  return;
}


// @@ dev_b2 fb9c callers: fc3e 

void FUN_CODE_fb9c(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == '\x03') {
    puVar1 = &DAT_EXTMEM_d885;
    FUN_CODE_f0b6();
    DAT_EXTMEM_d8c4 = puVar1[1];
    FUN_CODE_080a();
  }
  return;
}


// @@ dev_b2 fbb1 callers: feb3 a614 

void FUN_CODE_fbb1(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f5d7(3);
    FUN_CODE_fcf2(3);
    FUN_CODE_f129(3);
  }
  return;
}


// @@ dev_b2 fbc6 callers: 

void FUN_CODE_fbc6(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_0e6a();
  puVar2 = &DAT_EXTMEM_d87e;
  if (DAT_EXTMEM_d87e == '\n') {
    uVar1 = FUN_CODE_e969();
    *puVar2 = uVar1;
  }
  return;
}


// @@ dev_b2 fbdb callers: f300 

byte FUN_CODE_fbdb(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(2,DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 & 3;
}


// @@ dev_b2 fbf0 callers: a614 

void FUN_CODE_fbf0(byte param_1,char param_2)

{
  DAT_EXTMEM_3a0a = (DAT_EXTMEM_3a0a & 0xfe | param_1) & 0xfd | param_2 * '\x02';
  FUN_CODE_0720();
  return;
}


// @@ dev_b2 fc04 callers: a614 

void FUN_CODE_fc04(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d886 = DAT_EXTMEM_d881;
  FUN_CODE_fb87();
  return;
}


// @@ dev_b2 fc18 callers: a614 

void FUN_CODE_fc18(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_07f3 = param_3;
  DAT_EXTMEM_07f4 = param_2;
  DAT_EXTMEM_07f5 = param_1;
  DAT_EXTMEM_07fc = DAT_EXTMEM_07fc & 0xc0;
  return;
}


// @@ dev_b2 fc2b callers: d6ba d78a 

void FUN_CODE_fc2b(byte param_1)

{
  FUN_CODE_aed2(param_1);
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xe7 | param_1;
  FUN_CODE_aec8(0xb0b);
  return;
}


// @@ dev_b2 fc3e callers: a614 

void FUN_CODE_fc3e(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d886 = DAT_EXTMEM_d881;
  FUN_CODE_fb9c();
  return;
}


// @@ dev_b2 fc51 callers: a614 

void FUN_CODE_fc51(void)

{
  undefined1 uVar1;
  
  FUN_CODE_04d4(3);
  uVar1 = BANK0_R7;
  FUN_CODE_0df8();
  BANK0_R5 = uVar1;
  FUN_CODE_fee0(BANK0_R7,3);
  return;
}


// @@ dev_b2 fc64 callers: f1cc 

void FUN_CODE_fc64(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfe | 1;
    return;
  }
  DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfe;
  return;
}


// @@ dev_b2 fc77 callers: f1cc 

void FUN_CODE_fc77(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfd | 2;
    return;
  }
  DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfd;
  return;
}


// @@ dev_b2 fc8a callers: f52b fd31 fce2 

void FUN_CODE_fc8a(void)

{
  byte bVar1;
  
  if (_0_6 == '\0') {
    bVar1 = 0;
  }
  else {
    bVar1 = 0x30;
  }
  DAT_EXTMEM_b638 = DAT_EXTMEM_b638 & 0xcf | bVar1;
  return;
}


// @@ dev_b2 fc9c callers: f52b fd31 fce2 

void FUN_CODE_fc9c(void)

{
  byte bVar1;
  
  if (_0_6 == '\0') {
    bVar1 = 0;
  }
  else {
    bVar1 = 3;
  }
  DAT_EXTMEM_b63a = DAT_EXTMEM_b63a & 0xfc | bVar1;
  return;
}


// @@ dev_b2 fcae callers: f1cc 

void FUN_CODE_fcae(void)

{
  DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xfe | _0_6 & 1;
  FUN_CODE_07aa(2);
  return;
}


// @@ dev_b2 fcc0 callers: fdd0 

void FUN_CODE_fcc0(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f0b6(0xd884);
    FUN_CODE_0804();
    return;
  }
  return;
}


// @@ dev_b2 fcd1 callers: fa43 f97e 

void FUN_CODE_fcd1(char param_1)

{
  if ((param_1 == '\x03') && ((DAT_EXTMEM_0b00 & 2) == 0)) {
    return;
  }
  return;
}


// @@ dev_b2 fce2 callers: 

void FUN_CODE_fce2(char param_1)

{
  if (param_1 == '\x03') {
    _0_6 = 1;
    FUN_CODE_fc8a();
    _0_6 = 1;
    FUN_CODE_fc9c();
  }
  return;
}


// @@ dev_b2 fcf2 callers: fbb1 a614 

void FUN_CODE_fcf2(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 | 0x21;
  }
  return;
}


// @@ dev_b2 fd02 callers: a614 

void FUN_CODE_fd02(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0804(0,1,0);
    return;
  }
  return;
}


// @@ dev_b2 fd12 callers: f781 dbf0 

void FUN_CODE_fd12(void)

{
  return;
}


// @@ dev_b2 fd22 callers: a614 

void FUN_CODE_fd22(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_07f0 = DAT_EXTMEM_07f0 & 0x7f;
    return;
  }
  DAT_EXTMEM_07f0 = DAT_EXTMEM_07f0 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 fd31 callers: 

void FUN_CODE_fd31(void)

{
  _0_6 = 0;
  FUN_CODE_fc8a();
  _0_6 = 0;
  FUN_CODE_fc9c();
  _0_6 = 0;
  FUN_CODE_fa5e();
  return;
}


// @@ dev_b2 fd40 callers: 

void FUN_CODE_fd40(void)

{
  char in_PSW;
  
  FUN_CODE_0ac8();
  if (-1 < in_PSW) {
    FUN_CODE_0e0a();
    FUN_CODE_0e10();
    FUN_CODE_0e16();
  }
  return;
}


// @@ dev_b2 fd4f callers: f300 a614 

void FUN_CODE_fd4f(void)

{
  FUN_CODE_0312();
  FUN_CODE_0d3e();
  FUN_CODE_0d44(1);
  FUN_CODE_0d4a();
  return;
}


// @@ dev_b2 fd5d callers: 

undefined1 FUN_CODE_fd5d(char param_1)

{
  undefined1 uVar1;
  
  if ((param_1 == '\x01') || (param_1 == '\0')) {
    uVar1 = FUN_CODE_0e04();
    return uVar1;
  }
  return 0;
}


// @@ dev_b2 fd6b callers: f97e 

void FUN_CODE_fd6b(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_0b00 = DAT_EXTMEM_0b00 & 0xfd;
  }
  return;
}


// @@ dev_b2 fd78 callers: e31d fe61 f46c 

void FUN_CODE_fd78(void)

{
  if (_6_3 != '\0') {
    FUN_CODE_0a98(0,2,1);
  }
  return;
}


// @@ dev_b2 fd85 callers: aab8 

char FUN_CODE_fd85(void)

{
  char cVar1;
  
  cVar1 = '\0';
  FUN_CODE_0804(0,1,0);
  return cVar1 + -0x14;
}


// @@ dev_b2 fd92 callers: 

void FUN_CODE_fd92(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0e3a(3);
    return;
  }
  return;
}


// @@ dev_b2 fd9f callers: 

void FUN_CODE_fd9f(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0e40(3);
    return;
  }
  return;
}


// @@ dev_b2 fdac callers: edae 

void FUN_CODE_fdac(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_035a(3);
    return;
  }
  return;
}


// @@ dev_b2 fdb8 callers: 

void FUN_CODE_fdb8(char param_1)

{
  if ((param_1 == '\r') || (param_1 == '\0')) {
    _5_3 = 1;
  }
  return;
}


// @@ dev_b2 fdc4 callers: 

void FUN_CODE_fdc4(void)

{
  FUN_CODE_0cd8();
  FUN_CODE_0cde();
  FUN_CODE_0ce4();
  FUN_CODE_fe45();
  return;
}


// @@ dev_b2 fdd0 callers: a614 

void FUN_CODE_fdd0(void)

{
  DAT_EXTMEM_d884 = DAT_EXTMEM_d880;
  FUN_CODE_fcc0();
  return;
}


// @@ dev_b2 fddc callers: 

void FUN_CODE_fddc(undefined1 param_1)

{
  DAT_EXTMEM_dd1f = param_1;
  return;
}


// @@ dev_b2 fde8 callers: 

void FUN_CODE_fde8(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_df0e();
    return;
  }
  return;
}


// @@ dev_b2 fdf3 callers: edae 

void FUN_CODE_fdf3(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f870(BANK0_R5);
  }
  return;
}


// @@ dev_b2 fdfe callers: e3b6 

undefined1 FUN_CODE_fdfe(void)

{
  return DAT_EXTMEM_d8ad;
}


// @@ dev_b2 fe13 callers: 

void FUN_CODE_fe13(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_aab8();
    return;
  }
  return;
}


// @@ dev_b2 fe1d callers: 

void FUN_CODE_fe1d(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f0d4();
    return;
  }
  return;
}


// @@ dev_b2 fe27 callers: 

void FUN_CODE_fe27(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_e9bc();
    return;
  }
  return;
}


// @@ dev_b2 fe31 callers: 

void FUN_CODE_fe31(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f9f0();
    return;
  }
  return;
}


// @@ dev_b2 fe3b callers: a614 

void FUN_CODE_fe3b(char param_1)

{
  if (param_1 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b2 fe45 callers: fdc4 

void FUN_CODE_fe45(void)

{
  DAT_EXTMEM_12a0 = DAT_EXTMEM_12a0 & 0x77 | 0x80;
  return;
}


// @@ dev_b2 fe4f callers: edae 

void FUN_CODE_fe4f(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f9b8();
  }
  return;
}


// @@ dev_b2 fe58 callers: 

void FUN_CODE_fe58(char param_1)

{
  if (param_1 != '\x03') {
    FUN_CODE_f84b();
  }
  return;
}


// @@ dev_b2 fe61 callers: 

void FUN_CODE_fe61(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fd78();
  }
  return;
}


// @@ dev_b2 fe6a callers: 

void FUN_CODE_fe6a(void)

{
  FUN_CODE_a614();
  FUN_CODE_0e1c();
  FUN_CODE_0e22();
  return;
}


// @@ dev_b2 fe73 callers: 

void FUN_CODE_fe73(void)

{
  FUN_CODE_0e70();
  return;
}


// @@ dev_b2 fe7c callers: 

void FUN_CODE_fe7c(void)

{
  char in_PSW;
  
  FUN_CODE_0dc8();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b2 fe84 callers: feb8 

void FUN_CODE_fe84(void)

{
  return;
}


// @@ dev_b2 fe8c callers: febd a614 

void FUN_CODE_fe8c(void)

{
  FUN_CODE_0e2e(0,1);
  return;
}


// @@ dev_b2 fe93 callers: f60f 

byte FUN_CODE_fe93(void)

{
  return DAT_EXTMEM_07d0 & 0x7f;
}


// @@ dev_b2 fe9a callers: f7fe 

byte FUN_CODE_fe9a(void)

{
  return DAT_EXTMEM_0062 & 0xfb;
}


// @@ dev_b2 fea1 callers: 

void FUN_CODE_fea1(void)

{
  FUN_CODE_0d9e();
  FUN_CODE_0da4();
  return;
}


// @@ dev_b2 fea7 callers: 

void FUN_CODE_fea7(void)

{
  FUN_CODE_0daa();
  FUN_CODE_0db0();
  return;
}


// @@ dev_b2 fead callers: 

byte FUN_CODE_fead(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_006c >> 1 | in_PSW & 0x80;
}


// @@ dev_b2 feb3 callers: a614 

void FUN_CODE_feb3(void)

{
  FUN_CODE_fbb1(3);
  return;
}


// @@ dev_b2 feb8 callers: 

void FUN_CODE_feb8(void)

{
  FUN_CODE_fe84(4);
  return;
}


// @@ dev_b2 febd callers: a614 

void FUN_CODE_febd(void)

{
  FUN_CODE_fe8c(3);
  return;
}


// @@ dev_b2 fec2 callers: d6ba aab8 c64b 

void FUN_CODE_fec2(void)

{
  FUN_CODE_ae79();
  return;
}


// @@ dev_b2 fec6 callers: 

void FUN_CODE_fec6(void)

{
  FUN_CODE_ae79();
  return;
}


// @@ dev_b2 feca callers: a614 

void FUN_CODE_feca(void)

{
  FUN_CODE_0cea();
  return;
}


// @@ dev_b2 fece callers: a614 

void FUN_CODE_fece(void)

{
  FUN_CODE_fae2();
  return;
}


// @@ dev_b2 fed2 callers: 

void FUN_CODE_fed2(void)

{
  FUN_CODE_0e46();
  return;
}


// @@ dev_b2 fed6 callers: 

void FUN_CODE_fed6(void)

{
  FUN_CODE_0e4c();
  return;
}


// @@ dev_b2 feda callers: 

void thunk_FUN_CODE_0d86(void)

{
  FUN_CODE_024c(0xee1b);
  return;
}


// @@ dev_b2 fedd callers: a614 

void thunk_FUN_CODE_ef1e(void)

{
  byte bVar1;
  
  if ((DAT_EXTMEM_dbcf & 1) == 1) {
    DAT_EXTMEM_b761 = DAT_EXTMEM_b761 & 0xf | 0xe0;
    bVar1 = DAT_EXTMEM_dbcf;
    FUN_CODE_5fb0(0xb760);
    DAT_EXTMEM_b762 = 9;
    FUN_CODE_5dcb(0xb766);
    bVar1 = bVar1 >> 1 & 0xf;
    DAT_EXTMEM_b761 = bVar1 | DAT_EXTMEM_b761 & 0xf0;
    DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xf0 | bVar1;
    return;
  }
  DAT_EXTMEM_b761 = 0xe0;
  FUN_CODE_5fb0(0xb760);
  DAT_EXTMEM_b762 = 0x29;
  DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xe0 | 0x10;
  return;
}


// @@ dev_b2 fee0 callers: a614 fc51 

void FUN_CODE_fee0(byte param_1,undefined1 param_2,char param_3)

{
  if (param_3 == '\x03') {
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xe7 | (param_1 & 3) << 3 | 0x20;
    DAT_EXTMEM_dbc1 = param_2;
  }
  return;
}


// @@ dev_b2 fee3 callers: a614 

void FUN_CODE_fee3(void)

{
  return;
}


// @@ dev_b2 fee6 callers: a614 

void FUN_CODE_fee6(void)

{
  return;
}


// @@ dev_b2 fee9 callers: a614 

void thunk_FUN_CODE_fe61(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fd78();
  }
  return;
}


// @@ dev_b2 feec callers: 

void thunk_FUN_CODE_0e34(void)

{
  FUN_CODE_025e(0x3f1b);
  return;
}


// @@ dev_b2 feef callers: 

void thunk_FUN_CODE_0e5e(void)

{
  FUN_CODE_025e(0x2cd7);
  return;
}


// @@ dev_b2 fef2 callers: a614 

void thunk_FUN_CODE_0e64(void)

{
  FUN_CODE_01ce(0x5984);
  return;
}


// @@ dev_b2 fef5 callers: a614 

void thunk_FUN_CODE_0e88(void)

{
  FUN_CODE_0204(0xf396);
  return;
}


// @@ dev_b2 fef8 callers: 

void FUN_CODE_fef8(void)

{
  return;
}


// @@ dev_b2 fefa callers: d95f 

void FUN_CODE_fefa(void)

{
  return;
}


// @@ dev_b2 fefc callers: 

void FUN_CODE_fefc(void)

{
  return;
}


// @@ dev_b2 fefe callers: f52b 

void FUN_CODE_fefe(void)

{
  return;
}


// @@ dev_b2 feff callers: f826 

void FUN_CODE_feff(void)

{
  return;
}


// @@ dev_b2 ff21 callers: 2b62 

void FUN_CODE_ff21(void)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  puVar1 = (undefined1 *)0xff;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + -1;
  } while (puVar1 != (undefined1 *)0x0);
  puVar8 = &DAT_EXTMEM_d700;
  cVar4 = '\0';
  cVar2 = '&';
  do {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  SP = 0x53;
  pbVar9 = &DAT_CODE_1dc9;
  while( true ) {
    bVar3 = 1;
    bVar6 = *pbVar9;
    if (bVar6 == 0) break;
    bVar7 = bVar6 & 0x3f;
    pbVar10 = pbVar9 + 1;
    if (bVar7 >> 5 != 0) {
      bVar3 = bVar6 & 0x1f;
      bVar7 = pbVar9[1];
      pbVar10 = pbVar9 + 2;
      if (bVar7 != 0) {
        bVar3 = bVar3 + 1;
      }
    }
    pbVar9 = pbVar10;
    cVar2 = CARRY1(bVar6 & 0xc0,bVar6 & 0xc0) << 7;
    if ((bVar6 & 0x40) == 0) {
      pbVar5 = (byte *)*pbVar9;
      pbVar9 = pbVar9 + 1;
      do {
        bVar3 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        if (cVar2 < '\0') {
          *(byte *)ZEXT12(pbVar5) = bVar3;
        }
        else {
          *pbVar5 = bVar3;
        }
        pbVar5 = pbVar5 + '\x01';
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
    else if (cVar2 < '\0') {
      do {
        bVar3 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar5 = (byte *)((bVar3 & 0x7f) >> 3 | 0x20);
        bVar6 = *(byte *)((ushort)((bVar3 & 7) + 0xc) + 0x237b);
        if ((char)bVar3 < '\0') {
          bVar6 = bVar6 | *pbVar5;
        }
        else {
          bVar6 = ~bVar6 & *pbVar5;
        }
        *pbVar5 = bVar6;
        bVar7 = bVar7 - 1;
      } while (bVar7 != 0);
    }
    else {
      pbVar10 = *(byte **)pbVar9;
      pbVar9 = pbVar9 + 2;
      do {
        do {
          bVar6 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          *pbVar10 = bVar6;
          pbVar10 = pbVar10 + 1;
          bVar7 = bVar7 - 1;
        } while (bVar7 != 0);
        bVar3 = bVar3 - 1;
      } while (bVar3 != 0);
    }
  }
  FUN_CODE_12de();
  return;
}


