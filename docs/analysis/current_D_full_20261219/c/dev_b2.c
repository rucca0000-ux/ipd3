// @@ dev_b2 2835 callers: 

void FUN_CODE_2835(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_SFR_ab;
  do {
    uVar1 = DAT_SFR_ff;
  } while( true );
}


// @@ dev_b2 2843 callers: 2ed2 

void FUN_CODE_2843(byte param_1,byte *param_2,char *param_3,char param_4,byte param_5,byte param_6,
                  byte param_7)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char in_PSW;
  
  bVar3 = param_1 | param_6 | param_7;
  bVar8 = (char)param_2 - (in_PSW >> 7);
  bVar4 = bVar3 + bVar8 | param_4 - 1U;
  bVar8 = DAT_INTMEM_42 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
  bVar3 = bVar4 + bVar8;
  bVar8 = *param_3 - ((CARRY1(bVar4,bVar8) << 7) >> 7);
  bVar4 = bVar3 + bVar8;
  bVar8 = (char)param_3 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
  bVar3 = bVar4 + bVar8;
  bVar8 = param_5 - ((CARRY1(bVar4,bVar8) << 7) >> 7);
  bVar3 = bVar3 + bVar8 + (param_6 - ((CARRY1(bVar3,bVar8) << 7) >> 7));
  bVar5 = bVar3 & *param_2;
  nop();
  DAT_INTMEM_46 = DAT_INTMEM_46 | 0x46;
  bVar3 = bVar5 * '\x02' & bVar3;
  bVar8 = *param_3 - ((CARRY1(bVar5,bVar5) << 7) >> 7);
  bVar4 = bVar3 + bVar8;
  bVar8 = bVar5 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
  bVar6 = bVar4 + bVar8;
  bVar8 = (char)param_3 - ((CARRY1(bVar4,bVar8) << 7) >> 7);
  bVar7 = bVar6 + bVar8;
  bVar3 = DAT_SFR_ff;
  DAT_SFR_ff = bVar3 | bVar7;
  bVar4 = param_4 - 2;
  bVar8 = (char)param_2 - ((CARRY1(bVar6,bVar8) << 7) >> 7);
  bVar3 = bVar7 + bVar8;
  bVar8 = param_6 - ((CARRY1(bVar7,bVar8) << 7) >> 7);
  bVar6 = bVar3 + bVar8;
  bVar8 = DAT_INTMEM_42 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
  bVar3 = bVar6 + bVar8 | (byte)param_2;
  bVar8 = DAT_INTMEM_41 - ((CARRY1(bVar6,bVar8) << 7) >> 7);
  bVar6 = bVar3 + bVar8;
  nop();
  bVar8 = (char)param_3 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
  bVar7 = bVar6 + bVar8;
  DAT_INTMEM_48 = DAT_INTMEM_48 | bVar7;
  bVar3 = DAT_SFR_ff;
  DAT_SFR_ff = bVar3 | 0x1a;
  bVar7 = bVar7 | bVar4;
  bVar8 = DAT_INTMEM_42 - ((CARRY1(bVar6,bVar8) << 7) >> 7);
  bVar5 = bVar7 + bVar8 | bVar5;
  bVar8 = DAT_INTMEM_38 - ((CARRY1(bVar7,bVar8) << 7) >> 7);
  bVar3 = DAT_SFR_ff;
  DAT_SFR_ff = bVar3 | 0x1a;
  bVar3 = bVar5 + bVar8 | bVar4;
  bVar8 = DAT_INTMEM_42 - ((CARRY1(bVar5,bVar8) << 7) >> 7);
  bVar6 = bVar3 + bVar8;
  bVar8 = *param_3 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
  bVar3 = bVar6 + bVar8;
  bVar8 = (char)param_3 - ((CARRY1(bVar6,bVar8) << 7) >> 7);
  bVar6 = bVar3 + bVar8;
  bVar8 = 0x35 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
  cVar1 = CARRY1(bVar6,bVar8) << 7;
  bVar8 = bVar6 + bVar8;
  if (cVar1 < '\0') {
    FUN_CODE_2b72();
  }
  else {
    bVar3 = *param_3 - (cVar1 >> 7);
    bVar6 = bVar8 + bVar3 | bVar6;
    bVar8 = (char)param_3 - ((CARRY1(bVar8,bVar3) << 7) >> 7);
    bVar3 = bVar6 + bVar8;
    DAT_INTMEM_3d = DAT_INTMEM_3d | bVar3;
    bVar8 = (char)param_3 - ((CARRY1(bVar6,bVar8) << 7) >> 7);
    bVar6 = bVar3 + bVar8;
    bVar8 = 0x35 - ((CARRY1(bVar3,bVar8) << 7) >> 7);
    if (!CARRY1(bVar6,bVar8)) {
      bVar3 = *param_3 - ((CARRY1(bVar6,bVar8) << 7) >> 7);
      bVar7 = bVar6 + bVar8 + bVar3 | bVar6;
      bVar8 = (char)param_3 - ((CARRY1(bVar6 + bVar8,bVar3) << 7) >> 7);
      bVar6 = bVar7 + bVar8;
      DAT_INTMEM_3d = DAT_INTMEM_3d | bVar6;
      DAT_INTMEM_3b = DAT_INTMEM_3b | 0x46;
      bVar3 = (char)param_3 -
              ((CARRY1((byte)(param_3 + (bVar6 - ((CARRY1(bVar7,bVar8) << 7) >> 7))),(byte)param_3)
               << 7) >> 7);
      bVar5 = ((byte)(param_3 + (char)(param_3 + (bVar6 - ((CARRY1(bVar7,bVar8) << 7) >> 7)))) |
              *param_2) + bVar3;
      bVar8 = (char)param_2 -
              ((CARRY1((byte)(param_3 +
                             (char)(param_3 + (bVar6 - ((CARRY1(bVar7,bVar8) << 7) >> 7)))) |
                       *param_2,bVar3) << 7) >> 7);
      bVar3 = bVar5 + bVar8;
      param_6 = param_6 - ((CARRY1(bVar5,bVar8) << 7) >> 7);
      bVar6 = bVar3 + param_6 | *param_2;
      bVar8 = (char)param_3 - ((CARRY1(bVar3,param_6) << 7) >> 7);
      bVar3 = bVar6 + bVar8;
      *param_3 = 'o';
      bVar3 = bVar3 & param_5 ^ bVar4 ^ bVar3;
      DAT_SFR_ff = *param_2;
      param_7 = param_7 - ((CARRY1(bVar6,bVar8) << 7) >> 7);
      bVar3 = (((bVar3 < param_7) << 7) >> 7) - param_7 ^ bVar3;
      bVar8 = CCAP1H;
      CCAP1H = bVar8 ^ 100;
      FUN_CODE_2fe2(0x6a,bVar3,bVar3);
      return;
    }
  }
  uVar2 = DAT_SFR_ff;
  uVar2 = DAT_SFR_ab;
  do {
    uVar2 = DAT_SFR_ff;
  } while( true );
}


// @@ dev_b2 2b72 callers: 2843 

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_2b72(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// @@ dev_b2 2ed2 callers: 

void FUN_CODE_2ed2(byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = DAT_SFR_ff;
  DAT_SFR_ff = bVar1 | param_1;
  DAT_INTMEM_4f = DAT_INTMEM_4f | 0x38;
  FUN_CODE_2843(param_1 + param_2 + (DAT_INTMEM_3e - ((CARRY1(param_1,param_2) << 7) >> 7)));
  return;
}


// @@ dev_b2 2fe2 callers: 2843 

char FUN_CODE_2fe2(byte param_1,char param_2,char param_3,char param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  DAT_INTMEM_3d = DAT_INTMEM_3d | param_1;
  bVar1 = param_4 - (in_PSW >> 7);
  bVar2 = param_1 + bVar1;
  DAT_INTMEM_46 = DAT_INTMEM_46 | 0x41;
  nop();
  bVar1 = param_5 - ((CARRY1(param_1,bVar1) << 7) >> 7);
  bVar3 = bVar2 + bVar1;
  bVar1 = param_2 - ((CARRY1(bVar2,bVar1) << 7) >> 7);
  bVar2 = bVar3 + bVar1;
  bVar1 = DAT_INTMEM_38 - ((CARRY1(bVar3,bVar1) << 7) >> 7);
  return bVar2 + bVar1 + (param_3 - ((CARRY1(bVar2,bVar1) << 7) >> 7));
}


// @@ dev_b2 3038 callers: 3701 

void FUN_CODE_3038(byte param_1,byte param_2,byte param_3,byte param_4,char param_5,byte param_6)

{
  byte bVar1;
  char in_PSW;
  char cVar2;
  
  DAT_INTMEM_46 = DAT_INTMEM_46 | 0x41;
  nop();
  bVar1 = param_5 - (in_PSW >> 7);
  param_2 = (param_1 + bVar1 | param_2) & param_2;
  cVar2 = (CARRY1(param_1,bVar1) | _e_7) << 7;
  bVar1 = FUN_CODE_3372(param_6 ^ param_3,0x78,0x6a);
  bVar1 = bVar1 ^ param_2;
  FUN_CODE_3701(bVar1 - ('\x01' - (cVar2 >> 7)) ^ bVar1 ^ param_4,param_6 - 1,bVar1 - 1);
  return;
}


// @@ dev_b2 307a callers: 3372 

void FUN_CODE_307a(void)

{
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// @@ dev_b2 3372 callers: 3492 

void FUN_CODE_3372(byte param_1,byte *param_2,byte *param_3,byte param_4,byte param_5,byte param_6,
                  char param_7,byte param_8,byte param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  char in_PSW;
  
  bVar3 = DAT_INTMEM_48 - (in_PSW >> 7);
  bVar1 = param_1 + bVar3 | (byte)param_3 | *param_2;
  bVar3 = DAT_INTMEM_5b - ((CARRY1(param_1,bVar3) << 7) >> 7);
  param_4 = bVar1 + bVar3 & param_4;
  bVar2 = DAT_SFR_ff;
  DAT_SFR_ff = bVar2 | 0x2c;
  bVar3 = DAT_INTMEM_48 - ((CARRY1(bVar1,bVar3) << 7) >> 7);
  bVar2 = param_4 + bVar3 | (byte)param_3 | *param_2;
  bVar3 = DAT_INTMEM_37 - ((CARRY1(param_4,bVar3) << 7) >> 7);
  bVar2 = bVar2 + bVar3 + (param_7 - ((CARRY1(bVar2,bVar3) << 7) >> 7)) & param_5;
  bVar3 = DAT_SFR_ff;
  DAT_SFR_ff = bVar3 | bVar2;
  bVar3 = DAT_INTMEM_48 - ((CARRY1(bVar2,param_6) << 7) >> 7);
  bVar1 = bVar2 + param_6 + bVar3 | (byte)param_3 | *param_2;
  bVar3 = DAT_INTMEM_48 - ((CARRY1(bVar2 + param_6,bVar3) << 7) >> 7);
  bVar3 = bVar1 + bVar3 + (param_7 - ((CARRY1(bVar1,bVar3) << 7) >> 7));
  bVar2 = bVar3 + param_9;
  bVar3 = (char)param_3 - ((CARRY1(bVar3,param_9) << 7) >> 7);
  param_9 = bVar2 + bVar3 | *param_2 | param_9;
  bVar3 = DAT_INTMEM_38 - ((CARRY1(bVar2,bVar3) << 7) >> 7);
  bVar2 = param_9 + bVar3;
  bVar3 = param_7 - ((CARRY1(param_9,bVar3) << 7) >> 7);
  bVar1 = bVar2 + bVar3;
  param_5 = param_5 - ((CARRY1(bVar2,bVar3) << 7) >> 7);
  bVar2 = bVar1 + param_5 + (param_7 - ((CARRY1(bVar1,param_5) << 7) >> 7));
  DAT_INTMEM_3b = DAT_INTMEM_3b | bVar2;
  bVar3 = DAT_INTMEM_47 - ((CARRY1(bVar2,*param_3) << 7) >> 7);
  param_8 = bVar2 + *param_3 + bVar3 | param_8;
  bVar3 = *param_3 - ((CARRY1(bVar2 + *param_3,bVar3) << 7) >> 7);
  bVar2 = param_8 + bVar3;
  bVar3 = (char)param_3 - ((CARRY1(param_8,bVar3) << 7) >> 7);
  bVar1 = bVar2 + bVar3;
  DAT_INTMEM_3d = DAT_INTMEM_3d | bVar1;
  pbVar4 = param_3 + (bVar1 - ((CARRY1(bVar2,bVar3) << 7) >> 7));
  bVar3 = DAT_INTMEM_48 - ((CARRY1((byte)pbVar4,param_6) << 7) >> 7);
  bVar2 = (byte)(pbVar4 + param_6 + bVar3) | (byte)param_3 | *param_2;
  bVar3 = DAT_INTMEM_4f - ((CARRY1((byte)(pbVar4 + param_6),bVar3) << 7) >> 7);
  bVar3 = bVar2 + bVar3 + (param_7 - ((CARRY1(bVar2,bVar3) << 7) >> 7));
  DAT_INTMEM_42 = 0xff;
  if (bVar3 != 0) {
    nop();
    bVar3 = *(byte *)((ushort)bVar3 + 0x33b8) ^ bVar3;
    *param_3 = 0x77;
    FUN_CODE_307a(0x7b,bVar3,0x86,bVar3);
    return;
  }
  bVar3 = DAT_SFR_ff;
  DAT_SFR_ff = bVar3 | 100;
  *param_3 = 0x72;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// @@ dev_b2 3492 callers: 

void FUN_CODE_3492(byte param_1,byte *param_2,char param_3,byte param_4,byte param_5,char param_6,
                  byte param_7)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  bVar1 = param_3 - (in_PSW >> 7);
  cVar2 = CARRY1(param_1 | param_4,bVar1) << 7;
  bVar1 = FUN_CODE_3372((param_1 | param_4) + bVar1 | *param_2,0x6a);
  bVar1 = bVar1 ^ param_7;
  FUN_CODE_3701(bVar1 - ('\x01' - (cVar2 >> 7)) ^ bVar1 ^ param_5,param_6 + -1,bVar1 - 1);
  return;
}


// @@ dev_b2 3701 callers: 3492 

void FUN_CODE_3701(byte param_1)

{
  DAT_INTMEM_39 = DAT_INTMEM_39 | param_1;
  FUN_CODE_3038();
  return;
}


// @@ dev_b2 3b46 callers: 3cff 

/* WARNING: Instruction at (CODE,0x3837) overlaps instruction at (CODE,0x3836)
    */

void FUN_CODE_3b46(byte param_1,short param_2,char *param_3,byte *param_4,byte param_5,char param_6)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char in_PSW;
  
  bVar2 = DAT_INTMEM_48 - (in_PSW >> 7);
  bVar3 = (param_1 | (byte)param_3) + bVar2;
  bVar2 = param_6 - ((CARRY1(param_1 | (byte)param_3,bVar2) << 7) >> 7);
  bVar4 = bVar3 + bVar2;
  bVar2 = *param_4 - ((CARRY1(bVar3,bVar2) << 7) >> 7);
  bVar5 = bVar4 + bVar2;
  cVar1 = DAT_SFR_ff;
  bVar2 = cVar1 - ((CARRY1(bVar4,bVar2) << 7) >> 7);
  DAT_INTMEM_6f = DAT_INTMEM_6b;
  bVar3 = P0;
  if (_6_1 != '\0') {
    bVar4 = *param_4 - ((CARRY1(bVar5,bVar2) << 7) >> 7);
    bVar3 = bVar3 + bVar4 + (param_6 - ((CARRY1(bVar3,bVar4) << 7) >> 7)) | *param_4 |
            bVar5 + bVar2 & param_5;
    cVar1 = *param_3;
    bVar2 = DAT_SFR_ff;
    DAT_SFR_ff = bVar2 | 0x60;
    *param_3 = 'x';
                    /* WARNING: Could not recover jumptable at 0x3c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(param_2 + (ushort)((bVar3 + cVar1 | (byte)param_4 | (byte)param_3) ^ bVar3)))
              (0x72,0x6f);
    return;
  }
  do {
  } while( true );
}


// @@ dev_b2 3cff callers: 

void FUN_CODE_3cff(byte param_1)

{
  byte bVar1;
  
  bVar1 = DAT_SFR_ff;
  DAT_SFR_ff = bVar1 | param_1;
  FUN_CODE_3b46();
  return;
}


// @@ dev_b2 5bd5 callers: d302 a92a c87a 

byte FUN_CODE_5bd5(char param_1)

{
  DAT_EXTMEM_da51 = DAT_EXTMEM_da51 & 0xf | param_1 << 6 | DAT_EXTMEM_0b03 & 0x30;
  return DAT_EXTMEM_0b03 & 0xc;
}


// @@ dev_b2 5c10 callers: 

void FUN_CODE_5c10(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,4,DAT_EXTMEM_d87e,DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
}


// @@ dev_b2 5c87 callers: 

undefined1 FUN_CODE_5c87(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b2 5c88 callers: 

undefined1 FUN_CODE_5c88(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b2 5c8a callers: 

undefined1 FUN_CODE_5c8a(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b2 5c8d callers: b9ff 9702 

undefined1 FUN_CODE_5c8d(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b2 5c99 callers: a3ff bbdb a10c 930d 

undefined1 FUN_CODE_5c99(void)

{
  DAT_EXTMEM_da5b = DAT_EXTMEM_da59;
  DAT_EXTMEM_da5c = DAT_EXTMEM_da5a;
  DAT_EXTMEM_da5d = DAT_EXTMEM_da59;
  DAT_EXTMEM_da5e = DAT_EXTMEM_da5a;
  return DAT_EXTMEM_da5a;
}


// @@ dev_b2 5cb5 callers: c57b 

undefined1 FUN_CODE_5cb5(void)

{
  return DAT_EXTMEM_da5a;
}


// @@ dev_b2 5cbd callers: a3ff a10c 930d 

void FUN_CODE_5cbd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xbf;
  DAT_EXTMEM_0b51 = DAT_EXTMEM_da51 & 3 | DAT_EXTMEM_0b51 & 0xfc;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5cc8 callers: b9ff 

void FUN_CODE_5cc8(byte *param_1)

{
  DAT_EXTMEM_0b51 = DAT_EXTMEM_da51 & 3 | *param_1 & 0xfc;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5cd2 callers: dc8b 

void FUN_CODE_5cd2(byte param_1,byte param_2)

{
  DAT_EXTMEM_0b51 = param_1 | param_2;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5cdb callers: c0d9 

void FUN_CODE_5cdb(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5cdc callers: c0d9 

void FUN_CODE_5cdc(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5cdf callers: b9ff ce0c dd4c 9702 

void FUN_CODE_5cdf(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5ce3 callers: d302 a92a e726 dd4c c87a afca a10c 930d fb13 

void FUN_CODE_5ce3(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 5cea callers: ebdb afca 

void FUN_CODE_5cea(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5ced callers: a92a 

void FUN_CODE_5ced(void)

{
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5d11 callers: a92a afca bbdb 930d 

void FUN_CODE_5d11(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5d14 callers: a92a 930d 

void FUN_CODE_5d14(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5d15 callers: bf43 a3ff ccb9 d302 c26a c57b afca bbdb a10c eec6 930d 71e3 

void FUN_CODE_5d15(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b2 5d1c callers: d302 a92a c87a 

void FUN_CODE_5d1c(void)

{
  DAT_EXTMEM_0b03 = 0x4b;
  return;
}


// @@ dev_b2 5d1f callers: d302 a92a c87a 

void FUN_CODE_5d1f(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x40;
  *param_1 = *param_1 & 0xcf;
  *param_1 = *param_1 & 0xf3 | 8;
  *param_1 = *param_1 & 0xfc | 3;
  return;
}


// @@ dev_b2 5d2e callers: a3ff d302 a92a edb8 c57b 

void FUN_CODE_5d2e(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xfc | 3;
  return;
}


// @@ dev_b2 5d2f callers: a3ff d302 c87a c57b 

void FUN_CODE_5d2f(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 3;
  return;
}


// @@ dev_b2 5d36 callers: e17c 

void FUN_CODE_5d36(char param_1)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | param_1 << 6;
  DAT_INTMEM_2b = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_2c = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b2 5d37 callers: e17c 

void FUN_CODE_5d37(char param_1)

{
  DAT_EXTMEM_17f2 = DAT_EXTMEM_17f2 & 0x3f | param_1 << 6;
  DAT_INTMEM_2b = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_2c = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b2 5d46 callers: e17c 

void FUN_CODE_5d46(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_INTMEM_2b = DAT_EXTMEM_17f1 & 0x3f;
  DAT_EXTMEM_17f0 = DAT_EXTMEM_17f0 & 0xc0 | 1;
  DAT_INTMEM_2c = DAT_EXTMEM_17f1 & 0x1f;
  return;
}


// @@ dev_b2 5d64 callers: 

undefined1 FUN_CODE_5d64(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d881;
}


// @@ dev_b2 5d72 callers: 

undefined1 FUN_CODE_5d72(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b2 5d75 callers: b9ff ce0c 

undefined1 FUN_CODE_5d75(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b2 5d80 callers: d302 a92a c87a 

byte FUN_CODE_5d80(byte param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = DAT_EXTMEM_da51;
  bVar1 = (param_1 & 3) * '\x04';
  DAT_EXTMEM_da51 = DAT_EXTMEM_da51 & 0xf3 | bVar1;
  return bVar2 & 0xf0 | bVar1 | DAT_EXTMEM_0b03 & 3;
}


// @@ dev_b2 5d9e callers: d302 ed00 

void FUN_CODE_5d9e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5da1 callers: a92a 

void FUN_CODE_5da1(void)

{
  DAT_EXTMEM_17ca = 0;
  DAT_EXTMEM_17da = 0;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5db5 callers: d302 a92a c26a a10c 

void FUN_CODE_5db5(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  *param_1 = *param_1 & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5db8 callers: d302 a92a c87a a10c 

void FUN_CODE_5db8(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5db9 callers: a3ff d302 c26a a10c 

void FUN_CODE_5db9(byte *param_1)

{
  *param_1 = *param_1 & 0xf3 | 0xc;
  return;
}


// @@ dev_b2 5dc0 callers: afca 930d 

byte FUN_CODE_5dc0(void)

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


// @@ dev_b2 5df3 callers: afca 930d 

byte FUN_CODE_5df3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x60;
  DAT_EXTMEM_1a26 = DAT_EXTMEM_1a26 & 3 | 0x60;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b2 5e00 callers: d302 a10c 

byte FUN_CODE_5e00(byte *param_1)

{
  *param_1 = *param_1 & 3 | 0x60;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b2 5e05 callers: d302 afca a10c 930d 

byte FUN_CODE_5e05(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a2a & 0xf8;
}


// @@ dev_b2 5e0d callers: e9ab e219 f3b6 f370 ab6d e2b2 c3f4 

void FUN_CODE_5e0d(void)

{
  EX0 = 0;
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd | 2;
  return;
}


// @@ dev_b2 5e0f callers: 71e3 

void FUN_CODE_5e0f(void)

{
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd | 2;
  return;
}


// @@ dev_b2 5e12 callers: a3ff f47c d302 ab6d afca 930d 

void FUN_CODE_5e12(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b2 5e19 callers: a3ff d302 

void FUN_CODE_5e19(void)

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


// @@ dev_b2 5e56 callers: afca 930d 

void FUN_CODE_5e56(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 3;
  DAT_EXTMEM_1c51 = 0x50;
  DAT_EXTMEM_1c52 = 0x50;
  return;
}


// @@ dev_b2 5e58 callers: a3ff d302 afca 930d 

void FUN_CODE_5e58(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c51 = 0x50;
  DAT_EXTMEM_1c52 = 0x50;
  return;
}


// @@ dev_b2 5e5b callers: 930d 

void FUN_CODE_5e5b(undefined1 param_1)

{
  DAT_EXTMEM_1c51 = param_1;
  DAT_EXTMEM_1c52 = param_1;
  return;
}


// @@ dev_b2 5e62 callers: d302 a92a c87a 

void FUN_CODE_5e62(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0xbf | 0x40;
  *param_1 = *param_1 & 0xdf;
  *param_1 = *param_1 & 0xef | 0x10;
  return;
}


// @@ dev_b2 5e6f callers: d302 a10c 

void FUN_CODE_5e6f(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xef | 0x10;
  return;
}


// @@ dev_b2 5e70 callers: bf43 f47c f1b5 d302 afca ee13 a10c 930d a3ff e726 c26a c57b bbdb 71e3 

void FUN_CODE_5e70(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  return;
}


// @@ dev_b2 5e77 callers: d302 a92a c87a 

void FUN_CODE_5e77(void)

{
  DAT_EXTMEM_0b03 = 0xe1;
  return;
}


// @@ dev_b2 5e7a callers: d302 a92a c87a 

void FUN_CODE_5e7a(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  *param_1 = *param_1 & 0xcf | 0x20;
  *param_1 = *param_1 & 0xf3;
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b2 5e8a callers: d302 dd4c c87a a10c 

void FUN_CODE_5e8a(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 1;
  return;
}


// @@ dev_b2 5e91 callers: afca bbdb 930d 

void FUN_CODE_5e91(void)

{
  DAT_EXTMEM_1c59 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c5a = DAT_EXTMEM_1c76;
  DAT_EXTMEM_1c5b = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c5c = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b2 5ea1 callers: d302 c26a a10c 

void FUN_CODE_5ea1(void)

{
  DAT_EXTMEM_1c5b = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c5c = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b2 5eb5 callers: d302 a92a c87a 

undefined1 FUN_CODE_5eb5(void)

{
  DAT_EXTMEM_0b03 = 0xe4;
  return 0xc0;
}


// @@ dev_b2 5ece callers: d302 a92a c87a 

byte FUN_CODE_5ece(byte *param_1)

{
  return *param_1 & 0xc0;
}


// @@ dev_b2 5ed6 callers: b9ff 

void FUN_CODE_5ed6(byte *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
}


// @@ dev_b2 5ee8 callers: 

void FUN_CODE_5ee8(void)

{
  return;
}


// @@ dev_b2 5ef1 callers: 930d 

void FUN_CODE_5ef1(undefined1 param_1)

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


// @@ dev_b2 5ef7 callers: afca 

void FUN_CODE_5ef7(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf0;
  uEXTMEM1c63 = 0x31;
  uEXTMEM1c64 = 0x31;
  uEXTMEM1c65 = 0x31;
  uEXTMEM1c66 = 0x31;
  return;
}


// @@ dev_b2 5f00 callers: 930d 

void FUN_CODE_5f00(undefined1 param_1)

{
  uEXTMEM1c63 = param_1;
  uEXTMEM1c64 = param_1;
  uEXTMEM1c65 = param_1;
  uEXTMEM1c66 = param_1;
  return;
}


// @@ dev_b2 5f03 callers: afca 

void FUN_CODE_5f03(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b2 5f07 callers: a3ff d302 a10c 

void FUN_CODE_5f07(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 5f0e callers: afca 930d 

void FUN_CODE_5f0e(void)

{
  DAT_EXTMEM_1c2e = DAT_EXTMEM_1c2e & 0x80 | 0x7f;
  DAT_EXTMEM_1c36 = DAT_EXTMEM_1c36 & 0x80 | 0x7f;
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  DAT_EXTMEM_1c46 = DAT_EXTMEM_1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5f1f callers: a10c 

void FUN_CODE_5f1f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  DAT_EXTMEM_1c46 = DAT_EXTMEM_1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5f20 callers: d302 

void FUN_CODE_5f20(void)

{
  DAT_EXTMEM_1c3e = DAT_EXTMEM_1c3e & 0x80 | 0x7f;
  DAT_EXTMEM_1c46 = DAT_EXTMEM_1c46 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5f2c callers: a3ff d302 

void FUN_CODE_5f2c(byte *param_1)

{
  *param_1 = *param_1 & 0x80 | 0x7f;
  return;
}


// @@ dev_b2 5f33 callers: afca 

void FUN_CODE_5f33(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 5f37 callers: a92a ebdb bbdb 930d 

void FUN_CODE_5f37(void)

{
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 5f3b callers: bbdb 930d 

void FUN_CODE_5f3b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17b1 = param_1;
  DAT_EXTMEM_17c1 = param_1;
  DAT_EXTMEM_17d1 = param_1;
  return;
}


// @@ dev_b2 5f49 callers: d302 a92a c87a 

void FUN_CODE_5f49(byte param_1)

{
  DAT_EXTMEM_da52 =
       DAT_EXTMEM_da52 & 0xf3 | (param_1 & 1) * '\x04' | ((DAT_EXTMEM_0b06 & 0x10) >> 4) << 3;
  return;
}


// @@ dev_b2 5f7b callers: dc8b 

undefined1 FUN_CODE_5f7b(void)

{
  return *(undefined1 *)
          (CONCAT11(-0x26 - (((0xa6U < (byte)(DAT_EXTMEM_d88e * '\x02')) << 7) >> 7),
                    DAT_EXTMEM_d88e * '\x02' + 0x59) + 1);
}


// @@ dev_b2 5f7f callers: c0d9 

undefined1 FUN_CODE_5f7f(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(-0x26 - (((0xa6U < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' + 0x59
                   ) + 1);
}


// @@ dev_b2 5f88 callers: c0d9 

undefined1 FUN_CODE_5f88(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b2 5f8f callers: a3ff d302 

void FUN_CODE_5f8f(void)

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


// @@ dev_b2 5fbe callers: a3ff d302 a92a 

void FUN_CODE_5fbe(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x60;
  return;
}


// @@ dev_b2 5fc2 callers: a92a 

void FUN_CODE_5fc2(byte *param_1)

{
  *param_1 = *param_1 & 3 | 0x60;
  return;
}


// @@ dev_b2 5fc9 callers: afca 930d 

byte FUN_CODE_5fc9(void)

{
  DAT_EXTMEM_1a03 = 0x55;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xf | 0xf0;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x88 | 0x22;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xee;
  DAT_EXTMEM_1a14 = 0xcc;
  DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5fec callers: a92a 

byte FUN_CODE_5fec(void)

{
  DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5ff2 callers: d302 afca a10c 930d 

byte FUN_CODE_5ff2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5ff3 callers: a92a 

byte FUN_CODE_5ff3(void)

{
  return DAT_EXTMEM_1a25 & 0xfc;
}


// @@ dev_b2 5ffa callers: ce0c 

void FUN_CODE_5ffa(byte param_1,char param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_4 - ((CARRY1(DAT_EXTMEM_d881,param_1) << 7) >> 7);
  bVar2 = param_3 - ((CARRY1(DAT_EXTMEM_d880,bVar1) << 7) >> 7);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,2,DAT_EXTMEM_d87e + (param_2 - ((CARRY1(DAT_EXTMEM_d87f,bVar2) << 7) >> 7)),
                DAT_EXTMEM_d87f + bVar2,DAT_EXTMEM_d880 + bVar1,DAT_EXTMEM_d881 + param_1);
}


// @@ dev_b2 6019 callers: ce0c 

void thunk_FUN_CODE_1657(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 601c callers: 9702 

void FUN_CODE_601c(void)

{
  return;
}


// @@ dev_b2 6023 callers: c26a c57b bbdb 

byte FUN_CODE_6023(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xc0 | 0x23;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  return DAT_EXTMEM_da57 & 0x30;
}


// @@ dev_b2 6032 callers: d302 71e3 

byte FUN_CODE_6032(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_da57 & 0x30;
}


// @@ dev_b2 6033 callers: eec6 71e3 eb08 

byte FUN_CODE_6033(void)

{
  return DAT_EXTMEM_da57 & 0x30;
}


// @@ dev_b2 603a callers: e219 f3b6 f370 ab6d e2b2 c3f4 

void FUN_CODE_603a(void)

{
  EX0 = 0;
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd;
  EX0 = 1;
  return;
}


// @@ dev_b2 603f callers: e9ab 

void FUN_CODE_603f(byte *param_1)

{
  *param_1 = *param_1 & 0xfd;
  EX0 = 1;
  return;
}


// @@ dev_b2 6046 callers: f3b6 ab6d efc9 e8b1 

undefined1 FUN_CODE_6046(void)

{
  DAT_EXTMEM_d89e = 7;
  return 0;
}


// @@ dev_b2 604b callers: e9ab 

undefined1 FUN_CODE_604b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b2 6052 callers: a3ff d302 afca 930d 

void FUN_CODE_6052(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xdf | 0x20;
  return;
}


// @@ dev_b2 6055 callers: f595 b9ff d302 a92a e726 c87a ee13 9702 71e3 

void FUN_CODE_6055(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  return;
}


// @@ dev_b2 605c callers: d302 a10c 

byte FUN_CODE_605c(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf | 0x50;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0x3f | 0xc0;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x8f | 0x20;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xef;
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b2 6074 callers: d302 a10c 

byte FUN_CODE_6074(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xef;
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b2 607c callers: d302 a92a a10c 

byte FUN_CODE_607c(void)

{
  return DAT_EXTMEM_1a14 & 0xf;
}


// @@ dev_b2 6083 callers: a92a ebdb 

void FUN_CODE_6083(undefined1 param_1)

{
  DAT_EXTMEM_17a2 = param_1;
  DAT_EXTMEM_17b2 = param_1;
  DAT_EXTMEM_17c2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  return;
}


// @@ dev_b2 6086 callers: afca 

void FUN_CODE_6086(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17b2 = param_1;
  DAT_EXTMEM_17c2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  return;
}


// @@ dev_b2 6092 callers: d302 a92a edb8 

void FUN_CODE_6092(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a3 = 0xd0;
  DAT_EXTMEM_17b3 = 0xd0;
  return;
}


// @@ dev_b2 609e callers: 6999 9702 

void FUN_CODE_609e(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


// @@ dev_b2 609f callers: 71e3 

void FUN_CODE_609f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  return;
}


// @@ dev_b2 60a1 callers: 6999 

void FUN_CODE_60a1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b2 60a2 callers: c0d9 d76f 

void FUN_CODE_60a2(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b2 60a3 callers: 6999 

void FUN_CODE_60a3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  return;
}


// @@ dev_b2 60aa callers: a3ff 930d 

void FUN_CODE_60aa(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17aa = DAT_EXTMEM_17aa & 0xfe;
  return;
}


// @@ dev_b2 60ae callers: e219 a3ff a10c e2b2 930d 

void FUN_CODE_60ae(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  *param_1 = *param_1 & 0xfe;
  return;
}


// @@ dev_b2 60b9 callers: d302 afca a10c 930d 

void FUN_CODE_60b9(void)

{
  DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xbb | 0x44;
  return;
}


// @@ dev_b2 60c2 callers: c87a 

void FUN_CODE_60c2(byte *param_1)

{
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b2 60c9 callers: a3ff a10c 930d 

void FUN_CODE_60c9(void)

{
  DAT_EXTMEM_da59 = DAT_EXTMEM_0b53;
  DAT_EXTMEM_da5a = DAT_EXTMEM_0b54;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 60d6 callers: c0d9 

void FUN_CODE_60d6(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 60db callers: b9ff c0d9 

void FUN_CODE_60db(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0x7f;
  return;
}


// @@ dev_b2 60e3 callers: ec41 

byte FUN_CODE_60e3(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 60e8 callers: a3ff ccb9 d76f a10c 930d 

byte FUN_CODE_60e8(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 60ef callers: ce0c 

undefined1 FUN_CODE_60ef(void)

{
  return 0;
}


// @@ dev_b2 60f2 callers: 

undefined1 FUN_CODE_60f2(void)

{
  return 0;
}


// @@ dev_b2 60fd callers: c0d9 

char FUN_CODE_60fd(char param_1)

{
  return -0x26 - (((0xc4U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b2 610f callers: c0d9 

char FUN_CODE_610f(char param_1)

{
  return -0x26 - (((0xc4U < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b2 6119 callers: ebdb afca 

void FUN_CODE_6119(undefined1 param_1)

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


// @@ dev_b2 6141 callers: d302 ed00 

void FUN_CODE_6141(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17c6 = param_1;
  return;
}


// @@ dev_b2 614a callers: c26a c57b bbdb 

byte FUN_CODE_614a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a20 = DAT_EXTMEM_1a20 & 0xf0;
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 614e callers: bbdb 

byte FUN_CODE_614e(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 6151 callers: c26a c57b 

byte FUN_CODE_6151(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 6152 callers: d302 c26a c57b bbdb 71e3 

byte FUN_CODE_6152(void)

{
  return DAT_EXTMEM_da57 & 0xc0;
}


// @@ dev_b2 6159 callers: a3ff d302 

byte FUN_CODE_6159(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xcf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 5;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xfe;
  DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf0 | 8;
  return DAT_EXTMEM_1a23 & 0x3f | 0x40;
}


// @@ dev_b2 617d callers: afca 930d 

byte FUN_CODE_617d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1a23 & 0x3f | 0x40;
}


// @@ dev_b2 6187 callers: e17c 

byte FUN_CODE_6187(void)

{
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b2 618e callers: e17c 

byte FUN_CODE_618e(void)

{
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b2 6196 callers: a3ff a10c 930d 

byte FUN_CODE_6196(void)

{
  return DAT_EXTMEM_17f2 & 0x3f;
}


// @@ dev_b2 619d callers: 

void FUN_CODE_619d(void)

{
  FUN_CODE_170c(DAT_EXTMEM_d881,DAT_EXTMEM_d87e,0);
  return;
}


// @@ dev_b2 619f callers: 

void FUN_CODE_619f(void)

{
  FUN_CODE_170c(DAT_EXTMEM_d881,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b2 61ac callers: d302 a10c 

byte FUN_CODE_61ac(void)

{
  DAT_EXTMEM_1a03 = DAT_EXTMEM_1a03 & 0xf;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0x3f;
  return DAT_EXTMEM_1a10 & 0x8f | 0x50;
}


// @@ dev_b2 61c1 callers: afca 930d 

void FUN_CODE_61c1(void)

{
  DAT_EXTMEM_1c4c = 0;
  DAT_EXTMEM_1c4d = 0xf;
  DAT_EXTMEM_1a2c = DAT_EXTMEM_1a2c & 0xe3 | 0x14;
  DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xe3 | 0x14;
  return;
}


// @@ dev_b2 61d2 callers: d302 a10c 

void FUN_CODE_61d2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xe3 | 0x14;
  return;
}


// @@ dev_b2 61d6 callers: a3ff d302 

void FUN_CODE_61d6(byte *param_1)

{
  *param_1 = *param_1 & 0xe3 | 0x14;
  return;
}


// @@ dev_b2 61dd callers: ab6d edb8 71e3 ed00 

undefined1 FUN_CODE_61dd(void)

{
  DAT_EXTMEM_d89e = 0x80;
  return 0;
}


// @@ dev_b2 61df callers: 71e3 

undefined1 FUN_CODE_61df(undefined1 param_1)

{
  DAT_EXTMEM_d89e = param_1;
  return 0;
}


// @@ dev_b2 61e2 callers: 71e3 

undefined1 FUN_CODE_61e2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}


// @@ dev_b2 61ea callers: cf56 71e3 

void FUN_CODE_61ea(void)

{
  DAT_EXTMEM_d88d = 0x7f;
  DAT_EXTMEM_d88e = 0x80;
  return;
}


// @@ dev_b2 61f4 callers: d302 edb8 

void FUN_CODE_61f4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  return;
}


// @@ dev_b2 61f7 callers: a92a 

void FUN_CODE_61f7(void)

{
  DAT_EXTMEM_17aa = 0;
  DAT_EXTMEM_17ba = 0;
  return;
}


// @@ dev_b2 6209 callers: ccb9 f370 e17c ab6d e8b1 f687 d76f 

undefined1 FUN_CODE_6209(void)

{
  return 0;
}


// @@ dev_b2 6210 callers: a3ff d302 c57b afca bbdb 930d 

byte FUN_CODE_6210(void)

{
  return DAT_EXTMEM_1c47 & 0x80 ^ 0x80;
}


// @@ dev_b2 6219 callers: a3ff d302 c57b afca bbdb 930d 

byte FUN_CODE_6219(void)

{
  return DAT_EXTMEM_1c48 & 0x80 ^ 0x80;
}


// @@ dev_b2 6222 callers: d302 c26a afca bbdb a10c 930d 

byte FUN_CODE_6222(void)

{
  return DAT_EXTMEM_1c49 & 0x80 ^ 0x80;
}


// @@ dev_b2 622b callers: d302 c26a afca bbdb a10c 930d 

byte FUN_CODE_622b(void)

{
  return DAT_EXTMEM_1c4a & 0x80 ^ 0x80;
}


// @@ dev_b2 6234 callers: d76f 

undefined1 FUN_CODE_6234(void)

{
  DAT_EXTMEM_d885 = 0x7f;
  DAT_EXTMEM_d886 = 0xff;
  DAT_EXTMEM_d887 = 0x7f;
  return 0xff;
}


// @@ dev_b2 6237 callers: d76f 

undefined1 FUN_CODE_6237(undefined1 *param_1)

{
  *param_1 = 0x7f;
  param_1[1] = 0xff;
  param_1[2] = 0x7f;
  return 0xff;
}


// @@ dev_b2 623f callers: d76f 

undefined1 FUN_CODE_623f(undefined1 *param_1)

{
  *param_1 = 0x7f;
  return 0xff;
}


// @@ dev_b2 6246 callers: d76f 

byte FUN_CODE_6246(undefined1 param_1,undefined1 param_2)

{
  byte in_PSW;
  
  DAT_EXTMEM_d885 = param_1;
  DAT_EXTMEM_d886 = param_2;
  return (DAT_EXTMEM_da51 >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_da51 << 7;
}


// @@ dev_b2 624e callers: a3ff ccb9 a10c 930d 71e3 

byte FUN_CODE_624e(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_da51 >> 1 | in_PSW & 0x80) >> 1 | DAT_EXTMEM_da51 << 7;
}


// @@ dev_b2 6255 callers: a10c 

void FUN_CODE_6255(undefined1 param_1)

{
  DAT_EXTMEM_1c5e = param_1;
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf3;
  return;
}


// @@ dev_b2 6258 callers: a10c 

void FUN_CODE_6258(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf3;
  return;
}


// @@ dev_b2 6259 callers: d302 

void FUN_CODE_6259(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf3;
  return;
}


// @@ dev_b2 6264 callers: 9702 

void FUN_CODE_6264(short param_1)

{
  FUN_CODE_1744(8,0,0,0,*(undefined1 *)(param_1 + 1));
  return;
}


// @@ dev_b2 6265 callers: 9702 

void FUN_CODE_6265(undefined1 *param_1)

{
  FUN_CODE_1744(8,0,0,0,*param_1);
  return;
}


// @@ dev_b2 6267 callers: 

void FUN_CODE_6267(undefined1 *param_1)

{
  FUN_CODE_1744(0,0,0,*param_1);
  return;
}


// @@ dev_b2 6270 callers: d302 a92a c87a 

byte FUN_CODE_6270(byte param_1)

{
  DAT_EXTMEM_da52 = DAT_EXTMEM_da52 & 0xfd | (param_1 & 1) * '\x02';
  return DAT_EXTMEM_0b06 & 0x20;
}


// @@ dev_b2 6288 callers: 930d 

void FUN_CODE_6288(void)

{
  DAT_EXTMEM_1c68 = 0xf4;
  DAT_EXTMEM_1c69 = 0xf4;
  DAT_EXTMEM_1c6a = 0xf4;
  DAT_EXTMEM_1c6b = 0xf4;
  return;
}


// @@ dev_b2 628a callers: 930d 

void FUN_CODE_628a(undefined1 param_1)

{
  DAT_EXTMEM_1c68 = param_1;
  DAT_EXTMEM_1c69 = param_1;
  DAT_EXTMEM_1c6a = param_1;
  DAT_EXTMEM_1c6b = param_1;
  return;
}


// @@ dev_b2 6291 callers: a3ff a10c 

void FUN_CODE_6291(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 6298 callers: 

void FUN_CODE_6298(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 629c callers: 

void FUN_CODE_629c(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 629e callers: b9ff 

void FUN_CODE_629e(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 62a5 callers: d302 a92a c87a 

void FUN_CODE_62a5(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x80;
  *param_1 = *param_1 & 0xcf | 0x30;
  *param_1 = *param_1 & 0xf3 | 4;
  *param_1 = *param_1 & 0xfc;
  return;
}


// @@ dev_b2 62bc callers: afca bbdb 

byte FUN_CODE_62bc(void)

{
  DAT_EXTMEM_1c4d = DAT_EXTMEM_1c4d & 0xf | 0xf0;
  return DAT_EXTMEM_0b01 & 0xbf;
}


// @@ dev_b2 62c4 callers: d302 c26a c57b 

byte FUN_CODE_62c4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0b01 & 0xbf;
}


// @@ dev_b2 62c5 callers: 71e3 eb08 

byte FUN_CODE_62c5(void)

{
  return DAT_EXTMEM_0b01 & 0xbf;
}


// @@ dev_b2 62cc callers: d302 a92a c87a 

byte FUN_CODE_62cc(byte param_1)

{
  DAT_EXTMEM_da52 = DAT_EXTMEM_da52 & 0xfe | param_1 & 1;
  return DAT_EXTMEM_0b06 & 0x40;
}


// @@ dev_b2 62e2 callers: a3ff d302 a92a afca a10c 930d 

byte FUN_CODE_62e2(void)

{
  return DAT_EXTMEM_0b01 & 0xe7;
}


// @@ dev_b2 62e9 callers: d302 c26a a10c 

byte FUN_CODE_62e9(void)

{
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0x33 | 0xc;
  return DAT_EXTMEM_1c4e & 0xf3;
}


// @@ dev_b2 62ff callers: a3ff d302 c57b 

byte FUN_CODE_62ff(void)

{
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xcc | 3;
  return DAT_EXTMEM_1c4e & 0xfc;
}


// @@ dev_b2 6315 callers: 

void FUN_CODE_6315(undefined1 *param_1)

{
  FUN_CODE_15cc(BANK0_R7,0,0,*param_1,param_1[1]);
  return;
}


// @@ dev_b2 6317 callers: 9702 

void FUN_CODE_6317(undefined1 *param_1)

{
  FUN_CODE_15cc(0,0,*param_1,param_1[1]);
  return;
}


// @@ dev_b2 631c callers: b9ff 

void FUN_CODE_631c(void)

{
  FUN_CODE_15cc(0,0);
  return;
}


// @@ dev_b2 6322 callers: a3ff c26a c57b bbdb a10c 930d 

void FUN_CODE_6322(void)

{
  DAT_EXTMEM_17f8 = DAT_EXTMEM_17f8 & 0xef;
  return;
}


// @@ dev_b2 632d callers: a3ff b9ff c0d9 a10c 930d 

byte FUN_CODE_632d(void)

{
  return DAT_EXTMEM_0b50 & 0x40 ^ 0x40;
}


// @@ dev_b2 6336 callers: a3ff 

undefined1 FUN_CODE_6336(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xfc;
  return 0x31;
}


// @@ dev_b2 633a callers: d302 

undefined1 FUN_CODE_633a(void)

{
  DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xfc;
  return 0x31;
}


// @@ dev_b2 6340 callers: afca 

undefined1 FUN_CODE_6340(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0x31;
}


// @@ dev_b2 6347 callers: a3ff d302 c57b 

void FUN_CODE_6347(void)

{
  DAT_EXTMEM_1c59 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c5a = DAT_EXTMEM_1c76;
  return;
}


// @@ dev_b2 635b callers: ccb9 

byte FUN_CODE_635b(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 6363 callers: d302 

void FUN_CODE_6363(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 6364 callers: a92a c26a a10c ed00 

void FUN_CODE_6364(void)

{
  DAT_EXTMEM_17c1 = 0;
  DAT_EXTMEM_17d1 = 0;
  return;
}


// @@ dev_b2 636e callers: d302 

void FUN_CODE_636e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  return;
}


// @@ dev_b2 636f callers: a3ff a92a edb8 c57b 

void FUN_CODE_636f(void)

{
  DAT_EXTMEM_17a1 = 0;
  DAT_EXTMEM_17b1 = 0;
  return;
}


// @@ dev_b2 6379 callers: d302 a92a c87a 

byte FUN_CODE_6379(void)

{
  return DAT_EXTMEM_dcb2 ^ 1;
}


// @@ dev_b2 6383 callers: a3ff bbdb a10c 930d 

void FUN_CODE_6383(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_da5f = param_2;
  DAT_EXTMEM_da60 = param_1;
  return;
}


// @@ dev_b2 638c callers: a3ff 930d 

byte FUN_CODE_638c(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 0x40;
  return DAT_EXTMEM_17f1 & 0x1f;
}


// @@ dev_b2 638e callers: a3ff a10c 930d 

byte FUN_CODE_638e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_17f1 & 0x1f;
}


// @@ dev_b2 6396 callers: a92a ed00 

void FUN_CODE_6396(undefined1 param_1)

{
  DAT_EXTMEM_17c2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17c3 = 0xd0;
  DAT_EXTMEM_17d3 = 0xd0;
  return;
}


// @@ dev_b2 6399 callers: d302 

void FUN_CODE_6399(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17d2 = param_1;
  DAT_EXTMEM_17c3 = 0xd0;
  DAT_EXTMEM_17d3 = 0xd0;
  return;
}


// @@ dev_b2 63a9 callers: 9702 

byte FUN_CODE_63a9(byte param_1,byte param_2)

{
  return param_1 | param_2;
}


// @@ dev_b2 63b5 callers: 

undefined1 FUN_CODE_63b5(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b2 63c2 callers: e219 f9d7 f0c6 e467 f328 

byte FUN_CODE_63c2(void)

{
  return DAT_EXTMEM_0b1a & 2 ^ 2;
}


// @@ dev_b2 63cb callers: 

void FUN_CODE_63cb(void)

{
  FUN_CODE_15cc();
  FUN_CODE_15cc(0,0,0,10);
  return;
}


// @@ dev_b2 63d0 callers: 9702 

void FUN_CODE_63d0(void)

{
  FUN_CODE_15cc(0,0,0);
  return;
}


// @@ dev_b2 63d1 callers: b9ff 

void FUN_CODE_63d1(undefined1 param_1)

{
  FUN_CODE_15cc(param_1,param_1,param_1);
  return;
}


// @@ dev_b2 63d7 callers: 

void FUN_CODE_63d7(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
}


// @@ dev_b2 63de callers: 

void FUN_CODE_63de(byte *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5);
}


// @@ dev_b2 63ec callers: afca 930d 

undefined1 FUN_CODE_63ec(void)

{
  DAT_EXTMEM_1a03 = 0;
  DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xf;
  DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x88 | 0x55;
  DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xee;
  return 0x88;
}


// @@ dev_b2 640c callers: b9ff 

undefined1 FUN_CODE_640c(void)

{
  return 0;
}


// @@ dev_b2 6414 callers: 

void thunk_FUN_CODE_1657(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 6421 callers: 

char FUN_CODE_6421(void)

{
  char in_PSW;
  
  return DAT_INTMEM_2f -
         (DAT_INTMEM_31 - (((DAT_INTMEM_30 < (byte)(DAT_INTMEM_32 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b2 642a callers: 

void thunk_FUN_CODE_1657(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 642d callers: 

void FUN_CODE_642d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,2);
}


// @@ dev_b2 642f callers: 

void FUN_CODE_642f(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0);
}


// @@ dev_b2 6436 callers: 

char FUN_CODE_6436(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  return param_5 - (param_1 -
                   (((param_6 <
                     (byte)(param_2 -
                           (((param_7 < (byte)(param_3 - (((param_8 < param_4) << 7) >> 7))) << 7)
                           >> 7))) << 7) >> 7));
}


// @@ dev_b2 6438 callers: 

char FUN_CODE_6438(byte param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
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


// @@ dev_b2 6444 callers: afca 930d 

void FUN_CODE_6444(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  DAT_EXTMEM_1c5d = 0xdd;
  DAT_EXTMEM_1c5e = 0xdd;
  return;
}


// @@ dev_b2 644a callers: 930d 

void FUN_CODE_644a(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  return;
}


// @@ dev_b2 6451 callers: a3ff d302 c57b afca bbdb 930d 

byte FUN_CODE_6451(void)

{
  return DAT_EXTMEM_1a22 & 1;
}


// @@ dev_b2 6458 callers: a3ff d302 c57b afca bbdb 930d 

byte FUN_CODE_6458(void)

{
  return DAT_EXTMEM_1a22 & 2;
}


// @@ dev_b2 645f callers: d302 c26a afca bbdb a10c 930d 

byte FUN_CODE_645f(void)

{
  return DAT_EXTMEM_1a22 & 4;
}


// @@ dev_b2 6466 callers: d302 c26a afca bbdb a10c 930d 

byte FUN_CODE_6466(void)

{
  return DAT_EXTMEM_1a22 & 8;
}


// @@ dev_b2 646d callers: ce0c 

void FUN_CODE_646d(byte param_1)

{
  DAT_EXTMEM_b545 = DAT_EXTMEM_b545 & 0xf0 | param_1;
  return;
}


// @@ dev_b2 6470 callers: 

void FUN_CODE_6470(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & 0xf0 | param_1;
  return;
}


// @@ dev_b2 6471 callers: 

void FUN_CODE_6471(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2;
  return;
}


// @@ dev_b2 6478 callers: a3ff a10c 930d 

void FUN_CODE_6478(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xc0 | 0x23;
  DAT_EXTMEM_0b52 = DAT_EXTMEM_0b52 & 0xbf;
  return;
}


// @@ dev_b2 6489 callers: d302 a10c 

void FUN_CODE_6489(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 3;
  DAT_EXTMEM_1c53 = 0x50;
  DAT_EXTMEM_1c54 = 0x50;
  return;
}


// @@ dev_b2 648b callers: d302 a10c 

void FUN_CODE_648b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c53 = 0x50;
  DAT_EXTMEM_1c54 = 0x50;
  return;
}


// @@ dev_b2 648e callers: a10c 

void FUN_CODE_648e(undefined1 param_1)

{
  DAT_EXTMEM_1c53 = param_1;
  DAT_EXTMEM_1c54 = param_1;
  return;
}


// @@ dev_b2 6495 callers: bf43 a3ff d302 afca 930d 

void FUN_CODE_6495(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b2 649c callers: 71e3 eb08 

byte FUN_CODE_649c(void)

{
  return DAT_EXTMEM_0b08 & 0xe7;
}


// @@ dev_b2 64a3 callers: 71e3 

undefined1 FUN_CODE_64a3(void)

{
  return DAT_EXTMEM_0b0c;
}


// @@ dev_b2 64a6 callers: dc8b 9702 

undefined1 FUN_CODE_64a6(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b2 64ad callers: c57b bbdb 

void FUN_CODE_64ad(void)

{
  DAT_EXTMEM_da59 = 0x27;
  DAT_EXTMEM_da5a = 0x10;
  return;
}


// @@ dev_b2 64b0 callers: a3ff c26a a10c 930d 

void FUN_CODE_64b0(undefined1 *param_1)

{
  *param_1 = 0x27;
  param_1[1] = 0x10;
  return;
}


// @@ dev_b2 64b8 callers: f47c d302 afca a10c 930d 

void FUN_CODE_64b8(byte *param_1)

{
  *param_1 = *param_1 & 0xf7 | 8;
  return;
}


// @@ dev_b2 64bf callers: d302 c26a a10c 

void FUN_CODE_64bf(void)

{
  DAT_EXTMEM_1c5e = 0xff;
  return;
}


// @@ dev_b2 64c2 callers: a3ff d302 c57b 

void FUN_CODE_64c2(undefined1 *param_1)

{
  *param_1 = 0xff;
  return;
}


// @@ dev_b2 64c9 callers: d302 edb8 

void FUN_CODE_64c9(undefined1 param_1)

{
  DAT_EXTMEM_17a4 = param_1;
  DAT_EXTMEM_17b4 = param_1;
  DAT_EXTMEM_17a5 = 0;
  DAT_EXTMEM_17b5 = 0;
  DAT_EXTMEM_17a6 = 0;
  return;
}


// @@ dev_b2 64e2 callers: 71e3 

byte FUN_CODE_64e2(void)

{
  return (DAT_EXTMEM_1d51 & 0x30) >> 4;
}


// @@ dev_b2 64ed callers: afca 930d 

void FUN_CODE_64ed(void)

{
  DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xcc | 0x33;
  DAT_EXTMEM_1a22 = 0;
  return;
}


// @@ dev_b2 64fb callers: a92a 

void FUN_CODE_64fb(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a22 = 0;
  return;
}


// @@ dev_b2 6502 callers: a92a 930d 

byte FUN_CODE_6502(byte *param_1)

{
  *param_1 = *param_1 & 0xf | 0xf0;
  *param_1 = *param_1 & 0xf0 | 1;
  *param_1 = *param_1 & 0xf0 | 3;
  return *param_1 & 0xf0 | 7;
}


// @@ dev_b2 651a callers: a92a afca 930d 

void FUN_CODE_651a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x28;
  return;
}


// @@ dev_b2 651e callers: bf43 a92a 

void FUN_CODE_651e(byte *param_1)

{
  *param_1 = *param_1 & 3 | 0x28;
  return;
}


// @@ dev_b2 6525 callers: a3ff c26a c57b bbdb a10c 930d 

void FUN_CODE_6525(undefined1 *param_1)

{
  *param_1 = 0x13;
  param_1[1] = 0x88;
  return;
}


// @@ dev_b2 652d callers: a3ff c26a c57b bbdb a10c 930d 

void FUN_CODE_652d(undefined1 *param_1)

{
  *param_1 = 0xb;
  param_1[1] = 0xb8;
  return;
}


// @@ dev_b2 6535 callers: d302 c26a a10c 

byte FUN_CODE_6535(void)

{
  DAT_EXTMEM_1c4c = DAT_EXTMEM_1c4c & 0x33;
  return DAT_EXTMEM_1c4d & 0x33 | 0xc;
}


// @@ dev_b2 6543 callers: a3ff d302 c57b 

byte FUN_CODE_6543(void)

{
  DAT_EXTMEM_1c4c = DAT_EXTMEM_1c4c & 0xcc;
  return DAT_EXTMEM_1c4d & 0xcc | 3;
}


// @@ dev_b2 6551 callers: a3ff d302 

void FUN_CODE_6551(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf8 | 5;
  DAT_EXTMEM_1c51 = 0x70;
  DAT_EXTMEM_1c52 = 0x70;
  return;
}


// @@ dev_b2 6555 callers: afca 

void FUN_CODE_6555(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 5;
  DAT_EXTMEM_1c51 = 0x70;
  DAT_EXTMEM_1c52 = 0x70;
  return;
}


// @@ dev_b2 6561 callers: b9ff 

undefined1 FUN_CODE_6561(void)

{
  return 0;
}


// @@ dev_b2 6569 callers: b9ff 

void FUN_CODE_6569(void)

{
  return;
}


// @@ dev_b2 6572 callers: 

char FUN_CODE_6572(void)

{
  return DAT_INTMEM_2e - DAT_INTMEM_2c;
}


// @@ dev_b2 6580 callers: e726 

undefined1 FUN_CODE_6580(void)

{
  DAT_EXTMEM_1a00 = DAT_EXTMEM_1a00 & 0xf | 0xf0;
  DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xef;
  return DAT_EXTMEM_d884;
}


// @@ dev_b2 6598 callers: 

undefined1 FUN_CODE_6598(void)

{
  return 0;
}


// @@ dev_b2 659b callers: 

undefined1 FUN_CODE_659b(void)

{
  return 0;
}


// @@ dev_b2 65a2 callers: afca bbdb 930d 

void FUN_CODE_65a2(void)

{
  DAT_EXTMEM_1c50 = 0xf;
  return;
}


// @@ dev_b2 65af callers: d302 c26a a10c 

void FUN_CODE_65af(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf3;
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xf3;
  return;
}


// @@ dev_b2 65bc callers: a3ff d302 c57b 

void FUN_CODE_65bc(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc;
  DAT_EXTMEM_1c50 = DAT_EXTMEM_1c50 & 0xfc;
  return;
}


// @@ dev_b2 65c9 callers: b9ff 9702 

void FUN_CODE_65c9(void)

{
  _1_2 = 1;
  return;
}


// @@ dev_b2 65e3 callers: eb08 

void FUN_CODE_65e3(void)

{
  DAT_EXTMEM_0b12 = DAT_EXTMEM_0b12 & 0x3f | 0x40;
  return;
}


// @@ dev_b2 65e6 callers: ab6d dd4c eb08 

void FUN_CODE_65e6(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x40;
  return;
}


// @@ dev_b2 65ed callers: 71e3 

void FUN_CODE_65ed(void)

{
  DAT_EXTMEM_d8c4 = DAT_EXTMEM_d881;
  return;
}


// @@ dev_b2 65f7 callers: e219 e2b2 

void FUN_CODE_65f7(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 65fc callers: f0c6 e467 f328 

void FUN_CODE_65fc(void)

{
  return;
}


// @@ dev_b2 6603 callers: e219 e2b2 

void FUN_CODE_6603(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 6608 callers: f0c6 e467 f328 

void FUN_CODE_6608(void)

{
  return;
}


// @@ dev_b2 660f callers: 71e3 

void FUN_CODE_660f(void)

{
  DAT_EXTMEM_1d51 = DAT_EXTMEM_da57 & 0xf8;
  return;
}


// @@ dev_b2 6613 callers: 71e3 

void FUN_CODE_6613(byte param_1)

{
  DAT_EXTMEM_1d51 = param_1 & 0xf8;
  return;
}


// @@ dev_b2 661a callers: a92a c57b 

byte FUN_CODE_661a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1c26 & 0xfc;
}


// @@ dev_b2 661b callers: a3ff d302 c57b 

byte FUN_CODE_661b(void)

{
  return DAT_EXTMEM_1c26 & 0xfc;
}


// @@ dev_b2 6622 callers: 

void FUN_CODE_6622(void)

{
  return;
}


// @@ dev_b2 662e callers: d302 a92a c87a 

byte FUN_CODE_662e(byte *param_1)

{
  *param_1 = *param_1 & 0x3f;
  return *param_1 & 0xcf | 0x10;
}


// @@ dev_b2 6631 callers: 

byte FUN_CODE_6631(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  return *param_2 & 0xcf | 0x10;
}


// @@ dev_b2 6638 callers: c0d9 

char FUN_CODE_6638(char *param_1)

{
  DAT_EXTMEM_d88d = *param_1;
  return *param_1 + '\x04';
}


// @@ dev_b2 6641 callers: c0d9 dc8b 

void FUN_CODE_6641(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 6648 callers: b9ff 

undefined1 FUN_CODE_6648(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b2 664f callers: b9ff 

undefined1 FUN_CODE_664f(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b2 6656 callers: 

byte FUN_CODE_6656(void)

{
  DAT_INTMEM_2f = DAT_EXTMEM_b60e & 0x7f;
  DAT_INTMEM_30 = DAT_EXTMEM_b60f;
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b2 6669 callers: 

char FUN_CODE_6669(char param_1,byte param_2,byte param_3)

{
  char in_PSW;
  
  return param_1 + (-1 - ((CARRY1(param_2,0xff - ((CARRY1(param_3,0xff - (in_PSW >> 7)) << 7) >> 7))
                          << 7) >> 7));
}


// @@ dev_b2 666e callers: 

char FUN_CODE_666e(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_1 + (-1 - ((CARRY1(param_2,0xff - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b2 6677 callers: d302 a92a c87a 

byte FUN_CODE_6677(void)

{
  return DAT_EXTMEM_0b06 & 0x80;
}


// @@ dev_b2 6682 callers: afca bbdb 930d 

void FUN_CODE_6682(short param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf0;
  DAT_EXTMEM_1c50 = 0;
  return;
}


// @@ dev_b2 668d callers: afca bbdb 

void FUN_CODE_668d(void)

{
  DAT_EXTMEM_1c5d = 0xff;
  DAT_EXTMEM_1c5e = 0xff;
  return;
}


// @@ dev_b2 668f callers: afca 

void FUN_CODE_668f(undefined1 param_1)

{
  DAT_EXTMEM_1c5d = param_1;
  DAT_EXTMEM_1c5e = param_1;
  return;
}


// @@ dev_b2 6696 callers: d302 

undefined1 FUN_CODE_6696(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_1c5e = param_1;
  return param_2;
}


// @@ dev_b2 669f callers: d302 

undefined1 FUN_CODE_669f(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_1c5d = param_1;
  return param_2;
}


// @@ dev_b2 66a8 callers: d302 ed00 

void FUN_CODE_66a8(undefined1 param_1)

{
  DAT_EXTMEM_17c4 = param_1;
  DAT_EXTMEM_17d4 = param_1;
  DAT_EXTMEM_17c5 = 0;
  return;
}


// @@ dev_b2 66b9 callers: 

char FUN_CODE_66b9(char param_1,byte param_2)

{
  return (param_1 - (DAT_INTMEM_31 - (((param_2 < DAT_INTMEM_32) << 7) >> 7))) +
         (((param_2 - DAT_INTMEM_32 < 8) << 7) >> 7);
}


// @@ dev_b2 66ca callers: c57b bbdb 

void FUN_CODE_66ca(void)

{
  DAT_EXTMEM_1c51 = DAT_EXTMEM_1c75;
  DAT_EXTMEM_1c52 = DAT_EXTMEM_1c76;
  return;
}


// @@ dev_b2 66db callers: c26a bbdb 

void FUN_CODE_66db(void)

{
  DAT_EXTMEM_1c53 = DAT_EXTMEM_1c77;
  DAT_EXTMEM_1c54 = DAT_EXTMEM_1c78;
  return;
}


// @@ dev_b2 66ec callers: bf43 dd4c f687 a10c eb08 

void FUN_CODE_66ec(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  return;
}


// @@ dev_b2 66f3 callers: bf43 

void FUN_CODE_66f3(byte *param_1)

{
  *param_1 = *param_1 & 0x8f | 0x60;
  return;
}


// @@ dev_b2 66fa callers: bf43 d302 a92a c87a 

void FUN_CODE_66fa(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 2;
  return;
}


// @@ dev_b2 6701 callers: ebdb edb8 c87a 71e3 ed00 

undefined1 FUN_CODE_6701(void)

{
  return 0;
}


// @@ dev_b2 6708 callers: a3ff d302 a10c 930d 

byte FUN_CODE_6708(void)

{
  return DAT_EXTMEM_1a20 & 0xf0;
}


// @@ dev_b2 670f callers: d76f 930d 71e3 

byte FUN_CODE_670f(void)

{
  byte in_PSW;
  
  return ((DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4) >> 1 | in_PSW & 0x80) >> 1 |
         (DAT_EXTMEM_da51 >> 4) << 7;
}


// @@ dev_b2 6717 callers: b9ff c0d9 

undefined1 FUN_CODE_6717(void)

{
  return DAT_EXTMEM_0b54;
}


// @@ dev_b2 671f callers: 

void FUN_CODE_671f(void)

{
  FUN_CODE_1937(0,200,DAT_EXTMEM_dbbd,DAT_EXTMEM_dbbe);
  return;
}


// @@ dev_b2 672e callers: b9ff 

void FUN_CODE_672e(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,3,0xe8);
}


// @@ dev_b2 6730 callers: 

void FUN_CODE_6730(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0xe8);
}


// @@ dev_b2 6738 callers: e219 f0c6 e467 f328 e2b2 

void FUN_CODE_6738(void)

{
  return;
}


// @@ dev_b2 673f callers: 71e3 

byte FUN_CODE_673f(void)

{
  return DAT_EXTMEM_0b08 & 0xf8;
}


// @@ dev_b2 6746 callers: c0d9 dc8b 

char FUN_CODE_6746(char param_1,short param_2)

{
  return param_1 - *(char *)(param_2 + 1);
}


// @@ dev_b2 6750 callers: ec41 

byte FUN_CODE_6750(void)

{
  return DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4;
}


// @@ dev_b2 6755 callers: 71e3 

byte FUN_CODE_6755(void)

{
  return DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4;
}


// @@ dev_b2 675c callers: 

char FUN_CODE_675c(byte param_1,char param_2)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = DAT_INTMEM_30 - (in_PSW >> 7);
  return (param_2 - (DAT_INTMEM_2f - (((param_1 < bVar1) << 7) >> 7))) +
         (((param_1 - bVar1 < 9) << 7) >> 7);
}


// @@ dev_b2 676b callers: e9ab e219 e2b2 

void FUN_CODE_676b(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 676c callers: cf56 

void FUN_CODE_676c(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  return;
}


// @@ dev_b2 6773 callers: c87a 

undefined1 FUN_CODE_6773(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b2 677c callers: a3ff a10c 930d 

void FUN_CODE_677c(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_3;
  param_1[1] = param_2;
  param_1[2] = 0;
  return;
}


// @@ dev_b2 6785 callers: d302 c26a a10c 

byte FUN_CODE_6785(void)

{
  return DAT_EXTMEM_1c4d & 0x3f | 0xc0;
}


// @@ dev_b2 678e callers: a3ff d302 c57b 

byte FUN_CODE_678e(void)

{
  return DAT_EXTMEM_1c4d & 0xcf | 0x30;
}


// @@ dev_b2 6797 callers: a92a ebdb afca 

void FUN_CODE_6797(undefined1 param_1)

{
  DAT_EXTMEM_17c3 = param_1;
  DAT_EXTMEM_17d3 = param_1;
  return;
}


// @@ dev_b2 67a0 callers: 9702 

void FUN_CODE_67a0(byte *param_1)

{
  FUN_CODE_1744(0x10,0,0,0,*param_1 & 0x1f);
  return;
}


// @@ dev_b2 67ad callers: ce0c 

void FUN_CODE_67ad(void)

{
  FUN_CODE_15cc(0,1,0xe,0,0,0,0);
  return;
}


// @@ dev_b2 67ba callers: 71e3 

char FUN_CODE_67ba(void)

{
  return DAT_EXTMEM_d87e - ('\x03' - (((DAT_EXTMEM_d87f < 0xe9) << 7) >> 7));
}


// @@ dev_b2 67c8 callers: ce0c 

void FUN_CODE_67c8(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 67d3 callers: bf43 a92a 

void FUN_CODE_67d3(void)

{
  DAT_EXTMEM_17e0 = 0xb2;
  return;
}


// @@ dev_b2 67da callers: bf43 

void FUN_CODE_67da(byte *param_1)

{
  *param_1 = *param_1 & 0x9f | 0x20;
  return;
}


// @@ dev_b2 67e1 callers: bf43 

void FUN_CODE_67e1(byte *param_1)

{
  *param_1 = *param_1 & 0x1f | 0xe0;
  return;
}


// @@ dev_b2 67e8 callers: bbdb 930d 

void FUN_CODE_67e8(undefined1 *param_1)

{
  DAT_EXTMEM_1c5d = *param_1;
  DAT_EXTMEM_1c5e = *param_1;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  return;
}


// @@ dev_b2 67f5 callers: a3ff d302 

undefined1 FUN_CODE_67f5(byte *param_1)

{
  *param_1 = *param_1 & 0xfc;
  return 0x96;
}


// @@ dev_b2 67f8 callers: afca 

undefined1 FUN_CODE_67f8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0x96;
}


// @@ dev_b2 67ff callers: 9702 

void FUN_CODE_67ff(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  return;
}


// @@ dev_b2 6806 callers: 

void FUN_CODE_6806(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(param_1);
}


// @@ dev_b2 6813 callers: 

void FUN_CODE_6813(void)

{
  DAT_INTMEM_2f = DAT_INTMEM_31;
  DAT_INTMEM_30 = DAT_INTMEM_32;
  return;
}


// @@ dev_b2 681a callers: 

void FUN_CODE_681a(char param_1,byte param_2)

{
  DAT_INTMEM_30 = param_2 - 8;
  DAT_INTMEM_2f = param_1 + (-1 - (((7 < param_2) << 7) >> 7));
  DAT_INTMEM_33 = DAT_INTMEM_2f;
  return;
}


// @@ dev_b2 6827 callers: ce0c 

void FUN_CODE_6827(void)

{
  _1_2 = 1;
  return;
}


// @@ dev_b2 6834 callers: 71e3 

byte FUN_CODE_6834(void)

{
  return DAT_EXTMEM_da57 & 0x3f;
}


// @@ dev_b2 683b callers: cf56 71e3 c3f4 

void FUN_CODE_683b(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 6843 callers: cf56 c3f4 

undefined1 FUN_CODE_6843(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  return 0;
}


// @@ dev_b2 684f callers: c0d9 

void FUN_CODE_684f(byte param_1,char param_2,byte param_3,char param_4)

{
  FUN_CODE_1466(0,param_4 - (param_2 - (((param_1 < param_3) << 7) >> 7)),param_1 - param_3);
  return;
}


// @@ dev_b2 685a callers: a92a edb8 

void FUN_CODE_685a(undefined1 param_1)

{
  DAT_EXTMEM_17a2 = param_1;
  return;
}


// @@ dev_b2 6862 callers: ccb9 

byte FUN_CODE_6862(byte param_1)

{
  return param_1 >> 2 & 3 ^ 2;
}


// @@ dev_b2 686a callers: ccb9 

byte FUN_CODE_686a(byte param_1)

{
  return param_1 >> 2 & 3 ^ 3;
}


// @@ dev_b2 6872 callers: b9ff 9702 

void FUN_CODE_6872(void)

{
  DAT_EXTMEM_b558 = DAT_EXTMEM_b558 & 0x7f;
  return;
}


// @@ dev_b2 687a callers: 

void FUN_CODE_687a(void)

{
  FUN_CODE_181d();
  return;
}


// @@ dev_b2 6886 callers: 

void FUN_CODE_6886(void)

{
  return;
}


// @@ dev_b2 6892 callers: 

undefined1 FUN_CODE_6892(void)

{
  return 0;
}


// @@ dev_b2 689a callers: afca 

void FUN_CODE_689a(byte *param_1)

{
  *param_1 = *param_1 & 0xf0;
  return;
}


// @@ dev_b2 68a2 callers: d302 

void FUN_CODE_68a2(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  return;
}


// @@ dev_b2 68aa callers: d302 

void FUN_CODE_68aa(byte *param_1)

{
  *param_1 = *param_1 & 0xfc;
  return;
}


// @@ dev_b2 68b2 callers: ebdb edb8 

void FUN_CODE_68b2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_17a9 = 0x1c;
  return;
}


// @@ dev_b2 68bd callers: 

void FUN_CODE_68bd(char param_1,byte param_2)

{
  DAT_INTMEM_34 = param_2 - 8;
  DAT_INTMEM_33 = param_1 + (-1 - (((7 < param_2) << 7) >> 7));
  return;
}


// @@ dev_b2 68c8 callers: b9ff 

void FUN_CODE_68c8(void)

{
  DAT_EXTMEM_0b50 = DAT_EXTMEM_0b50 & 0xc0 | 0x24;
  return;
}


// @@ dev_b2 68d3 callers: 

undefined1 FUN_CODE_68d3(void)

{
  return BANK0_R6;
}


// @@ dev_b2 68de callers: e9ab 71e3 

void FUN_CODE_68de(void)

{
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 68df callers: c3f4 

void FUN_CODE_68df(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  return;
}


// @@ dev_b2 68e6 callers: de09 f47c 

void FUN_CODE_68e6(void)

{
  DAT_EXTMEM_b531 = DAT_EXTMEM_b531 & 0xf8 | 7;
  return;
}


// @@ dev_b2 68f0 callers: f47c 71e3 

void FUN_CODE_68f0(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b2 68f7 callers: d302 a92a c87a 

byte FUN_CODE_68f7(byte param_1)

{
  return param_1 ^ 0x10;
}


// @@ dev_b2 68fe callers: d302 a92a c87a 

byte FUN_CODE_68fe(void)

{
  return DAT_EXTMEM_dcb2 ^ 1;
}


// @@ dev_b2 6905 callers: d302 c87a 

byte FUN_CODE_6905(void)

{
  return DAT_EXTMEM_0b96 & 0xfc;
}


// @@ dev_b2 690c callers: afca 930d 

byte FUN_CODE_690c(void)

{
  return DAT_EXTMEM_1c67 & 0xf0;
}


// @@ dev_b2 6913 callers: a3ff a10c 930d 

void FUN_CODE_6913(void)

{
  DAT_EXTMEM_17f0 = 1;
  return;
}


// @@ dev_b2 691a callers: d302 a92a a10c 

byte FUN_CODE_691a(void)

{
  return DAT_EXTMEM_1a22 & 0x33;
}


// @@ dev_b2 6921 callers: d302 a10c 

undefined1 FUN_CODE_6921(byte *param_1)

{
  *param_1 = *param_1 & 0xf3;
  return 0x96;
}


// @@ dev_b2 692b callers: a3ff d302 a92a 

byte FUN_CODE_692b(void)

{
  return DAT_EXTMEM_1a22 & 0xcc;
}


// @@ dev_b2 6932 callers: a3ff d302 afca 

undefined1 FUN_CODE_6932(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 99;
}


// @@ dev_b2 6939 callers: ebdb edb8 ed00 

void FUN_CODE_6939(void)

{
  DAT_EXTMEM_17ed = 0xe2;
  return;
}


// @@ dev_b2 6940 callers: ebdb edb8 ed00 

void FUN_CODE_6940(void)

{
  DAT_EXTMEM_17ed = 0xca;
  return;
}


// @@ dev_b2 6947 callers: d302 a92a edb8 

byte FUN_CODE_6947(void)

{
  return DAT_EXTMEM_17ef & 0xfc;
}


// @@ dev_b2 694e callers: a92a 

char FUN_CODE_694e(void)

{
  return DAT_EXTMEM_d88a + -10;
}


// @@ dev_b2 6955 callers: a92a 

byte FUN_CODE_6955(void)

{
  return DAT_EXTMEM_1a14 & 0xf0;
}


// @@ dev_b2 695c callers: 

void FUN_CODE_695c(undefined1 param_1)

{
  FUN_CODE_171d(0x10,param_1);
  return;
}


// @@ dev_b2 6962 callers: 

undefined1 FUN_CODE_6962(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d88e;
}


// @@ dev_b2 696c callers: 

undefined1 FUN_CODE_696c(void)

{
  return 0;
}


// @@ dev_b2 6973 callers: e219 

void FUN_CODE_6973(void)

{
  return;
}


// @@ dev_b2 697a callers: d302 

undefined1 FUN_CODE_697a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d884;
}


// @@ dev_b2 6981 callers: 71e3 

byte FUN_CODE_6981(void)

{
  return DAT_EXTMEM_1d51 & 0xcf;
}


// @@ dev_b2 6988 callers: 

char FUN_CODE_6988(void)

{
  char in_PSW;
  
  return DAT_INTMEM_2d -
         (DAT_INTMEM_2b - (((DAT_INTMEM_2e < (byte)(DAT_INTMEM_2c - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b2 6992 callers: e726 

byte FUN_CODE_6992(void)

{
  return DAT_EXTMEM_1a00 & 0xf;
}


// @@ dev_b2 6999 callers: de09 

void FUN_CODE_6999(void)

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
  FUN_CODE_60a1(0,0xd88e);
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
  FUN_CODE_609e(0xd89a);
  FUN_CODE_60a3();
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  FUN_CODE_90d8();
  return;
}


// @@ dev_b2 71ba callers: 

byte FUN_CODE_71ba(void)

{
  FUN_CODE_05ee(0,DAT_EXTMEM_d8a1);
  DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  return DAT_EXTMEM_b5b7 & 0x80 ^ 0x80;
}


// @@ dev_b2 71cf callers: 

void FUN_CODE_71cf(void)

{
  FUN_CODE_05ee(0,2);
  return;
}


// @@ dev_b2 71da callers: 

void FUN_CODE_71da(void)

{
  FUN_CODE_082e(0,1,0);
  return;
}


// @@ dev_b2 71e3 callers: ab6d 

void FUN_CODE_71e3(byte param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  byte *pbVar7;
  short sVar8;
  undefined1 *puVar9;
  
  pbVar7 = &DAT_EXTMEM_d87e;
  DAT_EXTMEM_da57 = FUN_CODE_609f(0);
  *pbVar7 = DAT_EXTMEM_da57;
  EX0 = 0;
  bVar3 = (DAT_EXTMEM_1d50 & 6) * '\x04';
  DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xe7 | bVar3;
  FUN_CODE_61dd();
  FUN_CODE_083a();
  if (bVar3 == 0x80) {
    DAT_EXTMEM_d883 = 0xff;
    bVar3 = 0x80;
LAB_CODE_7215:
    if (DAT_EXTMEM_d883 != 0) {
      FUN_CODE_1bd6();
      if (DAT_EXTMEM_d883 == 0x11) {
        FUN_CODE_79a3(0x11);
        uVar5 = 0x11;
LAB_CODE_7245:
        FUN_CODE_79bd(uVar5,0xd8c4);
      }
      else if (DAT_EXTMEM_d883 == 0x12) {
        FUN_CODE_79a3(0x77);
        uVar5 = 0x77;
        goto LAB_CODE_7245;
      }
      DAT_EXTMEM_d8c4 = 0x22;
      FUN_CODE_7a00(6);
      DAT_EXTMEM_d8c4 = 0x22;
      FUN_CODE_7a00(7);
      FUN_CODE_6701();
      FUN_CODE_082e();
      bVar4 = bVar3 & 7;
      if (bVar4 == 0) {
        FUN_CODE_7963();
        if (bVar3 == 0) {
          FUN_CODE_61dd();
          FUN_CODE_083a();
          if (bVar3 == 0) {
            DAT_EXTMEM_d883 = bVar3;
          }
        }
        else {
          pbVar7 = &DAT_EXTMEM_d883;
          if (DAT_EXTMEM_d883 != 5) {
            DAT_EXTMEM_d883 = 3;
            FUN_CODE_f595();
            bVar4 = FUN_CODE_673f();
            *pbVar7 = bVar4;
            FUN_CODE_78f7();
            cVar2 = FUN_CODE_79ea();
            if (cVar2 - 5U < 3) {
              bVar3 = FUN_CODE_673f();
              *pbVar7 = bVar3 | 2;
              bVar3 = 2;
              param_1 = 0;
              FUN_CODE_05ee();
              bVar4 = FUN_CODE_64a3();
              bVar4 = 3 - (((bVar4 < 0xe8) << 7) >> 7);
              if (param_1 < bVar4) {
LAB_CODE_753f:
                DAT_EXTMEM_d883 = 4;
              }
              else {
                FUN_CODE_5e70(param_1 - bVar4,0xb05);
                bVar4 = FUN_CODE_6033();
                if ((bVar4 < 0x20) << 7 < '\0') {
                  puVar9 = &DAT_EXTMEM_1c5d;
                }
                else {
                  puVar9 = &DAT_EXTMEM_1c5e;
                }
                DAT_EXTMEM_d882 = *puVar9;
                DAT_EXTMEM_d87e = '\0';
                DAT_EXTMEM_d87f = '\0';
                do {
                  bVar4 = FUN_CODE_6032();
                  if ((bVar4 < 0x20) << 7 < '\0') {
                    puVar9 = &DAT_EXTMEM_1c5d;
                  }
                  else {
                    puVar9 = &DAT_EXTMEM_1c5e;
                  }
                  *puVar9 = 0xff;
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
                  FUN_CODE_5d15(0x1c58);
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
                  bVar4 = FUN_CODE_6033();
                  cVar2 = (bVar4 < 0x20) << 7;
                  if (cVar2 < '\0') {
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
                  FUN_CODE_793f();
                  if (cVar2 < '\0') goto LAB_CODE_753f;
                  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
                  if (DAT_EXTMEM_d87f == '\0') {
                    DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
                  }
                  FUN_CODE_67ba();
                } while (cVar2 < '\0');
              }
              if (DAT_EXTMEM_d883 == 4) {
                cVar2 = FUN_CODE_790f();
                if (cVar2 == '\x10') {
                  FUN_CODE_61ea();
                  uVar5 = 0x13;
                }
                else if (cVar2 == ' ') {
                  FUN_CODE_61ea();
                  uVar5 = 0x15;
                }
                else if (cVar2 == '0') {
                  FUN_CODE_61ea();
                  uVar5 = 0x17;
                }
                else {
                  FUN_CODE_61ea();
                  uVar5 = 0x11;
                }
                FUN_CODE_7a08(uVar5);
                goto LAB_CODE_7591;
              }
            }
            else if (cVar2 == '\x03') {
              bVar3 = FUN_CODE_673f();
              *pbVar7 = bVar3 | 1;
              bVar3 = 2;
              param_1 = 0;
              FUN_CODE_05ee();
              cVar2 = FUN_CODE_790f(0xd883);
              if (cVar2 == '\x10') {
                FUN_CODE_61ea();
                uVar5 = 0x13;
              }
              else if (cVar2 == ' ') {
                FUN_CODE_61ea();
                uVar5 = 0x15;
              }
              else if (cVar2 == '0') {
                FUN_CODE_61ea();
                uVar5 = 0x17;
              }
              else {
                FUN_CODE_61ea();
                uVar5 = 0x11;
              }
              FUN_CODE_7a08(uVar5);
LAB_CODE_7591:
              DAT_EXTMEM_b7fb = DAT_EXTMEM_b7fb & 0x54 | 3;
            }
          }
          while (DAT_EXTMEM_d883 == 5) {
            FUN_CODE_1bd6();
            DAT_EXTMEM_d881 = FUN_CODE_64a3();
            DAT_EXTMEM_d880 = param_1;
            cVar2 = FUN_CODE_78f7();
            if (cVar2 == '\x10') {
              FUN_CODE_65ed();
              FUN_CODE_79d4(0x12);
              uVar5 = 0x13;
            }
            else if (cVar2 == ' ') {
              FUN_CODE_65ed();
              FUN_CODE_798d(0x14);
              uVar5 = 0x15;
            }
            else if (cVar2 == '0') {
              FUN_CODE_65ed();
              FUN_CODE_798d(0x16);
              uVar5 = 0x17;
            }
            else {
              FUN_CODE_65ed();
              FUN_CODE_79d4(0x10);
              uVar5 = 0x11;
            }
            bVar3 = 0;
            FUN_CODE_0864(uVar5,2);
            if ((DAT_EXTMEM_b7fb & 3) == 3) {
              DAT_EXTMEM_b7fb = DAT_EXTMEM_b7fb & 0x55 | 2;
              FUN_CODE_7963();
              if (bVar3 == 3) {
                DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 1;
              }
              else {
                DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 2;
              }
            }
            else {
              FUN_CODE_61e2(0x30,0xd89e);
              FUN_CODE_083a();
              cVar2 = FUN_CODE_79ea(bVar3);
              if (cVar2 == '\0') {
                DAT_EXTMEM_d883 = 0xff;
              }
            }
          }
        }
      }
      else {
        cVar2 = (1 < bVar4) << 7;
        if ((bVar4 != 2) && (bVar4 != 3)) {
          if (bVar4 != 7) {
            if (bVar4 == 1) {
              pbVar7 = (byte *)0xd883;
              if (DAT_EXTMEM_d883 == 0x11) {
                bVar4 = 0x80;
              }
              else {
                bVar3 = 0;
                FUN_CODE_082e(0,1);
                if (bVar3 == 10) {
                  bVar4 = FUN_CODE_6834();
                  *pbVar7 = bVar4 | 0x40;
                }
                else if (bVar3 == 0x14) {
                  bVar4 = FUN_CODE_6834();
                  *pbVar7 = bVar4 | 0x80;
                }
                else if (bVar3 == 0x1e) {
                  bVar4 = FUN_CODE_6834();
                  *pbVar7 = bVar4 | 0xc0;
                }
                else {
                  bVar4 = FUN_CODE_6834();
                  *pbVar7 = bVar4;
                }
                FUN_CODE_61df(0x30);
                FUN_CODE_083a();
                bVar4 = (0xf < bVar3) << 7;
                if (bVar3 == 0x10) {
                  bVar3 = FUN_CODE_624e();
                }
                else if (bVar3 == 0x20) {
                  bVar3 = DAT_EXTMEM_da51 >> 4;
                  bVar4 = 0x80;
                }
                else {
                  bVar4 = (0xf < bVar3 - 0x20) << 7;
                  if (bVar3 == 0x30) {
                    bVar3 = FUN_CODE_670f();
                  }
                  else {
                    bVar3 = DAT_EXTMEM_da51;
                  }
                }
                DAT_EXTMEM_da57 = DAT_EXTMEM_da57 & 0xcf | (bVar3 & 3) << 4;
                DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd;
                bVar4 = bVar4 & 0xdd;
                bVar3 = 0;
                FUN_CODE_d302();
                DAT_EXTMEM_d883 = 1;
              }
              if (DAT_EXTMEM_d883 == 1) {
                FUN_CODE_eec6();
                if ((char)bVar4 < '\0') {
                  FUN_CODE_7923(0xd8c4);
                  DAT_EXTMEM_d883 = 0x11;
                }
                else {
                  FUN_CODE_68de();
                  FUN_CODE_7981();
                  FUN_CODE_79f9(3);
                  DAT_EXTMEM_d883 = 0xf1;
                }
                FUN_CODE_5e0f();
              }
            }
            goto LAB_CODE_7215;
          }
          cVar2 = -0x80;
        }
        bVar3 = DAT_EXTMEM_d883;
        if ((DAT_EXTMEM_d883 == 0x11) ||
           (cVar2 = (DAT_EXTMEM_d883 < 0xf2) << 7, DAT_EXTMEM_d883 == 0xf2)) {
          DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xfd;
          FUN_CODE_f595();
          DAT_EXTMEM_d883 = 2;
        }
        if (DAT_EXTMEM_d883 == 2) {
          FUN_CODE_eb08();
          if (cVar2 < '\0') {
            DAT_EXTMEM_d8c4 = 0x77;
            bVar3 = 0;
            FUN_CODE_0834(2,2);
            FUN_CODE_79bd(0x77,0xd8c4);
            DAT_EXTMEM_d883 = 0x12;
          }
          else {
            FUN_CODE_7923();
            DAT_EXTMEM_d883 = 0xf2;
          }
        }
        FUN_CODE_5e0f();
        pbVar7 = (byte *)0xd883;
        if (DAT_EXTMEM_d883 == 0x12) {
          bVar3 = FUN_CODE_62c5();
          bVar3 = FUN_CODE_6032(bVar3 | 0x40);
          bVar3 = bVar3 >> 1;
          bVar4 = FUN_CODE_649c();
          *pbVar7 = bVar4 | bVar3;
          *pbVar7 = *pbVar7 & 0xf8;
          FUN_CODE_68f0();
          FUN_CODE_6055(0xb07);
          FUN_CODE_683b();
          FUN_CODE_7981();
          FUN_CODE_79b1(0x11);
          FUN_CODE_79b1(0x12);
          FUN_CODE_79c8(0x13);
          FUN_CODE_79c8(0x14);
          FUN_CODE_79f9(0x15);
          DAT_EXTMEM_d8c4 = 0;
          FUN_CODE_0834(0x16,2,0);
          DAT_EXTMEM_d8c4 = 0;
          bVar3 = 0;
          FUN_CODE_0834(0x17,2);
        }
      }
      goto LAB_CODE_7215;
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
      pbVar7 = (byte *)0x1d51;
      bVar3 = DAT_EXTMEM_1d51 & 0x30;
      if (bVar3 == 0x10) {
        bVar3 = FUN_CODE_624e();
      }
      else if (bVar3 == 0x20) {
        pbVar7 = &DAT_EXTMEM_da51;
        bVar3 = DAT_EXTMEM_da51 >> 4;
      }
      else if (bVar3 == 0x30) {
        bVar3 = FUN_CODE_670f();
      }
      else {
        pbVar7 = &DAT_EXTMEM_da51;
        bVar3 = DAT_EXTMEM_da51;
      }
      bVar3 = (bVar3 & 3) << 4;
      bVar4 = FUN_CODE_6981();
      *pbVar7 = bVar4 | bVar3;
      _1_2 = 1;
      FUN_CODE_0702(0x57,0xda,1,0,1,0x1d,0x51);
      pbVar7 = (byte *)0xda57;
      bVar4 = DAT_EXTMEM_da57 & 7;
      cVar2 = (1 < bVar4) << 7;
      bVar3 = DAT_EXTMEM_da57;
      if (bVar4 == 2) {
        FUN_CODE_660f();
        FUN_CODE_f595();
        FUN_CODE_eb08();
        DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xbf;
        if (cVar2 < '\0') {
          DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 | 0x40;
        }
      }
      else if (bVar4 == 3) {
        FUN_CODE_660f();
        FUN_CODE_f595();
        bVar3 = FUN_CODE_62c5();
        *pbVar7 = bVar3 | 0x40;
        FUN_CODE_05ee(3,0xe8);
        pbVar7 = (byte *)0xda57;
        bVar4 = DAT_EXTMEM_da57 & 0x30;
        bVar3 = DAT_EXTMEM_da57;
        if (bVar4 == 0x10) {
          bVar4 = FUN_CODE_649c();
          *pbVar7 = bVar4 | 8;
        }
        else if (bVar4 == 0x20) {
          bVar4 = FUN_CODE_649c();
          *pbVar7 = bVar4 | 0x10;
        }
        else if (bVar4 == 0x30) {
          bVar4 = FUN_CODE_649c();
          *pbVar7 = bVar4 | 0x18;
        }
        else if (bVar4 == 0) {
          bVar4 = FUN_CODE_649c();
          *pbVar7 = bVar4;
        }
        sVar8 = 0xb07;
        FUN_CODE_6055();
        pbVar7 = (byte *)(sVar8 + 1);
        FUN_CODE_68f0();
        *pbVar7 = *pbVar7 & 0xf8;
        if ((char)bVar3 < '\0') {
          *pbVar7 = *pbVar7 & 0xf8 | 2;
        }
        else {
          bVar4 = FUN_CODE_673f();
          *pbVar7 = bVar4 | 1;
        }
        bVar4 = FUN_CODE_6152();
        bVar4 = bVar4 ^ 0x80;
        if (bVar4 == 0) {
          bVar3 = 10;
          FUN_CODE_05ee();
          bVar6 = FUN_CODE_64a3();
          bVar6 = 3 - (((bVar6 < 0xe8) << 7) >> 7);
          if (bVar6 <= bVar4) {
            FUN_CODE_5e70(bVar4 - bVar6,0xb05);
            bVar4 = FUN_CODE_6033();
            if ((bVar4 < 0x20) << 7 < '\0') {
              puVar9 = &DAT_EXTMEM_1c5d;
            }
            else {
              puVar9 = &DAT_EXTMEM_1c5e;
            }
            DAT_EXTMEM_d882 = *puVar9;
            DAT_EXTMEM_d87e = '\0';
            DAT_EXTMEM_d87f = '\0';
            do {
              bVar4 = FUN_CODE_6032();
              if ((bVar4 < 0x20) << 7 < '\0') {
                puVar9 = &DAT_EXTMEM_1c5d;
              }
              else {
                puVar9 = &DAT_EXTMEM_1c5e;
              }
              *puVar9 = 0xff;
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
              FUN_CODE_5d15(0x1c58);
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
              bVar4 = FUN_CODE_6033();
              cVar2 = (bVar4 < 0x20) << 7;
              if (cVar2 < '\0') {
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
              FUN_CODE_793f();
              if (cVar2 < '\0') break;
              DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + '\x01';
              if (DAT_EXTMEM_d87f == '\0') {
                DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
              }
              FUN_CODE_67ba();
            } while (cVar2 < '\0');
          }
        }
      }
      else if (bVar4 == 4) {
        FUN_CODE_660f();
      }
      else if (bVar4 == 5) {
        puVar9 = &DAT_EXTMEM_1d51;
        DAT_EXTMEM_1d51 = 0;
        uVar5 = FUN_CODE_673f();
        *puVar9 = uVar5;
        DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xfe;
      }
      else {
        cVar2 = (0xfb < bVar4 - 5) << 7;
        if (bVar4 == 1) {
          FUN_CODE_6613(DAT_EXTMEM_da57);
          bVar3 = 0;
          FUN_CODE_d302();
          FUN_CODE_eec6();
          DAT_EXTMEM_1d50 = DAT_EXTMEM_1d50 & 0xdf;
          if (cVar2 < '\0') {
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
        FUN_CODE_64e2();
        pbVar7 = (byte *)0xda51;
        if ((DAT_EXTMEM_da51 & 3) == BANK0_R7) {
          bVar3 = FUN_CODE_6981();
          *pbVar7 = bVar3;
        }
        else {
          bVar4 = DAT_EXTMEM_da51;
          FUN_CODE_64e2();
          if ((bVar4 >> 2 & 3) == BANK0_R7) {
            *pbVar7 = *pbVar7 & 0xcf | 0x10;
          }
          else {
            FUN_CODE_64e2();
            bVar6 = FUN_CODE_6755();
            if ((bVar6 & 3) == BANK0_R7) {
              bVar3 = FUN_CODE_6981();
              *pbVar7 = bVar3 | 0x20;
            }
            else {
              FUN_CODE_64e2();
              if (bVar4 >> 6 == bVar3) {
                *pbVar7 = *pbVar7 & 0xcf | 0x30;
              }
            }
          }
        }
      }
    }
  }
  return;
}


// @@ dev_b2 78f7 callers: 71e3 

undefined1 FUN_CODE_78f7(void)

{
  undefined1 uVar1;
  
  FUN_CODE_05ee(0,2);
  DAT_EXTMEM_d89e = 0x30;
  uVar1 = 0;
  FUN_CODE_083a(0x70,2,0);
  return uVar1;
}


// @@ dev_b2 790f callers: 71e3 

undefined1 FUN_CODE_790f(undefined1 *param_1)

{
  undefined1 uVar1;
  
  *param_1 = 5;
  DAT_EXTMEM_d89e = 0x30;
  uVar1 = 0;
  FUN_CODE_083a(0x70,2,0);
  return uVar1;
}


// @@ dev_b2 7923 callers: 71e3 

void FUN_CODE_7923(undefined1 *param_1)

{
  *param_1 = 0x11;
  FUN_CODE_0834(2,2,0);
  DAT_EXTMEM_d8c4 = 0x11;
  FUN_CODE_0834(3,2,0);
  return;
}


// @@ dev_b2 793f callers: 71e3 

char FUN_CODE_793f(void)

{
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 2;
  FUN_CODE_05ee(0,2);
  return DAT_EXTMEM_0b0b - ('\x03' - (((DAT_EXTMEM_0b0c < 0xe8) << 7) >> 7));
}


// @@ dev_b2 7963 callers: 71e3 

void FUN_CODE_7963(void)

{
  byte bVar1;
  
  DAT_EXTMEM_d89e = 0x30;
  bVar1 = 0;
  FUN_CODE_083a(0x70,2,0);
  FUN_CODE_082e((bVar1 >> 4) + 0xb,1,0);
  return;
}


// @@ dev_b2 7981 callers: 71e3 

void FUN_CODE_7981(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 798d callers: 71e3 

void FUN_CODE_798d(void)

{
  FUN_CODE_0834(2,0);
  DAT_EXTMEM_d88d = 0x80;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d880;
  return;
}


// @@ dev_b2 79a3 callers: 71e3 

void FUN_CODE_79a3(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  FUN_CODE_0834(2,2,0);
  return;
}


// @@ dev_b2 79b1 callers: 71e3 

void FUN_CODE_79b1(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 79bd callers: 71e3 

void FUN_CODE_79bd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_0834(3,2,0);
  return;
}


// @@ dev_b2 79c8 callers: 71e3 

void FUN_CODE_79c8(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 79d4 callers: 71e3 

void FUN_CODE_79d4(void)

{
  FUN_CODE_0834(2,0);
  DAT_EXTMEM_d88d = 0x80;
  DAT_EXTMEM_d88e = DAT_EXTMEM_d880;
  return;
}


// @@ dev_b2 79ea callers: 71e3 

undefined1 FUN_CODE_79ea(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  FUN_CODE_082e((param_1 >> 4) + 0xb,1,0);
  return uVar1;
}


// @@ dev_b2 79f9 callers: 71e3 

void FUN_CODE_79f9(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  return;
}


// @@ dev_b2 7a00 callers: 71e3 

void FUN_CODE_7a00(void)

{
  FUN_CODE_0834(2,0);
  return;
}


// @@ dev_b2 7a08 callers: 71e3 

void FUN_CODE_7a08(void)

{
  FUN_CODE_0864(2,0);
  return;
}


// @@ dev_b2 802d callers: 

char FUN_CODE_802d(byte param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_db48 + '\x01';
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)) + (-10 - (((0x46 < param_1) << 7) >> 7)),
                param_1 + 0xb9);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 8052 callers: 

char FUN_CODE_8052(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_1224((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 8072 callers: 

char FUN_CODE_8072(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 808c callers: 

void FUN_CODE_808c(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_11e8(*param_1);
  uVar1 = DAT_EXTMEM_db44;
  FUN_CODE_dec4(DAT_EXTMEM_db6b);
  DAT_EXTMEM_db6a = 0;
  DAT_EXTMEM_db6b = uVar1;
  return;
}


// @@ dev_b2 80a8 callers: 

void FUN_CODE_80a8(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1,DAT_EXTMEM_db48 + '\x01');
  return;
}


// @@ dev_b2 80b7 callers: 

char FUN_CODE_80b7(undefined1 param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_db48 + '\x01';
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 80d1 callers: 

void FUN_CODE_80d1(byte param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_1224((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1,0
               );
  return;
}


// @@ dev_b2 80e2 callers: 

void FUN_CODE_80e2(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1,0);
  return;
}


// @@ dev_b2 80ed callers: 

void FUN_CODE_80ed(undefined1 param_1)

{
  FUN_CODE_1224();
  DAT_EXTMEM_ff06 = param_1;
  return;
}


// @@ dev_b2 80f7 callers: 

void FUN_CODE_80f7(void)

{
  FUN_CODE_121e();
  DAT_INTMEM_35 = 0;
  return;
}


// @@ dev_b2 80fe callers: 879c 

void FUN_CODE_80fe(byte param_1)

{
  DAT_EXTMEM_d8c0 = 0xff;
  DAT_EXTMEM_d8c1 = 0x26;
  DAT_EXTMEM_d8c2 = 0xe1;
  DAT_EXTMEM_d8bf = param_1;
  if (param_1 < 0x6e) {
                    /* WARNING: Could not recover jumptable at 0x8125. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)((ushort)param_1 * 3 >> 8) + -0x7f,0x26) +
              ((ushort)param_1 * 3 & 0xff)))();
    return;
  }
  FUN_CODE_ff70();
  return;
}


// @@ dev_b2 8794 callers: ff70 

void FUN_CODE_8794(void)

{
  FUN_CODE_9c56(0xd8c0);
  return;
}


// @@ dev_b2 879c callers: b1f1 f70e 

/* WARNING: Removing unreachable block (CODE,0x8cc7) */
/* WARNING: Removing unreachable block (CODE,0x8cad) */

void FUN_CODE_879c(char param_1,undefined1 param_2,char param_3,char param_4)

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
  FUN_CODE_80fe(DAT_EXTMEM_d89c);
  FUN_CODE_9d15(0xd89f);
  _0_7 = '\0';
  _1_0 = 0;
  bVar2 = 0xd8;
  FUN_CODE_9cf7(0xa2,6,0x58);
  DAT_EXTMEM_d8bd = 0;
  DAT_EXTMEM_d8be = DAT_EXTMEM_d89a;
  DAT_INTMEM_2b = DAT_EXTMEM_d89e;
  while (DAT_INTMEM_2b != 0) {
    uVar4 = FUN_CODE_9c53();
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
    FUN_CODE_e344();
    DAT_INTMEM_35 = 0;
    sVar10 = -0x2395;
    DAT_INTMEM_36 = uVar4;
    if (DAT_EXTMEM_dc6b != '\0') {
      while( true ) {
        uVar9 = (undefined1)((ushort)sVar10 >> 8);
        uVar4 = FUN_CODE_9b43();
        sVar10 = CONCAT11(uVar9,uVar4);
        bVar6 = FUN_CODE_9b37();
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
          uVar4 = FUN_CODE_9b3d();
          sVar10 = CONCAT11((char)((ushort)sVar10 >> 8),uVar4);
          DAT_INTMEM_2d = FUN_CODE_9b37(sVar10);
        }
        FUN_CODE_9c2d();
        if (cVar8 < '\0') {
          sVar10 = 0x577f;
        }
        else {
          FUN_CODE_9bb2();
          FUN_CODE_9c08();
        }
        bVar6 = FUN_CODE_9b68();
        bVar1 = CARRY1(bVar6,DAT_INTMEM_3a);
        DAT_INTMEM_3a = bVar6 + DAT_INTMEM_3a;
        DAT_INTMEM_39 = DAT_INTMEM_39 - ((bVar1 << 7) >> 7);
        FUN_CODE_9df8();
      }
      FUN_CODE_9d8b();
      bVar6 = BANK0_R7;
      FUN_CODE_9d8b();
      bVar1 = (byte)-(((cVar5 == '\0') << 7) >> 7) <= bVar2;
      cVar5 = CARRY1(bVar1,bVar6) << 7;
      DAT_INTMEM_2b = bVar1 + bVar6;
      bVar6 = FUN_CODE_9d29();
      if (bVar6 == 1) {
        if ((((*(byte *)(sVar10 + 1) & 1) != 1) && ((DAT_INTMEM_2b & 1) == 1)) ||
           (((*(byte *)(sVar10 + 1) & 1) != 0 && ((DAT_INTMEM_2b & 1) != 1)))) {
          DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
        }
        bVar6 = FUN_CODE_9dff();
        DAT_INTMEM_34 = bVar6 >> 1 | (param_1 - (DAT_INTMEM_39 - (cVar5 >> 7))) * -0x80;
        in_PSW = bVar6 << 7;
      }
      else {
        in_PSW = (bVar6 < 2) << 7;
        if (bVar6 == 2) {
          DAT_INTMEM_34 = FUN_CODE_9dff();
        }
      }
      if (DAT_INTMEM_34 != 0) {
        _0_7 = '\x01';
      }
    }
    DAT_INTMEM_2b = 0;
    uVar11 = 0xd8bd;
    DAT_EXTMEM_d8bd = 0;
    FUN_CODE_9d96();
    while( true ) {
      uVar9 = (undefined1)((ushort)uVar11 >> 8);
      uVar4 = FUN_CODE_9b43();
      sVar10 = CONCAT11(uVar9,uVar4);
      bVar6 = FUN_CODE_9b37();
      if ((bVar6 == 0xff) || (bVar6 == 0xfd)) break;
      if (bVar6 != 0xff) {
        if (DAT_INTMEM_30 == 0) {
          DAT_INTMEM_2d = bVar6;
          if (bVar6 == 0xfe) {
            FUN_CODE_9b43();
            bVar3 = 0;
            DAT_INTMEM_30 = FUN_CODE_9bdf();
            DAT_INTMEM_2d = 1;
          }
          uVar4 = (undefined1)((ushort)sVar10 >> 8);
          if (_0_7 != '\0') goto LAB_CODE_8923;
        }
        else {
LAB_CODE_8923:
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
          uVar9 = FUN_CODE_9b3d();
          uVar11 = CONCAT11(uVar4,uVar9);
          DAT_INTMEM_2d = FUN_CODE_9b37(uVar11);
          uVar4 = (undefined1)((ushort)uVar11 >> 8);
        }
        FUN_CODE_9c2d();
        if (in_PSW < '\0') {
          if (DAT_INTMEM_30 != 0) {
            if ((DAT_INTMEM_30 < 0xd) << 7 < '\0') {
              DAT_INTMEM_2e = DAT_INTMEM_30;
            }
            else {
              DAT_INTMEM_2e = 0xc;
            }
            goto LAB_CODE_89a7;
          }
          uVar4 = 0x57;
          DAT_INTMEM_2e = FUN_CODE_9b69(0x577f);
joined_c0x8992:
          if (_0_7 != '\0') {
            DAT_INTMEM_2e = DAT_INTMEM_34;
          }
        }
        else {
          if (DAT_INTMEM_30 == 0) {
            in_PSW = '\0';
            uVar4 = 0xd8;
            bVar3 = DAT_INTMEM_30;
            DAT_INTMEM_2e = FUN_CODE_9b53(0xd89e,DAT_INTMEM_38 + DAT_INTMEM_2d);
            goto joined_c0x8992;
          }
          if ((DAT_INTMEM_30 < 0xd) << 7 < '\0') {
            DAT_INTMEM_2e = DAT_INTMEM_30;
          }
          else {
            DAT_INTMEM_2e = 0xc;
          }
LAB_CODE_89a7:
          in_PSW = (DAT_INTMEM_30 < DAT_INTMEM_2e) << 7;
          DAT_INTMEM_30 = DAT_INTMEM_30 - DAT_INTMEM_2e;
        }
        if (DAT_INTMEM_30 == 0) {
          uVar9 = FUN_CODE_9b43();
          puVar12 = (undefined1 *)CONCAT11(uVar4,uVar9);
          cVar5 = FUN_CODE_9b37();
          if (cVar5 == -2) {
            in_PSW = (0xfd < DAT_EXTMEM_d8bd) << 7;
            DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd + 2;
          }
          else {
            FUN_CODE_9df8();
            if (_0_7 != '\0') {
              *puVar12 = 0;
            }
          }
        }
      }
      if (DAT_INTMEM_31 == 0) {
        DAT_INTMEM_31 = DAT_INTMEM_2e;
      }
      FUN_CODE_9d7e();
      DAT_EXTMEM_ff04 = (DAT_INTMEM_2e - (DAT_INTMEM_31 - (in_PSW >> 7))) * '\x10' | DAT_INTMEM_31;
      DAT_INTMEM_33 = DAT_EXTMEM_d8bd;
      DAT_INTMEM_32 = DAT_INTMEM_31;
      DAT_INTMEM_2b = 0;
      do {
        DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 | 1;
        if (DAT_INTMEM_38 == '\0' && DAT_INTMEM_37 == 0) {
          if ((DAT_INTMEM_2d < 0x58) << 7 < '\0') {
            FUN_CODE_9cd6(DAT_INTMEM_2d + 0xa8);
            FUN_CODE_9ad5();
            FUN_CODE_8df7();
            FUN_CODE_9ad5();
            FUN_CODE_8d7b();
            FUN_CODE_9ad5();
            FUN_CODE_9ba5();
          }
          else {
            FUN_CODE_9bb2();
            FUN_CODE_9ad5();
            FUN_CODE_8dbb();
            FUN_CODE_9ad5();
            FUN_CODE_8d39();
            FUN_CODE_9cd8();
            FUN_CODE_9ad5();
            FUN_CODE_9b7d(0xd89e);
          }
        }
        else {
          cVar5 = ((DAT_INTMEM_38 == '\0') << 7) >> 7;
          if ((DAT_INTMEM_37 < (byte)-cVar5) << 7 < '\0') {
            FUN_CODE_9cd6(DAT_INTMEM_37 + cVar5);
            FUN_CODE_9ad5();
            FUN_CODE_8df7();
            FUN_CODE_9ad5();
            FUN_CODE_8d7b();
            FUN_CODE_9ad5();
            FUN_CODE_9ba5();
          }
          else {
            FUN_CODE_9bb2();
            FUN_CODE_9ad5();
            FUN_CODE_8dbb();
            FUN_CODE_9ad5();
            FUN_CODE_8d39();
            FUN_CODE_9cd8();
            FUN_CODE_9ad5();
            FUN_CODE_9c1b();
          }
        }
        FUN_CODE_8e2b();
        uVar4 = 0xd8;
        DAT_EXTMEM_d8bd = DAT_INTMEM_33;
        DAT_INTMEM_31 = DAT_INTMEM_32;
        if (DAT_INTMEM_32 == 0xc) {
LAB_CODE_8a9b:
          uVar11 = 0xff06;
          DAT_EXTMEM_ff06 = 0;
        }
        else {
          uVar9 = FUN_CODE_9b43();
          uVar11 = CONCAT11(uVar4,uVar9);
          cVar5 = FUN_CODE_9b37(uVar11);
          if ((cVar5 == -1) || (cVar5 == -3)) goto LAB_CODE_8a9b;
        }
        while( true ) {
          uVar4 = (undefined1)((ushort)uVar11 >> 8);
          bVar6 = (DAT_INTMEM_31 < 0xc) << 7;
          if (DAT_INTMEM_31 >= 0xc) break;
          uVar9 = FUN_CODE_9b43(DAT_INTMEM_31 - 0xc);
          uVar11 = CONCAT11(uVar4,uVar9);
          cVar5 = FUN_CODE_9b37(uVar11);
          uVar4 = (undefined1)((ushort)uVar11 >> 8);
          if ((cVar5 == -1) || (cVar5 == -3)) break;
          bVar6 = bVar6 & 0xdd;
          DAT_EXTMEM_ff05 = DAT_INTMEM_31 << 4 | DAT_INTMEM_31;
          uVar11 = 0xff05;
          uVar4 = 0xff;
          if (DAT_INTMEM_30 == 0) {
            bVar7 = FUN_CODE_9b43();
            uVar11 = CONCAT11(uVar4,bVar7);
            DAT_INTMEM_2c = FUN_CODE_9b37(uVar11);
            bVar6 = (DAT_INTMEM_2c < 0xfe) << 7;
            if (DAT_INTMEM_2c == 0xfe) {
              uVar11 = 0xd8a1;
              bVar6 = CARRY1(DAT_EXTMEM_d8a1,bVar7) << 7;
              DAT_INTMEM_30 = FUN_CODE_9bdd();
              goto LAB_CODE_8aee;
            }
          }
          else {
LAB_CODE_8aee:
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
            uVar9 = FUN_CODE_9b3d();
            uVar11 = CONCAT11(uVar4,uVar9);
            DAT_INTMEM_2c = FUN_CODE_9b37(uVar11);
          }
          else {
            DAT_INTMEM_39 = 0;
            DAT_INTMEM_3a = 0;
          }
          uVar4 = FUN_CODE_9ce3();
          cVar5 = CARRY1(bVar3,DAT_INTMEM_39 - ((char)bVar6 >> 7)) << 7;
          FUN_CODE_9c37(uVar4);
          if (cVar5 < '\0') {
            if (DAT_INTMEM_30 == 0) {
              uVar11 = 0x577f;
              goto LAB_CODE_8b5d;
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
            FUN_CODE_9bbe(DAT_INTMEM_3a + DAT_INTMEM_2c);
            FUN_CODE_9c08();
LAB_CODE_8b5d:
            bVar6 = FUN_CODE_9b69(0);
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
          FUN_CODE_9df8(bVar6);
          DAT_INTMEM_31 = DAT_INTMEM_2e + DAT_INTMEM_31;
          if (DAT_INTMEM_3a == 0 && DAT_INTMEM_39 == 0) {
            if ((DAT_INTMEM_2c < 0x58) << 7 < '\0') {
              uVar4 = FUN_CODE_9ce3(DAT_INTMEM_2c + 0xa8);
              FUN_CODE_9ad5(uVar4);
              FUN_CODE_8e11();
              FUN_CODE_9ad5();
              FUN_CODE_8d9b();
              FUN_CODE_9ad5();
              FUN_CODE_9ba5();
            }
            else {
              uVar4 = FUN_CODE_9ce1();
              FUN_CODE_9bbe(uVar4);
              FUN_CODE_9ad5();
              FUN_CODE_8dd9();
              FUN_CODE_9ad5();
              FUN_CODE_8d56();
              FUN_CODE_9ad5();
              FUN_CODE_9c1b();
            }
          }
          else {
            cVar5 = ((DAT_INTMEM_3a == 0) << 7) >> 7;
            if ((DAT_INTMEM_39 < (byte)-cVar5) << 7 < '\0') {
              uVar4 = FUN_CODE_9ce3(DAT_INTMEM_39 + cVar5);
              FUN_CODE_9ad5(uVar4);
              FUN_CODE_8e11();
              FUN_CODE_9ad5();
              FUN_CODE_8d9b();
              FUN_CODE_9ad5();
              FUN_CODE_9ba5();
            }
            else {
              uVar4 = FUN_CODE_9ce1();
              FUN_CODE_9bbe(uVar4);
              FUN_CODE_9ad5();
              FUN_CODE_8dd9();
              FUN_CODE_9ad5();
              FUN_CODE_8d56();
              FUN_CODE_9ad5();
              FUN_CODE_9c1b();
            }
          }
          FUN_CODE_8e2b();
        }
        cVar5 = FUN_CODE_9bc9();
        cVar5 = FUN_CODE_9bc5(CONCAT11(uVar4,cVar5 + -0x5c));
        cVar8 = FUN_CODE_9bc5(cVar5 + -0x5d);
        cVar5 = '\0';
        FUN_CODE_9da2(cVar8 + -0x5e);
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
          FUN_CODE_9c53();
          DAT_INTMEM_2c = FUN_CODE_9be2(0xffff,0);
          if ((DAT_INTMEM_2c == 0xfb) || (DAT_INTMEM_2c == 0xfc)) {
            DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd - 1;
          }
        }
      }
      DAT_EXTMEM_d8c3 = DAT_EXTMEM_d9d2 >> 6;
      in_PSW = (DAT_EXTMEM_d9d2 >> 5) << 7;
      uVar11 = 0xd89b;
      bVar3 = DAT_EXTMEM_d9d2;
      FUN_CODE_9e10(0xd8,1,DAT_EXTMEM_d89b);
      DAT_INTMEM_2f = DAT_INTMEM_2f + 1;
      _0_7 = '\0';
    }
    cVar5 = FUN_CODE_9d29();
    if (cVar5 == '\x01') {
      cVar5 = FUN_CODE_9dae(*(char *)(sVar10 + 1) - DAT_INTMEM_2f);
LAB_CODE_8ccd:
      DAT_EXTMEM_d89a = DAT_EXTMEM_d8be + cVar5;
    }
    else {
      cVar5 = FUN_CODE_9d29();
      if (cVar5 == '\x02') {
        cVar5 = *(char *)(sVar10 + 1) - DAT_INTMEM_2f;
        goto LAB_CODE_8ccd;
      }
    }
    uVar11 = 0xd89a;
    FUN_CODE_121e(0xe0,DAT_EXTMEM_d89a,DAT_EXTMEM_d899);
    DAT_INTMEM_2b = 0;
    while( true ) {
      uVar4 = (undefined1)((ushort)uVar11 >> 8);
      if (DAT_INTMEM_2f <= DAT_INTMEM_2b) break;
      FUN_CODE_11e8(0x6c);
      FUN_CODE_11e8(DAT_INTMEM_36,DAT_INTMEM_36);
      FUN_CODE_11e8(DAT_EXTMEM_d89d);
      uVar11 = 0xd89b;
      uVar4 = DAT_EXTMEM_d89b;
      FUN_CODE_dec4(DAT_INTMEM_36);
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
      DAT_INTMEM_36 = uVar4;
    }
    uVar9 = FUN_CODE_9b43(DAT_INTMEM_2b - DAT_INTMEM_2f);
    bVar3 = FUN_CODE_9b37(CONCAT11(uVar4,uVar9),uVar9);
    in_PSW = (bVar3 < 0xfd) << 7;
    if (bVar3 == 0xfd) {
      FUN_CODE_9dbf(uVar9,0xd8a0);
      DAT_EXTMEM_d899 = DAT_EXTMEM_d899 + '\x01';
      _1_0 = '\x01';
    }
    if (_1_0 == '\0') {
      FUN_CODE_9dc9();
      return;
    }
  } while( true );
}


// @@ dev_b2 8d39 callers: 879c 

void FUN_CODE_8d39(byte param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)) + (-10 - (((0x46 < param_1) << 7) >> 7)),
                param_1 + 0xb9);
  DAT_EXTMEM_ff06 = cVar1;
  return;
}


// @@ dev_b2 8d56 callers: 879c 

char FUN_CODE_8d56(byte param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)) + (-10 - (((0x46 < param_1) << 7) >> 7)),
                param_1 + 0xb9);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 8d7b callers: 879c 

char FUN_CODE_8d7b(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_1224((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 8d9b callers: 879c 

char FUN_CODE_8d9b(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_1224((param_3 + (param_2 - (in_PSW >> 7))) - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 8dbb callers: 879c 

char FUN_CODE_8dbb(undefined1 param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 8dd9 callers: 879c 

char FUN_CODE_8dd9(undefined1 param_1,char param_2,char param_3)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = DAT_EXTMEM_d89e + '\x01';
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = cVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 8df7 callers: 879c 

char FUN_CODE_8df7(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 8e11 callers: 879c 

char FUN_CODE_8e11(undefined1 param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char in_PSW;
  
  uVar1 = 0;
  FUN_CODE_1224(param_3 + (param_2 - (in_PSW >> 7)),param_1);
  DAT_EXTMEM_ff06 = uVar1;
  return DAT_INTMEM_39 - ((CARRY1(DAT_INTMEM_3a,DAT_INTMEM_2c) << 7) >> 7);
}


// @@ dev_b2 8e2b callers: 879c 

void FUN_CODE_8e2b(undefined1 param_1)

{
  FUN_CODE_1224();
  DAT_EXTMEM_ff06 = param_1;
  return;
}


// @@ dev_b2 90d8 callers: 6999 

/* WARNING: Removing unreachable block (CODE,0x9237) */

void FUN_CODE_90d8(byte *param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char in_PSW;
  byte bVar11;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_CODE_adf2();
  if (in_PSW < '\0') {
    cVar4 = FUN_CODE_aeb1();
  }
  else {
    cVar4 = FUN_CODE_aed3();
  }
  uVar2 = BANK0_R7;
  uVar6 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar7 = BANK0_R4;
  FUN_CODE_aee7();
  bVar11 = 0;
  BANK0_R4 = uVar7;
  BANK0_R5 = uVar1;
  BANK0_R6 = uVar6;
  BANK0_R7 = uVar2;
  FUN_CODE_170c();
  if ((char)bVar11 < '\0') {
    cVar4 = '\0';
    FUN_CODE_adf3();
    uVar1 = BANK0_R7;
    uVar7 = BANK0_R6;
    if (cVar4 < '\0') {
      bVar11 = DAT_EXTMEM_d89c >> 1 | DAT_EXTMEM_d89b << 7;
      cVar5 = bVar11 + DAT_INTMEM_32;
      cVar4 = DAT_INTMEM_30 -
              ((CARRY1(DAT_EXTMEM_d89b >> 1,
                       DAT_INTMEM_31 - ((CARRY1(bVar11,DAT_INTMEM_32) << 7) >> 7)) << 7) >> 7);
      uVar6 = DAT_INTMEM_2f;
    }
    else {
      bVar11 = DAT_EXTMEM_d89c >> 1 | DAT_EXTMEM_d89b << 7;
      cVar5 = bVar11 + DAT_INTMEM_36;
      cVar4 = DAT_INTMEM_34 -
              ((CARRY1(DAT_EXTMEM_d89b >> 1,
                       DAT_INTMEM_35 - ((CARRY1(bVar11,DAT_INTMEM_36) << 7) >> 7)) << 7) >> 7);
      uVar6 = DAT_INTMEM_33;
    }
    FUN_CODE_aef1(DAT_EXTMEM_d89c,uVar6,cVar4,DAT_EXTMEM_d89b,cVar5);
    BANK0_R6 = uVar7;
    BANK0_R7 = uVar1;
                    /* WARNING: Subroutine does not return */
    FUN_CODE_1657();
  }
  uVar7 = FUN_CODE_ada4(0xd892);
  FUN_CODE_1420(0,uVar7);
  bVar11 = bVar11 & 0xdd;
  if ((DAT_EXTMEM_b601 & 4) != 4) {
    FUN_CODE_adf2();
    if ((char)bVar11 < '\0') {
      uVar7 = FUN_CODE_aeb1();
    }
    else {
      uVar7 = FUN_CODE_aed3();
    }
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    uVar6 = BANK0_R5;
    uVar1 = BANK0_R4;
    FUN_CODE_aee7(uVar7);
    cVar4 = '\0';
    BANK0_R4 = uVar1;
    BANK0_R5 = uVar6;
    BANK0_R6 = uVar2;
    BANK0_R7 = uVar3;
    FUN_CODE_170c();
    if (-1 < cVar4) {
LAB_CODE_92ea:
      DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x1e;
      return;
    }
    FUN_CODE_05ee(0,0x5a);
    if ((DAT_EXTMEM_b557 & 1) == 1) {
      uVar7 = FUN_CODE_ada4(0xd892);
      FUN_CODE_1420(0,uVar7);
      goto LAB_CODE_92ea;
    }
    DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x1e | 0xc0;
    goto LAB_CODE_92d4;
  }
  DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x5e | 0x80;
  uVar7 = FUN_CODE_ada4(0xd892);
  cVar5 = FUN_CODE_13da(uVar7);
  if (cVar5 == '\0') {
    DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x5e;
  }
  FUN_CODE_af7d(0xb618);
  DAT_EXTMEM_d89d = param_3 & 0x7f;
  DAT_EXTMEM_d89e = param_4;
  FUN_CODE_af7d(0xb614);
  bVar11 = DAT_INTMEM_2c & 2;
  bVar8 = bVar11 ^ DAT_INTMEM_2d & 2;
  if (bVar8 == 0) {
    bVar8 = 0;
  }
  DAT_EXTMEM_d89f = param_3;
  DAT_EXTMEM_d8a0 = param_4;
  if (bVar8 != 0) {
    bVar8 = -(((0xfa < DAT_EXTMEM_d89e) << 7) >> 7);
    cVar5 = CARRY1(DAT_EXTMEM_d89d,bVar8) << 7;
    FUN_CODE_ae30(0xd89f,DAT_EXTMEM_d89d + bVar8,DAT_EXTMEM_d89e + 5);
    if (-1 < cVar5) {
      DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x9e;
      DAT_EXTMEM_d8a1 = DAT_EXTMEM_b616;
      DAT_EXTMEM_d8a2 = DAT_EXTMEM_b617;
      bVar8 = DAT_EXTMEM_b617 - (cVar5 >> 7);
      bVar9 = DAT_EXTMEM_d89a - bVar8;
      bVar10 = bVar9 - param_2;
      DAT_EXTMEM_da44 = DAT_EXTMEM_d89e + bVar10;
      bVar9 = ((DAT_EXTMEM_d899 - (DAT_EXTMEM_b616 - (((DAT_EXTMEM_d89a < bVar8) << 7) >> 7))) -
              (cVar4 - (((bVar9 < param_2) << 7) >> 7))) -
              ((CARRY1(DAT_EXTMEM_d89e,bVar10) << 7) >> 7);
      bVar8 = CARRY1(DAT_EXTMEM_d89d,bVar9) << 7;
      DAT_EXTMEM_da43 = DAT_EXTMEM_d89d + bVar9;
      if ((bVar11 == 2) && ((DAT_INTMEM_2d & 2) == 0)) {
        bVar8 = 0;
        FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,DAT_INTMEM_33,
                      DAT_INTMEM_34,DAT_INTMEM_35,DAT_INTMEM_36);
        if (-1 < (char)bVar8) goto LAB_CODE_925b;
      }
      else {
LAB_CODE_925b:
        if ((((DAT_INTMEM_2c & 2) != 0) || (bVar8 = bVar8 & 0xdd, (DAT_INTMEM_2d & 2) != 2)) ||
           (FUN_CODE_adf2(), (char)bVar8 < '\0')) goto LAB_CODE_92d4;
      }
      DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0xce | 0x10;
      goto LAB_CODE_92d4;
    }
  }
  DAT_EXTMEM_b557 = DAT_EXTMEM_b557 & 0x9e | 0x40;
LAB_CODE_92d4:
  cVar4 = DAT_EXTMEM_d899;
  bVar11 = DAT_EXTMEM_d89a;
  uVar7 = FUN_CODE_ada4(0xd88f,DAT_EXTMEM_d899,DAT_EXTMEM_d89a);
  FUN_CODE_1580(cVar4,bVar11,uVar7);
  return;
}


// @@ dev_b2 92f3 callers: 

void FUN_CODE_92f3(void)

{
  _1_2 = 1;
  FUN_CODE_0702(0,0,1,0xb6,1);
  return;
}


// @@ dev_b2 930d callers: c87a 

void FUN_CODE_930d(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  short sVar6;
  
  FUN_CODE_677c(0xd882);
  FUN_CODE_64ed();
  pbVar4 = (byte *)0xd883;
  if ((DAT_EXTMEM_d883 & 0x1f) == 2) {
    cVar3 = FUN_CODE_60e8();
    if (cVar3 == '\0') {
      pbVar4 = (byte *)0x1a22;
      FUN_CODE_5e70();
      FUN_CODE_6495();
    }
    else if (cVar3 == '\x01') {
      FUN_CODE_6052();
      FUN_CODE_5e12();
    }
    else {
      cVar3 = FUN_CODE_60e8();
      if (cVar3 == '\x02') {
        FUN_CODE_60b9();
      }
      else if (cVar3 == '\x03') {
        pbVar4 = (byte *)0x1a22;
        FUN_CODE_5ce3();
        FUN_CODE_64b8();
      }
    }
    bVar1 = FUN_CODE_624e();
    if ((bVar1 & 3) == 0) {
      pbVar4 = (byte *)0x1a22;
      FUN_CODE_5e70();
      FUN_CODE_6495();
    }
    else if ((bVar1 & 3) == 1) {
      FUN_CODE_6052();
      FUN_CODE_5e12();
    }
    else {
      bVar1 = FUN_CODE_624e();
      if ((bVar1 & 3) == 2) {
        FUN_CODE_60b9();
      }
      else if ((bVar1 & 3) == 3) {
        pbVar4 = (byte *)0x1a22;
        FUN_CODE_5ce3();
        FUN_CODE_64b8();
      }
    }
    bVar1 = FUN_CODE_62e2();
    *pbVar4 = bVar1 | 0x10;
  }
  else if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    cVar3 = FUN_CODE_60e8();
    if (cVar3 == '\0') {
      pbVar4 = (byte *)0x1a22;
      FUN_CODE_5e70();
      FUN_CODE_6495();
    }
    else if (cVar3 == '\x01') {
      FUN_CODE_6052();
      FUN_CODE_5e12();
    }
    else {
      cVar3 = FUN_CODE_60e8();
      if (cVar3 == '\x02') {
        FUN_CODE_60b9();
      }
      else if (cVar3 == '\x03') {
        pbVar4 = (byte *)0x1a22;
        FUN_CODE_5ce3();
        FUN_CODE_64b8();
      }
    }
    bVar1 = FUN_CODE_62e2();
    *pbVar4 = bVar1 | 8;
  }
  else {
    pbVar4 = (byte *)0x1a22;
    FUN_CODE_6502();
    FUN_CODE_5d14();
    bVar1 = FUN_CODE_62e2();
    *pbVar4 = bVar1 | 0x18;
  }
  FUN_CODE_61c1();
  puVar5 = &DAT_EXTMEM_1c4f;
  FUN_CODE_5d15();
  uVar2 = FUN_CODE_6708();
  *puVar5 = uVar2;
  FUN_CODE_ebdb(DAT_EXTMEM_d882);
  pbVar4 = (byte *)0xd882;
  if (DAT_EXTMEM_d882 == 10) {
    FUN_CODE_63ec();
    FUN_CODE_617d();
    bVar1 = FUN_CODE_5ff2();
    bVar1 = FUN_CODE_5df3(bVar1 | 1);
    FUN_CODE_5e58(bVar1 | 6);
    FUN_CODE_6444();
    bVar1 = FUN_CODE_690c();
    *pbVar4 = bVar1;
    FUN_CODE_5f00(99);
    FUN_CODE_5d15();
    FUN_CODE_6288();
    FUN_CODE_6525();
  }
  else if (DAT_EXTMEM_d882 == 0x14) {
    FUN_CODE_5fc9();
    FUN_CODE_651a();
    sVar6 = 0x1a26;
    FUN_CODE_5e05(DAT_EXTMEM_1a26 & 3 | 0x28);
    uVar2 = FUN_CODE_5e56();
    *(undefined1 *)(sVar6 + 1) = uVar2;
    *(undefined1 *)(sVar6 + 2) = uVar2;
    FUN_CODE_5ef1(0xcc);
    FUN_CODE_5d15();
    FUN_CODE_6288();
    FUN_CODE_64b0();
  }
  else {
    bVar1 = FUN_CODE_5dc0();
    *pbVar4 = bVar1 | 5;
    bVar1 = FUN_CODE_5e5b(0x70);
    pbVar4[1] = bVar1;
    pbVar4 = pbVar4 + 2;
    *pbVar4 = bVar1;
    FUN_CODE_5ef1(0xee);
    *pbVar4 = *pbVar4 & 0xf0;
    FUN_CODE_628a(0x96);
    FUN_CODE_652d();
  }
  FUN_CODE_5c99();
  FUN_CODE_6383();
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5d;
  FUN_CODE_5f0e();
  pbVar4 = (byte *)0x1c26;
  FUN_CODE_5d11();
  DAT_INTMEM_2b = '\0';
  do {
    cVar3 = FUN_CODE_6451();
    if (((((cVar3 == '\0') || (cVar3 = FUN_CODE_6210(), cVar3 == '\0')) &&
         ((cVar3 = FUN_CODE_6458(), cVar3 == '\0' || (cVar3 = FUN_CODE_6219(), cVar3 == '\0')))) &&
        ((cVar3 = FUN_CODE_645f(), cVar3 == '\0' || (cVar3 = FUN_CODE_6222(), cVar3 == '\0')))) &&
       ((cVar3 = FUN_CODE_6466(), cVar3 == '\0' || (cVar3 = FUN_CODE_622b(), cVar3 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_65a2();
  *pbVar4 = *pbVar4 & 0xf0;
  if ((DAT_EXTMEM_d882 < 0x14) << 7 < '\0') {
    uVar2 = 199;
  }
  else {
    uVar2 = 0xdf;
  }
  FUN_CODE_5f3b(uVar2,0x17a1);
  FUN_CODE_6322();
  FUN_CODE_5d15();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e70(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5f37();
  if (0x13 < DAT_EXTMEM_d882) {
    FUN_CODE_6913(DAT_EXTMEM_d882 - 0x14);
    FUN_CODE_6196();
    DAT_EXTMEM_d885 = FUN_CODE_638e();
    FUN_CODE_6196();
    DAT_EXTMEM_d886 = FUN_CODE_638c();
    bVar1 = FUN_CODE_6196();
    DAT_EXTMEM_d887 = FUN_CODE_638e(bVar1 | 0x80);
    bVar1 = FUN_CODE_6196();
    DAT_EXTMEM_d888 = FUN_CODE_638e(bVar1 | 0xc0);
    if ((DAT_EXTMEM_d885 < 0x16) << 7 < '\0') {
      cVar3 = DAT_EXTMEM_d885 + 6;
    }
    else {
      cVar3 = '\x1b';
    }
    FUN_CODE_60aa(cVar3,0x17a4);
    if ((DAT_EXTMEM_d886 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17b4 = DAT_EXTMEM_d886 + 6;
    }
    else {
      DAT_EXTMEM_17b4 = '\x1b';
    }
    FUN_CODE_60ae(0x17ba);
    if ((DAT_EXTMEM_d887 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17c4 = DAT_EXTMEM_d887 + 6;
    }
    else {
      DAT_EXTMEM_17c4 = '\x1b';
    }
    FUN_CODE_60ae(0x17ca);
    if ((DAT_EXTMEM_d888 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17d4 = DAT_EXTMEM_d888 + 6;
    }
    else {
      DAT_EXTMEM_17d4 = '\x1b';
    }
    FUN_CODE_60ae(0x17da);
  }
  FUN_CODE_5d11(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar3 = FUN_CODE_6451();
    if ((((cVar3 == '\0') || (cVar3 = FUN_CODE_6210(), cVar3 == '\0')) &&
        ((cVar3 = FUN_CODE_6458(), cVar3 == '\0' || (cVar3 = FUN_CODE_6219(), cVar3 == '\0')))) &&
       (((cVar3 = FUN_CODE_645f(), cVar3 == '\0' || (cVar3 = FUN_CODE_6222(), cVar3 == '\0')) &&
        ((cVar3 = FUN_CODE_6466(), cVar3 == '\0' || (cVar3 = FUN_CODE_622b(), cVar3 == '\0'))))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5e91();
  FUN_CODE_5d15();
  FUN_CODE_6682();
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
  FUN_CODE_5d15(0x1a20);
  FUN_CODE_6478();
  if ((DAT_EXTMEM_d883 & 0x1f) == 2) {
    uVar2 = FUN_CODE_60e8();
    FUN_CODE_c0d9(uVar2);
    bVar1 = FUN_CODE_624e();
  }
  else if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    bVar1 = DAT_EXTMEM_da51;
  }
  else {
    uVar2 = FUN_CODE_60e8();
    FUN_CODE_c0d9(uVar2);
    FUN_CODE_624e();
    FUN_CODE_96fb();
    FUN_CODE_96fb(DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4);
    bVar1 = FUN_CODE_670f();
  }
  FUN_CODE_c0d9(bVar1 & 3);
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
  FUN_CODE_644a(0xff);
  FUN_CODE_5d15(0x1c58);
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
  FUN_CODE_67e8(0xd884);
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
  FUN_CODE_5cbd(DAT_EXTMEM_1c4d & 0xf | 0xf0);
  DAT_INTMEM_2b = '\0';
  while( true ) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar3 = FUN_CODE_632d();
    if (cVar3 == '\0') break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    if (DAT_INTMEM_2b == '\x1f') {
LAB_CODE_96f4:
      FUN_CODE_5c99();
      FUN_CODE_6383();
      return;
    }
  }
  FUN_CODE_60c9();
  goto LAB_CODE_96f4;
}


// @@ dev_b2 96fb callers: 930d 

void FUN_CODE_96fb(byte param_1)

{
  FUN_CODE_c0d9(param_1 & 3);
  return;
}


// @@ dev_b2 9702 callers: de09 

void FUN_CODE_9702(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char in_PSW;
  short sVar5;
  
  FUN_CODE_609e(0xd87e);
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
  FUN_CODE_5cdf(0xb558);
  FUN_CODE_65c9();
  FUN_CODE_071a();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_6055(0xb558);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  FUN_CODE_6872();
  FUN_CODE_67a0();
  bVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_6264();
  BANK0_R3 = bVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  FUN_CODE_63a9();
  FUN_CODE_181d(0xd887);
  FUN_CODE_64a6(0xb610);
  FUN_CODE_67ff(0xd87f);
  sVar5 = -0x49f8;
  FUN_CODE_6265();
  FUN_CODE_601c();
  FUN_CODE_6317(0xd87f,BANK0_R7 | *(byte *)(sVar5 + 1));
  FUN_CODE_63d0(100);
  FUN_CODE_5c8d(0xd887);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 9abc callers: 

void FUN_CODE_9abc(void)

{
  FUN_CODE_0702(0xb6);
  return;
}


// @@ dev_b2 9ac3 callers: 

char FUN_CODE_9ac3(undefined1 param_1)

{
  DAT_EXTMEM_ff06 = param_1;
  FUN_CODE_1454(0,0x1b,DAT_EXTMEM_db6c - ((CARRY1(DAT_EXTMEM_db6d,DAT_INTMEM_2e) << 7) >> 7),
                DAT_EXTMEM_db6d + DAT_INTMEM_2e);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9ac8 callers: 

char FUN_CODE_9ac8(void)

{
  FUN_CODE_1454(0,0x1b,DAT_EXTMEM_db6c - ((CARRY1(DAT_EXTMEM_db6d,DAT_INTMEM_2e) << 7) >> 7),
                DAT_EXTMEM_db6d + DAT_INTMEM_2e);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9ad1 callers: 

char FUN_CODE_9ad1(undefined1 param_1,char *param_2)

{
  char in_PSW;
  
  FUN_CODE_1454(0,0x1b,*param_2 - (in_PSW >> 7),param_1);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9ad2 callers: 

char FUN_CODE_9ad2(char *param_1)

{
  char in_PSW;
  
  FUN_CODE_1454(0,0x1b,*param_1 - (in_PSW >> 7));
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9ad5 callers: 879c 

char FUN_CODE_9ad5(undefined1 param_1)

{
  FUN_CODE_1454(0,0x1b,param_1);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9ad8 callers: 

char FUN_CODE_9ad8(void)

{
  FUN_CODE_1454(0x1b);
  return DAT_INTMEM_2b * '\x03' + BANK0_R7;
}


// @@ dev_b2 9ae9 callers: ff70 

void FUN_CODE_9ae9(void)

{
  DAT_EXTMEM_d8c0 = 0xff;
  return;
}


// @@ dev_b2 9af1 callers: bd93 

void FUN_CODE_9af1(byte param_1)

{
  char cVar1;
  
  cVar1 = '\n';
  FUN_CODE_1466(0,DAT_EXTMEM_d8c3,DAT_EXTMEM_d8c4);
  *(char *)CONCAT11(-0x24 - (((200 < param_1) << 7) >> 7),param_1 + 0x37) = cVar1 + '\v';
  FUN_CODE_1466(0,10,DAT_EXTMEM_d8c3,DAT_EXTMEM_d8c4);
  return;
}


// @@ dev_b2 9b0f callers: bd93 

void FUN_CODE_9b0f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_1466(0,10,DAT_EXTMEM_d8c3,DAT_EXTMEM_d8c4);
  return;
}


// @@ dev_b2 9b13 callers: ed5c d854 

void FUN_CODE_9b13(undefined1 *param_1)

{
  FUN_CODE_1466(0,10,*param_1,param_1[1]);
  return;
}


// @@ dev_b2 9b1f callers: 

void FUN_CODE_9b1f(undefined1 param_1,undefined1 param_2)

{
  DAT_INTMEM_2d = DAT_INTMEM_2d + '\x01';
  DAT_EXTMEM_db6c = param_1;
  DAT_EXTMEM_db6d = param_2;
  FUN_CODE_13f3(DAT_INTMEM_2d,DAT_EXTMEM_db72,DAT_EXTMEM_db71,DAT_EXTMEM_db70);
  return;
}


// @@ dev_b2 9b29 callers: 

void FUN_CODE_9b29(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2d,DAT_EXTMEM_db72,DAT_EXTMEM_db71,DAT_EXTMEM_db70);
  return;
}


// @@ dev_b2 9b2c callers: 

void FUN_CODE_9b2c(undefined1 *param_1)

{
  FUN_CODE_13f3(DAT_INTMEM_2d,param_1[2],param_1[1],*param_1);
  return;
}


// @@ dev_b2 9b37 callers: 879c 

void FUN_CODE_9b37(void)

{
  FUN_CODE_13f3();
  return;
}


// @@ dev_b2 9b3d callers: 879c 

char FUN_CODE_9b3d(void)

{
  DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd + '\x01';
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b2 9b43 callers: 879c 

undefined1 FUN_CODE_9b43(void)

{
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b2 9b53 callers: 879c 

void FUN_CODE_9b53(char param_1,char *param_2,byte param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11('W' - (((0x7dU < (byte)(*param_2 * '\x03')) << 7) >> 7),*param_2 * '\x03' + 0x82
                   );
  FUN_CODE_13f3(CONCAT11(param_1 + (-1 - (((0x57 < param_3) << 7) >> 7)),param_3 + 0xa8),puVar1[2],
                puVar1[1],*puVar1);
  return;
}


// @@ dev_b2 9b68 callers: 879c 

void FUN_CODE_9b68(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_CODE_13f3(CONCAT11(param_2,param_3),param_1[2],param_1[1],*param_1);
  return;
}


// @@ dev_b2 9b69 callers: 879c 

void FUN_CODE_9b69(byte param_1,short param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_CODE_13f3(CONCAT11(param_3,param_4),*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1),
                *(undefined1 *)(param_2 + (ushort)param_1));
  return;
}


// @@ dev_b2 9b7a callers: 

char FUN_CODE_9b7a(void)

{
  return DAT_EXTMEM_db48 + '\x01';
}


// @@ dev_b2 9b7d callers: 879c 

char FUN_CODE_9b7d(char *param_1)

{
  return *param_1 + '\x01';
}


// @@ dev_b2 9b8c callers: b1f1 

void FUN_CODE_9b8c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,1,0x86,0xa0,DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d882);
}


// @@ dev_b2 9b94 callers: b1f1 

void FUN_CODE_9b94(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d882);
}


// @@ dev_b2 9ba5 callers: 879c 

undefined1 FUN_CODE_9ba5(void)

{
  return 0;
}


// @@ dev_b2 9bb2 callers: 879c 

char FUN_CODE_9bb2(void)

{
  return (DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7)) +
         (-1 - (((0x57 < DAT_INTMEM_38 + DAT_INTMEM_2d) << 7) >> 7));
}


// @@ dev_b2 9bbe callers: 879c 

char FUN_CODE_9bbe(char param_1,byte param_2)

{
  return param_1 + (-1 - (((0x57 < param_2) << 7) >> 7));
}


// @@ dev_b2 9bc5 callers: 879c 

char FUN_CODE_9bc5(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  return DAT_INTMEM_2b * '\x03';
}


// @@ dev_b2 9bc9 callers: 879c 

char FUN_CODE_9bc9(void)

{
  return DAT_INTMEM_2b * '\x03';
}


// @@ dev_b2 9bd5 callers: 

void FUN_CODE_9bd5(char param_1)

{
  FUN_CODE_13f3(1,DAT_EXTMEM_db72 + DAT_INTMEM_2d,
                param_1 - ((CARRY1(DAT_EXTMEM_db72,DAT_INTMEM_2d) << 7) >> 7));
  return;
}


// @@ dev_b2 9bdd callers: 879c 

void FUN_CODE_9bdd(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_13f3(1,param_1,param_2 - (in_PSW >> 7));
  return;
}


// @@ dev_b2 9bdf callers: 879c 

void FUN_CODE_9bdf(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_13f3(1,param_1,param_3 + (param_2 - (in_PSW >> 7)));
  return;
}


// @@ dev_b2 9be2 callers: 879c 

void FUN_CODE_9be2(undefined1 param_1,char param_2,char param_3)

{
  char in_PSW;
  
  FUN_CODE_13f3(param_1,param_3 + (param_2 - (in_PSW >> 7)));
  return;
}


// @@ dev_b2 9be9 callers: bd93 

void FUN_CODE_9be9(void)

{
  DAT_EXTMEM_d8c3 = DAT_EXTMEM_da82;
  DAT_EXTMEM_d8c4 = DAT_EXTMEM_da83;
  return;
}


// @@ dev_b2 9bf1 callers: bd93 

void FUN_CODE_9bf1(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d8c3 = param_1;
  DAT_EXTMEM_d8c4 = param_2;
  return;
}


// @@ dev_b2 9bf9 callers: bd93 

char FUN_CODE_9bf9(char param_1,char param_2)

{
  DAT_EXTMEM_d8c3 = param_1;
  DAT_EXTMEM_d8c4 = param_2;
  return param_1 + (((param_2 == '\0') << 7) >> 7);
}


// @@ dev_b2 9c01 callers: 

char FUN_CODE_9c01(char param_1,char param_2)

{
  return param_2 + (((param_1 == '\0') << 7) >> 7);
}


// @@ dev_b2 9c08 callers: 879c 

char FUN_CODE_9c08(void)

{
  return 'W' - (((0x7dU < (byte)(DAT_EXTMEM_d89e * '\x03')) << 7) >> 7);
}


// @@ dev_b2 9c0b callers: 

char FUN_CODE_9c0b(char *param_1)

{
  return 'W' - (((0x7dU < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 9c0c callers: 

char FUN_CODE_9c0c(char *param_1)

{
  return 'W' - (((0x7dU < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 9c1b callers: 879c 

char FUN_CODE_9c1b(void)

{
  return DAT_EXTMEM_d89e + '\x01';
}


// @@ dev_b2 9c25 callers: 

char FUN_CODE_9c25(char *param_1)

{
  return *param_1 + '\x01';
}


// @@ dev_b2 9c2d callers: 879c 

char FUN_CODE_9c2d(void)

{
  return (DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7)) +
         (((DAT_INTMEM_38 + DAT_INTMEM_2d < 0x58) << 7) >> 7);
}


// @@ dev_b2 9c37 callers: 879c 

char FUN_CODE_9c37(char param_1,byte param_2)

{
  return param_1 + (((param_2 < 0x58) << 7) >> 7);
}


// @@ dev_b2 9c40 callers: e610 

void FUN_CODE_9c40(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x35;
  *(undefined1 *)(param_2 + 3) = 0x36;
  *(undefined1 *)(param_2 + 4) = 0x40;
  *(undefined1 *)(param_2 + 5) = 0x39;
  return;
}


// @@ dev_b2 9c4b callers: e610 

void FUN_CODE_9c4b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x39;
  return;
}


// @@ dev_b2 9c4c callers: e610 

void FUN_CODE_9c4c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x39;
  return;
}


// @@ dev_b2 9c53 callers: 879c 

undefined1 FUN_CODE_9c53(void)

{
  return DAT_EXTMEM_d8a1;
}


// @@ dev_b2 9c56 callers: 9e10 8794 

undefined1 FUN_CODE_9c56(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b2 9c5e callers: 

undefined1 FUN_CODE_9c5e(void)

{
  DAT_EXTMEM_db6a = DAT_EXTMEM_db6c;
  DAT_EXTMEM_db6b = DAT_EXTMEM_db6d;
  return DAT_EXTMEM_db43;
}


// @@ dev_b2 9c6d callers: 

undefined1 FUN_CODE_9c6d(void)

{
  return DAT_EXTMEM_db43;
}


// @@ dev_b2 9c76 callers: bd93 

char FUN_CODE_9c76(void)

{
  return DAT_EXTMEM_da7c - ('\x03' - (((DAT_EXTMEM_da7d < 0xe8) << 7) >> 7));
}


// @@ dev_b2 9c85 callers: ed5c d854 

void FUN_CODE_9c85(undefined1 param_1)

{
  DAT_EXTMEM_dc37 = param_1;
  DAT_EXTMEM_dc38 = 0x15;
  DAT_EXTMEM_dc39 = 1;
  return;
}


// @@ dev_b2 9c88 callers: d854 

void FUN_CODE_9c88(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x15;
  param_2[2] = 1;
  return;
}


// @@ dev_b2 9c8b callers: d854 

void FUN_CODE_9c8b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}


// @@ dev_b2 9c92 callers: dbc1 

void FUN_CODE_9c92(void)

{
  DAT_EXTMEM_dc3a = 1;
  return;
}


// @@ dev_b2 9c9a callers: ed5c d854 

char FUN_CODE_9c9a(byte param_1)

{
  return -0x24 - (((200 < param_1) << 7) >> 7);
}


// @@ dev_b2 9ca1 callers: d854 

char FUN_CODE_9ca1(void)

{
  char in_PSW;
  
  return -0x24 - (in_PSW >> 7);
}


// @@ dev_b2 9ca9 callers: bd93 

char FUN_CODE_9ca9(void)

{
  return DAT_EXTMEM_da88 - ('\x03' - (((DAT_EXTMEM_da89 < 0xe8) << 7) >> 7));
}


// @@ dev_b2 9caa callers: bd93 

char FUN_CODE_9caa(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_da88 - ('\x03' - (((DAT_EXTMEM_da89 < 0xe8U - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b2 9cb7 callers: b1f1 

undefined1 FUN_CODE_9cb7(void)

{
  return 0;
}


// @@ dev_b2 9cc1 callers: daeb 

undefined1 FUN_CODE_9cc1(char param_1)

{
  return *(undefined1 *)
          (CONCAT11('W' - (((0x59U < (byte)(param_1 * '\f')) << 7) >> 7),param_1 * '\f' + 0xa6) + 1)
  ;
}


// @@ dev_b2 9cd6 callers: 879c 

char FUN_CODE_9cd6(void)

{
  return DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7);
}


// @@ dev_b2 9cd8 callers: 879c 

char FUN_CODE_9cd8(char param_1)

{
  return param_1 + (DAT_INTMEM_37 - ((CARRY1(DAT_INTMEM_38,DAT_INTMEM_2d) << 7) >> 7));
}


// @@ dev_b2 9ce1 callers: 879c 

char FUN_CODE_9ce1(void)

{
  return DAT_INTMEM_3a + DAT_INTMEM_2c;
}


// @@ dev_b2 9ce3 callers: 879c 

char FUN_CODE_9ce3(void)

{
  return DAT_INTMEM_3a + DAT_INTMEM_2c;
}


// @@ dev_b2 9cea callers: d854 bd93 

undefined1 FUN_CODE_9cea(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x21;
  param_2[2] = 0x4f;
  return 0xff;
}


// @@ dev_b2 9cec callers: ed5c 

undefined1 FUN_CODE_9cec(undefined1 *param_1)

{
  *param_1 = 0x21;
  param_1[1] = 0x4f;
  return 0xff;
}


// @@ dev_b2 9cf7 callers: 879c 

void FUN_CODE_9cf7(void)

{
  FUN_CODE_13b4(0xff,1,0,0x1b);
  return;
}


// @@ dev_b2 9d02 callers: b1f1 

void FUN_CODE_9d02(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(param_1,param_1,param_1);
}


// @@ dev_b2 9d03 callers: b1f1 

void FUN_CODE_9d03(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(param_1,param_1);
}


// @@ dev_b2 9d0c callers: 

char FUN_CODE_9d0c(void)

{
  return DAT_EXTMEM_db64 + -0xd;
}


// @@ dev_b2 9d15 callers: 9e10 879c 

void FUN_CODE_9d15(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b2 9d16 callers: 

void FUN_CODE_9d16(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return;
}


// @@ dev_b2 9d1e callers: 

char FUN_CODE_9d1e(void)

{
  return DAT_EXTMEM_db6f + DAT_INTMEM_33;
}


// @@ dev_b2 9d29 callers: 879c 

byte FUN_CODE_9d29(void)

{
  return DAT_EXTMEM_dc6a & 3;
}


// @@ dev_b2 9d30 callers: 

char FUN_CODE_9d30(void)

{
  return DAT_EXTMEM_db6c - ((CARRY1(DAT_EXTMEM_db6d,DAT_INTMEM_2e) << 7) >> 7);
}


// @@ dev_b2 9d3e callers: 

undefined1 FUN_CODE_9d3e(void)

{
  return DAT_EXTMEM_db6d;
}


// @@ dev_b2 9d47 callers: 

char FUN_CODE_9d47(char param_1,byte param_2)

{
  return param_1 - ((CARRY1(param_2,DAT_INTMEM_2e) << 7) >> 7);
}


// @@ dev_b2 9d50 callers: 

undefined1 FUN_CODE_9d50(void)

{
  return DAT_EXTMEM_db6f;
}


// @@ dev_b2 9d59 callers: 

char FUN_CODE_9d59(char param_1,byte param_2)

{
  return param_1 - ((CARRY1(param_2,DAT_INTMEM_33) << 7) >> 7);
}


// @@ dev_b2 9d62 callers: b1f1 

undefined1 FUN_CODE_9d62(char param_1,byte param_2)

{
  return *(undefined1 *)CONCAT11((param_1 - (((0x76 < param_2) << 7) >> 7)) + -0x28,param_2 + 0x89);
}


// @@ dev_b2 9d70 callers: bd93 

undefined1 FUN_CODE_9d70(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b2 9d77 callers: bd93 

char FUN_CODE_9d77(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return param_3 * '\f';
}


// @@ dev_b2 9d7e callers: 879c 

void FUN_CODE_9d7e(void)

{
  DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0xfb | 8;
  return;
}


// @@ dev_b2 9d8b callers: 879c 

void FUN_CODE_9d8b(void)

{
  FUN_CODE_1466(0,0xc,DAT_INTMEM_39,DAT_INTMEM_3a);
  return;
}


// @@ dev_b2 9d96 callers: 879c 

void FUN_CODE_9d96(void)

{
  DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0x5f | 0x40;
  return;
}


// @@ dev_b2 9da2 callers: 879c 

char FUN_CODE_9da2(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  
  cVar1 = DAT_INTMEM_2b;
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  return cVar1 + -8;
}


// @@ dev_b2 9dae callers: 879c 

byte FUN_CODE_9dae(byte param_1)

{
  char in_PSW;
  
  return param_1 >> 1 | (in_PSW >> 7) << 7;
}


// @@ dev_b2 9db0 callers: 

byte FUN_CODE_9db0(char param_1,byte param_2)

{
  char in_PSW;
  
  return param_2 >> 1 | (param_1 + (in_PSW >> 7)) * -0x80;
}


// @@ dev_b2 9db7 callers: b1f1 

char FUN_CODE_9db7(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b2 9dbf callers: 879c 

void FUN_CODE_9dbf(byte param_1)

{
  FUN_CODE_14f1(0xfe < param_1,param_1 + 1);
  return;
}


// @@ dev_b2 9dc9 callers: 879c 

void FUN_CODE_9dc9(void)

{
  DAT_EXTMEM_dc6a = DAT_EXTMEM_dc6a & 0xfc;
  DAT_EXTMEM_dc6b = 0;
  return;
}


// @@ dev_b2 9dd4 callers: dbc1 d854 e610 

void FUN_CODE_9dd4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x29;
  return;
}


// @@ dev_b2 9ddb callers: d854 

void FUN_CODE_9ddb(void)

{
  FUN_CODE_1466(0,10,BANK0_R2);
  return;
}


// @@ dev_b2 9de4 callers: e610 

void FUN_CODE_9de4(undefined1 param_1)

{
  DAT_EXTMEM_dc3c = param_1;
  DAT_EXTMEM_dc3d = 9;
  return;
}


// @@ dev_b2 9dee callers: 9e10 

void FUN_CODE_9dee(void)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  return;
}


// @@ dev_b2 9df8 callers: 879c 

void FUN_CODE_9df8(void)

{
  DAT_EXTMEM_d8bd = DAT_EXTMEM_d8bd + '\x01';
  return;
}


// @@ dev_b2 9dff callers: 879c 

char FUN_CODE_9dff(void)

{
  return DAT_INTMEM_2b * '\f' - DAT_INTMEM_3a;
}


// @@ dev_b2 9e09 callers: b1f1 

undefined1 FUN_CODE_9e09(void)

{
  return DAT_EXTMEM_d883;
}


// @@ dev_b2 9e10 callers: 879c 

void FUN_CODE_9e10(char param_1)

{
  char *pcVar1;
  
  FUN_CODE_9d15(0xd8c0);
  DAT_EXTMEM_d8bf = param_1;
  if (param_1 == '\0') {
    FUN_CODE_9c56(0xd8c0);
    FUN_CODE_9dee();
    FUN_CODE_a0dd(0xdca9);
    if (0x4e < DAT_EXTMEM_dca9) {
      DAT_EXTMEM_dca9 = 0;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dca9;
  }
  else if (param_1 == '\x01') {
    FUN_CODE_a09a();
    if (0x9e < DAT_EXTMEM_dcaa) {
      DAT_EXTMEM_dcaa = 0x50;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcaa;
  }
  else if (param_1 == '\x02') {
    FUN_CODE_9f8e();
    if (0xef < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xa0;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x03') {
    FUN_CODE_9f8e();
    if (0xa5 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xa0;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x04') {
    FUN_CODE_9fd1();
    if (0xab < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xa6;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x05') {
    FUN_CODE_9fd1();
    if (0xb5 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xac;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\x06') {
    FUN_CODE_a014();
    if (0xba < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xb6;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\a') {
    FUN_CODE_a014();
    if (0xc0 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xbb;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\b') {
    FUN_CODE_a057();
    if (200 < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xc1;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\t') {
    FUN_CODE_a057();
    if (0xce < DAT_EXTMEM_dcab) {
      DAT_EXTMEM_dcab = 0xc9;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcab;
  }
  else if (param_1 == '\n') {
    FUN_CODE_9c56(0xd8c0);
    FUN_CODE_9dee();
    FUN_CODE_a0dd(0xdcab);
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
    FUN_CODE_a09a();
    if (DAT_EXTMEM_dcaa == 0xff) {
      DAT_EXTMEM_dcaa = 0x28;
      return;
    }
    pcVar1 = &DAT_EXTMEM_dcaa;
  }
  *pcVar1 = *pcVar1 + '\x01';
  return;
}


// @@ dev_b2 9f8e callers: 9e10 

void FUN_CODE_9f8e(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1218(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 9fd1 callers: 9e10 

void FUN_CODE_9fd1(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1218(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 a014 callers: 9e10 

void FUN_CODE_a014(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1218(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 a057 callers: 9e10 

void FUN_CODE_a057(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcab;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1218(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 a09a callers: 9e10 

void FUN_CODE_a09a(short param_1)

{
  DAT_EXTMEM_d8c9 = uEXTMEMffff;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cb = DAT_EXTMEM_dcaa;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1218(*(undefined1 *)(param_1 + 3),*(undefined1 *)(param_1 + 2),
                *(undefined1 *)(param_1 + 1),0,0x1b,1);
  return;
}


// @@ dev_b2 a0dd callers: 9e10 

void FUN_CODE_a0dd(undefined1 *param_1)

{
  DAT_EXTMEM_d8cb = *param_1;
  DAT_EXTMEM_d8ca = 1;
  DAT_EXTMEM_d8cc = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d8cd = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d8ce = DAT_EXTMEM_d8c3;
  _1_1 = 1;
  FUN_CODE_1218(0,0x1b,1);
  return;
}


// @@ dev_b2 a10c callers: c87a 

void FUN_CODE_a10c(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  short sVar6;
  
  FUN_CODE_677c(0xd882);
  puVar4 = &DAT_EXTMEM_1a30;
  FUN_CODE_5e6f(DAT_EXTMEM_1a30 & 0xdf | 0x20);
  uVar1 = FUN_CODE_691a();
  *puVar4 = uVar1;
  pbVar5 = (byte *)0xd883;
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    cVar2 = FUN_CODE_60e8();
    if (cVar2 == '\x02') {
      FUN_CODE_60b9();
    }
    else if (cVar2 == '\x03') {
      pbVar5 = (byte *)0x1a22;
      FUN_CODE_5ce3();
      FUN_CODE_64b8();
    }
    bVar3 = FUN_CODE_62e2();
    *pbVar5 = bVar3 | 8;
  }
  else {
    pbVar5 = &DAT_EXTMEM_1a22;
    FUN_CODE_66ec();
    FUN_CODE_5db8(*pbVar5 & 0xf3 | 4);
    bVar3 = FUN_CODE_62e2();
    *pbVar5 = bVar3 | 0x10;
  }
  FUN_CODE_6535();
  FUN_CODE_61d2();
  puVar4 = &DAT_EXTMEM_1c4f;
  FUN_CODE_5db9();
  uVar1 = FUN_CODE_6708();
  *puVar4 = uVar1;
  FUN_CODE_ed00(DAT_EXTMEM_d882);
  pbVar5 = (byte *)0xd882;
  if (DAT_EXTMEM_d882 == 10) {
    FUN_CODE_61ac();
    bVar3 = FUN_CODE_6074();
    *pbVar5 = bVar3 | 0x80;
    sVar6 = 0x1a25;
    FUN_CODE_5e8a(0x1a25);
    bVar3 = FUN_CODE_5e00(sVar6 + 1);
    FUN_CODE_648b(bVar3 | 6);
    FUN_CODE_6255(0xdd);
    FUN_CODE_5f07(99);
    FUN_CODE_5db9();
    FUN_CODE_6291(0xf4,0x1c6a);
    FUN_CODE_6525();
  }
  else if (DAT_EXTMEM_d882 == 0x14) {
    bVar3 = FUN_CODE_605c();
    bVar3 = FUN_CODE_5ff2(bVar3 | 0xc0);
    *pbVar5 = bVar3;
    FUN_CODE_5e05(pbVar5[1] & 3 | 0x28);
    FUN_CODE_6489();
    FUN_CODE_6255(0xcc);
    FUN_CODE_5f07(0x31);
    FUN_CODE_5db9();
    FUN_CODE_6291(0xf4,0x1c6a);
    FUN_CODE_64b0();
  }
  else {
    bVar3 = FUN_CODE_61ac();
    *pbVar5 = bVar3;
    pbVar5 = (byte *)0x1a12;
    FUN_CODE_5e70();
    bVar3 = FUN_CODE_607c();
    bVar3 = FUN_CODE_5ff2(bVar3 | 0x10);
    *pbVar5 = bVar3 | 2;
    pbVar5 = pbVar5 + 1;
    bVar3 = FUN_CODE_5e00();
    *pbVar5 = bVar3 | 5;
    FUN_CODE_648e(0x70);
    FUN_CODE_6258(0xee,0x1c5e);
    FUN_CODE_5f07(0x31);
    FUN_CODE_6921();
    FUN_CODE_6291();
    FUN_CODE_652d();
  }
  FUN_CODE_5c99();
  FUN_CODE_6383();
  FUN_CODE_5f1f(DAT_EXTMEM_1c5e,0xd884);
  puVar4 = (undefined1 *)0x1c26;
  FUN_CODE_5db5();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_645f();
    if (cVar2 == '\0') {
LAB_CODE_a23e:
      cVar2 = FUN_CODE_6466();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_622b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6222();
      if (cVar2 == '\0') goto LAB_CODE_a23e;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  uVar1 = FUN_CODE_62e9();
  *puVar4 = uVar1;
  if ((DAT_EXTMEM_d882 < 0x14) << 7 < '\0') {
    DAT_EXTMEM_17c1 = 199;
  }
  else {
    DAT_EXTMEM_17c1 = 0xdf;
  }
  DAT_EXTMEM_17d1 = DAT_EXTMEM_17c1;
  FUN_CODE_6322();
  FUN_CODE_5db9();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e70(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_6364();
  if (0x13 < DAT_EXTMEM_d882) {
    FUN_CODE_6913(DAT_EXTMEM_d882 - 0x14);
    bVar3 = FUN_CODE_6196();
    DAT_EXTMEM_d885 = FUN_CODE_638e(bVar3 | 0x80);
    bVar3 = FUN_CODE_6196();
    DAT_EXTMEM_d886 = FUN_CODE_638e(bVar3 | 0xc0);
    if ((DAT_EXTMEM_d885 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17c4 = DAT_EXTMEM_d885 + 6;
    }
    else {
      DAT_EXTMEM_17c4 = '\x1b';
    }
    FUN_CODE_60ae(0x17ca);
    if ((DAT_EXTMEM_d886 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17d4 = DAT_EXTMEM_d886 + 6;
    }
    else {
      DAT_EXTMEM_17d4 = '\x1b';
    }
    FUN_CODE_60ae(0x17da);
  }
  FUN_CODE_5db5(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_645f();
    if (cVar2 == '\0') {
LAB_CODE_a30a:
      cVar2 = FUN_CODE_6466();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_622b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6222();
      if (cVar2 == '\0') goto LAB_CODE_a30a;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5ea1();
  FUN_CODE_5db9();
  FUN_CODE_65af();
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
  FUN_CODE_5d15(0x1a20);
  FUN_CODE_6478();
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    bVar3 = DAT_EXTMEM_da51;
  }
  else {
    uVar1 = FUN_CODE_60e8();
    FUN_CODE_c0d9(uVar1);
    bVar3 = FUN_CODE_624e();
  }
  FUN_CODE_c0d9(bVar3 & 3);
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
  FUN_CODE_64bf();
  FUN_CODE_5db9();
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
  FUN_CODE_6785();
  FUN_CODE_5cbd();
  DAT_INTMEM_2b = '\0';
  while( true ) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar2 = FUN_CODE_632d();
    if (cVar2 == '\0') break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    if (DAT_INTMEM_2b == '\x1f') {
LAB_CODE_a3f8:
      FUN_CODE_5c99();
      FUN_CODE_6383();
      return;
    }
  }
  FUN_CODE_60c9();
  goto LAB_CODE_a3f8;
}


// @@ dev_b2 a3ff callers: c87a 

void FUN_CODE_a3ff(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  short sVar6;
  
  FUN_CODE_677c(0xd882);
  puVar4 = (undefined1 *)0x1a30;
  FUN_CODE_5e12();
  FUN_CODE_6495();
  uVar1 = FUN_CODE_692b();
  *puVar4 = uVar1;
  pbVar5 = (byte *)0xd883;
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    cVar2 = FUN_CODE_60e8();
    if (cVar2 == '\0') {
      pbVar5 = (byte *)0x1a22;
      FUN_CODE_5e70();
      FUN_CODE_6495();
    }
    else if (cVar2 == '\x01') {
      FUN_CODE_6052();
      FUN_CODE_5e12();
    }
    bVar3 = FUN_CODE_62e2();
    *pbVar5 = bVar3 | 8;
  }
  else {
    pbVar5 = &DAT_EXTMEM_1a22;
    bVar3 = DAT_EXTMEM_1a22 & 0xcc;
    DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xcf | 0x30;
    FUN_CODE_5d2e(bVar3 | 0x31);
    bVar3 = FUN_CODE_62e2();
    *pbVar5 = bVar3 | 0x10;
  }
  bVar3 = FUN_CODE_6543();
  *pbVar5 = bVar3;
  FUN_CODE_61d6(0x1a2c);
  puVar4 = &DAT_EXTMEM_1c4f;
  FUN_CODE_5d2f();
  uVar1 = FUN_CODE_6708();
  *puVar4 = uVar1;
  FUN_CODE_edb8(DAT_EXTMEM_d882);
  sVar6 = -0x277e;
  if (DAT_EXTMEM_d882 == 10) {
    FUN_CODE_6159();
    FUN_CODE_5fbe();
    FUN_CODE_5e58(*(byte *)(sVar6 + 1) & 0xf8 | 6);
    DAT_EXTMEM_1c5d = 0xdd;
    FUN_CODE_6932();
    FUN_CODE_5f07();
    FUN_CODE_5db9();
    FUN_CODE_6291(0xf4,0x1c68);
    FUN_CODE_6525();
  }
  else if (DAT_EXTMEM_d882 == 0x14) {
    FUN_CODE_5e19();
    FUN_CODE_6336(0xcc);
    FUN_CODE_5f07();
    FUN_CODE_5d2f();
    FUN_CODE_6291(0xf4,0x1c68);
    FUN_CODE_64b0();
  }
  else {
    FUN_CODE_5f8f();
    FUN_CODE_6551();
    FUN_CODE_6336(0xee);
    FUN_CODE_5f07();
    FUN_CODE_67f5();
    FUN_CODE_6291();
    FUN_CODE_652d();
  }
  FUN_CODE_5c99();
  FUN_CODE_6383();
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5d;
  FUN_CODE_5f2c(0x1c2e);
  puVar4 = (undefined1 *)0x1c36;
  FUN_CODE_5f2c();
  FUN_CODE_661b();
  FUN_CODE_5d2e();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_6451();
    if (cVar2 == '\0') {
LAB_CODE_a50d:
      cVar2 = FUN_CODE_6458();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6219();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6210();
      if (cVar2 == '\0') goto LAB_CODE_a50d;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  uVar1 = FUN_CODE_62ff();
  *puVar4 = uVar1;
  if ((DAT_EXTMEM_d882 < 0x14) << 7 < '\0') {
    DAT_EXTMEM_17a1 = 199;
  }
  else {
    DAT_EXTMEM_17a1 = 0xdf;
  }
  DAT_EXTMEM_17b1 = DAT_EXTMEM_17a1;
  FUN_CODE_6322();
  FUN_CODE_5d2f();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e70(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_636f();
  if (0x13 < DAT_EXTMEM_d882) {
    FUN_CODE_6913(DAT_EXTMEM_d882 - 0x14);
    FUN_CODE_6196();
    DAT_EXTMEM_d885 = FUN_CODE_638e();
    FUN_CODE_6196();
    DAT_EXTMEM_d886 = FUN_CODE_638c();
    if ((DAT_EXTMEM_d885 < 0x16) << 7 < '\0') {
      cVar2 = DAT_EXTMEM_d885 + 6;
    }
    else {
      cVar2 = '\x1b';
    }
    FUN_CODE_60aa(cVar2,0x17a4);
    if ((DAT_EXTMEM_d886 < 0x16) << 7 < '\0') {
      DAT_EXTMEM_17b4 = DAT_EXTMEM_d886 + 6;
    }
    else {
      DAT_EXTMEM_17b4 = '\x1b';
    }
    FUN_CODE_60ae(0x17ba);
  }
  FUN_CODE_661b();
  FUN_CODE_5d2e();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_6451();
    if (cVar2 == '\0') {
LAB_CODE_a5d1:
      cVar2 = FUN_CODE_6458();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_6219();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6210();
      if (cVar2 == '\0') goto LAB_CODE_a5d1;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_6347();
  FUN_CODE_5d2f();
  FUN_CODE_65bc();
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
  FUN_CODE_5d15(0x1a20);
  FUN_CODE_6478();
  if ((DAT_EXTMEM_d883 & 0x1f) == 1) {
    bVar3 = DAT_EXTMEM_da51;
  }
  else {
    uVar1 = FUN_CODE_60e8();
    FUN_CODE_c0d9(uVar1);
    bVar3 = FUN_CODE_624e();
  }
  FUN_CODE_c0d9(bVar3 & 3);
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
  FUN_CODE_64c2(0x1c5d);
  FUN_CODE_5d2f();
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
  FUN_CODE_678e();
  FUN_CODE_5cbd();
  DAT_INTMEM_2b = '\0';
  while( true ) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar2 = FUN_CODE_632d();
    if (cVar2 == '\0') break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    if (DAT_INTMEM_2b == '\x1f') {
LAB_CODE_a6c2:
      FUN_CODE_5c99();
      FUN_CODE_6383();
      return;
    }
  }
  FUN_CODE_60c9();
  goto LAB_CODE_a6c2;
}


// @@ dev_b2 a6c9 callers: fe67 

/* WARNING: Removing unreachable block (CODE,0xa6d1) */

void FUN_CODE_a6c9(void)

{
  _0_6 = 0;
  return;
}


// @@ dev_b2 a92a callers: e02b 

void FUN_CODE_a92a(char param_1,byte param_2,char param_3)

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
  FUN_CODE_0828();
  cVar3 = FUN_CODE_68f7();
  if (cVar3 == '\0') {
    FUN_CODE_5ce3();
    *pcVar6 = (code)((byte)*pcVar6 & 0xbf);
    FUN_CODE_6055();
    *pcVar6 = (code)((byte)*pcVar6 & 0xef);
  }
  else {
    FUN_CODE_5e62();
  }
  bVar4 = FUN_CODE_6677();
  do {
    bVar1 = param_2 >> 1;
    bVar4 = bVar4 >> 1 | param_2 << 7;
    param_1 = param_1 + -1;
    param_2 = bVar1;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_62cc(bVar4);
  do {
    bVar2 = bVar1 >> 1;
    bVar4 = bVar4 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_6270(bVar4);
  do {
    bVar1 = bVar2 >> 1;
    bVar4 = bVar4 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar1;
  } while (param_1 != '\0');
  FUN_CODE_5f49(bVar4);
  FUN_CODE_0828();
  if (param_3 == '\b') {
    cVar3 = FUN_CODE_68fe();
    if (cVar3 == '\0') {
      FUN_CODE_5d1c();
      bVar4 = FUN_CODE_5ece();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5bd5(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
    }
    else {
      FUN_CODE_5e77();
      bVar4 = FUN_CODE_5ece();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5bd5(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
    }
  }
  else if (param_3 == '\x10') {
    cVar3 = FUN_CODE_6379();
    if (cVar3 == '\0') {
      FUN_CODE_62a5();
    }
    else {
      FUN_CODE_662e();
      FUN_CODE_5db8();
      FUN_CODE_66fa();
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5ece();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5bd5(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else if (param_3 == '\x04') {
    cVar3 = FUN_CODE_6379();
    if (cVar3 == '\0') {
      FUN_CODE_5d1f();
    }
    else {
      FUN_CODE_5e7a();
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5ece();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5bd5(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else {
    bVar4 = FUN_CODE_5eb5();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5bd5(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  cVar5 = (code)FUN_CODE_5d80(bVar4);
  *pcVar6 = cVar5;
  FUN_CODE_0828();
  if (param_3 == '\b') {
    pbVar7 = &DAT_EXTMEM_dcb2;
    if (DAT_EXTMEM_dcb2 == '\x02') {
      pbVar7 = &DAT_EXTMEM_1a23;
      DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
      bVar4 = FUN_CODE_692b();
      *pbVar7 = bVar4;
      *pbVar7 = *pbVar7 & 0xcc | 0x30;
      FUN_CODE_5d2e(*pbVar7 & 0xfc | 1);
      bVar4 = FUN_CODE_62e2();
      FUN_CODE_661a(bVar4 | 0x10);
      FUN_CODE_5d2e();
      FUN_CODE_67d3();
      FUN_CODE_685a(0x82);
      FUN_CODE_6092();
      FUN_CODE_61f7(0x80);
      FUN_CODE_6947();
      FUN_CODE_5d2e();
      FUN_CODE_636f();
      cVar3 = FUN_CODE_694e();
      if (cVar3 == '\0') {
        bVar4 = FUN_CODE_6955();
        bVar4 = bVar4 | 8;
      }
      else {
        if (cVar3 == '\n') {
          bVar4 = FUN_CODE_6955();
          *pbVar7 = bVar4 | 0xc;
          uVar8 = 0x1a29;
LAB_CODE_ab4d:
          FUN_CODE_651e(uVar8);
          return;
        }
        bVar4 = FUN_CODE_6955();
        bVar4 = bVar4 | 1;
      }
      *pbVar7 = bVar4;
      uVar8 = 0x1a29;
    }
    else {
      bVar4 = FUN_CODE_5ff3();
      *pbVar7 = bVar4;
      bVar4 = FUN_CODE_691a();
      *pbVar7 = bVar4;
      *pbVar7 = *pbVar7 & 0x33 | 0xc0;
      FUN_CODE_5db8(*pbVar7 & 0xf3 | 4);
      bVar4 = FUN_CODE_62e2();
      *pbVar7 = bVar4 | 0x10;
      pbVar7 = (byte *)0x1c26;
      FUN_CODE_5db5();
      FUN_CODE_67d3();
      FUN_CODE_6396(0x82);
      FUN_CODE_5da1(0x80);
      FUN_CODE_6364();
      cVar3 = FUN_CODE_694e();
      if (cVar3 == '\0') {
        bVar4 = FUN_CODE_607c();
        *pbVar7 = bVar4 | 0x80;
        uVar8 = 0x1a26;
      }
      else {
        if (cVar3 == '\n') {
          bVar4 = FUN_CODE_607c();
          *pbVar7 = bVar4 | 0xc0;
          uVar8 = 0x1a26;
          goto LAB_CODE_ab4d;
        }
        bVar4 = FUN_CODE_607c();
        *pbVar7 = bVar4 | 0x10;
        uVar8 = 0x1a26;
      }
    }
  }
  else {
    FUN_CODE_5fec();
    FUN_CODE_64fb();
    FUN_CODE_6502();
    FUN_CODE_5d14();
    bVar4 = FUN_CODE_62e2();
    *pcVar6 = (code)(bVar4 | 0x18);
    FUN_CODE_5d11(0x1c26);
    FUN_CODE_67d3();
    FUN_CODE_6083(0x82);
    FUN_CODE_6797();
    FUN_CODE_5ced(0x80);
    FUN_CODE_5f37();
    cVar3 = FUN_CODE_694e();
    if (cVar3 == '\0') {
      FUN_CODE_5fbe(0x88,0x1a14);
      uVar8 = 0x1a26;
    }
    else {
      if (cVar3 == '\n') {
        FUN_CODE_651a(0xcc,0x1a14);
        uVar8 = 0x1a26;
        goto LAB_CODE_ab4d;
      }
      FUN_CODE_5fbe(0x11,0x1a14);
      uVar8 = 0x1a26;
    }
  }
  FUN_CODE_5fc2(uVar8);
  return;
}


// @@ dev_b2 ab6d callers: fe10 

void FUN_CODE_ab6d(void)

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
LAB_CODE_ab91:
    FUN_CODE_71e3();
    return;
  }
  FUN_CODE_61dd();
  FUN_CODE_083a();
  if (cVar4 == -0x80) goto LAB_CODE_ab91;
  if (DAT_EXTMEM_dbd0 == 0) {
    if (_6_4 != '\0') {
      FUN_CODE_cb52();
    }
    goto LAB_CODE_ad73;
  }
  bVar1 = 9 < DAT_EXTMEM_dbd0;
  if ((DAT_EXTMEM_dbd0 == 10) || (DAT_EXTMEM_dbd0 == 0xb)) {
    FUN_CODE_ad99();
    FUN_CODE_05ee(0,0x1e);
    FUN_CODE_03ba(0x2d);
    FUN_CODE_603a();
    if ((DAT_EXTMEM_dbd0 == 10) || (DAT_EXTMEM_dbd0 == 0xb)) {
      FUN_CODE_ad90();
      uVar2 = BANK0_R7;
      FUN_CODE_6209();
      FUN_CODE_082e();
      uVar3 = BANK0_R7;
      BANK0_R7 = uVar2;
      FUN_CODE_c87a(uVar3);
    }
    FUN_CODE_5e0d();
    EX0 = 1;
    DAT_EXTMEM_0b0e = DAT_EXTMEM_0b0e & 0x3f;
    FUN_CODE_65e6();
    pbVar7 = &DAT_EXTMEM_0b01;
    FUN_CODE_5e12();
    *pbVar7 = *pbVar7 & 0xfd;
    bVar5 = 2;
    FUN_CODE_05ee(0);
    bVar6 = (DAT_EXTMEM_dbd0 < 10) << 7;
    if (DAT_EXTMEM_dbd0 == 10) {
      FUN_CODE_febf();
    }
    FUN_CODE_ad90();
    uVar2 = BANK0_R7;
    FUN_CODE_6209();
    FUN_CODE_082e();
    bVar6 = bVar6 & 0xdd;
    BANK0_R7 = uVar2;
    FUN_CODE_ec41(bVar5 & 0x1f);
    if ((char)bVar6 < '\0') {
      FUN_CODE_e17c();
      if (-1 < (char)bVar6) {
        bVar5 = 0;
        FUN_CODE_082e(0,1);
        uVar2 = BANK0_R7;
        FUN_CODE_6209();
        FUN_CODE_082e();
        bVar6 = bVar6 & 0xdd;
        BANK0_R7 = uVar2;
        FUN_CODE_d1d2(bVar5 & 0x1f);
        if (-1 < (char)bVar6) goto LAB_CODE_ad41;
      }
      FUN_CODE_fd82();
      if ((((char)bVar6 < '\0') && (FUN_CODE_f687(), (char)bVar6 < '\0')) &&
         (FUN_CODE_ccb9(), (char)bVar6 < '\0')) {
        FUN_CODE_603a();
        if ((DAT_EXTMEM_dbd0 == 10) || (DAT_EXTMEM_dbd0 == 0xb)) {
          DAT_EXTMEM_dbd0 = 9;
          _5_1 = '\0';
          FUN_CODE_0af2();
        }
        FUN_CODE_5e0d();
        EX0 = 1;
        cVar4 = '-';
        FUN_CODE_05ee(0);
        FUN_CODE_6046();
        FUN_CODE_083a();
        if (cVar4 != '\x02') {
          FUN_CODE_6046();
          FUN_CODE_083a();
          if (cVar4 != '\x05') {
            return;
          }
        }
        return;
      }
    }
LAB_CODE_ad41:
    FUN_CODE_603a();
    if (DAT_EXTMEM_dbd0 == 0xb) {
      FUN_CODE_e9ab(0);
      FUN_CODE_e2b2();
    }
    else if (DAT_EXTMEM_dbd0 == 10) {
      DAT_EXTMEM_dbd0 = 0xd;
      FUN_CODE_5e0d();
      EX0 = 1;
      return;
    }
  }
  else {
    if (DAT_EXTMEM_dbd0 == 0xc) {
      FUN_CODE_03ba(0x2d);
      FUN_CODE_f3b6();
      goto LAB_CODE_ad73;
    }
    if ((DAT_EXTMEM_dbd0 != 0xd) && (bVar1 = 0xfb < DAT_EXTMEM_dbd0 - 0xd, DAT_EXTMEM_dbd0 != 9))
    goto LAB_CODE_ad73;
    cVar4 = bVar1 << 7;
    FUN_CODE_ad99();
    FUN_CODE_ad7f();
    uVar2 = BANK0_R7;
    FUN_CODE_6209();
    FUN_CODE_ad88();
    BANK0_R7 = uVar2;
    FUN_CODE_ec41();
    if (cVar4 < '\0') {
      FUN_CODE_e17c();
      if (-1 < cVar4) {
        FUN_CODE_ad7f();
        uVar2 = BANK0_R7;
        FUN_CODE_6209();
        FUN_CODE_ad88();
        BANK0_R7 = uVar2;
        FUN_CODE_d1d2();
        if (-1 < cVar4) goto LAB_CODE_ac35;
      }
      FUN_CODE_fd82();
      if (((cVar4 < '\0') && (FUN_CODE_f687(), cVar4 < '\0')) && (FUN_CODE_ccb9(), cVar4 < '\0')) {
        cVar4 = '-';
        FUN_CODE_03ba();
        if (_5_1 != '\0') {
          cVar4 = '-';
          FUN_CODE_05ee(0);
          _5_1 = '\0';
        }
        FUN_CODE_603a();
        if (DAT_EXTMEM_dbd0 == 0xd) {
          DAT_EXTMEM_dbd0 = 9;
          FUN_CODE_0af2();
        }
        FUN_CODE_5e0d();
        EX0 = 1;
        FUN_CODE_6046();
        FUN_CODE_083a();
        if (cVar4 != '\x02') {
          FUN_CODE_6046();
          FUN_CODE_083a();
          if (cVar4 != '\x05') {
            return;
          }
        }
        return;
      }
    }
LAB_CODE_ac35:
    FUN_CODE_603a();
    if ((DAT_EXTMEM_dbd0 == 9) || (DAT_EXTMEM_dbd0 == 0xd)) {
      DAT_EXTMEM_dbd0 = 0xd;
      FUN_CODE_03b4(0x2d,0,100);
    }
  }
  FUN_CODE_5e0d();
  EX0 = 1;
LAB_CODE_ad73:
  if (_6_4 != '\0') {
    FUN_CODE_03ba(0x2e);
    _6_4 = '\0';
  }
  return;
}


// @@ dev_b2 ad7f callers: ab6d 

void FUN_CODE_ad7f(void)

{
  FUN_CODE_082e(0,1,0);
  return;
}


// @@ dev_b2 ad88 callers: ab6d 

byte FUN_CODE_ad88(byte param_1)

{
  FUN_CODE_082e();
  return param_1 & 0x1f;
}


// @@ dev_b2 ad90 callers: ab6d 

void FUN_CODE_ad90(void)

{
  FUN_CODE_082e(0,1,0);
  return;
}


// @@ dev_b2 ad99 callers: ab6d 

void FUN_CODE_ad99(void)

{
  FUN_CODE_03ba(0x2e);
  _6_4 = 0;
  return;
}


// @@ dev_b2 ada1 callers: d552 f200 c9ea e7ac d668 

undefined1 FUN_CODE_ada1(void)

{
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b2 ada4 callers: 90d8 e7ac 

undefined1 FUN_CODE_ada4(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b2 adac callers: d1d2 

void FUN_CODE_adac(undefined1 param_1,short param_2)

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


// @@ dev_b2 adb1 callers: e02b 

void FUN_CODE_adb1(undefined1 param_1,short param_2)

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


// @@ dev_b2 adb7 callers: d1d2 

void FUN_CODE_adb7(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  return;
}


// @@ dev_b2 adc0 callers: 

void FUN_CODE_adc0(byte *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
}


// @@ dev_b2 addb callers: d668 

void FUN_CODE_addb(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 2,param_2 - (((0xfd < param_1) << 7) >> 7));
  return;
}


// @@ dev_b2 addc callers: e7ac d668 

void FUN_CODE_addc(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 2,param_2 - (((0xfd < param_1) << 7) >> 7));
  return;
}


// @@ dev_b2 adde callers: e7ac 

void FUN_CODE_adde(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_13da(param_1,param_2 - (in_PSW >> 7));
  return;
}


// @@ dev_b2 ade5 callers: c700 d935 

void FUN_CODE_ade5(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 ade9 callers: d935 

void FUN_CODE_ade9(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 adeb callers: d552 c700 d935 

void FUN_CODE_adeb(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 adf2 callers: 90d8 

void FUN_CODE_adf2(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,DAT_INTMEM_33,DAT_INTMEM_34,
                DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b2 adf3 callers: 90d8 

void FUN_CODE_adf3(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,DAT_INTMEM_33,DAT_INTMEM_34,
                DAT_INTMEM_35,DAT_INTMEM_36);
  return;
}


// @@ dev_b2 ae06 callers: c700 d935 

void FUN_CODE_ae06(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8)

{
  FUN_CODE_170c(0,0,0,0,param_5 | param_1,param_6 | param_2,param_7 | param_3,
                DAT_INTMEM_2d | param_8 | param_4);
  return;
}


// @@ dev_b2 ae25 callers: d1d2 

char FUN_CODE_ae25(void)

{
  return DAT_EXTMEM_d88f -
         (DAT_EXTMEM_d897 - (((DAT_EXTMEM_d890 < DAT_EXTMEM_d898 + 1U) << 7) >> 7));
}


// @@ dev_b2 ae2d callers: d1d2 

char FUN_CODE_ae2d(char param_1,char param_2)

{
  return DAT_EXTMEM_d88f - (param_1 - (((DAT_EXTMEM_d890 < param_2 + 1U) << 7) >> 7));
}


// @@ dev_b2 ae30 callers: 90d8 d1d2 

char FUN_CODE_ae30(char *param_1,char param_2,char param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b2 ae3a callers: f82e cb52 

byte FUN_CODE_ae3a(void)

{
  EX0 = 0;
  return DAT_EXTMEM_b7d0 & 0xfd;
}


// @@ dev_b2 ae43 callers: d552 f200 c9ea e7ac d668 

byte FUN_CODE_ae43(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 7;
}


// @@ dev_b2 ae4a callers: 

void FUN_CODE_ae4a(void)

{
  return;
}


// @@ dev_b2 ae53 callers: c700 d935 

void FUN_CODE_ae53(void)

{
  FUN_CODE_1744(8,0,0,0,DAT_INTMEM_2c);
  return;
}


// @@ dev_b2 ae57 callers: d935 

void FUN_CODE_ae57(void)

{
  FUN_CODE_1744(0,0,0);
  return;
}


// @@ dev_b2 ae5e callers: 

undefined1 FUN_CODE_ae5e(void)

{
  return 0;
}


// @@ dev_b2 ae66 callers: 

undefined1 FUN_CODE_ae66(void)

{
  return 0;
}


// @@ dev_b2 ae6e callers: d1d2 

char FUN_CODE_ae6e(char param_1,byte param_2)

{
  return param_1 - (DAT_EXTMEM_d899 - (((param_2 < DAT_EXTMEM_d89a) << 7) >> 7));
}


// @@ dev_b2 ae7c callers: c700 d935 

void FUN_CODE_ae7c(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 ae80 callers: 

void FUN_CODE_ae80(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 ae82 callers: 

void FUN_CODE_ae82(void)

{
  _1_2 = 0;
  return;
}


// @@ dev_b2 ae89 callers: e02b 

void FUN_CODE_ae89(undefined1 *param_1)

{
  DAT_EXTMEM_d886 = *param_1;
  DAT_EXTMEM_d887 = param_1[1];
  return;
}


// @@ dev_b2 ae96 callers: d1d2 

void FUN_CODE_ae96(undefined1 *param_1)

{
  DAT_EXTMEM_d897 = *param_1;
  DAT_EXTMEM_d898 = param_1[1];
  return;
}


// @@ dev_b2 aea3 callers: 

undefined1 FUN_CODE_aea3(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b2 aeaa callers: 

undefined1 FUN_CODE_aeaa(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b2 aeb1 callers: 90d8 

char FUN_CODE_aeb1(void)

{
  return DAT_INTMEM_33 -
         (DAT_INTMEM_2f -
         (((DAT_INTMEM_34 <
           (byte)(DAT_INTMEM_30 -
                 (((DAT_INTMEM_35 <
                   (byte)(DAT_INTMEM_31 - (((DAT_INTMEM_36 < DAT_INTMEM_32) << 7) >> 7))) << 7) >> 7
                 ))) << 7) >> 7));
}


// @@ dev_b2 aec6 callers: d552 e7ac 

byte FUN_CODE_aec6(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(2,param_1);
  return bVar1 >> 3 & 0xf;
}


// @@ dev_b2 aec7 callers: e7ac 

byte FUN_CODE_aec7(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(2);
  return bVar1 >> 3 & 0xf;
}


// @@ dev_b2 aed3 callers: 90d8 

char FUN_CODE_aed3(void)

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


// @@ dev_b2 aee7 callers: 90d8 

undefined1 FUN_CODE_aee7(void)

{
  return 0;
}


// @@ dev_b2 aef1 callers: 90d8 

undefined1 FUN_CODE_aef1(void)

{
  return 0;
}


// @@ dev_b2 aef8 callers: f166 d552 

byte FUN_CODE_aef8(byte param_1)

{
  return DAT_EXTMEM_dbca & 0xf0 | (param_1 & 0x1e) >> 1;
}


// @@ dev_b2 af0b callers: f82e cb52 

undefined1 FUN_CODE_af0b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  EX0 = 1;
  return DAT_EXTMEM_dbd0;
}


// @@ dev_b2 af13 callers: d1d2 e02b 

byte FUN_CODE_af13(void)

{
  return DAT_EXTMEM_da51 & 3;
}


// @@ dev_b2 af1d callers: c9ea 

byte FUN_CODE_af1d(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 0xf8;
}


// @@ dev_b2 af24 callers: c9ea e7ac 

byte FUN_CODE_af24(void)

{
  return DAT_EXTMEM_dbcb >> 3 & 3;
}


// @@ dev_b2 af2e callers: fec3 febf 

void FUN_CODE_af2e(void)

{
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xf8 | 2;
  return;
}


// @@ dev_b2 af3c callers: d1d2 

char FUN_CODE_af3c(char param_1,byte param_2)

{
  return param_1 - (DAT_EXTMEM_d899 - (((param_2 < DAT_EXTMEM_d89a) << 7) >> 7));
}


// @@ dev_b2 af4a callers: d552 

byte FUN_CODE_af4a(void)

{
  return DAT_EXTMEM_d87c & 8;
}


// @@ dev_b2 af4e callers: f166 

byte FUN_CODE_af4e(byte param_1)

{
  return param_1 & 8;
}


// @@ dev_b2 af55 callers: 

void FUN_CODE_af55(void)

{
  DAT_EXTMEM_b558 = DAT_EXTMEM_b558 & 0xdf | 0x20;
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  return;
}


// @@ dev_b2 af62 callers: d552 f200 c9ea 

byte FUN_CODE_af62(void)

{
  return DAT_EXTMEM_dbcb & 7;
}


// @@ dev_b2 af69 callers: f200 

byte FUN_CODE_af69(void)

{
  return DAT_EXTMEM_b520 & 0xe7;
}


// @@ dev_b2 af70 callers: d552 

byte FUN_CODE_af70(byte param_1)

{
  return DAT_EXTMEM_dbcb >> 3 & 3 ^ param_1;
}


// @@ dev_b2 af7d callers: fc28 90d8 

undefined1 FUN_CODE_af7d(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b2 af85 callers: f166 d552 

char FUN_CODE_af85(byte param_1)

{
  return (param_1 & 3) << 3;
}


// @@ dev_b2 af87 callers: fc28 

char FUN_CODE_af87(char param_1)

{
  return param_1 << 3;
}


// @@ dev_b2 af8e callers: c700 

void FUN_CODE_af8e(void)

{
  FUN_CODE_1744(0x10,0,0,0,DAT_INTMEM_2b);
  return;
}


// @@ dev_b2 af99 callers: e3f7 

void FUN_CODE_af99(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 afa4 callers: d1d2 

byte FUN_CODE_afa4(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4;
}


// @@ dev_b2 afaf callers: c700 d935 

byte FUN_CODE_afaf(void)

{
  return DAT_EXTMEM_0b01 & 0xfd;
}


// @@ dev_b2 afb6 callers: c700 d935 

void FUN_CODE_afb6(void)

{
  DAT_EXTMEM_b600 = DAT_EXTMEM_b600 & 0x13 | 0xe8;
  return;
}


// @@ dev_b2 afc0 callers: c9ea 

undefined1 FUN_CODE_afc0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 1;
  return 0;
}


// @@ dev_b2 afca callers: d302 

void FUN_CODE_afca(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  short sVar6;
  undefined1 *puVar7;
  
  FUN_CODE_64ed();
  pbVar5 = (byte *)0xda57;
  bVar1 = DAT_EXTMEM_da57 & 0x30;
  bVar3 = DAT_EXTMEM_da57;
  if (bVar1 == 0x10) {
    FUN_CODE_6052();
    FUN_CODE_5e12();
  }
  else if (bVar1 == 0x20) {
    FUN_CODE_60b9();
  }
  else if (bVar1 == 0x30) {
    pbVar5 = (byte *)0x1a22;
    FUN_CODE_5ce3();
    FUN_CODE_64b8();
  }
  else {
    pbVar5 = (byte *)0x1a22;
    FUN_CODE_5e70();
    FUN_CODE_6495();
  }
  bVar1 = FUN_CODE_62e2();
  *pbVar5 = bVar1 | 8;
  FUN_CODE_61c1();
  FUN_CODE_5f33(0x1a20);
  sVar6 = 0x17a2;
  FUN_CODE_6086(0x88);
  FUN_CODE_6797();
  FUN_CODE_6119(0x1a);
  FUN_CODE_5cea();
  if ((bVar3 & 0xc0) == 0x40) {
    FUN_CODE_63ec();
    FUN_CODE_617d();
    bVar3 = FUN_CODE_5ff2();
    bVar3 = FUN_CODE_5df3(bVar3 | 1);
    FUN_CODE_5e58(bVar3 | 6);
    FUN_CODE_6444();
    if (param_1 == '\0') {
      FUN_CODE_5d15();
      FUN_CODE_690c();
      uVar2 = FUN_CODE_6932();
    }
    else {
      FUN_CODE_689a(0x1c4f);
      FUN_CODE_5d15();
      uVar2 = 0xf3;
    }
  }
  else {
    if ((bVar3 & 0xc0) != 0x80) {
      FUN_CODE_5dc0();
      uVar2 = FUN_CODE_6555();
      *(undefined1 *)(sVar6 + 1) = uVar2;
      *(undefined1 *)(sVar6 + 2) = uVar2;
      DAT_EXTMEM_1c5d = 0xee;
      DAT_EXTMEM_1c5e = 0xee;
      pbVar5 = &DAT_EXTMEM_1c4f;
      if (param_1 == '\0') {
        FUN_CODE_5d15();
        FUN_CODE_5ef7();
        bVar3 = FUN_CODE_67f8(*pbVar5 & 0xf0);
      }
      else {
        FUN_CODE_689a();
        FUN_CODE_5d15();
        FUN_CODE_5f03(0xf3,0x1c63);
        FUN_CODE_5d15();
        pbVar5 = &DAT_EXTMEM_1c68;
        bVar3 = 0xf4;
      }
      goto LAB_CODE_b0ea;
    }
    FUN_CODE_5fc9();
    FUN_CODE_651a();
    sVar6 = 0x1a26;
    FUN_CODE_5e05(DAT_EXTMEM_1a26 & 3 | 0x28);
    uVar2 = FUN_CODE_5e56();
    *(undefined1 *)(sVar6 + 1) = uVar2;
    *(undefined1 *)(sVar6 + 2) = uVar2;
    FUN_CODE_668f(0xcc);
    if (param_1 == '\0') {
      FUN_CODE_5d15();
      FUN_CODE_690c();
      uVar2 = FUN_CODE_6340();
    }
    else {
      FUN_CODE_689a(0x1c4f);
      FUN_CODE_5d15();
      uVar2 = 0xf3;
    }
  }
  FUN_CODE_5f03(uVar2);
  FUN_CODE_5d15();
  pbVar5 = &DAT_EXTMEM_1c68;
  bVar3 = 0xf4;
LAB_CODE_b0ea:
  *pbVar5 = bVar3;
  pbVar5[1] = bVar3;
  pbVar5[2] = bVar3;
  pbVar5[3] = bVar3;
  uVar2 = DAT_EXTMEM_1c5d;
  FUN_CODE_5f0e();
  FUN_CODE_5d11(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar4 = FUN_CODE_6451();
    if (cVar4 == '\0') {
LAB_CODE_b10c:
      cVar4 = FUN_CODE_6458();
      if (cVar4 != '\0') {
        cVar4 = FUN_CODE_6219();
        if (cVar4 != '\0') goto LAB_CODE_b12a;
      }
      cVar4 = FUN_CODE_645f();
      if (cVar4 != '\0') {
        cVar4 = FUN_CODE_6222();
        if (cVar4 != '\0') goto LAB_CODE_b12a;
      }
      cVar4 = FUN_CODE_6466();
      if (cVar4 == '\0') break;
      cVar4 = FUN_CODE_622b();
      if (cVar4 == '\0') break;
    }
    else {
      cVar4 = FUN_CODE_6210();
      if (cVar4 == '\0') goto LAB_CODE_b10c;
    }
LAB_CODE_b12a:
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_65a2();
  FUN_CODE_5f33();
  FUN_CODE_5d15(0x1c4e);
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
  FUN_CODE_5e91();
  FUN_CODE_5d15();
  FUN_CODE_6682();
  FUN_CODE_5d15(0x1a20);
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
  FUN_CODE_668d();
  FUN_CODE_5d15(0x1c58);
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
  uVar2 = FUN_CODE_62bc();
  *puVar7 = uVar2;
  return;
}


// @@ dev_b2 b1f1 callers: 

void FUN_CODE_b1f1(char param_1,undefined1 param_2)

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
  FUN_CODE_13b4(0x89,0x40,0x58,0xff,0xd8,1,0);
  FUN_CODE_9b8c();
  DAT_EXTMEM_d88e = cVar3 + '\v';
  FUN_CODE_9b8c();
  FUN_CODE_9cb7();
  DAT_EXTMEM_d88d = FUN_CODE_9d03(0x27,0x10);
  FUN_CODE_9b94(0,0,0x27,0x10);
  FUN_CODE_9cb7();
  DAT_EXTMEM_d88c = FUN_CODE_9d03(3,0xe8);
  FUN_CODE_9b94(0,0,3,0xe8);
  FUN_CODE_9cb7();
  DAT_EXTMEM_d88b = FUN_CODE_9d02(100);
  FUN_CODE_9b94(0,0,0,100);
  FUN_CODE_9cb7();
  DAT_EXTMEM_d88a = FUN_CODE_9d02(10);
  cVar3 = '\n';
  FUN_CODE_9b94(0,0,0);
  DAT_EXTMEM_d889 = cVar3 + '\v';
  DAT_EXTMEM_d886 = 0;
  do {
    if (5 < DAT_EXTMEM_d886) {
LAB_CODE_b2bf:
      cVar7 = '\0';
      cVar3 = FUN_CODE_170c(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d882,0,0,0,0)
      ;
      if (cVar3 == '\0') {
        FUN_CODE_9e09();
        if (-1 < cVar7) {
          DAT_EXTMEM_d886 = 0;
        }
      }
      bVar5 = FUN_CODE_9e09();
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
            FUN_CODE_9db7();
            *puVar8 = 0;
          }
          else {
            pcVar9 = &DAT_EXTMEM_d888;
            bVar5 = DAT_EXTMEM_d888 - (DAT_EXTMEM_d887 - DAT_EXTMEM_d886);
            cVar3 = DAT_EXTMEM_d886 - bVar5;
            FUN_CODE_9d62(-(-(((DAT_EXTMEM_d886 < bVar5) << 7) >> 7) -
                           ((((DAT_EXTMEM_d887 < DAT_EXTMEM_d886) << 7) >> 7) -
                           (((DAT_EXTMEM_d888 < DAT_EXTMEM_d887 - DAT_EXTMEM_d886) << 7) >> 7))));
            FUN_CODE_9db7();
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
          FUN_CODE_9db7();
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
      FUN_CODE_879c(DAT_EXTMEM_d884,cVar3,DAT_EXTMEM_d87d);
      return;
    }
    cVar3 = (5 < DAT_EXTMEM_d886) << 7;
    cVar4 = '\x05' - DAT_EXTMEM_d886;
    cVar7 = (cVar3 < '\0') << 7;
    FUN_CODE_9d62(cVar3 >> 7);
    FUN_CODE_9e09();
    if (cVar7 < '\0') {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\v';
    }
    if (cVar3 != cVar4) {
      DAT_EXTMEM_d886 = 5 - DAT_EXTMEM_d886;
      goto LAB_CODE_b2bf;
    }
    DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + 1;
  } while( true );
}


// @@ dev_b2 b80a callers: 

void FUN_CODE_b80a(void)

{
  FUN_CODE_082e(0,1,0);
  FUN_CODE_1937(1,0xe,0);
  return;
}


// @@ dev_b2 b9ff callers: e467 

void FUN_CODE_b9ff(undefined1 param_1)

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
  FUN_CODE_629e(0x35,0,0);
  FUN_CODE_0702(0xb6,0x10);
  if (DAT_INTMEM_36 == '\0' && DAT_INTMEM_35 == '\0') {
    return;
  }
  FUN_CODE_68c8();
  FUN_CODE_5cc8();
  uVar10 = 0;
  FUN_CODE_05ee(2);
  cVar12 = FUN_CODE_632d();
  if (cVar12 == '\0') {
    uVar13 = FUN_CODE_6717();
    DAT_INTMEM_2b = uVar10;
    DAT_INTMEM_2c = uVar13;
  }
  else {
    uVar13 = 1;
    cVar12 = '\0';
    FUN_CODE_082e(0);
    if (cVar12 == '\x14') {
      DAT_INTMEM_2b = 0x4e;
      DAT_INTMEM_2c = 0x20;
      in_PSW = 0;
    }
    else {
      uVar13 = 1;
      bVar6 = 0;
      FUN_CODE_082e(0);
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
  FUN_CODE_60db();
  FUN_CODE_6648();
  if ((char)in_PSW < '\0') {
    FUN_CODE_5ed6();
  }
  else {
    FUN_CODE_664f();
    if ((char)in_PSW < '\0') {
      FUN_CODE_6561();
    }
    else {
      FUN_CODE_640c();
    }
    FUN_CODE_6569();
  }
  FUN_CODE_631c();
  DAT_INTMEM_2d = DAT_INTMEM_2b;
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2e = DAT_INTMEM_2c;
  DAT_INTMEM_2c = uVar13;
  FUN_CODE_672e();
  FUN_CODE_181d(0xd87e);
  FUN_CODE_5cdf(0xb558);
  FUN_CODE_65c9();
  FUN_CODE_071a();
  if (-1 < (char)in_PSW) {
    return;
  }
  FUN_CODE_6055(0xb558);
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  _1_2 = 0;
  cVar9 = '\x03';
  cVar12 = '\0';
  FUN_CODE_0702(0x2c,0,0,0,3,0xb5,0x58);
  bVar7 = 0;
  bVar6 = 0x31;
  FUN_CODE_629e(0x31,0,0);
  FUN_CODE_0702(0xb5,0x5b);
  FUN_CODE_6872();
  FUN_CODE_6648();
  if ((char)in_PSW < '\0') {
    FUN_CODE_5ed6();
  }
  else {
    FUN_CODE_664f();
    if ((char)in_PSW < '\0') {
      FUN_CODE_6561();
    }
    else {
      FUN_CODE_640c();
    }
    FUN_CODE_6569();
  }
  cVar11 = DAT_INTMEM_31;
  FUN_CODE_631c(DAT_INTMEM_31,DAT_INTMEM_32);
  bVar8 = 2;
  FUN_CODE_63d1(0,2);
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar13 = BANK0_R5;
  uVar10 = BANK0_R4;
  bVar14 = FUN_CODE_5d75(0xd87e);
  cVar5 = '\x01';
  FUN_CODE_171d(1,bVar14);
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar13;
  BANK0_R0 = uVar10;
  bVar1 = cVar11 - ((CARRY1(bVar8,bVar14) << 7) >> 7);
  bVar2 = cVar9 - ((CARRY1(bVar7,bVar1) << 7) >> 7);
  FUN_CODE_5c8d(0xd87e,cVar5 + (cVar12 - ((CARRY1(bVar6,bVar2) << 7) >> 7)),bVar6 + bVar2,
                bVar7 + bVar1,bVar8 + bVar14);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1657();
}


// @@ dev_b2 bbdb callers: f595 

void FUN_CODE_bbdb(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d884 = 0;
  DAT_EXTMEM_1c4c = 0;
  cVar2 = FUN_CODE_614a(0xf,0x1c4d);
  if (cVar2 == -0x80) {
    FUN_CODE_64ad();
    uVar1 = 0x14;
  }
  else {
    cVar2 = FUN_CODE_6152();
    if (cVar2 == '@') {
      FUN_CODE_6525();
      uVar1 = 10;
    }
    else {
      FUN_CODE_652d(0xda59);
      uVar1 = 6;
    }
  }
  FUN_CODE_ebdb(uVar1);
  FUN_CODE_5c99();
  FUN_CODE_6383();
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5d;
  FUN_CODE_5d11(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_6451();
    if (cVar2 == '\0') {
LAB_CODE_bc2f:
      cVar2 = FUN_CODE_6458();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6219();
        if (cVar2 != '\0') goto LAB_CODE_bc4d;
      }
      cVar2 = FUN_CODE_645f();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6222();
        if (cVar2 != '\0') goto LAB_CODE_bc4d;
      }
      cVar2 = FUN_CODE_6466();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_622b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6210();
      if (cVar2 == '\0') goto LAB_CODE_bc2f;
    }
LAB_CODE_bc4d:
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_66ca();
  FUN_CODE_66db();
  FUN_CODE_65a2();
  cVar2 = FUN_CODE_614e();
  if (cVar2 == -0x80) {
    uVar1 = 0xdf;
  }
  else {
    uVar1 = 199;
  }
  FUN_CODE_5f3b(uVar1,0x17a1);
  FUN_CODE_6322();
  FUN_CODE_5d15();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e70(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5f37();
  FUN_CODE_5d11(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_6451();
    if (cVar2 == '\0') {
LAB_CODE_bcb0:
      cVar2 = FUN_CODE_6458();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6219();
        if (cVar2 != '\0') goto LAB_CODE_bcce;
      }
      cVar2 = FUN_CODE_645f();
      if (cVar2 != '\0') {
        cVar2 = FUN_CODE_6222();
        if (cVar2 != '\0') goto LAB_CODE_bcce;
      }
      cVar2 = FUN_CODE_6466();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_622b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6210();
      if (cVar2 == '\0') goto LAB_CODE_bcb0;
    }
LAB_CODE_bcce:
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5e91();
  FUN_CODE_5d15();
  FUN_CODE_6682();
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
  FUN_CODE_5d15(0x1a20);
  cVar2 = FUN_CODE_6023();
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
  FUN_CODE_c0d9(uVar1);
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
  FUN_CODE_668d();
  FUN_CODE_5d15(0x1c58);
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
  FUN_CODE_67e8();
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
  uVar1 = FUN_CODE_62bc();
  *puVar3 = uVar1;
  return;
}


// @@ dev_b2 bd93 callers: 

void FUN_CODE_bd93(byte param_1,byte param_2,byte param_3)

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
  FUN_CODE_daeb();
  if (BANK0_R7 == '\0') {
    FUN_CODE_9c76();
    if (in_PSW < '\0') {
      cVar1 = '\x02';
    }
    else {
      cVar1 = '\x03';
    }
    DAT_EXTMEM_d8c3 = param_2;
    DAT_EXTMEM_d8c4 = param_3;
    while( true ) {
      FUN_CODE_9af1(cVar1);
      FUN_CODE_9bf9();
      if (in_PSW < '\0') break;
      cVar1 = cVar1 + -1;
    }
    FUN_CODE_9c76();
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
      if ((DAT_EXTMEM_da7c < bVar3) && (FUN_CODE_9ca9(DAT_EXTMEM_da7c - bVar3), cVar1 < '\0')) {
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
      FUN_CODE_9af1(cVar2);
      FUN_CODE_9bf9();
      if (cVar1 < '\0') break;
      cVar2 = cVar2 + -1;
    }
    FUN_CODE_9be9();
    FUN_CODE_9c76();
    if ((cVar1 < '\0') || (FUN_CODE_9caa(), cVar1 < '\0')) {
      bVar3 = 3 - (((param_3 < 0xe8) << 7) >> 7);
      cVar1 = (param_2 < bVar3) << 7;
      if ((param_2 < bVar3) && (FUN_CODE_9ca9(param_2 - bVar3), cVar1 < '\0')) {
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
    FUN_CODE_9b0f(9,CONCAT11(-0x24 - (((199 < bVar3) << 7) >> 7),bVar3 + 0x38));
    cVar2 = bVar4 + 0xb;
    *(char *)CONCAT11(-0x24 - (((0xc6 < bVar3) << 7) >> 7),bVar3 + 0x39) = cVar2;
    *(undefined1 *)CONCAT11(-0x24 - (((0xc5 < bVar3) << 7) >> 7),bVar3 + 0x3a) = 0x21;
    *(undefined1 *)CONCAT11(-0x24 - (((0xc4 < bVar3) << 7) >> 7),bVar3 + 0x3b) = 0x4f;
    cVar1 = '\0';
    FUN_CODE_9b0f(0xff,CONCAT11(-0x24 - (((0xc3 < bVar3) << 7) >> 7),bVar3 + 0x3c));
    DAT_EXTMEM_d8c3 = param_2;
    DAT_EXTMEM_d8c4 = cVar2;
    do {
      FUN_CODE_9af1();
      FUN_CODE_9bf9();
    } while (-1 < cVar1);
  }
  else {
    FUN_CODE_9d70(CONCAT11(uVar5,BANK0_R7 * '\f' + -0x58));
    uVar5 = 0xdc;
    cVar1 = FUN_CODE_9d77(0xdc37);
    FUN_CODE_9d70(CONCAT11(uVar5,cVar1 + -0x56));
    uVar5 = 0xdc;
    cVar1 = FUN_CODE_9d77(0xdc38);
    FUN_CODE_9d70(CONCAT11(uVar5,cVar1 + -0x54));
    uVar5 = 0xdc;
    cVar1 = FUN_CODE_9d77(0xdc39);
    FUN_CODE_9d70(CONCAT11(uVar5,cVar1 + -0x52));
    bVar4 = FUN_CODE_9d77(0xdc3a);
    DAT_EXTMEM_dc3b = *(undefined1 *)(CONCAT11('W' - (((0x4f < bVar4) << 7) >> 7),bVar4 + 0xb0) + 1)
    ;
    DAT_EXTMEM_dc3c = 0x18;
    DAT_EXTMEM_dc3d = 0x19;
    FUN_CODE_9be9();
    FUN_CODE_9b0f(9,0xdc40,8);
    cVar1 = (0xf4 < param_1) << 7;
    FUN_CODE_9cea(0xdc41);
    FUN_CODE_9b0f();
    FUN_CODE_9bf1(param_2);
    do {
      FUN_CODE_9af1();
      FUN_CODE_9bf9();
    } while (-1 < cVar1);
  }
  return;
}


// @@ dev_b2 bf43 callers: fa2a 

void FUN_CODE_bf43(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_1a20 = 0xff;
  DAT_EXTMEM_1a01 = 0x75;
  DAT_EXTMEM_1a02 = 0x75;
  FUN_CODE_5d15(0x1a28);
  FUN_CODE_66f3(0x17a0);
  FUN_CODE_66f3(0x17b0);
  FUN_CODE_66f3(0x17c0);
  sVar1 = 0x17d0;
  FUN_CODE_66f3();
  FUN_CODE_67d3();
  *(undefined1 *)(sVar1 + 1) = 1;
  *(byte *)(sVar1 + 2) = *(byte *)(sVar1 + 2) & 3 | 0x24;
  *(byte *)(sVar1 + 3) = *(byte *)(sVar1 + 3) & 3 | 0x24;
  sVar1 = sVar1 + 4;
  FUN_CODE_651e();
  *(byte *)(sVar1 + 1) = *(byte *)(sVar1 + 1) & 1 | 0x58;
  DAT_EXTMEM_17fa = DAT_EXTMEM_17fa & 0xf0 | 6;
  DAT_EXTMEM_17e6 = 0x3b;
  DAT_EXTMEM_17e7 = 10;
  DAT_EXTMEM_17e8 = 0x31;
  DAT_EXTMEM_17e9 = DAT_EXTMEM_17e9 & 0x20 | 0x83;
  DAT_EXTMEM_17ea = 0x18;
  pbVar2 = &DAT_EXTMEM_17eb;
  FUN_CODE_66ec();
  *pbVar2 = *pbVar2 & 0xe0 | 3;
  DAT_EXTMEM_17ef = DAT_EXTMEM_17ef & 0xf | 0xa0;
  DAT_EXTMEM_17ec = 0xa3;
  FUN_CODE_66fa(0x17e3);
  DAT_EXTMEM_17f8 = DAT_EXTMEM_17f8 & 0xdf;
  DAT_EXTMEM_17e4 = DAT_EXTMEM_17e4 & 0xfc;
  DAT_EXTMEM_17f9 = 0xf3;
  DAT_EXTMEM_1a16 = DAT_EXTMEM_1a16 & 0xe0 | 0x1f;
  DAT_EXTMEM_1a17 = DAT_EXTMEM_1a17 & 0xe0 | 0x1f;
  FUN_CODE_66f3(0x1c57);
  FUN_CODE_5d15(0x1a04);
  DAT_EXTMEM_1a2a = DAT_EXTMEM_1a2a & 0xf;
  DAT_EXTMEM_1a2c = DAT_EXTMEM_1a2c & 0xfc;
  FUN_CODE_6495(0x1c4b);
  DAT_EXTMEM_1c55 = DAT_EXTMEM_1c55 & 0xf | 0xf0;
  DAT_EXTMEM_1c6d = 1;
  DAT_EXTMEM_1c6e = 1;
  DAT_EXTMEM_1c6f = 1;
  DAT_EXTMEM_1c70 = 1;
  FUN_CODE_5e70(0x1c4e);
  FUN_CODE_67da(0x1c27);
  FUN_CODE_67da(0x1c2f);
  FUN_CODE_67da(0x1c37);
  FUN_CODE_67da(0x1c3f);
  FUN_CODE_67e1(0x1c28);
  FUN_CODE_67e1(0x1c30);
  FUN_CODE_67e1(0x1c38);
  FUN_CODE_67e1(0x1c40);
  FUN_CODE_5e70(0x1c26);
  FUN_CODE_0ae6();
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


// @@ dev_b2 c0d9 callers: a3ff c26a c57b bbdb a10c 930d 96fb 

void FUN_CODE_c0d9(char param_1,byte param_2,byte param_3)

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
  uVar1 = FUN_CODE_60a2(0);
  *puVar8 = uVar1;
  uVar7 = 0x89;
  bVar4 = DAT_EXTMEM_d889;
  uVar1 = FUN_CODE_610f(uVar1);
  *(undefined1 *)CONCAT11(uVar1,uVar7) = 0;
  ((undefined1 *)CONCAT11(uVar1,uVar7))[1] = 0;
  bVar2 = DAT_EXTMEM_0b51 & 0xfc;
  in_PSW = in_PSW & 0xdd;
  FUN_CODE_5cdb(bVar4 | bVar2);
  DAT_INTMEM_2b = 0;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar3 = FUN_CODE_632d();
    if (cVar3 == '\0') {
      param_2 = FUN_CODE_6717();
      bVar4 = param_2;
      FUN_CODE_610f(DAT_EXTMEM_d889);
      FUN_CODE_60d6();
      break;
    }
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    in_PSW = (DAT_INTMEM_2b < 0x1f) << 7;
  } while (DAT_INTMEM_2b != 0x1f);
  if (DAT_EXTMEM_d889 == 1) {
    DAT_EXTMEM_1c5a = FUN_CODE_6638(0x1c5a);
  }
  else if (DAT_EXTMEM_d889 == 2) {
    DAT_EXTMEM_1c5b = FUN_CODE_6638(0x1c5b);
  }
  else if (DAT_EXTMEM_d889 == 3) {
    DAT_EXTMEM_1c5c = FUN_CODE_6638(0x1c5c);
  }
  else {
    DAT_EXTMEM_1c59 = FUN_CODE_6638(0x1c59);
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
  FUN_CODE_5cdc();
  DAT_INTMEM_2b = 0;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    FUN_CODE_610f(DAT_EXTMEM_d889);
    cVar3 = FUN_CODE_5f88();
    if ((cVar3 == '\0' && bVar2 == 0) || (cVar3 = FUN_CODE_632d(), cVar3 == '\0')) break;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    in_PSW = (DAT_INTMEM_2b < 0x1f) << 7;
  } while (DAT_INTMEM_2b != 0x1f);
  bVar6 = DAT_EXTMEM_d889;
  FUN_CODE_610f();
  cVar3 = FUN_CODE_5f88();
  if ((!(cVar3 != '\0' || bVar2 != 0)) || (cVar3 = FUN_CODE_632d(), cVar3 != '\0')) {
    bVar6 = 0;
  }
  else {
    param_2 = FUN_CODE_6717();
    FUN_CODE_6641(param_2,0xd88a);
    FUN_CODE_610f(bVar6);
    FUN_CODE_5f88();
    bVar4 = FUN_CODE_6746(0xd88a);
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
  FUN_CODE_60db();
  if (bVar6 == 0) {
    DAT_EXTMEM_d88c = DAT_EXTMEM_d88d;
  }
  else {
    FUN_CODE_60fd(DAT_EXTMEM_d889);
    bVar6 = FUN_CODE_5f88();
    uVar1 = 0x89;
    if (bVar2 < (byte)(param_1 - (((bVar6 < param_2) << 7) >> 7))) {
      uVar7 = FUN_CODE_610f();
      FUN_CODE_5f7f(bVar4,*(undefined1 *)CONCAT11(uVar7,uVar1),
                    ((undefined1 *)CONCAT11(uVar7,uVar1))[1]);
      FUN_CODE_684f();
      DAT_EXTMEM_d88c = DAT_EXTMEM_d88d + bVar4 + 1;
    }
    else {
      FUN_CODE_60fd(DAT_EXTMEM_d889);
      FUN_CODE_5f88();
      FUN_CODE_684f();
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


// @@ dev_b2 c26a callers: f595 

void FUN_CODE_c26a(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d884 = 0;
  FUN_CODE_6535();
  cVar2 = FUN_CODE_614a();
  if (cVar2 == -0x80) {
    FUN_CODE_64b0(0xda5d);
    uVar1 = 0x14;
  }
  else {
    cVar2 = FUN_CODE_6152();
    if (cVar2 == '@') {
      FUN_CODE_6525();
      uVar1 = 10;
    }
    else {
      FUN_CODE_652d(0xda5d);
      uVar1 = 6;
    }
  }
  FUN_CODE_ed00(uVar1);
  DAT_EXTMEM_da5f = DAT_EXTMEM_da5d;
  DAT_EXTMEM_da60 = DAT_EXTMEM_da5e;
  DAT_EXTMEM_d884 = DAT_EXTMEM_1c5e;
  FUN_CODE_5db5(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_645f();
    if (cVar2 == '\0') {
LAB_CODE_c2c4:
      cVar2 = FUN_CODE_6466();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_622b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6222();
      if (cVar2 == '\0') goto LAB_CODE_c2c4;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_66db();
  FUN_CODE_62e9();
  cVar2 = FUN_CODE_6151();
  if (cVar2 == -0x80) {
    DAT_EXTMEM_17c1 = 0xdf;
  }
  else {
    DAT_EXTMEM_17c1 = 199;
  }
  DAT_EXTMEM_17d1 = DAT_EXTMEM_17c1;
  FUN_CODE_6322();
  FUN_CODE_5db9();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e70(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_6364();
  FUN_CODE_5db5(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_645f();
    if (cVar2 == '\0') {
LAB_CODE_c330:
      cVar2 = FUN_CODE_6466();
      if (cVar2 == '\0') break;
      cVar2 = FUN_CODE_622b();
      if (cVar2 == '\0') break;
    }
    else {
      cVar2 = FUN_CODE_6222();
      if (cVar2 == '\0') goto LAB_CODE_c330;
    }
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_5ea1();
  FUN_CODE_5db9();
  FUN_CODE_65af();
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
  FUN_CODE_5d15(0x1a20);
  cVar2 = FUN_CODE_6023();
  if (cVar2 == '0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  FUN_CODE_c0d9(uVar1);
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
  FUN_CODE_64bf();
  FUN_CODE_5db9();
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
  FUN_CODE_6785();
  uVar1 = FUN_CODE_62c4();
  *puVar3 = uVar1;
  return;
}


// @@ dev_b2 c3f4 callers: ef1d 

char FUN_CODE_c3f4(undefined1 param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d885 = param_3;
  DAT_EXTMEM_d886 = param_2;
  DAT_EXTMEM_d887 = param_1;
  FUN_CODE_081c(0,0);
  FUN_CODE_081c(0,1);
  FUN_CODE_cf56(DAT_EXTMEM_d887,DAT_EXTMEM_d885);
  bVar1 = 0;
  FUN_CODE_082e(2,0);
  puVar3 = &DAT_EXTMEM_d886;
  DAT_INTMEM_2b = bVar1;
  FUN_CODE_68df(DAT_EXTMEM_d886 | bVar1 & 0x60 | 0x80);
  FUN_CODE_c548();
  *puVar3 = 1;
  FUN_CODE_c548(3);
  *puVar3 = 1;
  FUN_CODE_c53c(4);
  FUN_CODE_c55e(5);
  *puVar3 = 1;
  FUN_CODE_c55e(0,6);
  *puVar3 = 2;
  FUN_CODE_c53c(8);
  FUN_CODE_c572(9);
  *puVar3 = 6;
  FUN_CODE_c567(0,10);
  FUN_CODE_c567(0xb);
  FUN_CODE_c572(0x21);
  *puVar3 = 0x41;
  FUN_CODE_c524(0);
  FUN_CODE_c524(1);
  FUN_CODE_c530(5);
  FUN_CODE_c530(8);
  FUN_CODE_c552(9);
  uVar2 = FUN_CODE_c552(10);
  FUN_CODE_0834(0xb,2,uVar2);
  DAT_EXTMEM_d8c4 = 0x20;
  FUN_CODE_0834(0x46,2,0);
  uVar2 = FUN_CODE_683b();
  FUN_CODE_0834(4,uVar2);
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_0834(0x12,4,0);
  FUN_CODE_603a();
  DAT_INTMEM_2b = 0x90;
  DAT_INTMEM_2c = 0;
  do {
    DAT_EXTMEM_d8c4 = 0;
    FUN_CODE_0834(DAT_INTMEM_2c,DAT_INTMEM_2b,6);
    DAT_INTMEM_2c = DAT_INTMEM_2c + 1;
    if (DAT_INTMEM_2c == 0) {
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    }
    bVar1 = 0x94 - (((DAT_INTMEM_2c < 0xc0) << 7) >> 7);
  } while ((DAT_INTMEM_2b < bVar1) << 7 < '\0');
  FUN_CODE_5e0d(DAT_INTMEM_2b - bVar1);
  EX0 = 1;
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_0834(0x80,0,0);
  DAT_EXTMEM_d8c4 = 1;
  FUN_CODE_0834(0x28,0x80,6);
  DAT_INTMEM_2b = 2;
  do {
    FUN_CODE_082e(DAT_INTMEM_2b,0,0);
    FUN_CODE_6843();
    FUN_CODE_0834();
    bVar1 = DAT_INTMEM_2b;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0x10) << 7 < '\0');
  return bVar1 - 0xf;
}


// @@ dev_b2 c524 callers: c3f4 

void FUN_CODE_c524(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c530 callers: c3f4 

void FUN_CODE_c530(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c53c callers: c3f4 

void FUN_CODE_c53c(void)

{
  FUN_CODE_0834(0,0);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c548 callers: c3f4 

void FUN_CODE_c548(void)

{
  FUN_CODE_0834(0,0);
  return;
}


// @@ dev_b2 c552 callers: c3f4 

void FUN_CODE_c552(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c55e callers: c3f4 

void FUN_CODE_c55e(undefined1 param_1)

{
  FUN_CODE_0834(param_1,param_1);
  return;
}


// @@ dev_b2 c567 callers: c3f4 

void FUN_CODE_c567(undefined1 param_1)

{
  FUN_CODE_0834(param_1,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 c572 callers: c3f4 

void FUN_CODE_c572(undefined1 param_1)

{
  FUN_CODE_0834(param_1,param_1);
  return;
}


// @@ dev_b2 c57b callers: f595 

void FUN_CODE_c57b(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  undefined1 *puVar5;
  
  sVar4 = -0x277c;
  DAT_EXTMEM_d884 = 0;
  FUN_CODE_6543();
  cVar2 = FUN_CODE_614a();
  if (cVar2 == -0x80) {
    FUN_CODE_64ad();
    uVar1 = 0x14;
  }
  else {
    cVar2 = FUN_CODE_6152();
    sVar4 = -0x25a7;
    if (cVar2 == '@') {
      FUN_CODE_6525();
      uVar1 = 10;
    }
    else {
      FUN_CODE_652d();
      uVar1 = 6;
    }
  }
  FUN_CODE_edb8();
  uVar3 = FUN_CODE_5cb5();
  *(undefined1 *)(sVar4 + 1) = uVar1;
  *(undefined1 *)(sVar4 + 2) = uVar3;
  FUN_CODE_661a(DAT_EXTMEM_1c5d,0xd884);
  FUN_CODE_5d2e();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_6451();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6210(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_6458(), cVar2 == '\0' || (cVar2 = FUN_CODE_6219(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_66ca();
  FUN_CODE_62ff();
  cVar2 = FUN_CODE_6151();
  if (cVar2 == -0x80) {
    DAT_EXTMEM_17a1 = 0xdf;
  }
  else {
    DAT_EXTMEM_17a1 = 199;
  }
  DAT_EXTMEM_17b1 = DAT_EXTMEM_17a1;
  FUN_CODE_6322();
  FUN_CODE_5d2f();
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_5e70(0x17f8);
  DAT_INTMEM_3d = '\x15';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  FUN_CODE_636f();
  FUN_CODE_661b();
  FUN_CODE_5d2e();
  DAT_INTMEM_2b = '\0';
  do {
    cVar2 = FUN_CODE_6451();
    if (((cVar2 == '\0') || (cVar2 = FUN_CODE_6210(), cVar2 == '\0')) &&
       ((cVar2 = FUN_CODE_6458(), cVar2 == '\0' || (cVar2 = FUN_CODE_6219(), cVar2 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_6347();
  FUN_CODE_5d2f();
  FUN_CODE_65bc();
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
  FUN_CODE_5d15(0x1a20);
  cVar2 = FUN_CODE_6023();
  FUN_CODE_c0d9(cVar2 == '\x10');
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
  FUN_CODE_64c2(0x1c5d);
  FUN_CODE_5d2f();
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
  FUN_CODE_678e();
  uVar1 = FUN_CODE_62c4();
  *puVar5 = uVar1;
  return;
}


// @@ dev_b2 c700 callers: de09 

void FUN_CODE_c700(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte in_PSW;
  byte *pbVar7;
  
  FUN_CODE_afb6();
  FUN_CODE_ade5();
  FUN_CODE_c862(0xc);
  FUN_CODE_adeb(0x37,0);
  FUN_CODE_c862(0x16);
  FUN_CODE_adeb(0x2b,0);
  FUN_CODE_c86a(8);
  FUN_CODE_adeb(0x2d,0);
  FUN_CODE_c86a(10);
  FUN_CODE_adeb(0x31,0);
  FUN_CODE_c872(0xe);
  FUN_CODE_adeb(0x33,0);
  FUN_CODE_c872(0x10);
  FUN_CODE_adeb(0x35,0);
  FUN_CODE_0702(0xb6,0x14);
  FUN_CODE_adeb(0x39,0,0);
  FUN_CODE_0702(0xb6,0x18);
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
      FUN_CODE_f9d7();
      if (-1 < (char)bVar5) {
        return;
      }
      if (DAT_EXTMEM_dd19 < 10) {
        DAT_EXTMEM_dd19 = DAT_EXTMEM_dd19 + 1;
      }
      else {
        pbVar7 = &DAT_EXTMEM_dd19;
        DAT_EXTMEM_dd19 = 0;
        bVar5 = FUN_CODE_afaf();
        *pbVar7 = bVar5 | 2;
        FUN_CODE_05ee(0,0x1e);
        bVar5 = FUN_CODE_afaf();
        *pbVar7 = bVar5;
        FUN_CODE_05ee(0,0x2d);
        FUN_CODE_febf();
      }
    }
    return;
  }
  DAT_EXTMEM_dd19 = 0;
  _1_2 = 0;
  FUN_CODE_0702(0x2b,0,0,0,3,0xb6,0x1a);
  FUN_CODE_ae53();
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_af8e();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  cVar6 = FUN_CODE_ae06();
  if (cVar6 == '\0') {
    return;
  }
  FUN_CODE_ae7c();
  FUN_CODE_0702(0xb6,0x1d);
  FUN_CODE_ae53();
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  FUN_CODE_af8e();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  cVar6 = FUN_CODE_ae06();
  if (cVar6 == '\0') {
    return;
  }
  return;
}


// @@ dev_b2 c862 callers: c700 

void FUN_CODE_c862(void)

{
  FUN_CODE_0702(0xb6);
  return;
}


// @@ dev_b2 c86a callers: c700 

void FUN_CODE_c86a(void)

{
  FUN_CODE_0702(0xb6);
  return;
}


// @@ dev_b2 c872 callers: c700 

void FUN_CODE_c872(void)

{
  FUN_CODE_0702(0xb6);
  return;
}


// @@ dev_b2 c87a callers: ab6d cb52 

void FUN_CODE_c87a(char param_1,byte param_2,byte param_3,byte param_4)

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
  FUN_CODE_6701();
  FUN_CODE_082e();
  if ((param_4 >> 5 & 1) == 0) {
    DAT_EXTMEM_0b07 = DAT_EXTMEM_0b07 & 0xdf;
  }
  else {
    FUN_CODE_6055();
  }
  pcVar6 = FUN_CODE_0afe + 3;
  if ((DAT_EXTMEM_d881 & 0x80) == 0x80) {
    FUN_CODE_60c2();
  }
  else {
    DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  }
  FUN_CODE_0828();
  cVar3 = FUN_CODE_68f7();
  if (cVar3 == '\0') {
    FUN_CODE_5ce3();
    *pcVar6 = (code)((byte)*pcVar6 & 0xbf);
    FUN_CODE_6055();
    *pcVar6 = (code)((byte)*pcVar6 & 0xef);
  }
  else {
    FUN_CODE_5e62();
  }
  bVar4 = FUN_CODE_6677();
  do {
    bVar1 = param_3 >> 1;
    bVar4 = bVar4 >> 1 | param_3 << 7;
    param_1 = param_1 + -1;
    param_3 = bVar1;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_62cc(bVar4);
  do {
    bVar2 = bVar1 >> 1;
    bVar4 = bVar4 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar4 = FUN_CODE_6270(bVar4);
  do {
    bVar1 = bVar2 >> 1;
    bVar4 = bVar4 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar1;
  } while (param_1 != '\0');
  FUN_CODE_5f49(bVar4);
  FUN_CODE_0828();
  if (param_4 == 8) {
    cVar3 = FUN_CODE_68fe();
    if (cVar3 == '\0') {
      FUN_CODE_5d1c();
      bVar4 = FUN_CODE_5ece();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5bd5(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
      cVar5 = (code)FUN_CODE_5d80(bVar4);
      *pcVar6 = cVar5;
      FUN_CODE_5d2f(0xb96);
      FUN_CODE_6773();
      FUN_CODE_a10c();
      return;
    }
    FUN_CODE_5e77();
    bVar4 = FUN_CODE_5ece();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5bd5(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
    cVar5 = (code)FUN_CODE_5d80(bVar4);
    *pcVar6 = cVar5;
    FUN_CODE_5e8a(0xb96);
    FUN_CODE_6773();
    FUN_CODE_a3ff();
    return;
  }
  if (param_4 == 0x10) {
    cVar3 = FUN_CODE_6379();
    if (cVar3 == '\0') {
      FUN_CODE_62a5();
      cVar5 = (code)FUN_CODE_6905();
      *pcVar6 = cVar5;
    }
    else {
      FUN_CODE_662e();
      FUN_CODE_5db8();
      FUN_CODE_66fa();
      FUN_CODE_66fa(0xb96);
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5ece();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5bd5(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  else {
    if (param_4 != 4) {
      bVar4 = FUN_CODE_5eb5();
      do {
        bVar2 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar2;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5bd5(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar2 << 7;
        param_1 = param_1 + -1;
        bVar2 = bVar2 >> 1;
      } while (param_1 != '\0');
      cVar5 = (code)FUN_CODE_5d80(bVar4);
      *pcVar6 = cVar5;
      cVar5 = (code)FUN_CODE_6905();
      goto LAB_CODE_c9e2;
    }
    cVar3 = FUN_CODE_6379();
    if (cVar3 == '\0') {
      FUN_CODE_5d1f();
      FUN_CODE_5d2f(0xb96);
    }
    else {
      FUN_CODE_5e7a();
      FUN_CODE_5e8a(0xb96);
    }
    pcVar6 = FUN_CODE_0afe + 5;
    bVar4 = FUN_CODE_5ece();
    do {
      bVar2 = bVar1 >> 1;
      bVar4 = bVar4 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar4 = FUN_CODE_5bd5(bVar4);
    do {
      bVar4 = bVar4 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
  }
  cVar5 = (code)FUN_CODE_5d80(bVar4);
LAB_CODE_c9e2:
  *pcVar6 = cVar5;
  FUN_CODE_6773();
  FUN_CODE_930d();
  return;
}


// @@ dev_b2 c9ea callers: de09 

void FUN_CODE_c9ea(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  
  if (DAT_EXTMEM_dbc9 == '\x04') {
    FUN_CODE_ada1();
    bVar1 = FUN_CODE_af1d();
    bVar1 = bVar1 | 2;
  }
  else if (DAT_EXTMEM_dbc9 == -0x80) {
    FUN_CODE_ada1();
    bVar1 = FUN_CODE_af1d();
    bVar1 = bVar1 | 5;
  }
  else if (DAT_EXTMEM_dbc9 == -0x7e) {
    FUN_CODE_ada1();
    bVar1 = FUN_CODE_af1d();
    bVar1 = bVar1 | 6;
  }
  else if (DAT_EXTMEM_dbc9 == '\x02') {
    FUN_CODE_ada1();
    bVar1 = FUN_CODE_af1d();
    bVar1 = bVar1 | 1;
  }
  else {
    FUN_CODE_ada1();
    bVar1 = FUN_CODE_af1d();
  }
  FUN_CODE_1420(bVar1);
  FUN_CODE_d668();
  uVar2 = FUN_CODE_ada1();
  bVar1 = FUN_CODE_13da(uVar2);
  if ((bVar1 & 7) == 6) {
    uVar2 = FUN_CODE_af62(bVar1);
    switch(uVar2) {
    case 1:
      uVar2 = FUN_CODE_ada1();
      bVar1 = FUN_CODE_13da(uVar2);
LAB_CODE_ca95:
      bVar1 = bVar1 & 7 | 0x30;
      break;
    case 2:
      FUN_CODE_ada1();
      bVar1 = FUN_CODE_ae43();
      bVar1 = bVar1 | 0x38;
      break;
    case 3:
      goto LAB_CODE_caa6;
    case 4:
LAB_CODE_cab0:
      FUN_CODE_ada1();
      bVar1 = FUN_CODE_ae43();
      bVar1 = bVar1 | 0x50;
      break;
    case 5:
LAB_CODE_caba:
      FUN_CODE_ada1();
      bVar1 = FUN_CODE_ae43();
      bVar1 = bVar1 | 0x60;
      break;
    case 6:
      FUN_CODE_ada1();
      bVar1 = FUN_CODE_ae43();
      bVar1 = bVar1 | 0x70;
      break;
    case 7:
LAB_CODE_cace:
      FUN_CODE_ada1();
      bVar1 = FUN_CODE_ae43();
      bVar1 = bVar1 | 0x80;
      break;
    default:
      FUN_CODE_ada1();
      bVar1 = FUN_CODE_ae43();
      bVar1 = bVar1 | 0x40;
    }
  }
  else {
    cVar3 = FUN_CODE_af62(bVar1);
    if (cVar3 != '\x01') {
      if (cVar3 == '\x02') goto LAB_CODE_cab0;
      if (cVar3 == '\x03') goto LAB_CODE_caba;
      if (cVar3 == '\x04') goto LAB_CODE_cace;
      if (cVar3 == '\0') goto LAB_CODE_ca95;
    }
LAB_CODE_caa6:
    FUN_CODE_ada1();
    bVar1 = FUN_CODE_ae43();
    bVar1 = bVar1 | 0x40;
  }
  FUN_CODE_1420(bVar1);
  FUN_CODE_ada1();
  cVar3 = FUN_CODE_ae43();
  if (((cVar3 == '\x02') || (cVar3 == '\x01')) || (cVar3 == '\x03')) {
    cVar3 = FUN_CODE_af24();
    if (cVar3 == '\x01') {
      bVar1 = FUN_CODE_13da();
      puVar4 = &DAT_EXTMEM_b551;
      if ((bVar1 & 7) == 3) {
        uVar2 = 1;
      }
      else {
        uVar2 = 8;
      }
      uVar2 = FUN_CODE_afc0(uVar2);
    }
    else {
      if (cVar3 != '\0') goto LAB_CODE_cb4f;
      bVar1 = FUN_CODE_13da();
      puVar4 = &DAT_EXTMEM_b551;
      if ((bVar1 & 7) == 3) {
        uVar2 = FUN_CODE_afc0(1);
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
LAB_CODE_cb4f:
  FUN_CODE_e7ac();
  return;
}


// @@ dev_b2 cb52 callers: ab6d 

void FUN_CODE_cb52(byte param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d87e = 0;
  pbVar5 = (byte *)0xd87f;
  DAT_EXTMEM_d87f = 4;
  FUN_CODE_0828();
  cVar2 = (param_1 < 8) << 7;
  if (param_1 == 8) {
    pbVar5 = (byte *)0xd87f;
    DAT_EXTMEM_d87f = 2;
  }
  FUN_CODE_ae3a();
  cVar1 = FUN_CODE_af0b();
  if ((cVar1 == '\0') && (cVar1 = FUN_CODE_ccb0(), cVar1 == '\0')) {
    FUN_CODE_ea97();
    pbVar5 = &DAT_EXTMEM_d87e;
    DAT_EXTMEM_d87e = param_1;
    bVar4 = FUN_CODE_ae3a();
    *pbVar5 = bVar4 | 2;
    EX0 = 1;
    pbVar5 = (byte *)0xd87e;
    if (DAT_EXTMEM_d87e == 0) {
      return;
    }
    do {
      FUN_CODE_ae3a();
      cVar1 = FUN_CODE_af0b();
      if ((cVar1 != '\0') || (cVar1 = FUN_CODE_ccb0(), cVar1 != '\0')) goto LAB_CODE_cc9c;
      pbVar5 = &DAT_EXTMEM_d87f;
      FUN_CODE_c87a(DAT_EXTMEM_d87f | 0x80,DAT_EXTMEM_d87e);
      bVar4 = FUN_CODE_ae3a();
      *pbVar5 = bVar4 | 2;
      EX0 = 1;
      _0_6 = 0;
      FUN_CODE_d935();
      if (cVar2 < '\0') break;
      _0_6 = 1;
      FUN_CODE_d935();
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
    FUN_CODE_ae3a();
    cVar2 = FUN_CODE_af0b();
    if ((cVar2 == '\0') && (FUN_CODE_082e(0,1), cVar2 == '\0')) {
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_d87e;
      FUN_CODE_0834(0,1,0);
      bVar4 = 0;
      FUN_CODE_082e(1,1);
      DAT_EXTMEM_d8c4 = DAT_EXTMEM_d87f | 0x80 | bVar4 & 0x60;
      FUN_CODE_0834(1,1,0);
      if (DAT_EXTMEM_d87f == 4) {
        FUN_CODE_cca5(0x77,0xd8c4);
        DAT_EXTMEM_d8c4 = 0x77;
      }
      else {
        if (DAT_EXTMEM_d87f == 2) {
          uVar3 = 0x77;
        }
        else {
          uVar3 = 7;
        }
        FUN_CODE_cca5(uVar3,0xd8c4);
        DAT_EXTMEM_d8c4 = 0;
      }
      FUN_CODE_0834(3,2,0);
      DAT_EXTMEM_d8c4 = 1;
      FUN_CODE_0834(4,2,0);
      pbVar5 = &DAT_EXTMEM_dbd0;
      DAT_EXTMEM_dbd0 = 0xb;
    }
    bVar4 = FUN_CODE_ae3a();
    *pbVar5 = bVar4 | 2;
    EX0 = 1;
  }
LAB_CODE_cc9c:
  bVar4 = FUN_CODE_ae3a();
  *pbVar5 = bVar4 | 2;
  EX0 = 1;
  return;
}


// @@ dev_b2 cca5 callers: cb52 

void FUN_CODE_cca5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_0834(2,2,0);
  return;
}


// @@ dev_b2 ccb0 callers: cb52 

undefined1 FUN_CODE_ccb0(undefined1 param_1)

{
  FUN_CODE_082e(param_1,1,param_1);
  return param_1;
}


// @@ dev_b2 ccb9 callers: ab6d e8b1 

void FUN_CODE_ccb9(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  DAT_INTMEM_2c = '\x03';
  do {
    FUN_CODE_5d15(param_1,0xb06);
    DAT_INTMEM_3d = '%';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
    FUN_CODE_6209();
    FUN_CODE_082e();
    bVar1 = param_2 & 0x1f;
    if (bVar1 == 2) {
      cVar2 = FUN_CODE_635b();
      if ((((cVar2 == '\0') && ((param_2 >> 2 & 3) == 1)) ||
          ((cVar2 == '\x01' && (bVar1 = FUN_CODE_624e(), (bVar1 & 3) == 0)))) &&
         ((DAT_EXTMEM_0b06 & 3) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_635b();
      if ((((cVar2 == '\0') && (cVar2 = FUN_CODE_6862(), cVar2 == '\0')) ||
          ((cVar2 = FUN_CODE_635b(), cVar2 == '\x02' && ((param_2 >> 2 & 3) == 0)))) &&
         ((DAT_EXTMEM_0b06 & 5) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_635b();
      if ((((cVar2 == '\0') && (cVar3 = FUN_CODE_686a(), cVar3 == '\0')) ||
          ((cVar2 == '\x03' && (bVar1 = FUN_CODE_624e(), (bVar1 & 3) == 0)))) &&
         ((DAT_EXTMEM_0b06 & 9) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_635b();
      if ((((cVar2 == '\x01') && (cVar2 = FUN_CODE_6862(), cVar2 == '\0')) ||
          ((cVar2 = FUN_CODE_635b(), cVar2 == '\x02' && (param_2 = param_2 >> 2 & 3, param_2 == 1)))
          ) && ((DAT_EXTMEM_0b06 & 6) == 0)) {
        return;
      }
      cVar2 = FUN_CODE_635b();
      if ((cVar2 == '\x01') && (cVar3 = FUN_CODE_686a(), cVar3 == '\0')) {
LAB_CODE_cdc8:
        if ((DAT_EXTMEM_0b06 & 10) == 0) {
          return;
        }
      }
      else if (cVar2 == '\x03') {
        param_2 = FUN_CODE_624e();
        param_2 = param_2 & 3;
        if (param_2 == 1) goto LAB_CODE_cdc8;
      }
      cVar2 = FUN_CODE_635b();
      if ((((cVar2 == '\x02') && (cVar2 = FUN_CODE_686a(), cVar2 == '\0')) ||
          ((cVar2 = FUN_CODE_635b(), cVar2 == '\x03' && (cVar2 = FUN_CODE_6862(), cVar2 == '\0'))))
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
      cVar2 = FUN_CODE_60e8();
      if ((((cVar2 == '\0') && ((DAT_EXTMEM_0b06 & 1) == 0)) ||
          (((cVar2 == '\x01' && ((DAT_EXTMEM_0b06 & 2) == 0)) ||
           ((param_2 = FUN_CODE_60e8(), param_2 == 2 && ((DAT_EXTMEM_0b06 & 4) == 0)))))) ||
         ((cVar2 = FUN_CODE_60e8(), cVar2 == '\x03' && ((DAT_EXTMEM_0b06 & 8) == 0)))) {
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


// @@ dev_b2 ce0c callers: de09 

void FUN_CODE_ce0c(char param_1)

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
    FUN_CODE_67c8();
    FUN_CODE_0702(0xb6,8);
    FUN_CODE_082e(0,1,0);
    FUN_CODE_67ad();
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    FUN_CODE_60ef();
    BANK0_R6 = uVar2;
    BANK0_R7 = uVar3;
                    /* WARNING: Subroutine does not return */
    thunk_FUN_CODE_1657();
  }
  pcVar8 = (char *)0xb521;
  if ((DAT_EXTMEM_b521 & 2) == 2) {
    FUN_CODE_67c8();
    FUN_CODE_0702(0xb6,0xc);
    bVar7 = DAT_INTMEM_2c ^ 0x56;
    if (bVar7 == 0) {
      bVar7 = DAT_INTMEM_2b ^ 5;
    }
    if (bVar7 == 0) {
      bVar1 = 1 < DAT_INTMEM_2c;
      DAT_INTMEM_2c = DAT_INTMEM_2c - 2;
      DAT_INTMEM_2b = (DAT_INTMEM_2b - ((bVar1 << 7) >> 7)) + -1;
      FUN_CODE_646d();
      *pcVar8 = DAT_INTMEM_2c;
      FUN_CODE_082e(0,1,0);
      FUN_CODE_1937(2,0x1c,0);
      uVar3 = BANK0_R7;
      uVar2 = BANK0_R6;
      FUN_CODE_60ef();
      BANK0_R6 = uVar2;
      BANK0_R7 = uVar3;
                    /* WARNING: Subroutine does not return */
      FUN_CODE_1657();
    }
  }
  else {
    DAT_INTMEM_2b = '\0';
    _1_2 = 0;
    FUN_CODE_0702(0x2c,0,0,0,3,0xb5,0x32);
    DAT_INTMEM_2f = '\0';
    cVar5 = '\0';
    cVar4 = '0';
    _1_2 = 0;
    bVar6 = 0x35;
    FUN_CODE_0702(0,0,3,0xb5);
    FUN_CODE_5d75(0xd882);
    FUN_CODE_5ffa();
    bVar1 = DAT_INTMEM_2e < bVar6;
    DAT_INTMEM_2e = DAT_INTMEM_2e - bVar6;
    bVar7 = cVar5 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2d < bVar7;
    DAT_INTMEM_2d = DAT_INTMEM_2d - bVar7;
    bVar7 = cVar4 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2c < bVar7;
    DAT_INTMEM_2c = DAT_INTMEM_2c - bVar7;
    DAT_INTMEM_2b = DAT_INTMEM_2b - (param_1 - ((bVar1 << 7) >> 7));
    FUN_CODE_5d75(0xd882);
    FUN_CODE_5ffa();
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
    FUN_CODE_5cdf(0xb530);
    FUN_CODE_6827();
    FUN_CODE_071a();
    FUN_CODE_05ee(0,0x2d);
  }
  return;
}


// @@ dev_b2 cf56 callers: c3f4 

char FUN_CODE_cf56(byte param_1)

{
  char cVar1;
  byte bVar2;
  
  DAT_EXTMEM_d889 = param_1;
  if ((param_1 < 0x14) << 7 < '\0') {
    if (param_1 == 0x12) {
      FUN_CODE_d057(0x12,0);
      FUN_CODE_d081();
    }
    else {
      FUN_CODE_d057(0x11,0);
      DAT_EXTMEM_d8c4 = 10;
      FUN_CODE_d097(0);
    }
  }
  else {
    DAT_EXTMEM_d8c4 = 0x12;
    FUN_CODE_0834(0,0);
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_d889;
    FUN_CODE_0834(0,0x22,0);
    FUN_CODE_61ea();
    FUN_CODE_0864(0xe,0,0);
    param_1 = FUN_CODE_683b();
    FUN_CODE_0834(0x22);
    FUN_CODE_d081();
  }
  DAT_EXTMEM_d8c4 = 0x14;
  FUN_CODE_d097(0,0x22);
  FUN_CODE_d090(7);
  DAT_INTMEM_2b = param_1;
  FUN_CODE_676c();
  FUN_CODE_0834(0,0);
  bVar2 = DAT_EXTMEM_d889;
  FUN_CODE_0ada();
  FUN_CODE_d090(1);
  if (bVar2 < 0x14) {
    DAT_EXTMEM_d89e = 0x80;
    cVar1 = '\0';
    FUN_CODE_083a(0xe,0);
    if (cVar1 == -0x80) {
      bVar2 = 0;
      FUN_CODE_082e(1,0x22);
      if (0x13 < bVar2) goto LAB_CODE_d00d;
    }
    DAT_EXTMEM_d88e = 0;
  }
  else {
LAB_CODE_d00d:
    DAT_EXTMEM_d88e = 0x40;
  }
  DAT_EXTMEM_d88d = 0xbf;
  FUN_CODE_0864(2,0,0);
  DAT_EXTMEM_d88d = 0x80;
  DAT_EXTMEM_d88e = 0;
  FUN_CODE_0864(0xe,0,0);
  DAT_INTMEM_2b = 2;
  do {
    FUN_CODE_082e(DAT_INTMEM_2b,0,0);
    FUN_CODE_6843();
    FUN_CODE_0834();
    bVar2 = DAT_INTMEM_2b;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0x10) << 7 < '\0');
  return bVar2 - 0xf;
}


// @@ dev_b2 d057 callers: cf56 

void FUN_CODE_d057(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = param_1;
  FUN_CODE_0834(0,0,0);
  DAT_EXTMEM_d8c4 = 0x14;
  FUN_CODE_0834(0,0x22,0);
  DAT_EXTMEM_d88d = 0x7f;
  DAT_EXTMEM_d88e = 0;
  FUN_CODE_0864(0xe,0,0);
  return;
}


// @@ dev_b2 d081 callers: cf56 

void FUN_CODE_d081(void)

{
  DAT_EXTMEM_d8c4 = 0x14;
  FUN_CODE_0834(1,0,0);
  return;
}


// @@ dev_b2 d090 callers: cf56 

void FUN_CODE_d090(void)

{
  FUN_CODE_082e(0,0);
  return;
}


// @@ dev_b2 d097 callers: cf56 

void FUN_CODE_d097(undefined1 param_1)

{
  FUN_CODE_0834(1,param_1);
  return;
}


// @@ dev_b2 d09e callers: 

void FUN_CODE_d09e(byte *param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  if (param_2 == '\x01') {
    cVar2 = FUN_CODE_e857();
    if (cVar2 == '\0') {
      return;
    }
    FUN_CODE_03ba(0xc);
    FUN_CODE_25d7();
    nop();
    nop();
    nop();
    _0_7 = 0;
    FUN_CODE_0d3e();
    FUN_CODE_0d44();
    _0_7 = 0;
    FUN_CODE_0d4a();
    _0_7 = 0;
    FUN_CODE_0d3e();
    FUN_CODE_0d50();
    _1_0 = 0;
    FUN_CODE_0d56();
    _0_7 = 0;
    FUN_CODE_0d5c();
    puVar4 = &DAT_EXTMEM_fe21;
    DAT_EXTMEM_fe21 = 0;
    FUN_CODE_03b4(10,2,0x58);
    uVar1 = FUN_CODE_e85e();
    *puVar4 = uVar1;
LAB_CODE_d18e:
    FUN_CODE_03ba(9);
    return;
  }
  if (param_2 != '\x02') {
    if (param_2 != '\x03') {
      if (param_2 != '\0') {
        return;
      }
      cVar2 = FUN_CODE_e857();
      if (cVar2 == '\0') {
        FUN_CODE_d1aa();
      }
      cVar2 = FUN_CODE_e857();
      if (cVar2 == '\x03') {
        return;
      }
      FUN_CODE_d1c7();
      FUN_CODE_03b4(9,0,200);
      bVar3 = FUN_CODE_e85e();
      *param_1 = bVar3 | 1;
      return;
    }
    cVar2 = FUN_CODE_e857();
    if ((cVar2 != '\0') && (cVar2 != '\x04')) {
      FUN_CODE_03ba(0xc);
      FUN_CODE_25d7();
      nop();
      nop();
      nop();
      FUN_CODE_0d44();
      _0_7 = 0;
      FUN_CODE_0d4a();
      bVar3 = FUN_CODE_e85e();
      *param_1 = bVar3 | 4;
    }
    goto LAB_CODE_d18e;
  }
  cVar2 = FUN_CODE_e857();
  if (cVar2 == '\0') {
    FUN_CODE_d1aa();
    FUN_CODE_d1c7();
    FUN_CODE_d194();
  }
  else {
    cVar2 = FUN_CODE_e857();
    if (cVar2 == '\x04') {
      _0_7 = 1;
      FUN_CODE_0d4a();
      FUN_CODE_d194();
      FUN_CODE_25e2();
      nop();
      nop();
      goto LAB_CODE_d165;
    }
    FUN_CODE_0d62(9);
    FUN_CODE_03b4(0xc,0xea,0x60);
    FUN_CODE_0d68(0x4e,0x20,1);
  }
  FUN_CODE_25e2();
  nop();
  nop();
  _0_7 = 0;
  FUN_CODE_0d3e();
LAB_CODE_d165:
  bVar3 = FUN_CODE_e85e();
  *param_1 = bVar3 | 3;
  return;
}


// @@ dev_b2 d194 callers: d09e 

void FUN_CODE_d194(void)

{
  FUN_CODE_0d6e();
  FUN_CODE_03b4(0xc,0xea,0x60);
  FUN_CODE_0d68(0x4e,0x20,1);
  return;
}


// @@ dev_b2 d1aa callers: d09e 

void FUN_CODE_d1aa(void)

{
  FUN_CODE_0d62(10);
  DAT_EXTMEM_fe21 = 1;
  FUN_CODE_0d74();
  _0_7 = 0;
  FUN_CODE_0d3e();
  FUN_CODE_0d7a();
  FUN_CODE_0d80();
  FUN_CODE_0d86();
  return;
}


// @@ dev_b2 d1c7 callers: d09e 

void FUN_CODE_d1c7(void)

{
  _0_7 = 1;
  FUN_CODE_0d4a();
  _0_7 = 0;
  FUN_CODE_0d3e();
  return;
}


// @@ dev_b2 d1d2 callers: ab6d e8b1 d76f 

char FUN_CODE_d1d2(undefined1 param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  DAT_EXTMEM_d88d = param_3;
  FUN_CODE_adac(param_1);
  FUN_CODE_adb7();
  DAT_EXTMEM_d89e = 0x20;
  cVar2 = '\0';
  cVar4 = FUN_CODE_083a(2,1);
  if (cVar2 == ' ') {
    return cVar4;
  }
  if (DAT_EXTMEM_d88e == 2) {
    FUN_CODE_e3d6();
    puVar6 = &DAT_EXTMEM_d891;
  }
  else if (DAT_EXTMEM_d88e == 1) {
    FUN_CODE_af13();
    FUN_CODE_e3f7(0);
    puVar6 = &DAT_EXTMEM_d88f;
  }
  else {
    FUN_CODE_e3d6();
    FUN_CODE_afa4(0xd891);
    FUN_CODE_e3f2();
    FUN_CODE_afa4(0xd893);
    FUN_CODE_e3f0();
    puVar6 = &DAT_EXTMEM_d895;
  }
  *puVar6 = param_2;
  puVar6[1] = cVar2;
  if (DAT_EXTMEM_d88d == '\x06') {
    FUN_CODE_ae96(0xdb85);
    pbVar7 = &DAT_EXTMEM_db83;
  }
  else if (DAT_EXTMEM_d88d == '\n') {
    FUN_CODE_ae96(0xdb7d);
    pbVar7 = &DAT_EXTMEM_db7b;
  }
  else {
    if (DAT_EXTMEM_d88d != '\x14') goto LAB_CODE_d26a;
    FUN_CODE_ae96(0xdb99);
    pbVar7 = &DAT_EXTMEM_db97;
  }
  DAT_EXTMEM_d899 = *pbVar7;
  DAT_EXTMEM_d89a = pbVar7[1];
LAB_CODE_d26a:
  if (DAT_EXTMEM_d898 != 0 || DAT_EXTMEM_d897 != '\0') {
    bVar3 = DAT_EXTMEM_d899;
    if (DAT_EXTMEM_d899 == 0) {
      bVar3 = DAT_EXTMEM_d89a;
    }
    if (bVar3 != 0) {
      cVar2 = (1 < DAT_EXTMEM_d88e) << 7;
      if (DAT_EXTMEM_d88e == 2) {
        cVar4 = FUN_CODE_ae25();
        if ((((cVar2 < '\0') && (cVar4 = FUN_CODE_af3c(), -1 < cVar2)) &&
            (cVar4 = FUN_CODE_ae30(0xd891), cVar2 < '\0')) && (cVar4 = FUN_CODE_ae6e(), -1 < cVar2))
        {
          return cVar4;
        }
        return cVar4;
      }
      if (DAT_EXTMEM_d88e == 1) {
        cVar4 = FUN_CODE_ae2d();
        if ((cVar2 < '\0') && (cVar4 = FUN_CODE_ae6e(), -1 < cVar2)) {
          return cVar4;
        }
        return cVar4;
      }
      cVar4 = DAT_EXTMEM_d897;
      bVar3 = DAT_EXTMEM_d898;
      cVar5 = FUN_CODE_ae25();
      if (((((cVar2 < '\0') && (cVar5 = FUN_CODE_af3c(), -1 < cVar2)) &&
           ((cVar5 = FUN_CODE_ae30(0xd891), cVar2 < '\0' &&
            ((cVar5 = FUN_CODE_ae6e(), -1 < cVar2 &&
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


// @@ dev_b2 d302 callers: 71e3 

void FUN_CODE_d302(char param_1,byte param_2,undefined1 param_3)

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
  FUN_CODE_5e70(0xb05);
  FUN_CODE_6055(0xb07);
  pbVar9 = &DAT_EXTMEM_0b01;
  bVar4 = FUN_CODE_6032(DAT_EXTMEM_0b01 & 0xfb);
  bVar4 = bVar4 >> 4;
  bVar5 = FUN_CODE_6905();
  *pbVar9 = bVar5 | bVar4;
  FUN_CODE_0828();
  cVar6 = FUN_CODE_68f7();
  if (cVar6 == '\0') {
    FUN_CODE_5ce3();
    *pbVar9 = *pbVar9 & 0xbf;
    FUN_CODE_6055();
    *pbVar9 = *pbVar9 & 0xef;
  }
  else {
    FUN_CODE_5e62();
  }
  bVar5 = FUN_CODE_6677();
  do {
    bVar1 = param_2 >> 1;
    bVar5 = bVar5 >> 1 | param_2 << 7;
    param_1 = param_1 + -1;
    param_2 = bVar1;
  } while (param_1 != '\0');
  bVar5 = FUN_CODE_62cc(bVar5);
  do {
    bVar2 = bVar1 >> 1;
    bVar5 = bVar5 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar5 = FUN_CODE_6270(bVar5);
  do {
    bVar1 = bVar2 >> 1;
    bVar5 = bVar5 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar1;
  } while (param_1 != '\0');
  FUN_CODE_5f49(bVar5);
  FUN_CODE_0828();
  if (bVar4 != 8) {
    if (bVar4 == 0x10) {
      cVar6 = FUN_CODE_6379();
      if (cVar6 == '\0') {
        FUN_CODE_62a5();
      }
      else {
        FUN_CODE_662e();
        FUN_CODE_5db8();
        FUN_CODE_66fa();
      }
      bVar4 = FUN_CODE_5ece(0xb03);
      do {
        bVar5 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar5;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5bd5(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = bVar5 >> 1;
      } while (param_1 != '\0');
    }
    else if (bVar4 == 4) {
      cVar6 = FUN_CODE_6379();
      if (cVar6 == '\0') {
        FUN_CODE_5d1f();
      }
      else {
        FUN_CODE_5e7a();
      }
      bVar4 = FUN_CODE_5ece(0xb03);
      do {
        bVar5 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar5;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5bd5(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = bVar5 >> 1;
      } while (param_1 != '\0');
    }
    else {
      bVar4 = FUN_CODE_5eb5();
      do {
        bVar5 = bVar1 >> 1;
        bVar4 = bVar4 >> 1 | bVar1 << 7;
        param_1 = param_1 + -1;
        bVar1 = bVar5;
      } while (param_1 != '\0');
      bVar4 = FUN_CODE_5bd5(bVar4);
      do {
        bVar4 = bVar4 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = bVar5 >> 1;
      } while (param_1 != '\0');
    }
    FUN_CODE_5d80(bVar4);
    FUN_CODE_697a();
    FUN_CODE_afca();
    return;
  }
  cVar6 = FUN_CODE_68fe();
  if (cVar6 != '\0') {
    FUN_CODE_5e77();
    bVar5 = FUN_CODE_5ece();
    do {
      bVar2 = bVar1 >> 1;
      bVar5 = bVar5 >> 1 | bVar1 << 7;
      param_1 = param_1 + -1;
      bVar1 = bVar2;
    } while (param_1 != '\0');
    bVar5 = FUN_CODE_5bd5(bVar5);
    do {
      bVar5 = bVar5 >> 1 | bVar2 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar2 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_5d80(bVar5);
    FUN_CODE_697a();
    pbVar9 = (byte *)0x1a30;
    FUN_CODE_5e12();
    FUN_CODE_6495();
    FUN_CODE_692b();
    cVar6 = FUN_CODE_6032();
    if (cVar6 == '\0') {
      pbVar9 = (byte *)0x1a22;
      FUN_CODE_5e70();
      FUN_CODE_6495();
    }
    else if (cVar6 == '\x10') {
      FUN_CODE_6052();
      FUN_CODE_5e12();
    }
    bVar5 = FUN_CODE_62e2();
    *pbVar9 = bVar5 | 8;
    bVar5 = FUN_CODE_6543();
    *pbVar9 = bVar5;
    FUN_CODE_61d6(0x1a2c);
    FUN_CODE_6708();
    FUN_CODE_636e();
    DAT_EXTMEM_17a2 = 0x88;
    puVar8 = (undefined1 *)0x17b2;
    FUN_CODE_6092();
    FUN_CODE_64c9(0x1a);
    FUN_CODE_61f4();
    FUN_CODE_6947();
    FUN_CODE_5d2e();
    cVar6 = FUN_CODE_6152();
    if (cVar6 == '@') {
      FUN_CODE_6159();
      FUN_CODE_5fbe();
      FUN_CODE_5e58(puVar8[1] & 0xf8 | 6);
      DAT_EXTMEM_1c5d = 0xdd;
      if (bVar4 == 0) {
        FUN_CODE_5d2f();
        uVar3 = FUN_CODE_6932(DAT_EXTMEM_1c67 & 0xfc);
      }
      else {
        FUN_CODE_68aa(0x1c4f);
        FUN_CODE_5d2f();
        uVar3 = 0xf3;
      }
    }
    else if (cVar6 == -0x80) {
      FUN_CODE_5e19();
      cVar6 = FUN_CODE_669f(0xcc);
      if (cVar6 == '\0') {
        FUN_CODE_5d2f();
        uVar3 = FUN_CODE_633a();
      }
      else {
        FUN_CODE_68aa();
        FUN_CODE_5d2f();
        uVar3 = 0xf3;
      }
    }
    else {
      FUN_CODE_5f8f();
      FUN_CODE_6551();
      cVar6 = FUN_CODE_669f(0xee);
      if (cVar6 == '\0') {
        FUN_CODE_5d2f();
        FUN_CODE_633a();
        FUN_CODE_5f07();
        uVar3 = FUN_CODE_67f5();
        goto LAB_CODE_b906;
      }
      FUN_CODE_68aa();
      FUN_CODE_5d2f();
      uVar3 = 0xf3;
    }
    FUN_CODE_5f07(uVar3);
    FUN_CODE_5d2f();
    puVar8 = &DAT_EXTMEM_1c68;
    uVar3 = 0xf4;
LAB_CODE_b906:
    *puVar8 = uVar3;
    puVar8[1] = uVar3;
    uVar3 = DAT_EXTMEM_1c5d;
    FUN_CODE_5f2c(0x1c2e);
    FUN_CODE_5f2c(0x1c36);
    FUN_CODE_661b();
    FUN_CODE_5d2e();
    DAT_INTMEM_2b = '\0';
    do {
      cVar6 = FUN_CODE_6451();
      if (((cVar6 == '\0') || (cVar6 = FUN_CODE_6210(), cVar6 == '\0')) &&
         ((cVar6 = FUN_CODE_6458(), cVar6 == '\0' || (cVar6 = FUN_CODE_6219(), cVar6 == '\0'))))
      break;
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    } while (DAT_INTMEM_2b != '\v');
    FUN_CODE_62ff();
    FUN_CODE_636e();
    FUN_CODE_5d2f(0x1c4e);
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
    FUN_CODE_6347();
    FUN_CODE_5d2f();
    FUN_CODE_65bc();
    FUN_CODE_5d15(0x1a20);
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
    FUN_CODE_64c2(0x1c5d);
    FUN_CODE_5d2f();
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
    FUN_CODE_678e();
    uVar3 = FUN_CODE_62c4();
    *puVar8 = uVar3;
    return;
  }
  FUN_CODE_5d1c();
  bVar5 = FUN_CODE_5ece();
  do {
    bVar2 = bVar1 >> 1;
    bVar5 = bVar5 >> 1 | bVar1 << 7;
    param_1 = param_1 + -1;
    bVar1 = bVar2;
  } while (param_1 != '\0');
  bVar5 = FUN_CODE_5bd5(bVar5);
  do {
    bVar5 = bVar5 >> 1 | bVar2 << 7;
    param_1 = param_1 + -1;
    bVar2 = bVar2 >> 1;
  } while (param_1 != '\0');
  FUN_CODE_5d80(bVar5);
  FUN_CODE_697a();
  pbVar9 = (byte *)0x1a30;
  FUN_CODE_5e6f(DAT_EXTMEM_1a30 & 0xdf | 0x20);
  FUN_CODE_691a();
  cVar6 = FUN_CODE_6032();
  if (cVar6 == ' ') {
    FUN_CODE_60b9();
  }
  else if (cVar6 == '0') {
    pbVar9 = (byte *)0x1a22;
    FUN_CODE_5ce3();
    FUN_CODE_64b8();
  }
  bVar5 = FUN_CODE_62e2();
  *pbVar9 = bVar5 | 8;
  FUN_CODE_6535();
  FUN_CODE_61d2();
  FUN_CODE_6708();
  FUN_CODE_6363();
  pbVar9 = (byte *)0x17c2;
  FUN_CODE_6399(0x88);
  FUN_CODE_66a8(0x1a);
  FUN_CODE_6141();
  FUN_CODE_5d9e();
  cVar6 = FUN_CODE_6152();
  if (cVar6 == '@') {
    FUN_CODE_61ac();
    bVar4 = FUN_CODE_6074();
    *pbVar9 = bVar4 | 0x80;
    sVar7 = 0x1a25;
    FUN_CODE_5e8a(0x1a25);
    bVar4 = FUN_CODE_5e00(sVar7 + 1);
    FUN_CODE_648b(bVar4 | 6);
    cVar6 = FUN_CODE_6696(0xdd);
    if (cVar6 == '\0') {
      FUN_CODE_5db9();
      FUN_CODE_6259();
      uVar3 = 99;
    }
    else {
      FUN_CODE_68a2();
      FUN_CODE_5db9();
      uVar3 = 0xf3;
    }
  }
  else if (cVar6 == -0x80) {
    bVar4 = FUN_CODE_605c();
    bVar4 = FUN_CODE_5ff2(bVar4 | 0xc0);
    *pbVar9 = bVar4;
    FUN_CODE_5e05(pbVar9[1] & 3 | 0x28);
    FUN_CODE_6489();
    cVar6 = FUN_CODE_6696(0xcc);
    if (cVar6 == '\0') {
      FUN_CODE_5db9();
      FUN_CODE_6259();
      uVar3 = 0x31;
    }
    else {
      FUN_CODE_68a2();
      FUN_CODE_5db9();
      uVar3 = 0xf3;
    }
  }
  else {
    bVar5 = FUN_CODE_61ac();
    *pbVar9 = bVar5;
    pbVar9 = (byte *)0x1a12;
    FUN_CODE_5e70();
    bVar5 = FUN_CODE_607c();
    bVar5 = FUN_CODE_5ff2(bVar5 | 0x10);
    *pbVar9 = bVar5 | 2;
    pbVar9 = pbVar9 + 1;
    bVar5 = FUN_CODE_5e00();
    *pbVar9 = bVar5 | 5;
    DAT_EXTMEM_1c53 = 0x70;
    DAT_EXTMEM_1c54 = 0x70;
    DAT_EXTMEM_1c5e = 0xee;
    puVar8 = (undefined1 *)0x1c4f;
    if (bVar4 == 0) {
      FUN_CODE_5db9();
      FUN_CODE_6259();
      FUN_CODE_5f07(0x31);
      uVar3 = FUN_CODE_6921();
      goto LAB_CODE_b52f;
    }
    FUN_CODE_68a2();
    FUN_CODE_5db9();
    uVar3 = 0xf3;
  }
  FUN_CODE_5f07(uVar3);
  FUN_CODE_5db9();
  puVar8 = &DAT_EXTMEM_1c6a;
  uVar3 = 0xf4;
LAB_CODE_b52f:
  *puVar8 = uVar3;
  puVar8[1] = uVar3;
  uVar3 = DAT_EXTMEM_1c5e;
  FUN_CODE_5f20();
  FUN_CODE_5db5(0x1c26);
  DAT_INTMEM_2b = '\0';
  do {
    cVar6 = FUN_CODE_645f();
    if (((cVar6 == '\0') || (cVar6 = FUN_CODE_6222(), cVar6 == '\0')) &&
       ((cVar6 = FUN_CODE_6466(), cVar6 == '\0' || (cVar6 = FUN_CODE_622b(), cVar6 == '\0'))))
    break;
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
  } while (DAT_INTMEM_2b != '\v');
  FUN_CODE_62e9();
  FUN_CODE_6363();
  FUN_CODE_5db9(0x1c4e);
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
  FUN_CODE_5ea1();
  FUN_CODE_5db9();
  FUN_CODE_65af();
  FUN_CODE_5d15(0x1a20);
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
  FUN_CODE_64bf();
  FUN_CODE_5db9();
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
  FUN_CODE_6785();
  uVar3 = FUN_CODE_62c4();
  *puVar8 = uVar3;
  return;
}


// @@ dev_b2 d431 callers: a6c9 e584 

void FUN_CODE_d431(undefined1 param_1,char param_2,char param_3)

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
  if (param_3 == cVar2) goto LAB_CODE_d52e;
  puVar5 = (undefined1 *)0x3a18;
  DAT_EXTMEM_3a18 = DAT_EXTMEM_3a18 & 0x3f;
  if (cVar2 == '\x02') {
    FUN_CODE_fb38(param_2);
    uVar1 = 8;
LAB_CODE_d4bf:
    *puVar5 = uVar1;
    FUN_CODE_0b64();
  }
  else {
    if (cVar2 == '\x03') {
      FUN_CODE_fb38(param_2);
      uVar1 = 0x28;
      goto LAB_CODE_d4bf;
    }
    if (cVar2 == '\x01') {
      FUN_CODE_fb38(param_2);
      uVar1 = 0x18;
      goto LAB_CODE_d4bf;
    }
  }
  if ((DAT_EXTMEM_3a02 & 1) != 1) {
    _0_7 = 1;
    FUN_CODE_f4f0();
    FUN_CODE_06f0(8);
  }
  if (DAT_EXTMEM_d882 == '\x02') {
    DAT_EXTMEM_3a0b = 1;
    bVar3 = DAT_EXTMEM_d883 * '\x04';
    bVar4 = FUN_CODE_fb2e();
  }
  else {
    if (DAT_EXTMEM_d882 == '\x03') {
      DAT_EXTMEM_3a18 = DAT_EXTMEM_3a18 & 0x3f | 0xc0;
      bVar3 = FUN_CODE_fb2a(0);
      bVar3 = bVar3 | 0x20;
    }
    else {
      if (DAT_EXTMEM_d882 != '\x01') goto LAB_CODE_d52e;
      bVar3 = FUN_CODE_fb2a(1);
      bVar3 = bVar3 | 0x10;
    }
    bVar4 = DAT_EXTMEM_d883 * '\x04';
  }
  DAT_EXTMEM_3a41 = DAT_EXTMEM_d885 * '\x02' | bVar4 | bVar3 | 1;
  FUN_CODE_0b64(DAT_EXTMEM_d885);
LAB_CODE_d52e:
  _0_7 = 1;
  FUN_CODE_073e();
  if ((DAT_EXTMEM_d882 == '\x01') || (DAT_EXTMEM_d882 == '\x02')) {
    uVar1 = 0xb;
  }
  else {
    uVar1 = 10;
  }
  FUN_CODE_0b6a(0,uVar1,1);
  FUN_CODE_0738();
  return;
}


// @@ dev_b2 d552 callers: e8b1 

void FUN_CODE_d552(byte param_1)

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
  bVar4 = FUN_CODE_af62();
  bVar6 = bVar4 ^ bVar3;
  if ((bVar4 ^ bVar3) == 0) {
    bVar6 = bVar2;
  }
  if (bVar6 != 0) {
    return;
  }
  FUN_CODE_ada1();
  cVar5 = FUN_CODE_aec6();
  if (cVar5 == '\r') {
    if (_5_4 != '\0') {
      return;
    }
    pbVar7 = &DAT_EXTMEM_d87c;
    bVar3 = FUN_CODE_aef8(DAT_EXTMEM_d87c);
LAB_CODE_d5d5:
    *pbVar7 = bVar3;
    FUN_CODE_d668();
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
      goto LAB_CODE_d5d5;
    }
  }
  FUN_CODE_ada1();
  bVar3 = FUN_CODE_ae43();
  if ((bVar3 == 2) || (bVar3 == 1)) {
    FUN_CODE_af4a();
    do {
      bVar2 = bVar2 >> 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    bVar6 = FUN_CODE_af70();
    if (bVar6 == 0) {
      bVar6 = bVar2;
    }
    if (bVar6 == 0) goto LAB_CODE_d634;
    if (_5_4 != '\0') {
      return;
    }
  }
  else {
    FUN_CODE_af4a();
    do {
      bVar2 = bVar2 >> 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    bVar6 = FUN_CODE_af70();
    if (bVar6 == 0) {
      bVar6 = bVar2;
    }
    if (bVar6 == 0) goto LAB_CODE_d634;
    if (_5_4 != '\0') {
      return;
    }
  }
  FUN_CODE_af85(bVar3);
  DAT_EXTMEM_dbcb = param_1 & 0xe7 | bVar3;
  FUN_CODE_e7ac();
  DAT_EXTMEM_dba7 = DAT_EXTMEM_dba7 | 4;
LAB_CODE_d634:
  FUN_CODE_adeb(0x2b,0,0);
  FUN_CODE_0702(0xb6,0xe);
  FUN_CODE_adeb(0x2d,0,0);
  FUN_CODE_0702(0xb6,0x18);
  if (((DAT_INTMEM_2b & 0x7f) == 0 && DAT_INTMEM_2c == '\0') ||
     ((DAT_INTMEM_2d & 0x7f) == 0 && DAT_INTMEM_2e == '\0')) {
    return;
  }
  return;
}


// @@ dev_b2 d668 callers: d552 c9ea 

void FUN_CODE_d668(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (DAT_EXTMEM_dbca & 0xf) * '\x02';
  FUN_CODE_ada1();
  cVar1 = FUN_CODE_ae43();
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    bVar2 = bVar2 & 0x18;
    if (bVar2 == 8) {
      FUN_CODE_ada1();
      bVar2 = FUN_CODE_addc();
      bVar2 = bVar2 & 0x87 | 0x38;
    }
    else if (bVar2 == 0x10) {
      FUN_CODE_ada1();
      bVar2 = FUN_CODE_addc();
      bVar2 = bVar2 & 0x87 | 0x50;
    }
    else if (bVar2 == 0x18) {
      FUN_CODE_ada1();
      bVar2 = FUN_CODE_addc();
      bVar2 = bVar2 & 0x87 | 0x40;
    }
    else {
      if (bVar2 != 0) {
        return;
      }
      bVar2 = FUN_CODE_addb();
      bVar2 = bVar2 & 0x87 | 0x48;
    }
  }
  else {
    FUN_CODE_ada1();
    cVar1 = FUN_CODE_ae43();
    if (cVar1 == '\0') {
      bVar2 = bVar2 & 0x1e;
      if (bVar2 == 6) {
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87 | 0x10;
      }
      else if (bVar2 == 8) {
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87;
      }
      else if (bVar2 == 0xe) {
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87 | 0x20;
      }
      else if (bVar2 == 0x16) {
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87 | 0x18;
      }
      else if (bVar2 == 0x18) {
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87 | 8;
      }
      else if (bVar2 == 0x1e) {
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87 | 0x28;
      }
      else if (bVar2 == 0) {
        bVar2 = FUN_CODE_addb();
        bVar2 = bVar2 & 0x87;
      }
      else {
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87;
      }
    }
    else {
      FUN_CODE_ada1();
      cVar1 = FUN_CODE_ae43();
      if (cVar1 == '\x05') {
        bVar2 = FUN_CODE_addb();
        bVar2 = bVar2 & 0x87 | 0x58;
      }
      else {
        if (cVar1 != '\x06') {
          return;
        }
        FUN_CODE_ada1();
        bVar2 = FUN_CODE_addc();
        bVar2 = bVar2 & 0x87 | 0x60;
      }
    }
  }
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b2 d76f callers: fac9 

void FUN_CODE_d76f(undefined1 *param_1,undefined1 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char in_PSW;
  
  bVar1 = 0;
  FUN_CODE_082e(0,1);
  uVar3 = BANK0_R7;
  FUN_CODE_6209();
  uVar2 = FUN_CODE_d84d();
  BANK0_R7 = uVar3;
  FUN_CODE_ec41(uVar2);
  if (in_PSW < '\0') {
    bVar1 = 0;
    FUN_CODE_082e(0,1);
    uVar3 = BANK0_R7;
    FUN_CODE_6209();
    uVar2 = FUN_CODE_d84d();
    BANK0_R7 = uVar3;
    FUN_CODE_d1d2(uVar2);
    if (-1 < in_PSW) goto LAB_CODE_d79f;
    FUN_CODE_6209();
    FUN_CODE_082e();
    if ((bVar1 & 0x1f) == 2) {
      uVar3 = FUN_CODE_60e8();
      FUN_CODE_fc28(uVar3);
      FUN_CODE_6246();
      uVar3 = FUN_CODE_d83f();
      goto LAB_CODE_d7fb;
    }
    if ((bVar1 & 0x1f) != 1) {
      uVar3 = FUN_CODE_60e8();
      FUN_CODE_fc28(uVar3);
      FUN_CODE_6246();
      uVar3 = FUN_CODE_d83f();
      *param_1 = uVar3;
      bVar1 = DAT_EXTMEM_da51 >> 4 & 3;
      FUN_CODE_fc28();
      DAT_EXTMEM_d889 = param_2;
      DAT_EXTMEM_d88a = bVar1;
      bVar1 = FUN_CODE_670f();
      bVar1 = bVar1 & 3;
      FUN_CODE_fc28();
      DAT_EXTMEM_d88b = param_2;
      DAT_EXTMEM_d88c = bVar1;
      goto LAB_CODE_d835;
    }
    uVar3 = FUN_CODE_60e8();
    FUN_CODE_fc28();
    param_1 = &DAT_EXTMEM_d886;
    DAT_EXTMEM_d885 = param_2;
LAB_CODE_d7e6:
    *param_1 = uVar3;
    param_1[1] = 0;
    param_1 = param_1 + 2;
    *param_1 = 0;
  }
  else {
LAB_CODE_d79f:
    FUN_CODE_6209();
    FUN_CODE_082e();
    if ((bVar1 & 0x1f) != 2) {
      if ((bVar1 & 0x1f) != 1) {
        uVar3 = FUN_CODE_6234();
        *param_1 = uVar3;
        param_1 = param_1 + 1;
        uVar3 = FUN_CODE_6237();
        *param_1 = uVar3;
        goto LAB_CODE_d835;
      }
      param_1 = &DAT_EXTMEM_d885;
      uVar3 = FUN_CODE_623f();
      goto LAB_CODE_d7e6;
    }
    uVar3 = FUN_CODE_6234();
LAB_CODE_d7fb:
    *param_1 = uVar3;
  }
  uVar3 = FUN_CODE_60a2(0);
  *param_1 = uVar3;
LAB_CODE_d835:
  FUN_CODE_febf();
  return;
}


// @@ dev_b2 d83f callers: d76f 

byte FUN_CODE_d83f(byte param_1,undefined1 param_2)

{
  param_1 = param_1 & 3;
  FUN_CODE_fc28(param_1);
  DAT_EXTMEM_d887 = param_2;
  return param_1;
}


// @@ dev_b2 d84d callers: d76f 

byte FUN_CODE_d84d(byte param_1)

{
  FUN_CODE_082e();
  return param_1 & 0x1f;
}


// @@ dev_b2 d854 callers: 

void FUN_CODE_d854(char param_1,byte param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  DAT_EXTMEM_d8c3 = 0;
  FUN_CODE_0e0a(0);
  DAT_EXTMEM_d8c6 = DAT_EXTMEM_da78;
  DAT_EXTMEM_d8c7 = DAT_EXTMEM_da79;
  cVar3 = DAT_EXTMEM_da79;
  DAT_EXTMEM_d8c4 = param_2;
  DAT_EXTMEM_d8c5 = param_3;
  FUN_CODE_9c85(0x21);
  cVar1 = '\x06';
  while( true ) {
    if (cVar1 == '\x05') {
      DAT_EXTMEM_dc3c = 9;
    }
    else {
      pcVar6 = &DAT_EXTMEM_d8c6;
      FUN_CODE_9b13();
      FUN_CODE_9c9a();
      *pcVar6 = cVar3;
      FUN_CODE_9b13(0xd8c6);
      DAT_EXTMEM_d8c6 = param_2;
      DAT_EXTMEM_d8c7 = cVar3;
    }
    if ((DAT_EXTMEM_d8c6 < (byte)-(((DAT_EXTMEM_d8c7 == '\0') << 7) >> 7)) << 7 < '\0') break;
    cVar1 = cVar1 + -1;
  }
  DAT_EXTMEM_dc3e = 0x24;
  sVar4 = -0x23c1;
  DAT_EXTMEM_dc3f = 0x21;
  uVar2 = FUN_CODE_9c8b(0x4f);
  *(undefined1 *)(sVar4 + 1) = uVar2;
  puVar5 = (undefined1 *)(sVar4 + 2);
  FUN_CODE_9dd4();
  *puVar5 = 0x1c;
  puVar5[1] = 0x25;
  puVar5 = puVar5 + 2;
  uVar2 = FUN_CODE_9c88(0x24);
  puVar5[1] = uVar2;
  DAT_EXTMEM_d8c3 = '\x17';
  while( true ) {
    puVar5 = &DAT_EXTMEM_d8c3;
    if (DAT_EXTMEM_d8c3 == '\x16') {
      FUN_CODE_9ca1();
      *puVar5 = 9;
    }
    else {
      FUN_CODE_9ddb(DAT_EXTMEM_d8c4,DAT_EXTMEM_d8c5,DAT_EXTMEM_d8c5);
      cVar3 = param_1 + '\v';
      pcVar6 = &DAT_EXTMEM_d8c3;
      FUN_CODE_9ca1();
      *pcVar6 = cVar3;
      cVar3 = BANK0_R3;
      FUN_CODE_9ddb();
      DAT_EXTMEM_d8c4 = param_2;
      DAT_EXTMEM_d8c5 = cVar3;
    }
    if ((DAT_EXTMEM_d8c4 < (byte)-(((DAT_EXTMEM_d8c5 == '\0') << 7) >> 7)) << 7 < '\0') break;
    DAT_EXTMEM_d8c3 = DAT_EXTMEM_d8c3 + -1;
  }
  puVar5 = &DAT_EXTMEM_dc4f;
  uVar2 = FUN_CODE_9cea(0x26);
  *puVar5 = uVar2;
  return;
}


// @@ dev_b2 d935 callers: cb52 

void FUN_CODE_d935(void)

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
    bVar5 = FUN_CODE_afaf();
    *pbVar9 = bVar5 | 2;
    *pbVar9 = *pbVar9 & 0xfd;
    DAT_EXTMEM_b500 = DAT_EXTMEM_b500 & 0xef;
    in_PSW = bVar8 & 0xdd;
    FUN_CODE_05ee(0,0x5a);
    FUN_CODE_afb6();
    FUN_CODE_ae7c();
    FUN_CODE_0702(0xb6,0x1d);
    FUN_CODE_ade5();
    FUN_CODE_0702(0xb6,0xc);
    FUN_CODE_ade9(0x31,0);
    FUN_CODE_0702(0xb6,0x16);
    FUN_CODE_adeb(0x33,0,0);
    FUN_CODE_0702(0xb6,10);
    FUN_CODE_adeb(0x35,0,0);
    FUN_CODE_0702(0xb6,0x14);
    FUN_CODE_ae53();
    uVar4 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar1 = BANK0_R4;
    FUN_CODE_ae57(0x10,DAT_INTMEM_2b);
    BANK0_R3 = uVar4;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar1;
    cVar6 = FUN_CODE_ae06();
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
    FUN_CODE_fef7(cVar7);
  } while ((char)in_PSW < '\0');
  return;
}


// @@ dev_b2 da12 callers: f809 

void FUN_CODE_da12(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  DAT_EXTMEM_d87c = '\0';
  DAT_EXTMEM_d87d = '\0';
  bVar2 = 0;
  FUN_CODE_13b4(0x7e,0xd2,0x5b,0xff,0xd8,1,3);
  bVar3 = DAT_EXTMEM_dbc8;
  FUN_CODE_e0d4();
  pbVar4 = &DAT_EXTMEM_d87d;
  cVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_ef78(DAT_EXTMEM_d87d);
  *pbVar4 = bVar2;
  pbVar4 = pbVar4 + 1;
  *pbVar4 = bVar3;
  bVar3 = ~bVar3;
  if (bVar3 == 0) {
    bVar3 = ~bVar2;
  }
  if (bVar3 != 0) {
    FUN_CODE_ef91(cVar1);
    *pbVar4 = 3;
    DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + '\x01';
  }
  DAT_EXTMEM_dbc8 = 0xff;
  if (DAT_EXTMEM_d87d != '\0') {
    DAT_EXTMEM_d87c = '\0';
    while( true ) {
      pbVar4 = &DAT_EXTMEM_d87c;
      FUN_CODE_efb4();
      if (-1 < in_PSW) break;
      FUN_CODE_ef78(bVar2);
      bVar2 = *pbVar4;
      if (pbVar4[1] != 0 || bVar2 != 0) {
        pbVar4 = &DAT_EXTMEM_d87c;
        FUN_CODE_ef91(DAT_EXTMEM_d87c);
        in_PSW = (2 < *pbVar4) << 7;
        if ((*pbVar4 == 3) && (FUN_CODE_033c(3), in_PSW < '\0')) {
          FUN_CODE_ef74();
          FUN_CODE_0ac2(*pbVar4,pbVar4[1],2);
          _6_3 = 0;
        }
      }
      DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
    }
    DAT_EXTMEM_d87c = '\0';
    while( true ) {
      pbVar4 = &DAT_EXTMEM_d87c;
      FUN_CODE_efb4();
      if (-1 < in_PSW) break;
      FUN_CODE_ef91(bVar2);
      in_PSW = (2 < *pbVar4) << 7;
      if ((*pbVar4 == 3) && (FUN_CODE_033c(3), in_PSW < '\0')) {
        FUN_CODE_ef74();
        bVar2 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 == 0 && bVar2 == 0) {
          FUN_CODE_f370();
          FUN_CODE_0ac2(0,0,3);
          _6_3 = 1;
        }
        else {
          FUN_CODE_ef74();
          bVar2 = *pbVar4;
          FUN_CODE_0348(0x2a,pbVar4[1]);
        }
      }
      DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
    }
  }
  return;
}


// @@ dev_b2 daeb callers: bd93 

byte FUN_CODE_daeb(byte param_1)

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
    FUN_CODE_0b9a();
    if (bVar1 == 2) {
      FUN_CODE_0312();
      FUN_CODE_0c5a();
      bVar2 = bVar1;
      if (bVar1 == 0) {
        _1_1 = '\0';
      }
      else {
        _1_1 = '\x01';
      }
    }
    else {
      FUN_CODE_0b9a();
      cVar3 = (bVar1 < 3) << 7;
      if (bVar1 == 3) {
        FUN_CODE_0b94();
        bVar2 = FUN_CODE_fd0f();
        if (-1 < cVar3) {
          _1_1 = '\x01';
        }
      }
      else {
        bVar2 = FUN_CODE_0b9a();
        cVar3 = (bVar1 < 4) << 7;
        if (bVar1 == 4) {
          FUN_CODE_0b94();
          bVar2 = FUN_CODE_fd0f();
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
      FUN_CODE_9cc1(DAT_EXTMEM_d8c5);
      bVar2 = DAT_EXTMEM_da88 ^ param_1;
      if (bVar2 == 0) {
        bVar2 = DAT_EXTMEM_da89 ^ bVar1;
      }
      if (bVar2 == 0) {
        if ((((param_1 == 1) && (bVar1 == 0xe0)) && (DAT_EXTMEM_da7c == '\x03')) &&
           (DAT_EXTMEM_da7d == 'P')) {
          return 0x50;
        }
        cVar3 = FUN_CODE_9cc1(DAT_EXTMEM_d8c5);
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


// @@ dev_b2 dbc1 callers: 

void FUN_CODE_dbc1(char param_1)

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
    goto switchD_CODE_dbe8_default;
  case '\x02':
    cVar1 = -0x5f;
    goto switchD_CODE_dbe8_default;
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
    goto switchD_CODE_dbe8_default;
  }
  cVar1 = -0x5c;
switchD_CODE_dbe8_default:
  puVar3 = (undefined1 *)0xdc39;
  DAT_EXTMEM_dc39 = 0x15;
  if (cVar1 == -0x60) {
    FUN_CODE_9c92();
    *puVar3 = 0x1d;
    puVar3[1] = 0x2f;
    puVar3 = puVar3 + 2;
    uVar2 = 0x22;
  }
  else if (cVar1 == -0x5f) {
    FUN_CODE_9c92();
    *puVar3 = 0x21;
    puVar3[1] = 0x1d;
    puVar3[2] = 0x26;
    puVar3 = puVar3 + 3;
    uVar2 = 0x22;
  }
  else if (cVar1 == -0x5e) {
    FUN_CODE_9c92();
    FUN_CODE_9dd4(0x1d);
    uVar2 = 1;
  }
  else if (cVar1 == -0x5d) {
    FUN_CODE_9c92();
    *puVar3 = 0x26;
    puVar3[1] = 0x21;
    puVar3 = puVar3 + 2;
    uVar2 = 0x25;
  }
  else if (cVar1 == -0x5c) {
    FUN_CODE_9c92();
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
    FUN_CODE_9c92();
    *puVar3 = 0x2f;
    puVar3[1] = 0x20;
    puVar3 = puVar3 + 2;
    uVar2 = 0x1a;
  }
  *puVar3 = uVar2;
  puVar3[1] = 0xff;
  return;
}


// @@ dev_b2 dc8b callers: ec90 ec41 

char FUN_CODE_dc8b(char param_1,undefined1 param_2,byte param_3,char param_4)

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
    bVar3 = FUN_CODE_5f7b();
    cVar2 = CARRY1(param_3,0xec - (((0x87 < bVar3) << 7) >> 7)) << 7;
    bVar3 = FUN_CODE_dd45(bVar3 + 0x78);
    bVar4 = param_3 ^ 0x80;
    bVar5 = 0x81 - (((bVar3 < 0x38U - (cVar2 >> 7)) << 7) >> 7);
    bVar3 = (bVar4 < bVar5) << 7;
    if (bVar4 >= bVar5) {
      return bVar4 - bVar5;
    }
  }
  else if (param_4 == '\x14') {
    bVar3 = FUN_CODE_5f7b();
    cVar2 = CARRY1(param_3,0xd8 - (((0xf < bVar3) << 7) >> 7)) << 7;
    bVar3 = FUN_CODE_dd45(bVar3 - 0x10);
    bVar4 = param_3 ^ 0x80;
    bVar5 = 0x82 - (((bVar3 < 0x71U - (cVar2 >> 7)) << 7) >> 7);
    bVar3 = (bVar4 < bVar5) << 7;
    if (bVar4 >= bVar5) {
      return bVar4 - bVar5;
    }
  }
  else {
    bVar5 = FUN_CODE_5f7b();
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
  FUN_CODE_5cd2(DAT_EXTMEM_d88e,DAT_EXTMEM_0b51 & 0xfc);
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
  FUN_CODE_64a6(0xb53);
  FUN_CODE_6641(0xd88f);
  FUN_CODE_5f7b();
  uVar6 = FUN_CODE_6746(0xd88f);
  param_3 = param_3 - (param_1 - ((char)bVar3 >> 7));
  FUN_CODE_002e(uVar6);
  bVar3 = BANK0_R6;
  bVar5 = BANK0_R7;
  bVar4 = FUN_CODE_5f7b();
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


// @@ dev_b2 dd45 callers: dc8b 

undefined1 FUN_CODE_dd45(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_002e(param_1);
  return param_2;
}


// @@ dev_b2 dd4c callers: ef1d 

void FUN_CODE_dd4c(void)

{
  DAT_EXTMEM_b7c0 = DAT_EXTMEM_b7c0 & 0x1c;
  DAT_EXTMEM_b772 = 0xc0;
  DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
  FUN_CODE_65e6(0xb773);
  DAT_EXTMEM_b7c6 = DAT_EXTMEM_b7c6 & 0xef;
  DAT_EXTMEM_b774 = DAT_EXTMEM_b774 & 0xe0 | 9;
  DAT_EXTMEM_b775 = 0xd;
  DAT_EXTMEM_b7a2 = 10;
  DAT_EXTMEM_b7d0 = DAT_EXTMEM_b7d0 & 0xf2 | 1;
  DAT_EXTMEM_b7d1 = 2;
  DAT_EXTMEM_b7da = DAT_EXTMEM_b7da & 0xe4 | 8;
  DAT_EXTMEM_b7db = DAT_EXTMEM_b7db & 0xcf | 0x10;
  FUN_CODE_65e6(0xb776);
  DAT_EXTMEM_b7f0 = DAT_EXTMEM_b7f0 & 0xdb | 0x24;
  DAT_EXTMEM_b7f1 = 0xd;
  DAT_EXTMEM_b7f4 = DAT_EXTMEM_b7f4 & 0x9f;
  DAT_EXTMEM_b778 = DAT_EXTMEM_b778 & 0x80 | 0x30;
  FUN_CODE_5cdf(0xb765);
  FUN_CODE_ee13();
  DAT_EXTMEM_b767 = 0xff;
  FUN_CODE_5e8a(0xb760);
  FUN_CODE_66ec(0xb764);
  FUN_CODE_5ce3(0xb779);
  DAT_EXTMEM_000b = DAT_EXTMEM_000b & 0xcf;
  DAT_EXTMEM_b773 = DAT_EXTMEM_b773 & 0xf0 | 1;
  DAT_EXTMEM_b7b0 = DAT_EXTMEM_b7b0 & 0xf0 | 1;
  return;
}


// @@ dev_b2 de09 callers: fde5 

void FUN_CODE_de09(void)

{
  char in_PSW;
  
  if (DAT_EXTMEM_dbd0 != '\t') {
    return;
  }
  FUN_CODE_0af2();
  FUN_CODE_e467();
  if (-1 < in_PSW) {
    FUN_CODE_e219(4);
    FUN_CODE_0348(0x2b,3,0xe8);
    return;
  }
  FUN_CODE_0af8();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_c700();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_0afe();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_f166();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_c9ea();
  FUN_CODE_9702();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_0afe();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_6999();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_0afe();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_ea22(0);
  if (-1 < in_PSW) {
    FUN_CODE_0afe();
    if (in_PSW < '\0') {
      return;
    }
    FUN_CODE_ce0c();
    FUN_CODE_0afe();
    if (in_PSW < '\0') {
      return;
    }
    FUN_CODE_ea22(0);
    if (-1 < in_PSW) {
      FUN_CODE_0afe();
      if (in_PSW < '\0') {
        return;
      }
      FUN_CODE_ce0c();
      FUN_CODE_0afe();
      if (in_PSW < '\0') {
        return;
      }
      FUN_CODE_ea22(0);
      if (-1 < in_PSW) {
        return;
      }
    }
  }
  FUN_CODE_03ba(0x2b);
  FUN_CODE_68e6();
  _0_6 = 1;
  DAT_EXTMEM_d882 = 3;
  FUN_CODE_0714();
  return;
}


// @@ dev_b2 dec4 callers: 879c 808c 

byte FUN_CODE_dec4(char param_1,byte param_2)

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


// @@ dev_b2 df78 callers: ff00 

/* WARNING: Instruction at (CODE,0xdff4) overlaps instruction at (CODE,0xdff3)
    */

void FUN_CODE_df78(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  byte *pbVar8;
  char in_PSW;
  undefined1 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  
  pcVar1 = (char *)0x7f;
  FUN_CODE_13b4(0xca,0x5b,0xff,0xd8,1,0,8);
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = '\0';
  DAT_EXTMEM_d889 = 0;
  FUN_CODE_1152(0x7f,0xd8,1);
  if (-1 < in_PSW) {
    FUN_CODE_e025();
    return;
  }
  if (DAT_EXTMEM_d87f == BANK0_R7) {
    DAT_EXTMEM_d887 = DAT_EXTMEM_d87f;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d880;
  }
  cVar4 = '\x05';
  cVar2 = DAT_EXTMEM_d880;
  FUN_CODE_05ee(0);
  pbVar11 = (byte *)0xd887;
  bVar3 = DAT_EXTMEM_d887;
  while( true ) {
    pbVar11 = pbVar11 + 1;
    do {
      FUN_CODE_18ca(*pbVar11,bVar3);
      if ((*pbVar11 & 0x10) != 0) {
        *pbVar11 = 1;
        FUN_CODE_e025();
        return;
      }
      pcVar1 = pcVar1 + -1;
      cVar4 = cVar4 + -1;
      cVar5 = '\0';
    } while (cVar4 != '\0');
    do {
      pbVar8 = (byte *)FUN_CODE_e000(cVar2);
      *pcVar1 = *pcVar1 + '\x01';
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    pcVar1 = pcVar1 + '\x01';
    nop();
    nop();
    cVar4 = P1_0;
    if (cVar4 != '\x01') break;
    bVar3 = *pbVar8;
    cVar4 = '\0';
  }
  bVar6 = *pbVar11;
  DAT_INTMEM_74 = pbVar8;
  do {
    FUN_CODE_9ddb(bVar6,pbVar11[1],pbVar11[1]);
    cVar4 = cVar2 + '\v';
    pcVar10 = &DAT_EXTMEM_d8c3;
    FUN_CODE_9ca1();
    *pcVar10 = cVar4;
    cVar4 = BANK0_R3;
    FUN_CODE_9ddb();
    DAT_EXTMEM_d8c4 = bVar3;
    DAT_EXTMEM_d8c5 = cVar4;
    while( true ) {
      if ((DAT_EXTMEM_d8c4 < (byte)-(((DAT_EXTMEM_d8c5 == '\0') << 7) >> 7)) << 7 < '\0') {
        puVar9 = &DAT_EXTMEM_dc4f;
        uVar7 = FUN_CODE_9cea(0x26);
        *puVar9 = uVar7;
        return;
      }
      DAT_EXTMEM_d8c3 = DAT_EXTMEM_d8c3 + -1;
      puVar9 = &DAT_EXTMEM_d8c3;
      if (DAT_EXTMEM_d8c3 != '\x16') break;
      FUN_CODE_9ca1();
      *puVar9 = 9;
    }
    pbVar11 = &DAT_EXTMEM_d8c4;
    bVar6 = DAT_EXTMEM_d8c4;
  } while( true );
}


// @@ dev_b2 e000 callers: df78 

void FUN_CODE_e000(void)

{
  DAT_EXTMEM_d889 = 4;
  FUN_CODE_e025();
  return;
}


// @@ dev_b2 e025 callers: e000 df78 

undefined1 FUN_CODE_e025(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b2 e02b callers: ea97 

char FUN_CODE_e02b(byte param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_d882 = param_2;
  FUN_CODE_adb1(0);
  do {
    if (DAT_EXTMEM_d885 == '\0') {
      DAT_EXTMEM_d885 = '\x01';
    }
    else if (DAT_EXTMEM_d885 == '\x01') {
      DAT_EXTMEM_d885 = '\x02';
    }
    bVar1 = DAT_EXTMEM_d882;
    FUN_CODE_a92a(DAT_EXTMEM_d885);
    FUN_CODE_af13();
    FUN_CODE_e3f7(0);
    DAT_EXTMEM_d883 = param_1;
    DAT_EXTMEM_d884 = bVar1;
    if (DAT_EXTMEM_d882 == 6) {
      FUN_CODE_ae89(0xdb85);
      pbVar2 = &DAT_EXTMEM_db83;
LAB_CODE_e095:
      DAT_EXTMEM_d888 = *pbVar2;
      DAT_EXTMEM_d889 = pbVar2[1];
    }
    else {
      if (DAT_EXTMEM_d882 == 10) {
        FUN_CODE_ae89(0xdb7d);
        pbVar2 = &DAT_EXTMEM_db7b;
        goto LAB_CODE_e095;
      }
      if (DAT_EXTMEM_d882 == 0x14) {
        FUN_CODE_ae89(0xdb99);
        pbVar2 = &DAT_EXTMEM_db97;
        goto LAB_CODE_e095;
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


// @@ dev_b2 e0d4 callers: da12 

char FUN_CODE_e0d4(char param_1)

{
  DAT_EXTMEM_d881 = param_1;
  if ((param_1 != -1) && ((param_1 != '\x06' || (_6_3 == '\0')))) {
    FUN_CODE_0840(1);
    FUN_CODE_03ba(0x2a);
    FUN_CODE_03ba(0x2b);
    FUN_CODE_03ba(0x2d);
    FUN_CODE_03ba(0x2e);
    if (DAT_EXTMEM_d881 != '\x06') {
      if ((DAT_EXTMEM_0b00 & 3) == 0) {
        FUN_CODE_0ae0();
      }
      FUN_CODE_e9ab(0);
    }
    if (DAT_EXTMEM_d881 != '\x01') {
      if (DAT_EXTMEM_d881 != '\0') {
        DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f | 2;
        FUN_CODE_f99f();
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
    param_1 = FUN_CODE_0ac2(0,0,2);
    _6_3 = '\0';
  }
  return param_1;
}


// @@ dev_b2 e17c callers: ab6d e8b1 

void FUN_CODE_e17c(byte param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  
  bVar2 = 0;
  FUN_CODE_082e(0,1);
  if (bVar2 == 0x14) {
    return;
  }
  FUN_CODE_6209();
  FUN_CODE_082e();
  bVar2 = bVar2 & 0x1f;
  if (bVar2 == 1) {
    cVar4 = FUN_CODE_5d37(DAT_EXTMEM_da51);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
  }
  else if (bVar2 == 2) {
    bVar2 = FUN_CODE_6187();
    cVar4 = FUN_CODE_5d46(bVar2 | param_1);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
    bVar2 = FUN_CODE_5d36();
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
    bVar3 = FUN_CODE_618e(DAT_EXTMEM_da51 >> 4 | DAT_EXTMEM_da51 << 4,DAT_EXTMEM_da51);
    bVar3 = FUN_CODE_5d46(bVar3 | param_1);
    bVar1 = bVar3 < 0x1b;
    if ((bVar3 == 0x1b) && (bVar1 = DAT_INTMEM_2b < 0xc, DAT_INTMEM_2b == 0xc)) {
      return;
    }
    cVar4 = FUN_CODE_5d37(((bVar2 >> 4 | bVar2 << 4) >> 1 | bVar1 << 7) >> 1 | (bVar2 >> 4) << 7);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
    bVar2 = FUN_CODE_6187();
    cVar4 = FUN_CODE_5d46(bVar2 | param_1);
    if ((cVar4 == '\x1b') && (DAT_INTMEM_2b == 0xc)) {
      return;
    }
    bVar2 = FUN_CODE_5d36();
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


// @@ dev_b2 e219 callers: de09 

void FUN_CODE_e219(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d87e = param_1;
  if ((param_1 == 1) || (param_1 == 2)) {
LAB_CODE_e274:
    FUN_CODE_6973();
    FUN_CODE_082e();
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_d87e | param_1;
  }
  else {
    if (param_1 != 8) {
      if (param_1 != 4) goto LAB_CODE_e289;
      cVar2 = FUN_CODE_63c2();
      if (cVar2 == '\0') {
        param_1 = 0x22;
      }
      else {
        param_1 = 0x14;
      }
      if (param_1 != 0x14) goto LAB_CODE_e289;
      FUN_CODE_60ae(0xb01);
      FUN_CODE_603a();
      FUN_CODE_676b();
      FUN_CODE_e2a5();
      FUN_CODE_e2a5(8);
      FUN_CODE_6738();
      FUN_CODE_0834();
      FUN_CODE_65f7();
      FUN_CODE_0834();
      FUN_CODE_6603();
      FUN_CODE_0834();
      FUN_CODE_5e0d();
      EX0 = 1;
      goto LAB_CODE_e274;
    }
    FUN_CODE_6973();
    FUN_CODE_082e();
    DAT_EXTMEM_d8c4 = param_1 | 8;
  }
  FUN_CODE_6973();
  FUN_CODE_0834();
LAB_CODE_e289:
  bVar1 = 0;
  FUN_CODE_082e(1,2);
  DAT_EXTMEM_d8c4 = bVar1 | 4;
  FUN_CODE_0834(1,2,0);
  FUN_CODE_fd75();
  return;
}


// @@ dev_b2 e2a5 callers: e219 

void FUN_CODE_e2a5(void)

{
  FUN_CODE_0834(0x80,6);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 e2b2 callers: f3b6 ab6d eb74 f99f 

void FUN_CODE_e2b2(void)

{
  byte bVar1;
  
  FUN_CODE_60ae(0xb01);
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_e31c(0x29);
  FUN_CODE_e31c(0x2a);
  FUN_CODE_0834(0x2b,0x80,6);
  DAT_INTMEM_2b = 0;
  do {
    FUN_CODE_e329();
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0x14) << 7 < '\0');
  DAT_INTMEM_2b = 0;
  do {
    FUN_CODE_e329();
    bVar1 = DAT_INTMEM_2b;
    DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
  } while ((DAT_INTMEM_2b < 0xf) << 7 < '\0');
  FUN_CODE_603a(bVar1 - 0xe);
  FUN_CODE_676b();
  FUN_CODE_e337();
  FUN_CODE_e337(8);
  FUN_CODE_6738();
  FUN_CODE_0834();
  FUN_CODE_65f7();
  FUN_CODE_0834();
  FUN_CODE_6603();
  FUN_CODE_0834();
  FUN_CODE_5e0d();
  EX0 = 1;
  return;
}


// @@ dev_b2 e31c callers: e2b2 

void FUN_CODE_e31c(void)

{
  FUN_CODE_0834(0x80,6);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 e329 callers: e2b2 

void FUN_CODE_e329(undefined1 param_1)

{
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_0834(param_1,0x80,6);
  return;
}


// @@ dev_b2 e337 callers: e2b2 

void FUN_CODE_e337(void)

{
  FUN_CODE_0834(0x80,6);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 e344 callers: 879c 

char FUN_CODE_e344(char param_1)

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


// @@ dev_b2 e3d6 callers: d1d2 

void FUN_CODE_e3d6(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_EXTMEM_da51 & 3;
  cVar1 = '\x02';
  FUN_CODE_e3f7(0);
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
  FUN_CODE_af99(0xb50,0,0);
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


// @@ dev_b2 e3f0 callers: d1d2 

void FUN_CODE_e3f0(byte param_1,char param_2)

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
  FUN_CODE_af99(0xb50,0,0);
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


// @@ dev_b2 e3f2 callers: d1d2 

void FUN_CODE_e3f2(byte param_1,char param_2)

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
  FUN_CODE_af99(0xb50,0,0);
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


// @@ dev_b2 e3f7 callers: e3d6 d1d2 e02b 

void FUN_CODE_e3f7(char param_1,byte param_2)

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
  FUN_CODE_af99(0xb50,0,0);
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


// @@ dev_b2 e467 callers: de09 

void FUN_CODE_e467(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = FUN_CODE_63c2();
  if (cVar2 == '\0') {
    cVar2 = '\"';
  }
  else {
    cVar2 = '\x14';
  }
  if (cVar2 == '\x14') {
    cVar3 = FUN_CODE_e4ed(7);
    if (cVar3 == '\0') {
      cVar3 = FUN_CODE_e4ed(8);
      if (cVar3 == '\0') {
        FUN_CODE_6738();
        FUN_CODE_082e();
        if (cVar2 == '\0') {
          FUN_CODE_65fc();
          FUN_CODE_082e();
          if (cVar2 == '\0') {
            FUN_CODE_6608();
            FUN_CODE_082e();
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
  cVar2 = FUN_CODE_63c2();
  if (cVar2 == '\0') {
    cVar2 = '\"';
  }
  else {
    cVar2 = '\x14';
  }
  if (cVar2 == '\x14') {
    bVar1 = 0;
    FUN_CODE_082e(0x11,1);
    if ((bVar1 >> 2 & 1) != 1) {
      return;
    }
  }
  cVar2 = FUN_CODE_63c2();
  if (cVar2 == '\0') {
    bVar1 = 0x22;
  }
  else {
    bVar1 = 0x14;
  }
  cVar2 = (bVar1 < 0x14) << 7;
  if (bVar1 == 0x14) {
    FUN_CODE_b9ff();
    if (cVar2 < '\0') {
      return;
    }
  }
  return;
}


// @@ dev_b2 e4ed callers: e467 

undefined1 FUN_CODE_e4ed(void)

{
  undefined1 uVar1;
  
  uVar1 = 6;
  FUN_CODE_082e(0x80,6);
  return uVar1;
}


// @@ dev_b2 e4f6 callers: f5f9 f658 

char thunk_FUN_CODE_ff00(void)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  cVar1 = '\0';
  cVar2 = (DAT_EXTMEM_ff0a < 8) << 7;
  if (DAT_EXTMEM_ff0a >= 8) {
    cVar2 = (DAT_EXTMEM_ff0a < 0x1d) << 7;
    if (DAT_EXTMEM_ff0a < 0x1d) {
      cVar1 = '\x02';
    }
    else {
      cVar2 = (DAT_EXTMEM_ff0a < 0x20) << 7;
      if (DAT_EXTMEM_ff0a >= 0x20) {
        cVar2 = (DAT_EXTMEM_ff0a < 0x31) << 7;
        if (DAT_EXTMEM_ff0a < 0x31) {
          cVar1 = '\x04';
        }
        else {
          cVar2 = (DAT_EXTMEM_ff0a < 0x38) << 7;
          if ((DAT_EXTMEM_ff0a >= 0x38) &&
             (cVar2 = (DAT_EXTMEM_ff0a < 0x49) << 7, DAT_EXTMEM_ff0a < 0x49)) {
            cVar1 = '\b';
          }
        }
      }
    }
  }
  if ((DAT_EXTMEM_dcfb != cVar1) || (cVar1 == '\0')) {
    DAT_EXTMEM_d9e2 = 0;
    DAT_EXTMEM_dcfb = cVar1;
    if (cVar1 != '\0') {
      FUN_CODE_fdfb();
    }
    cVar2 = FUN_CODE_df78(0);
    return cVar2;
  }
  pcVar3 = &DAT_EXTMEM_d9e2;
  cVar1 = FUN_CODE_ff90(DAT_EXTMEM_d9e2);
  if (cVar2 < '\0') {
    *pcVar3 = cVar1 + '\x01';
    cVar2 = FUN_CODE_fdfb();
    return cVar2;
  }
  if ((DAT_EXTMEM_dc65 & 8) == 0) {
    FUN_CODE_fdfb();
  }
  return DAT_EXTMEM_dcfb;
}


// @@ dev_b2 e584 callers: f5f9 

void FUN_CODE_e584(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  
  if (DAT_EXTMEM_dcfd == '\x04') {
    uVar1 = 1;
    uVar2 = 4;
  }
  else if (DAT_EXTMEM_dcfd == '\b') {
    uVar1 = 2;
    uVar2 = 8;
  }
  else if (DAT_EXTMEM_dcfd == '\x10') {
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf7;
    uVar1 = 3;
    uVar2 = 0x10;
  }
  else if (DAT_EXTMEM_dcfd == ' ') {
    uVar1 = 4;
    uVar2 = 0x20;
  }
  else if (DAT_EXTMEM_dcfd == '@') {
    uVar1 = 5;
    uVar2 = 0x40;
  }
  else {
    cVar3 = (0xc1 < DAT_EXTMEM_dcfd - 0x40U) << 7;
    if (DAT_EXTMEM_dcfd != '\x02') {
      if ((DAT_EXTMEM_dcfd == '\0') && (DAT_EXTMEM_dcfe != '\0')) {
        FUN_CODE_f01e();
      }
      DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf3;
      FUN_CODE_03ba(1);
      return;
    }
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf7;
    FUN_CODE_f658(200,2);
    if (cVar3 < '\0') {
      FUN_CODE_0f2a();
      DAT_EXTMEM_d885 = 0;
      DAT_EXTMEM_d886 = 0;
      DAT_EXTMEM_d887 = 0;
      FUN_CODE_d431(0x17,1,0);
      FUN_CODE_114c();
      return;
    }
    uVar1 = 0;
    uVar2 = 2;
  }
  FUN_CODE_f3f8(uVar1,uVar2);
  return;
}


// @@ dev_b2 e610 callers: 

void FUN_CODE_e610(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  DAT_EXTMEM_dc37 = 0x21;
  DAT_EXTMEM_dc38 = 0x1d;
  puVar3 = &DAT_EXTMEM_dc39;
  FUN_CODE_9dd4(0x1c);
  *puVar3 = 1;
  if (param_1 == 0) {
    puVar3[1] = 0x1d;
    pcVar4 = puVar3 + 2;
    *pcVar4 = '=';
    cVar1 = FUN_CODE_9c40(0x47);
    cVar1 = cVar1 + -1;
    goto LAB_CODE_e696;
  }
  if ((param_1 & 0x7f) == 0x14) {
    FUN_CODE_9de4(0xc);
    uVar2 = 0xf;
LAB_CODE_e650:
    *puVar3 = uVar2;
    puVar3[1] = 1;
  }
  else if ((param_1 & 0x7f) == 0x22) {
    FUN_CODE_9de4(0xd);
    uVar2 = 0xd;
    goto LAB_CODE_e650;
  }
  pcVar4 = &DAT_EXTMEM_dc40;
  DAT_EXTMEM_dc40 = 0x1e;
  cVar1 = FUN_CODE_9c40(0x42);
  *pcVar4 = cVar1 + -1;
  if ((char)param_1 < '\0') {
    pcVar4 = pcVar4 + 1;
    *pcVar4 = '\x01';
    FUN_CODE_9c4b(0x2b);
    FUN_CODE_9c4c(0x44);
    *pcVar4 = '5';
    pcVar4 = pcVar4 + 1;
    FUN_CODE_9c4c(0x48);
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
LAB_CODE_e696:
  *pcVar4 = cVar1;
  pcVar4[1] = -1;
  return;
}


// @@ dev_b2 e69c callers: f294 

char FUN_CODE_e69c(void)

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
  cVar6 = FUN_CODE_e86e(DAT_EXTMEM_da78 - bVar1);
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
    if ((DAT_EXTMEM_da78 < bVar1) && (FUN_CODE_e86e(DAT_EXTMEM_da78 - bVar1), cVar7 < '\0'))
    goto LAB_CODE_e708;
  }
  _9_5 = 1;
LAB_CODE_e708:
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


// @@ dev_b2 e726 callers: 

void FUN_CODE_e726(char param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_1;
  FUN_CODE_0b16();
  pbVar3 = (byte *)0xd883;
  if (DAT_EXTMEM_d883 == '\b') {
    FUN_CODE_5e70(0x1c24);
    pbVar3 = (byte *)0xb766;
    if (DAT_EXTMEM_d884 != '\x01') {
      FUN_CODE_5ce3();
      bVar2 = FUN_CODE_6992();
      *pbVar3 = bVar2 | 0x30;
LAB_CODE_e7a8:
      FUN_CODE_6055(0x1c24);
      return;
    }
    DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
    bVar2 = FUN_CODE_6992();
    *pbVar3 = bVar2 | 0xc0;
LAB_CODE_e7a3:
    DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xdf;
    return;
  }
  if (DAT_EXTMEM_d883 == '\x10') {
    cVar1 = FUN_CODE_6580();
    if (cVar1 == '\x01') {
LAB_CODE_e77f:
      FUN_CODE_5ce3();
      return;
    }
  }
  else {
    if (DAT_EXTMEM_d883 != '\x04') {
      bVar2 = FUN_CODE_6992();
      *pbVar3 = bVar2;
      FUN_CODE_5e70(0x1c24);
      DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0x7f;
      if (DAT_EXTMEM_d884 != '\x01') goto LAB_CODE_e7a8;
      goto LAB_CODE_e7a3;
    }
    cVar1 = FUN_CODE_6580();
    if (cVar1 != '\x01') goto LAB_CODE_e77f;
  }
  *pbVar3 = *pbVar3 & 0x7f;
  return;
}


// @@ dev_b2 e7ac callers: d552 c9ea 

void FUN_CODE_e7ac(char param_1)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_ada1();
  cVar1 = FUN_CODE_ae43();
  if (cVar1 - 1U < 3) {
    cVar1 = FUN_CODE_aec7();
    if ((cVar1 == '\t') || (cVar1 == '\n')) {
LAB_CODE_e7de:
      bVar2 = FUN_CODE_addc(param_1);
      bVar2 = bVar2 & 0xfc;
    }
    else {
      cVar1 = FUN_CODE_af24();
      if (cVar1 != '\0') {
        param_1 = FUN_CODE_ada4(0xdccf);
        goto LAB_CODE_e7de;
      }
      FUN_CODE_ada4(0xdccf);
      bVar2 = FUN_CODE_addc();
      bVar2 = bVar2 & 0xfc | 1;
    }
    FUN_CODE_1420(bVar2);
    cVar1 = FUN_CODE_ada1();
    bVar2 = FUN_CODE_adde(cVar1 + '\x01');
    bVar2 = bVar2 | 0x60;
    goto LAB_CODE_e82c;
  }
  FUN_CODE_ada1();
  cVar1 = FUN_CODE_aec6();
  if (cVar1 == '\x01') {
LAB_CODE_e80a:
    bVar2 = FUN_CODE_adde(param_1 + '\x01');
    bVar2 = bVar2 & 0x9f;
  }
  else {
    cVar1 = FUN_CODE_af24();
    if (cVar1 == '\0') {
      param_1 = FUN_CODE_ada4(0xdccf);
      goto LAB_CODE_e80a;
    }
    cVar1 = FUN_CODE_ada4(0xdccf);
    bVar2 = FUN_CODE_adde(cVar1 + '\x01');
    bVar2 = bVar2 & 0x9f | 0x20;
  }
  FUN_CODE_1420(bVar2);
  FUN_CODE_ada1();
  bVar2 = FUN_CODE_addc();
  bVar2 = bVar2 & 0xfc | 1;
LAB_CODE_e82c:
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b2 e830 callers: f7b8 f629 f073 

void FUN_CODE_e830(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b2 e831 callers: f073 

void FUN_CODE_e831(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  param_2[2] = param_3;
  return;
}


// @@ dev_b2 e839 callers: f2de f7b8 f629 

undefined1 FUN_CODE_e839(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b2 e846 callers: f2de 

undefined1 FUN_CODE_e846(void)

{
  return DAT_EXTMEM_d88d;
}


// @@ dev_b2 e850 callers: f2de 

void FUN_CODE_e850(void)

{
  return;
}


// @@ dev_b2 e857 callers: d09e 

byte FUN_CODE_e857(void)

{
  return DAT_EXTMEM_dd0a & 7;
}


// @@ dev_b2 e85e callers: d09e fbc3 

byte FUN_CODE_e85e(void)

{
  return DAT_EXTMEM_dd0a & 0xf8;
}


// @@ dev_b2 e865 callers: f073 

void FUN_CODE_e865(void)

{
  FUN_CODE_13b4(0xff,1,0);
  return;
}


// @@ dev_b2 e86e callers: e69c 

char FUN_CODE_e86e(void)

{
  char in_PSW;
  
  return DAT_EXTMEM_da82 - ('\x05' - (((DAT_EXTMEM_da83 < 0xdcU - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b2 e87b callers: f529 

void FUN_CODE_e87b(void)

{
  FUN_CODE_1b0e(1,0,1,0);
  return;
}


// @@ dev_b2 e886 callers: a6c9 

undefined1 FUN_CODE_e886(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return 0;
}


// @@ dev_b2 e891 callers: a6c9 

void FUN_CODE_e891(void)

{
  return;
}


// @@ dev_b2 e89c callers: f073 

undefined1 FUN_CODE_e89c(void)

{
  return DAT_EXTMEM_d8a6;
}


// @@ dev_b2 e8a7 callers: a6c9 

void FUN_CODE_e8a7(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// @@ dev_b2 e8b1 callers: fe24 

void FUN_CODE_e8b1(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_CODE_6046();
  FUN_CODE_083a();
  if (param_1 != 2) {
    FUN_CODE_6046();
    FUN_CODE_083a();
    bVar3 = (param_1 < 5) << 7;
    if (param_1 != 5) {
      bVar2 = 0;
      FUN_CODE_082e(0,1);
      uVar1 = BANK0_R7;
      FUN_CODE_6209();
      FUN_CODE_082e();
      bVar3 = bVar3 & 0xdd;
      BANK0_R7 = uVar1;
      FUN_CODE_ec41(bVar2 & 0x1f);
      if (((-1 < (char)bVar3) || (FUN_CODE_f687(), -1 < (char)bVar3)) ||
         (FUN_CODE_ccb9(), -1 < (char)bVar3)) {
        return;
      }
      FUN_CODE_e17c();
      if (-1 < (char)bVar3) {
        bVar2 = 0;
        FUN_CODE_082e(0,1);
        uVar1 = BANK0_R7;
        FUN_CODE_6209();
        FUN_CODE_082e();
        bVar3 = bVar3 & 0xdd;
        BANK0_R7 = uVar1;
        FUN_CODE_d1d2(bVar2 & 0x1f);
        if (-1 < (char)bVar3) {
          return;
        }
      }
      FUN_CODE_0af8();
      if (-1 < (char)bVar3) {
        return;
      }
      FUN_CODE_d552();
      if (-1 < (char)bVar3) {
        return;
      }
      FUN_CODE_ea22(1);
      if (-1 < (char)bVar3) {
        return;
      }
      FUN_CODE_0b04();
      if ((char)bVar3 < '\0') {
        return;
      }
      FUN_CODE_0b0a();
      FUN_CODE_0b10();
      return;
    }
  }
  return;
}


// @@ dev_b2 e931 callers: 

byte FUN_CODE_e931(char param_1)

{
  byte bVar1;
  
  DAT_EXTMEM_ff29 = DAT_EXTMEM_ff29 & 0xcf;
  if (_7_5 == '\0') {
    DAT_EXTMEM_dc16 = 0;
    if ((DAT_EXTMEM_ff23 & 0xfe) == 0x6e) {
      FUN_CODE_0e1c(0x17,0xdc,1);
      _7_5 = param_1 != '\0';
      bVar1 = DAT_EXTMEM_ff2a;
      if (-1 < (char)((DAT_EXTMEM_ff2a >> 4) << 7)) {
        _4_5 = 0;
        bVar1 = FUN_CODE_0e22();
      }
      if (_7_5 == '\x01') {
        if (_7_6 != '\0') {
          _7_6 = '\0';
          bVar1 = FUN_CODE_0e28(0x1c);
        }
      }
      else if (_7_6 != '\x01') {
        _7_6 = '\x01';
      }
    }
    else {
      FUN_CODE_0e2e(0);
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


// @@ dev_b2 e9ab callers: f3b6 ab6d e0d4 

void FUN_CODE_e9ab(char param_1)

{
  undefined1 uVar1;
  
  DAT_INTMEM_2b = DAT_EXTMEM_b7d0;
  EX0 = 0;
  FUN_CODE_603f();
  if (param_1 == '\0') {
    DAT_EXTMEM_d88d = 0xf8;
    FUN_CODE_604b(1,0xd88e);
    FUN_CODE_0864();
  }
  FUN_CODE_68de();
  FUN_CODE_ea0f();
  FUN_CODE_ea1b(3);
  DAT_EXTMEM_d8c4 = 0x80;
  FUN_CODE_0834(4,2,0);
  DAT_EXTMEM_d8c4 = 0;
  FUN_CODE_ea0f(5);
  FUN_CODE_ea1b(6);
  uVar1 = FUN_CODE_676b();
  FUN_CODE_0834(2,uVar1);
  DAT_EXTMEM_dbd0 = 0;
  _5_0 = 0;
  if ((DAT_INTMEM_2b & 2) == 2) {
    FUN_CODE_5e0d();
    EX0 = 1;
  }
  return;
}


// @@ dev_b2 ea0f callers: e9ab 

void FUN_CODE_ea0f(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  DAT_EXTMEM_d8c4 = 0;
  return;
}


// @@ dev_b2 ea1b callers: e9ab 

void FUN_CODE_ea1b(undefined1 param_1)

{
  FUN_CODE_0834(2,param_1);
  return;
}


// @@ dev_b2 ea22 callers: de09 e8b1 

void FUN_CODE_ea22(char param_1)

{
  byte bVar1;
  char cVar2;
  
  if (param_1 == '\0') {
    DAT_EXTMEM_b521 = DAT_EXTMEM_b521 & 0xea | 0x15;
    FUN_CODE_05ee(0,0x5a);
    cVar2 = '\0';
    DAT_INTMEM_2b = 0;
    do {
      FUN_CODE_05ee(cVar2,0,10);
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
    FUN_CODE_fa45();
  }
  DAT_EXTMEM_d89e = 1;
  cVar2 = '\0';
  FUN_CODE_083a(5,2);
  if (cVar2 == '\0') {
    FUN_CODE_081c(1,0);
  }
  return;
}


// @@ dev_b2 ea97 callers: cb52 

byte FUN_CODE_ea97(void)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  do {
    if (DAT_EXTMEM_d880 == 0) {
      bVar1 = DAT_EXTMEM_d880;
      FUN_CODE_082e(1,0);
      cVar2 = (0x14 < bVar1 + 1) << 7;
      if (cVar2 < '\0') {
        bVar1 = 0;
        FUN_CODE_082e(1,0);
        DAT_EXTMEM_d880 = bVar1;
      }
      else {
LAB_CODE_eacd:
        DAT_EXTMEM_d880 = 0x14;
      }
    }
    else {
      cVar2 = (DAT_EXTMEM_d880 < 0x1e) << 7;
      if (DAT_EXTMEM_d880 == 0x1e) goto LAB_CODE_eacd;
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
    FUN_CODE_e02b(DAT_EXTMEM_d880);
    if (cVar2 < '\0') {
      DAT_EXTMEM_d881 = DAT_EXTMEM_d880;
      return DAT_EXTMEM_d880;
    }
    if (DAT_EXTMEM_d880 == 6) {
      return DAT_EXTMEM_d881;
    }
  } while( true );
}


// @@ dev_b2 eb08 callers: 71e3 

void FUN_CODE_eb08(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_05ee(0,10);
  cVar1 = FUN_CODE_6033();
  if (cVar1 == '\x10') {
    bVar2 = FUN_CODE_649c();
    *param_1 = bVar2 | 8;
    DAT_INTMEM_2b = 2;
  }
  else if (cVar1 == ' ') {
    bVar2 = FUN_CODE_649c();
    *param_1 = bVar2 | 0x10;
    DAT_INTMEM_2b = 4;
  }
  else if (cVar1 == '0') {
    bVar2 = FUN_CODE_649c();
    *param_1 = bVar2 | 0x18;
    DAT_INTMEM_2b = 8;
  }
  else if (cVar1 == '\0') {
    bVar2 = FUN_CODE_649c();
    *param_1 = bVar2;
    DAT_INTMEM_2b = 1;
  }
  else {
    DAT_INTMEM_2b = 0;
  }
  bVar2 = FUN_CODE_62c5();
  *param_1 = bVar2 | 0x40;
  FUN_CODE_65e3();
  FUN_CODE_66ec();
  FUN_CODE_05ee(0,2);
  if ((DAT_EXTMEM_0b12 & DAT_INTMEM_2b) == 0) {
    FUN_CODE_65e3();
    return;
  }
  FUN_CODE_65e6();
  return;
}


// @@ dev_b2 eb74 callers: 

void FUN_CODE_eb74(char param_1)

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
    goto LAB_CODE_eba3;
  case '\x04':
    DAT_EXTMEM_d87e = param_1;
    return;
  case '\x05':
    break;
  case '\x06':
    goto LAB_CODE_eba3;
  case '\a':
    goto LAB_CODE_ebaf;
  case '\b':
LAB_CODE_eba3:
    _5_3 = 1;
    _0_6 = 0;
    FUN_CODE_0abc();
    FUN_CODE_e2b2();
LAB_CODE_ebaf:
    FUN_CODE_ee6e();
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
    FUN_CODE_0abc(param_1);
  }
  IP = 0xa0;
  return;
}


// @@ dev_b2 ebdb callers: bbdb 930d 

void FUN_CODE_ebdb(byte param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0xd889;
  DAT_EXTMEM_d889 = param_1;
  FUN_CODE_6701();
  FUN_CODE_082e();
  if ((param_1 & 7) == 3) {
LAB_CODE_ec1a:
    FUN_CODE_6939();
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
      goto LAB_CODE_ec1a;
    }
    FUN_CODE_6940();
  }
  FUN_CODE_5f37();
  FUN_CODE_6083(0x80);
  FUN_CODE_6797();
  FUN_CODE_6119(0x15);
  DAT_EXTMEM_17c9 = FUN_CODE_68b2();
  *puVar2 = DAT_EXTMEM_17c9;
  FUN_CODE_5cea(0x17d9);
  return;
}


// @@ dev_b2 ec41 callers: ab6d e8b1 d76f 

void FUN_CODE_ec41(byte param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  
  bVar3 = (1 < param_1) << 7;
  DAT_EXTMEM_d88d = param_2;
  if (param_1 == 2) {
    uVar1 = FUN_CODE_60e3();
    FUN_CODE_dc8b(uVar1);
    if ((char)bVar3 < '\0') {
      FUN_CODE_ec90();
      if ((char)bVar3 < '\0') {
        return;
      }
    }
  }
  else if (param_1 == 1) {
    uVar1 = FUN_CODE_60e3();
    FUN_CODE_dc8b(uVar1);
    if ((char)bVar3 < '\0') {
      return;
    }
  }
  else {
    uVar1 = FUN_CODE_60e3();
    FUN_CODE_dc8b(uVar1);
    if ((char)bVar3 < '\0') {
      FUN_CODE_ec90();
      if ((char)bVar3 < '\0') {
        bVar2 = FUN_CODE_6750();
        bVar3 = bVar3 & 0xdd;
        FUN_CODE_dc8b(bVar2 & 3);
        if ((char)bVar3 < '\0') {
          bVar3 = FUN_CODE_6750();
          cVar4 = (bVar3 >> 1) << 7;
          FUN_CODE_dc8b(bVar3 >> 2 & 3);
          if (cVar4 < '\0') {
            return;
          }
        }
      }
    }
  }
  return;
}


// @@ dev_b2 ec90 callers: ec41 

void FUN_CODE_ec90(void)

{
  FUN_CODE_dc8b(DAT_EXTMEM_da51 >> 2 & 3,DAT_EXTMEM_da51,DAT_EXTMEM_d88d);
  return;
}


// @@ dev_b2 eca3 callers: f809 

void FUN_CODE_eca3(void)

{
  char cVar1;
  byte in_PSW;
  byte bVar2;
  
  FUN_CODE_fda9(3);
  bVar2 = in_PSW;
  FUN_CODE_033c(3);
  if ((char)in_PSW < '\0') {
    bVar2 = (bVar2 >> 7 ^ 1) << 7;
  }
  if (-1 < (char)bVar2) {
    return;
  }
  cVar1 = '\x03';
  FUN_CODE_fda9();
  if ((char)bVar2 < '\0') {
    if ((_5_6 == '\x01') || (FUN_CODE_0342(), cVar1 != '\x01')) {
      FUN_CODE_0342();
      bVar2 = (cVar1 == '\0') << 7;
      if ((cVar1 != '\x01') || (FUN_CODE_f6e2(), cVar1 != '\x01')) {
        FUN_CODE_0348(0x2a,0,100);
      }
    }
  }
  else {
    FUN_CODE_034e(3);
    FUN_CODE_fdf0(1,3);
    FUN_CODE_fe4c(3);
  }
  FUN_CODE_fda9(3);
  _0_6 = bVar2 >> 7;
  FUN_CODE_0354(3);
  return;
}


// @@ dev_b2 ed00 callers: c26a a10c 

void FUN_CODE_ed00(undefined1 *param_1,char param_2)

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
LAB_CODE_ed36:
      FUN_CODE_6939();
      goto LAB_CODE_ed3e;
    }
    FUN_CODE_61dd();
    FUN_CODE_083a();
    if (bVar1 == 0x80) {
      FUN_CODE_6701();
      FUN_CODE_082e();
      if ((bVar1 & 7) == 3) goto LAB_CODE_ed36;
    }
  }
  FUN_CODE_6940();
LAB_CODE_ed3e:
  FUN_CODE_6364();
  FUN_CODE_6396(0x80);
  FUN_CODE_66a8(0x15);
  uVar2 = FUN_CODE_6141();
  *param_1 = uVar2;
  DAT_EXTMEM_17c9 = 0x1c;
  FUN_CODE_5d9e(0x17d9);
  return;
}


// @@ dev_b2 ed5c callers: 

void FUN_CODE_ed5c(byte param_1)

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
  FUN_CODE_9c85(0x2f);
  cVar2 = '\x06';
  while( true ) {
    if (cVar2 == '\x05') {
      DAT_EXTMEM_dc3c = 9;
    }
    else {
      pcVar5 = &DAT_EXTMEM_d8c3;
      FUN_CODE_9b13();
      FUN_CODE_9c9a();
      *pcVar5 = cVar3;
      FUN_CODE_9b13(0xd8c3);
      DAT_EXTMEM_d8c3 = param_1;
      DAT_EXTMEM_d8c4 = cVar3;
    }
    cVar1 = ((DAT_EXTMEM_d8c4 == '\0') << 7) >> 7;
    if ((DAT_EXTMEM_d8c3 < (byte)-cVar1) << 7 < '\0') break;
    cVar2 = cVar2 + -1;
  }
  puVar6 = &DAT_EXTMEM_dc3e;
  uVar4 = FUN_CODE_9cec(DAT_EXTMEM_d8c3 + cVar1);
  *puVar6 = uVar4;
  return;
}


// @@ dev_b2 edb8 callers: a3ff c57b 

void FUN_CODE_edb8(char param_1)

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
LAB_CODE_edee:
      FUN_CODE_6939();
      goto LAB_CODE_edf6;
    }
    FUN_CODE_61dd();
    FUN_CODE_083a();
    if (bVar1 == 0x80) {
      FUN_CODE_6701();
      FUN_CODE_082e();
      if ((bVar1 & 7) == 3) goto LAB_CODE_edee;
    }
  }
  FUN_CODE_6940();
LAB_CODE_edf6:
  FUN_CODE_636f();
  FUN_CODE_685a(0x80);
  FUN_CODE_6092();
  FUN_CODE_64c9(0x15);
  FUN_CODE_68b2();
  FUN_CODE_61f4();
  FUN_CODE_6947();
  FUN_CODE_5d2e();
  return;
}


// @@ dev_b2 ee13 callers: dd4c 

void FUN_CODE_ee13(void)

{
  byte bVar1;
  
  if ((DAT_EXTMEM_dbcf & 1) == 1) {
    DAT_EXTMEM_b761 = DAT_EXTMEM_b761 & 0xf | 0xe0;
    bVar1 = DAT_EXTMEM_dbcf;
    FUN_CODE_6055(0xb760);
    DAT_EXTMEM_b762 = 9;
    FUN_CODE_5e70(0xb766);
    bVar1 = bVar1 >> 1 & 0xf;
    DAT_EXTMEM_b761 = bVar1 | DAT_EXTMEM_b761 & 0xf0;
    DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xf0 | bVar1;
    return;
  }
  DAT_EXTMEM_b761 = 0xe0;
  FUN_CODE_6055(0xb760);
  DAT_EXTMEM_b762 = 0x29;
  DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xe0 | 0x10;
  return;
}


// @@ dev_b2 ee6e callers: eb74 

void FUN_CODE_ee6e(void)

{
  DAT_EXTMEM_b5b8 = DAT_EXTMEM_b5b8 & 0xbf;
  DAT_EXTMEM_b5bd = DAT_EXTMEM_b5bd & 0x7f | 0x80;
  DAT_EXTMEM_b77a = DAT_EXTMEM_b77a & 0xf0 | 0xb;
  DAT_EXTMEM_b779 = DAT_EXTMEM_b779 & 0xf0 | 0xf;
  FUN_CODE_05ee(0,2);
  if ((DAT_EXTMEM_b77a & 1) == 0) {
    DAT_EXTMEM_b762 = DAT_EXTMEM_b762 & 0xfd | 2;
    DAT_EXTMEM_b763 = DAT_EXTMEM_b763 & 0x7f | 0x80;
    _0_6 = 0;
    FUN_CODE_08a6();
    IP = 0x81;
    _6_1 = 0;
    DAT_EXTMEM_b77a = DAT_EXTMEM_b77a & 0xee | 0x10;
    return;
  }
  _6_1 = 1;
  return;
}


// @@ dev_b2 eec6 callers: 71e3 

void FUN_CODE_eec6(void)

{
  char cVar1;
  
  FUN_CODE_05ee(0,10);
  FUN_CODE_5d15(0xb06);
  FUN_CODE_05ee(0,2);
  cVar1 = FUN_CODE_6033();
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


// @@ dev_b2 ef1d callers: fa95 

void FUN_CODE_ef1d(byte param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d881 = param_3;
  DAT_EXTMEM_d882 = param_2;
  DAT_EXTMEM_d883 = param_1;
  FUN_CODE_dd4c();
  DAT_EXTMEM_d888 = DAT_EXTMEM_d884;
  FUN_CODE_c3f4(DAT_EXTMEM_d883,DAT_EXTMEM_d882,DAT_EXTMEM_d881);
  FUN_CODE_f1b5();
  DAT_EXTMEM_dbd0 = 0;
  _6_6 = 1;
  DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xe7 | (DAT_EXTMEM_d883 & 3) << 3;
  DAT_EXTMEM_dbc1 = DAT_EXTMEM_d881;
  DAT_EXTMEM_dbc4 = DAT_EXTMEM_d882;
  DAT_EXTMEM_da55 = 0x14;
  return;
}


// @@ dev_b2 ef74 callers: da12 

char FUN_CODE_ef74(void)

{
  return -0x28 - (((0x80U < (byte)(DAT_EXTMEM_d87c * '\x03')) << 7) >> 7);
}


// @@ dev_b2 ef78 callers: da12 

char FUN_CODE_ef78(char param_1)

{
  return -0x28 - (((0x80U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 ef86 callers: fa0f fb84 

undefined1 FUN_CODE_ef86(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b2 ef91 callers: da12 

char FUN_CODE_ef91(char param_1)

{
  return -0x28 - (((0x81U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b2 ef9f callers: f73a f8c1 

undefined1 FUN_CODE_ef9f(void)

{
  DAT_EXTMEM_d89e = 7;
  return 0;
}


// @@ dev_b2 efab callers: fcbd fb99 

undefined1 FUN_CODE_efab(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b2 efb4 callers: da12 

char FUN_CODE_efb4(void)

{
  return DAT_EXTMEM_d87c - DAT_EXTMEM_d87d;
}


// @@ dev_b2 efc1 callers: fac9 

void FUN_CODE_efc1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b2 efc9 callers: fe1a 

void FUN_CODE_efc9(void)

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
    FUN_CODE_6046();
    FUN_CODE_083a();
    if (cVar2 != '\x02') {
      FUN_CODE_6046();
      FUN_CODE_083a();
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


// @@ dev_b2 f01e callers: e584 

void FUN_CODE_f01e(void)

{
  if ((char)((DAT_EXTMEM_dc65 >> 4) << 7) < '\0') {
    if (DAT_EXTMEM_dcfe == '\x02') {
      DAT_EXTMEM_dc64 = 0;
    }
    else if (DAT_EXTMEM_dcfe == '\x04') {
      DAT_EXTMEM_dc64 = 1;
    }
    else if (DAT_EXTMEM_dcfe == '\b') {
      DAT_EXTMEM_dc64 = 2;
    }
    else if (DAT_EXTMEM_dcfe == ' ') {
      DAT_EXTMEM_dc64 = 4;
    }
    else if (DAT_EXTMEM_dcfe == '@') {
      DAT_EXTMEM_dc64 = 5;
    }
    else if (DAT_EXTMEM_dcfe == '\x10') {
      DAT_EXTMEM_dc64 = 3;
    }
    FUN_CODE_fb6e();
  }
  return;
}


// @@ dev_b2 f073 callers: f8e4 fbae 

void FUN_CODE_f073(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_e865(0x7e,0x9e,0x5b,0xd8,0x1c);
  uVar1 = 0xba;
  FUN_CODE_e865(0x9a,0xba,0x5b,0xd8,10);
  FUN_CODE_f982(DAT_EXTMEM_d87d);
  FUN_CODE_e830(0xd8a4);
  uVar2 = FUN_CODE_e89c();
  FUN_CODE_e831(uVar1,0xd8aa,uVar2);
  uVar1 = 0x7e;
  FUN_CODE_0e3a(0x7e,0xd8,1);
  uVar2 = FUN_CODE_e89c();
  FUN_CODE_e831(uVar1,0xd8aa,uVar2);
  FUN_CODE_0e40(0x9a,0xd8,1);
  return;
}


// @@ dev_b2 f0c6 callers: 

void FUN_CODE_f0c6(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_CODE_63c2();
  if (cVar1 == '\0') {
    cVar1 = '\"';
  }
  else {
    cVar1 = '\x14';
  }
  if ((cVar1 != '\x14') || ((DAT_EXTMEM_0b20 & 0xa0) != 0xa0)) {
    return;
  }
  cVar2 = FUN_CODE_f10d(7);
  if ((cVar2 == '\0') && (cVar2 = FUN_CODE_f10d(8), cVar2 == '\0')) {
    FUN_CODE_6738();
    FUN_CODE_082e();
    if (cVar1 == '\0') {
      FUN_CODE_65fc();
      FUN_CODE_082e();
      if (cVar1 == '\0') {
        FUN_CODE_6608();
        FUN_CODE_082e();
        if (cVar1 == '\0') {
          return;
        }
      }
    }
  }
  return;
}


// @@ dev_b2 f10d callers: f0c6 

undefined1 FUN_CODE_f10d(void)

{
  undefined1 uVar1;
  
  uVar1 = 6;
  FUN_CODE_082e(0x80,6);
  return uVar1;
}


// @@ dev_b2 f116 callers: 

void FUN_CODE_f116(void)

{
  FUN_CODE_03ae();
  FUN_CODE_0dda();
  FUN_CODE_0de0();
  FUN_CODE_0bee(0);
  FUN_CODE_f7e1(0);
  FUN_CODE_f561(0);
  FUN_CODE_f43a(0);
  FUN_CODE_0de6(1,0);
  FUN_CODE_fc61(0);
  FUN_CODE_fc74(0);
  FUN_CODE_f4b6(0);
  FUN_CODE_0dc8(0);
  FUN_CODE_0bca(2,0);
  _0_6 = 0;
  FUN_CODE_fb41();
  _0_6 = 0;
  FUN_CODE_fcab();
  return;
}


// @@ dev_b2 f166 callers: de09 

void FUN_CODE_f166(char param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_EXTMEM_b602;
  DAT_INTMEM_2b = DAT_EXTMEM_b602;
  uVar2 = FUN_CODE_aef8();
  *puVar4 = uVar2;
  FUN_CODE_af4e(DAT_INTMEM_2b);
  do {
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  FUN_CODE_af85();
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


// @@ dev_b2 f1b5 callers: ef1d 

void FUN_CODE_f1b5(void)

{
  short sVar1;
  
  DAT_EXTMEM_b7da = DAT_EXTMEM_b7da & 0xe8 | 4;
  DAT_EXTMEM_b7dc = DAT_EXTMEM_b7dc & 0xd3;
  DAT_EXTMEM_b777 = DAT_EXTMEM_b777 & 0x7f;
  DAT_EXTMEM_b7de = 0xe5;
  _0_7 = 1;
  FUN_CODE_0ab0();
  DAT_EXTMEM_bafa = DAT_EXTMEM_bafa & 0xef;
  sVar1 = -0x4806;
  FUN_CODE_5e70();
  *(byte *)(sVar1 + 1) = *(byte *)(sVar1 + 1) & 0x54;
  DAT_EXTMEM_b7bd = 0x10;
  DAT_EXTMEM_b7be = 2;
  DAT_EXTMEM_b7bf = 0x10;
  EX0 = 1;
  return;
}


// @@ dev_b2 f200 callers: 

void FUN_CODE_f200(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_CODE_ada1();
  cVar1 = FUN_CODE_ae43();
  if (cVar1 == '\x01') {
    bVar2 = FUN_CODE_af69();
    *param_1 = bVar2 | 8;
  }
  else if (cVar1 == '\x02') {
    bVar2 = FUN_CODE_af69();
    *param_1 = bVar2 | 0x10;
  }
  else if ((cVar1 == '\x03') || (cVar1 != '\x05')) {
    bVar2 = FUN_CODE_af69();
    *param_1 = bVar2;
  }
  else {
    bVar2 = FUN_CODE_af69();
    *param_1 = bVar2 | 0x18;
  }
  bVar2 = DAT_EXTMEM_b520 & 0xf8;
  bVar3 = FUN_CODE_af62();
  DAT_EXTMEM_b520 = bVar3 | bVar2;
  return;
}


// @@ dev_b2 f24a callers: 

void FUN_CODE_f24a(void)

{
  char in_PSW;
  char cVar1;
  
  FUN_CODE_0d9e();
  if (in_PSW < '\0') {
    FUN_CODE_fd4c();
    return;
  }
  cVar1 = -0x80;
  nop();
  nop();
  FUN_CODE_0da4(0x20);
  FUN_CODE_fbd8();
  FUN_CODE_0daa();
  _0_6 = cVar1 < '\0';
  FUN_CODE_f89d();
  FUN_CODE_0db0();
  FUN_CODE_f78e();
  FUN_CODE_0db6();
  FUN_CODE_0dbc();
  FUN_CODE_f7e1(1);
  FUN_CODE_0dc2();
  FUN_CODE_f4b6(1);
  FUN_CODE_0dc8(1);
  FUN_CODE_0dce(DAT_EXTMEM_d9da);
  return;
}


// @@ dev_b2 f294 callers: 

void FUN_CODE_f294(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char cVar3;
  
  FUN_CODE_e69c();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_0b9a();
  cVar3 = (2 < param_2) << 7;
  if (param_2 == 3) {
    FUN_CODE_f2d3();
    if (-1 < cVar3) {
      return;
    }
    FUN_CODE_0312();
    cVar2 = FUN_CODE_0e04();
    if (-1 < cVar3) {
      return;
    }
  }
  else if (param_2 == 4) {
    FUN_CODE_0e0a();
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
      cVar2 = FUN_CODE_f2d3();
      if (-1 < cVar3) {
        return;
      }
    }
  }
  FUN_CODE_0e10(cVar2);
  return;
}


// @@ dev_b2 f2d3 callers: f294 

char FUN_CODE_f2d3(char param_1,byte param_2)

{
  FUN_CODE_0e0a();
  return param_1 - ('\r' - (((param_2 < 0x48) << 7) >> 7));
}


// @@ dev_b2 f2de callers: 

void FUN_CODE_f2de(undefined1 param_1,char param_2,undefined1 param_3)

{
  DAT_EXTMEM_d88b = param_3;
  DAT_EXTMEM_d88c = param_2;
  DAT_EXTMEM_d88d = param_1;
  FUN_CODE_13b4(0x91,0xc4,0x5b,0xff,0xd8,1,0,6);
  if (DAT_EXTMEM_d88c == '\x02') {
    FUN_CODE_e846();
    FUN_CODE_0ea0();
  }
  else if (DAT_EXTMEM_d88c == '\x01') {
    FUN_CODE_e846();
    FUN_CODE_0ea6();
  }
  FUN_CODE_e839(0xd88e);
  FUN_CODE_e850();
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b2 f328 callers: f927 

void FUN_CODE_f328(void)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_CODE_63c2();
  if (cVar1 == '\0') {
    cVar1 = '\"';
  }
  else {
    cVar1 = '\x14';
  }
  if (cVar1 != '\x14') {
    return;
  }
  cVar2 = FUN_CODE_f367(7);
  if (cVar2 == '\0') {
    cVar2 = FUN_CODE_f367(8);
    if (cVar2 == '\0') {
      FUN_CODE_6738();
      FUN_CODE_082e();
      if (cVar1 == '\0') {
        FUN_CODE_65fc();
        FUN_CODE_082e();
        if (cVar1 == '\0') {
          FUN_CODE_6608();
          FUN_CODE_082e();
          if (cVar1 == '\0') {
            return;
          }
        }
      }
    }
  }
  return;
}


// @@ dev_b2 f367 callers: f328 

undefined1 FUN_CODE_f367(void)

{
  undefined1 uVar1;
  
  uVar1 = 6;
  FUN_CODE_082e(0x80,6);
  return uVar1;
}


// @@ dev_b2 f370 callers: da12 

void FUN_CODE_f370(void)

{
  byte bVar1;
  byte in_PSW;
  
  FUN_CODE_603a();
  if ((DAT_EXTMEM_dbd0 != '\t') && (DAT_EXTMEM_dbd0 != '\n')) {
    DAT_EXTMEM_d8c4 = 0;
    bVar1 = 0;
    FUN_CODE_0834(0,1);
    FUN_CODE_6209();
    FUN_CODE_082e();
    DAT_EXTMEM_d8c4 = bVar1 & 0xe0;
    in_PSW = in_PSW & 0xdd;
    FUN_CODE_6209();
    FUN_CODE_0834();
  }
  FUN_CODE_5e0d();
  EX0 = 1;
  FUN_CODE_033c(3);
  if ((char)in_PSW < '\0') {
    FUN_CODE_03b4(0x2e,4,0xb0);
  }
  return;
}


// @@ dev_b2 f3b6 callers: f927 ab6d 

void FUN_CODE_f3b6(void)

{
  char cVar1;
  
  FUN_CODE_603a();
  if ((DAT_EXTMEM_dbd0 == '\f') || (DAT_EXTMEM_dbd0 == '\r')) {
    cVar1 = '\x01';
    FUN_CODE_e9ab();
    FUN_CODE_5e0d();
    EX0 = 1;
    FUN_CODE_e2b2();
    FUN_CODE_6046();
    FUN_CODE_083a();
    if (cVar1 != '\x02') {
      FUN_CODE_6046();
      FUN_CODE_083a();
      if (cVar1 != '\x05') {
        FUN_CODE_03ba(0x2b);
        FUN_CODE_fd75();
      }
    }
  }
  FUN_CODE_5e0d();
  EX0 = 1;
  return;
}


// @@ dev_b2 f3f8 callers: e584 

void FUN_CODE_f3f8(undefined1 param_1,byte param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d87c = param_1;
  if ((DAT_EXTMEM_dcfe == DAT_EXTMEM_dcfd) ||
     (cVar1 = (param_2 < BANK0_R6) << 7, param_2 != BANK0_R6)) {
    if ((char)((DAT_EXTMEM_dc65 >> 3) << 7) < '\0') {
      if ((char)((DAT_EXTMEM_dc65 >> 2) << 7) < '\0') {
        DAT_EXTMEM_dc64 = param_1;
        return;
      }
      FUN_CODE_03b4(1,1,0xf4);
    }
  }
  else {
    FUN_CODE_fefb();
    if (-1 < cVar1) {
      DAT_EXTMEM_dc64 = DAT_EXTMEM_d87c;
      FUN_CODE_fb6e();
      return;
    }
  }
  return;
}


// @@ dev_b2 f43a callers: f116 

void FUN_CODE_f43a(char param_1)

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
  FUN_CODE_06f0(0x10);
  FUN_CODE_05ee(0,2);
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xdf;
  return;
}


// @@ dev_b2 f47c callers: fa2a 

void FUN_CODE_f47c(void)

{
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfd;
  FUN_CODE_64b8(FUN_CODE_0b10);
  FUN_CODE_68e6();
  FUN_CODE_68f0(0xb5b8);
  FUN_CODE_5e12(0xb600);
  _0_6 = 0;
  FUN_CODE_fc87();
  _0_6 = 0;
  FUN_CODE_fc99();
  _0_6 = 0;
  FUN_CODE_fa45();
  FUN_CODE_fefd();
  FUN_CODE_5e70(0xb63e);
  DAT_EXTMEM_dd19 = 0;
  return;
}


// @@ dev_b2 f4b6 callers: f116 f24a 

void FUN_CODE_f4b6(char param_1)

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
    FUN_CODE_05ee(0,2);
    FUN_CODE_06f0(1);
    pbVar1 = &DAT_EXTMEM_001f;
  }
  *pbVar1 = *pbVar1 & 0xdf;
  return;
}


// @@ dev_b2 f4f0 callers: d431 

void FUN_CODE_f4f0(void)

{
  _1_0 = '\0';
  if ((DAT_EXTMEM_3a02 & 1) == 1) {
    if (_0_7 == 1) {
      _1_0 = 0;
      return;
    }
    _1_0 = '\x01';
  }
  if (_0_7 != 1) {
    DAT_EXTMEM_0094 = DAT_EXTMEM_0094 & 0x13;
  }
  DAT_EXTMEM_3a02 = DAT_EXTMEM_3a02 & 0xfe | _0_7 & 1;
  if ((_1_0 != '\x01') && (_0_7 != 0)) {
    FUN_CODE_06f0(8);
    FUN_CODE_06f0(8);
  }
  return;
}


// @@ dev_b2 f529 callers: f8e4 fbae 

void FUN_CODE_f529(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (param_1 == '\x04') {
    FUN_CODE_e87b(0x80,0xe1);
    uVar2 = 0xe1;
    uVar1 = 0x59;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    FUN_CODE_e87b(0x80,0xe0);
    uVar2 = 0xe0;
    uVar1 = 0x58;
  }
  FUN_CODE_13b4(0x80,0x59,uVar1,0xff,uVar2,1,1,0);
  return;
}


// @@ dev_b2 f561 callers: f116 

void FUN_CODE_f561(undefined1 *param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  
  if (param_2 == '\x01') {
    pbVar3 = &DAT_EXTMEM_01c7;
    DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xef | 0x10;
    bVar1 = FUN_CODE_fe90();
    *pbVar3 = bVar1 | 0x80;
    return;
  }
  if (param_2 == '\0') {
    uVar2 = FUN_CODE_fe90();
    *param_1 = uVar2;
    return;
  }
  uVar2 = FUN_CODE_fe90();
  *param_1 = uVar2;
  FUN_CODE_06f0(8);
  FUN_CODE_05ee(0,2);
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xef;
  return;
}


// @@ dev_b2 f595 callers: 71e3 

void FUN_CODE_f595(void)

{
  DAT_EXTMEM_0b05 = DAT_EXTMEM_0b05 & 0xef;
  FUN_CODE_6055(0xb07);
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xfb;
  if ((DAT_EXTMEM_1a00 & 0xf0) == 0xc0) {
    FUN_CODE_c26a();
    return;
  }
  if ((DAT_EXTMEM_1a00 & 0xf0) == 0x30) {
    FUN_CODE_c57b();
    return;
  }
  FUN_CODE_bbdb();
  return;
}


// @@ dev_b2 f5c7 callers: f5f9 

void FUN_CODE_f5c7(void)

{
  byte bVar1;
  undefined1 uVar2;
  
  if (((DAT_EXTMEM_dcfd & 1) == 0) || (((DAT_EXTMEM_dcfe ^ DAT_EXTMEM_dcfd) & 1) == 0)) {
    return;
  }
  bVar1 = DAT_EXTMEM_dcfd;
  FUN_CODE_feff();
  FUN_CODE_0342();
  if (bVar1 == 1) {
    DAT_EXTMEM_dc61 = 0;
    DAT_EXTMEM_dc62 = 0;
    DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0xf7;
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  FUN_CODE_0f54(uVar2);
  return;
}


// @@ dev_b2 f5f9 callers: 

void FUN_CODE_f5f9(undefined1 param_1)

{
  char in_PSW;
  
  if (DAT_EXTMEM_dcfc != '\0') {
    DAT_EXTMEM_dcfc = 0;
    return;
  }
  if (DAT_EXTMEM_dc64 != '\a') {
    DAT_EXTMEM_dc64 = '\b';
  }
  FUN_CODE_f878();
  if (in_PSW < '\0') {
    DAT_EXTMEM_dcfe = DAT_EXTMEM_dcfd;
    thunk_FUN_CODE_ff00();
    DAT_EXTMEM_dcfd = param_1;
    FUN_CODE_f5c7();
    if (-1 < in_PSW) {
      FUN_CODE_e584();
    }
  }
  return;
}


// @@ dev_b2 f629 callers: 

void FUN_CODE_f629(char param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  DAT_EXTMEM_d8bd = param_1;
  DAT_EXTMEM_d8be = param_2;
  FUN_CODE_e830(0xd8bf);
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  FUN_CODE_e839(0xd8bf,DAT_EXTMEM_d8be + 0x5e,
                (DAT_EXTMEM_d8bd - (((0xa1 < DAT_EXTMEM_d8be) << 7) >> 7)) + 'Z',0xff,BANK0_R4,
                BANK0_R5);
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  FUN_CODE_13b4();
  return;
}


// @@ dev_b2 f658 callers: e584 

void FUN_CODE_f658(byte param_1,byte param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  while( true ) {
    DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + 1;
    if (DAT_EXTMEM_d87d <= DAT_EXTMEM_d87e) {
      return;
    }
    bVar1 = DAT_EXTMEM_d87d;
    thunk_FUN_CODE_ff00(DAT_EXTMEM_d87e - DAT_EXTMEM_d87d);
    if (DAT_EXTMEM_d87c != bVar1) break;
    FUN_CODE_05ee(0,10);
  }
  return;
}


// @@ dev_b2 f687 callers: ab6d e8b1 

void FUN_CODE_f687(byte param_1)

{
  FUN_CODE_6209();
  FUN_CODE_082e();
  if ((param_1 & 0x1f) == 1) {
    return;
  }
  if ((DAT_EXTMEM_0b0e & 0x10) == 0) {
    if ((DAT_EXTMEM_0b0e & 0xc0) == 0xc0) {
      return;
    }
    FUN_CODE_66ec();
    FUN_CODE_05ee(0,3);
  }
  return;
}


// @@ dev_b2 f6b5 callers: f809 

void FUN_CODE_f6b5(void)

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
    FUN_CODE_f73a(bVar2,uVar1);
  }
  return;
}


// @@ dev_b2 f6e2 callers: eca3 

byte FUN_CODE_f6e2(byte param_1)

{
  FUN_CODE_0e46();
  DAT_EXTMEM_d87e = param_1;
  if (param_1 == 4) {
    DAT_EXTMEM_d87e = 0;
    FUN_CODE_0312();
  }
  FUN_CODE_0e4c();
  if (param_1 == 0) {
    FUN_CODE_0312();
    FUN_CODE_0c0c();
    param_1 = param_1 & 0xf;
    if (param_1 == 4) {
      return DAT_EXTMEM_d87e;
    }
  }
  return param_1;
}


// @@ dev_b2 f70e callers: 

void FUN_CODE_f70e(undefined1 param_1)

{
  DAT_EXTMEM_dc6a = DAT_EXTMEM_dc6a & 0xfc | 1;
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  DAT_EXTMEM_d89d = DAT_EXTMEM_d892;
  DAT_EXTMEM_d89e = DAT_EXTMEM_d893;
  DAT_EXTMEM_dc6b = param_1;
  FUN_CODE_879c(DAT_EXTMEM_d890,BANK0_R7);
  return;
}


// @@ dev_b2 f73a callers: f6b5 

void FUN_CODE_f73a(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 == '\0') {
    if (_6_3 == '\0') {
      uVar1 = 4;
    }
    else {
      FUN_CODE_ef9f();
      FUN_CODE_083a();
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
  FUN_CODE_f853(uVar1);
  return;
}


// @@ dev_b2 f764 callers: 

undefined1 FUN_CODE_f764(undefined1 param_1)

{
  undefined1 uVar1;
  byte in_PSW;
  byte bVar2;
  
  FUN_CODE_0b94();
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_0e76();
  FUN_CODE_fd0f();
  bVar2 = in_PSW;
  FUN_CODE_fd0f(DAT_EXTMEM_d87e);
  if ((char)in_PSW < '\0') {
    bVar2 = (bVar2 >> 7 ^ 1) << 7;
  }
  if ((char)bVar2 < '\0') {
    uVar1 = FUN_CODE_0e76();
    return uVar1;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b2 f78e callers: f24a 

void FUN_CODE_f78e(void)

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


// @@ dev_b2 f7b8 callers: 

void FUN_CODE_f7b8(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  FUN_CODE_e830(0xd8bd);
  uVar3 = BANK0_R5;
  uVar2 = BANK0_R3;
  uVar1 = BANK0_R2;
  FUN_CODE_e839(0xd8bd,param_1 + 0x59,'Z' - (((0xa6 < param_1) << 7) >> 7),0xff,0,BANK0_R4);
  BANK0_R7 = uVar3;
  BANK0_R2 = uVar1;
  BANK0_R3 = uVar2;
  FUN_CODE_13b4();
  return;
}


// @@ dev_b2 f7e1 callers: f116 f24a 

void FUN_CODE_f7e1(undefined1 *param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  
  if (param_2 == '\x01') {
    pbVar3 = &DAT_EXTMEM_01c7;
    DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xfd | 2;
    bVar1 = FUN_CODE_fe97();
    *pbVar3 = bVar1 | 4;
    return;
  }
  if (param_2 == '\0') {
    uVar2 = FUN_CODE_fe97();
    *param_1 = uVar2;
    return;
  }
  uVar2 = FUN_CODE_fe97();
  *param_1 = uVar2;
  DAT_EXTMEM_01c7 = DAT_EXTMEM_01c7 & 0xfd;
  return;
}


// @@ dev_b2 f809 callers: 

void FUN_CODE_f809(void)

{
  byte bVar1;
  
  FUN_CODE_eca3();
  bVar1 = DAT_EXTMEM_dd02 & 0x1f;
  if (((bVar1 == 1) || (bVar1 == 5)) || (bVar1 == 8)) {
    FUN_CODE_0312();
    FUN_CODE_fefe();
  }
  FUN_CODE_0336();
  FUN_CODE_f6b5();
  FUN_CODE_da12();
  return;
}


// @@ dev_b2 f82e callers: fe55 

void FUN_CODE_f82e(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_0840(1);
  _6_6 = 1;
  FUN_CODE_ae3a();
  cVar1 = FUN_CODE_af0b();
  if ((cVar1 == '\t') || (cVar1 == '\x0e')) {
    param_1 = &DAT_EXTMEM_dbd0;
    DAT_EXTMEM_dbd0 = 10;
  }
  bVar2 = FUN_CODE_ae3a();
  *param_1 = bVar2 | 2;
  EX0 = 1;
  return;
}


// @@ dev_b2 f853 callers: f927 f73a fdf0 

byte FUN_CODE_f853(byte param_1)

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


// @@ dev_b2 f878 callers: f5f9 

byte FUN_CODE_f878(void)

{
  byte bVar1;
  
  if (((char)((DAT_EXTMEM_dc65 >> 1) << 7) < '\0') && ((char)(DAT_EXTMEM_dc65 << 7) < '\0')) {
    return DAT_EXTMEM_dc65 >> 1 | (DAT_EXTMEM_dc65 >> 1) << 7;
  }
  if ((char)((DAT_EXTMEM_dc65 >> 1) << 7) < '\0') {
    return DAT_EXTMEM_dc65;
  }
  DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 | 2;
  bVar1 = FUN_CODE_0348(2,0,10);
  return bVar1;
}


// @@ dev_b2 f89d callers: f24a 

void FUN_CODE_f89d(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = ((_0_6 << 7) >> 7) * -4;
  bVar2 = FUN_CODE_13da(DAT_EXTMEM_dcd1 + 2,DAT_EXTMEM_dcd0 - (((0xfd < DAT_EXTMEM_dcd1) << 7) >> 7)
                        ,DAT_EXTMEM_dccf,bVar1);
  FUN_CODE_1420(bVar2 & 0xfb | bVar1);
  return;
}


// @@ dev_b2 f8c1 callers: a6c9 

void FUN_CODE_f8c1(char param_1)

{
  if (param_1 != '\x03') {
    return;
  }
  FUN_CODE_ef9f();
  FUN_CODE_083a();
  if (param_1 == '\x02') {
    return;
  }
  FUN_CODE_ef9f();
  FUN_CODE_083a();
  if (param_1 == '\x05') {
    return;
  }
  return;
}


// @@ dev_b2 f8e4 callers: 

void FUN_CODE_f8e4(void)

{
  FUN_CODE_f529(3);
  _0_7 = 0;
  FUN_CODE_0c1e(3);
  FUN_CODE_f073(3);
  FUN_CODE_f529(4);
  _0_7 = 0;
  FUN_CODE_0c1e(4);
  FUN_CODE_f073(4);
  return;
}


// @@ dev_b2 f906 callers: a6c9 

byte FUN_CODE_f906(char param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 - 3U == 0) {
    DAT_EXTMEM_d89e = 0x18;
    bVar1 = 0;
    FUN_CODE_083a(param_1 + '\x03',1,0);
    return bVar1 >> 3;
  }
  return param_2 - 3U;
}


// @@ dev_b2 f927 callers: 

void FUN_CODE_f927(byte param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  cVar2 = (0x2a < param_1) << 7;
  if (param_1 == 0x2b) {
    FUN_CODE_f328();
    if (-1 < cVar2) {
      uVar1 = 3;
LAB_CODE_f93f:
      FUN_CODE_f853(uVar1);
      return;
    }
  }
  else if (param_1 == 0x2d) {
    FUN_CODE_f3b6();
  }
  else if (param_1 == 0x2a) {
    uVar1 = 6;
    goto LAB_CODE_f93f;
  }
  return;
}


// @@ dev_b2 f946 callers: a6c9 

void FUN_CODE_f946(byte param_1,undefined1 param_2,char param_3)

{
  if (param_3 == '\x03') {
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xe7 | (param_1 & 3) << 3 | 0x20;
    DAT_EXTMEM_dbc1 = param_2;
  }
  return;
}


// @@ dev_b2 f965 callers: 

void FUN_CODE_f965(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_fcce();
  if (-1 < in_PSW) {
    FUN_CODE_0360(DAT_EXTMEM_d87e);
    if (in_PSW < '\0') {
      FUN_CODE_fd68(DAT_EXTMEM_d87e);
    }
  }
  return;
}


// @@ dev_b2 f982 callers: f073 

void FUN_CODE_f982(char param_1)

{
  if (param_1 == '\x04') {
    return;
  }
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b2 f99f callers: e0d4 fe4c 

void FUN_CODE_f99f(void)

{
  byte bVar1;
  
  FUN_CODE_e2b2();
  bVar1 = 0;
  FUN_CODE_082e(1,2);
  DAT_EXTMEM_d8c4 = bVar1 & 0xfb;
  FUN_CODE_0834(1,2,0);
  return;
}


// @@ dev_b2 f9bb callers: a6c9 

void FUN_CODE_f9bb(char param_1)

{
  char cVar1;
  
  if (param_1 != '\x03') {
    return;
  }
  DAT_EXTMEM_d89e = 1;
  cVar1 = '\0';
  FUN_CODE_083a(0x11,1);
  if (cVar1 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b2 f9d7 callers: c700 fe2e 

void FUN_CODE_f9d7(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_63c2();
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


// @@ dev_b2 f9f3 callers: 

void FUN_CODE_f9f3(byte param_1)

{
  char in_PSW;
  char cVar1;
  
  FUN_CODE_0ec4();
  if (-1 < in_PSW) {
    return;
  }
  FUN_CODE_030c();
  if (param_1 == 1) {
    FUN_CODE_0eca();
    cVar1 = (param_1 < 2) << 7;
    if (param_1 == 2) {
      FUN_CODE_0ed0();
      if (cVar1 < '\0') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b2 fa0f callers: fa60 

void FUN_CODE_fa0f(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d88d = FUN_CODE_ef86(0xd886);
    DAT_EXTMEM_d88e = DAT_EXTMEM_d888;
    FUN_CODE_0864();
  }
  return;
}


// @@ dev_b2 fa2a callers: 

void FUN_CODE_fa2a(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_fcce();
  if ((in_PSW < '\0') && (DAT_EXTMEM_d87e == '\x03')) {
    FUN_CODE_f47c();
    FUN_CODE_bf43();
    _6_6 = 0;
  }
  return;
}


// @@ dev_b2 fa45 callers: f47c fd2e ea22 

void FUN_CODE_fa45(void)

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


// @@ dev_b2 fa60 callers: a6c9 

void FUN_CODE_fa60(void)

{
  DAT_EXTMEM_d886 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d881;
  DAT_EXTMEM_d888 = DAT_EXTMEM_d882;
  FUN_CODE_fa0f();
  return;
}


// @@ dev_b2 fa7b callers: 

void FUN_CODE_fa7b(char param_1)

{
  if ((param_1 == '\x03') && ((DAT_EXTMEM_0b00 & 3) == 0)) {
    FUN_CODE_0ab6();
  }
  return;
}


// @@ dev_b2 fa95 callers: 

void FUN_CODE_fa95(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d884 = DAT_EXTMEM_d880;
    FUN_CODE_ef1d(DAT_EXTMEM_d87f,BANK0_R6,BANK0_R3,BANK0_R5);
  }
  return;
}


// @@ dev_b2 faaf callers: a6c9 

void FUN_CODE_faaf(byte param_1,char param_2)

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


// @@ dev_b2 fac9 callers: fecb 

void FUN_CODE_fac9(char param_1)

{
  short sVar1;
  
  sVar1 = -0x2783;
  FUN_CODE_efc1(0,0xd87d);
  FUN_CODE_efc1(sVar1 + 1);
  if (param_1 == '\x03') {
    FUN_CODE_d76f();
    return;
  }
  return;
}


// @@ dev_b2 fae3 callers: a6c9 

void FUN_CODE_fae3(char param_1,char param_2)

{
  if (param_2 == '\x03') {
    DAT_EXTMEM_d89e = 3;
    FUN_CODE_083a(param_1 + '\x03',1,0);
    return;
  }
  return;
}


// @@ dev_b2 fafc callers: a6c9 

void FUN_CODE_fafc(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d89e = 0x1f;
    FUN_CODE_083a(1,1,0);
    return;
  }
  return;
}


// @@ dev_b2 fb13 callers: 

void FUN_CODE_fb13(void)

{
  if (_0_6 == '\x01') {
    FUN_CODE_5ce3(0xb765);
  }
  else if (_6_5 != '\0') {
    _6_5 = 0;
    DAT_EXTMEM_b765 = DAT_EXTMEM_b765 & 0x7f;
    return;
  }
  return;
}


// @@ dev_b2 fb2a callers: d431 

char FUN_CODE_fb2a(undefined1 param_1)

{
  DAT_EXTMEM_3a0b = param_1;
  return DAT_EXTMEM_d887 << 3;
}


// @@ dev_b2 fb2e callers: d431 

char FUN_CODE_fb2e(void)

{
  return DAT_EXTMEM_d887 << 3;
}


// @@ dev_b2 fb38 callers: d431 

void FUN_CODE_fb38(void)

{
  DAT_EXTMEM_3a0b = 0;
  return;
}


// @@ dev_b2 fb41 callers: f116 

void FUN_CODE_fb41(void)

{
  DAT_EXTMEM_009c = DAT_EXTMEM_009c & 0xee | (_0_6 & 1) << 4 | _0_6 & 1;
  FUN_CODE_0798(2);
  return;
}


// @@ dev_b2 fb58 callers: 

void FUN_CODE_fb58(void)

{
  FUN_CODE_0e34();
  return;
}


// @@ dev_b2 fb6e callers: f01e f3f8 

void FUN_CODE_fb6e(void)

{
  if ((char)((DAT_EXTMEM_dc65 >> 4) << 7) < '\0') {
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xef;
    FUN_CODE_03ba(0xb);
    FUN_CODE_03ba(0xf);
  }
  return;
}


// @@ dev_b2 fb84 callers: fc01 

void FUN_CODE_fb84(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_d89e = FUN_CODE_ef86(0xd885);
    FUN_CODE_083a();
    return;
  }
  return;
}


// @@ dev_b2 fb99 callers: fc3b 

void FUN_CODE_fb99(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == '\x03') {
    puVar1 = &DAT_EXTMEM_d885;
    FUN_CODE_efab();
    DAT_EXTMEM_d8c4 = puVar1[1];
    FUN_CODE_0834();
  }
  return;
}


// @@ dev_b2 fbae callers: feb0 a6c9 

void FUN_CODE_fbae(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f529(3);
    FUN_CODE_fcef(3);
    FUN_CODE_f073(3);
  }
  return;
}


// @@ dev_b2 fbc3 callers: 

void FUN_CODE_fbc3(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_0eb8();
  puVar2 = &DAT_EXTMEM_d87e;
  if (DAT_EXTMEM_d87e == '\n') {
    uVar1 = FUN_CODE_e85e();
    *puVar2 = uVar1;
  }
  return;
}


// @@ dev_b2 fbd8 callers: f24a 

byte FUN_CODE_fbd8(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(2,DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 & 3;
}


// @@ dev_b2 fbed callers: a6c9 

void FUN_CODE_fbed(byte param_1,char param_2)

{
  DAT_EXTMEM_3a0a = (DAT_EXTMEM_3a0a & 0xfe | param_1) & 0xfd | param_2 * '\x02';
  FUN_CODE_0738();
  return;
}


// @@ dev_b2 fc01 callers: a6c9 

void FUN_CODE_fc01(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d886 = DAT_EXTMEM_d881;
  FUN_CODE_fb84();
  return;
}


// @@ dev_b2 fc15 callers: a6c9 

void FUN_CODE_fc15(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_07f3 = param_3;
  DAT_EXTMEM_07f4 = param_2;
  DAT_EXTMEM_07f5 = param_1;
  DAT_EXTMEM_07fc = DAT_EXTMEM_07fc & 0xc0;
  return;
}


// @@ dev_b2 fc28 callers: d76f d83f 

void FUN_CODE_fc28(byte param_1)

{
  FUN_CODE_af87(param_1);
  DAT_EXTMEM_0b08 = DAT_EXTMEM_0b08 & 0xe7 | param_1;
  FUN_CODE_af7d(0xb0b);
  return;
}


// @@ dev_b2 fc3b callers: a6c9 

void FUN_CODE_fc3b(void)

{
  DAT_EXTMEM_d885 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d886 = DAT_EXTMEM_d881;
  FUN_CODE_fb99();
  return;
}


// @@ dev_b2 fc4e callers: a6c9 

void FUN_CODE_fc4e(void)

{
  undefined1 uVar1;
  
  FUN_CODE_04da(3);
  uVar1 = BANK0_R7;
  FUN_CODE_0e46();
  BANK0_R5 = uVar1;
  FUN_CODE_fedd(BANK0_R7,3);
  return;
}


// @@ dev_b2 fc61 callers: f116 

void FUN_CODE_fc61(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfe | 1;
    return;
  }
  DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfe;
  return;
}


// @@ dev_b2 fc74 callers: f116 

void FUN_CODE_fc74(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfd | 2;
    return;
  }
  DAT_EXTMEM_0062 = DAT_EXTMEM_0062 & 0xfd;
  return;
}


// @@ dev_b2 fc87 callers: f47c fd2e fcdf 

void FUN_CODE_fc87(void)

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


// @@ dev_b2 fc99 callers: f47c fd2e fcdf 

void FUN_CODE_fc99(void)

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


// @@ dev_b2 fcab callers: f116 

void FUN_CODE_fcab(void)

{
  DAT_EXTMEM_14a1 = DAT_EXTMEM_14a1 & 0xfe | _0_6 & 1;
  FUN_CODE_07d4(2);
  return;
}


// @@ dev_b2 fcbd callers: fdcd 

void FUN_CODE_fcbd(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_efab(0xd884);
    FUN_CODE_082e();
    return;
  }
  return;
}


// @@ dev_b2 fcce callers: fa2a f965 

void FUN_CODE_fcce(char param_1)

{
  if ((param_1 == '\x03') && ((DAT_EXTMEM_0b00 & 2) == 0)) {
    return;
  }
  return;
}


// @@ dev_b2 fcdf callers: 

void FUN_CODE_fcdf(char param_1)

{
  if (param_1 == '\x03') {
    _0_6 = 1;
    FUN_CODE_fc87();
    _0_6 = 1;
    FUN_CODE_fc99();
  }
  return;
}


// @@ dev_b2 fcef callers: a6c9 fbae 

void FUN_CODE_fcef(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 | 0x21;
  }
  return;
}


// @@ dev_b2 fcff callers: a6c9 

void FUN_CODE_fcff(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_082e(0,1,0);
    return;
  }
  return;
}


// @@ dev_b2 fd0f callers: f764 daeb 

void FUN_CODE_fd0f(void)

{
  return;
}


// @@ dev_b2 fd1f callers: a6c9 

void FUN_CODE_fd1f(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_07f0 = DAT_EXTMEM_07f0 & 0x7f;
    return;
  }
  DAT_EXTMEM_07f0 = DAT_EXTMEM_07f0 & 0x7f | 0x80;
  return;
}


// @@ dev_b2 fd2e callers: 

void FUN_CODE_fd2e(void)

{
  _0_6 = 0;
  FUN_CODE_fc87();
  _0_6 = 0;
  FUN_CODE_fc99();
  _0_6 = 0;
  FUN_CODE_fa45();
  return;
}


// @@ dev_b2 fd3d callers: 

void FUN_CODE_fd3d(void)

{
  char in_PSW;
  
  FUN_CODE_0afe();
  if (-1 < in_PSW) {
    FUN_CODE_0e58();
    FUN_CODE_0e5e();
    FUN_CODE_0e64();
  }
  return;
}


// @@ dev_b2 fd4c callers: a6c9 f24a 

void FUN_CODE_fd4c(void)

{
  FUN_CODE_0312();
  FUN_CODE_0d8c();
  FUN_CODE_0d92(1);
  FUN_CODE_0d98();
  return;
}


// @@ dev_b2 fd5a callers: 

undefined1 FUN_CODE_fd5a(char param_1)

{
  undefined1 uVar1;
  
  if ((param_1 == '\x01') || (param_1 == '\0')) {
    uVar1 = FUN_CODE_0e52();
    return uVar1;
  }
  return 0;
}


// @@ dev_b2 fd68 callers: f965 

void FUN_CODE_fd68(char param_1)

{
  if (param_1 == '\x03') {
    DAT_EXTMEM_0b00 = DAT_EXTMEM_0b00 & 0xfd;
  }
  return;
}


// @@ dev_b2 fd75 callers: e219 f3b6 fe5e 

void FUN_CODE_fd75(void)

{
  if (_6_3 != '\0') {
    FUN_CODE_0ac2(0,2,1);
  }
  return;
}


// @@ dev_b2 fd82 callers: ab6d 

char FUN_CODE_fd82(void)

{
  char cVar1;
  
  cVar1 = '\0';
  FUN_CODE_082e(0,1,0);
  return cVar1 + -0x14;
}


// @@ dev_b2 fd8f callers: 

void FUN_CODE_fd8f(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0e88(3);
    return;
  }
  return;
}


// @@ dev_b2 fd9c callers: 

void FUN_CODE_fd9c(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0e8e(3);
    return;
  }
  return;
}


// @@ dev_b2 fda9 callers: eca3 

void FUN_CODE_fda9(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_035a(3);
    return;
  }
  return;
}


// @@ dev_b2 fdb5 callers: 

void FUN_CODE_fdb5(char param_1)

{
  if ((param_1 == '\r') || (param_1 == '\0')) {
    _5_3 = 1;
  }
  return;
}


// @@ dev_b2 fdc1 callers: 

void FUN_CODE_fdc1(void)

{
  FUN_CODE_0d26();
  FUN_CODE_0d2c();
  FUN_CODE_0d32();
  FUN_CODE_fe42();
  return;
}


// @@ dev_b2 fdcd callers: a6c9 

void FUN_CODE_fdcd(void)

{
  DAT_EXTMEM_d884 = DAT_EXTMEM_d880;
  FUN_CODE_fcbd();
  return;
}


// @@ dev_b2 fdd9 callers: 

void FUN_CODE_fdd9(undefined1 param_1)

{
  DAT_EXTMEM_dd1d = param_1;
  return;
}


// @@ dev_b2 fde5 callers: 

void FUN_CODE_fde5(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_de09();
    return;
  }
  return;
}


// @@ dev_b2 fdf0 callers: eca3 

void FUN_CODE_fdf0(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f853(BANK0_R5);
  }
  return;
}


// @@ dev_b2 fdfb callers: ff00 

void FUN_CODE_fdfb(void)

{
  DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xfc;
  return;
}


// @@ dev_b2 fe10 callers: 

void FUN_CODE_fe10(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_ab6d();
    return;
  }
  return;
}


// @@ dev_b2 fe1a callers: 

void FUN_CODE_fe1a(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_efc9();
    return;
  }
  return;
}


// @@ dev_b2 fe24 callers: 

void FUN_CODE_fe24(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_e8b1();
    return;
  }
  return;
}


// @@ dev_b2 fe2e callers: 

void FUN_CODE_fe2e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f9d7();
    return;
  }
  return;
}


// @@ dev_b2 fe38 callers: a6c9 

void FUN_CODE_fe38(char param_1)

{
  if (param_1 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b2 fe42 callers: fdc1 

void FUN_CODE_fe42(void)

{
  DAT_EXTMEM_12a0 = DAT_EXTMEM_12a0 & 0x77 | 0x80;
  return;
}


// @@ dev_b2 fe4c callers: eca3 

void FUN_CODE_fe4c(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_f99f();
  }
  return;
}


// @@ dev_b2 fe55 callers: 

void FUN_CODE_fe55(char param_1)

{
  if (param_1 != '\x03') {
    FUN_CODE_f82e();
  }
  return;
}


// @@ dev_b2 fe5e callers: 

void FUN_CODE_fe5e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fd75();
  }
  return;
}


// @@ dev_b2 fe67 callers: 

void FUN_CODE_fe67(void)

{
  FUN_CODE_a6c9();
  FUN_CODE_0e6a();
  FUN_CODE_0e70();
  return;
}


// @@ dev_b2 fe70 callers: 

void FUN_CODE_fe70(void)

{
  FUN_CODE_0ebe();
  return;
}


// @@ dev_b2 fe79 callers: 

void FUN_CODE_fe79(void)

{
  char in_PSW;
  
  FUN_CODE_0e16();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b2 fe81 callers: feb5 

void FUN_CODE_fe81(void)

{
  return;
}


// @@ dev_b2 fe89 callers: feba a6c9 

void FUN_CODE_fe89(void)

{
  FUN_CODE_0e7c(0,1);
  return;
}


// @@ dev_b2 fe90 callers: f561 

byte FUN_CODE_fe90(void)

{
  return DAT_EXTMEM_07d0 & 0x7f;
}


// @@ dev_b2 fe97 callers: f7e1 

byte FUN_CODE_fe97(void)

{
  return DAT_EXTMEM_0062 & 0xfb;
}


// @@ dev_b2 fe9e callers: 

void FUN_CODE_fe9e(void)

{
  FUN_CODE_0dec();
  FUN_CODE_0df2();
  return;
}


// @@ dev_b2 fea4 callers: 

void FUN_CODE_fea4(void)

{
  FUN_CODE_0df8();
  FUN_CODE_0dfe();
  return;
}


// @@ dev_b2 feaa callers: 

byte FUN_CODE_feaa(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_006c >> 1 | in_PSW & 0x80;
}


// @@ dev_b2 feb0 callers: a6c9 

void FUN_CODE_feb0(void)

{
  FUN_CODE_fbae(3);
  return;
}


// @@ dev_b2 feb5 callers: 

void FUN_CODE_feb5(void)

{
  FUN_CODE_fe81(4);
  return;
}


// @@ dev_b2 feba callers: a6c9 

void FUN_CODE_feba(void)

{
  FUN_CODE_fe89(3);
  return;
}


// @@ dev_b2 febf callers: ab6d c700 d76f 

void FUN_CODE_febf(void)

{
  FUN_CODE_af2e();
  return;
}


// @@ dev_b2 fec3 callers: 

void FUN_CODE_fec3(void)

{
  FUN_CODE_af2e();
  return;
}


// @@ dev_b2 fec7 callers: a6c9 

void FUN_CODE_fec7(void)

{
  FUN_CODE_0d38();
  return;
}


// @@ dev_b2 fecb callers: a6c9 

void FUN_CODE_fecb(void)

{
  FUN_CODE_fac9();
  return;
}


// @@ dev_b2 fecf callers: 

void FUN_CODE_fecf(void)

{
  FUN_CODE_0e94();
  return;
}


// @@ dev_b2 fed3 callers: 

void FUN_CODE_fed3(void)

{
  FUN_CODE_0e9a();
  return;
}


// @@ dev_b2 fed7 callers: 

void thunk_FUN_CODE_0dd4(void)

{
  FUN_CODE_024c(0xe3b0);
  return;
}


// @@ dev_b2 feda callers: a6c9 

void thunk_FUN_CODE_ee13(void)

{
  byte bVar1;
  
  if ((DAT_EXTMEM_dbcf & 1) == 1) {
    DAT_EXTMEM_b761 = DAT_EXTMEM_b761 & 0xf | 0xe0;
    bVar1 = DAT_EXTMEM_dbcf;
    FUN_CODE_6055(0xb760);
    DAT_EXTMEM_b762 = 9;
    FUN_CODE_5e70(0xb766);
    bVar1 = bVar1 >> 1 & 0xf;
    DAT_EXTMEM_b761 = bVar1 | DAT_EXTMEM_b761 & 0xf0;
    DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xf0 | bVar1;
    return;
  }
  DAT_EXTMEM_b761 = 0xe0;
  FUN_CODE_6055(0xb760);
  DAT_EXTMEM_b762 = 0x29;
  DAT_EXTMEM_b766 = DAT_EXTMEM_b766 & 0xe0 | 0x10;
  return;
}


// @@ dev_b2 fedd callers: a6c9 fc4e 

void FUN_CODE_fedd(byte param_1,undefined1 param_2,char param_3)

{
  if (param_3 == '\x03') {
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xe7 | (param_1 & 3) << 3 | 0x20;
    DAT_EXTMEM_dbc1 = param_2;
  }
  return;
}


// @@ dev_b2 fee0 callers: a6c9 

void FUN_CODE_fee0(void)

{
  return;
}


// @@ dev_b2 fee3 callers: a6c9 

void FUN_CODE_fee3(void)

{
  return;
}


// @@ dev_b2 fee6 callers: a6c9 

void thunk_FUN_CODE_fe5e(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_fd75();
  }
  return;
}


// @@ dev_b2 fee9 callers: 

void thunk_FUN_CODE_0e82(void)

{
  FUN_CODE_024c(FUN_CODE_fefe);
  return;
}


// @@ dev_b2 feec callers: 

void thunk_FUN_CODE_0eac(void)

{
  FUN_CODE_024c(0xc2ed);
  return;
}


// @@ dev_b2 feef callers: a6c9 

void thunk_FUN_CODE_0eb2(void)

{
  FUN_CODE_024c(0xd8ae);
  return;
}


// @@ dev_b2 fef2 callers: a6c9 

void thunk_FUN_CODE_0ed6(void)

{
  FUN_CODE_0204(0xf3ab);
  return;
}


// @@ dev_b2 fef5 callers: 

void FUN_CODE_fef5(void)

{
  return;
}


// @@ dev_b2 fef7 callers: d935 

void FUN_CODE_fef7(void)

{
  return;
}


// @@ dev_b2 fef9 callers: 

void FUN_CODE_fef9(void)

{
  return;
}


// @@ dev_b2 fefb callers: f3f8 

void FUN_CODE_fefb(void)

{
  return;
}


// @@ dev_b2 fefd callers: f47c 

void FUN_CODE_fefd(void)

{
  return;
}


// @@ dev_b2 fefe callers: f809 

void FUN_CODE_fefe(void)

{
  return;
}


// @@ dev_b2 feff callers: f5c7 

void FUN_CODE_feff(void)

{
  return;
}


// @@ dev_b2 ff00 callers: 

char FUN_CODE_ff00(void)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  cVar1 = '\0';
  cVar2 = (DAT_EXTMEM_ff0a < 8) << 7;
  if (DAT_EXTMEM_ff0a >= 8) {
    cVar2 = (DAT_EXTMEM_ff0a < 0x1d) << 7;
    if (DAT_EXTMEM_ff0a < 0x1d) {
      cVar1 = '\x02';
    }
    else {
      cVar2 = (DAT_EXTMEM_ff0a < 0x20) << 7;
      if (DAT_EXTMEM_ff0a >= 0x20) {
        cVar2 = (DAT_EXTMEM_ff0a < 0x31) << 7;
        if (DAT_EXTMEM_ff0a < 0x31) {
          cVar1 = '\x04';
        }
        else {
          cVar2 = (DAT_EXTMEM_ff0a < 0x38) << 7;
          if ((DAT_EXTMEM_ff0a >= 0x38) &&
             (cVar2 = (DAT_EXTMEM_ff0a < 0x49) << 7, DAT_EXTMEM_ff0a < 0x49)) {
            cVar1 = '\b';
          }
        }
      }
    }
  }
  if ((DAT_EXTMEM_dcfb != cVar1) || (cVar1 == '\0')) {
    DAT_EXTMEM_d9e2 = 0;
    DAT_EXTMEM_dcfb = cVar1;
    if (cVar1 != '\0') {
      FUN_CODE_fdfb();
    }
    cVar2 = FUN_CODE_df78(0);
    return cVar2;
  }
  pcVar3 = &DAT_EXTMEM_d9e2;
  cVar1 = FUN_CODE_ff90(DAT_EXTMEM_d9e2);
  if (cVar2 < '\0') {
    *pcVar3 = cVar1 + '\x01';
    cVar2 = FUN_CODE_fdfb();
    return cVar2;
  }
  if ((DAT_EXTMEM_dc65 & 8) == 0) {
    FUN_CODE_fdfb();
  }
  return DAT_EXTMEM_dcfb;
}


// @@ dev_b2 ff70 callers: 80fe 

void FUN_CODE_ff70(undefined1 *param_1,char param_2)

{
  short sVar1;
  
  if (param_2 + 0x92U < 5) {
    sVar1 = (ushort)(param_2 + 0x92U) * 3;
    FUN_CODE_9ae9((char)((ushort)sVar1 >> 8));
    *param_1 = 0xff;
    param_1[1] = (char)sVar1 + -0x40;
  }
  FUN_CODE_8794();
  return;
}


// @@ dev_b2 ff90 callers: ff00 

void FUN_CODE_ff90(char param_1)

{
  if (param_1 == '\x02') {
    return;
  }
  return;
}


