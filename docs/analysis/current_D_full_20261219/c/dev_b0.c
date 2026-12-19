// @@ dev_b0 0000 callers: 

void thunk_FUN_CODE_233a(void)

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


// @@ dev_b0 0003 callers: 

undefined1 thunk_FUN_CODE_245a(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_dcff = DAT_EXTMEM_fff4;
  FUN_CODE_0366();
  if (param_2 != '\x01') {
    FUN_CODE_036c();
    FUN_CODE_0372();
    if ((DAT_EXTMEM_dd0e >> 4 == 3) || (DAT_EXTMEM_dd0e >> 4 == 1)) {
      FUN_CODE_037e();
    }
    else {
      FUN_CODE_0378();
    }
    FUN_CODE_0384();
    FUN_CODE_038a();
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dcff;
  return param_1;
}


// @@ dev_b0 000b callers: 

undefined1 thunk_FUN_CODE_004e(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  undefined1 uVar10;
  
  uVar8 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar6 = BANK0_R5;
  uVar5 = BANK0_R4;
  uVar4 = BANK0_R3;
  uVar3 = BANK0_R2;
  uVar2 = BANK0_R1;
  uVar1 = BANK0_R0;
  DAT_EXTMEM_dceb = DAT_EXTMEM_fff4;
  TF0 = 0;
  TL0 = DAT_EXTMEM_d999;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar9 = '\x01';
  uVar10 = FUN_CODE_14f1(0,0xd969);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar9)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_060c(uVar10);
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dceb;
  BANK0_R7 = uVar8;
  BANK0_R6 = cVar7;
  BANK0_R5 = uVar6;
  BANK0_R4 = uVar5;
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  return param_1;
}


// @@ dev_b0 0013 callers: 

undefined1 thunk_FUN_CODE_2582(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_dd00 = DAT_EXTMEM_fff4;
  FUN_CODE_0390();
  FUN_CODE_0396();
  if (param_2 == '\0') {
    FUN_CODE_21d1();
  }
  else {
    FUN_CODE_039c();
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dd00;
  return param_1;
}


// @@ dev_b0 0016 callers: C:001b 

void FUN_CODE_0016(void)

{
  FUN_CODE_0026();
  return;
}


// @@ dev_b0 001b callers: 

void FUN_CODE_001b(void)

{
  TF1 = 0;
  FUN_CODE_0016();
  return;
}


// @@ dev_b0 0023 callers: 

undefined1 thunk_FUN_CODE_25bd(undefined1 param_1)

{
  DAT_EXTMEM_dd01 = DAT_EXTMEM_fff4;
  return param_1;
}


// @@ dev_b0 0026 callers: C:0016 

void FUN_CODE_0026(void)

{
  FUN_CODE_00c7(0xff4b);
  return;
}


// @@ dev_b0 002b callers: 

undefined1 thunk_FUN_CODE_00e1(undefined1 param_1)

{
  DAT_EXTMEM_dced = DAT_EXTMEM_fff4;
  TF2 = 0;
  DAT_EXTMEM_ffeb = DAT_EXTMEM_ffeb & 0x7f | 8;
  _8_0 = 1;
  if (4 < (DAT_EXTMEM_ffad & 7)) {
    DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  }
  _7_7 = 1;
  DAT_INTMEM_4b = DAT_INTMEM_4b + '\x01';
  if (DAT_INTMEM_4b == '\0') {
    DAT_INTMEM_4a = DAT_INTMEM_4a + '\x01';
  }
  return param_1;
}


// @@ dev_b0 0033 callers: 

char FUN_CODE_0033(char param_1,char param_2)

{
  char in_PSW;
  
  return -(param_1 - (((param_2 != in_PSW >> 7) << 7) >> 7));
}


// @@ dev_b0 003b callers: 

char FUN_CODE_003b(char param_1,char *param_2,char param_3,char param_4)

{
  char cVar1;
  
  if (param_3 == '\x01') {
    *param_2 = param_4;
    return param_4;
  }
  DAT_EXTMEM_dd00 = DAT_EXTMEM_fff4;
  cVar1 = param_1;
  FUN_CODE_0390();
  FUN_CODE_0396();
  if (cVar1 == '\0') {
    FUN_CODE_21d1();
  }
  else {
    FUN_CODE_039c();
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dd00;
  return param_1;
}


// @@ dev_b0 0043 callers: 

undefined1 thunk_FUN_CODE_012b(undefined1 param_1)

{
  byte bVar1;
  
  DAT_EXTMEM_dcee = DAT_EXTMEM_fff4;
  bVar1 = DAT_SFR_91;
  DAT_SFR_91 = bVar1 & 0xef;
  FUN_CODE_0612();
  if (((DAT_EXTMEM_ffeb & 0x80) == 0x80) && (bVar1 = DAT_SFR_91, (bVar1 & 0x10) == 0)) {
    bVar1 = DAT_SFR_91;
    DAT_SFR_91 = bVar1 & 0xef | 0x10;
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dcee;
  return param_1;
}


// @@ dev_b0 004b callers: 

undefined1 thunk_FUN_CODE_24af(undefined1 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  uVar9 = BANK0_R7;
  uVar8 = BANK0_R6;
  uVar7 = BANK0_R5;
  uVar6 = BANK0_R4;
  uVar5 = BANK0_R3;
  uVar4 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar2 = BANK0_R0;
  FUN_CODE_03a2();
  bVar1 = DAT_SFR_91;
  DAT_SFR_91 = bVar1 & 0xdf;
  DAT_EXTMEM_ffc2 = DAT_EXTMEM_ffc2 & 0x3f | 0x80;
  BANK0_R7 = uVar9;
  BANK0_R6 = uVar8;
  BANK0_R5 = uVar7;
  BANK0_R4 = uVar6;
  BANK0_R3 = uVar5;
  BANK0_R2 = uVar4;
  BANK0_R1 = uVar3;
  BANK0_R0 = uVar2;
  return param_1;
}


// @@ dev_b0 004e callers: 

undefined1 FUN_CODE_004e(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  undefined1 uVar10;
  
  uVar8 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar6 = BANK0_R5;
  uVar5 = BANK0_R4;
  uVar4 = BANK0_R3;
  uVar3 = BANK0_R2;
  uVar2 = BANK0_R1;
  uVar1 = BANK0_R0;
  DAT_EXTMEM_dceb = DAT_EXTMEM_fff4;
  TF0 = 0;
  TL0 = DAT_EXTMEM_d999;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar9 = '\x01';
  uVar10 = FUN_CODE_14f1(0,0xd969);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar9)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_060c(uVar10);
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dceb;
  BANK0_R7 = uVar8;
  BANK0_R6 = cVar7;
  BANK0_R5 = uVar6;
  BANK0_R4 = uVar5;
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  return param_1;
}


// @@ dev_b0 005b callers: 

undefined1 FUN_CODE_005b(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  undefined1 uVar10;
  undefined1 in_stack_000000fc;
  
  uVar8 = BANK0_R7;
  cVar7 = BANK0_R6;
  uVar6 = BANK0_R5;
  uVar5 = BANK0_R4;
  uVar4 = BANK0_R3;
  uVar3 = BANK0_R2;
  uVar2 = BANK0_R1;
  uVar1 = BANK0_R0;
  DAT_EXTMEM_dceb = DAT_EXTMEM_fff4;
  TF0 = 0;
  TL0 = DAT_EXTMEM_d999;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar9 = '\x01';
  uVar10 = FUN_CODE_14f1(0,0xd969);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar9)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_060c(uVar10);
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dceb;
  BANK0_R7 = uVar8;
  BANK0_R6 = cVar7;
  BANK0_R5 = uVar6;
  BANK0_R4 = uVar5;
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  return in_stack_000000fc;
}


// @@ dev_b0 0063 callers: 

undefined1 FUN_CODE_0063(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f8;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  uVar4 = BANK0_R7;
  cVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  DAT_EXTMEM_dceb = DAT_EXTMEM_fff4;
  TF0 = 0;
  TL0 = DAT_EXTMEM_d999;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar5 = '\x01';
  uVar6 = FUN_CODE_14f1(0,0xd969);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar5)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_060c(uVar6);
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dceb;
  BANK0_R7 = uVar4;
  BANK0_R6 = cVar3;
  BANK0_R5 = uVar2;
  BANK0_R4 = uVar1;
  BANK0_R3 = uStackX_0;
  BANK0_R2 = in_stack_000000ff;
  BANK0_R1 = in_stack_000000fe;
  BANK0_R0 = in_stack_000000fd;
  return in_stack_000000f8;
}


// @@ dev_b0 006b callers: 

undefined1 FUN_CODE_006b(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  DAT_EXTMEM_dceb = DAT_EXTMEM_fff4;
  TF0 = 0;
  TL0 = DAT_EXTMEM_d999;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar1 = '\x01';
  uVar2 = FUN_CODE_14f1(0,0xd969);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar1)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_060c(uVar2);
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dceb;
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  BANK0_R5 = in_stack_000000fe;
  BANK0_R4 = in_stack_000000fd;
  BANK0_R3 = in_stack_000000fc;
  BANK0_R2 = in_stack_000000fb;
  BANK0_R1 = in_stack_000000fa;
  BANK0_R0 = in_stack_000000f9;
  return in_stack_000000f4;
}


// @@ dev_b0 0073 callers: 

undefined1 FUN_CODE_0073(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  TF0 = 0;
  TL0 = DAT_EXTMEM_d999;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar1 = '\x01';
  uVar2 = FUN_CODE_14f1(0,0xd969);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar1)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_060c(uVar2);
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dceb;
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  BANK0_R5 = in_stack_000000fe;
  BANK0_R4 = in_stack_000000fd;
  BANK0_R3 = in_stack_000000fc;
  BANK0_R2 = in_stack_000000fb;
  BANK0_R1 = in_stack_000000fa;
  BANK0_R0 = in_stack_000000f9;
  return in_stack_000000f4;
}


// @@ dev_b0 00c7 callers: C:0026 

void FUN_CODE_00c7(byte *param_1)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_fe23 = *param_1 ^ 1;
  *param_1 = DAT_EXTMEM_fe23;
  puVar1 = &DAT_EXTMEM_ff4d;
  if (DAT_EXTMEM_fe23 != 0) {
    puVar1 = &DAT_EXTMEM_ff50;
  }
  TL1 = *puVar1;
  TH1 = puVar1[1];
  FUN_CODE_1ef2(puVar1[1]);
  return;
}


// @@ dev_b0 00e1 callers: 

undefined1 FUN_CODE_00e1(undefined1 param_1)

{
  DAT_EXTMEM_dced = DAT_EXTMEM_fff4;
  TF2 = 0;
  DAT_EXTMEM_ffeb = DAT_EXTMEM_ffeb & 0x7f | 8;
  _8_0 = 1;
  if (4 < (DAT_EXTMEM_ffad & 7)) {
    DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  }
  _7_7 = 1;
  DAT_INTMEM_4b = DAT_INTMEM_4b + '\x01';
  if (DAT_INTMEM_4b == '\0') {
    DAT_INTMEM_4a = DAT_INTMEM_4a + '\x01';
  }
  return param_1;
}


// @@ dev_b0 012b callers: 

undefined1 FUN_CODE_012b(undefined1 param_1)

{
  byte bVar1;
  
  DAT_EXTMEM_dcee = DAT_EXTMEM_fff4;
  bVar1 = DAT_SFR_91;
  DAT_SFR_91 = bVar1 & 0xef;
  FUN_CODE_0612();
  if (((DAT_EXTMEM_ffeb & 0x80) == 0x80) && (bVar1 = DAT_SFR_91, (bVar1 & 0x10) == 0)) {
    bVar1 = DAT_SFR_91;
    DAT_SFR_91 = bVar1 & 0xef | 0x10;
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dcee;
  return param_1;
}


// @@ dev_b0 0171 callers: 

void FUN_CODE_0171(void)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  char in_PSW;
  
  uVar4 = BANK0_R7;
  uVar2 = BANK0_R5;
  cVar1 = DAT_EXTMEM_d88f;
  if (DAT_EXTMEM_d88f == '\0') {
    cVar1 = DAT_EXTMEM_d890;
  }
  if (cVar1 == '\0') {
    return;
  }
  FUN_CODE_181d(0xd896,DAT_EXTMEM_d88b,DAT_EXTMEM_d88c,DAT_EXTMEM_d88d,DAT_EXTMEM_d88e);
  BANK0_R5 = uVar2;
  BANK0_R7 = uVar4;
  FUN_CODE_0846();
  if (-1 < in_PSW) {
    return;
  }
  do {
    cVar1 = -1;
    cVar3 = FUN_CODE_1507(0xd88f);
    if (cVar3 == '\0' && cVar1 == '\0') {
      FUN_CODE_0852();
      return;
    }
    uVar2 = 1;
    uVar4 = FUN_CODE_1507(0,0xd892,1,DAT_EXTMEM_d891);
    cVar1 = FUN_CODE_13da(uVar2,uVar4);
    FUN_CODE_084c();
  } while (cVar1 != '\0');
  return;
}


// @@ dev_b0 01ce callers: C:0564 C:0822 C:0d68 C:127e C:12de C:08a6 C:0c00 C:129c C:0846 C:0e1c C:057c C:0852 C:0888 C:056a C:0d08 C:051c C:084c C:0c06 C:055e C:0570 C:1242 C:1296 C:0c12 C:08c4 

void FUN_CODE_01ce(void)

{
  FUN_CODE_1f00();
  return;
}


// @@ dev_b0 01e0 callers: C:0b76 C:1032 C:0f48 C:101a C:0d3e C:0d7a C:0f60 C:0e58 C:1284 C:0d5c C:0d56 C:0d86 C:0f2a C:113a C:0a26 C:0d4a C:111c 

void FUN_CODE_01e0(void)

{
  FUN_CODE_1f10();
  return;
}


// @@ dev_b0 01f2 callers: C:087c C:0330 C:0aaa C:02f4 C:0876 C:047a C:08be C:0ad4 C:05b2 C:05b8 C:0fde C:086a C:12c6 C:0870 C:05e2 C:0f36 C:0498 C:1194 C:1206 C:1182 C:1212 C:04a4 C:08a0 C:0654 C:0486 C:05ac C:04b0 C:0a98 C:11dc C:03c0 C:0534 C:0588 C:04f2 C:063c C:0bbe C:04e6 C:0720 C:0504 C:11b8 C:0648 C:0fae C:108c C:0f66 C:0f7e C:0630 C:0882 C:0414 C:0f90 C:05be C:05d0 C:05d6 C:11c4 C:0fb4 C:043e C:0636 C:10d4 C:08b2 C:032a C:04ce C:11d6 C:03d2 C:05f4 C:0642 C:0f78 C:11a0 C:042c C:0546 C:03c6 C:058e C:075c C:0fa8 C:0396 C:039c C:064e C:05c4 C:03e4 C:0fd8 C:1098 C:120c C:1200 C:04d4 C:065a C:09c6 C:048c C:08f4 C:1248 

void FUN_CODE_01f2(void)

{
  FUN_CODE_1f20();
  return;
}


// @@ dev_b0 0204 callers: C:054c C:0f3c C:0c7e C:0fa2 C:121e C:0d32 C:0ff0 C:037e C:11b2 C:0c66 C:0336 C:0c3c C:03f0 C:0738 C:0402 C:050a C:0408 C:0bd0 C:0312 C:0c42 C:0cb4 C:0bd6 C:0b9a C:0e04 C:0c5a C:044a C:0cba C:0b4c C:0fcc C:0c0c C:0b46 C:08e2 C:0c72 C:11be C:053a C:0744 C:0e4c C:0c60 C:0378 C:1164 C:0c78 C:08d0 C:0fd2 C:0558 C:0f84 C:06cc C:0390 C:0fc6 C:0fe4 C:0b70 C:0c6c C:08ee C:0756 C:0c4e C:08dc C:0ed6 C:0dce C:0f4e C:090c C:0c36 C:0ff6 C:0cae C:0ba0 C:0522 C:1056 C:0354 C:0afe C:0f72 C:0528 C:1014 C:0360 C:0b52 C:05fa C:1158 C:0c48 C:0762 C:0e5e C:033c C:08e8 C:0f42 C:0f8a C:06ea C:0c24 C:0c1e C:0618 C:0540 C:114c C:0fea 

void FUN_CODE_0204(void)

{
  FUN_CODE_1f30();
  return;
}


// @@ dev_b0 0216 callers: C:06de C:0858 C:0f96 C:09e4 C:0420 C:0f9c C:035a C:08fa C:09ae C:09d2 C:0cea C:05e8 C:0ac2 C:09f6 C:0a02 C:08d6 C:0ccc C:089a C:10e0 C:088e C:0f00 C:0ce4 C:040e C:0606 C:09c0 C:09f0 C:10ec C:05ca C:0552 C:0e64 C:09ba C:0d02 C:0372 C:0cc0 C:0cd2 C:0768 C:0c30 C:0cde C:0cfc C:0cf6 C:0600 C:0f24 C:0b58 C:0d14 C:09de C:10e6 C:05dc C:09fc C:0cc6 C:09cc C:0894 C:10f2 C:0b28 C:059a C:0e7c C:04fe C:0828 C:0cf0 C:09a2 C:09b4 C:0b2e C:0c2a C:085e C:0cd8 C:045c 

void FUN_CODE_0216(void)

{
  FUN_CODE_1f40();
  return;
}


// @@ dev_b0 0228 callers: C:09a8 C:11d0 C:07b0 C:07aa C:07e6 C:0b7c C:03fc C:0b5e C:0e16 C:034e C:07f2 C:07f8 C:0480 C:0e28 C:0c9c C:0b16 C:0714 C:03d8 C:0d62 C:1080 C:0930 C:0df2 C:1026 C:049e C:103e C:0dc2 C:0798 C:0f6c C:1050 C:12cc C:07fe C:0450 C:0eca C:0de6 C:1068 C:0f54 C:0804 C:1074 C:03f6 C:09ea C:0dc8 C:0612 C:0ca2 C:0b88 C:0348 C:0a3e C:080a C:0c84 C:0d20 C:07a4 C:07d4 C:0c18 C:0da4 C:0f30 C:0ed0 C:07b6 C:07bc C:1020 C:0342 C:0e0a C:109e C:03a8 C:0d2c C:03ba C:07ec C:0b8e C:10a4 C:10da C:10ce C:0d8c C:1152 C:0b1c C:0840 C:105c C:05ee C:03b4 C:07c2 C:0432 C:106e C:0384 C:04aa C:0ca8 C:0df8 C:104a C:0c90 C:0792 C:041a C:0b6a C:1044 C:0438 C:0936 C:0a32 C:0b40 C:0ab0 C:04c2 C:077a C:079e C:0b22 C:04b6 C:07e0 C:0c54 C:11f4 C:1038 C:03ea C:0fc0 C:1002 C:09d8 C:1062 C:0456 C:0c8a C:071a 

void FUN_CODE_0228(void)

{
  FUN_CODE_1f50();
  return;
}


// @@ dev_b0 023a callers: C:11ee C:0810 C:1224 C:1278 C:100e C:10c8 

void FUN_CODE_023a(void)

{
  FUN_CODE_1f60();
  return;
}


// @@ dev_b0 024c callers: C:0780 C:0f06 C:0708 C:1104 C:08ac C:0e40 C:0d38 C:0d92 C:0a20 C:0bb2 C:0a68 C:0d74 C:0510 C:0ea6 C:04ec C:0666 C:08b8 C:112e C:0dec C:0474 C:06a2 C:0e88 C:0e82 C:02fa C:0a14 C:093c C:030c C:0a50 C:04e0 C:070e C:092a C:0a7a C:0d0e C:0e94 C:0786 C:115e C:08ca C:0e22 C:0462 C:116a C:0a0e C:0eac C:06b4 C:123c C:0c96 C:04c8 C:0d9e C:031e C:0a08 C:0a1a C:0a62 C:0d1a C:0f12 C:0a56 C:0576 C:05a6 C:0900 C:0eb8 C:0e2e C:12b4 C:0f1e C:060c C:10fe C:0be8 C:0d26 C:0d98 C:0ec4 C:1272 C:091e C:0eb2 C:0edc C:0924 C:0e6a C:0e46 C:062a C:0ae6 C:0516 C:05a0 C:0e3a C:1128 C:0e70 C:0774 C:0bc4 C:06c0 C:0492 C:0db6 C:078c C:0a44 C:0948 C:0d44 C:0dd4 C:0918 C:0f18 C:0de0 C:0942 C:0e8e C:06ba C:0306 C:038a C:046e C:11fa C:0318 C:0a74 C:0582 C:0912 C:0ee8 C:0be2 C:0ea0 C:052e C:0d50 C:0366 C:0a4a C:0426 C:03ae C:0594 C:0ef4 C:12ba C:0f0c C:0816 C:1140 C:04da C:03cc C:07c8 C:1146 C:0efa C:0a2c C:0660 C:04f8 C:0a8c C:0aa4 C:0a92 C:0d80 C:1110 C:0a38 C:0468 C:0324 C:0a5c C:0ee2 C:1134 C:0696 C:0906 C:0444 C:0e34 C:1176 C:0624 C:0bb8 C:0ebe C:068a C:1170 C:03a2 C:0eee C:0daa C:036c C:0e10 C:03de C:0d6e C:0a86 C:10f8 C:0bac C:110a C:061e C:0ba6 C:0a80 C:0e9a C:07da C:0a6e C:1122 C:0e52 C:0dda C:0bdc C:0dfe C:0e76 C:0300 C:076e C:0a9e C:1116 

void FUN_CODE_024c(void)

{
  FUN_CODE_1f70();
  return;
}


// @@ dev_b0 025e callers: C:073e C:1260 C:0684 C:102c C:122a C:124e C:0af2 C:067e C:0abc C:06f0 C:0ace C:1188 C:0702 C:0b3a C:0aec C:128a C:0af8 C:06fc C:125a C:097e C:0b34 C:0bf4 C:06ae C:07ce C:117c C:0972 C:107a C:0966 C:0b10 C:1092 C:10c2 C:0ada C:0b0a C:081c C:0fba C:066c C:072c C:10aa C:04bc C:095a C:10bc C:11ca C:0960 C:0954 C:06a8 C:1230 C:0726 C:118e C:0990 C:0ac8 C:12d2 C:10b0 C:082e C:11e8 C:0ab6 C:119a C:098a C:11a6 C:10b6 C:0b94 C:0bee C:1254 C:074a C:11e2 C:0984 C:0978 C:0672 C:0bfa C:1290 C:1266 C:12a2 C:0996 C:0678 C:1218 C:06d2 C:06f6 C:0f5a C:0dbc C:06d8 C:0732 C:0b64 C:0834 C:099c C:06c6 C:0bca C:12ae C:0b82 C:1008 C:1086 C:1236 C:069c C:0ffc C:12d8 C:083a C:0ae0 C:0db0 C:126c C:12a8 C:0b04 C:096c C:06e4 C:094e C:0750 C:11ac C:12c0 C:0690 C:0864 

void FUN_CODE_025e(void)

{
  FUN_CODE_1f80();
  return;
}


// @@ dev_b0 02f4 callers: 

void FUN_CODE_02f4(void)

{
  FUN_CODE_01f2(0xf9f3);
  return;
}


// @@ dev_b0 02fa callers: 

void FUN_CODE_02fa(void)

{
  FUN_CODE_024c(0xfead);
  return;
}


// @@ dev_b0 0300 callers: 

void FUN_CODE_0300(void)

{
  FUN_CODE_024c(0xf2cb);
  return;
}


// @@ dev_b0 0306 callers: 

void FUN_CODE_0306(void)

{
  FUN_CODE_024c(0xfe41);
  return;
}


// @@ dev_b0 030c callers: 

void FUN_CODE_030c(void)

{
  FUN_CODE_024c(0xfd6b);
  return;
}


// @@ dev_b0 0312 callers: 

void FUN_CODE_0312(void)

{
  FUN_CODE_0204(0xf8c9);
  return;
}


// @@ dev_b0 0318 callers: 

void FUN_CODE_0318(void)

{
  FUN_CODE_024c(0xfee3);
  return;
}


// @@ dev_b0 031e callers: 

void FUN_CODE_031e(void)

{
  FUN_CODE_024c(0xfef4);
  return;
}


// @@ dev_b0 0324 callers: 

void FUN_CODE_0324(void)

{
  FUN_CODE_024c(0xfd77);
  return;
}


// @@ dev_b0 032a callers: 

void FUN_CODE_032a(void)

{
  FUN_CODE_01f2(0xfe70);
  return;
}


// @@ dev_b0 0330 callers: 

void FUN_CODE_0330(void)

{
  FUN_CODE_01f2(0xfa7b);
  return;
}


// @@ dev_b0 0336 callers: 

void FUN_CODE_0336(void)

{
  FUN_CODE_0204(0xd2e1);
  return;
}


// @@ dev_b0 033c callers: 

void FUN_CODE_033c(void)

{
  FUN_CODE_0204(0xf5f8);
  return;
}


// @@ dev_b0 0342 callers: 

void FUN_CODE_0342(void)

{
  FUN_CODE_0228(0xef9b);
  return;
}


// @@ dev_b0 0348 callers: 

void FUN_CODE_0348(void)

{
  FUN_CODE_0228(0xcfee);
  return;
}


// @@ dev_b0 034e callers: 

void FUN_CODE_034e(void)

{
  FUN_CODE_0228(0xf424);
  return;
}


// @@ dev_b0 0354 callers: 

void FUN_CODE_0354(void)

{
  FUN_CODE_0204(0xf1fa);
  return;
}


// @@ dev_b0 035a callers: 

void FUN_CODE_035a(void)

{
  FUN_CODE_0216(0xf66c);
  return;
}


// @@ dev_b0 0360 callers: 

void FUN_CODE_0360(void)

{
  FUN_CODE_0204(0xf866);
  return;
}


// @@ dev_b0 0366 callers: C:245a 

void FUN_CODE_0366(void)

{
  FUN_CODE_024c(0x84ee);
  return;
}


// @@ dev_b0 036c callers: C:245a 

void FUN_CODE_036c(void)

{
  FUN_CODE_024c(0xfdbf);
  return;
}


// @@ dev_b0 0372 callers: C:245a 

void FUN_CODE_0372(void)

{
  FUN_CODE_0216(0xf2ab);
  return;
}


// @@ dev_b0 0378 callers: C:245a 

void FUN_CODE_0378(void)

{
  FUN_CODE_0204(0x5184);
  return;
}


// @@ dev_b0 037e callers: C:245a 

void FUN_CODE_037e(void)

{
  FUN_CODE_0204(0xc415);
  return;
}


// @@ dev_b0 0384 callers: C:245a 

void FUN_CODE_0384(void)

{
  FUN_CODE_0228(0xc7bd);
  return;
}


// @@ dev_b0 038a callers: C:245a 

void FUN_CODE_038a(void)

{
  FUN_CODE_024c(0xfe53);
  return;
}


// @@ dev_b0 0390 callers: C:2582 

void FUN_CODE_0390(void)

{
  FUN_CODE_0204(0xdb8c);
  return;
}


// @@ dev_b0 0396 callers: C:2582 

void FUN_CODE_0396(void)

{
  FUN_CODE_01f2(0xfb58);
  return;
}


// @@ dev_b0 039c callers: C:2582 

void FUN_CODE_039c(void)

{
  FUN_CODE_01f2(0xe931);
  return;
}


// @@ dev_b0 03a2 callers: C:24af 

void FUN_CODE_03a2(void)

{
  FUN_CODE_024c(0xfbbd);
  return;
}


// @@ dev_b0 03a8 callers: 

void FUN_CODE_03a8(void)

{
  FUN_CODE_0228(0xf7c6);
  return;
}


// @@ dev_b0 03ae callers: 

void FUN_CODE_03ae(void)

{
  FUN_CODE_024c(0xfea1);
  return;
}


// @@ dev_b0 03b4 callers: 

void FUN_CODE_03b4(void)

{
  FUN_CODE_0228(0xd203);
  return;
}


// @@ dev_b0 03ba callers: 

void FUN_CODE_03ba(void)

{
  FUN_CODE_0228(0xf56f);
  return;
}


// @@ dev_b0 03c0 callers: 

void FUN_CODE_03c0(void)

{
  FUN_CODE_01f2(0xf294);
  return;
}


// @@ dev_b0 03c6 callers: 

void FUN_CODE_03c6(void)

{
  FUN_CODE_01f2(0xfef9);
  return;
}


// @@ dev_b0 03cc callers: 

void FUN_CODE_03cc(void)

{
  FUN_CODE_024c(0xf056);
  return;
}


// @@ dev_b0 03d2 callers: 

void FUN_CODE_03d2(void)

{
  FUN_CODE_01f2(0xf116);
  return;
}


// @@ dev_b0 03d8 callers: 

void FUN_CODE_03d8(void)

{
  FUN_CODE_0228(0xfb91);
  return;
}


// @@ dev_b0 03de callers: 

void FUN_CODE_03de(void)

{
  FUN_CODE_024c(0xfec4);
  return;
}


// @@ dev_b0 03e4 callers: 6f90 

void FUN_CODE_03e4(void)

{
  FUN_CODE_01f2(0xf5f9);
  return;
}


// @@ dev_b0 03ea callers: 6f90 

void FUN_CODE_03ea(void)

{
  FUN_CODE_0228(0xb71e);
  return;
}


// @@ dev_b0 03f0 callers: 6f90 

void FUN_CODE_03f0(void)

{
  FUN_CODE_0204(0x96f7);
  return;
}


// @@ dev_b0 03f6 callers: 6f90 

void FUN_CODE_03f6(void)

{
  FUN_CODE_0228(0xc9a6);
  return;
}


// @@ dev_b0 03fc callers: 6f90 

void FUN_CODE_03fc(void)

{
  FUN_CODE_0228(0xd3fe);
  return;
}


// @@ dev_b0 0402 callers: 6f90 

void FUN_CODE_0402(void)

{
  FUN_CODE_0204(0xd6a8);
  return;
}


// @@ dev_b0 0408 callers: 6f90 

void FUN_CODE_0408(void)

{
  FUN_CODE_0204(0x921e);
  return;
}


// @@ dev_b0 040e callers: 6f90 

void FUN_CODE_040e(void)

{
  FUN_CODE_0216(0xf91b);
  return;
}


// @@ dev_b0 0414 callers: 6f90 

void FUN_CODE_0414(void)

{
  FUN_CODE_01f2(0xf809);
  return;
}


// @@ dev_b0 041a callers: 6f90 

void FUN_CODE_041a(void)

{
  FUN_CODE_0228(0xfec7);
  return;
}


// @@ dev_b0 0420 callers: 6f90 

void FUN_CODE_0420(void)

{
  FUN_CODE_0216(0xe148);
  return;
}


// @@ dev_b0 0426 callers: 6f90 

void FUN_CODE_0426(void)

{
  FUN_CODE_024c(0xf41c);
  return;
}


// @@ dev_b0 042c callers: 6f90 

void FUN_CODE_042c(void)

{
  FUN_CODE_01f2(0xfd3d);
  return;
}


// @@ dev_b0 0432 callers: 6e58 

void FUN_CODE_0432(void)

{
  FUN_CODE_0228(0xcade);
  return;
}


// @@ dev_b0 0438 callers: 6e58 

void FUN_CODE_0438(void)

{
  FUN_CODE_0228(0xfd17);
  return;
}


// @@ dev_b0 043e callers: 6e58 

void FUN_CODE_043e(void)

{
  FUN_CODE_01f2(0xfe67);
  return;
}


// @@ dev_b0 0444 callers: 6e58 

void FUN_CODE_0444(void)

{
  FUN_CODE_024c(0xf8fa);
  return;
}


// @@ dev_b0 044a callers: 6e58 

void FUN_CODE_044a(void)

{
  FUN_CODE_0204(0xaec2);
  return;
}


// @@ dev_b0 0450 callers: 6e58 

void FUN_CODE_0450(void)

{
  FUN_CODE_0228(0xe3b5);
  return;
}


// @@ dev_b0 0456 callers: 6e58 

void FUN_CODE_0456(void)

{
  FUN_CODE_0228(0xf5b7);
  return;
}


// @@ dev_b0 045c callers: 6e58 

void FUN_CODE_045c(void)

{
  FUN_CODE_0216(0xbd26);
  return;
}


// @@ dev_b0 0462 callers: 

void FUN_CODE_0462(void)

{
  FUN_CODE_024c(0xfe11);
  return;
}


// @@ dev_b0 0468 callers: 

void FUN_CODE_0468(void)

{
  FUN_CODE_024c(0xfe07);
  return;
}


// @@ dev_b0 046e callers: 

void FUN_CODE_046e(void)

{
  FUN_CODE_024c(0xfe2f);
  return;
}


// @@ dev_b0 0474 callers: 

void FUN_CODE_0474(void)

{
  FUN_CODE_024c(0xf167);
  return;
}


// @@ dev_b0 047a callers: 

void FUN_CODE_047a(void)

{
  FUN_CODE_01f2(0xf24a);
  return;
}


// @@ dev_b0 0480 callers: 

void FUN_CODE_0480(void)

{
  FUN_CODE_0228(0xee0d);
  return;
}


// @@ dev_b0 0486 callers: 

void FUN_CODE_0486(void)

{
  FUN_CODE_01f2(0xfed7);
  return;
}


// @@ dev_b0 048c callers: 

void FUN_CODE_048c(void)

{
  FUN_CODE_01f2(0xd09e);
  return;
}


// @@ dev_b0 0492 callers: 

void FUN_CODE_0492(void)

{
  FUN_CODE_024c(0xfef9);
  return;
}


// @@ dev_b0 0498 callers: 

void FUN_CODE_0498(void)

{
  FUN_CODE_01f2(0xfec7);
  return;
}


// @@ dev_b0 049e callers: 

void FUN_CODE_049e(void)

{
  FUN_CODE_0228(0xea97);
  return;
}


// @@ dev_b0 04a4 callers: 

void FUN_CODE_04a4(void)

{
  FUN_CODE_01f2(0xfe9e);
  return;
}


// @@ dev_b0 04aa callers: 

void FUN_CODE_04aa(void)

{
  FUN_CODE_0228(0xfef4);
  return;
}


// @@ dev_b0 04b0 callers: 

void FUN_CODE_04b0(void)

{
  FUN_CODE_01f2(0xfea4);
  return;
}


// @@ dev_b0 04b6 callers: 

void FUN_CODE_04b6(void)

{
  FUN_CODE_0228(0xd5d9);
  return;
}


// @@ dev_b0 04bc callers: 

void FUN_CODE_04bc(void)

{
  FUN_CODE_025e(0x4d06);
  return;
}


// @@ dev_b0 04c2 callers: 

void FUN_CODE_04c2(void)

{
  FUN_CODE_0228(0xfeab);
  return;
}


// @@ dev_b0 04c8 callers: 

void FUN_CODE_04c8(void)

{
  FUN_CODE_024c(0xf81c);
  return;
}


// @@ dev_b0 04ce callers: 

void FUN_CODE_04ce(void)

{
  FUN_CODE_01f2(0xf8e4);
  return;
}


// @@ dev_b0 04d4 callers: 

void FUN_CODE_04d4(void)

{
  FUN_CODE_01f2(0xfeb5);
  return;
}


// @@ dev_b0 04da callers: 

void FUN_CODE_04da(void)

{
  FUN_CODE_024c(0xeefe);
  return;
}


// @@ dev_b0 04e0 callers: 

void FUN_CODE_04e0(void)

{
  FUN_CODE_024c(0xfd16);
  return;
}


// @@ dev_b0 04e6 callers: 

void FUN_CODE_04e6(void)

{
  FUN_CODE_01f2(0xf6e2);
  return;
}


// @@ dev_b0 04ec callers: 

void FUN_CODE_04ec(void)

{
  FUN_CODE_024c(0xfed7);
  return;
}


// @@ dev_b0 04f2 callers: 

void FUN_CODE_04f2(void)

{
  FUN_CODE_01f2(0xfa95);
  return;
}


// @@ dev_b0 04f8 callers: 

void FUN_CODE_04f8(void)

{
  FUN_CODE_024c(0xcfc2);
  return;
}


// @@ dev_b0 04fe callers: 

void FUN_CODE_04fe(void)

{
  FUN_CODE_0216(0xe631);
  return;
}


// @@ dev_b0 0504 callers: 

void FUN_CODE_0504(void)

{
  FUN_CODE_01f2(0xfe79);
  return;
}


// @@ dev_b0 050a callers: 

void FUN_CODE_050a(void)

{
  FUN_CODE_0204(0xfe2a);
  return;
}


// @@ dev_b0 0510 callers: 

void FUN_CODE_0510(void)

{
  FUN_CODE_024c(0xfecb);
  return;
}


// @@ dev_b0 0516 callers: 

void FUN_CODE_0516(void)

{
  FUN_CODE_024c(0xfece);
  return;
}


// @@ dev_b0 051c callers: 

void FUN_CODE_051c(void)

{
  FUN_CODE_01ce(FUN_CODE_6f1f);
  return;
}


// @@ dev_b0 0522 callers: 

void FUN_CODE_0522(void)

{
  FUN_CODE_0204(0xe942);
  return;
}


// @@ dev_b0 0528 callers: 

void FUN_CODE_0528(void)

{
  FUN_CODE_0204(0xd496);
  return;
}


// @@ dev_b0 052e callers: 

void FUN_CODE_052e(void)

{
  FUN_CODE_024c(0xe51b);
  return;
}


// @@ dev_b0 0534 callers: 

void FUN_CODE_0534(void)

{
  FUN_CODE_01f2(0xfdc1);
  return;
}


// @@ dev_b0 053a callers: 

void FUN_CODE_053a(void)

{
  FUN_CODE_0204(0xd88c);
  return;
}


// @@ dev_b0 0540 callers: 

void FUN_CODE_0540(void)

{
  FUN_CODE_0204(0xe5c6);
  return;
}


// @@ dev_b0 0546 callers: 

void FUN_CODE_0546(void)

{
  FUN_CODE_01f2(0xfdb5);
  return;
}


// @@ dev_b0 054c callers: 

void FUN_CODE_054c(void)

{
  FUN_CODE_0204(0xd19d);
  return;
}


// @@ dev_b0 0552 callers: 

void FUN_CODE_0552(void)

{
  FUN_CODE_0216(0xd949);
  return;
}


// @@ dev_b0 0558 callers: 

void FUN_CODE_0558(void)

{
  FUN_CODE_0204(0xde8f);
  return;
}


// @@ dev_b0 055e callers: 

void FUN_CODE_055e(void)

{
  FUN_CODE_01ce(FUN_CODE_fe71);
  return;
}


// @@ dev_b0 0564 callers: 

void FUN_CODE_0564(void)

{
  FUN_CODE_01ce(FUN_CODE_6fc7);
  return;
}


// @@ dev_b0 056a callers: 

void FUN_CODE_056a(void)

{
  FUN_CODE_01ce(FUN_CODE_6761);
  return;
}


// @@ dev_b0 0570 callers: 

void FUN_CODE_0570(void)

{
  FUN_CODE_01ce(FUN_CODE_fe80);
  return;
}


// @@ dev_b0 0576 callers: 

void FUN_CODE_0576(void)

{
  FUN_CODE_024c(0xfb55);
  return;
}


// @@ dev_b0 057c callers: 

void FUN_CODE_057c(void)

{
  FUN_CODE_01ce(FUN_CODE_fda4);
  return;
}


// @@ dev_b0 0582 callers: 

void FUN_CODE_0582(void)

{
  FUN_CODE_024c(0xee4c);
  return;
}


// @@ dev_b0 0588 callers: 

void FUN_CODE_0588(void)

{
  FUN_CODE_01f2(0xf629);
  return;
}


// @@ dev_b0 058e callers: 

void FUN_CODE_058e(void)

{
  FUN_CODE_01f2(0xf7b8);
  return;
}


// @@ dev_b0 0594 callers: 

void FUN_CODE_0594(void)

{
  FUN_CODE_024c(0xfed1);
  return;
}


// @@ dev_b0 059a callers: 

void FUN_CODE_059a(void)

{
  FUN_CODE_0216(0xfe87);
  return;
}


// @@ dev_b0 05a0 callers: 

void FUN_CODE_05a0(void)

{
  FUN_CODE_024c(0xfed4);
  return;
}


// @@ dev_b0 05a6 callers: 

void FUN_CODE_05a6(void)

{
  FUN_CODE_024c(0xfec8);
  return;
}


// @@ dev_b0 05ac callers: 

void FUN_CODE_05ac(void)

{
  FUN_CODE_01f2(0xfcce);
  return;
}


// @@ dev_b0 05b2 callers: 

void FUN_CODE_05b2(void)

{
  FUN_CODE_01f2(0xfe1a);
  return;
}


// @@ dev_b0 05b8 callers: 

void FUN_CODE_05b8(void)

{
  FUN_CODE_01f2(0xfe10);
  return;
}


// @@ dev_b0 05be callers: 

void FUN_CODE_05be(void)

{
  FUN_CODE_01f2(0xfde5);
  return;
}


// @@ dev_b0 05c4 callers: 

void FUN_CODE_05c4(void)

{
  FUN_CODE_01f2(0xfef5);
  return;
}


// @@ dev_b0 05ca callers: 

void FUN_CODE_05ca(void)

{
  FUN_CODE_0216(0xfc8c);
  return;
}


// @@ dev_b0 05d0 callers: 

void FUN_CODE_05d0(void)

{
  FUN_CODE_01f2(0xf965);
  return;
}


// @@ dev_b0 05d6 callers: 

void FUN_CODE_05d6(void)

{
  FUN_CODE_01f2(0xfa2a);
  return;
}


// @@ dev_b0 05dc callers: 

void FUN_CODE_05dc(void)

{
  FUN_CODE_0216(0xf83e);
  return;
}


// @@ dev_b0 05e2 callers: 

void FUN_CODE_05e2(void)

{
  FUN_CODE_01f2(0xfe24);
  return;
}


// @@ dev_b0 05e8 callers: 

void FUN_CODE_05e8(void)

{
  FUN_CODE_0216(0xfabc);
  return;
}


// @@ dev_b0 05ee callers: C:23d4 6b6e 

void FUN_CODE_05ee(void)

{
  FUN_CODE_0228(0xf9c2);
  return;
}


// @@ dev_b0 05f4 callers: 

void FUN_CODE_05f4(void)

{
  FUN_CODE_01f2(0xfbc3);
  return;
}


// @@ dev_b0 05fa callers: 

void FUN_CODE_05fa(void)

{
  FUN_CODE_0204(0xecf8);
  return;
}


// @@ dev_b0 0600 callers: 

void FUN_CODE_0600(void)

{
  FUN_CODE_0216(0xf5b2);
  return;
}


// @@ dev_b0 0606 callers: 

void FUN_CODE_0606(void)

{
  FUN_CODE_0216(0xfe00);
  return;
}


// @@ dev_b0 060c callers: C:0073 

void FUN_CODE_060c(void)

{
  FUN_CODE_024c(0xeb10);
  return;
}


// @@ dev_b0 0612 callers: C:012b 

void FUN_CODE_0612(void)

{
  FUN_CODE_0228(0x9dcb);
  return;
}


// @@ dev_b0 0618 callers: 

void FUN_CODE_0618(void)

{
  FUN_CODE_0204(0x72f5);
  return;
}


// @@ dev_b0 061e callers: 

void FUN_CODE_061e(void)

{
  FUN_CODE_024c(0xbee3);
  return;
}


// @@ dev_b0 0624 callers: 

void FUN_CODE_0624(void)

{
  FUN_CODE_024c(0xfe9b);
  return;
}


// @@ dev_b0 062a callers: 

void FUN_CODE_062a(void)

{
  FUN_CODE_024c(0xe0ae);
  return;
}


// @@ dev_b0 0630 callers: 

void FUN_CODE_0630(void)

{
  FUN_CODE_01f2(0xfd8f);
  return;
}


// @@ dev_b0 0636 callers: 

void FUN_CODE_0636(void)

{
  FUN_CODE_01f2(0xfecf);
  return;
}


// @@ dev_b0 063c callers: 

void FUN_CODE_063c(void)

{
  FUN_CODE_01f2(0xfed3);
  return;
}


// @@ dev_b0 0642 callers: 

void FUN_CODE_0642(void)

{
  FUN_CODE_01f2(0xf2de);
  return;
}


// @@ dev_b0 0648 callers: 

void FUN_CODE_0648(void)

{
  FUN_CODE_01f2(0xfd9c);
  return;
}


// @@ dev_b0 064e callers: 

void FUN_CODE_064e(void)

{
  FUN_CODE_01f2(0xfeec);
  return;
}


// @@ dev_b0 0654 callers: 

void FUN_CODE_0654(void)

{
  FUN_CODE_01f2(0xfaaf);
  return;
}


// @@ dev_b0 065a callers: 

void FUN_CODE_065a(void)

{
  FUN_CODE_01f2(0xfee9);
  return;
}


// @@ dev_b0 0660 callers: 

void FUN_CODE_0660(void)

{
  FUN_CODE_024c(0xfc69);
  return;
}


// @@ dev_b0 0666 callers: 

void FUN_CODE_0666(void)

{
  FUN_CODE_024c(0xfe95);
  return;
}


// @@ dev_b0 066c callers: 

void FUN_CODE_066c(void)

{
  FUN_CODE_025e(0x6a91);
  return;
}


// @@ dev_b0 0672 callers: 

void FUN_CODE_0672(void)

{
  FUN_CODE_025e(0x6937);
  return;
}


// @@ dev_b0 0678 callers: 

void FUN_CODE_0678(void)

{
  FUN_CODE_025e(0x6742);
  return;
}


// @@ dev_b0 067e callers: 

void FUN_CODE_067e(void)

{
  FUN_CODE_025e(0x5b00);
  return;
}


// @@ dev_b0 0684 callers: 

void FUN_CODE_0684(void)

{
  FUN_CODE_025e(0x5ef9);
  return;
}


// @@ dev_b0 068a callers: 

void FUN_CODE_068a(void)

{
  FUN_CODE_024c(0xfde9);
  return;
}


// @@ dev_b0 0690 callers: 

void FUN_CODE_0690(void)

{
  FUN_CODE_025e(0x6a95);
  return;
}


// @@ dev_b0 0696 callers: 

void FUN_CODE_0696(void)

{
  FUN_CODE_024c(0xfcad);
  return;
}


// @@ dev_b0 069c callers: 

void FUN_CODE_069c(void)

{
  FUN_CODE_025e(0x6a3f);
  return;
}


// @@ dev_b0 06a2 callers: 

void FUN_CODE_06a2(void)

{
  FUN_CODE_024c(0xfebf);
  return;
}


// @@ dev_b0 06a8 callers: 

void FUN_CODE_06a8(void)

{
  FUN_CODE_025e(0x6a8d);
  return;
}


// @@ dev_b0 06ae callers: 

void FUN_CODE_06ae(void)

{
  FUN_CODE_025e(0x6a89);
  return;
}


// @@ dev_b0 06b4 callers: 

void FUN_CODE_06b4(void)

{
  FUN_CODE_024c(0xfefd);
  return;
}


// @@ dev_b0 06ba callers: 

void FUN_CODE_06ba(void)

{
  FUN_CODE_024c(0xe573);
  return;
}


// @@ dev_b0 06c0 callers: 

void FUN_CODE_06c0(void)

{
  FUN_CODE_024c(0xf32e);
  return;
}


// @@ dev_b0 06c6 callers: 

void FUN_CODE_06c6(void)

{
  FUN_CODE_025e(0x63bc);
  return;
}


// @@ dev_b0 06cc callers: 

void FUN_CODE_06cc(void)

{
  FUN_CODE_0204(0xf6f8);
  return;
}


// @@ dev_b0 06d2 callers: 

void FUN_CODE_06d2(void)

{
  FUN_CODE_025e(0x5b76);
  return;
}


// @@ dev_b0 06d8 callers: 

void FUN_CODE_06d8(void)

{
  FUN_CODE_025e(0x2beb);
  return;
}


// @@ dev_b0 06de callers: 

void FUN_CODE_06de(void)

{
  FUN_CODE_0216(0xb202);
  return;
}


// @@ dev_b0 06e4 callers: 

void FUN_CODE_06e4(void)

{
  FUN_CODE_025e(0x5f48);
  return;
}


// @@ dev_b0 06ea callers: 

void FUN_CODE_06ea(void)

{
  FUN_CODE_0204(0xf5a1);
  return;
}


// @@ dev_b0 06f0 callers: 

void FUN_CODE_06f0(void)

{
  FUN_CODE_025e(0x57cd);
  return;
}


// @@ dev_b0 06f6 callers: 

void FUN_CODE_06f6(void)

{
  FUN_CODE_025e(0x6827);
  return;
}


// @@ dev_b0 06fc callers: 

void FUN_CODE_06fc(void)

{
  FUN_CODE_025e(0x683b);
  return;
}


// @@ dev_b0 0702 callers: 

void FUN_CODE_0702(void)

{
  FUN_CODE_025e(0x5738);
  return;
}


// @@ dev_b0 0708 callers: 

void FUN_CODE_0708(void)

{
  FUN_CODE_024c(0xfd53);
  return;
}


// @@ dev_b0 070e callers: 

void FUN_CODE_070e(void)

{
  FUN_CODE_024c(0xf8dc);
  return;
}


// @@ dev_b0 0714 callers: 

void FUN_CODE_0714(void)

{
  FUN_CODE_0228(0xfc2a);
  return;
}


// @@ dev_b0 071a callers: 

void FUN_CODE_071a(void)

{
  FUN_CODE_0228(0xdc13);
  return;
}


// @@ dev_b0 0720 callers: 

void FUN_CODE_0720(void)

{
  FUN_CODE_01f2(0xea22);
  return;
}


// @@ dev_b0 0726 callers: 

void FUN_CODE_0726(void)

{
  FUN_CODE_025e(0x6516);
  return;
}


// @@ dev_b0 072c callers: 

void FUN_CODE_072c(void)

{
  FUN_CODE_025e(0x6955);
  return;
}


// @@ dev_b0 0732 callers: 

void FUN_CODE_0732(void)

{
  FUN_CODE_025e(0x6877);
  return;
}


// @@ dev_b0 0738 callers: 

void FUN_CODE_0738(void)

{
  FUN_CODE_0204(0xf5dd);
  return;
}


// @@ dev_b0 073e callers: 

void FUN_CODE_073e(void)

{
  FUN_CODE_025e(0x68e8);
  return;
}


// @@ dev_b0 0744 callers: 

void FUN_CODE_0744(void)

{
  FUN_CODE_0204(0xe6e8);
  return;
}


// @@ dev_b0 074a callers: 

void FUN_CODE_074a(void)

{
  FUN_CODE_025e(0x66cb);
  return;
}


// @@ dev_b0 0750 callers: 

void FUN_CODE_0750(void)

{
  FUN_CODE_025e(0x6928);
  return;
}


// @@ dev_b0 0756 callers: 

void FUN_CODE_0756(void)

{
  FUN_CODE_0204(0xfed5);
  return;
}


// @@ dev_b0 075c callers: 

void FUN_CODE_075c(void)

{
  FUN_CODE_01f2(0xfcdf);
  return;
}


// @@ dev_b0 0762 callers: 

void FUN_CODE_0762(void)

{
  FUN_CODE_0204(0xf542);
  return;
}


// @@ dev_b0 0768 callers: 

void FUN_CODE_0768(void)

{
  FUN_CODE_0216(0xcd12);
  return;
}


// @@ dev_b0 076e callers: 65dd 

void FUN_CODE_076e(void)

{
  FUN_CODE_024c(0xf01f);
  return;
}


// @@ dev_b0 0774 callers: 65dd 

void FUN_CODE_0774(void)

{
  FUN_CODE_024c(0xfb12);
  return;
}


// @@ dev_b0 077a callers: 65dd 

void FUN_CODE_077a(void)

{
  FUN_CODE_0228(0xb1e5);
  return;
}


// @@ dev_b0 0780 callers: 65dd 

void FUN_CODE_0780(void)

{
  FUN_CODE_024c(0xd727);
  return;
}


// @@ dev_b0 0786 callers: 65dd 

void FUN_CODE_0786(void)

{
  FUN_CODE_024c(0xcbd8);
  return;
}


// @@ dev_b0 078c callers: 65dd 

void FUN_CODE_078c(void)

{
  FUN_CODE_024c(0xecdd);
  return;
}


// @@ dev_b0 0792 callers: 65dd 

void FUN_CODE_0792(void)

{
  FUN_CODE_0228(0xeffb);
  return;
}


// @@ dev_b0 0798 callers: 

void FUN_CODE_0798(void)

{
  FUN_CODE_0228(0xfb00);
  return;
}


// @@ dev_b0 079e callers: 

void FUN_CODE_079e(void)

{
  FUN_CODE_0228(0xc4d7);
  return;
}


// @@ dev_b0 07a4 callers: 

void FUN_CODE_07a4(void)

{
  FUN_CODE_0228(0xfed3);
  return;
}


// @@ dev_b0 07aa callers: 

void FUN_CODE_07aa(void)

{
  FUN_CODE_0228(0xf978);
  return;
}


// @@ dev_b0 07b0 callers: 

void FUN_CODE_07b0(void)

{
  FUN_CODE_0228(0x8398);
  return;
}


// @@ dev_b0 07b6 callers: 

void FUN_CODE_07b6(void)

{
  FUN_CODE_0228(0xb51f);
  return;
}


// @@ dev_b0 07bc callers: 

void FUN_CODE_07bc(void)

{
  FUN_CODE_0228(0x9f7c);
  return;
}


// @@ dev_b0 07c2 callers: 

void FUN_CODE_07c2(void)

{
  FUN_CODE_0228(0xfde9);
  return;
}


// @@ dev_b0 07c8 callers: 

void FUN_CODE_07c8(void)

{
  FUN_CODE_024c(0xe66c);
  return;
}


// @@ dev_b0 07ce callers: 

void FUN_CODE_07ce(void)

{
  FUN_CODE_025e(0x646f);
  return;
}


// @@ dev_b0 07d4 callers: 

void FUN_CODE_07d4(void)

{
  FUN_CODE_0228(0xfaea);
  return;
}


// @@ dev_b0 07da callers: 

void FUN_CODE_07da(void)

{
  FUN_CODE_024c(0xcdd9);
  return;
}


// @@ dev_b0 07e0 callers: 

void FUN_CODE_07e0(void)

{
  FUN_CODE_0228(0xfc7e);
  return;
}


// @@ dev_b0 07e6 callers: 

void FUN_CODE_07e6(void)

{
  FUN_CODE_0228(0xfe6e);
  return;
}


// @@ dev_b0 07ec callers: 

void FUN_CODE_07ec(void)

{
  FUN_CODE_0228(0xd0fc);
  return;
}


// @@ dev_b0 07f2 callers: 

void FUN_CODE_07f2(void)

{
  FUN_CODE_0228(0xe311);
  return;
}


// @@ dev_b0 07f8 callers: 

void FUN_CODE_07f8(void)

{
  FUN_CODE_0228(0xe94e);
  return;
}


// @@ dev_b0 07fe callers: 

void FUN_CODE_07fe(void)

{
  FUN_CODE_0228(0xf665);
  return;
}


// @@ dev_b0 0804 callers: 

void FUN_CODE_0804(void)

{
  FUN_CODE_0228(0xfcbd);
  return;
}


// @@ dev_b0 080a callers: 

void FUN_CODE_080a(void)

{
  FUN_CODE_0228(0xc715);
  return;
}


// @@ dev_b0 0810 callers: 

void FUN_CODE_0810(void)

{
  FUN_CODE_023a(0xfef2);
  return;
}


// @@ dev_b0 0816 callers: 

void FUN_CODE_0816(void)

{
  FUN_CODE_024c(0xf83d);
  return;
}


// @@ dev_b0 081c callers: 

void FUN_CODE_081c(void)

{
  FUN_CODE_025e(0x60f3);
  return;
}


// @@ dev_b0 0822 callers: 

void FUN_CODE_0822(void)

{
  FUN_CODE_01ce(FUN_CODE_6daa);
  return;
}


// @@ dev_b0 0828 callers: 

void FUN_CODE_0828(void)

{
  FUN_CODE_0216(0xfed7);
  return;
}


// @@ dev_b0 082e callers: 

void FUN_CODE_082e(void)

{
  FUN_CODE_025e(0x6a57);
  return;
}


// @@ dev_b0 0834 callers: 

void FUN_CODE_0834(void)

{
  FUN_CODE_025e(0x69b2);
  return;
}


// @@ dev_b0 083a callers: 

void FUN_CODE_083a(void)

{
  FUN_CODE_025e(0x6919);
  return;
}


// @@ dev_b0 0840 callers: 

void FUN_CODE_0840(void)

{
  FUN_CODE_0228(0xfa09);
  return;
}


// @@ dev_b0 0846 callers: C:0171 

void FUN_CODE_0846(void)

{
  FUN_CODE_01ce(FUN_CODE_6d43);
  return;
}


// @@ dev_b0 084c callers: C:0171 

void FUN_CODE_084c(void)

{
  FUN_CODE_01ce(FUN_CODE_680f);
  return;
}


// @@ dev_b0 0852 callers: C:0171 

void FUN_CODE_0852(void)

{
  FUN_CODE_01ce(FUN_CODE_6e11);
  return;
}


// @@ dev_b0 0858 callers: 

void FUN_CODE_0858(void)

{
  FUN_CODE_0216(0xfebb);
  return;
}


// @@ dev_b0 085e callers: 

void FUN_CODE_085e(void)

{
  FUN_CODE_0216(0xfea2);
  return;
}


// @@ dev_b0 0864 callers: 

void FUN_CODE_0864(void)

{
  FUN_CODE_025e(0x6794);
  return;
}


// @@ dev_b0 086a callers: 

void FUN_CODE_086a(void)

{
  FUN_CODE_01f2(0xcf56);
  return;
}


// @@ dev_b0 0870 callers: 

void FUN_CODE_0870(void)

{
  FUN_CODE_01f2(0xf853);
  return;
}


// @@ dev_b0 0876 callers: 

void FUN_CODE_0876(void)

{
  FUN_CODE_01f2(0xf82e);
  return;
}


// @@ dev_b0 087c callers: 

void FUN_CODE_087c(void)

{
  FUN_CODE_01f2(0xf0c6);
  return;
}


// @@ dev_b0 0882 callers: 

void FUN_CODE_0882(void)

{
  FUN_CODE_01f2(FUN_CODE_fe2e);
  return;
}


// @@ dev_b0 0888 callers: 

void FUN_CODE_0888(void)

{
  FUN_CODE_01ce(FUN_CODE_66af);
  return;
}


// @@ dev_b0 088e callers: 

void FUN_CODE_088e(void)

{
  FUN_CODE_0216(0xf969);
  return;
}


// @@ dev_b0 0894 callers: 

void FUN_CODE_0894(void)

{
  FUN_CODE_0216(0xfec3);
  return;
}


// @@ dev_b0 089a callers: 

void FUN_CODE_089a(void)

{
  FUN_CODE_0216(0xfee9);
  return;
}


// @@ dev_b0 08a0 callers: 

void FUN_CODE_08a0(void)

{
  FUN_CODE_01f2(0xfd2e);
  return;
}


// @@ dev_b0 08a6 callers: 

void FUN_CODE_08a6(void)

{
  FUN_CODE_01ce(FUN_CODE_6f58);
  return;
}


// @@ dev_b0 08ac callers: 

void FUN_CODE_08ac(void)

{
  FUN_CODE_024c(0xf607);
  return;
}


// @@ dev_b0 08b2 callers: 

void FUN_CODE_08b2(void)

{
  FUN_CODE_01f2(0xeb74);
  return;
}


// @@ dev_b0 08b8 callers: 

void FUN_CODE_08b8(void)

{
  FUN_CODE_024c(0xf9bf);
  return;
}


// @@ dev_b0 08be callers: 

void FUN_CODE_08be(void)

{
  FUN_CODE_01f2(0xfe55);
  return;
}


// @@ dev_b0 08c4 callers: 

void FUN_CODE_08c4(void)

{
  FUN_CODE_01ce(FUN_CODE_69d8);
  return;
}


// @@ dev_b0 08ca callers: 

void FUN_CODE_08ca(void)

{
  FUN_CODE_024c(0xd613);
  return;
}


// @@ dev_b0 08d0 callers: 

void FUN_CODE_08d0(void)

{
  FUN_CODE_0204(0xf245);
  return;
}


// @@ dev_b0 08d6 callers: 

void FUN_CODE_08d6(void)

{
  FUN_CODE_0216(0xb039);
  return;
}


// @@ dev_b0 08dc callers: 

void FUN_CODE_08dc(void)

{
  FUN_CODE_0204(0xf905);
  return;
}


// @@ dev_b0 08e2 callers: 

void FUN_CODE_08e2(void)

{
  FUN_CODE_0204(0xf915);
  return;
}


// @@ dev_b0 08e8 callers: 

void FUN_CODE_08e8(void)

{
  FUN_CODE_0204(0xf90d);
  return;
}


// @@ dev_b0 08ee callers: 

void FUN_CODE_08ee(void)

{
  FUN_CODE_0204(0xf8db);
  return;
}


// @@ dev_b0 08f4 callers: 

void FUN_CODE_08f4(void)

{
  FUN_CODE_01f2(0xf927);
  return;
}


// @@ dev_b0 08fa callers: 

void FUN_CODE_08fa(void)

{
  FUN_CODE_0216(0x9e24);
  return;
}


// @@ dev_b0 0900 callers: 

void FUN_CODE_0900(void)

{
  FUN_CODE_024c(0xfba9);
  return;
}


// @@ dev_b0 0906 callers: 

void FUN_CODE_0906(void)

{
  FUN_CODE_024c(0xfef7);
  return;
}


// @@ dev_b0 090c callers: 

void FUN_CODE_090c(void)

{
  FUN_CODE_0204(0xc95c);
  return;
}


// @@ dev_b0 0912 callers: 

void FUN_CODE_0912(void)

{
  FUN_CODE_024c(0xb69f);
  return;
}


// @@ dev_b0 0918 callers: 

void FUN_CODE_0918(void)

{
  FUN_CODE_024c(0xf85e);
  return;
}


// @@ dev_b0 091e callers: 

void FUN_CODE_091e(void)

{
  FUN_CODE_024c(0xacca);
  return;
}


// @@ dev_b0 0924 callers: 

void FUN_CODE_0924(void)

{
  FUN_CODE_024c(0xee88);
  return;
}


// @@ dev_b0 092a callers: 

void FUN_CODE_092a(void)

{
  FUN_CODE_024c(0xfa27);
  return;
}


// @@ dev_b0 0930 callers: 

void FUN_CODE_0930(void)

{
  FUN_CODE_0228(0xf620);
  return;
}


// @@ dev_b0 0936 callers: 

void FUN_CODE_0936(void)

{
  FUN_CODE_0228(0xe62c);
  return;
}


// @@ dev_b0 093c callers: 

void FUN_CODE_093c(void)

{
  FUN_CODE_024c(0xf934);
  return;
}


// @@ dev_b0 0942 callers: 

void FUN_CODE_0942(void)

{
  FUN_CODE_024c(0xfab6);
  return;
}


// @@ dev_b0 0948 callers: 

void FUN_CODE_0948(void)

{
  FUN_CODE_024c(0xec5f);
  return;
}


// @@ dev_b0 094e callers: 

void FUN_CODE_094e(void)

{
  FUN_CODE_025e(0x68f9);
  return;
}


// @@ dev_b0 0954 callers: 

void FUN_CODE_0954(void)

{
  FUN_CODE_025e(0x6a99);
  return;
}


// @@ dev_b0 095a callers: 

void FUN_CODE_095a(void)

{
  FUN_CODE_025e(0x6a7f);
  return;
}


// @@ dev_b0 0960 callers: 

void FUN_CODE_0960(void)

{
  FUN_CODE_025e(0x6a84);
  return;
}


// @@ dev_b0 0966 callers: 

void FUN_CODE_0966(void)

{
  FUN_CODE_025e(0x69be);
  return;
}


// @@ dev_b0 096c callers: 

void FUN_CODE_096c(void)

{
  FUN_CODE_025e(0x69ca);
  return;
}


// @@ dev_b0 0972 callers: 

void FUN_CODE_0972(void)

{
  FUN_CODE_025e(0x69d6);
  return;
}


// @@ dev_b0 0978 callers: 

void FUN_CODE_0978(void)

{
  FUN_CODE_025e(0x69e2);
  return;
}


// @@ dev_b0 097e callers: 

void FUN_CODE_097e(void)

{
  FUN_CODE_025e(0x6a9c);
  return;
}


// @@ dev_b0 0984 callers: 

void FUN_CODE_0984(void)

{
  FUN_CODE_025e(0x6a10);
  return;
}


// @@ dev_b0 098a callers: 

void FUN_CODE_098a(void)

{
  FUN_CODE_025e(0x6a1a);
  return;
}


// @@ dev_b0 0990 callers: 

void FUN_CODE_0990(void)

{
  FUN_CODE_025e(0x697f);
  return;
}


// @@ dev_b0 0996 callers: 

void FUN_CODE_0996(void)

{
  FUN_CODE_025e(0x684f);
  return;
}


// @@ dev_b0 099c callers: 

void FUN_CODE_099c(void)

{
  FUN_CODE_025e(0x6863);
  return;
}


// @@ dev_b0 09a2 callers: 

void FUN_CODE_09a2(void)

{
  FUN_CODE_0216(0xdeda);
  return;
}


// @@ dev_b0 09a8 callers: 

void FUN_CODE_09a8(void)

{
  FUN_CODE_0228(0xd9b2);
  return;
}


// @@ dev_b0 09ae callers: 

void FUN_CODE_09ae(void)

{
  FUN_CODE_0216(0xe509);
  return;
}


// @@ dev_b0 09b4 callers: 

void FUN_CODE_09b4(void)

{
  FUN_CODE_0216(0xa882);
  return;
}


// @@ dev_b0 09ba callers: 

void FUN_CODE_09ba(void)

{
  FUN_CODE_0216(0xfeb3);
  return;
}


// @@ dev_b0 09c0 callers: 

void FUN_CODE_09c0(void)

{
  FUN_CODE_0216(0xf983);
  return;
}


// @@ dev_b0 09c6 callers: 

void FUN_CODE_09c6(void)

{
  FUN_CODE_01f2(0xe726);
  return;
}


// @@ dev_b0 09cc callers: 

void FUN_CODE_09cc(void)

{
  FUN_CODE_0216(0x9bfa);
  return;
}


// @@ dev_b0 09d2 callers: 

void FUN_CODE_09d2(void)

{
  FUN_CODE_0216(0xf161);
  return;
}


// @@ dev_b0 09d8 callers: 

void FUN_CODE_09d8(void)

{
  FUN_CODE_0228(0xef39);
  return;
}


// @@ dev_b0 09de callers: 

void FUN_CODE_09de(void)

{
  FUN_CODE_0216(0xfd3b);
  return;
}


// @@ dev_b0 09e4 callers: 

void FUN_CODE_09e4(void)

{
  FUN_CODE_0216(0xf782);
  return;
}


// @@ dev_b0 09ea callers: 

void FUN_CODE_09ea(void)

{
  FUN_CODE_0228(0xbf21);
  return;
}


// @@ dev_b0 09f0 callers: 

void FUN_CODE_09f0(void)

{
  FUN_CODE_0216(0xf0a8);
  return;
}


// @@ dev_b0 09f6 callers: 

void FUN_CODE_09f6(void)

{
  FUN_CODE_0216(0xfeef);
  return;
}


// @@ dev_b0 09fc callers: 

void FUN_CODE_09fc(void)

{
  FUN_CODE_0216(0xfe61);
  return;
}


// @@ dev_b0 0a02 callers: 

void FUN_CODE_0a02(void)

{
  FUN_CODE_0216(0xfe42);
  return;
}


// @@ dev_b0 0a08 callers: 

void FUN_CODE_0a08(void)

{
  FUN_CODE_024c(0xf709);
  return;
}


// @@ dev_b0 0a0e callers: 

void FUN_CODE_0a0e(void)

{
  FUN_CODE_024c(0xfd23);
  return;
}


// @@ dev_b0 0a14 callers: 

void FUN_CODE_0a14(void)

{
  FUN_CODE_024c(0xfd09);
  return;
}


// @@ dev_b0 0a1a callers: 

void FUN_CODE_0a1a(void)

{
  FUN_CODE_024c(0xf9a4);
  return;
}


// @@ dev_b0 0a20 callers: 

void FUN_CODE_0a20(void)

{
  FUN_CODE_024c(0xf9d9);
  return;
}


// @@ dev_b0 0a26 callers: 

void FUN_CODE_0a26(void)

{
  FUN_CODE_01e0(0xfeb9);
  return;
}


// @@ dev_b0 0a2c callers: 

void FUN_CODE_0a2c(void)

{
  FUN_CODE_024c(0xfa57);
  return;
}


// @@ dev_b0 0a32 callers: 

void FUN_CODE_0a32(void)

{
  FUN_CODE_0228(0xf76b);
  return;
}


// @@ dev_b0 0a38 callers: 

void FUN_CODE_0a38(void)

{
  FUN_CODE_024c(0xe049);
  return;
}


// @@ dev_b0 0a3e callers: 

void FUN_CODE_0a3e(void)

{
  FUN_CODE_0228(0x9859);
  return;
}


// @@ dev_b0 0a44 callers: 

void FUN_CODE_0a44(void)

{
  FUN_CODE_024c(0xfae4);
  return;
}


// @@ dev_b0 0a4a callers: 

void FUN_CODE_0a4a(void)

{
  FUN_CODE_024c(0xd34e);
  return;
}


// @@ dev_b0 0a50 callers: 

void FUN_CODE_0a50(void)

{
  FUN_CODE_024c(0xfd2f);
  return;
}


// @@ dev_b0 0a56 callers: 

void FUN_CODE_0a56(void)

{
  FUN_CODE_024c(0xe61a);
  return;
}


// @@ dev_b0 0a5c callers: 

void FUN_CODE_0a5c(void)

{
  FUN_CODE_024c(0xdb92);
  return;
}


// @@ dev_b0 0a62 callers: 

void FUN_CODE_0a62(void)

{
  FUN_CODE_024c(0xf0fb);
  return;
}


// @@ dev_b0 0a68 callers: 

void FUN_CODE_0a68(void)

{
  FUN_CODE_024c(0xf7b7);
  return;
}


// @@ dev_b0 0a6e callers: 

void FUN_CODE_0a6e(void)

{
  FUN_CODE_024c(0xf3ee);
  return;
}


// @@ dev_b0 0a74 callers: 

void FUN_CODE_0a74(void)

{
  FUN_CODE_024c(0xdf0d);
  return;
}


// @@ dev_b0 0a7a callers: 

void FUN_CODE_0a7a(void)

{
  FUN_CODE_024c(0xf651);
  return;
}


// @@ dev_b0 0a80 callers: 

void FUN_CODE_0a80(void)

{
  FUN_CODE_024c(0xdc05);
  return;
}


// @@ dev_b0 0a86 callers: 

void FUN_CODE_0a86(void)

{
  FUN_CODE_024c(0xd197);
  return;
}


// @@ dev_b0 0a8c callers: 

void FUN_CODE_0a8c(void)

{
  FUN_CODE_024c(0xf202);
  return;
}


// @@ dev_b0 0a92 callers: 

void FUN_CODE_0a92(void)

{
  FUN_CODE_024c(0xe70d);
  return;
}


// @@ dev_b0 0a98 callers: 

void FUN_CODE_0a98(void)

{
  FUN_CODE_01f2(0xfb13);
  return;
}


// @@ dev_b0 0a9e callers: 

void FUN_CODE_0a9e(void)

{
  FUN_CODE_024c(0xfd3b);
  return;
}


// @@ dev_b0 0aa4 callers: 

void FUN_CODE_0aa4(void)

{
  FUN_CODE_024c(0xf131);
  return;
}


// @@ dev_b0 0aaa callers: 

void FUN_CODE_0aaa(void)

{
  FUN_CODE_01f2(0xbf43);
  return;
}


// @@ dev_b0 0ab0 callers: 

void FUN_CODE_0ab0(void)

{
  FUN_CODE_0228(0xfcae);
  return;
}


// @@ dev_b0 0ab6 callers: 

void FUN_CODE_0ab6(void)

{
  FUN_CODE_025e(0x675e);
  return;
}


// @@ dev_b0 0abc callers: 

void FUN_CODE_0abc(void)

{
  FUN_CODE_025e(0x649b);
  return;
}


// @@ dev_b0 0ac2 callers: 

void FUN_CODE_0ac2(void)

{
  FUN_CODE_0216(0xd3bf);
  return;
}


// @@ dev_b0 0ac8 callers: 

void FUN_CODE_0ac8(void)

{
  FUN_CODE_025e(0x3f49);
  return;
}


// @@ dev_b0 0ace callers: 

void FUN_CODE_0ace(void)

{
  FUN_CODE_025e(0x664f);
  return;
}


// @@ dev_b0 0ad4 callers: 

void FUN_CODE_0ad4(void)

{
  FUN_CODE_01f2(0xfec3);
  return;
}


// @@ dev_b0 0ada callers: 

void FUN_CODE_0ada(void)

{
  FUN_CODE_025e(0x4c11);
  return;
}


// @@ dev_b0 0ae0 callers: 

void FUN_CODE_0ae0(void)

{
  FUN_CODE_025e(0x6443);
  return;
}


// @@ dev_b0 0ae6 callers: 

void FUN_CODE_0ae6(void)

{
  FUN_CODE_024c(0x80a1);
  return;
}


// @@ dev_b0 0aec callers: 

void FUN_CODE_0aec(void)

{
  FUN_CODE_025e(0x662f);
  return;
}


// @@ dev_b0 0af2 callers: 

void FUN_CODE_0af2(void)

{
  FUN_CODE_025e(0x55c2);
  return;
}


// @@ dev_b0 0af8 callers: 

void FUN_CODE_0af8(void)

{
  FUN_CODE_025e(0x69a6);
  return;
}


// @@ dev_b0 0afe callers: 

void FUN_CODE_0afe(void)

{
  FUN_CODE_0204(0xecb7);
  return;
}


// @@ dev_b0 0b04 callers: 

void FUN_CODE_0b04(void)

{
  FUN_CODE_025e(0x5d8f);
  return;
}


// @@ dev_b0 0b0a callers: 

void FUN_CODE_0b0a(void)

{
  FUN_CODE_025e(0x61b5);
  return;
}


// @@ dev_b0 0b10 callers: 

void FUN_CODE_0b10(void)

{
  FUN_CODE_025e(0x5279);
  return;
}


// @@ dev_b0 0b16 callers: 

void FUN_CODE_0b16(void)

{
  FUN_CODE_0228(0xe6c4);
  return;
}


// @@ dev_b0 0b1c callers: 

void FUN_CODE_0b1c(void)

{
  FUN_CODE_0228(0xf95f);
  return;
}


// @@ dev_b0 0b22 callers: 

void FUN_CODE_0b22(void)

{
  FUN_CODE_0228(0xb80f);
  return;
}


// @@ dev_b0 0b28 callers: 

void FUN_CODE_0b28(void)

{
  FUN_CODE_0216(0xfd21);
  return;
}


// @@ dev_b0 0b2e callers: 

void FUN_CODE_0b2e(void)

{
  FUN_CODE_0216(0xfd2e);
  return;
}


// @@ dev_b0 0b34 callers: 

void FUN_CODE_0b34(void)

{
  FUN_CODE_025e(0x629e);
  return;
}


// @@ dev_b0 0b3a callers: 

void FUN_CODE_0b3a(void)

{
  FUN_CODE_025e(0x5a7c);
  return;
}


// @@ dev_b0 0b40 callers: 

void FUN_CODE_0b40(void)

{
  FUN_CODE_0228(0xe457);
  return;
}


// @@ dev_b0 0b46 callers: 6502 

void FUN_CODE_0b46(void)

{
  FUN_CODE_0204(0xe592);
  return;
}


// @@ dev_b0 0b4c callers: 

void FUN_CODE_0b4c(void)

{
  FUN_CODE_0204(0xe442);
  return;
}


// @@ dev_b0 0b52 callers: 

void FUN_CODE_0b52(void)

{
  FUN_CODE_0204(0xf28e);
  return;
}


// @@ dev_b0 0b58 callers: 

void FUN_CODE_0b58(void)

{
  FUN_CODE_0216(0xfc7d);
  return;
}


// @@ dev_b0 0b5e callers: 

void FUN_CODE_0b5e(void)

{
  FUN_CODE_0228(0xed71);
  return;
}


// @@ dev_b0 0b64 callers: 

void FUN_CODE_0b64(void)

{
  FUN_CODE_025e(0x65eb);
  return;
}


// @@ dev_b0 0b6a callers: 

void FUN_CODE_0b6a(void)

{
  FUN_CODE_0228(0xf46e);
  return;
}


// @@ dev_b0 0b70 callers: 

void FUN_CODE_0b70(void)

{
  FUN_CODE_0204(0xf276);
  return;
}


// @@ dev_b0 0b76 callers: 

void FUN_CODE_0b76(void)

{
  FUN_CODE_01e0(0xfd14);
  return;
}


// @@ dev_b0 0b7c callers: 

void FUN_CODE_0b7c(void)

{
  FUN_CODE_0228(0xea58);
  return;
}


// @@ dev_b0 0b82 callers: 

void FUN_CODE_0b82(void)

{
  FUN_CODE_025e(0x59f7);
  return;
}


// @@ dev_b0 0b88 callers: 

void FUN_CODE_0b88(void)

{
  FUN_CODE_0228(0xa5f1);
  return;
}


// @@ dev_b0 0b8e callers: 

void FUN_CODE_0b8e(void)

{
  FUN_CODE_0228(0xce52);
  return;
}


// @@ dev_b0 0b94 callers: 

void FUN_CODE_0b94(void)

{
  FUN_CODE_025e(0x68c5);
  return;
}


// @@ dev_b0 0b9a callers: 

void FUN_CODE_0b9a(void)

{
  FUN_CODE_0204(0xf6c8);
  return;
}


// @@ dev_b0 0ba0 callers: 

void FUN_CODE_0ba0(void)

{
  FUN_CODE_0204(0x8ebe);
  return;
}


// @@ dev_b0 0ba6 callers: 

void FUN_CODE_0ba6(void)

{
  FUN_CODE_024c(0xf5e1);
  return;
}


// @@ dev_b0 0bac callers: 

void FUN_CODE_0bac(void)

{
  FUN_CODE_024c(0xfc32);
  return;
}


// @@ dev_b0 0bb2 callers: 

void FUN_CODE_0bb2(void)

{
  FUN_CODE_024c(0xeb55);
  return;
}


// @@ dev_b0 0bb8 callers: 

void FUN_CODE_0bb8(void)

{
  FUN_CODE_024c(0xfef8);
  return;
}


// @@ dev_b0 0bbe callers: 

void FUN_CODE_0bbe(void)

{
  FUN_CODE_01f2(0xfe38);
  return;
}


// @@ dev_b0 0bc4 callers: 

void FUN_CODE_0bc4(void)

{
  FUN_CODE_024c(0xf08d);
  return;
}


// @@ dev_b0 0bca callers: 

void FUN_CODE_0bca(void)

{
  FUN_CODE_025e(0x5c59);
  return;
}


// @@ dev_b0 0bd0 callers: 

void FUN_CODE_0bd0(void)

{
  FUN_CODE_0204(0xe84d);
  return;
}


// @@ dev_b0 0bd6 callers: 

void FUN_CODE_0bd6(void)

{
  FUN_CODE_0204(0xfe2d);
  return;
}


// @@ dev_b0 0bdc callers: 

void FUN_CODE_0bdc(void)

{
  FUN_CODE_024c(0xfef2);
  return;
}


// @@ dev_b0 0be2 callers: 

void FUN_CODE_0be2(void)

{
  FUN_CODE_024c(0xeb9a);
  return;
}


// @@ dev_b0 0be8 callers: 

void FUN_CODE_0be8(void)

{
  FUN_CODE_024c(0xfea7);
  return;
}


// @@ dev_b0 0bee callers: 

void FUN_CODE_0bee(void)

{
  FUN_CODE_025e(0x68b2);
  return;
}


// @@ dev_b0 0bf4 callers: 

void FUN_CODE_0bf4(void)

{
  FUN_CODE_025e(0x3a54);
  return;
}


// @@ dev_b0 0bfa callers: 

void FUN_CODE_0bfa(void)

{
  FUN_CODE_025e(0x5fe4);
  return;
}


// @@ dev_b0 0c00 callers: 

void FUN_CODE_0c00(void)

{
  FUN_CODE_01ce(FUN_CODE_6b6e);
  return;
}


// @@ dev_b0 0c06 callers: 

void FUN_CODE_0c06(void)

{
  FUN_CODE_01ce(FUN_CODE_fdd2);
  return;
}


// @@ dev_b0 0c0c callers: 

void FUN_CODE_0c0c(void)

{
  FUN_CODE_0204(0xf592);
  return;
}


// @@ dev_b0 0c12 callers: 

void FUN_CODE_0c12(void)

{
  FUN_CODE_01ce(FUN_CODE_6ffc);
  return;
}


// @@ dev_b0 0c18 callers: 

void FUN_CODE_0c18(void)

{
  FUN_CODE_0228(0xe8c3);
  return;
}


// @@ dev_b0 0c1e callers: 

void FUN_CODE_0c1e(void)

{
  FUN_CODE_0204(0xe525);
  return;
}


// @@ dev_b0 0c24 callers: 

void FUN_CODE_0c24(void)

{
  FUN_CODE_0204(0xeadc);
  return;
}


// @@ dev_b0 0c2a callers: 

void FUN_CODE_0c2a(void)

{
  FUN_CODE_0216(0xfefa);
  return;
}


// @@ dev_b0 0c30 callers: 

void FUN_CODE_0c30(void)

{
  FUN_CODE_0216(0xf9b7);
  return;
}


// @@ dev_b0 0c36 callers: 

void FUN_CODE_0c36(void)

{
  FUN_CODE_0204(0xf403);
  return;
}


// @@ dev_b0 0c3c callers: 

void FUN_CODE_0c3c(void)

{
  FUN_CODE_0204(0xf5eb);
  return;
}


// @@ dev_b0 0c42 callers: 

void FUN_CODE_0c42(void)

{
  FUN_CODE_0204(0xfcf6);
  return;
}


// @@ dev_b0 0c48 callers: 

void FUN_CODE_0c48(void)

{
  FUN_CODE_0204(0xf6d4);
  return;
}


// @@ dev_b0 0c4e callers: 

void FUN_CODE_0c4e(void)

{
  FUN_CODE_0204(0xf7c2);
  return;
}


// @@ dev_b0 0c54 callers: 

void FUN_CODE_0c54(void)

{
  FUN_CODE_0228(0xfd87);
  return;
}


// @@ dev_b0 0c5a callers: 

void FUN_CODE_0c5a(void)

{
  FUN_CODE_0204(0xe68b);
  return;
}


// @@ dev_b0 0c60 callers: 

void FUN_CODE_0c60(void)

{
  FUN_CODE_0204(0xf3c1);
  return;
}


// @@ dev_b0 0c66 callers: 

void FUN_CODE_0c66(void)

{
  FUN_CODE_0204(0xf37d);
  return;
}


// @@ dev_b0 0c6c callers: 

void FUN_CODE_0c6c(void)

{
  FUN_CODE_0204(0xf22c);
  return;
}


// @@ dev_b0 0c72 callers: 

void FUN_CODE_0c72(void)

{
  FUN_CODE_0204(0xf442);
  return;
}


// @@ dev_b0 0c78 callers: 

void FUN_CODE_0c78(void)

{
  FUN_CODE_0204(0xf457);
  return;
}


// @@ dev_b0 0c7e callers: 

void FUN_CODE_0c7e(void)

{
  FUN_CODE_0204(0xf46c);
  return;
}


// @@ dev_b0 0c84 callers: 

void FUN_CODE_0c84(void)

{
  FUN_CODE_0228(0xb9e8);
  return;
}


// @@ dev_b0 0c8a callers: 

void FUN_CODE_0c8a(void)

{
  FUN_CODE_0228(0xbacd);
  return;
}


// @@ dev_b0 0c90 callers: 

void FUN_CODE_0c90(void)

{
  FUN_CODE_0228(0xfad4);
  return;
}


// @@ dev_b0 0c96 callers: 

void FUN_CODE_0c96(void)

{
  FUN_CODE_024c(FUN_CODE_fe25);
  return;
}


// @@ dev_b0 0c9c callers: 

void FUN_CODE_0c9c(void)

{
  FUN_CODE_0228(0xc656);
  return;
}


// @@ dev_b0 0ca2 callers: 

void FUN_CODE_0ca2(void)

{
  FUN_CODE_0228(0xaf9a);
  return;
}


// @@ dev_b0 0ca8 callers: 

void FUN_CODE_0ca8(void)

{
  FUN_CODE_0228(0xfee5);
  return;
}


// @@ dev_b0 0cae callers: 

void FUN_CODE_0cae(void)

{
  FUN_CODE_0204(0xd0f7);
  return;
}


// @@ dev_b0 0cb4 callers: 

void FUN_CODE_0cb4(void)

{
  FUN_CODE_0204(0xf51f);
  return;
}


// @@ dev_b0 0cba callers: 

void FUN_CODE_0cba(void)

{
  FUN_CODE_0204(0xce4c);
  return;
}


// @@ dev_b0 0cc0 callers: 

void FUN_CODE_0cc0(void)

{
  FUN_CODE_0216(0xfb8e);
  return;
}


// @@ dev_b0 0cc6 callers: 

void FUN_CODE_0cc6(void)

{
  FUN_CODE_0216(0xfddf);
  return;
}


// @@ dev_b0 0ccc callers: 

void FUN_CODE_0ccc(void)

{
  FUN_CODE_0216(0xf6d8);
  return;
}


// @@ dev_b0 0cd2 callers: 

void FUN_CODE_0cd2(void)

{
  FUN_CODE_0216(0xfb48);
  return;
}


// @@ dev_b0 0cd8 callers: 

void FUN_CODE_0cd8(void)

{
  FUN_CODE_0216(0xf58b);
  return;
}


// @@ dev_b0 0cde callers: 

void FUN_CODE_0cde(void)

{
  FUN_CODE_0216(0xfef5);
  return;
}


// @@ dev_b0 0ce4 callers: 

void FUN_CODE_0ce4(void)

{
  FUN_CODE_0216(0xf278);
  return;
}


// @@ dev_b0 0cea callers: 

void FUN_CODE_0cea(void)

{
  FUN_CODE_0216(0xec4a);
  return;
}


// @@ dev_b0 0cf0 callers: 

void FUN_CODE_0cf0(void)

{
  FUN_CODE_0216(0xe96b);
  return;
}


// @@ dev_b0 0cf6 callers: 

void FUN_CODE_0cf6(void)

{
  FUN_CODE_0216(0xf0e7);
  return;
}


// @@ dev_b0 0cfc callers: 

void FUN_CODE_0cfc(void)

{
  FUN_CODE_0216(0xfb9f);
  return;
}


// @@ dev_b0 0d02 callers: 

void FUN_CODE_0d02(void)

{
  FUN_CODE_0216(0xfbb0);
  return;
}


// @@ dev_b0 0d08 callers: 

void FUN_CODE_0d08(void)

{
  FUN_CODE_01ce(FUN_CODE_6e9e);
  return;
}


// @@ dev_b0 0d0e callers: 

void FUN_CODE_0d0e(void)

{
  FUN_CODE_024c(0xfeda);
  return;
}


// @@ dev_b0 0d14 callers: 

void FUN_CODE_0d14(void)

{
  FUN_CODE_0216(0xf9d0);
  return;
}


// @@ dev_b0 0d1a callers: 

void FUN_CODE_0d1a(void)

{
  FUN_CODE_024c(0xe1d8);
  return;
}


// @@ dev_b0 0d20 callers: 

void FUN_CODE_0d20(void)

{
  FUN_CODE_0228(0xfe8d);
  return;
}


// @@ dev_b0 0d26 callers: 

void FUN_CODE_0d26(void)

{
  FUN_CODE_024c(0xdd59);
  return;
}


// @@ dev_b0 0d2c callers: 

void FUN_CODE_0d2c(void)

{
  FUN_CODE_0228(0xfa4e);
  return;
}


// @@ dev_b0 0d32 callers: 

void FUN_CODE_0d32(void)

{
  FUN_CODE_0204(0xe716);
  return;
}


// @@ dev_b0 0d38 callers: 

void FUN_CODE_0d38(void)

{
  FUN_CODE_024c(0xfef0);
  return;
}


// @@ dev_b0 0d3e callers: 

void FUN_CODE_0d3e(void)

{
  FUN_CODE_01e0(0xfee4);
  return;
}


// @@ dev_b0 0d44 callers: 

void FUN_CODE_0d44(void)

{
  FUN_CODE_024c(0xfe6f);
  return;
}


// @@ dev_b0 0d4a callers: 

void FUN_CODE_0d4a(void)

{
  FUN_CODE_01e0(0xfed6);
  return;
}


// @@ dev_b0 0d50 callers: 

void FUN_CODE_0d50(void)

{
  FUN_CODE_024c(0xfe76);
  return;
}


// @@ dev_b0 0d56 callers: 

void FUN_CODE_0d56(void)

{
  FUN_CODE_01e0(0xef70);
  return;
}


// @@ dev_b0 0d5c callers: 

void FUN_CODE_0d5c(void)

{
  FUN_CODE_01e0(0xfe1a);
  return;
}


// @@ dev_b0 0d62 callers: 

void FUN_CODE_0d62(void)

{
  FUN_CODE_0228(0xfbf3);
  return;
}


// @@ dev_b0 0d68 callers: 

void FUN_CODE_0d68(void)

{
  FUN_CODE_01ce(FUN_CODE_60e0);
  return;
}


// @@ dev_b0 0d6e callers: 

void FUN_CODE_0d6e(void)

{
  FUN_CODE_024c(0xfe68);
  return;
}


// @@ dev_b0 0d74 callers: 

void FUN_CODE_0d74(void)

{
  FUN_CODE_024c(0xfe5a);
  return;
}


// @@ dev_b0 0d7a callers: 

void FUN_CODE_0d7a(void)

{
  FUN_CODE_01e0(0xf513);
  return;
}


// @@ dev_b0 0d80 callers: 

void FUN_CODE_0d80(void)

{
  FUN_CODE_024c(0xfe61);
  return;
}


// @@ dev_b0 0d86 callers: 

void FUN_CODE_0d86(void)

{
  FUN_CODE_01e0(0xf7f6);
  return;
}


// @@ dev_b0 0d8c callers: 

void FUN_CODE_0d8c(void)

{
  FUN_CODE_0228(0xe21a);
  return;
}


// @@ dev_b0 0d92 callers: 

void FUN_CODE_0d92(void)

{
  FUN_CODE_024c(0xf6c0);
  return;
}


// @@ dev_b0 0d98 callers: 

void FUN_CODE_0d98(void)

{
  FUN_CODE_024c(0xfefc);
  return;
}


// @@ dev_b0 0d9e callers: 

void FUN_CODE_0d9e(void)

{
  FUN_CODE_024c(0xf917);
  return;
}


// @@ dev_b0 0da4 callers: 

void FUN_CODE_0da4(void)

{
  FUN_CODE_0228(0xfc4d);
  return;
}


// @@ dev_b0 0daa callers: 

void FUN_CODE_0daa(void)

{
  FUN_CODE_024c(0xfe38);
  return;
}


// @@ dev_b0 0db0 callers: 

void FUN_CODE_0db0(void)

{
  FUN_CODE_025e(0x62cf);
  return;
}


// @@ dev_b0 0db6 callers: 

void FUN_CODE_0db6(void)

{
  FUN_CODE_024c(0xc1f9);
  return;
}


// @@ dev_b0 0dbc callers: 

void FUN_CODE_0dbc(void)

{
  FUN_CODE_025e(0x4ee8);
  return;
}


// @@ dev_b0 0dc2 callers: 

void FUN_CODE_0dc2(void)

{
  FUN_CODE_0228(0xe991);
  return;
}


// @@ dev_b0 0dc8 callers: 

void FUN_CODE_0dc8(void)

{
  FUN_CODE_0228(0xfbe0);
  return;
}


// @@ dev_b0 0dce callers: 

void FUN_CODE_0dce(void)

{
  FUN_CODE_0204(0xfd02);
  return;
}


// @@ dev_b0 0dd4 callers: 

void FUN_CODE_0dd4(void)

{
  FUN_CODE_024c(0xe3b0);
  return;
}


// @@ dev_b0 0dda callers: 

void FUN_CODE_0dda(void)

{
  FUN_CODE_024c(0xfafb);
  return;
}


// @@ dev_b0 0de0 callers: 

void FUN_CODE_0de0(void)

{
  FUN_CODE_024c(0xed1b);
  return;
}


// @@ dev_b0 0de6 callers: 

void FUN_CODE_0de6(void)

{
  FUN_CODE_0228(0xe70f);
  return;
}


// @@ dev_b0 0dec callers: 

void FUN_CODE_0dec(void)

{
  FUN_CODE_024c(0xfefa);
  return;
}


// @@ dev_b0 0df2 callers: 

void FUN_CODE_0df2(void)

{
  FUN_CODE_0228(0xd64e);
  return;
}


// @@ dev_b0 0df8 callers: 

void FUN_CODE_0df8(void)

{
  FUN_CODE_0228(0xc1ab);
  return;
}


// @@ dev_b0 0dfe callers: 

void FUN_CODE_0dfe(void)

{
  FUN_CODE_024c(0xfefb);
  return;
}


// @@ dev_b0 0e04 callers: 

void FUN_CODE_0e04(void)

{
  FUN_CODE_0204(0xf5ce);
  return;
}


// @@ dev_b0 0e0a callers: 

void FUN_CODE_0e0a(void)

{
  FUN_CODE_0228(0xfe4d);
  return;
}


// @@ dev_b0 0e10 callers: 

void FUN_CODE_0e10(void)

{
  FUN_CODE_024c(0xfeec);
  return;
}


// @@ dev_b0 0e16 callers: 

void FUN_CODE_0e16(void)

{
  FUN_CODE_0228(0xe172);
  return;
}


// @@ dev_b0 0e1c callers: 

void FUN_CODE_0e1c(void)

{
  FUN_CODE_01ce(FUN_CODE_68b7);
  return;
}


// @@ dev_b0 0e22 callers: 

void FUN_CODE_0e22(void)

{
  FUN_CODE_024c(0xdea1);
  return;
}


// @@ dev_b0 0e28 callers: 

void FUN_CODE_0e28(void)

{
  FUN_CODE_0228(0xef6a);
  return;
}


// @@ dev_b0 0e2e callers: 

void FUN_CODE_0e2e(void)

{
  FUN_CODE_024c(0xfe1b);
  return;
}


// @@ dev_b0 0e34 callers: 

void FUN_CODE_0e34(void)

{
  FUN_CODE_024c(0xfdca);
  return;
}


// @@ dev_b0 0e3a callers: 

void FUN_CODE_0e3a(void)

{
  FUN_CODE_024c(0x8ae9);
  return;
}


// @@ dev_b0 0e40 callers: 

void FUN_CODE_0e40(void)

{
  FUN_CODE_024c(0xb51a);
  return;
}


// @@ dev_b0 0e46 callers: 

void FUN_CODE_0e46(void)

{
  FUN_CODE_024c(0xfedd);
  return;
}


// @@ dev_b0 0e4c callers: 

void FUN_CODE_0e4c(void)

{
  FUN_CODE_0204(0xfe15);
  return;
}


// @@ dev_b0 0e52 callers: 

void FUN_CODE_0e52(void)

{
  FUN_CODE_024c(0xf795);
  return;
}


// @@ dev_b0 0e58 callers: 

void FUN_CODE_0e58(void)

{
  FUN_CODE_01e0(FUN_CODE_fe43);
  return;
}


// @@ dev_b0 0e5e callers: 

void FUN_CODE_0e5e(void)

{
  FUN_CODE_0204(0xf8fd);
  return;
}


// @@ dev_b0 0e64 callers: 

void FUN_CODE_0e64(void)

{
  FUN_CODE_0216(0xf6fb);
  return;
}


// @@ dev_b0 0e6a callers: 

void FUN_CODE_0e6a(void)

{
  FUN_CODE_024c(0xf592);
  return;
}


// @@ dev_b0 0e70 callers: 

void FUN_CODE_0e70(void)

{
  FUN_CODE_024c(0xe354);
  return;
}


// @@ dev_b0 0e76 callers: 

void FUN_CODE_0e76(void)

{
  FUN_CODE_024c(0xf35f);
  return;
}


// @@ dev_b0 0e7c callers: 

void FUN_CODE_0e7c(void)

{
  FUN_CODE_0216(0xfa49);
  return;
}


// @@ dev_b0 0e82 callers: 

void FUN_CODE_0e82(void)

{
  FUN_CODE_024c(0xfefe);
  return;
}


// @@ dev_b0 0e88 callers: 

void FUN_CODE_0e88(void)

{
  FUN_CODE_024c(0xfb3f);
  return;
}


// @@ dev_b0 0e8e callers: 

void FUN_CODE_0e8e(void)

{
  FUN_CODE_024c(0xfeb9);
  return;
}


// @@ dev_b0 0e94 callers: 

void FUN_CODE_0e94(void)

{
  FUN_CODE_024c(0xfbe5);
  return;
}


// @@ dev_b0 0e9a callers: 

void FUN_CODE_0e9a(void)

{
  FUN_CODE_024c(0xe8d2);
  return;
}


// @@ dev_b0 0ea0 callers: 

void FUN_CODE_0ea0(void)

{
  FUN_CODE_024c(0xebdc);
  return;
}


// @@ dev_b0 0ea6 callers: 

void FUN_CODE_0ea6(void)

{
  FUN_CODE_024c(0xf447);
  return;
}


// @@ dev_b0 0eac callers: 

void FUN_CODE_0eac(void)

{
  FUN_CODE_024c(0xc2ed);
  return;
}


// @@ dev_b0 0eb2 callers: 

void FUN_CODE_0eb2(void)

{
  FUN_CODE_024c(0xd8ae);
  return;
}


// @@ dev_b0 0eb8 callers: 

void FUN_CODE_0eb8(void)

{
  FUN_CODE_024c(0xc679);
  return;
}


// @@ dev_b0 0ebe callers: 

void FUN_CODE_0ebe(void)

{
  FUN_CODE_024c(0xfee0);
  return;
}


// @@ dev_b0 0ec4 callers: 

void FUN_CODE_0ec4(void)

{
  FUN_CODE_024c(0xf3bf);
  return;
}


// @@ dev_b0 0eca callers: 

void FUN_CODE_0eca(void)

{
  FUN_CODE_0228(0xfe3b);
  return;
}


// @@ dev_b0 0ed0 callers: 

void FUN_CODE_0ed0(void)

{
  FUN_CODE_0228(0xf33a);
  return;
}


// @@ dev_b0 0ed6 callers: 

void FUN_CODE_0ed6(void)

{
  FUN_CODE_0204(0xf3ab);
  return;
}


// @@ dev_b0 0edc callers: 

void FUN_CODE_0edc(void)

{
  FUN_CODE_024c(0x87f4);
  return;
}


// @@ dev_b0 0ee2 callers: 

void FUN_CODE_0ee2(void)

{
  FUN_CODE_024c(0xfeb3);
  return;
}


// @@ dev_b0 0ee8 callers: 

void FUN_CODE_0ee8(void)

{
  FUN_CODE_024c(0xfee6);
  return;
}


// @@ dev_b0 0eee callers: 

void FUN_CODE_0eee(void)

{
  FUN_CODE_024c(0xfa6f);
  return;
}


// @@ dev_b0 0ef4 callers: 

void FUN_CODE_0ef4(void)

{
  FUN_CODE_024c(0xfc7a);
  return;
}


// @@ dev_b0 0efa callers: 

void FUN_CODE_0efa(void)

{
  FUN_CODE_024c(0xf7fb);
  return;
}


// @@ dev_b0 0f00 callers: 

void FUN_CODE_0f00(void)

{
  FUN_CODE_0216(0xf740);
  return;
}


// @@ dev_b0 0f06 callers: 

void FUN_CODE_0f06(void)

{
  FUN_CODE_024c(0xfd83);
  return;
}


// @@ dev_b0 0f0c callers: 

void FUN_CODE_0f0c(void)

{
  FUN_CODE_024c(0xfd8f);
  return;
}


// @@ dev_b0 0f12 callers: 

void FUN_CODE_0f12(void)

{
  FUN_CODE_024c(0xfd9b);
  return;
}


// @@ dev_b0 0f18 callers: 

void FUN_CODE_0f18(void)

{
  FUN_CODE_024c(0xfda7);
  return;
}


// @@ dev_b0 0f1e callers: 

void FUN_CODE_0f1e(void)

{
  FUN_CODE_024c(0xfdb3);
  return;
}


// @@ dev_b0 0f24 callers: 

void FUN_CODE_0f24(void)

{
  FUN_CODE_0216(0xfd48);
  return;
}


// @@ dev_b0 0f2a callers: 

void FUN_CODE_0f2a(void)

{
  FUN_CODE_01e0(0xfdb9);
  return;
}


// @@ dev_b0 0f30 callers: 

void FUN_CODE_0f30(void)

{
  FUN_CODE_0228(0xc0d6);
  return;
}


// @@ dev_b0 0f36 callers: 

void FUN_CODE_0f36(void)

{
  FUN_CODE_01f2(0xfd1f);
  return;
}


// @@ dev_b0 0f3c callers: 

void FUN_CODE_0f3c(void)

{
  FUN_CODE_0204(0xd23f);
  return;
}


// @@ dev_b0 0f42 callers: 

void FUN_CODE_0f42(void)

{
  FUN_CODE_0204(0xc5a5);
  return;
}


// @@ dev_b0 0f48 callers: 

void FUN_CODE_0f48(void)

{
  FUN_CODE_01e0(0x62a6);
  return;
}


// @@ dev_b0 0f4e callers: 

void FUN_CODE_0f4e(void)

{
  FUN_CODE_0204(0xfe10);
  return;
}


// @@ dev_b0 0f54 callers: 

void FUN_CODE_0f54(void)

{
  FUN_CODE_0228(0xf6a9);
  return;
}


// @@ dev_b0 0f5a callers: 

void FUN_CODE_0f5a(void)

{
  FUN_CODE_025e(0x65a6);
  return;
}


// @@ dev_b0 0f60 callers: 

void FUN_CODE_0f60(void)

{
  FUN_CODE_01e0(0xf4ca);
  return;
}


// @@ dev_b0 0f66 callers: 

void FUN_CODE_0f66(void)

{
  FUN_CODE_01f2(0xfd5a);
  return;
}


// @@ dev_b0 0f6c callers: 

void FUN_CODE_0f6c(void)

{
  FUN_CODE_0228(0xfa20);
  return;
}


// @@ dev_b0 0f72 callers: 

void FUN_CODE_0f72(void)

{
  FUN_CODE_0204(0xe3cd);
  return;
}


// @@ dev_b0 0f78 callers: 

void FUN_CODE_0f78(void)

{
  FUN_CODE_01f2(0xfeef);
  return;
}


// @@ dev_b0 0f7e callers: 

void FUN_CODE_0f7e(void)

{
  FUN_CODE_01f2(0xfdfb);
  return;
}


// @@ dev_b0 0f84 callers: 

void FUN_CODE_0f84(void)

{
  FUN_CODE_0204(0xf7d8);
  return;
}


// @@ dev_b0 0f8a callers: 

void FUN_CODE_0f8a(void)

{
  FUN_CODE_0204(0xf704);
  return;
}


// @@ dev_b0 0f90 callers: 

void FUN_CODE_0f90(void)

{
  FUN_CODE_01f2(0xfef2);
  return;
}


// @@ dev_b0 0f96 callers: 

void FUN_CODE_0f96(void)

{
  FUN_CODE_0216(0x9076);
  return;
}


// @@ dev_b0 0f9c callers: 

void FUN_CODE_0f9c(void)

{
  FUN_CODE_0216(0xfbe3);
  return;
}


// @@ dev_b0 0fa2 callers: 

void FUN_CODE_0fa2(void)

{
  FUN_CODE_0204(0xf6e0);
  return;
}


// @@ dev_b0 0fa8 callers: 

void FUN_CODE_0fa8(void)

{
  FUN_CODE_01f2(0xfeaa);
  return;
}


// @@ dev_b0 0fae callers: 

void FUN_CODE_0fae(void)

{
  FUN_CODE_01f2(0xfd0f);
  return;
}


// @@ dev_b0 0fb4 callers: 

void FUN_CODE_0fb4(void)

{
  FUN_CODE_01f2(0xf764);
  return;
}


// @@ dev_b0 0fba callers: 

void FUN_CODE_0fba(void)

{
  FUN_CODE_025e(0x6583);
  return;
}


// @@ dev_b0 0fc0 callers: 

void FUN_CODE_0fc0(void)

{
  FUN_CODE_0228(0xfedf);
  return;
}


// @@ dev_b0 0fc6 callers: 

void FUN_CODE_0fc6(void)

{
  FUN_CODE_0204(0xf7e3);
  return;
}


// @@ dev_b0 0fcc callers: 

void FUN_CODE_0fcc(void)

{
  FUN_CODE_0204(0xdd7c);
  return;
}


// @@ dev_b0 0fd2 callers: 

void FUN_CODE_0fd2(void)

{
  FUN_CODE_0204(0xc4de);
  return;
}


// @@ dev_b0 0fd8 callers: 

void FUN_CODE_0fd8(void)

{
  FUN_CODE_01f2(0xf561);
  return;
}


// @@ dev_b0 0fde callers: 

void FUN_CODE_0fde(void)

{
  FUN_CODE_01f2(0xf43a);
  return;
}


// @@ dev_b0 0fe4 callers: 

void FUN_CODE_0fe4(void)

{
  FUN_CODE_0204(0xeec7);
  return;
}


// @@ dev_b0 0fea callers: 

void FUN_CODE_0fea(void)

{
  FUN_CODE_0204(0xe8a1);
  return;
}


// @@ dev_b0 0ff0 callers: 

void FUN_CODE_0ff0(void)

{
  FUN_CODE_0204(0x9e38);
  return;
}


// @@ dev_b0 0ff6 callers: 

void FUN_CODE_0ff6(void)

{
  FUN_CODE_0204(0xfed1);
  return;
}


// @@ dev_b0 0ffc callers: 

void FUN_CODE_0ffc(void)

{
  FUN_CODE_025e(0x4b1a);
  return;
}


// @@ dev_b0 1002 callers: 

void FUN_CODE_1002(void)

{
  FUN_CODE_0228(0xf2bf);
  return;
}


// @@ dev_b0 1008 callers: 

void FUN_CODE_1008(void)

{
  FUN_CODE_025e(0x6779);
  return;
}


// @@ dev_b0 100e callers: 

void FUN_CODE_100e(void)

{
  FUN_CODE_023a(0xfea8);
  return;
}


// @@ dev_b0 1014 callers: 

void FUN_CODE_1014(void)

{
  FUN_CODE_0204(0xeee5);
  return;
}


// @@ dev_b0 101a callers: 

void FUN_CODE_101a(void)

{
  FUN_CODE_01e0(0xeb4a);
  return;
}


// @@ dev_b0 1020 callers: 

void FUN_CODE_1020(void)

{
  FUN_CODE_0228(0xfed0);
  return;
}


// @@ dev_b0 1026 callers: 

void FUN_CODE_1026(void)

{
  FUN_CODE_0228(0xfecd);
  return;
}


// @@ dev_b0 102c callers: 

void FUN_CODE_102c(void)

{
  FUN_CODE_025e(0x60b1);
  return;
}


// @@ dev_b0 1032 callers: 

void FUN_CODE_1032(void)

{
  FUN_CODE_01e0(0xf836);
  return;
}


// @@ dev_b0 1038 callers: 

void FUN_CODE_1038(void)

{
  FUN_CODE_0228(0xfe56);
  return;
}


// @@ dev_b0 103e callers: 

void FUN_CODE_103e(void)

{
  FUN_CODE_0228(0xfd52);
  return;
}


// @@ dev_b0 1044 callers: 

void FUN_CODE_1044(void)

{
  FUN_CODE_0228(0xbe46);
  return;
}


// @@ dev_b0 104a callers: 

void FUN_CODE_104a(void)

{
  FUN_CODE_0228(0xf92c);
  return;
}


// @@ dev_b0 1050 callers: 

void FUN_CODE_1050(void)

{
  FUN_CODE_0228(0xec30);
  return;
}


// @@ dev_b0 1056 callers: 

void FUN_CODE_1056(void)

{
  FUN_CODE_0204(0xf481);
  return;
}


// @@ dev_b0 105c callers: 

void FUN_CODE_105c(void)

{
  FUN_CODE_0228(0xed3d);
  return;
}


// @@ dev_b0 1062 callers: 

void FUN_CODE_1062(void)

{
  FUN_CODE_0228(0xf855);
  return;
}


// @@ dev_b0 1068 callers: 

void FUN_CODE_1068(void)

{
  FUN_CODE_0228(0xfb2b);
  return;
}


// @@ dev_b0 106e callers: 

void FUN_CODE_106e(void)

{
  FUN_CODE_0228(0xfbcd);
  return;
}


// @@ dev_b0 1074 callers: 

void FUN_CODE_1074(void)

{
  FUN_CODE_0228(0xfa7c);
  return;
}


// @@ dev_b0 107a callers: 

void FUN_CODE_107a(void)

{
  FUN_CODE_025e(0x54f3);
  return;
}


// @@ dev_b0 1080 callers: 

void FUN_CODE_1080(void)

{
  FUN_CODE_0228(0xd94a);
  return;
}


// @@ dev_b0 1086 callers: 

void FUN_CODE_1086(void)

{
  FUN_CODE_025e(0x45c5);
  return;
}


// @@ dev_b0 108c callers: 

void FUN_CODE_108c(void)

{
  FUN_CODE_01f2(0xfc74);
  return;
}


// @@ dev_b0 1092 callers: 

void FUN_CODE_1092(void)

{
  FUN_CODE_025e(0x51a3);
  return;
}


// @@ dev_b0 1098 callers: 

void FUN_CODE_1098(void)

{
  FUN_CODE_01f2(0xfc61);
  return;
}


// @@ dev_b0 109e callers: 

void FUN_CODE_109e(void)

{
  FUN_CODE_0228(0xfee2);
  return;
}


// @@ dev_b0 10a4 callers: 

void FUN_CODE_10a4(void)

{
  FUN_CODE_0228(0xda1a);
  return;
}


// @@ dev_b0 10aa callers: 

void FUN_CODE_10aa(void)

{
  FUN_CODE_025e(0x655f);
  return;
}


// @@ dev_b0 10b0 callers: 

void FUN_CODE_10b0(void)

{
  FUN_CODE_025e(0x6331);
  return;
}


// @@ dev_b0 10b6 callers: 

void FUN_CODE_10b6(void)

{
  FUN_CODE_025e(0x65c9);
  return;
}


// @@ dev_b0 10bc callers: 

void FUN_CODE_10bc(void)

{
  FUN_CODE_025e(0x653b);
  return;
}


// @@ dev_b0 10c2 callers: 

void FUN_CODE_10c2(void)

{
  FUN_CODE_025e(0x668d);
  return;
}


// @@ dev_b0 10c8 callers: 

void FUN_CODE_10c8(void)

{
  FUN_CODE_023a(0xfdd5);
  return;
}


// @@ dev_b0 10ce callers: 

void FUN_CODE_10ce(void)

{
  FUN_CODE_0228(0xdd94);
  return;
}


// @@ dev_b0 10d4 callers: 

void FUN_CODE_10d4(void)

{
  FUN_CODE_01f2(0xfedd);
  return;
}


// @@ dev_b0 10da callers: 

void FUN_CODE_10da(void)

{
  FUN_CODE_0228(0xfedc);
  return;
}


// @@ dev_b0 10e0 callers: 

void FUN_CODE_10e0(void)

{
  FUN_CODE_0216(0xb3c6);
  return;
}


// @@ dev_b0 10e6 callers: 

void FUN_CODE_10e6(void)

{
  FUN_CODE_0216(0xc1ed);
  return;
}


// @@ dev_b0 10ec callers: 

void FUN_CODE_10ec(void)

{
  FUN_CODE_0216(0xf5d8);
  return;
}


// @@ dev_b0 10f2 callers: 

void FUN_CODE_10f2(void)

{
  FUN_CODE_0216(0x789f);
  return;
}


// @@ dev_b0 10f8 callers: 

void FUN_CODE_10f8(void)

{
  FUN_CODE_024c(0xddc7);
  return;
}


// @@ dev_b0 10fe callers: 

void FUN_CODE_10fe(void)

{
  FUN_CODE_024c(0xc4b7);
  return;
}


// @@ dev_b0 1104 callers: 

void FUN_CODE_1104(void)

{
  FUN_CODE_024c(0xfc0c);
  return;
}


// @@ dev_b0 110a callers: 

void FUN_CODE_110a(void)

{
  FUN_CODE_024c(0xfcec);
  return;
}


// @@ dev_b0 1110 callers: 

void FUN_CODE_1110(void)

{
  FUN_CODE_024c(0xf19b);
  return;
}


// @@ dev_b0 1116 callers: 

void FUN_CODE_1116(void)

{
  FUN_CODE_024c(0xfc45);
  return;
}


// @@ dev_b0 111c callers: 

void FUN_CODE_111c(void)

{
  FUN_CODE_01e0(0xfbf1);
  return;
}


// @@ dev_b0 1122 callers: 

void FUN_CODE_1122(void)

{
  FUN_CODE_024c(0xf69b);
  return;
}


// @@ dev_b0 1128 callers: 

void FUN_CODE_1128(void)

{
  FUN_CODE_024c(0xefae);
  return;
}


// @@ dev_b0 112e callers: 

void FUN_CODE_112e(void)

{
  FUN_CODE_024c(0xec1e);
  return;
}


// @@ dev_b0 1134 callers: 

void FUN_CODE_1134(void)

{
  FUN_CODE_024c(0xfccd);
  return;
}


// @@ dev_b0 113a callers: 

void FUN_CODE_113a(void)

{
  FUN_CODE_01e0(0xfef7);
  return;
}


// @@ dev_b0 1140 callers: 

void FUN_CODE_1140(void)

{
  FUN_CODE_024c(0xefe7);
  return;
}


// @@ dev_b0 1146 callers: 

void FUN_CODE_1146(void)

{
  FUN_CODE_024c(0xedd3);
  return;
}


// @@ dev_b0 114c callers: 

void FUN_CODE_114c(void)

{
  FUN_CODE_0204(0x5bcd);
  return;
}


// @@ dev_b0 1152 callers: 

void FUN_CODE_1152(void)

{
  FUN_CODE_0228(0xd4ed);
  return;
}


// @@ dev_b0 1158 callers: 

void FUN_CODE_1158(void)

{
  FUN_CODE_0204(0xfcf0);
  return;
}


// @@ dev_b0 115e callers: 

void FUN_CODE_115e(void)

{
  FUN_CODE_024c(0xdf78);
  return;
}


// @@ dev_b0 1164 callers: 

void FUN_CODE_1164(void)

{
  FUN_CODE_0204(0xe07f);
  return;
}


// @@ dev_b0 116a callers: 

void FUN_CODE_116a(void)

{
  FUN_CODE_024c(0xe6bd);
  return;
}


// @@ dev_b0 1170 callers: 

void FUN_CODE_1170(void)

{
  FUN_CODE_024c(0xfcbd);
  return;
}


// @@ dev_b0 1176 callers: 

void FUN_CODE_1176(void)

{
  FUN_CODE_024c(0xfc8b);
  return;
}


// @@ dev_b0 117c callers: 

void FUN_CODE_117c(void)

{
  FUN_CODE_025e(0x5972);
  return;
}


// @@ dev_b0 1182 callers: 

void FUN_CODE_1182(void)

{
  FUN_CODE_01f2(0xd431);
  return;
}


// @@ dev_b0 1188 callers: 

void FUN_CODE_1188(void)

{
  FUN_CODE_025e(0x5d2a);
  return;
}


// @@ dev_b0 118e callers: 

void FUN_CODE_118e(void)

{
  FUN_CODE_025e(0x47f8);
  return;
}


// @@ dev_b0 1194 callers: 

void FUN_CODE_1194(void)

{
  FUN_CODE_01f2(0xb1f1);
  return;
}


// @@ dev_b0 119a callers: 

void FUN_CODE_119a(void)

{
  FUN_CODE_025e(0x50bf);
  return;
}


// @@ dev_b0 11a0 callers: 

void FUN_CODE_11a0(void)

{
  FUN_CODE_01f2(0x879c);
  return;
}


// @@ dev_b0 11a6 callers: 

void FUN_CODE_11a6(void)

{
  FUN_CODE_025e(0x4a15);
  return;
}


// @@ dev_b0 11ac callers: 

void FUN_CODE_11ac(void)

{
  FUN_CODE_025e(0x67c8);
  return;
}


// @@ dev_b0 11b2 callers: 

void FUN_CODE_11b2(void)

{
  FUN_CODE_0204(0xc348);
  return;
}


// @@ dev_b0 11b8 callers: 

void FUN_CODE_11b8(void)

{
  FUN_CODE_01f2(0xfbae);
  return;
}


// @@ dev_b0 11be callers: 

void FUN_CODE_11be(void)

{
  FUN_CODE_0204(0xf925);
  return;
}


// @@ dev_b0 11c4 callers: 

void FUN_CODE_11c4(void)

{
  FUN_CODE_01f2(0xfe89);
  return;
}


// @@ dev_b0 11ca callers: 

void FUN_CODE_11ca(void)

{
  FUN_CODE_025e(0x6999);
  return;
}


// @@ dev_b0 11d0 callers: 

void FUN_CODE_11d0(void)

{
  FUN_CODE_0228(0xe1c6);
  return;
}


// @@ dev_b0 11d6 callers: 

void FUN_CODE_11d6(void)

{
  FUN_CODE_01f2(0xf70e);
  return;
}


// @@ dev_b0 11dc callers: 

void FUN_CODE_11dc(void)

{
  FUN_CODE_01f2(0xfc15);
  return;
}


// @@ dev_b0 11e2 callers: 

void FUN_CODE_11e2(void)

{
  FUN_CODE_025e(0x6175);
  return;
}


// @@ dev_b0 11e8 callers: 

void FUN_CODE_11e8(void)

{
  FUN_CODE_025e(0x6a79);
  return;
}


// @@ dev_b0 11ee callers: 

void FUN_CODE_11ee(void)

{
  FUN_CODE_023a(0xfd6b);
  return;
}


// @@ dev_b0 11f4 callers: 

void FUN_CODE_11f4(void)

{
  FUN_CODE_0228(0xecd2);
  return;
}


// @@ dev_b0 11fa callers: 

void FUN_CODE_11fa(void)

{
  FUN_CODE_024c(0xf96c);
  return;
}


// @@ dev_b0 1200 callers: 

void FUN_CODE_1200(void)

{
  FUN_CODE_01f2(0xfeda);
  return;
}


// @@ dev_b0 1206 callers: 

void FUN_CODE_1206(void)

{
  FUN_CODE_01f2(0xfc4e);
  return;
}


// @@ dev_b0 120c callers: 

void FUN_CODE_120c(void)

{
  FUN_CODE_01f2(0xfeb0);
  return;
}


// @@ dev_b0 1212 callers: 

void FUN_CODE_1212(void)

{
  FUN_CODE_01f2(0xfeba);
  return;
}


// @@ dev_b0 1218 callers: 

void FUN_CODE_1218(void)

{
  FUN_CODE_025e(0x534e);
  return;
}


// @@ dev_b0 121e callers: 

void FUN_CODE_121e(void)

{
  FUN_CODE_0204(0xc665);
  return;
}


// @@ dev_b0 1224 callers: 

void FUN_CODE_1224(void)

{
  FUN_CODE_023a(0xfe82);
  return;
}


// @@ dev_b0 122a callers: 

void FUN_CODE_122a(void)

{
  FUN_CODE_025e(0x67ae);
  return;
}


// @@ dev_b0 1230 callers: 

void FUN_CODE_1230(void)

{
  FUN_CODE_025e(0x666e);
  return;
}


// @@ dev_b0 1236 callers: 6bef 

void FUN_CODE_1236(void)

{
  FUN_CODE_025e(0x4df9);
  return;
}


// @@ dev_b0 123c callers: 

void FUN_CODE_123c(void)

{
  FUN_CODE_024c(0xf988);
  return;
}


// @@ dev_b0 1242 callers: 

void FUN_CODE_1242(void)

{
  FUN_CODE_01ce(FUN_CODE_6aea);
  return;
}


// @@ dev_b0 1248 callers: 

void FUN_CODE_1248(void)

{
  FUN_CODE_01f2(0xfbed);
  return;
}


// @@ dev_b0 124e callers: 

void FUN_CODE_124e(void)

{
  FUN_CODE_025e(0x490a);
  return;
}


// @@ dev_b0 1254 callers: 

void FUN_CODE_1254(void)

{
  FUN_CODE_025e(0x5dee);
  return;
}


// @@ dev_b0 125a callers: 

void FUN_CODE_125a(void)

{
  FUN_CODE_025e(0x6a2d);
  return;
}


// @@ dev_b0 1260 callers: 

void FUN_CODE_1260(void)

{
  FUN_CODE_025e(0x6a47);
  return;
}


// @@ dev_b0 1266 callers: 

void FUN_CODE_1266(void)

{
  FUN_CODE_025e(0x6946);
  return;
}


// @@ dev_b0 126c callers: 

void FUN_CODE_126c(void)

{
  FUN_CODE_025e(0x66ac);
  return;
}


// @@ dev_b0 1272 callers: 

void FUN_CODE_1272(void)

{
  FUN_CODE_024c(0xfa0d);
  return;
}


// @@ dev_b0 1278 callers: 

void FUN_CODE_1278(void)

{
  FUN_CODE_023a(0xfaea);
  return;
}


// @@ dev_b0 127e callers: 

void FUN_CODE_127e(void)

{
  FUN_CODE_01ce(FUN_CODE_6bef);
  return;
}


// @@ dev_b0 1284 callers: 

void FUN_CODE_1284(void)

{
  FUN_CODE_01e0(0xfef1);
  return;
}


// @@ dev_b0 128a callers: 

void FUN_CODE_128a(void)

{
  FUN_CODE_025e(0x5ea3);
  return;
}


// @@ dev_b0 1290 callers: 

void FUN_CODE_1290(void)

{
  FUN_CODE_025e(0x689f);
  return;
}


// @@ dev_b0 1296 callers: 

void FUN_CODE_1296(void)

{
  FUN_CODE_01ce(FUN_CODE_fe99);
  return;
}


// @@ dev_b0 129c callers: 

void FUN_CODE_129c(void)

{
  FUN_CODE_01ce(FUN_CODE_fe98);
  return;
}


// @@ dev_b0 12a2 callers: 

void FUN_CODE_12a2(void)

{
  FUN_CODE_025e(0x67fa);
  return;
}


// @@ dev_b0 12a8 callers: 

void FUN_CODE_12a8(void)

{
  FUN_CODE_025e(0x66e9);
  return;
}


// @@ dev_b0 12ae callers: 

void FUN_CODE_12ae(void)

{
  FUN_CODE_025e(0x67e1);
  return;
}


// @@ dev_b0 12b4 callers: 

void FUN_CODE_12b4(void)

{
  FUN_CODE_024c(0xfc9c);
  return;
}


// @@ dev_b0 12ba callers: 

void FUN_CODE_12ba(void)

{
  FUN_CODE_024c(0xc8e8);
  return;
}


// @@ dev_b0 12c0 callers: 

void FUN_CODE_12c0(void)

{
  FUN_CODE_025e(0x6963);
  return;
}


// @@ dev_b0 12c6 callers: 

void FUN_CODE_12c6(void)

{
  FUN_CODE_01f2(0xf4f0);
  return;
}


// @@ dev_b0 12cc callers: 

void FUN_CODE_12cc(void)

{
  FUN_CODE_0228(0xd79f);
  return;
}


// @@ dev_b0 12d2 callers: 

void FUN_CODE_12d2(void)

{
  FUN_CODE_025e(0x6707);
  return;
}


// @@ dev_b0 12d8 callers: 

void FUN_CODE_12d8(void)

{
  FUN_CODE_025e(0x63e9);
  return;
}


// @@ dev_b0 12de callers: C:233a 

void FUN_CODE_12de(void)

{
  FUN_CODE_01ce(FUN_CODE_6f90);
  return;
}


// @@ dev_b0 13b4 callers: C:24fa 

char FUN_CODE_13b4(undefined1 param_1,char param_2,char param_3,char param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  
  if (param_5 != '\0') {
    param_4 = param_4 + '\x01';
  }
  if (((param_5 == '\0' && param_4 == '\0') || (3 < param_3 + 2U)) ||
     (bVar1 = param_2 + 2, 3 < bVar1)) {
    return param_3;
  }
  bVar1 = (bVar1 * '\x02' | bVar1 >> 7) << 1 | (bVar1 & 0x7f) >> 6 | param_3 + 2U;
                    /* WARNING: Could not recover jumptable at 0x13d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  cVar2 = (*(code *)((ushort)(bVar1 << 1 | bVar1 >> 7) + 0x1334))(param_1);
  return cVar2;
}


// @@ dev_b0 13da callers: C:0171 

undefined1 FUN_CODE_13da(undefined1 *param_1,undefined1 param_2,char param_3)

{
  if (param_3 == '\x01') {
    return *(undefined1 *)CONCAT11(param_2,param_1);
  }
  if (param_3 == '\0') {
    return *param_1;
  }
  if (param_3 == -2) {
    return *(undefined1 *)ZEXT12(param_1);
  }
  return *(undefined1 *)CONCAT11(param_2,param_1);
}


// @@ dev_b0 13f3 callers: 6bef C:23d4 63d4 6b6e 

undefined1 FUN_CODE_13f3(undefined2 param_1,byte param_2,char param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)param_1;
  cVar1 = (char)((ushort)param_1 >> 8);
  if (param_4 == '\x01') {
    return *(undefined1 *)
            CONCAT11(cVar1 + (param_3 - ((CARRY1(bVar2,param_2) << 7) >> 7)),bVar2 + param_2);
  }
  if (param_4 == '\0') {
    return *(undefined1 *)(param_2 + bVar2);
  }
  if (param_4 == -2) {
    return *(undefined1 *)(ushort)(param_2 + bVar2);
  }
  return *(undefined1 *)
          CONCAT11(cVar1 + (param_3 - ((CARRY1(bVar2,param_2) << 7) >> 7)),bVar2 + param_2);
}


// @@ dev_b0 1420 callers: 6384 

void FUN_CODE_1420(undefined1 param_1,undefined1 *param_2,undefined1 param_3,char param_4)

{
  if (param_4 == '\x01') {
    *(undefined1 *)CONCAT11(param_3,param_2) = param_1;
    return;
  }
  if (param_4 == '\0') {
    *param_2 = param_1;
    return;
  }
  if (param_4 == -2) {
    *(undefined1 *)ZEXT12(param_2) = param_1;
  }
  return;
}


// @@ dev_b0 1432 callers: 63e3 

void FUN_CODE_1432(undefined1 param_1,undefined2 param_2,byte param_3,char param_4,char param_5)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if (param_5 == '\x01') {
    *(undefined1 *)
     CONCAT11((char)((ushort)param_2 >> 8) + (param_4 - ((CARRY1(bVar1,param_3) << 7) >> 7)),
              bVar1 + param_3) = param_1;
    return;
  }
  if (param_5 == '\0') {
    *(undefined1 *)(param_3 + bVar1) = param_1;
    return;
  }
  if (param_5 == -2) {
    *(undefined1 *)(ushort)(param_3 + bVar1) = param_1;
  }
  return;
}


// @@ dev_b0 1454 callers: 6761 

char FUN_CODE_1454(char param_1,byte param_2,char param_3,byte param_4)

{
  return param_3 * param_2 + param_4 * param_1 + (char)((ushort)param_4 * (ushort)param_2 >> 8);
}


// @@ dev_b0 14f1 callers: C:0073 6daa 

void FUN_CODE_14f1(char param_1,short param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  
  pbVar3 = (byte *)(param_2 + 1);
  bVar1 = *pbVar3;
  *pbVar3 = bVar1 + param_3;
  cVar2 = (char)((ushort)pbVar3 >> 8);
  if ((char)pbVar3 == '\0') {
    cVar2 = cVar2 + -1;
  }
  pcVar4 = (char *)CONCAT11(cVar2,(char)pbVar3 + -1);
  *pcVar4 = *pcVar4 + (param_1 - ((CARRY1(bVar1,param_3) << 7) >> 7));
  return;
}


// @@ dev_b0 1507 callers: C:0171 6384 

char FUN_CODE_1507(char param_1,short param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  
  pbVar3 = (byte *)(param_2 + 1);
  bVar1 = *pbVar3;
  *pbVar3 = param_3 + bVar1;
  cVar2 = (char)((ushort)pbVar3 >> 8);
  if ((char)pbVar3 == '\0') {
    cVar2 = cVar2 + -1;
  }
  pcVar4 = (char *)CONCAT11(cVar2,(char)pbVar3 + -1);
  cVar2 = *pcVar4;
  *pcVar4 = param_1 + (cVar2 - ((CARRY1(param_3,bVar1) << 7) >> 7));
  return cVar2;
}


// @@ dev_b0 15cc callers: 63a8 

char FUN_CODE_15cc(char param_1,byte param_2,byte param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  bVar3 = (byte)((ushort)param_3 * (ushort)param_7);
  bVar4 = (byte)((ushort)param_6 * (ushort)param_4);
  bVar5 = bVar4 + bVar3;
  bVar6 = (byte)((ushort)param_2 * (ushort)param_8);
  bVar7 = bVar6 + bVar5;
  bVar8 = (byte)((ushort)param_4 * (ushort)param_7);
  bVar2 = (byte)((ushort)param_4 * (ushort)param_8 >> 8);
  bVar1 = (char)((ushort)param_4 * (ushort)param_7 >> 8) - ((CARRY1(bVar2,bVar8) << 7) >> 7);
  return ((param_6 * param_3 + param_2 * param_7 + param_5 * param_4 + param_1 * param_8 +
           ((char)((ushort)param_3 * (ushort)param_7 >> 8) - ((CARRY1(bVar4,bVar3) << 7) >> 7)) +
           (char)((ushort)param_6 * (ushort)param_4 >> 8) +
          ((char)((ushort)param_2 * (ushort)param_8 >> 8) - ((CARRY1(bVar6,bVar5) << 7) >> 7))) -
         ((CARRY1(bVar7,bVar1) << 7) >> 7)) -
         ((CARRY1(bVar7 + bVar1,
                  (char)((ushort)param_3 * (ushort)param_8 >> 8) -
                  ((CARRY1((byte)((ushort)param_3 * (ushort)param_8),bVar2 + bVar8) << 7) >> 7)) <<
          7) >> 7);
}


// @@ dev_b0 1657 callers: 6340 6761 

byte FUN_CODE_1657(char param_1,char param_2,char param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  
  if (param_1 != '\0') {
    cVar4 = '\b';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar10 = param_7 << 1 | bVar1;
      bVar8 = param_6 << 1 | param_7 >> 7;
      bVar9 = param_5 << 1 | param_6 >> 7;
      bVar6 = bVar7 << 1 | param_5 >> 7;
      bVar5 = param_1 - (((bVar9 < (byte)(param_2 -
                                         (((bVar8 < (byte)(param_3 -
                                                          (((bVar10 < param_4 - ((char)bVar7 >> 7))
                                                           << 7) >> 7))) << 7) >> 7))) << 7) >> 7);
      bVar7 = bVar6;
      if (bVar6 >= bVar5) {
        bVar7 = param_4 - (((bVar6 < bVar5) << 7) >> 7);
        bVar1 = bVar10 < bVar7;
        bVar10 = bVar10 - bVar7;
        bVar7 = param_3 - ((bVar1 << 7) >> 7);
        bVar1 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_2 - ((bVar1 << 7) >> 7));
        param_8 = param_8 + 1;
        bVar7 = bVar6 - bVar5;
      }
      cVar4 = cVar4 + -1;
      param_5 = bVar9;
      param_6 = bVar8;
      param_7 = bVar10;
    } while (cVar4 != '\0');
    return bVar9;
  }
  if (param_2 != '\0') {
    cVar4 = '\x10';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar10 = param_6 << 1 | param_7 >> 7;
      bVar8 = param_5 << 1 | param_6 >> 7;
      bVar9 = bVar7 << 1 | param_5 >> 7;
      bVar5 = bVar7 & 0x80;
      cVar3 = C;
      if (cVar3 == '\0') {
        bVar2 = bVar9 < (byte)(param_2 -
                              (((bVar8 < (byte)(param_3 -
                                               (((bVar10 < param_4 - ((char)bVar7 >> 7)) << 7) >> 7)
                                               )) << 7) >> 7));
        bVar5 = bVar2 << 7;
        if (!bVar2) goto LAB_CODE_16d2;
      }
      else {
        C = 0;
LAB_CODE_16d2:
        bVar7 = param_4 - ((char)bVar5 >> 7);
        bVar2 = bVar10 < bVar7;
        bVar10 = bVar10 - bVar7;
        bVar7 = param_3 - ((bVar2 << 7) >> 7);
        bVar2 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_2 - ((bVar2 << 7) >> 7));
        param_8 = param_8 + 1;
      }
      cVar4 = cVar4 + -1;
      bVar7 = bVar9;
      param_5 = bVar8;
      param_6 = bVar10;
      param_7 = param_7 << 1 | bVar1;
      if (cVar4 == '\0') {
        return bVar9;
      }
    } while( true );
  }
  if (param_3 != '\0') {
    cVar4 = '\x18';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar8 = param_5 << 1 | param_6 >> 7;
      bVar9 = bVar7 << 1 | param_5 >> 7;
      bVar5 = bVar7 & 0x80;
      cVar3 = C;
      if (cVar3 == '\0') {
        bVar2 = bVar9 < (byte)(param_3 - (((bVar8 < param_4 - ((char)bVar7 >> 7)) << 7) >> 7));
        bVar5 = bVar2 << 7;
        if (!bVar2) goto LAB_CODE_16a6;
      }
      else {
        C = 0;
LAB_CODE_16a6:
        bVar7 = param_4 - ((char)bVar5 >> 7);
        bVar2 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_3 - ((bVar2 << 7) >> 7));
        param_8 = param_8 + 1;
      }
      cVar4 = cVar4 + -1;
      bVar7 = bVar9;
      param_5 = bVar8;
      param_6 = param_6 << 1 | param_7 >> 7;
      param_7 = param_7 << 1 | bVar1;
      if (cVar4 == '\0') {
        return bVar8;
      }
    } while( true );
  }
  bVar5 = 0;
  bVar7 = param_5;
  if (param_4 != 0) {
    bVar7 = param_5 / param_4;
    bVar5 = param_5 % param_4;
  }
  cVar4 = '\x18';
  do {
    bVar1 = CARRY1(bVar7,bVar7);
    bVar7 = bVar7 * '\x02';
    bVar8 = bVar5 << 1 | param_6 >> 7;
    bVar9 = bVar5 & 0x80;
    cVar3 = C;
    if (cVar3 == '\0') {
      bVar2 = bVar8 < param_4 - ((char)bVar5 >> 7);
      bVar9 = bVar2 << 7;
      if (!bVar2) goto LAB_CODE_1683;
    }
    else {
      C = 0;
LAB_CODE_1683:
      bVar8 = bVar8 - (param_4 - ((char)bVar9 >> 7));
      bVar7 = bVar7 + 1;
    }
    cVar4 = cVar4 + -1;
    bVar5 = bVar8;
    param_6 = param_6 << 1 | param_7 >> 7;
    param_7 = param_7 << 1 | param_8 >> 7;
    param_8 = param_8 << 1 | bVar1;
    if (cVar4 == '\0') {
      return 0;
    }
  } while( true );
}


// @@ dev_b0 16f6 callers: 60e0 

byte FUN_CODE_16f6(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,char param_6,
                  char param_7,char param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = param_8 - (in_PSW >> 7);
  bVar2 = param_7 - (((param_4 < bVar1) << 7) >> 7);
  bVar3 = param_6 - (((param_3 < bVar2) << 7) >> 7);
  return (param_1 ^ 0x80) - ((param_5 ^ 0x80) - (((param_2 < bVar3) << 7) >> 7)) |
         param_4 - bVar1 | param_3 - bVar2 | param_2 - bVar3;
}


// @@ dev_b0 171d callers: 637c 

byte FUN_CODE_171d(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  byte bVar1;
  
  for (bVar1 = param_1; bVar1 != 0; bVar1 = bVar1 - 1) {
    param_1 = param_5 >> 1 | param_4 << 7;
    param_5 = param_1;
    param_4 = param_4 >> 1 | param_3 << 7;
    param_3 = param_3 >> 1 | param_2 << 7;
    param_2 = param_2 >> 1;
  }
  return param_1;
}


// @@ dev_b0 181d callers: C:0171 6daa 

void FUN_CODE_181d(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}


// @@ dev_b0 1898 callers: fe43 

char FUN_CODE_1898(byte param_1,undefined2 param_2,byte param_3)

{
  return (char)((ushort)param_1 * (ushort)param_3 >> 8) +
         ((char)((ushort)param_2 >> 8) -
         ((CARRY1((byte)((ushort)param_1 * (ushort)param_3),(byte)param_2) << 7) >> 7));
}


// @@ dev_b0 18a4 callers: C:1bd6 

void FUN_CODE_18a4(char param_1)

{
  char *pcVar1;
  undefined1 uStackX_0;
  undefined1 in_stack_000000ff;
  
  for (pcVar1 = (char *)CONCAT11(uStackX_0,in_stack_000000ff);
      (*pcVar1 != '\0' || (pcVar1[1] != '\0')); pcVar1 = pcVar1 + 3) {
    if (pcVar1[2] == param_1) goto LAB_CODE_18b4;
  }
  pcVar1 = pcVar1 + 2;
LAB_CODE_18b4:
                    /* WARNING: Could not recover jumptable at 0x18be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)pcVar1)();
  return;
}


// @@ dev_b0 1b0e callers: C:22dd C:24fa 

void FUN_CODE_1b0e(undefined1 *param_1,undefined1 param_2,char param_3,undefined1 param_4,
                  char param_5,char param_6)

{
  undefined1 *puVar1;
  
  if (param_6 != '\0' || param_5 != '\0') {
    if (param_6 != '\0') {
      param_5 = param_5 + '\x01';
    }
    if (param_3 != '\x01') {
      if (param_3 == '\0') {
        do {
          *param_1 = param_4;
          param_1 = param_1 + '\x01';
          param_6 = param_6 + -1;
        } while (param_6 != '\0');
      }
      else if (param_3 == -2) {
        do {
          *(undefined1 *)ZEXT12(param_1) = param_4;
          param_1 = param_1 + '\x01';
          param_6 = param_6 + -1;
        } while (param_6 != '\0');
        return;
      }
      return;
    }
    puVar1 = (undefined1 *)CONCAT11(param_2,param_1);
    do {
      do {
        *puVar1 = param_4;
        puVar1 = puVar1 + 1;
        param_6 = param_6 + -1;
      } while (param_6 != '\0');
      param_5 = param_5 + -1;
    } while (param_5 != '\0');
  }
  return;
}


// @@ dev_b0 1bd6 callers: 6f90 

void FUN_CODE_1bd6(byte param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte in_PSW;
  undefined1 *puVar4;
  byte *pbVar5;
  
  puVar4 = &DAT_EXTMEM_d884;
  DAT_EXTMEM_d884 = '\0';
  uVar1 = FUN_CODE_22d6();
  puVar4[1] = uVar1;
  if (DAT_EXTMEM_dbd3 == '\0') {
    do {
      if (_9_3 == '\x01') {
        DAT_EXTMEM_d885 = 0;
        pbVar5 = &DAT_EXTMEM_dbd4;
        cVar2 = FUN_CODE_18a4(DAT_EXTMEM_dbd4);
        bVar3 = cVar2 - (DAT_INTMEM_3a - ((char)in_PSW >> 7));
        in_PSW = (CARRY1(bVar3,DAT_INTMEM_41) & _8_5) << 7;
        *(byte *)(ushort)param_1 = bVar3 + DAT_INTMEM_41 | param_2 | 0x1c;
        *pbVar5 = *pbVar5 | 0x20;
        DAT_EXTMEM_fff4 = DAT_EXTMEM_dbd5;
        DAT_EXTMEM_d886 = DAT_EXTMEM_fff5;
        do {
          cVar2 = FUN_CODE_229b();
          if (cVar2 == '\0') break;
          FUN_CODE_22c2();
        } while ((char)in_PSW < '\0');
        _9_3 = '\0';
        DAT_EXTMEM_dbd2 = 0;
        FUN_CODE_2301();
        DAT_INTMEM_40 = DAT_INTMEM_3e;
        do {
          DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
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
        DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
        in_PSW = in_PSW & 0xdd;
      }
    } while (DAT_EXTMEM_d884 != '\0');
  }
  return;
}


// @@ dev_b0 1ef2 callers: C:00c7 

undefined1 FUN_CODE_1ef2(void)

{
  undefined1 in_stack_000000fe;
  
  PT1 = 1;
  return in_stack_000000fe;
}


// @@ dev_b0 1f00 callers: C:01ce 

undefined1 FUN_CODE_1f00(undefined1 param_1)

{
  DAT_INTMEM_4c = 0;
  uEXTMEMffff = 0;
  return param_1;
}


// @@ dev_b0 1f10 callers: C:01e0 

undefined1 FUN_CODE_1f10(undefined1 param_1)

{
  DAT_INTMEM_4c = 1;
  uEXTMEMffff = 1;
  return param_1;
}


// @@ dev_b0 1f20 callers: C:01f2 

undefined1 FUN_CODE_1f20(undefined1 param_1)

{
  DAT_INTMEM_4c = 2;
  uEXTMEMffff = 2;
  return param_1;
}


// @@ dev_b0 1f30 callers: C:0204 

undefined1 FUN_CODE_1f30(undefined1 param_1)

{
  DAT_INTMEM_4c = 3;
  uEXTMEMffff = 3;
  return param_1;
}


// @@ dev_b0 1f40 callers: C:0216 

undefined1 FUN_CODE_1f40(undefined1 param_1)

{
  DAT_INTMEM_4c = 4;
  uEXTMEMffff = 4;
  return param_1;
}


// @@ dev_b0 1f50 callers: C:0228 

undefined1 FUN_CODE_1f50(undefined1 param_1)

{
  DAT_INTMEM_4c = 5;
  uEXTMEMffff = 5;
  return param_1;
}


// @@ dev_b0 1f60 callers: C:023a 

undefined1 FUN_CODE_1f60(undefined1 param_1)

{
  DAT_INTMEM_4c = 6;
  uEXTMEMffff = 6;
  return param_1;
}


// @@ dev_b0 1f70 callers: C:024c 

undefined1 FUN_CODE_1f70(undefined1 param_1)

{
  DAT_INTMEM_4c = 7;
  uEXTMEMffff = 7;
  return param_1;
}


// @@ dev_b0 1f80 callers: C:025e 

undefined1 FUN_CODE_1f80(undefined1 param_1)

{
  DAT_INTMEM_4c = 8;
  uEXTMEMffff = 8;
  return param_1;
}


// @@ dev_b0 21d1 callers: C:2582 

byte FUN_CODE_21d1(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  bVar2 = DAT_EXTMEM_ff27;
  DAT_EXTMEM_ff29 = DAT_EXTMEM_ff29 & 0xcf;
  if (_9_3 == '\0') {
    if ((DAT_EXTMEM_ff27 >> 1 & 1) != 0) {
      DAT_EXTMEM_ff27 = 0xbd;
      DAT_EXTMEM_dbd2 = 0;
      DAT_EXTMEM_dbd4 = DAT_EXTMEM_ff24;
      FUN_CODE_2301();
    }
    if ((bVar2 >> 2 & 1) != 0) {
      while ((DAT_EXTMEM_ff29 & 2) == 0) {
        if (0x80U - (((DAT_EXTMEM_dbd2 + 1 < 0x20) << 7) >> 7) <= (0xfe < DAT_EXTMEM_dbd2 ^ 0x80U))
        {
          DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x40;
          DAT_EXTMEM_dbd2 = 0;
          break;
        }
        DAT_EXTMEM_dbd2 = DAT_EXTMEM_dbd2 + 1;
        puVar3 = &DAT_EXTMEM_dbd2;
        uVar1 = DAT_EXTMEM_ff25;
        FUN_CODE_2309();
        *puVar3 = uVar1;
      }
      DAT_EXTMEM_ff27 = 0xbb;
    }
    bVar2 = bVar2 & 0x10 ^ 0x10;
    if (bVar2 == 0) {
      DAT_EXTMEM_ff27 = 0xaf;
      bVar2 = DAT_EXTMEM_dbd2 - 1;
      if (DAT_EXTMEM_dbd2 != 0) {
        DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e | 1;
        bVar2 = FUN_CODE_22ce();
        _9_3 = '\x01';
      }
    }
  }
  else {
    if ((DAT_EXTMEM_ff27 & 2) == 2) {
      DAT_EXTMEM_ff27 = DAT_EXTMEM_ff27 & 0xfd;
    }
    bVar2 = DAT_EXTMEM_ff27 & 0x10 ^ 0x10;
    if (bVar2 == 0) {
      bVar2 = DAT_EXTMEM_ff27 & 0xef;
      DAT_EXTMEM_ff27 = bVar2;
    }
  }
  return bVar2;
}


// @@ dev_b0 229b callers: C:1bd6 

byte FUN_CODE_229b(void)

{
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x40;
  DAT_EXTMEM_ff26 = DAT_EXTMEM_d886;
  return DAT_EXTMEM_ff35 & 0x1f ^ 1;
}


// @@ dev_b0 22b3 callers: 

undefined1 FUN_CODE_22b3(void)

{
  return DAT_EXTMEM_dbd5;
}


// @@ dev_b0 22b8 callers: 

undefined1 FUN_CODE_22b8(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b0 22b9 callers: 

undefined1 FUN_CODE_22b9(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b0 22c2 callers: C:1bd6 

char FUN_CODE_22c2(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d885;
  DAT_EXTMEM_d885 = DAT_EXTMEM_d885 + '\x01';
  return cVar1 + -5;
}


// @@ dev_b0 22ce callers: C:21d1 

void FUN_CODE_22ce(void)

{
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x20;
  return;
}


// @@ dev_b0 22d6 callers: C:23d4 C:1bd6 

void FUN_CODE_22d6(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b0 22dd callers: 

void FUN_CODE_22dd(void)

{
  FUN_CODE_1b0e(1,0,0,0x20);
  return;
}


// @@ dev_b0 22e8 callers: 

char FUN_CODE_22e8(byte *param_1)

{
  return -0x28 - (((0x6f < *param_1) << 7) >> 7);
}


// @@ dev_b0 22ec callers: 

char FUN_CODE_22ec(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b0 22f4 callers: 

undefined1 FUN_CODE_22f4(undefined1 param_1)

{
  DAT_INTMEM_53 = param_1;
  return 0;
}


// @@ dev_b0 2301 callers: C:21d1 C:23d4 C:1bd6 

void FUN_CODE_2301(void)

{
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a & 0xdf;
  return;
}


// @@ dev_b0 2309 callers: C:21d1 

char FUN_CODE_2309(void)

{
  char in_PSW;
  
  return -0x25 - (in_PSW >> 7);
}


// @@ dev_b0 2311 callers: 

undefined1 FUN_CODE_2311(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_dbd6;
}


// @@ dev_b0 231b callers: 

void FUN_CODE_231b(void)

{
  DAT_EXTMEM_d88e = 0xbb;
  return;
}


// @@ dev_b0 2322 callers: 

undefined1 FUN_CODE_2322(void)

{
  return DAT_EXTMEM_d88a;
}


// @@ dev_b0 2329 callers: 

void FUN_CODE_2329(void)

{
  DAT_EXTMEM_d88e = 0xba;
  return;
}


// @@ dev_b0 2330 callers: 

undefined1 FUN_CODE_2330(undefined1 param_1)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(-0x25 - (in_PSW >> 7),param_1);
}


// @@ dev_b0 233a callers: 

void FUN_CODE_233a(void)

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


// @@ dev_b0 23d4 callers: C:24fa 

void FUN_CODE_23d4(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  
  DAT_EXTMEM_d8ae = param_4;
  DAT_EXTMEM_d8af = param_3;
  DAT_EXTMEM_d8b0 = param_2;
  DAT_EXTMEM_d8b1 = param_1;
  FUN_CODE_22d6(0);
  _0_7 = '\0';
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x60;
  do {
    cVar2 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae;
    if (DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2) break;
    if ((DAT_EXTMEM_ff29 & 4) == 0) {
      DAT_EXTMEM_ff26 =
           FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af);
      DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
      DAT_EXTMEM_d8b3 = '\0';
      DAT_EXTMEM_d8b4 = '2';
    }
    else {
      if (_0_7 != '\x01') {
        _0_7 = '\x01';
        DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
      }
      FUN_CODE_05ee(0,2);
      bVar1 = DAT_EXTMEM_d8b4 != '\0';
      DAT_EXTMEM_d8b4 = DAT_EXTMEM_d8b4 + -1;
      DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - ((bVar1 << 7) >> 7));
    }
    cVar3 = DAT_EXTMEM_d8b3;
    if (DAT_EXTMEM_d8b3 == '\0') {
      cVar3 = DAT_EXTMEM_d8b4;
    }
    cVar2 = '\0';
  } while (cVar3 != '\0');
  FUN_CODE_2301(cVar2);
  return;
}


// @@ dev_b0 245a callers: 

undefined1 FUN_CODE_245a(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_dcff = DAT_EXTMEM_fff4;
  FUN_CODE_0366();
  if (param_2 != '\x01') {
    FUN_CODE_036c();
    FUN_CODE_0372();
    if ((DAT_EXTMEM_dd0e >> 4 == 3) || (DAT_EXTMEM_dd0e >> 4 == 1)) {
      FUN_CODE_037e();
    }
    else {
      FUN_CODE_0378();
    }
    FUN_CODE_0384();
    FUN_CODE_038a();
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dcff;
  return param_1;
}


// @@ dev_b0 24af callers: 

undefined1 FUN_CODE_24af(undefined1 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  uVar9 = BANK0_R7;
  uVar8 = BANK0_R6;
  uVar7 = BANK0_R5;
  uVar6 = BANK0_R4;
  uVar5 = BANK0_R3;
  uVar4 = BANK0_R2;
  uVar3 = BANK0_R1;
  uVar2 = BANK0_R0;
  FUN_CODE_03a2();
  bVar1 = DAT_SFR_91;
  DAT_SFR_91 = bVar1 & 0xdf;
  DAT_EXTMEM_ffc2 = DAT_EXTMEM_ffc2 & 0x3f | 0x80;
  BANK0_R7 = uVar9;
  BANK0_R6 = uVar8;
  BANK0_R5 = uVar7;
  BANK0_R4 = uVar6;
  BANK0_R3 = uVar5;
  BANK0_R2 = uVar4;
  BANK0_R1 = uVar3;
  BANK0_R0 = uVar2;
  return param_1;
}


// @@ dev_b0 24fa callers: 

void FUN_CODE_24fa(char param_1)

{
  if (param_1 == '\t') {
    FUN_CODE_13b4(0x89,0xcc,0x1e,0xff,0xd8,1,0,0x20);
    DAT_EXTMEM_d889 = 0xca;
    DAT_EXTMEM_d88a = 9;
    DAT_EXTMEM_d88b = 0;
    DAT_EXTMEM_d88c = 0xff;
    DAT_EXTMEM_d88d = 0xff;
    FUN_CODE_1b0e(0x8e,0xd8,1,0xff,0,6);
    FUN_CODE_23d4(0x89,0xd8,1,0xd);
  }
  return;
}


// @@ dev_b0 2582 callers: 

undefined1 FUN_CODE_2582(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_dd00 = DAT_EXTMEM_fff4;
  FUN_CODE_0390();
  FUN_CODE_0396();
  if (param_2 == '\0') {
    FUN_CODE_21d1();
  }
  else {
    FUN_CODE_039c();
  }
  DAT_EXTMEM_fff4 = DAT_EXTMEM_dd00;
  return param_1;
}


// @@ dev_b0 25bd callers: 

undefined1 FUN_CODE_25bd(undefined1 param_1)

{
  DAT_EXTMEM_dd01 = DAT_EXTMEM_fff4;
  return param_1;
}


// @@ dev_b0 60e0 callers: 6761 

void FUN_CODE_60e0(char param_1,byte param_2,undefined1 param_3,byte param_4,byte param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  DAT_EXTMEM_d898 = param_5;
  DAT_EXTMEM_d899 = param_2;
  FUN_CODE_63ee(param_3,0xd89a);
  _0_7 = 0;
  cVar6 = FUN_CODE_63f7();
  if (cVar6 == '\0') {
    bVar7 = FUN_CODE_63cb();
    if (param_4 < (byte)-(((bVar7 < 0x10) << 7) >> 7)) {
      DAT_EXTMEM_d899 = 0;
      DAT_EXTMEM_d89a = 0x10;
    }
    else {
      param_1 = '\0';
      cVar6 = '\0';
      FUN_CODE_16f6(0,0xd6,0xd8,0,0);
      if (-1 < cVar6) {
        _0_7 = 1;
        goto LAB_CODE_6155;
      }
      DAT_EXTMEM_d899 = 0xd6;
      DAT_EXTMEM_d89a = 0xd8;
    }
  }
  else {
    bVar7 = FUN_CODE_63cb();
    if (param_4 < (byte)-(((bVar7 < 2) << 7) >> 7)) {
      DAT_EXTMEM_d899 = 0;
      DAT_EXTMEM_d89a = 2;
    }
    else {
      if ((param_4 < 0xdU - (((param_5 < 0x5a) << 7) >> 7)) << 7 < '\0') {
        _0_7 = 1;
        goto LAB_CODE_6155;
      }
      DAT_EXTMEM_d899 = 0xd;
      DAT_EXTMEM_d89a = 0x59;
    }
  }
  _0_7 = 0;
LAB_CODE_6155:
  bVar7 = (DAT_EXTMEM_d899 < 3U - (((DAT_EXTMEM_d89a < 0xe8) << 7) >> 7)) << 7;
  if ((char)bVar7 < '\0') {
    DAT_EXTMEM_ff47 = DAT_EXTMEM_ff47 | 1;
  }
  else {
    DAT_EXTMEM_ff47 = DAT_EXTMEM_ff47 & 0xfe;
  }
  cVar6 = FUN_CODE_63f7();
  if (cVar6 == '\0') {
    DAT_EXTMEM_d89b = 0;
    do {
      FUN_CODE_63cb();
      uVar5 = BANK0_R7;
      uVar4 = BANK0_R6;
      uVar3 = BANK0_R5;
      uVar2 = BANK0_R4;
      bVar8 = FUN_CODE_640e(0,0);
      while (param_1 = param_1 + -1, param_1 != '\0') {
        bVar7 = param_4 & 0x80;
        param_4 = param_4 << 1 | bVar8 >> 7;
        bVar8 = bVar8 << 1;
      }
      bVar9 = param_4 << 1 | bVar7 >> 7;
      bVar1 = bVar9 - ((char)param_4 >> 7);
      bVar7 = (bVar9 < bVar1) << 7;
      cVar6 = bVar9 - bVar1;
      BANK0_R3 = uVar5;
      BANK0_R2 = uVar4;
      BANK0_R1 = uVar3;
      BANK0_R0 = uVar2;
      FUN_CODE_63a8(cVar6,cVar6,bVar8);
      param_4 = 0xa5;
      FUN_CODE_6340(0x14,0xe8,0x58);
    } while ((-1 < (char)bVar7) && (cVar6 = FUN_CODE_6419(), cVar6 != '\0'));
  }
  else {
    DAT_EXTMEM_d89b = 0;
    do {
      FUN_CODE_63cb();
      uVar5 = BANK0_R7;
      uVar4 = BANK0_R6;
      uVar3 = BANK0_R5;
      uVar2 = BANK0_R4;
      bVar8 = FUN_CODE_640e(0,0);
      while (param_1 = param_1 + -1, param_1 != '\0') {
        bVar7 = param_4 & 0x80;
        param_4 = param_4 << 1 | bVar8 >> 7;
        bVar8 = bVar8 << 1;
      }
      bVar9 = param_4 << 1 | bVar7 >> 7;
      bVar1 = bVar9 - ((char)param_4 >> 7);
      bVar7 = (bVar9 < bVar1) << 7;
      cVar6 = bVar9 - bVar1;
      BANK0_R3 = uVar5;
      BANK0_R2 = uVar4;
      BANK0_R1 = uVar3;
      BANK0_R0 = uVar2;
      FUN_CODE_63a8(cVar6,cVar6,bVar8);
      param_4 = 0x7e;
      FUN_CODE_6340(3,0x56,0);
    } while ((-1 < (char)bVar7) && (cVar6 = FUN_CODE_6419(), cVar6 != '\0'));
  }
  if (DAT_EXTMEM_d898 == 1) {
    DAT_EXTMEM_ff3b = DAT_EXTMEM_d89b | DAT_EXTMEM_ff3b & 0xfc;
    DAT_EXTMEM_ff3d = DAT_EXTMEM_ff3d & 0xf0 | DAT_EXTMEM_d89c & 0xf;
    DAT_EXTMEM_ff3e = DAT_EXTMEM_d89d;
    DAT_EXTMEM_ff49 = DAT_EXTMEM_ff49 | 1;
  }
  return;
}


// @@ dev_b0 623e callers: 6d43 6daa 

char FUN_CODE_623e(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = '\0';
  bVar2 = 0;
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe0b = '\x01';
    DAT_EXTMEM_fe06 = '\x01';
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    cVar1 = '\x06';
  } while (DAT_INTMEM_40 != '\0');
  while( true ) {
    if (DAT_INTMEM_53 == '\0') {
      cVar4 = DAT_EXTMEM_fe0b;
    }
    DAT_INTMEM_40 = 0;
    if (cVar4 != '\0') break;
    cVar3 = ((cVar1 == '\0') << 7) >> 7;
    if ((bVar2 < (byte)-cVar3) << 7 < '\0') {
      return bVar2 + cVar3;
    }
    cVar3 = cVar1 + -1;
    if (cVar1 == '\0') {
      bVar2 = bVar2 - 1;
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
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      cVar1 = cVar3;
    } while (DAT_INTMEM_40 != '\0');
  }
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = DAT_INTMEM_53;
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe0b = DAT_INTMEM_53;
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  cVar4 = FUN_CODE_680f();
  return cVar4;
}


// @@ dev_b0 6340 callers: 60e0 

char FUN_CODE_6340(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  char cVar1;
  
  FUN_CODE_1657();
  cVar1 = param_4 + 1;
  param_3 = param_3 - (((0xfe < param_4) << 7) >> 7);
  FUN_CODE_1657(0,0,0,2,param_1,param_2);
  DAT_EXTMEM_d89c = param_3 + (-1 - (((cVar1 != '\0') << 7) >> 7));
  DAT_EXTMEM_d89d = cVar1 + -1;
  return DAT_EXTMEM_d89c + -0x10;
}


// @@ dev_b0 636d callers: 6d43 

undefined1 FUN_CODE_636d(void)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  FUN_CODE_171d(0xd899,8,0,0,DAT_EXTMEM_d898,0);
  FUN_CODE_680f();
  return uVar1;
}


// @@ dev_b0 637b callers: 6d43 

undefined1 FUN_CODE_637b(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_171d(param_1);
  FUN_CODE_680f();
  return param_2;
}


// @@ dev_b0 637c callers: 6d43 

undefined1 FUN_CODE_637c(undefined1 param_1)

{
  FUN_CODE_171d();
  FUN_CODE_680f();
  return param_1;
}


// @@ dev_b0 6384 callers: 6daa 

void FUN_CODE_6384(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_694b();
  uVar1 = 1;
  uVar2 = FUN_CODE_1507(0,0xd892,1,DAT_EXTMEM_d891);
  FUN_CODE_1420(param_1,uVar1,uVar2);
  return;
}


// @@ dev_b0 639b callers: 6d43 

undefined1 FUN_CODE_639b(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_EXTMEM_d899;
  FUN_CODE_680f(DAT_EXTMEM_d899);
  return uVar1;
}


// @@ dev_b0 63a8 callers: 60e0 

void FUN_CODE_63a8(void)

{
  FUN_CODE_15cc();
  FUN_CODE_15cc(0,0,1,0);
  return;
}


// @@ dev_b0 63bd callers: 68b7 

undefined1 FUN_CODE_63bd(void)

{
  return DAT_EXTMEM_d967;
}


// @@ dev_b0 63c2 callers: 6b6e 

undefined1 FUN_CODE_63c2(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b0 63cb callers: 60e0 

undefined1 FUN_CODE_63cb(void)

{
  return DAT_EXTMEM_d89a;
}


// @@ dev_b0 63d4 callers: 6b6e 68b7 

bool FUN_CODE_63d4(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(1);
  return 0xfc < (bVar1 & 0x7f);
}


// @@ dev_b0 63e3 callers: 68b7 

void FUN_CODE_63e3(char *param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  *param_1 = *param_1 + '\x01';
  FUN_CODE_1432(param_2,cVar1);
  return;
}


// @@ dev_b0 63ee callers: 60e0 6761 

void FUN_CODE_63ee(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}


// @@ dev_b0 63f7 callers: 60e0 

byte FUN_CODE_63f7(void)

{
  return DAT_EXTMEM_ff3a & DAT_EXTMEM_d898 ^ DAT_EXTMEM_d898;
}


// @@ dev_b0 6403 callers: 6761 

undefined1 FUN_CODE_6403(void)

{
  return 0;
}


// @@ dev_b0 640e callers: 60e0 

undefined1 FUN_CODE_640e(void)

{
  return 1;
}


// @@ dev_b0 6419 callers: 60e0 

byte FUN_CODE_6419(void)

{
  DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + 1;
  return DAT_EXTMEM_d89b ^ 4;
}


// @@ dev_b0 6423 callers: 66af 

void FUN_CODE_6423(byte param_1,char param_2)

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
      FUN_CODE_fe26();
      DAT_EXTMEM_1d17 = DAT_EXTMEM_1d17 & 0xf | 0x60;
      DAT_EXTMEM_1d19 = DAT_EXTMEM_1d19 & 0xf | 0x60;
      DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0xf3 | 0xc;
      FUN_CODE_fe35(0x1d38);
      FUN_CODE_fe35(0x1d00);
      FUN_CODE_fe3c(0x1d0e);
      sVar1 = 0x1d10;
      FUN_CODE_fe3c(0x1d10);
      FUN_CODE_fe3c(sVar1 + 1);
      return;
    }
    if (param_1 != 6) {
      if (param_1 == 7) {
        if (param_2 == '\x03') {
          DAT_EXTMEM_1a22 = 0;
          return;
        }
        FUN_CODE_fe22(0x80);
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
    FUN_CODE_fe22(0);
    DAT_EXTMEM_1d21 = DAT_EXTMEM_1d21 & 0x7f;
    DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0xf3;
    DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xe7;
  }
  return;
}


// @@ dev_b0 6502 callers: 

void FUN_CODE_6502(char param_1)

{
  undefined2 uVar1;
  byte *pbVar2;
  
  if (param_1 == '\x04') {
    if (_0_6 == '\0') {
      DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xef;
      DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf5;
      FUN_CODE_0b46(4);
      pbVar2 = &DAT_EXTMEM_1d17;
LAB_CODE_65d8:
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
      goto LAB_CODE_65d8;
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
  FUN_CODE_fe35(uVar1);
  return;
}


// @@ dev_b0 65dd callers: 6e58 

void FUN_CODE_65dd(void)

{
  byte bVar1;
  
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x47;
  DAT_EXTMEM_ffe9 = DAT_EXTMEM_ffe9 & 0xef;
  FUN_CODE_6fc7(0);
  bEXTMEMfffc = bEXTMEMfffc | 0x1f;
  uEXTMEMfffd = 0;
  uEXTMEMfffe = 0;
  FUN_CODE_076e(3,0x7f);
  FUN_CODE_fe62(1);
  FUN_CODE_0774();
  FUN_CODE_fda4(0);
  bVar1 = DAT_SFR_8e;
  DAT_SFR_8e = bVar1 & 0xc0;
  IE = 0;
  TR0 = 0;
  TF0 = 0;
  TR1 = 0;
  TF1 = 0;
  TR2 = 0;
  TF2 = 0;
  TCLK = 0;
  RCLK = 0;
  TMOD = 0x11;
  bVar1 = T2CON;
  T2CON = bVar1 & 0xfe;
  PT0 = 0;
  PT1 = 0;
  PT2 = 1;
  F8_1 = 1;
  EA = 1;
  FUN_CODE_077a(0);
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x80;
  FUN_CODE_0780();
  FUN_CODE_fe8e();
  DAT_EXTMEM_ff6c = DAT_EXTMEM_ff6c | 0x60;
  DAT_EXTMEM_ff53 = DAT_EXTMEM_ff53 | 0x3f;
  DAT_EXTMEM_ff47 = 1;
  FUN_CODE_0786();
  FUN_CODE_078c();
  DAT_EXTMEM_ff0f = 0;
  DAT_EXTMEM_ff10 = 0xff;
  DAT_EXTMEM_ff11 = 0;
  DAT_EXTMEM_ff12 = 0xff;
  DAT_EXTMEM_ff13 = 0;
  DAT_EXTMEM_ff14 = 0xff;
  DAT_EXTMEM_ff15 = 0;
  DAT_EXTMEM_ff16 = 0xff;
  DAT_EXTMEM_ff17 = 0;
  DAT_EXTMEM_ff08 = DAT_EXTMEM_ff08 & 0xf9 | 0xa0;
  FUN_CODE_0792();
  return;
}


// @@ dev_b0 66af callers: 

void FUN_CODE_66af(byte param_1,undefined1 param_2)

{
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_6423();
  if (DAT_EXTMEM_d882 < 0xb) {
                    /* WARNING: Could not recover jumptable at 0x66cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(DAT_EXTMEM_d882 * '\x03') + 0x66cd))();
    return;
  }
  return;
}


// @@ dev_b0 6761 callers: 

void FUN_CODE_6761(undefined1 param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 *puVar7;
  
  puVar7 = &DAT_EXTMEM_d87f;
  uVar5 = FUN_CODE_63ee(param_1);
  puVar7[1] = uVar5;
  cVar6 = '\x01';
  cVar2 = BANK0_R7 + '\x01';
  while (cVar2 = cVar2 + -1, cVar2 != '\0') {
    cVar6 = cVar6 << 1;
  }
  uVar5 = BANK0_R2;
  uVar3 = BANK0_R3;
  FUN_CODE_1454((DAT_EXTMEM_ff3d & 0xf) - (((0xfe < DAT_EXTMEM_ff3e) << 7) >> 7),DAT_EXTMEM_ff3e + 1
                ,BANK0_R6,cVar6);
  bVar1 = (DAT_EXTMEM_ff3a & 1) != 1;
  DAT_EXTMEM_d880 = uVar5;
  DAT_EXTMEM_d881 = uVar3;
  if (bVar1) {
    uVar4 = FUN_CODE_6403(0xd880);
    uVar3 = 0x3f;
    FUN_CODE_1657(1,0xab);
    uVar5 = 0;
  }
  else {
    FUN_CODE_6403(0xd880);
    uVar4 = 0x58;
    uVar3 = 0xa5;
    FUN_CODE_1657(0x14,0xe8);
    FUN_CODE_1657(0,0,1,0);
    uVar5 = 2;
  }
  FUN_CODE_1657(0,0,bVar1,uVar5);
  if (DAT_EXTMEM_d87f == '\x02') {
    DAT_EXTMEM_ff3a = DAT_EXTMEM_ff3a | 1;
  }
  else {
    DAT_EXTMEM_ff3a = DAT_EXTMEM_ff3a & 0xfe;
  }
  DAT_EXTMEM_d882 = uVar3;
  DAT_EXTMEM_d883 = uVar4;
  FUN_CODE_60e0(uVar3,uVar4,1);
  return;
}


// @@ dev_b0 680f callers: 623e 637c 639b 

void FUN_CODE_680f(char param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    if (param_1 < '\0') {
      if (DAT_INTMEM_53 == '\0') {
        DAT_EXTMEM_fe06 = '\x01';
      }
    }
    else if (DAT_INTMEM_53 == '\0') {
      DAT_EXTMEM_fe06 = DAT_INTMEM_53;
    }
    if (DAT_INTMEM_53 == '\0') {
      DAT_EXTMEM_fe0b = '\x01';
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
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    if (DAT_INTMEM_53 == '\0') {
      DAT_EXTMEM_fe0b = DAT_INTMEM_53;
    }
    if ((DAT_EXTMEM_ffed & 2) == 2) {
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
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
    }
    param_1 = param_1 * '\x02';
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  FUN_CODE_6a64();
  if (param_1 == '\x01') {
    FUN_CODE_6e11();
    return;
  }
  return;
}


// @@ dev_b0 68b7 callers: 

void FUN_CODE_68b7(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_ff27 & 2 ^ 2;
  DAT_EXTMEM_d965 = param_3;
  DAT_EXTMEM_d966 = param_2;
  DAT_EXTMEM_d967 = param_1;
  if (bVar1 == 0) {
    DAT_INTMEM_52 = bVar1;
    FUN_CODE_63bd(0xff24);
    FUN_CODE_63e3();
    DAT_EXTMEM_ff27 = DAT_EXTMEM_ff27 & 0xfd;
  }
  if ((DAT_EXTMEM_ff27 & 4) == 4) {
    do {
      if ((DAT_EXTMEM_ff29 & 2) != 0) {
        return;
      }
      if (0xf < DAT_INTMEM_52) {
        DAT_INTMEM_52 = 0;
        DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x40;
        return;
      }
      FUN_CODE_63bd(DAT_INTMEM_52 - 0x10,0xff25);
      FUN_CODE_63e3(0x52);
      FUN_CODE_63d4();
    } while ((DAT_INTMEM_52 != BANK2_R7) || (BANK2_R6 != '\0'));
    DAT_INTMEM_52 = 0;
    DAT_INTMEM_41 = ' ';
    do {
      DAT_EXTMEM_ff26 = 0;
      DAT_INTMEM_41 = DAT_INTMEM_41 + -1;
    } while (DAT_INTMEM_41 != '\0');
    DAT_EXTMEM_ff2a = (DAT_EXTMEM_ff2a | 0x60) & 0xdf | 0x40;
  }
  return;
}


// @@ dev_b0 694b callers: 6384 

void FUN_CODE_694b(void)

{
  char cVar1;
  
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = 1;
  }
  cVar1 = '\0';
  do {
    if (DAT_INTMEM_53 == '\0') {
      DAT_EXTMEM_fe0b = '\x01';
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
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    if (DAT_INTMEM_53 == '\0') {
      DAT_EXTMEM_fe0b = DAT_INTMEM_53;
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
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\b');
  return;
}


// @@ dev_b0 69d8 callers: 

void FUN_CODE_69d8(char param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d881 = param_1;
  FUN_CODE_6ee4();
  if ((DAT_EXTMEM_d881 != '\x04') && (DAT_EXTMEM_d881 != '\x05')) {
    return;
  }
  if ((DAT_EXTMEM_1d16 & 0x20) == 0) goto LAB_CODE_6a34;
  DAT_EXTMEM_1d20 = 0;
  FUN_CODE_fe25(DAT_EXTMEM_1d21 & 0x7f);
  if (DAT_EXTMEM_d881 == '\x05') {
    DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xf7;
    pbVar1 = &DAT_EXTMEM_1d19;
LAB_CODE_6a23:
    *pbVar1 = *pbVar1 & 0xf0;
  }
  else if (DAT_EXTMEM_d881 == '\x04') {
    DAT_EXTMEM_dbb7 = DAT_EXTMEM_dbb7 & 0xef;
    pbVar1 = &DAT_EXTMEM_1d17;
    goto LAB_CODE_6a23;
  }
  DAT_EXTMEM_1d16 = DAT_EXTMEM_1d16 & 0xdf;
  FUN_CODE_fe2e(0x1d05);
LAB_CODE_6a34:
  DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xef | 0x10;
  DAT_EXTMEM_1d18 = DAT_EXTMEM_1d18 & 0xfe;
  DAT_EXTMEM_1d01 = 0xe4;
  DAT_EXTMEM_1d03 = DAT_EXTMEM_1d03 & 0xf;
  puVar2 = &DAT_EXTMEM_1d20;
  FUN_CODE_fe2e();
  puVar2[1] = puVar2[1] & 0x9f;
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xf3;
  return;
}


// @@ dev_b0 6a64 callers: 680f 

void FUN_CODE_6a64(void)

{
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = 1;
    DAT_EXTMEM_fe0b = '\x01';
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe0b = DAT_INTMEM_53;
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = 1;
  }
  return;
}


// @@ dev_b0 6aea callers: 

void FUN_CODE_6aea(byte param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xe7 | (DAT_EXTMEM_d88b & 0x30) >> 1;
  DAT_EXTMEM_3a0e = DAT_EXTMEM_d88c >> 4 | DAT_EXTMEM_d88b << 4;
  DAT_EXTMEM_3a0d = DAT_EXTMEM_3a0d & 0xf0 | DAT_EXTMEM_d88c & 0xf;
  if (BANK0_R7 == '\0') {
    DAT_EXTMEM_3a0d = DAT_EXTMEM_d88c & 0xf | param_1 << 4;
    DAT_EXTMEM_3a0c = param_2;
    DAT_EXTMEM_3a19 = param_3;
    DAT_EXTMEM_3a1b = DAT_EXTMEM_3a1b & 0xf | param_1 << 4;
    DAT_EXTMEM_3a1c = param_2;
    return;
  }
  if (BANK0_R7 == '\x01') {
    DAT_EXTMEM_3a1b = DAT_EXTMEM_3a1b & 0xf0 | param_1 & 0xf;
    DAT_EXTMEM_3a1a = param_3;
    DAT_EXTMEM_3a1d = param_2;
  }
  return;
}


// @@ dev_b0 6b6e callers: 

void FUN_CODE_6b6e(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,
                  byte param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  DAT_EXTMEM_d885 = '\0';
  DAT_EXTMEM_d886 = '2';
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x60;
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_1;
  do {
    FUN_CODE_63c2(0xd882);
    FUN_CODE_63d4();
    bVar2 = DAT_EXTMEM_d887;
    if ((param_4 ^ 0x80) - (((DAT_EXTMEM_d887 < param_5) << 7) >> 7) < 0x81) break;
    if ((DAT_EXTMEM_ff29 & 4) == 0) {
      param_5 = DAT_EXTMEM_d887;
      DAT_EXTMEM_d887 = DAT_EXTMEM_d887 + 1;
      DAT_EXTMEM_ff26 = FUN_CODE_13f3(bVar2);
      DAT_EXTMEM_d885 = '\0';
      DAT_EXTMEM_d886 = '2';
    }
    else {
      param_5 = 2;
      param_4 = 0;
      FUN_CODE_05ee();
      bVar1 = DAT_EXTMEM_d886 != '\0';
      DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + -1;
      DAT_EXTMEM_d885 = DAT_EXTMEM_d885 + (-1 - ((bVar1 << 7) >> 7));
    }
    cVar3 = DAT_EXTMEM_d885;
    if (DAT_EXTMEM_d885 == '\0') {
      cVar3 = DAT_EXTMEM_d886;
    }
  } while (cVar3 != '\0');
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a & 0xdf;
  return;
}


// @@ dev_b0 6bef callers: 

void FUN_CODE_6bef(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  
  DAT_EXTMEM_d891 = DAT_EXTMEM_d9d2 >> 6;
  DAT_EXTMEM_d890 = param_1;
  FUN_CODE_fe43();
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar1 = BANK0_R1;
  FUN_CODE_fe43();
  uVar4 = FUN_CODE_13f3(8);
  uVar5 = FUN_CODE_13f3(9);
  DAT_EXTMEM_d897 = uEXTMEMffff;
  bVar6 = (byte)((ushort)DAT_EXTMEM_d890 * 0x18);
  DAT_EXTMEM_d899 = bVar6 + 0x32;
  DAT_EXTMEM_d898 = (char)((ushort)DAT_EXTMEM_d890 * 0x18 >> 8) - (((0xcd < bVar6) << 7) >> 7);
  DAT_EXTMEM_d89a = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d89b = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  BANK0_R1 = uVar1;
  BANK0_R2 = uVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_1236(uVar4,uVar5,DAT_EXTMEM_d898);
  return;
}


// @@ dev_b0 6c62 callers: 6daa 

void FUN_CODE_6c62(void)

{
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = 1;
    DAT_EXTMEM_fe0b = '\x01';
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe0b = DAT_INTMEM_53;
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  return;
}


// @@ dev_b0 6cd3 callers: 6daa 

void FUN_CODE_6cd3(void)

{
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = DAT_INTMEM_53;
    DAT_EXTMEM_fe0b = '\x01';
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe0b = DAT_INTMEM_53;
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  return;
}


// @@ dev_b0 6d43 callers: 6daa 

void FUN_CODE_6d43(char param_1,char param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d895 = param_1;
  FUN_CODE_623e();
  if (param_2 == '\0') {
    return;
  }
  if (DAT_EXTMEM_d895 == '\x02') {
    cVar1 = FUN_CODE_636d();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_CODE_639b();
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    if (DAT_EXTMEM_d895 == '\x04') {
      cVar1 = FUN_CODE_637c(DAT_EXTMEM_d896,0xd899,0x18,0,0,0);
      if ((((cVar1 == '\0') ||
           (cVar1 = FUN_CODE_637b(0,0xd899,0x10,DAT_EXTMEM_d897,0,0), cVar1 == '\0')) ||
          (cVar1 = FUN_CODE_636d(), cVar1 == '\0')) || (cVar1 = FUN_CODE_639b(), cVar1 == '\0')) {
        return;
      }
      return;
    }
    if ((DAT_EXTMEM_d895 == '\x01') && (cVar1 = FUN_CODE_639b(), cVar1 == '\0')) {
      return;
    }
  }
  return;
}


// @@ dev_b0 6daa callers: 

void FUN_CODE_6daa(char param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char in_PSW;
  
  uVar1 = BANK0_R5;
  DAT_EXTMEM_d889 = param_2;
  cVar2 = DAT_EXTMEM_d88f;
  if (DAT_EXTMEM_d88f == '\0') {
    cVar2 = DAT_EXTMEM_d890;
  }
  if (cVar2 == '\0') {
    return;
  }
  if (param_1 != '\0') {
    FUN_CODE_181d(0xd896,DAT_EXTMEM_d88b,DAT_EXTMEM_d88c,DAT_EXTMEM_d88d,DAT_EXTMEM_d88e);
    BANK0_R5 = uVar1;
    FUN_CODE_6d43(DAT_EXTMEM_d889);
    if (-1 < in_PSW) {
      return;
    }
  }
  bVar3 = DAT_EXTMEM_d889 | 1;
  FUN_CODE_623e();
  if (bVar3 == 0) {
    return;
  }
  while( true ) {
    cVar2 = -1;
    cVar4 = FUN_CODE_14f1(0xd88f);
    if (cVar4 == '\0' && cVar2 == '\0') break;
    FUN_CODE_6384();
    FUN_CODE_6cd3();
  }
  FUN_CODE_6384();
  FUN_CODE_6c62();
  FUN_CODE_6e11();
  return;
}


// @@ dev_b0 6e11 callers: 6daa 680f 

void FUN_CODE_6e11(void)

{
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = DAT_INTMEM_53;
    DAT_EXTMEM_fe0b = 1;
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
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  if (DAT_INTMEM_53 == '\0') {
    DAT_EXTMEM_fe06 = '\x01';
  }
  return;
}


// @@ dev_b0 6e58 callers: 6f90 

void FUN_CODE_6e58(void)

{
  char cVar1;
  
  FUN_CODE_65dd();
  FUN_CODE_0432();
  FUN_CODE_0438();
  FUN_CODE_043e();
  FUN_CODE_0444();
  FUN_CODE_044a();
  FUN_CODE_0450();
  FUN_CODE_0456();
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf;
  cVar1 = '\0';
  FUN_CODE_045c();
  if (cVar1 == '\x01') {
    DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 2;
  }
  else {
    DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 1;
  }
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xe0 | 7;
  DAT_EXTMEM_dd1b = 0;
  return;
}


// @@ dev_b0 6e9e callers: 

void FUN_CODE_6e9e(char param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  if (param_1 == '\x02') {
    bVar1 = 2;
  }
  else if (param_1 == '\x04') {
    bVar1 = 4;
  }
  else if (param_1 == '\b') {
    bVar1 = 8;
  }
  else if (param_1 == '\x10') {
    bVar1 = 0x10;
  }
  else if (param_1 == ' ') {
    bVar1 = 0x20;
  }
  else if (param_1 == '\x01') {
    bVar1 = 1;
  }
  if (bVar1 != 0) {
    if (_0_7 != '\0') {
      DAT_EXTMEM_ff47 = DAT_EXTMEM_ff47 | bVar1;
      return;
    }
    DAT_EXTMEM_ff47 = DAT_EXTMEM_ff47 & ~bVar1;
  }
  return;
}


// @@ dev_b0 6ee4 callers: 69d8 

void FUN_CODE_6ee4(char param_1)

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


// @@ dev_b0 6f1f callers: 

void FUN_CODE_6f1f(byte *param_1,char param_2)

{
  undefined1 *puVar1;
  
  if (param_2 == '\x02') {
    FUN_CODE_fe0f();
    *param_1 = *param_1 & 0xfe;
    DAT_EXTMEM_ff48 = DAT_EXTMEM_ff48 & 0xc0 | 1;
    return;
  }
  if ((param_2 == '\x03') || (param_2 == '\x01')) {
    puVar1 = &DAT_EXTMEM_ff48;
    DAT_EXTMEM_ff48 = DAT_EXTMEM_ff48 & 0xc0;
    FUN_CODE_fe0e(DAT_EXTMEM_ff48);
    *puVar1 = *puVar1;
    return;
  }
  FUN_CODE_fe0e(DAT_EXTMEM_ff48 & 0xc0);
  return;
}


// @@ dev_b0 6f58 callers: 

void FUN_CODE_6f58(void)

{
  DAT_EXTMEM_1d1f = DAT_EXTMEM_1d1f & 0xcf;
  DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0x8f | 0x10;
  DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xdf | 0x20;
  FUN_CODE_fe2e(0x2e1);
  DAT_EXTMEM_1d13 = DAT_EXTMEM_1d13 & 0xfe;
  if (_0_6 == '\0') {
    DAT_EXTMEM_1d14 = DAT_EXTMEM_1d14 & 0x7f;
    return;
  }
  FUN_CODE_fe2e(0x1d14);
  return;
}


// @@ dev_b0 6f90 callers: 

void FUN_CODE_6f90(void)

{
  char in_PSW;
  
  do {
    FUN_CODE_6e58();
    while( true ) {
      FUN_CODE_fe96();
      if (-1 < in_PSW) break;
      FUN_CODE_03e4();
      FUN_CODE_03ea();
      FUN_CODE_03f0();
      FUN_CODE_03f6();
      FUN_CODE_03fc();
      FUN_CODE_0402();
      FUN_CODE_0408();
      FUN_CODE_040e();
      FUN_CODE_0414();
      FUN_CODE_041a();
      FUN_CODE_0420();
      FUN_CODE_0426();
      FUN_CODE_042c();
      FUN_CODE_6fff();
      FUN_CODE_1bd6();
    }
  } while( true );
}


// @@ dev_b0 6fc7 callers: 65dd 

void FUN_CODE_6fc7(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x02') {
    bVar1 = FUN_CODE_fe06(DAT_EXTMEM_ffed & 0xc3 | 0x10);
    FUN_CODE_fe17(bVar1 | 2);
    DAT_EXTMEM_ffed = DAT_EXTMEM_ffed | 2;
    return;
  }
  if (param_1 == '\x01') {
    bVar1 = FUN_CODE_fdfa();
    bVar1 = bVar1 | 2;
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    bVar1 = FUN_CODE_fdfa();
    bVar1 = bVar1 | 1;
  }
  FUN_CODE_fe17(bVar1);
  return;
}


// @@ dev_b0 6ffc callers: 

void FUN_CODE_6ffc(void)

{
  return;
}


// @@ dev_b0 6fff callers: 6f90 

void FUN_CODE_6fff(void)

{
  return;
}


// @@ dev_b0 fda4 callers: 65dd 

void FUN_CODE_fda4(char param_1)

{
  if (param_1 == '\x02') {
    DAT_INTMEM_3e = 0x1a;
    DAT_INTMEM_3b = 0x15;
    return;
  }
  if (param_1 == '\x01') {
    DAT_INTMEM_3e = 3;
    DAT_INTMEM_3b = 6;
    return;
  }
  DAT_INTMEM_3e = 2;
  DAT_INTMEM_3b = 2;
  return;
}


// @@ dev_b0 fdd2 callers: 

byte FUN_CODE_fdd2(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = DAT_EXTMEM_ff22 & 7;
  if (bVar1 == 1) {
    bVar2 = 0;
  }
  else if (bVar1 == 2) {
    bVar2 = 0;
  }
  else {
    bVar2 = bVar1 - 7;
    if ((4 < bVar1 - 2) && ((bVar1 == 8 || (bVar2 = bVar1, bVar1 == 0)))) {
      bVar2 = 0;
    }
  }
  return bVar2;
}


// @@ dev_b0 fdfa callers: 6fc7 

byte FUN_CODE_fdfa(void)

{
  DAT_EXTMEM_ffed = DAT_EXTMEM_ffed & 0xc1 | 4;
  return DAT_EXTMEM_ffe9 & 0xf0;
}


// @@ dev_b0 fe06 callers: 6fc7 

byte FUN_CODE_fe06(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_ffe9 & 0xf0;
}


// @@ dev_b0 fe0e callers: 6f1f 

void FUN_CODE_fe0e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_fff2 = DAT_EXTMEM_fff2 | 0x3f;
  return;
}


// @@ dev_b0 fe0f callers: 6f1f 

void FUN_CODE_fe0f(void)

{
  DAT_EXTMEM_fff2 = DAT_EXTMEM_fff2 | 0x3f;
  return;
}


// @@ dev_b0 fe17 callers: 6fc7 

void FUN_CODE_fe17(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_ffee = DAT_EXTMEM_ffee & 0xc3 | 4;
  return;
}


// @@ dev_b0 fe22 callers: 6423 

void FUN_CODE_fe22(undefined1 param_1)

{
  DAT_EXTMEM_1d20 = param_1;
  DAT_EXTMEM_1d2a = DAT_EXTMEM_1d2a & 0x3f;
  return;
}


// @@ dev_b0 fe25 callers: 69d8 

void FUN_CODE_fe25(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1d2a = DAT_EXTMEM_1d2a & 0x3f;
  return;
}


// @@ dev_b0 fe26 callers: 6423 

void FUN_CODE_fe26(void)

{
  DAT_EXTMEM_1d2a = DAT_EXTMEM_1d2a & 0x3f;
  return;
}


// @@ dev_b0 fe2e callers: 69d8 6f58 

void FUN_CODE_fe2e(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b0 fe35 callers: 6423 6502 

void FUN_CODE_fe35(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b0 fe3c callers: 6423 

void FUN_CODE_fe3c(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b0 fe43 callers: 6bef 

undefined1 FUN_CODE_fe43(char param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  uVar1 = 0xfc75;
  FUN_CODE_1898(param_2,3);
  return *(undefined1 *)(CONCAT11(param_1 * '\x03' + (char)((ushort)uVar1 >> 8),(char)uVar1) + 2);
}


// @@ dev_b0 fe62 callers: 65dd 

void FUN_CODE_fe62(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_ffec = 0x94;
    return;
  }
  DAT_EXTMEM_ffec = 0xfc;
  return;
}


// @@ dev_b0 fe71 callers: 

void FUN_CODE_fe71(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_fda0 = DAT_EXTMEM_fda0 & 0xfe;
    return;
  }
  DAT_EXTMEM_fda0 = DAT_EXTMEM_fda0 | 1;
  return;
}


// @@ dev_b0 fe80 callers: 

void FUN_CODE_fe80(char param_1)

{
  if (param_1 == '\0') {
    DAT_EXTMEM_ff0d = 4;
    return;
  }
  DAT_EXTMEM_ff0d = 9;
  return;
}


// @@ dev_b0 fe8e callers: 65dd 

void FUN_CODE_fe8e(void)

{
  DAT_EXTMEM_ffee = DAT_EXTMEM_ffee | 0x40;
  return;
}


// @@ dev_b0 fe96 callers: 6f90 

void FUN_CODE_fe96(void)

{
  return;
}


// @@ dev_b0 fe98 callers: 

void FUN_CODE_fe98(void)

{
  return;
}


// @@ dev_b0 fe99 callers: 

void FUN_CODE_fe99(void)

{
  return;
}


