// @@ dev_b0 0000 callers: b092 ea95 92c9 ebef eb65 b577 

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
    FUN_CODE_0606(uVar10);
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


// @@ dev_b0 001b callers: 

undefined1 thunk_FUN_CODE_00c7(undefined1 param_1)

{
  DAT_EXTMEM_dcec = DAT_EXTMEM_fff4;
  return param_1;
}


// @@ dev_b0 0020 callers: b303 

undefined1 FUN_CODE_0020(undefined1 param_1)

{
  DAT_EXTMEM_dd01 = DAT_EXTMEM_fff4;
  return param_1;
}


// @@ dev_b0 0023 callers: 

undefined1 thunk_FUN_CODE_25bd(undefined1 param_1)

{
  DAT_EXTMEM_dd01 = DAT_EXTMEM_fff4;
  return param_1;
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


// @@ dev_b0 003a callers: 5984 660c 

void FUN_CODE_003a(undefined1 param_1)

{
  DAT_EXTMEM_dbd3 = param_1;
  return;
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
  FUN_CODE_060c();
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
    FUN_CODE_0606(uVar10);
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
    FUN_CODE_0606(uVar10);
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
    FUN_CODE_0606(uVar6);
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
    FUN_CODE_0606(uVar2);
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
    FUN_CODE_0606(uVar2);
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


// @@ dev_b0 00c7 callers: 

undefined1 FUN_CODE_00c7(undefined1 param_1)

{
  DAT_EXTMEM_dcec = DAT_EXTMEM_fff4;
  return param_1;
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
  FUN_CODE_060c();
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
  FUN_CODE_081c();
  if (-1 < in_PSW) {
    return;
  }
  do {
    cVar1 = -1;
    cVar3 = FUN_CODE_1507(0xd88f);
    if (cVar3 == '\0' && cVar1 == '\0') {
      FUN_CODE_0828();
      return;
    }
    uVar2 = 1;
    uVar4 = FUN_CODE_1507(0,0xd892,1,DAT_EXTMEM_d891);
    cVar1 = FUN_CODE_13da(uVar2,uVar4);
    FUN_CODE_0822();
  } while (cVar1 != '\0');
  return;
}


// @@ dev_b0 01ce callers: C:12de C:0918 C:0a14 C:0ccc C:0660 C:0a26 C:091e C:0558 C:057c C:0516 C:1290 C:0a5c C:08dc C:0df2 C:0a56 C:0912 C:0a3e C:0576 C:08d6 C:0e04 C:10e0 C:0462 C:055e C:09ea C:0a68 C:0828 C:0a7a C:056a C:081c C:09f6 C:10ce C:12c0 C:0a44 C:0dd4 C:10b6 C:0564 C:0dec C:03a2 C:0dce C:0a2c C:0cba C:0ab0 C:0a50 C:08e8 C:0d1a C:06f0 C:0570 C:0624 C:0822 C:07f8 C:0a74 C:0d6e C:0618 C:061e C:065a C:08f4 C:0a08 C:06ea C:10b0 C:0684 C:10c2 C:0a4a C:10da C:0a32 C:09f0 C:0a38 C:06b4 C:08fa C:09e4 C:0726 C:088e C:0a62 C:0e64 C:0900 C:045c C:08ee C:09fc C:0882 C:04f2 C:10bc 

void FUN_CODE_01ce(void)

{
  FUN_CODE_1f00();
  return;
}


// @@ dev_b0 01e0 callers: C:0edc C:0e0a C:07b0 C:1278 C:0a02 C:06ba C:10d4 C:0efa C:079e C:07ec C:0fd2 C:12a2 

void FUN_CODE_01e0(void)

{
  FUN_CODE_1f10();
  return;
}


// @@ dev_b0 01f2 callers: C:0396 C:0f2a C:120c C:02f4 C:11ca C:05ac C:0876 C:0480 C:04aa C:0642 C:085e C:0f5a C:0a9e C:05ca C:11a0 C:0744 C:043e C:0540 C:115e C:0852 C:110a C:063c C:0ee8 C:049e C:1266 C:1206 C:0330 C:087c C:1044 C:0f96 C:05d0 C:0a6e C:0a80 C:032a C:064e C:06f6 C:0f42 C:0894 C:04ec C:1212 C:0588 C:0846 C:0474 C:0492 C:11d6 C:04c8 C:05ee C:0840 C:04fe C:05b2 C:0636 C:0858 C:03d2 C:118e C:0414 C:0630 C:05dc C:039c C:0f12 C:0654 C:05a6 C:03c6 C:0648 C:05b8 C:0708 C:108c C:03c0 C:0426 C:0b82 C:052e C:099c C:0486 C:1170 C:04e0 C:062a C:1218 C:0f60 C:089a C:1050 C:08ca C:05be C:084c C:0f66 C:04ce C:0582 C:0888 C:0f90 

void FUN_CODE_01f2(void)

{
  FUN_CODE_1f20();
  return;
}


// @@ dev_b0 0204 callers: C:0336 C:042c C:0bee C:0378 C:0f3c C:0b10 C:068a C:0666 C:0fcc C:0bfa C:0408 C:0672 C:117c C:0db6 C:0522 C:0b0a C:05f4 C:0312 C:0612 C:0f36 C:073e C:0c24 C:0bd0 C:0fa8 C:053a C:0b9a C:0552 C:0c6c C:1194 C:0f7e C:0c2a C:08b2 C:0c66 C:0c1e C:0678 C:0c12 C:111c C:0354 C:0c30 C:0402 C:0ac8 C:0360 C:067e C:0bc4 C:0ef4 C:0b34 C:08b8 C:0b04 C:066c C:0c60 C:1128 C:08a6 C:074a C:0f1e C:08e2 C:0546 C:051c C:037e C:0e10 C:0504 C:0444 C:0c00 C:0fa2 C:0b5e C:0c18 C:0f8a C:0dfe C:0b94 C:0eee C:0f00 C:0fae C:08be C:0b64 C:06c6 C:072c C:0ce4 C:08c4 C:0c0c C:0d80 C:0f54 C:06de C:0720 C:033c C:0bf4 C:0f84 C:0390 C:100e C:0534 C:0f9c C:03f0 C:1110 C:0bd6 C:0be8 C:0e88 

void FUN_CODE_0204(void)

{
  FUN_CODE_1f30();
  return;
}


// @@ dev_b0 0216 callers: C:0f4e C:0600 C:09b4 C:0c72 C:10f8 C:05c4 C:0834 C:0af2 C:0372 C:035a C:119a C:0cc6 C:0c8a C:11b8 C:0c90 C:04f8 C:0864 C:11a6 C:0c9c C:1188 C:11f4 C:0f48 C:0978 C:098a C:112e C:0ca8 C:11e8 C:09a2 C:0af8 C:08d0 C:0e2e C:0870 C:0cb4 C:0b16 C:0984 C:11be C:0ca2 C:09c6 C:0be2 C:09d2 C:0bdc C:082e C:054c C:0456 C:09ba C:10aa C:0420 C:0a98 C:0c96 C:0cae C:086a C:11ee C:09d8 C:11d0 C:0e16 C:0c78 C:05e2 C:0990 C:0eb2 C:05fa C:0c7e C:10a4 C:08ac C:09de C:1098 C:109e C:0c84 C:1182 C:0996 C:040e C:114c C:07fe C:0594 C:05d6 C:11ac C:09a8 C:0ed6 C:09cc C:11b2 

void FUN_CODE_0216(void)

{
  FUN_CODE_1f40();
  return;
}


// @@ dev_b0 0228 callers: C:0798 C:03f6 C:0b52 C:0d7a C:0906 C:0f06 C:0816 C:12d2 C:077a C:0c5a C:07da C:1002 C:034e C:044a C:09ae C:0b4c C:0342 C:0774 C:0384 C:07e0 C:078c C:0348 C:04b0 C:0780 C:1014 C:07ce C:1008 C:0c3c C:0ff6 C:0daa C:1020 C:0c42 C:0450 C:0c06 C:1086 C:0792 C:11c4 C:0afe C:076e C:0ff0 C:03b4 C:0dda C:0f18 C:0a86 C:0d56 C:04a4 C:1026 C:06fc C:1116 C:0ae0 C:0d98 C:0ffc C:0dbc C:101a C:0786 C:0ae6 C:0aec C:0e7c C:097e C:0438 C:0ee2 C:07c8 C:0768 C:0e82 C:0fba C:03d8 C:03a8 C:07d4 C:090c C:047a C:0b1c C:105c C:1092 C:05e8 C:0c54 C:0a0e C:0cde C:04bc C:0d3e C:0432 C:0d14 C:0cd2 C:03ba C:060c C:122a C:0b40 C:0fde C:0762 C:07aa C:0c4e C:1038 C:0bca C:11fa C:07bc C:0702 C:0f78 C:0a1a C:0c36 C:07c2 C:0b2e C:102c C:1056 C:041a C:07b6 C:0fd8 C:03ea C:0d74 C:0498 C:03fc C:0da4 C:0dc8 

void FUN_CODE_0228(void)

{
  FUN_CODE_1f50();
  return;
}


// @@ dev_b0 023a callers: C:10e6 C:10fe C:0b28 C:0f30 C:0756 C:1134 C:12ba C:10c8 C:10f2 C:1140 C:124e C:0f24 C:113a C:0f6c C:1104 C:0e8e C:03e4 C:0fc6 C:1200 C:10ec 

void FUN_CODE_023a(void)

{
  FUN_CODE_1f60();
  return;
}


// @@ dev_b0 024c callers: C:1164 C:0d8c C:0306 C:075c C:0d92 C:0e76 C:03cc C:07f2 C:05a0 C:0a92 C:0b88 C:0d4a C:0a8c C:0cf6 C:1146 C:1122 C:0366 C:0e28 C:080a C:0d26 C:030c C:0510 C:09c0 C:0b70 C:036c C:0d50 C:0aa4 C:0e94 C:0bb8 C:11dc C:0aaa C:0d44 C:0e22 C:0d0e C:0b7c C:0324 C:0d20 C:0318 C:0750 C:0ace C:03de C:06d2 C:0de0 C:0e6a C:0ada C:0cf0 C:0de6 C:0300 C:04c2 C:04e6 C:083a C:0b76 C:0bac C:0d2c C:0dc2 C:1152 C:0ab6 C:0abc C:0ba0 C:0a20 C:0d38 C:0810 C:1158 C:0cfc C:0db0 C:046e C:04da C:0ba6 C:048c C:02fa C:04b6 C:0b6a C:0bbe C:121e C:0606 C:0c48 C:1176 C:0cd8 C:0e1c C:0e70 C:0b3a C:0528 C:0cc0 C:08a0 C:0d32 C:0ac2 C:0d68 C:0e9a C:0d86 C:0d08 C:116a C:0d5c C:058e C:0cea C:04d4 C:038a C:059a C:0d02 C:0d9e C:031e C:0468 C:03ae C:050a C:0804 C:0ad4 C:0df8 

void FUN_CODE_024c(void)

{
  FUN_CODE_1f70();
  return;
}


// @@ dev_b0 025e callers: C:0732 C:07e6 C:06a2 C:0e34 C:094e C:0972 C:0fb4 C:1284 C:104a C:1248 C:0ea0 C:107a C:1254 C:071a C:06e4 C:1080 C:0b46 C:0ea6 C:0fe4 C:0960 C:06c0 C:0e3a C:11e2 C:0936 C:095a C:0ec4 C:125a C:128a C:1260 C:0714 C:069c C:103e C:070e C:06d8 C:092a C:126c C:12a8 C:093c C:1230 C:06a8 C:0e46 C:0e58 C:0948 C:1074 C:0690 C:0e4c C:0d62 C:12b4 C:0942 C:106e C:0b22 C:1068 C:06ae C:0eca C:0966 C:0924 C:1242 C:129c C:0b58 C:1062 C:123c C:12ae C:096c C:0738 C:1272 C:06cc C:0eac C:1236 C:0e52 C:0696 C:07a4 C:0eb8 C:0fc0 C:0954 C:0ed0 C:1296 C:0e5e C:1032 C:0f72 C:12d8 C:12cc C:0ebe C:0930 C:1224 C:0f0c C:0e40 C:12c6 C:0fea C:127e C:0b8e C:0bb2 

void FUN_CODE_025e(void)

{
  FUN_CODE_1f80();
  return;
}


// @@ dev_b0 02f4 callers: 

void FUN_CODE_02f4(void)

{
  FUN_CODE_01f2(0xfa0c);
  return;
}


// @@ dev_b0 02fa callers: 

void FUN_CODE_02fa(void)

{
  FUN_CODE_024c(0xfebc);
  return;
}


// @@ dev_b0 0300 callers: 

void FUN_CODE_0300(void)

{
  FUN_CODE_024c(0xf89e);
  return;
}


// @@ dev_b0 0306 callers: 

void FUN_CODE_0306(void)

{
  FUN_CODE_024c(0xfe4e);
  return;
}


// @@ dev_b0 030c callers: 

void FUN_CODE_030c(void)

{
  FUN_CODE_024c(0xfddc);
  return;
}


// @@ dev_b0 0312 callers: 

void FUN_CODE_0312(void)

{
  FUN_CODE_0204(0xf8c3);
  return;
}


// @@ dev_b0 0318 callers: 

void FUN_CODE_0318(void)

{
  FUN_CODE_024c(0xfee6);
  return;
}


// @@ dev_b0 031e callers: 

void FUN_CODE_031e(void)

{
  FUN_CODE_024c(0xfef1);
  return;
}


// @@ dev_b0 0324 callers: 

void FUN_CODE_0324(void)

{
  FUN_CODE_024c(65000);
  return;
}


// @@ dev_b0 032a callers: 

void FUN_CODE_032a(void)

{
  FUN_CODE_01f2(0xfe73);
  return;
}


// @@ dev_b0 0330 callers: 

void FUN_CODE_0330(void)

{
  FUN_CODE_01f2(0xfa94);
  return;
}


// @@ dev_b0 0336 callers: 

void FUN_CODE_0336(void)

{
  FUN_CODE_0204(0xd1eb);
  return;
}


// @@ dev_b0 033c callers: 

void FUN_CODE_033c(void)

{
  FUN_CODE_0204(0xf5f2);
  return;
}


// @@ dev_b0 0342 callers: 

void FUN_CODE_0342(void)

{
  FUN_CODE_0228(0xef7c);
  return;
}


// @@ dev_b0 0348 callers: 

void FUN_CODE_0348(void)

{
  FUN_CODE_0228(0xcfcf);
  return;
}


// @@ dev_b0 034e callers: 

void FUN_CODE_034e(void)

{
  FUN_CODE_0228(0xf405);
  return;
}


// @@ dev_b0 0354 callers: 

void FUN_CODE_0354(void)

{
  FUN_CODE_0204(0xf1e5);
  return;
}


// @@ dev_b0 035a callers: 

void FUN_CODE_035a(void)

{
  FUN_CODE_0216(0xf62e);
  return;
}


// @@ dev_b0 0360 callers: 

void FUN_CODE_0360(void)

{
  FUN_CODE_0204(0xf860);
  return;
}


// @@ dev_b0 0366 callers: C:245a 

void FUN_CODE_0366(void)

{
  FUN_CODE_024c(0x933d);
  return;
}


// @@ dev_b0 036c callers: C:245a 

void FUN_CODE_036c(void)

{
  FUN_CODE_024c(0xfdf4);
  return;
}


// @@ dev_b0 0372 callers: C:245a 

void FUN_CODE_0372(void)

{
  FUN_CODE_0216(0xf245);
  return;
}


// @@ dev_b0 0378 callers: C:245a 

void FUN_CODE_0378(void)

{
  FUN_CODE_0204(0x514e);
  return;
}


// @@ dev_b0 037e callers: C:245a 

void FUN_CODE_037e(void)

{
  FUN_CODE_0204(0xc3df);
  return;
}


// @@ dev_b0 0384 callers: C:245a 

void FUN_CODE_0384(void)

{
  FUN_CODE_0228(0xc79b);
  return;
}


// @@ dev_b0 038a callers: C:245a 

void FUN_CODE_038a(void)

{
  FUN_CODE_024c(0xfe86);
  return;
}


// @@ dev_b0 0390 callers: C:2582 

void FUN_CODE_0390(void)

{
  FUN_CODE_0204(0xdb0c);
  return;
}


// @@ dev_b0 0396 callers: C:2582 

void FUN_CODE_0396(void)

{
  FUN_CODE_01f2(0xfb71);
  return;
}


// @@ dev_b0 039c callers: C:2582 

void FUN_CODE_039c(void)

{
  FUN_CODE_01f2(0xea3c);
  return;
}


// @@ dev_b0 03a2 callers: C:24af 

void FUN_CODE_03a2(void)

{
  FUN_CODE_01ce(FUN_CODE_6f78);
  return;
}


// @@ dev_b0 03a8 callers: 

void FUN_CODE_03a8(void)

{
  FUN_CODE_0228(0xf7a7);
  return;
}


// @@ dev_b0 03ae callers: 

void FUN_CODE_03ae(void)

{
  FUN_CODE_024c(0xfeb0);
  return;
}


// @@ dev_b0 03b4 callers: 3acc 6a4a 49b1 6eb2 

void FUN_CODE_03b4(void)

{
  FUN_CODE_0228(0xd1e4);
  return;
}


// @@ dev_b0 03ba callers: 6e82 4cb4 

void FUN_CODE_03ba(void)

{
  FUN_CODE_0228(0xf550);
  return;
}


// @@ dev_b0 03c0 callers: 

void FUN_CODE_03c0(void)

{
  FUN_CODE_01f2(0xf34a);
  return;
}


// @@ dev_b0 03c6 callers: 

void FUN_CODE_03c6(void)

{
  FUN_CODE_01f2(0xfefc);
  return;
}


// @@ dev_b0 03cc callers: 

void FUN_CODE_03cc(void)

{
  FUN_CODE_024c(0xf6fb);
  return;
}


// @@ dev_b0 03d2 callers: 

void FUN_CODE_03d2(void)

{
  FUN_CODE_01f2(0xf1cc);
  return;
}


// @@ dev_b0 03d8 callers: 

void FUN_CODE_03d8(void)

{
  FUN_CODE_0228(0xfb8f);
  return;
}


// @@ dev_b0 03de callers: 

void FUN_CODE_03de(void)

{
  FUN_CODE_024c(0xfec7);
  return;
}


// @@ dev_b0 03e4 callers: 67e8 

void FUN_CODE_03e4(void)

{
  FUN_CODE_023a(0xfd07);
  return;
}


// @@ dev_b0 03ea callers: 67e8 

void FUN_CODE_03ea(void)

{
  FUN_CODE_0228(0xb6e8);
  return;
}


// @@ dev_b0 03f0 callers: 67e8 

void FUN_CODE_03f0(void)

{
  FUN_CODE_0204(0x96c1);
  return;
}


// @@ dev_b0 03f6 callers: 67e8 

void FUN_CODE_03f6(void)

{
  FUN_CODE_0228(0xc984);
  return;
}


// @@ dev_b0 03fc callers: 67e8 

void FUN_CODE_03fc(void)

{
  FUN_CODE_0228(0xd3df);
  return;
}


// @@ dev_b0 0402 callers: 67e8 

void FUN_CODE_0402(void)

{
  FUN_CODE_0204(0xd5b2);
  return;
}


// @@ dev_b0 0408 callers: 67e8 

void FUN_CODE_0408(void)

{
  FUN_CODE_0204(0x91e8);
  return;
}


// @@ dev_b0 040e callers: 67e8 

void FUN_CODE_040e(void)

{
  FUN_CODE_0216(0xf8dd);
  return;
}


// @@ dev_b0 0414 callers: 67e8 

void FUN_CODE_0414(void)

{
  FUN_CODE_01f2(0xf826);
  return;
}


// @@ dev_b0 041a callers: 67e8 

void FUN_CODE_041a(void)

{
  FUN_CODE_0228(0xfec5);
  return;
}


// @@ dev_b0 0420 callers: 67e8 

void FUN_CODE_0420(void)

{
  FUN_CODE_0216(0xdfa9);
  return;
}


// @@ dev_b0 0426 callers: 67e8 

void FUN_CODE_0426(void)

{
  FUN_CODE_01f2(0xfd40);
  return;
}


// @@ dev_b0 042c callers: 67e8 

void FUN_CODE_042c(void)

{
  FUN_CODE_0204(0xfed7);
  return;
}


// @@ dev_b0 0432 callers: 6502 

void FUN_CODE_0432(void)

{
  FUN_CODE_0228(0xca21);
  return;
}


// @@ dev_b0 0438 callers: 6502 

void FUN_CODE_0438(void)

{
  FUN_CODE_0228(0xfd15);
  return;
}


// @@ dev_b0 043e callers: 6502 

void FUN_CODE_043e(void)

{
  FUN_CODE_01f2(0xfe6a);
  return;
}


// @@ dev_b0 0444 callers: 6502 

void FUN_CODE_0444(void)

{
  FUN_CODE_0204(0xae8c);
  return;
}


// @@ dev_b0 044a callers: 6502 

void FUN_CODE_044a(void)

{
  FUN_CODE_0228(0xe396);
  return;
}


// @@ dev_b0 0450 callers: 6502 

void FUN_CODE_0450(void)

{
  FUN_CODE_0228(0xf598);
  return;
}


// @@ dev_b0 0456 callers: 6502 

void FUN_CODE_0456(void)

{
  FUN_CODE_0216(0xbb2c);
  return;
}


// @@ dev_b0 045c callers: 

void FUN_CODE_045c(void)

{
  FUN_CODE_01ce(FUN_CODE_fe64);
  return;
}


// @@ dev_b0 0462 callers: 

void FUN_CODE_0462(void)

{
  FUN_CODE_01ce(FUN_CODE_fe5a);
  return;
}


// @@ dev_b0 0468 callers: 

void FUN_CODE_0468(void)

{
  FUN_CODE_024c(FUN_CODE_fe3c);
  return;
}


// @@ dev_b0 046e callers: 

void FUN_CODE_046e(void)

{
  FUN_CODE_024c(0xf7d4);
  return;
}


// @@ dev_b0 0474 callers: 

void FUN_CODE_0474(void)

{
  FUN_CODE_01f2(0xf300);
  return;
}


// @@ dev_b0 047a callers: 

void FUN_CODE_047a(void)

{
  FUN_CODE_0228(0xedee);
  return;
}


// @@ dev_b0 0480 callers: 

void FUN_CODE_0480(void)

{
  FUN_CODE_01f2(0xfeda);
  return;
}


// @@ dev_b0 0486 callers: 

void FUN_CODE_0486(void)

{
  FUN_CODE_01f2(0xcfe9);
  return;
}


// @@ dev_b0 048c callers: 

void FUN_CODE_048c(void)

{
  FUN_CODE_024c(0xfef4);
  return;
}


// @@ dev_b0 0492 callers: 

void FUN_CODE_0492(void)

{
  FUN_CODE_01f2(0xfeca);
  return;
}


// @@ dev_b0 0498 callers: 

void FUN_CODE_0498(void)

{
  FUN_CODE_0228(0xea78);
  return;
}


// @@ dev_b0 049e callers: 

void FUN_CODE_049e(void)

{
  FUN_CODE_01f2(0xfea1);
  return;
}


// @@ dev_b0 04a4 callers: 

void FUN_CODE_04a4(void)

{
  FUN_CODE_0228(0xa8b0);
  return;
}


// @@ dev_b0 04aa callers: 

void FUN_CODE_04aa(void)

{
  FUN_CODE_01f2(0xfea7);
  return;
}


// @@ dev_b0 04b0 callers: 

void FUN_CODE_04b0(void)

{
  FUN_CODE_0228(0xd5ba);
  return;
}


// @@ dev_b0 04b6 callers: 

void FUN_CODE_04b6(void)

{
  FUN_CODE_024c(0xd373);
  return;
}


// @@ dev_b0 04bc callers: 

void FUN_CODE_04bc(void)

{
  FUN_CODE_0228(0xfea9);
  return;
}


// @@ dev_b0 04c2 callers: 

void FUN_CODE_04c2(void)

{
  FUN_CODE_024c(0xfb13);
  return;
}


// @@ dev_b0 04c8 callers: 

void FUN_CODE_04c8(void)

{
  FUN_CODE_01f2(0xf8dc);
  return;
}


// @@ dev_b0 04ce callers: 

void FUN_CODE_04ce(void)

{
  FUN_CODE_01f2(0xfeb8);
  return;
}


// @@ dev_b0 04d4 callers: 

void FUN_CODE_04d4(void)

{
  FUN_CODE_024c(0xf686);
  return;
}


// @@ dev_b0 04da callers: 

void FUN_CODE_04da(void)

{
  FUN_CODE_024c(0xfd9f);
  return;
}


// @@ dev_b0 04e0 callers: 

void FUN_CODE_04e0(void)

{
  FUN_CODE_01f2(0xf6ff);
  return;
}


// @@ dev_b0 04e6 callers: 

void FUN_CODE_04e6(void)

{
  FUN_CODE_024c(0xfeda);
  return;
}


// @@ dev_b0 04ec callers: 

void FUN_CODE_04ec(void)

{
  FUN_CODE_01f2(0xfaae);
  return;
}


// @@ dev_b0 04f2 callers: 

void FUN_CODE_04f2(void)

{
  FUN_CODE_01ce(FUN_CODE_50b7);
  return;
}


// @@ dev_b0 04f8 callers: 

void FUN_CODE_04f8(void)

{
  FUN_CODE_0216(0xe49c);
  return;
}


// @@ dev_b0 04fe callers: 

void FUN_CODE_04fe(void)

{
  FUN_CODE_01f2(FUN_CODE_fe7c);
  return;
}


// @@ dev_b0 0504 callers: 

void FUN_CODE_0504(void)

{
  FUN_CODE_0204(0xfe2c);
  return;
}


// @@ dev_b0 050a callers: 

void FUN_CODE_050a(void)

{
  FUN_CODE_024c(0xfece);
  return;
}


// @@ dev_b0 0510 callers: 

void FUN_CODE_0510(void)

{
  FUN_CODE_024c(0xfed1);
  return;
}


// @@ dev_b0 0516 callers: 

void FUN_CODE_0516(void)

{
  FUN_CODE_01ce(FUN_CODE_6776);
  return;
}


// @@ dev_b0 051c callers: 

void FUN_CODE_051c(void)

{
  FUN_CODE_0204(0xe911);
  return;
}


// @@ dev_b0 0522 callers: 

void FUN_CODE_0522(void)

{
  FUN_CODE_0204(0xd3a0);
  return;
}


// @@ dev_b0 0528 callers: 

void FUN_CODE_0528(void)

{
  FUN_CODE_024c(0xef82);
  return;
}


// @@ dev_b0 052e callers: 

void FUN_CODE_052e(void)

{
  FUN_CODE_01f2(FUN_CODE_fdc4);
  return;
}


// @@ dev_b0 0534 callers: 

void FUN_CODE_0534(void)

{
  FUN_CODE_0204(0xd80c);
  return;
}


// @@ dev_b0 053a callers: 

void FUN_CODE_053a(void)

{
  FUN_CODE_0204(0xe595);
  return;
}


// @@ dev_b0 0540 callers: 

void FUN_CODE_0540(void)

{
  FUN_CODE_01f2(0xfdb8);
  return;
}


// @@ dev_b0 0546 callers: 

void FUN_CODE_0546(void)

{
  FUN_CODE_0204(0xd0a7);
  return;
}


// @@ dev_b0 054c callers: 

void FUN_CODE_054c(void)

{
  FUN_CODE_0216(0xd7aa);
  return;
}


// @@ dev_b0 0552 callers: 

void FUN_CODE_0552(void)

{
  FUN_CODE_0204(0xde0f);
  return;
}


// @@ dev_b0 0558 callers: 

void FUN_CODE_0558(void)

{
  FUN_CODE_01ce(FUN_CODE_fdc4);
  return;
}


// @@ dev_b0 055e callers: 

void FUN_CODE_055e(void)

{
  FUN_CODE_01ce(FUN_CODE_68c2);
  return;
}


// @@ dev_b0 0564 callers: 

void FUN_CODE_0564(void)

{
  FUN_CODE_01ce(FUN_CODE_4e1e);
  return;
}


// @@ dev_b0 056a callers: 

void FUN_CODE_056a(void)

{
  FUN_CODE_01ce(FUN_CODE_fdf1);
  return;
}


// @@ dev_b0 0570 callers: 

void FUN_CODE_0570(void)

{
  FUN_CODE_01ce(FUN_CODE_6f25);
  return;
}


// @@ dev_b0 0576 callers: 

void FUN_CODE_0576(void)

{
  FUN_CODE_01ce(FUN_CODE_69c0);
  return;
}


// @@ dev_b0 057c callers: 

void FUN_CODE_057c(void)

{
  FUN_CODE_01ce(FUN_CODE_66c4);
  return;
}


// @@ dev_b0 0582 callers: 

void FUN_CODE_0582(void)

{
  FUN_CODE_01f2(0xf675);
  return;
}


// @@ dev_b0 0588 callers: 

void FUN_CODE_0588(void)

{
  FUN_CODE_01f2(0xf7d5);
  return;
}


// @@ dev_b0 058e callers: 

void FUN_CODE_058e(void)

{
  FUN_CODE_024c(0xfed4);
  return;
}


// @@ dev_b0 0594 callers: 

void FUN_CODE_0594(void)

{
  FUN_CODE_0216(0xfe75);
  return;
}


// @@ dev_b0 059a callers: 

void FUN_CODE_059a(void)

{
  FUN_CODE_024c(0xfed7);
  return;
}


// @@ dev_b0 05a0 callers: 

void FUN_CODE_05a0(void)

{
  FUN_CODE_024c(0xfecb);
  return;
}


// @@ dev_b0 05a6 callers: 

void FUN_CODE_05a6(void)

{
  FUN_CODE_01f2(0xfcd1);
  return;
}


// @@ dev_b0 05ac callers: 

void FUN_CODE_05ac(void)

{
  FUN_CODE_01f2(0xfe1d);
  return;
}


// @@ dev_b0 05b2 callers: 

void FUN_CODE_05b2(void)

{
  FUN_CODE_01f2(0xfe13);
  return;
}


// @@ dev_b0 05b8 callers: 

void FUN_CODE_05b8(void)

{
  FUN_CODE_01f2(65000);
  return;
}


// @@ dev_b0 05be callers: 

void FUN_CODE_05be(void)

{
  FUN_CODE_01f2(0xfef8);
  return;
}


// @@ dev_b0 05c4 callers: 

void FUN_CODE_05c4(void)

{
  FUN_CODE_0216(0xfc77);
  return;
}


// @@ dev_b0 05ca callers: 

void FUN_CODE_05ca(void)

{
  FUN_CODE_01f2(0xf97e);
  return;
}


// @@ dev_b0 05d0 callers: 

void FUN_CODE_05d0(void)

{
  FUN_CODE_01f2(0xfa43);
  return;
}


// @@ dev_b0 05d6 callers: 

void FUN_CODE_05d6(void)

{
  FUN_CODE_0216(0xf800);
  return;
}


// @@ dev_b0 05dc callers: 

void FUN_CODE_05dc(void)

{
  FUN_CODE_01f2(0xfe27);
  return;
}


// @@ dev_b0 05e2 callers: 

void FUN_CODE_05e2(void)

{
  FUN_CODE_0216(0xfa95);
  return;
}


// @@ dev_b0 05e8 callers: 5903 6082 6206 4155 6e4e 5138 C:23d4 4065 3acc 49b1 4cb4 60cf 5a04 577c 50b7 624e 

void FUN_CODE_05e8(void)

{
  FUN_CODE_0228(0xf9c0);
  return;
}


// @@ dev_b0 05ee callers: 

void FUN_CODE_05ee(void)

{
  FUN_CODE_01f2(0xfbc6);
  return;
}


// @@ dev_b0 05f4 callers: 

void FUN_CODE_05f4(void)

{
  FUN_CODE_0204(0xecc7);
  return;
}


// @@ dev_b0 05fa callers: 

void FUN_CODE_05fa(void)

{
  FUN_CODE_0216(0xf574);
  return;
}


// @@ dev_b0 0600 callers: 

void FUN_CODE_0600(void)

{
  FUN_CODE_0216(0xfdf8);
  return;
}


// @@ dev_b0 0606 callers: C:0073 

void FUN_CODE_0606(void)

{
  FUN_CODE_024c(0xf2fc);
  return;
}


// @@ dev_b0 060c callers: C:012b 

void FUN_CODE_060c(void)

{
  FUN_CODE_0228(0x9d95);
  return;
}


// @@ dev_b0 0612 callers: 

void FUN_CODE_0612(void)

{
  FUN_CODE_0204(0x72bf);
  return;
}


// @@ dev_b0 0618 callers: 

void FUN_CODE_0618(void)

{
  FUN_CODE_01ce(FUN_CODE_4065);
  return;
}


// @@ dev_b0 061e callers: 

void FUN_CODE_061e(void)

{
  FUN_CODE_01ce(FUN_CODE_fe94);
  return;
}


// @@ dev_b0 0624 callers: 

void FUN_CODE_0624(void)

{
  FUN_CODE_01ce(FUN_CODE_6082);
  return;
}


// @@ dev_b0 062a callers: 

void FUN_CODE_062a(void)

{
  FUN_CODE_01f2(0xfd92);
  return;
}


// @@ dev_b0 0630 callers: 

void FUN_CODE_0630(void)

{
  FUN_CODE_01f2(0xfed2);
  return;
}


// @@ dev_b0 0636 callers: 

void FUN_CODE_0636(void)

{
  FUN_CODE_01f2(0xfed6);
  return;
}


// @@ dev_b0 063c callers: 

void FUN_CODE_063c(void)

{
  FUN_CODE_01f2(0xf394);
  return;
}


// @@ dev_b0 0642 callers: 

void FUN_CODE_0642(void)

{
  FUN_CODE_01f2(0xfd9f);
  return;
}


// @@ dev_b0 0648 callers: 

void FUN_CODE_0648(void)

{
  FUN_CODE_01f2(0xfeef);
  return;
}


// @@ dev_b0 064e callers: 

void FUN_CODE_064e(void)

{
  FUN_CODE_01f2(0xfac8);
  return;
}


// @@ dev_b0 0654 callers: 

void FUN_CODE_0654(void)

{
  FUN_CODE_01f2(0xfeec);
  return;
}


// @@ dev_b0 065a callers: 

void FUN_CODE_065a(void)

{
  FUN_CODE_01ce(FUN_CODE_6fea);
  return;
}


// @@ dev_b0 0660 callers: 

void FUN_CODE_0660(void)

{
  FUN_CODE_01ce(FUN_CODE_fe8e);
  return;
}


// @@ dev_b0 0666 callers: 

void FUN_CODE_0666(void)

{
  FUN_CODE_0204(0xfe1e);
  return;
}


// @@ dev_b0 066c callers: 

void FUN_CODE_066c(void)

{
  FUN_CODE_0204(0xf5c8);
  return;
}


// @@ dev_b0 0672 callers: 

void FUN_CODE_0672(void)

{
  FUN_CODE_0204(0xef7e);
  return;
}


// @@ dev_b0 0678 callers: 

void FUN_CODE_0678(void)

{
  FUN_CODE_0204(0xd796);
  return;
}


// @@ dev_b0 067e callers: 

void FUN_CODE_067e(void)

{
  FUN_CODE_0204(0xdfff);
  return;
}


// @@ dev_b0 0684 callers: 

void FUN_CODE_0684(void)

{
  FUN_CODE_01ce(FUN_CODE_fe50);
  return;
}


// @@ dev_b0 068a callers: 

void FUN_CODE_068a(void)

{
  FUN_CODE_0204(0xfe22);
  return;
}


// @@ dev_b0 0690 callers: 

void FUN_CODE_0690(void)

{
  FUN_CODE_025e(0x3d6e);
  return;
}


// @@ dev_b0 0696 callers: 

void FUN_CODE_0696(void)

{
  FUN_CODE_025e(0x3ebd);
  return;
}


// @@ dev_b0 069c callers: 

void FUN_CODE_069c(void)

{
  FUN_CODE_025e(0x3efa);
  return;
}


// @@ dev_b0 06a2 callers: 

void FUN_CODE_06a2(void)

{
  FUN_CODE_025e(0x3f0d);
  return;
}


// @@ dev_b0 06a8 callers: 

void FUN_CODE_06a8(void)

{
  FUN_CODE_025e(0x3f09);
  return;
}


// @@ dev_b0 06ae callers: 

void FUN_CODE_06ae(void)

{
  FUN_CODE_025e(0x3f1a);
  return;
}


// @@ dev_b0 06b4 callers: 

void FUN_CODE_06b4(void)

{
  FUN_CODE_01ce(FUN_CODE_6206);
  return;
}


// @@ dev_b0 06ba callers: 4381 

void FUN_CODE_06ba(void)

{
  FUN_CODE_01e0(0xfbcc);
  return;
}


// @@ dev_b0 06c0 callers: 

void FUN_CODE_06c0(void)

{
  FUN_CODE_025e(0x3945);
  return;
}


// @@ dev_b0 06c6 callers: 

void FUN_CODE_06c6(void)

{
  FUN_CODE_0204(0xf6f2);
  return;
}


// @@ dev_b0 06cc callers: 

void FUN_CODE_06cc(void)

{
  FUN_CODE_025e(0x3365);
  return;
}


// @@ dev_b0 06d2 callers: 

void FUN_CODE_06d2(void)

{
  FUN_CODE_024c(0x7e42);
  return;
}


// @@ dev_b0 06d8 callers: 

void FUN_CODE_06d8(void)

{
  FUN_CODE_025e(0x367a);
  return;
}


// @@ dev_b0 06de callers: 

void FUN_CODE_06de(void)

{
  FUN_CODE_0204(0xf58c);
  return;
}


// @@ dev_b0 06e4 callers: 

void FUN_CODE_06e4(void)

{
  FUN_CODE_025e(0x31c9);
  return;
}


// @@ dev_b0 06ea callers: 

void FUN_CODE_06ea(void)

{
  FUN_CODE_01ce(FUN_CODE_6f8c);
  return;
}


// @@ dev_b0 06f0 callers: 

void FUN_CODE_06f0(void)

{
  FUN_CODE_01ce(FUN_CODE_6fa0);
  return;
}


// @@ dev_b0 06f6 callers: 

void FUN_CODE_06f6(void)

{
  FUN_CODE_01f2(0xe3b6);
  return;
}


// @@ dev_b0 06fc callers: 

void FUN_CODE_06fc(void)

{
  FUN_CODE_0228(0xfc28);
  return;
}


// @@ dev_b0 0702 callers: 4381 57ff 

void FUN_CODE_0702(void)

{
  FUN_CODE_0228(0xdbf4);
  return;
}


// @@ dev_b0 0708 callers: 

void FUN_CODE_0708(void)

{
  FUN_CODE_01f2(0xeb2d);
  return;
}


// @@ dev_b0 070e callers: 

void FUN_CODE_070e(void)

{
  FUN_CODE_025e(0x3a1b);
  return;
}


// @@ dev_b0 0714 callers: 

void FUN_CODE_0714(void)

{
  FUN_CODE_025e(0x3dcb);
  return;
}


// @@ dev_b0 071a callers: 

void FUN_CODE_071a(void)

{
  FUN_CODE_025e(0x3cea);
  return;
}


// @@ dev_b0 0720 callers: 

void FUN_CODE_0720(void)

{
  FUN_CODE_0204(0xf5d7);
  return;
}


// @@ dev_b0 0726 callers: 

void FUN_CODE_0726(void)

{
  FUN_CODE_01ce(FUN_CODE_fda4);
  return;
}


// @@ dev_b0 072c callers: 

void FUN_CODE_072c(void)

{
  FUN_CODE_0204(0xe6b7);
  return;
}


// @@ dev_b0 0732 callers: 

void FUN_CODE_0732(void)

{
  FUN_CODE_025e(0x3b90);
  return;
}


// @@ dev_b0 0738 callers: 

void FUN_CODE_0738(void)

{
  FUN_CODE_025e(0x3d9e);
  return;
}


// @@ dev_b0 073e callers: 

void FUN_CODE_073e(void)

{
  FUN_CODE_0204(0xfed8);
  return;
}


// @@ dev_b0 0744 callers: 

void FUN_CODE_0744(void)

{
  FUN_CODE_01f2(0xfce2);
  return;
}


// @@ dev_b0 074a callers: 

void FUN_CODE_074a(void)

{
  FUN_CODE_0204(0xf52d);
  return;
}


// @@ dev_b0 0750 callers: 

void FUN_CODE_0750(void)

{
  FUN_CODE_024c(0xb53e);
  return;
}


// @@ dev_b0 0756 callers: 

void FUN_CODE_0756(void)

{
  FUN_CODE_023a(0xf40f);
  return;
}


// @@ dev_b0 075c callers: 48df 

void FUN_CODE_075c(void)

{
  FUN_CODE_024c(0xfcd2);
  return;
}


// @@ dev_b0 0762 callers: 48df 

void FUN_CODE_0762(void)

{
  FUN_CODE_0228(0xb1af);
  return;
}


// @@ dev_b0 0768 callers: 48df 

void FUN_CODE_0768(void)

{
  FUN_CODE_0228(0xefdc);
  return;
}


// @@ dev_b0 076e callers: 

void FUN_CODE_076e(void)

{
  FUN_CODE_0228(0xfafe);
  return;
}


// @@ dev_b0 0774 callers: 

void FUN_CODE_0774(void)

{
  FUN_CODE_0228(0xc4b5);
  return;
}


// @@ dev_b0 077a callers: 

void FUN_CODE_077a(void)

{
  FUN_CODE_0228(0xfed1);
  return;
}


// @@ dev_b0 0780 callers: 

void FUN_CODE_0780(void)

{
  FUN_CODE_0228(0xf976);
  return;
}


// @@ dev_b0 0786 callers: 

void FUN_CODE_0786(void)

{
  FUN_CODE_0228(0x8362);
  return;
}


// @@ dev_b0 078c callers: 

void FUN_CODE_078c(void)

{
  FUN_CODE_0228(0xb4e9);
  return;
}


// @@ dev_b0 0792 callers: 

void FUN_CODE_0792(void)

{
  FUN_CODE_0228(0x9f46);
  return;
}


// @@ dev_b0 0798 callers: 

void FUN_CODE_0798(void)

{
  FUN_CODE_0228(64999);
  return;
}


// @@ dev_b0 079e callers: 

void FUN_CODE_079e(void)

{
  FUN_CODE_01e0(0xf57b);
  return;
}


// @@ dev_b0 07a4 callers: 

void FUN_CODE_07a4(void)

{
  FUN_CODE_025e(0x399f);
  return;
}


// @@ dev_b0 07aa callers: 

void FUN_CODE_07aa(void)

{
  FUN_CODE_0228(0xfae8);
  return;
}


// @@ dev_b0 07b0 callers: 

void FUN_CODE_07b0(void)

{
  FUN_CODE_01e0(0xc8a9);
  return;
}


// @@ dev_b0 07b6 callers: 

void FUN_CODE_07b6(void)

{
  FUN_CODE_0228(0xfc7c);
  return;
}


// @@ dev_b0 07bc callers: 

void FUN_CODE_07bc(void)

{
  FUN_CODE_0228(0xfe6c);
  return;
}


// @@ dev_b0 07c2 callers: 

void FUN_CODE_07c2(void)

{
  FUN_CODE_0228(0xd0dd);
  return;
}


// @@ dev_b0 07c8 callers: 

void FUN_CODE_07c8(void)

{
  FUN_CODE_0228(0xe2f2);
  return;
}


// @@ dev_b0 07ce callers: 

void FUN_CODE_07ce(void)

{
  FUN_CODE_0228(0xe92f);
  return;
}


// @@ dev_b0 07d4 callers: 

void FUN_CODE_07d4(void)

{
  FUN_CODE_0228(0xf646);
  return;
}


// @@ dev_b0 07da callers: 

void FUN_CODE_07da(void)

{
  FUN_CODE_0228(0xfcbb);
  return;
}


// @@ dev_b0 07e0 callers: 

void FUN_CODE_07e0(void)

{
  FUN_CODE_0228(0xc6f3);
  return;
}


// @@ dev_b0 07e6 callers: 

void FUN_CODE_07e6(void)

{
  FUN_CODE_025e(0x3dd9);
  return;
}


// @@ dev_b0 07ec callers: 

void FUN_CODE_07ec(void)

{
  FUN_CODE_01e0(0xfdc0);
  return;
}


// @@ dev_b0 07f2 callers: 

void FUN_CODE_07f2(void)

{
  FUN_CODE_024c(0xf495);
  return;
}


// @@ dev_b0 07f8 callers: 

void FUN_CODE_07f8(void)

{
  FUN_CODE_01ce(FUN_CODE_5f4f);
  return;
}


// @@ dev_b0 07fe callers: 4065 2ff9 6206 47ff 

void FUN_CODE_07fe(void)

{
  FUN_CODE_0216(0xfec5);
  return;
}


// @@ dev_b0 0804 callers: 

void FUN_CODE_0804(void)

{
  FUN_CODE_024c(0xfe71);
  return;
}


// @@ dev_b0 080a callers: 

void FUN_CODE_080a(void)

{
  FUN_CODE_024c(0xfdb8);
  return;
}


// @@ dev_b0 0810 callers: 

void FUN_CODE_0810(void)

{
  FUN_CODE_024c(0xfd82);
  return;
}


// @@ dev_b0 0816 callers: 

void FUN_CODE_0816(void)

{
  FUN_CODE_0228(0xfa07);
  return;
}


// @@ dev_b0 081c callers: C:0171 

void FUN_CODE_081c(void)

{
  FUN_CODE_01ce(FUN_CODE_5ee8);
  return;
}


// @@ dev_b0 0822 callers: C:0171 

void FUN_CODE_0822(void)

{
  FUN_CODE_01ce(FUN_CODE_4ecc);
  return;
}


// @@ dev_b0 0828 callers: C:0171 

void FUN_CODE_0828(void)

{
  FUN_CODE_01ce(FUN_CODE_6474);
  return;
}


// @@ dev_b0 082e callers: 

void FUN_CODE_082e(void)

{
  FUN_CODE_0216(0xfea9);
  return;
}


// @@ dev_b0 0834 callers: 

void FUN_CODE_0834(void)

{
  FUN_CODE_0216(0xfe90);
  return;
}


// @@ dev_b0 083a callers: 

void FUN_CODE_083a(void)

{
  FUN_CODE_024c(0xfc24);
  return;
}


// @@ dev_b0 0840 callers: 

void FUN_CODE_0840(void)

{
  FUN_CODE_01f2(0xcea1);
  return;
}


// @@ dev_b0 0846 callers: 

void FUN_CODE_0846(void)

{
  FUN_CODE_01f2(0xf870);
  return;
}


// @@ dev_b0 084c callers: 

void FUN_CODE_084c(void)

{
  FUN_CODE_01f2(0xf84b);
  return;
}


// @@ dev_b0 0852 callers: 

void FUN_CODE_0852(void)

{
  FUN_CODE_01f2(0xf17c);
  return;
}


// @@ dev_b0 0858 callers: 

void FUN_CODE_0858(void)

{
  FUN_CODE_01f2(0xfe31);
  return;
}


// @@ dev_b0 085e callers: 

void FUN_CODE_085e(void)

{
  FUN_CODE_01f2(0xe07d);
  return;
}


// @@ dev_b0 0864 callers: 

void FUN_CODE_0864(void)

{
  FUN_CODE_0216(0xf92b);
  return;
}


// @@ dev_b0 086a callers: 

void FUN_CODE_086a(void)

{
  FUN_CODE_0216(0xfeb1);
  return;
}


// @@ dev_b0 0870 callers: 3acc 695d 4cb4 

void FUN_CODE_0870(void)

{
  FUN_CODE_0216(0xfed7);
  return;
}


// @@ dev_b0 0876 callers: 

void FUN_CODE_0876(void)

{
  FUN_CODE_01f2(0xfd31);
  return;
}


// @@ dev_b0 087c callers: 

void FUN_CODE_087c(void)

{
  FUN_CODE_01f2(0xf59f);
  return;
}


// @@ dev_b0 0882 callers: 

void FUN_CODE_0882(void)

{
  FUN_CODE_01ce(FUN_CODE_6bb9);
  return;
}


// @@ dev_b0 0888 callers: 

void FUN_CODE_0888(void)

{
  FUN_CODE_01f2(0xec7f);
  return;
}


// @@ dev_b0 088e callers: 

void FUN_CODE_088e(void)

{
  FUN_CODE_01ce(FUN_CODE_6e34);
  return;
}


// @@ dev_b0 0894 callers: 

void FUN_CODE_0894(void)

{
  FUN_CODE_01f2(0xfe58);
  return;
}


// @@ dev_b0 089a callers: 

void FUN_CODE_089a(void)

{
  FUN_CODE_01f2(0xe68f);
  return;
}


// @@ dev_b0 08a0 callers: 

void FUN_CODE_08a0(void)

{
  FUN_CODE_024c(0xe328);
  return;
}


// @@ dev_b0 08a6 callers: 

void FUN_CODE_08a6(void)

{
  FUN_CODE_0204(62000);
  return;
}


// @@ dev_b0 08ac callers: 

void FUN_CODE_08ac(void)

{
  FUN_CODE_0216(0xb003);
  return;
}


// @@ dev_b0 08b2 callers: 

void FUN_CODE_08b2(void)

{
  FUN_CODE_0204(0xf8ff);
  return;
}


// @@ dev_b0 08b8 callers: 

void FUN_CODE_08b8(void)

{
  FUN_CODE_0204(0xf90f);
  return;
}


// @@ dev_b0 08be callers: 

void FUN_CODE_08be(void)

{
  FUN_CODE_0204(0xf907);
  return;
}


// @@ dev_b0 08c4 callers: 

void FUN_CODE_08c4(void)

{
  FUN_CODE_0204(0xf8d5);
  return;
}


// @@ dev_b0 08ca callers: 

void FUN_CODE_08ca(void)

{
  FUN_CODE_01f2(0xf940);
  return;
}


// @@ dev_b0 08d0 callers: 

void FUN_CODE_08d0(void)

{
  FUN_CODE_0216(0x9dee);
  return;
}


// @@ dev_b0 08d6 callers: 

void FUN_CODE_08d6(void)

{
  FUN_CODE_01ce(FUN_CODE_6f64);
  return;
}


// @@ dev_b0 08dc callers: 

void FUN_CODE_08dc(void)

{
  FUN_CODE_01ce(FUN_CODE_fe9b);
  return;
}


// @@ dev_b0 08e2 callers: 

void FUN_CODE_08e2(void)

{
  FUN_CODE_0204(0xc866);
  return;
}


// @@ dev_b0 08e8 callers: 

void FUN_CODE_08e8(void)

{
  FUN_CODE_01ce(FUN_CODE_3acc);
  return;
}


// @@ dev_b0 08ee callers: 

void FUN_CODE_08ee(void)

{
  FUN_CODE_01ce(FUN_CODE_6d43);
  return;
}


// @@ dev_b0 08f4 callers: 

void FUN_CODE_08f4(void)

{
  FUN_CODE_01ce(FUN_CODE_3441);
  return;
}


// @@ dev_b0 08fa callers: 

void FUN_CODE_08fa(void)

{
  FUN_CODE_01ce(FUN_CODE_6700);
  return;
}


// @@ dev_b0 0900 callers: 

void FUN_CODE_0900(void)

{
  FUN_CODE_01ce(FUN_CODE_6e82);
  return;
}


// @@ dev_b0 0906 callers: 

void FUN_CODE_0906(void)

{
  FUN_CODE_0228(0xf601);
  return;
}


// @@ dev_b0 090c callers: 

void FUN_CODE_090c(void)

{
  FUN_CODE_0228(0xe60d);
  return;
}


// @@ dev_b0 0912 callers: 

void FUN_CODE_0912(void)

{
  FUN_CODE_01ce(FUN_CODE_6dfd);
  return;
}


// @@ dev_b0 0918 callers: 

void FUN_CODE_0918(void)

{
  FUN_CODE_01ce(FUN_CODE_6ee1);
  return;
}


// @@ dev_b0 091e callers: 

void FUN_CODE_091e(void)

{
  FUN_CODE_01ce(FUN_CODE_658e);
  return;
}


// @@ dev_b0 0924 callers: fe3c 

void FUN_CODE_0924(void)

{
  FUN_CODE_025e(0x3d7e);
  return;
}


// @@ dev_b0 092a callers: fe46 

void FUN_CODE_092a(void)

{
  FUN_CODE_025e(0x3f14);
  return;
}


// @@ dev_b0 0930 callers: 54c8 

void FUN_CODE_0930(void)

{
  FUN_CODE_025e(0x3eff);
  return;
}


// @@ dev_b0 0936 callers: 54c8 

void FUN_CODE_0936(void)

{
  FUN_CODE_025e(0x3f04);
  return;
}


// @@ dev_b0 093c callers: 5155 

void FUN_CODE_093c(void)

{
  FUN_CODE_025e(0x3e59);
  return;
}


// @@ dev_b0 0942 callers: 5155 

void FUN_CODE_0942(void)

{
  FUN_CODE_025e(0x3e65);
  return;
}


// @@ dev_b0 0948 callers: 5019 

void FUN_CODE_0948(void)

{
  FUN_CODE_025e(0x3e71);
  return;
}


// @@ dev_b0 094e callers: 5019 

void FUN_CODE_094e(void)

{
  FUN_CODE_025e(0x3e7d);
  return;
}


// @@ dev_b0 0954 callers: 6e19 

void FUN_CODE_0954(void)

{
  FUN_CODE_025e(0x3f17);
  return;
}


// @@ dev_b0 095a callers: 6bde 

void FUN_CODE_095a(void)

{
  FUN_CODE_025e(0x3ea0);
  return;
}


// @@ dev_b0 0960 callers: 6c03 

void FUN_CODE_0960(void)

{
  FUN_CODE_025e(0x3eaa);
  return;
}


// @@ dev_b0 0966 callers: 6d83 

void FUN_CODE_0966(void)

{
  FUN_CODE_025e(0x3e03);
  return;
}


// @@ dev_b0 096c callers: 6ac8 

void FUN_CODE_096c(void)

{
  FUN_CODE_025e(0x3cc2);
  return;
}


// @@ dev_b0 0972 callers: 6af1 

void FUN_CODE_0972(void)

{
  FUN_CODE_025e(0x3cd6);
  return;
}


// @@ dev_b0 0978 callers: 6f25 

void FUN_CODE_0978(void)

{
  FUN_CODE_0216(0xdd3b);
  return;
}


// @@ dev_b0 097e callers: 53ad 

void FUN_CODE_097e(void)

{
  FUN_CODE_0228(0xd993);
  return;
}


// @@ dev_b0 0984 callers: 3acc 

void FUN_CODE_0984(void)

{
  FUN_CODE_0216(0xe374);
  return;
}


// @@ dev_b0 098a callers: 3acc 

void FUN_CODE_098a(void)

{
  FUN_CODE_0216(0xa84c);
  return;
}


// @@ dev_b0 0990 callers: 3acc 

void FUN_CODE_0990(void)

{
  FUN_CODE_0216(0xfea1);
  return;
}


// @@ dev_b0 0996 callers: 3acc 

void FUN_CODE_0996(void)

{
  FUN_CODE_0216(0xf945);
  return;
}


// @@ dev_b0 099c callers: 3acc 

void FUN_CODE_099c(void)

{
  FUN_CODE_01f2(0xe831);
  return;
}


// @@ dev_b0 09a2 callers: 3acc 

void FUN_CODE_09a2(void)

{
  FUN_CODE_0216(0x9bc4);
  return;
}


// @@ dev_b0 09a8 callers: 3acc 

void FUN_CODE_09a8(void)

{
  FUN_CODE_0216(0xf0c1);
  return;
}


// @@ dev_b0 09ae callers: 3441 

void FUN_CODE_09ae(void)

{
  FUN_CODE_0228(0xef1a);
  return;
}


// @@ dev_b0 09b4 callers: 3441 

void FUN_CODE_09b4(void)

{
  FUN_CODE_0216(0xfd26);
  return;
}


// @@ dev_b0 09ba callers: 3441 

void FUN_CODE_09ba(void)

{
  FUN_CODE_0216(0xf744);
  return;
}


// @@ dev_b0 09c0 callers: 3441 

void FUN_CODE_09c0(void)

{
  FUN_CODE_024c(0xe20a);
  return;
}


// @@ dev_b0 09c6 callers: 3939 3929 3919 

void FUN_CODE_09c6(void)

{
  FUN_CODE_0216(0xcec8);
  return;
}


// @@ dev_b0 09cc callers: 5a04 

void FUN_CODE_09cc(void)

{
  FUN_CODE_0216(0xf008);
  return;
}


// @@ dev_b0 09d2 callers: 5cb7 

void FUN_CODE_09d2(void)

{
  FUN_CODE_0216(0xfedd);
  return;
}


// @@ dev_b0 09d8 callers: 4065 4cb4 

void FUN_CODE_09d8(void)

{
  FUN_CODE_0216(0xfe59);
  return;
}


// @@ dev_b0 09de callers: 65ce 

void FUN_CODE_09de(void)

{
  FUN_CODE_0216(0xfe3a);
  return;
}


// @@ dev_b0 09e4 callers: 

void FUN_CODE_09e4(void)

{
  FUN_CODE_01ce(FUN_CODE_6c96);
  return;
}


// @@ dev_b0 09ea callers: 

void FUN_CODE_09ea(void)

{
  FUN_CODE_01ce(FUN_CODE_fe0c);
  return;
}


// @@ dev_b0 09f0 callers: 

void FUN_CODE_09f0(void)

{
  FUN_CODE_01ce(0xfdff);
  return;
}


// @@ dev_b0 09f6 callers: 

void FUN_CODE_09f6(void)

{
  FUN_CODE_01ce(FUN_CODE_6e19);
  return;
}


// @@ dev_b0 09fc callers: 

void FUN_CODE_09fc(void)

{
  FUN_CODE_01ce(FUN_CODE_6e4e);
  return;
}


// @@ dev_b0 0a02 callers: 

void FUN_CODE_0a02(void)

{
  FUN_CODE_01e0(0xfedb);
  return;
}


// @@ dev_b0 0a08 callers: 

void FUN_CODE_0a08(void)

{
  FUN_CODE_01ce(FUN_CODE_6eb2);
  return;
}


// @@ dev_b0 0a0e callers: 

void FUN_CODE_0a0e(void)

{
  FUN_CODE_0228(0xf74c);
  return;
}


// @@ dev_b0 0a14 callers: 

void FUN_CODE_0a14(void)

{
  FUN_CODE_01ce(FUN_CODE_601d);
  return;
}


// @@ dev_b0 0a1a callers: 

void FUN_CODE_0a1a(void)

{
  FUN_CODE_0228(0x9823);
  return;
}


// @@ dev_b0 0a20 callers: 

void FUN_CODE_0a20(void)

{
  FUN_CODE_024c(0xfca4);
  return;
}


// @@ dev_b0 0a26 callers: 

void FUN_CODE_0a26(void)

{
  FUN_CODE_01ce(FUN_CODE_fe18);
  return;
}


// @@ dev_b0 0a2c callers: 

void FUN_CODE_0a2c(void)

{
  FUN_CODE_01ce(FUN_CODE_62ad);
  return;
}


// @@ dev_b0 0a32 callers: 

void FUN_CODE_0a32(void)

{
  FUN_CODE_01ce(FUN_CODE_5af8);
  return;
}


// @@ dev_b0 0a38 callers: 

void FUN_CODE_0a38(void)

{
  FUN_CODE_01ce(FUN_CODE_6856);
  return;
}


// @@ dev_b0 0a3e callers: 

void FUN_CODE_0a3e(void)

{
  FUN_CODE_01ce(FUN_CODE_6d21);
  return;
}


// @@ dev_b0 0a44 callers: 

void FUN_CODE_0a44(void)

{
  FUN_CODE_01ce(FUN_CODE_69ee);
  return;
}


// @@ dev_b0 0a4a callers: 

void FUN_CODE_0a4a(void)

{
  FUN_CODE_01ce(FUN_CODE_5e7d);
  return;
}


// @@ dev_b0 0a50 callers: 

void FUN_CODE_0a50(void)

{
  FUN_CODE_01ce(FUN_CODE_6c03);
  return;
}


// @@ dev_b0 0a56 callers: 

void FUN_CODE_0a56(void)

{
  FUN_CODE_01ce(FUN_CODE_5b6b);
  return;
}


// @@ dev_b0 0a5c callers: 

void FUN_CODE_0a5c(void)

{
  FUN_CODE_01ce(FUN_CODE_51f2);
  return;
}


// @@ dev_b0 0a62 callers: 

void FUN_CODE_0a62(void)

{
  FUN_CODE_01ce(FUN_CODE_692a);
  return;
}


// @@ dev_b0 0a68 callers: 

void FUN_CODE_0a68(void)

{
  FUN_CODE_01ce(FUN_CODE_62ff);
  return;
}


// @@ dev_b0 0a6e callers: 

void FUN_CODE_0a6e(void)

{
  FUN_CODE_01f2(0xfb2c);
  return;
}


// @@ dev_b0 0a74 callers: 

void FUN_CODE_0a74(void)

{
  FUN_CODE_01ce(FUN_CODE_fe24);
  return;
}


// @@ dev_b0 0a7a callers: 

void FUN_CODE_0a7a(void)

{
  FUN_CODE_01ce(FUN_CODE_688c);
  return;
}


// @@ dev_b0 0a80 callers: 2ff9 

void FUN_CODE_0a80(void)

{
  FUN_CODE_01f2(0xbe8e);
  return;
}


// @@ dev_b0 0a86 callers: 673b 

void FUN_CODE_0a86(void)

{
  FUN_CODE_0228(0xfcac);
  return;
}


// @@ dev_b0 0a8c callers: 

void FUN_CODE_0a8c(void)

{
  FUN_CODE_024c(0xfc09);
  return;
}


// @@ dev_b0 0a92 callers: 

void FUN_CODE_0a92(void)

{
  FUN_CODE_024c(0xf9e4);
  return;
}


// @@ dev_b0 0a98 callers: 

void FUN_CODE_0a98(void)

{
  FUN_CODE_0216(0xd2d1);
  return;
}


// @@ dev_b0 0a9e callers: 

void FUN_CODE_0a9e(void)

{
  FUN_CODE_01f2(0xfec6);
  return;
}


// @@ dev_b0 0aa4 callers: 

void FUN_CODE_0aa4(void)

{
  FUN_CODE_024c(0xd18a);
  return;
}


// @@ dev_b0 0aaa callers: 

void FUN_CODE_0aaa(void)

{
  FUN_CODE_024c(0xf98d);
  return;
}


// @@ dev_b0 0ab0 callers: 

void FUN_CODE_0ab0(void)

{
  FUN_CODE_01ce(FUN_CODE_28bb);
  return;
}


// @@ dev_b0 0ab6 callers: 

void FUN_CODE_0ab6(void)

{
  FUN_CODE_024c(0xfb34);
  return;
}


// @@ dev_b0 0abc callers: 

void FUN_CODE_0abc(void)

{
  FUN_CODE_024c(0xdb64);
  return;
}


// @@ dev_b0 0ac2 callers: 

void FUN_CODE_0ac2(void)

{
  FUN_CODE_024c(0xfdac);
  return;
}


// @@ dev_b0 0ac8 callers: 

void FUN_CODE_0ac8(void)

{
  FUN_CODE_0204(0xec86);
  return;
}


// @@ dev_b0 0ace callers: 

void FUN_CODE_0ace(void)

{
  FUN_CODE_024c(0xed04);
  return;
}


// @@ dev_b0 0ad4 callers: 

void FUN_CODE_0ad4(void)

{
  FUN_CODE_024c(0xf594);
  return;
}


// @@ dev_b0 0ada callers: 

void FUN_CODE_0ada(void)

{
  FUN_CODE_024c(0xd8e9);
  return;
}


// @@ dev_b0 0ae0 callers: 

void FUN_CODE_0ae0(void)

{
  FUN_CODE_0228(0xe6a5);
  return;
}


// @@ dev_b0 0ae6 callers: 

void FUN_CODE_0ae6(void)

{
  FUN_CODE_0228(0xf95d);
  return;
}


// @@ dev_b0 0aec callers: 

void FUN_CODE_0aec(void)

{
  FUN_CODE_0228(0xb7d9);
  return;
}


// @@ dev_b0 0af2 callers: 

void FUN_CODE_0af2(void)

{
  FUN_CODE_0216(0xfd0c);
  return;
}


// @@ dev_b0 0af8 callers: 

void FUN_CODE_0af8(void)

{
  FUN_CODE_0216(0xfd19);
  return;
}


// @@ dev_b0 0afe callers: 

void FUN_CODE_0afe(void)

{
  FUN_CODE_0228(0xe438);
  return;
}


// @@ dev_b0 0b04 callers: 

void FUN_CODE_0b04(void)

{
  FUN_CODE_0204(0xe561);
  return;
}


// @@ dev_b0 0b0a callers: 

void FUN_CODE_0b0a(void)

{
  FUN_CODE_0204(0xe411);
  return;
}


// @@ dev_b0 0b10 callers: 

void FUN_CODE_0b10(void)

{
  FUN_CODE_0204(0xf279);
  return;
}


// @@ dev_b0 0b16 callers: 577c 

void FUN_CODE_0b16(void)

{
  FUN_CODE_0216(0xfc68);
  return;
}


// @@ dev_b0 0b1c callers: 

void FUN_CODE_0b1c(void)

{
  FUN_CODE_0228(0xed52);
  return;
}


// @@ dev_b0 0b22 callers: 

void FUN_CODE_0b22(void)

{
  FUN_CODE_025e(0x3af0);
  return;
}


// @@ dev_b0 0b28 callers: 

void FUN_CODE_0b28(void)

{
  FUN_CODE_023a(0xfbc9);
  return;
}


// @@ dev_b0 0b2e callers: 

void FUN_CODE_0b2e(void)

{
  FUN_CODE_0228(0xf44f);
  return;
}


// @@ dev_b0 0b34 callers: 

void FUN_CODE_0b34(void)

{
  FUN_CODE_0204(0xf261);
  return;
}


// @@ dev_b0 0b3a callers: 

void FUN_CODE_0b3a(void)

{
  FUN_CODE_024c(0xfb74);
  return;
}


// @@ dev_b0 0b40 callers: 

void FUN_CODE_0b40(void)

{
  FUN_CODE_0228(0xea39);
  return;
}


// @@ dev_b0 0b46 callers: 4381 

void FUN_CODE_0b46(void)

{
  FUN_CODE_025e(FUN_CODE_325c);
  return;
}


// @@ dev_b0 0b4c callers: 

void FUN_CODE_0b4c(void)

{
  FUN_CODE_0228(0xa5bb);
  return;
}


// @@ dev_b0 0b52 callers: 

void FUN_CODE_0b52(void)

{
  FUN_CODE_0228(0xce33);
  return;
}


// @@ dev_b0 0b58 callers: 

void FUN_CODE_0b58(void)

{
  FUN_CODE_025e(0x3d4b);
  return;
}


// @@ dev_b0 0b5e callers: 

void FUN_CODE_0b5e(void)

{
  FUN_CODE_0204(0xf6c2);
  return;
}


// @@ dev_b0 0b64 callers: 

void FUN_CODE_0b64(void)

{
  FUN_CODE_0204(0x8e88);
  return;
}


// @@ dev_b0 0b6a callers: 

void FUN_CODE_0b6a(void)

{
  FUN_CODE_024c(0xfa37);
  return;
}


// @@ dev_b0 0b70 callers: 

void FUN_CODE_0b70(void)

{
  FUN_CODE_024c(0xfd4e);
  return;
}


// @@ dev_b0 0b76 callers: 

void FUN_CODE_0b76(void)

{
  FUN_CODE_024c(0xf341);
  return;
}


// @@ dev_b0 0b7c callers: 

void FUN_CODE_0b7c(void)

{
  FUN_CODE_024c(0xfef3);
  return;
}


// @@ dev_b0 0b82 callers: 

void FUN_CODE_0b82(void)

{
  FUN_CODE_01f2(0xfe3b);
  return;
}


// @@ dev_b0 0b88 callers: 

void FUN_CODE_0b88(void)

{
  FUN_CODE_024c(0xf732);
  return;
}


// @@ dev_b0 0b8e callers: 

void FUN_CODE_0b8e(void)

{
  FUN_CODE_025e(0x3448);
  return;
}


// @@ dev_b0 0b94 callers: 

void FUN_CODE_0b94(void)

{
  FUN_CODE_0204(0xe81c);
  return;
}


// @@ dev_b0 0b9a callers: 

void FUN_CODE_0b9a(void)

{
  FUN_CODE_0204(0xfe2f);
  return;
}


// @@ dev_b0 0ba0 callers: 

void FUN_CODE_0ba0(void)

{
  FUN_CODE_024c(0xfeef);
  return;
}


// @@ dev_b0 0ba6 callers: 

void FUN_CODE_0ba6(void)

{
  FUN_CODE_024c(0xf453);
  return;
}


// @@ dev_b0 0bac callers: 

void FUN_CODE_0bac(void)

{
  FUN_CODE_024c(0xfeb6);
  return;
}


// @@ dev_b0 0bb2 callers: 

void FUN_CODE_0bb2(void)

{
  FUN_CODE_025e(0x3d38);
  return;
}


// @@ dev_b0 0bb8 callers: 

void FUN_CODE_0bb8(void)

{
  FUN_CODE_024c(0xb702);
  return;
}


// @@ dev_b0 0bbe callers: 6a4a 

void FUN_CODE_0bbe(void)

{
  FUN_CODE_024c(0xf386);
  return;
}


// @@ dev_b0 0bc4 callers: 471d 

void FUN_CODE_0bc4(void)

{
  FUN_CODE_0204(0xf57d);
  return;
}


// @@ dev_b0 0bca callers: 

void FUN_CODE_0bca(void)

{
  FUN_CODE_0228(0xe8a4);
  return;
}


// @@ dev_b0 0bd0 callers: 

void FUN_CODE_0bd0(void)

{
  FUN_CODE_0204(0xe4f4);
  return;
}


// @@ dev_b0 0bd6 callers: 

void FUN_CODE_0bd6(void)

{
  FUN_CODE_0204(0xeaab);
  return;
}


// @@ dev_b0 0bdc callers: 

void FUN_CODE_0bdc(void)

{
  FUN_CODE_0216(0xfeed);
  return;
}


// @@ dev_b0 0be2 callers: 

void FUN_CODE_0be2(void)

{
  FUN_CODE_0216(0xf979);
  return;
}


// @@ dev_b0 0be8 callers: 

void FUN_CODE_0be8(void)

{
  FUN_CODE_0204(0xf3ee);
  return;
}


// @@ dev_b0 0bee callers: 

void FUN_CODE_0bee(void)

{
  FUN_CODE_0204(0xf5e5);
  return;
}


// @@ dev_b0 0bf4 callers: 

void FUN_CODE_0bf4(void)

{
  FUN_CODE_0204(0xfcf0);
  return;
}


// @@ dev_b0 0bfa callers: 

void FUN_CODE_0bfa(void)

{
  FUN_CODE_0204(0xf6ce);
  return;
}


// @@ dev_b0 0c00 callers: 

void FUN_CODE_0c00(void)

{
  FUN_CODE_0204(0xf7bc);
  return;
}


// @@ dev_b0 0c06 callers: 

void FUN_CODE_0c06(void)

{
  FUN_CODE_0228(0xfd85);
  return;
}


// @@ dev_b0 0c0c callers: 

void FUN_CODE_0c0c(void)

{
  FUN_CODE_0204(0xe65a);
  return;
}


// @@ dev_b0 0c12 callers: 

void FUN_CODE_0c12(void)

{
  FUN_CODE_0204(0xf3ac);
  return;
}


// @@ dev_b0 0c18 callers: 

void FUN_CODE_0c18(void)

{
  FUN_CODE_0204(0xf368);
  return;
}


// @@ dev_b0 0c1e callers: 

void FUN_CODE_0c1e(void)

{
  FUN_CODE_0204(0xf217);
  return;
}


// @@ dev_b0 0c24 callers: 

void FUN_CODE_0c24(void)

{
  FUN_CODE_0204(0xf42d);
  return;
}


// @@ dev_b0 0c2a callers: 

void FUN_CODE_0c2a(void)

{
  FUN_CODE_0204(0xf442);
  return;
}


// @@ dev_b0 0c30 callers: 

void FUN_CODE_0c30(void)

{
  FUN_CODE_0204(0xf457);
  return;
}


// @@ dev_b0 0c36 callers: 

void FUN_CODE_0c36(void)

{
  FUN_CODE_0228(0xbaa1);
  return;
}


// @@ dev_b0 0c3c callers: 

void FUN_CODE_0c3c(void)

{
  FUN_CODE_0228(0xbb86);
  return;
}


// @@ dev_b0 0c42 callers: 

void FUN_CODE_0c42(void)

{
  FUN_CODE_0228(0xfad2);
  return;
}


// @@ dev_b0 0c48 callers: 

void FUN_CODE_0c48(void)

{
  FUN_CODE_024c(0xfe32);
  return;
}


// @@ dev_b0 0c4e callers: 

void FUN_CODE_0c4e(void)

{
  FUN_CODE_0228(0xc634);
  return;
}


// @@ dev_b0 0c54 callers: 

void FUN_CODE_0c54(void)

{
  FUN_CODE_0228(0xaf64);
  return;
}


// @@ dev_b0 0c5a callers: 

void FUN_CODE_0c5a(void)

{
  FUN_CODE_0228(0xfee3);
  return;
}


// @@ dev_b0 0c60 callers: 

void FUN_CODE_0c60(void)

{
  FUN_CODE_0204(0xd001);
  return;
}


// @@ dev_b0 0c66 callers: 

void FUN_CODE_0c66(void)

{
  FUN_CODE_0204(0xf50a);
  return;
}


// @@ dev_b0 0c6c callers: 

void FUN_CODE_0c6c(void)

{
  FUN_CODE_0204(0xcd56);
  return;
}


// @@ dev_b0 0c72 callers: 

void FUN_CODE_0c72(void)

{
  FUN_CODE_0216(0xfb79);
  return;
}


// @@ dev_b0 0c78 callers: 

void FUN_CODE_0c78(void)

{
  FUN_CODE_0216(0xfdd7);
  return;
}


// @@ dev_b0 0c7e callers: 

void FUN_CODE_0c7e(void)

{
  FUN_CODE_0216(0xf69a);
  return;
}


// @@ dev_b0 0c84 callers: 

void FUN_CODE_0c84(void)

{
  FUN_CODE_0216(0xfb21);
  return;
}


// @@ dev_b0 0c8a callers: 

void FUN_CODE_0c8a(void)

{
  FUN_CODE_0216(0xf54d);
  return;
}


// @@ dev_b0 0c90 callers: 

void FUN_CODE_0c90(void)

{
  FUN_CODE_0216(0xfee3);
  return;
}


// @@ dev_b0 0c96 callers: 

void FUN_CODE_0c96(void)

{
  FUN_CODE_0216(0xf212);
  return;
}


// @@ dev_b0 0c9c callers: 

void FUN_CODE_0c9c(void)

{
  FUN_CODE_0216(0xeb60);
  return;
}


// @@ dev_b0 0ca2 callers: 

void FUN_CODE_0ca2(void)

{
  FUN_CODE_0216(0xe834);
  return;
}


// @@ dev_b0 0ca8 callers: 

void FUN_CODE_0ca8(void)

{
  FUN_CODE_0216(0xf047);
  return;
}


// @@ dev_b0 0cae callers: 

void FUN_CODE_0cae(void)

{
  FUN_CODE_0216(0xfb8a);
  return;
}


// @@ dev_b0 0cb4 callers: 

void FUN_CODE_0cb4(void)

{
  FUN_CODE_0216(0xfb9b);
  return;
}


// @@ dev_b0 0cba callers: 

void FUN_CODE_0cba(void)

{
  FUN_CODE_01ce(FUN_CODE_6548);
  return;
}


// @@ dev_b0 0cc0 callers: 

void FUN_CODE_0cc0(void)

{
  FUN_CODE_024c(0xfedd);
  return;
}


// @@ dev_b0 0cc6 callers: 

void FUN_CODE_0cc6(void)

{
  FUN_CODE_0216(0xf992);
  return;
}


// @@ dev_b0 0ccc callers: 

void FUN_CODE_0ccc(void)

{
  FUN_CODE_01ce(FUN_CODE_60e6);
  return;
}


// @@ dev_b0 0cd2 callers: 

void FUN_CODE_0cd2(void)

{
  FUN_CODE_0228(0xfe8b);
  return;
}


// @@ dev_b0 0cd8 callers: 

void FUN_CODE_0cd8(void)

{
  FUN_CODE_024c(0xea2f);
  return;
}


// @@ dev_b0 0cde callers: 

void FUN_CODE_0cde(void)

{
  FUN_CODE_0228(0xfa4c);
  return;
}


// @@ dev_b0 0ce4 callers: 

void FUN_CODE_0ce4(void)

{
  FUN_CODE_0204(0xe6e5);
  return;
}


// @@ dev_b0 0cea callers: 

void FUN_CODE_0cea(void)

{
  FUN_CODE_024c(0xfeed);
  return;
}


// @@ dev_b0 0cf0 callers: 

void FUN_CODE_0cf0(void)

{
  FUN_CODE_024c(0xfec2);
  return;
}


// @@ dev_b0 0cf6 callers: 

void FUN_CODE_0cf6(void)

{
  FUN_CODE_024c(0xfea2);
  return;
}


// @@ dev_b0 0cfc callers: 

void FUN_CODE_0cfc(void)

{
  FUN_CODE_024c(0xfe78);
  return;
}


// @@ dev_b0 0d02 callers: 

void FUN_CODE_0d02(void)

{
  FUN_CODE_024c(0xfea9);
  return;
}


// @@ dev_b0 0d08 callers: 

void FUN_CODE_0d08(void)

{
  FUN_CODE_024c(0xeed2);
  return;
}


// @@ dev_b0 0d0e callers: 

void FUN_CODE_0d0e(void)

{
  FUN_CODE_024c(0xfcff);
  return;
}


// @@ dev_b0 0d14 callers: 

void FUN_CODE_0d14(void)

{
  FUN_CODE_0228(0xfbf1);
  return;
}


// @@ dev_b0 0d1a callers: 

void FUN_CODE_0d1a(void)

{
  FUN_CODE_01ce(FUN_CODE_3dc0);
  return;
}


// @@ dev_b0 0d20 callers: 

void FUN_CODE_0d20(void)

{
  FUN_CODE_024c(FUN_CODE_fe9b);
  return;
}


// @@ dev_b0 0d26 callers: 

void FUN_CODE_0d26(void)

{
  FUN_CODE_024c(0xfe8d);
  return;
}


// @@ dev_b0 0d2c callers: 

void FUN_CODE_0d2c(void)

{
  FUN_CODE_024c(0xf19b);
  return;
}


// @@ dev_b0 0d32 callers: 

void FUN_CODE_0d32(void)

{
  FUN_CODE_024c(FUN_CODE_fe94);
  return;
}


// @@ dev_b0 0d38 callers: 

void FUN_CODE_0d38(void)

{
  FUN_CODE_024c(0xf4d6);
  return;
}


// @@ dev_b0 0d3e callers: 

void FUN_CODE_0d3e(void)

{
  FUN_CODE_0228(0xe1fb);
  return;
}


// @@ dev_b0 0d44 callers: 

void FUN_CODE_0d44(void)

{
  FUN_CODE_024c(0xfacc);
  return;
}


// @@ dev_b0 0d4a callers: 

void FUN_CODE_0d4a(void)

{
  FUN_CODE_024c(0xfef7);
  return;
}


// @@ dev_b0 0d50 callers: 

void FUN_CODE_0d50(void)

{
  FUN_CODE_024c(0xfbd0);
  return;
}


// @@ dev_b0 0d56 callers: 

void FUN_CODE_0d56(void)

{
  FUN_CODE_0228(0xfc4b);
  return;
}


// @@ dev_b0 0d5c callers: 

void FUN_CODE_0d5c(void)

{
  FUN_CODE_024c(0xfe45);
  return;
}


// @@ dev_b0 0d62 callers: 

void FUN_CODE_0d62(void)

{
  FUN_CODE_025e(0x3857);
  return;
}


// @@ dev_b0 0d68 callers: 

void FUN_CODE_0d68(void)

{
  FUN_CODE_024c(0xd27f);
  return;
}


// @@ dev_b0 0d6e callers: 

void FUN_CODE_0d6e(void)

{
  FUN_CODE_01ce(FUN_CODE_4381);
  return;
}


// @@ dev_b0 0d74 callers: 

void FUN_CODE_0d74(void)

{
  FUN_CODE_0228(0xe972);
  return;
}


// @@ dev_b0 0d7a callers: 

void FUN_CODE_0d7a(void)

{
  FUN_CODE_0228(0xfbde);
  return;
}


// @@ dev_b0 0d80 callers: 

void FUN_CODE_0d80(void)

{
  FUN_CODE_0204(0xfcfc);
  return;
}


// @@ dev_b0 0d86 callers: 

void FUN_CODE_0d86(void)

{
  FUN_CODE_024c(0xee1b);
  return;
}


// @@ dev_b0 0d8c callers: 

void FUN_CODE_0d8c(void)

{
  FUN_CODE_024c(0xfcbb);
  return;
}


// @@ dev_b0 0d92 callers: 

void FUN_CODE_0d92(void)

{
  FUN_CODE_024c(0xf556);
  return;
}


// @@ dev_b0 0d98 callers: 

void FUN_CODE_0d98(void)

{
  FUN_CODE_0228(0xe6f0);
  return;
}


// @@ dev_b0 0d9e callers: 

void FUN_CODE_0d9e(void)

{
  FUN_CODE_024c(0xfef5);
  return;
}


// @@ dev_b0 0da4 callers: 

void FUN_CODE_0da4(void)

{
  FUN_CODE_0228(0xd62f);
  return;
}


// @@ dev_b0 0daa callers: 

void FUN_CODE_0daa(void)

{
  FUN_CODE_0228(0xc189);
  return;
}


// @@ dev_b0 0db0 callers: 

void FUN_CODE_0db0(void)

{
  FUN_CODE_024c(0xfef6);
  return;
}


// @@ dev_b0 0db6 callers: 

void FUN_CODE_0db6(void)

{
  FUN_CODE_0204(0xf5b9);
  return;
}


// @@ dev_b0 0dbc callers: 

void FUN_CODE_0dbc(void)

{
  FUN_CODE_0228(0xfe4b);
  return;
}


// @@ dev_b0 0dc2 callers: 

void FUN_CODE_0dc2(void)

{
  FUN_CODE_024c(0xfee9);
  return;
}


// @@ dev_b0 0dc8 callers: 

void FUN_CODE_0dc8(void)

{
  FUN_CODE_0228(0xe153);
  return;
}


// @@ dev_b0 0dce callers: 

void FUN_CODE_0dce(void)

{
  FUN_CODE_01ce(FUN_CODE_5287);
  return;
}


// @@ dev_b0 0dd4 callers: 

void FUN_CODE_0dd4(void)

{
  FUN_CODE_01ce(FUN_CODE_5e11);
  return;
}


// @@ dev_b0 0dda callers: 

void FUN_CODE_0dda(void)

{
  FUN_CODE_0228(0xef4b);
  return;
}


// @@ dev_b0 0de0 callers: 

void FUN_CODE_0de0(void)

{
  FUN_CODE_024c(0xfe28);
  return;
}


// @@ dev_b0 0de6 callers: 

void FUN_CODE_0de6(void)

{
  FUN_CODE_024c(0xfdff);
  return;
}


// @@ dev_b0 0dec callers: 

void FUN_CODE_0dec(void)

{
  FUN_CODE_01ce(FUN_CODE_2d08);
  return;
}


// @@ dev_b0 0df2 callers: 

void FUN_CODE_0df2(void)

{
  FUN_CODE_01ce(FUN_CODE_3947);
  return;
}


// @@ dev_b0 0df8 callers: 

void FUN_CODE_0df8(void)

{
  FUN_CODE_024c(0xfee0);
  return;
}


// @@ dev_b0 0dfe callers: 

void FUN_CODE_0dfe(void)

{
  FUN_CODE_0204(0xfe0f);
  return;
}


// @@ dev_b0 0e04 callers: 

void FUN_CODE_0e04(void)

{
  FUN_CODE_01ce(FUN_CODE_6cff);
  return;
}


// @@ dev_b0 0e0a callers: 

void FUN_CODE_0e0a(void)

{
  FUN_CODE_01e0(0xfea9);
  return;
}


// @@ dev_b0 0e10 callers: 

void FUN_CODE_0e10(void)

{
  FUN_CODE_0204(0xf8f7);
  return;
}


// @@ dev_b0 0e16 callers: 

void FUN_CODE_0e16(void)

{
  FUN_CODE_0216(0xf6bd);
  return;
}


// @@ dev_b0 0e1c callers: 

void FUN_CODE_0e1c(void)

{
  FUN_CODE_024c(0xfa0f);
  return;
}


// @@ dev_b0 0e22 callers: 

void FUN_CODE_0e22(void)

{
  FUN_CODE_024c(0xedbf);
  return;
}


// @@ dev_b0 0e28 callers: 

void FUN_CODE_0e28(void)

{
  FUN_CODE_024c(0xf901);
  return;
}


// @@ dev_b0 0e2e callers: 

void FUN_CODE_0e2e(void)

{
  FUN_CODE_0216(0xfa0b);
  return;
}


// @@ dev_b0 0e34 callers: 

void FUN_CODE_0e34(void)

{
  FUN_CODE_025e(0x3f1b);
  return;
}


// @@ dev_b0 0e3a callers: 

void FUN_CODE_0e3a(void)

{
  FUN_CODE_025e(0x3c83);
  return;
}


// @@ dev_b0 0e40 callers: 

void FUN_CODE_0e40(void)

{
  FUN_CODE_025e(0x3ee8);
  return;
}


// @@ dev_b0 0e46 callers: 

void FUN_CODE_0e46(void)

{
  FUN_CODE_025e(0x3cae);
  return;
}


// @@ dev_b0 0e4c callers: 

void FUN_CODE_0e4c(void)

{
  FUN_CODE_025e(FUN_CODE_36c8);
  return;
}


// @@ dev_b0 0e52 callers: 

void FUN_CODE_0e52(void)

{
  FUN_CODE_025e(0x3628);
  return;
}


// @@ dev_b0 0e58 callers: 

void FUN_CODE_0e58(void)

{
  FUN_CODE_025e(0x38b9);
  return;
}


// @@ dev_b0 0e5e callers: 

void FUN_CODE_0e5e(void)

{
  FUN_CODE_025e(0x2cd7);
  return;
}


// @@ dev_b0 0e64 callers: 

void FUN_CODE_0e64(void)

{
  FUN_CODE_01ce(FUN_CODE_5984);
  return;
}


// @@ dev_b0 0e6a callers: 

void FUN_CODE_0e6a(void)

{
  FUN_CODE_024c(0xd9be);
  return;
}


// @@ dev_b0 0e70 callers: 

void FUN_CODE_0e70(void)

{
  FUN_CODE_024c(0xfee3);
  return;
}


// @@ dev_b0 0e76 callers: 

void FUN_CODE_0e76(void)

{
  FUN_CODE_024c(0xf931);
  return;
}


// @@ dev_b0 0e7c callers: 

void FUN_CODE_0e7c(void)

{
  FUN_CODE_0228(0xfe39);
  return;
}


// @@ dev_b0 0e82 callers: 

void FUN_CODE_0e82(void)

{
  FUN_CODE_0228(0xf31b);
  return;
}


// @@ dev_b0 0e88 callers: 

void FUN_CODE_0e88(void)

{
  FUN_CODE_0204(0xf396);
  return;
}


// @@ dev_b0 0e8e callers: 

void FUN_CODE_0e8e(void)

{
  FUN_CODE_023a(0xeb8e);
  return;
}


// @@ dev_b0 0e94 callers: fe5a 

void FUN_CODE_0e94(void)

{
  FUN_CODE_024c(0xfd14);
  return;
}


// @@ dev_b0 0e9a callers: fe64 

void FUN_CODE_0e9a(void)

{
  FUN_CODE_024c(0xfd3b);
  return;
}


// @@ dev_b0 0ea0 callers: 6fea 

void FUN_CODE_0ea0(void)

{
  FUN_CODE_025e(0x3c99);
  return;
}


// @@ dev_b0 0ea6 callers: 

void FUN_CODE_0ea6(void)

{
  FUN_CODE_025e(0x3d5d);
  return;
}


// @@ dev_b0 0eac callers: 

void FUN_CODE_0eac(void)

{
  FUN_CODE_025e(0x3b12);
  return;
}


// @@ dev_b0 0eb2 callers: 

void FUN_CODE_0eb2(void)

{
  FUN_CODE_0216(0xf702);
  return;
}


// @@ dev_b0 0eb8 callers: 

void FUN_CODE_0eb8(void)

{
  FUN_CODE_025e(0x3e1d);
  return;
}


// @@ dev_b0 0ebe callers: 

void FUN_CODE_0ebe(void)

{
  FUN_CODE_025e(0x3e29);
  return;
}


// @@ dev_b0 0ec4 callers: 

void FUN_CODE_0ec4(void)

{
  FUN_CODE_025e(0x3e35);
  return;
}


// @@ dev_b0 0eca callers: 

void FUN_CODE_0eca(void)

{
  FUN_CODE_025e(0x3e41);
  return;
}


// @@ dev_b0 0ed0 callers: 

void FUN_CODE_0ed0(void)

{
  FUN_CODE_025e(0x3e4d);
  return;
}


// @@ dev_b0 0ed6 callers: 

void FUN_CODE_0ed6(void)

{
  FUN_CODE_0216(0xfd40);
  return;
}


// @@ dev_b0 0edc callers: 

void FUN_CODE_0edc(void)

{
  FUN_CODE_01e0(0xfe34);
  return;
}


// @@ dev_b0 0ee2 callers: 

void FUN_CODE_0ee2(void)

{
  FUN_CODE_0228(0xc0b4);
  return;
}


// @@ dev_b0 0ee8 callers: 

void FUN_CODE_0ee8(void)

{
  FUN_CODE_01f2(0xfd22);
  return;
}


// @@ dev_b0 0eee callers: 

void FUN_CODE_0eee(void)

{
  FUN_CODE_0204(0xd149);
  return;
}


// @@ dev_b0 0ef4 callers: 

void FUN_CODE_0ef4(void)

{
  FUN_CODE_0204(0xc56f);
  return;
}


// @@ dev_b0 0efa callers: 

void FUN_CODE_0efa(void)

{
  FUN_CODE_01e0(0x7bbd);
  return;
}


// @@ dev_b0 0f00 callers: 

void FUN_CODE_0f00(void)

{
  FUN_CODE_0204(0xfe0a);
  return;
}


// @@ dev_b0 0f06 callers: 

void FUN_CODE_0f06(void)

{
  FUN_CODE_0228(0xf68a);
  return;
}


// @@ dev_b0 0f0c callers: 

void FUN_CODE_0f0c(void)

{
  FUN_CODE_025e(0x3aab);
  return;
}


// @@ dev_b0 0f12 callers: 

void FUN_CODE_0f12(void)

{
  FUN_CODE_01f2(0xfd5d);
  return;
}


// @@ dev_b0 0f18 callers: 

void FUN_CODE_0f18(void)

{
  FUN_CODE_0228(0xfa1e);
  return;
}


// @@ dev_b0 0f1e callers: 

void FUN_CODE_0f1e(void)

{
  FUN_CODE_0204(0xe39c);
  return;
}


// @@ dev_b0 0f24 callers: 

void FUN_CODE_0f24(void)

{
  FUN_CODE_023a(0xf675);
  return;
}


// @@ dev_b0 0f2a callers: 

void FUN_CODE_0f2a(void)

{
  FUN_CODE_01f2(0xfef2);
  return;
}


// @@ dev_b0 0f30 callers: 

void FUN_CODE_0f30(void)

{
  FUN_CODE_023a(0xfee8);
  return;
}


// @@ dev_b0 0f36 callers: 

void FUN_CODE_0f36(void)

{
  FUN_CODE_0204(0xf7d2);
  return;
}


// @@ dev_b0 0f3c callers: 

void FUN_CODE_0f3c(void)

{
  FUN_CODE_0204(0xf6fe);
  return;
}


// @@ dev_b0 0f42 callers: 

void FUN_CODE_0f42(void)

{
  FUN_CODE_01f2(0xfef5);
  return;
}


// @@ dev_b0 0f48 callers: 

void FUN_CODE_0f48(void)

{
  FUN_CODE_0216(0x9040);
  return;
}


// @@ dev_b0 0f4e callers: 

void FUN_CODE_0f4e(void)

{
  FUN_CODE_0216(0xfbce);
  return;
}


// @@ dev_b0 0f54 callers: 

void FUN_CODE_0f54(void)

{
  FUN_CODE_0204(0xf6da);
  return;
}


// @@ dev_b0 0f5a callers: 

void FUN_CODE_0f5a(void)

{
  FUN_CODE_01f2(0xfead);
  return;
}


// @@ dev_b0 0f60 callers: 

void FUN_CODE_0f60(void)

{
  FUN_CODE_01f2(0xfd12);
  return;
}


// @@ dev_b0 0f66 callers: 

void FUN_CODE_0f66(void)

{
  FUN_CODE_01f2(0xf781);
  return;
}


// @@ dev_b0 0f6c callers: 

void FUN_CODE_0f6c(void)

{
  FUN_CODE_023a(0xfcd7);
  return;
}


// @@ dev_b0 0f72 callers: 

void FUN_CODE_0f72(void)

{
  FUN_CODE_025e(0x3a88);
  return;
}


// @@ dev_b0 0f78 callers: 

void FUN_CODE_0f78(void)

{
  FUN_CODE_0228(0xfedd);
  return;
}


// @@ dev_b0 0f7e callers: 

void FUN_CODE_0f7e(void)

{
  FUN_CODE_0204(0xf7dd);
  return;
}


// @@ dev_b0 0f84 callers: 

void FUN_CODE_0f84(void)

{
  FUN_CODE_0204(0xdcfc);
  return;
}


// @@ dev_b0 0f8a callers: 

void FUN_CODE_0f8a(void)

{
  FUN_CODE_0204(0xc4a8);
  return;
}


// @@ dev_b0 0f90 callers: 

void FUN_CODE_0f90(void)

{
  FUN_CODE_01f2(0xf60f);
  return;
}


// @@ dev_b0 0f96 callers: 

void FUN_CODE_0f96(void)

{
  FUN_CODE_01f2(0xf4ae);
  return;
}


// @@ dev_b0 0f9c callers: 

void FUN_CODE_0f9c(void)

{
  FUN_CODE_0204(0xee96);
  return;
}


// @@ dev_b0 0fa2 callers: 

void FUN_CODE_0fa2(void)

{
  FUN_CODE_0204(0xe870);
  return;
}


// @@ dev_b0 0fa8 callers: 

void FUN_CODE_0fa8(void)

{
  FUN_CODE_0204(0x9e02);
  return;
}


// @@ dev_b0 0fae callers: 

void FUN_CODE_0fae(void)

{
  FUN_CODE_0204(0xfed3);
  return;
}


// @@ dev_b0 0fb4 callers: 

void FUN_CODE_0fb4(void)

{
  FUN_CODE_025e(0x2be0);
  return;
}


// @@ dev_b0 0fba callers: 

void FUN_CODE_0fba(void)

{
  FUN_CODE_0228(0xf2a0);
  return;
}


// @@ dev_b0 0fc0 callers: 

void FUN_CODE_0fc0(void)

{
  FUN_CODE_025e(0x3c06);
  return;
}


// @@ dev_b0 0fc6 callers: 

void FUN_CODE_0fc6(void)

{
  FUN_CODE_023a(0xfe04);
  return;
}


// @@ dev_b0 0fcc callers: 

void FUN_CODE_0fcc(void)

{
  FUN_CODE_0204(0xeeb4);
  return;
}


// @@ dev_b0 0fd2 callers: 

void FUN_CODE_0fd2(void)

{
  FUN_CODE_01e0(0xefb3);
  return;
}


// @@ dev_b0 0fd8 callers: 

void FUN_CODE_0fd8(void)

{
  FUN_CODE_0228(0xfece);
  return;
}


// @@ dev_b0 0fde callers: 

void FUN_CODE_0fde(void)

{
  FUN_CODE_0228(0xfecb);
  return;
}


// @@ dev_b0 0fe4 callers: 

void FUN_CODE_0fe4(void)

{
  FUN_CODE_025e(0x3755);
  return;
}


// @@ dev_b0 0fea callers: 

void FUN_CODE_0fea(void)

{
  FUN_CODE_025e(0x37d8);
  return;
}


// @@ dev_b0 0ff0 callers: 

void FUN_CODE_0ff0(void)

{
  FUN_CODE_0228(0xfe54);
  return;
}


// @@ dev_b0 0ff6 callers: 

void FUN_CODE_0ff6(void)

{
  FUN_CODE_0228(0xfd50);
  return;
}


// @@ dev_b0 0ffc callers: 

void FUN_CODE_0ffc(void)

{
  FUN_CODE_0228(0xbeff);
  return;
}


// @@ dev_b0 1002 callers: 

void FUN_CODE_1002(void)

{
  FUN_CODE_0228(0xf92a);
  return;
}


// @@ dev_b0 1008 callers: 

void FUN_CODE_1008(void)

{
  FUN_CODE_0228(0xec11);
  return;
}


// @@ dev_b0 100e callers: 

void FUN_CODE_100e(void)

{
  FUN_CODE_0204(0xf46c);
  return;
}


// @@ dev_b0 1014 callers: 

void FUN_CODE_1014(void)

{
  FUN_CODE_0228(0xed1e);
  return;
}


// @@ dev_b0 101a callers: 

void FUN_CODE_101a(void)

{
  FUN_CODE_0228(0xf853);
  return;
}


// @@ dev_b0 1020 callers: 

void FUN_CODE_1020(void)

{
  FUN_CODE_0228(0xfb29);
  return;
}


// @@ dev_b0 1026 callers: 

void FUN_CODE_1026(void)

{
  FUN_CODE_0228(0xfbcb);
  return;
}


// @@ dev_b0 102c callers: 

void FUN_CODE_102c(void)

{
  FUN_CODE_0228(0xfa7a);
  return;
}


// @@ dev_b0 1032 callers: 

void FUN_CODE_1032(void)

{
  FUN_CODE_025e(0x303a);
  return;
}


// @@ dev_b0 1038 callers: 

void FUN_CODE_1038(void)

{
  FUN_CODE_0228(0xd92b);
  return;
}


// @@ dev_b0 103e callers: 

void FUN_CODE_103e(void)

{
  FUN_CODE_025e(0x29b6);
  return;
}


// @@ dev_b0 1044 callers: 

void FUN_CODE_1044(void)

{
  FUN_CODE_01f2(0xfc77);
  return;
}


// @@ dev_b0 104a callers: 

void FUN_CODE_104a(void)

{
  FUN_CODE_025e(0x2dbf);
  return;
}


// @@ dev_b0 1050 callers: 

void FUN_CODE_1050(void)

{
  FUN_CODE_01f2(0xfc64);
  return;
}


// @@ dev_b0 1056 callers: 

void FUN_CODE_1056(void)

{
  FUN_CODE_0228(0xfee0);
  return;
}


// @@ dev_b0 105c callers: 

void FUN_CODE_105c(void)

{
  FUN_CODE_0228(0xd9fb);
  return;
}


// @@ dev_b0 1062 callers: 

void FUN_CODE_1062(void)

{
  FUN_CODE_025e(0x3a64);
  return;
}


// @@ dev_b0 1068 callers: 

void FUN_CODE_1068(void)

{
  FUN_CODE_025e(0x38e8);
  return;
}


// @@ dev_b0 106e callers: 

void FUN_CODE_106e(void)

{
  FUN_CODE_025e(0x3ace);
  return;
}


// @@ dev_b0 1074 callers: 

void FUN_CODE_1074(void)

{
  FUN_CODE_025e(0x3a40);
  return;
}


// @@ dev_b0 107a callers: 

void FUN_CODE_107a(void)

{
  FUN_CODE_025e(0x3b52);
  return;
}


// @@ dev_b0 1080 callers: 

void FUN_CODE_1080(void)

{
  FUN_CODE_025e(0x34b4);
  return;
}


// @@ dev_b0 1086 callers: 

void FUN_CODE_1086(void)

{
  FUN_CODE_0228(0xdd75);
  return;
}


// @@ dev_b0 108c callers: 

void FUN_CODE_108c(void)

{
  FUN_CODE_01f2(0xfee0);
  return;
}


// @@ dev_b0 1092 callers: 

void FUN_CODE_1092(void)

{
  FUN_CODE_0228(0xfeda);
  return;
}


// @@ dev_b0 1098 callers: 

void FUN_CODE_1098(void)

{
  FUN_CODE_0216(0xb1cc);
  return;
}


// @@ dev_b0 109e callers: 

void FUN_CODE_109e(void)

{
  FUN_CODE_0216(0xc107);
  return;
}


// @@ dev_b0 10a4 callers: 

void FUN_CODE_10a4(void)

{
  FUN_CODE_0216(0xf59a);
  return;
}


// @@ dev_b0 10aa callers: 

void FUN_CODE_10aa(void)

{
  FUN_CODE_0216(0x7869);
  return;
}


// @@ dev_b0 10b0 callers: 

void FUN_CODE_10b0(void)

{
  FUN_CODE_01ce(FUN_CODE_5da4);
  return;
}


// @@ dev_b0 10b6 callers: 

void FUN_CODE_10b6(void)

{
  FUN_CODE_01ce(FUN_CODE_471d);
  return;
}


// @@ dev_b0 10bc callers: 

void FUN_CODE_10bc(void)

{
  FUN_CODE_01ce(FUN_CODE_6fb4);
  return;
}


// @@ dev_b0 10c2 callers: 

void FUN_CODE_10c2(void)

{
  FUN_CODE_01ce(FUN_CODE_fde2);
  return;
}


// @@ dev_b0 10c8 callers: 

void FUN_CODE_10c8(void)

{
  FUN_CODE_023a(0xfc71);
  return;
}


// @@ dev_b0 10ce callers: 

void FUN_CODE_10ce(void)

{
  FUN_CODE_01ce(FUN_CODE_6fc7);
  return;
}


// @@ dev_b0 10d4 callers: 

void FUN_CODE_10d4(void)

{
  FUN_CODE_01e0(0xfd09);
  return;
}


// @@ dev_b0 10da callers: 

void FUN_CODE_10da(void)

{
  FUN_CODE_01ce(FUN_CODE_6c4d);
  return;
}


// @@ dev_b0 10e0 callers: 

void FUN_CODE_10e0(void)

{
  FUN_CODE_01ce(FUN_CODE_5903);
  return;
}


// @@ dev_b0 10e6 callers: 

void FUN_CODE_10e6(void)

{
  FUN_CODE_023a(0xfb90);
  return;
}


// @@ dev_b0 10ec callers: 

void FUN_CODE_10ec(void)

{
  FUN_CODE_023a(0xfb12);
  return;
}


// @@ dev_b0 10f2 callers: 

void FUN_CODE_10f2(void)

{
  FUN_CODE_023a(0xfed8);
  return;
}


// @@ dev_b0 10f8 callers: 

void FUN_CODE_10f8(void)

{
  FUN_CODE_0216(0xfefa);
  return;
}


// @@ dev_b0 10fe callers: 

void FUN_CODE_10fe(void)

{
  FUN_CODE_023a(0xfc02);
  return;
}


// @@ dev_b0 1104 callers: 

void FUN_CODE_1104(void)

{
  FUN_CODE_023a(0xfb53);
  return;
}


// @@ dev_b0 110a callers: 

void FUN_CODE_110a(void)

{
  FUN_CODE_01f2(0xd37c);
  return;
}


// @@ dev_b0 1110 callers: 

void FUN_CODE_1110(void)

{
  FUN_CODE_0204(0x5b97);
  return;
}


// @@ dev_b0 1116 callers: 

void FUN_CODE_1116(void)

{
  FUN_CODE_0228(0xd4ce);
  return;
}


// @@ dev_b0 111c callers: 

void FUN_CODE_111c(void)

{
  FUN_CODE_0204(0xfcea);
  return;
}


// @@ dev_b0 1122 callers: 

void FUN_CODE_1122(void)

{
  FUN_CODE_024c(0xeb0a);
  return;
}


// @@ dev_b0 1128 callers: 

void FUN_CODE_1128(void)

{
  FUN_CODE_0204(0xe04e);
  return;
}


// @@ dev_b0 112e callers: 

void FUN_CODE_112e(void)

{
  FUN_CODE_0216(0xe092);
  return;
}


// @@ dev_b0 1134 callers: 

void FUN_CODE_1134(void)

{
  FUN_CODE_023a(0xfa37);
  return;
}


// @@ dev_b0 113a callers: 

void FUN_CODE_113a(void)

{
  FUN_CODE_023a(0xfec8);
  return;
}


// @@ dev_b0 1140 callers: 

void FUN_CODE_1140(void)

{
  FUN_CODE_023a(0xfea6);
  return;
}


// @@ dev_b0 1146 callers: 

void FUN_CODE_1146(void)

{
  FUN_CODE_024c(0xe552);
  return;
}


// @@ dev_b0 114c callers: 

void FUN_CODE_114c(void)

{
  FUN_CODE_0216(0xeb13);
  return;
}


// @@ dev_b0 1152 callers: 

void FUN_CODE_1152(void)

{
  FUN_CODE_024c(0xebd9);
  return;
}


// @@ dev_b0 1158 callers: 

void FUN_CODE_1158(void)

{
  FUN_CODE_024c(0xcc6d);
  return;
}


// @@ dev_b0 115e callers: 

void FUN_CODE_115e(void)

{
  FUN_CODE_01f2(0xb13c);
  return;
}


// @@ dev_b0 1164 callers: 

void FUN_CODE_1164(void)

{
  FUN_CODE_024c(0xd645);
  return;
}


// @@ dev_b0 116a callers: 

void FUN_CODE_116a(void)

{
  FUN_CODE_024c(0xce8e);
  return;
}


// @@ dev_b0 1170 callers: 

void FUN_CODE_1170(void)

{
  FUN_CODE_01f2(0x8059);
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
  FUN_CODE_0204(0xc312);
  return;
}


// @@ dev_b0 1182 callers: 

void FUN_CODE_1182(void)

{
  FUN_CODE_0216(0xf525);
  return;
}


// @@ dev_b0 1188 callers: 

void FUN_CODE_1188(void)

{
  FUN_CODE_0216(0xfeff);
  return;
}


// @@ dev_b0 118e callers: 

void FUN_CODE_118e(void)

{
  FUN_CODE_01f2(0xfbb1);
  return;
}


// @@ dev_b0 1194 callers: 

void FUN_CODE_1194(void)

{
  FUN_CODE_0204(0xf91f);
  return;
}


// @@ dev_b0 119a callers: 

void FUN_CODE_119a(void)

{
  FUN_CODE_0216(0xfef1);
  return;
}


// @@ dev_b0 11a0 callers: 

void FUN_CODE_11a0(void)

{
  FUN_CODE_01f2(0xfe8c);
  return;
}


// @@ dev_b0 11a6 callers: 

void FUN_CODE_11a6(void)

{
  FUN_CODE_0216(0xfef7);
  return;
}


// @@ dev_b0 11ac callers: 

void FUN_CODE_11ac(void)

{
  FUN_CODE_0216(0xfef4);
  return;
}


// @@ dev_b0 11b2 callers: 

void FUN_CODE_11b2(void)

{
  FUN_CODE_0216(0xfd33);
  return;
}


// @@ dev_b0 11b8 callers: 

void FUN_CODE_11b8(void)

{
  FUN_CODE_0216(0xf138);
  return;
}


// @@ dev_b0 11be callers: 

void FUN_CODE_11be(void)

{
  FUN_CODE_0216(0xe16f);
  return;
}


// @@ dev_b0 11c4 callers: 

void FUN_CODE_11c4(void)

{
  FUN_CODE_0228(0xe1a7);
  return;
}


// @@ dev_b0 11ca callers: 

void FUN_CODE_11ca(void)

{
  FUN_CODE_01f2(0xf72b);
  return;
}


// @@ dev_b0 11d0 callers: 

void FUN_CODE_11d0(void)

{
  FUN_CODE_0216(0xe55c);
  return;
}


// @@ dev_b0 11d6 callers: 

void FUN_CODE_11d6(void)

{
  FUN_CODE_01f2(0xfc18);
  return;
}


// @@ dev_b0 11dc callers: 

void FUN_CODE_11dc(void)

{
  FUN_CODE_024c(0xf516);
  return;
}


// @@ dev_b0 11e2 callers: 

void FUN_CODE_11e2(void)

{
  FUN_CODE_025e(0x3ef4);
  return;
}


// @@ dev_b0 11e8 callers: 

void FUN_CODE_11e8(void)

{
  FUN_CODE_0216(0xbff3);
  return;
}


// @@ dev_b0 11ee callers: 

void FUN_CODE_11ee(void)

{
  FUN_CODE_0216(0xfa7e);
  return;
}


// @@ dev_b0 11f4 callers: 

void FUN_CODE_11f4(void)

{
  FUN_CODE_0216(0xfee8);
  return;
}


// @@ dev_b0 11fa callers: 

void FUN_CODE_11fa(void)

{
  FUN_CODE_0228(0xecb3);
  return;
}


// @@ dev_b0 1200 callers: 

void FUN_CODE_1200(void)

{
  FUN_CODE_023a(0xfe4a);
  return;
}


// @@ dev_b0 1206 callers: 

void FUN_CODE_1206(void)

{
  FUN_CODE_01f2(0xfedd);
  return;
}


// @@ dev_b0 120c callers: 

void FUN_CODE_120c(void)

{
  FUN_CODE_01f2(0xfc51);
  return;
}


// @@ dev_b0 1212 callers: 

void FUN_CODE_1212(void)

{
  FUN_CODE_01f2(0xfeb3);
  return;
}


// @@ dev_b0 1218 callers: 

void FUN_CODE_1218(void)

{
  FUN_CODE_01f2(0xfebd);
  return;
}


// @@ dev_b0 121e callers: 

void FUN_CODE_121e(void)

{
  FUN_CODE_024c(0xfc58);
  return;
}


// @@ dev_b0 1224 callers: 

void FUN_CODE_1224(void)

{
  FUN_CODE_025e(0x3b71);
  return;
}


// @@ dev_b0 122a callers: 5bde 

void FUN_CODE_122a(void)

{
  FUN_CODE_0228(0xb8c9);
  return;
}


// @@ dev_b0 1230 callers: 

void FUN_CODE_1230(void)

{
  FUN_CODE_025e(0x32e1);
  return;
}


// @@ dev_b0 1236 callers: 

void FUN_CODE_1236(void)

{
  FUN_CODE_025e(0x3d12);
  return;
}


// @@ dev_b0 123c callers: 

void FUN_CODE_123c(void)

{
  FUN_CODE_025e(0x3dad);
  return;
}


// @@ dev_b0 1242 callers: 

void FUN_CODE_1242(void)

{
  FUN_CODE_025e(0x2e95);
  return;
}


// @@ dev_b0 1248 callers: 

void FUN_CODE_1248(void)

{
  FUN_CODE_025e(0x3109);
  return;
}


// @@ dev_b0 124e callers: 

void FUN_CODE_124e(void)

{
  FUN_CODE_023a(0xfdb9);
  return;
}


// @@ dev_b0 1254 callers: 

void FUN_CODE_1254(void)

{
  FUN_CODE_025e(0x3c21);
  return;
}


// @@ dev_b0 125a callers: 

void FUN_CODE_125a(void)

{
  FUN_CODE_025e(0x3b33);
  return;
}


// @@ dev_b0 1260 callers: 

void FUN_CODE_1260(void)

{
  FUN_CODE_025e(0x3bea);
  return;
}


// @@ dev_b0 1266 callers: 

void FUN_CODE_1266(void)

{
  FUN_CODE_01f2(0xfbf0);
  return;
}


// @@ dev_b0 126c callers: 

void FUN_CODE_126c(void)

{
  FUN_CODE_025e(0x2ad5);
  return;
}


// @@ dev_b0 1272 callers: 

void FUN_CODE_1272(void)

{
  FUN_CODE_025e(0x351d);
  return;
}


// @@ dev_b0 1278 callers: 

void FUN_CODE_1278(void)

{
  FUN_CODE_01e0(0xfee6);
  return;
}


// @@ dev_b0 127e callers: 

void FUN_CODE_127e(void)

{
  FUN_CODE_025e(0x3ec5);
  return;
}


// @@ dev_b0 1284 callers: 

void FUN_CODE_1284(void)

{
  FUN_CODE_025e(s__prot_monitor_type_LCD_model_RTK_CODE_26ab + 0x8a);
  return;
}


// @@ dev_b0 128a callers: 

void FUN_CODE_128a(void)

{
  FUN_CODE_025e(0x2f68);
  return;
}


// @@ dev_b0 1290 callers: 

void FUN_CODE_1290(void)

{
  FUN_CODE_01ce(FUN_CODE_5bde);
  return;
}


// @@ dev_b0 1296 callers: 

void FUN_CODE_1296(void)

{
  FUN_CODE_025e(0x35d2);
  return;
}


// @@ dev_b0 129c callers: 

void FUN_CODE_129c(void)

{
  FUN_CODE_025e(0x3d25);
  return;
}


// @@ dev_b0 12a2 callers: 

void FUN_CODE_12a2(void)

{
  FUN_CODE_01e0(0xfeff);
  return;
}


// @@ dev_b0 12a8 callers: 

void FUN_CODE_12a8(void)

{
  FUN_CODE_025e(0x3c6c);
  return;
}


// @@ dev_b0 12ae callers: 

void FUN_CODE_12ae(void)

{
  FUN_CODE_025e(0x3bae);
  return;
}


// @@ dev_b0 12b4 callers: 

void FUN_CODE_12b4(void)

{
  FUN_CODE_025e(0x3c3b);
  return;
}


// @@ dev_b0 12ba callers: 

void FUN_CODE_12ba(void)

{
  FUN_CODE_023a(0xfeb7);
  return;
}


// @@ dev_b0 12c0 callers: 

void FUN_CODE_12c0(void)

{
  FUN_CODE_01ce(FUN_CODE_4a7b);
  return;
}


// @@ dev_b0 12c6 callers: 

void FUN_CODE_12c6(void)

{
  FUN_CODE_025e(0x3de7);
  return;
}


// @@ dev_b0 12cc callers: 

void FUN_CODE_12cc(void)

{
  FUN_CODE_025e(0x3972);
  return;
}


// @@ dev_b0 12d2 callers: 

void FUN_CODE_12d2(void)

{
  FUN_CODE_0228(0xd780);
  return;
}


// @@ dev_b0 12d8 callers: 

void FUN_CODE_12d8(void)

{
  FUN_CODE_025e(0x3df5);
  return;
}


// @@ dev_b0 12de callers: C:233a 

void FUN_CODE_12de(void)

{
  FUN_CODE_01ce(FUN_CODE_67e8);
  return;
}


// @@ dev_b0 13b4 callers: 642c 37b4 C:24fa 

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


// @@ dev_b0 13f3 callers: 5903 3947 3ffb 2d08 3f45 5bde 405c 3fea 3fc0 C:23d4 403a 45ec 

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


// @@ dev_b0 1420 callers: 459c 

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


// @@ dev_b0 1432 callers: 45fb 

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


// @@ dev_b0 1454 callers: 5da4 4e1e 33bf 

char FUN_CODE_1454(char param_1,byte param_2,char param_3,byte param_4)

{
  return param_3 * param_2 + param_4 * param_1 + (char)((ushort)param_4 * (ushort)param_2 >> 8);
}


// @@ dev_b0 1466 callers: 601d 3c51 33bf 

byte FUN_CODE_1466(char param_1,byte param_2,byte param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  if (param_1 != '\0') {
    bVar2 = 0;
    cVar3 = '\b';
    do {
      bVar1 = CARRY1(param_4,param_4);
      param_4 = param_4 * '\x02';
      bVar4 = param_3 << 1 | bVar1;
      bVar6 = bVar2 << 1 | param_3 >> 7;
      bVar5 = param_1 - (((bVar4 < param_2 - ((char)bVar2 >> 7)) << 7) >> 7);
      bVar2 = bVar6;
      if (bVar6 >= bVar5) {
        bVar4 = bVar4 - (param_2 - (((bVar6 < bVar5) << 7) >> 7));
        param_4 = param_4 + 1;
        bVar2 = bVar6 - bVar5;
      }
      cVar3 = cVar3 + -1;
      param_3 = bVar4;
    } while (cVar3 != '\0');
    return bVar4;
  }
  if (param_3 == 0) {
    if (param_2 != 0) {
      param_4 = param_4 / param_2;
    }
    return param_4;
  }
  bVar2 = 0;
  bVar5 = param_3;
  if (param_2 != 0) {
    bVar5 = param_3 / param_2;
    bVar2 = param_3 % param_2;
  }
  cVar3 = OV;
  if (cVar3 != '\x01') {
    cVar3 = '\b';
    bVar5 = bVar2;
LAB_CODE_14a4:
    do {
      bVar1 = CARRY1(param_4,param_4);
      param_4 = param_4 * '\x02';
      bVar2 = bVar5 << 1 | bVar1;
      if ((char)bVar5 < '\0') {
        bVar5 = bVar2 - param_2;
      }
      else {
        bVar4 = param_2 - ((char)bVar5 >> 7);
        bVar6 = bVar2 - bVar4;
        bVar5 = bVar6;
        if (bVar2 < bVar4) {
          cVar3 = cVar3 + -1;
          bVar5 = bVar2;
          if (cVar3 == '\0') {
            return bVar6;
          }
          goto LAB_CODE_14a4;
        }
      }
      param_4 = param_4 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return bVar5;
}


// @@ dev_b0 14f1 callers: 5f4f C:0073 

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


// @@ dev_b0 1507 callers: 459c C:0171 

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


// @@ dev_b0 1580 callers: 3947 2d08 

void FUN_CODE_1580(undefined1 param_1,undefined1 param_2,undefined1 *param_3,undefined1 param_4,
                  char param_5)

{
  if (param_5 == '\x01') {
    *(undefined1 *)CONCAT11(param_4,param_3) = param_1;
    ((undefined1 *)CONCAT11(param_4,param_3))[1] = param_2;
    return;
  }
  if (param_5 == '\0') {
    *param_3 = param_1;
    param_3['\x01'] = param_2;
    return;
  }
  if (param_5 == -2) {
    *(undefined1 *)ZEXT12(param_3) = param_1;
    *(undefined1 *)ZEXT12(param_3 + '\x01') = param_2;
  }
  return;
}


// @@ dev_b0 159f callers: 4023 2d08 

void FUN_CODE_159f(undefined1 param_1,undefined2 param_2,undefined1 param_3,byte param_4,
                  char param_5,char param_6)

{
  byte bVar2;
  undefined1 *puVar1;
  
  bVar2 = (byte)param_2;
  if (param_6 == '\x01') {
    puVar1 = (undefined1 *)
             CONCAT11((char)((ushort)param_2 >> 8) + (param_5 - ((CARRY1(bVar2,param_4) << 7) >> 7))
                      ,bVar2 + param_4);
    *puVar1 = param_1;
    puVar1[1] = param_3;
    return;
  }
  if (param_6 == '\0') {
    *(undefined1 *)(param_4 + bVar2) = param_1;
    ((undefined1 *)(param_4 + bVar2))['\x01'] = param_3;
    return;
  }
  if (param_6 == -2) {
    *(undefined1 *)(ushort)(param_4 + bVar2) = param_1;
    *(undefined1 *)(ushort)(param_4 + bVar2 + 1) = param_3;
  }
  return;
}


// @@ dev_b0 15cc callers: 66a5 55e2 4a7b 45c0 338e 32bb 5555 5a80 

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


// @@ dev_b0 1657 callers: 55e2 3341 28bb 4e1e 4534 66a8 3fca 3322 333b 5a80 4381 3f72 4558 3f1e 4002 36d2 4a7b 3f6b 4018 5555 400d 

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


// @@ dev_b0 16f6 callers: 3dc0 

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


// @@ dev_b0 170c callers: 55e2 4a7b 5555 5a80 

byte FUN_CODE_170c(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
                  char param_7,char param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = param_8 - (in_PSW >> 7);
  bVar2 = param_7 - (((param_4 < bVar1) << 7) >> 7);
  bVar3 = param_6 - (((param_3 < bVar2) << 7) >> 7);
  return param_1 - (param_5 - (((param_2 < bVar3) << 7) >> 7)) |
         param_4 - bVar1 | param_3 - bVar2 | param_2 - bVar3;
}


// @@ dev_b0 171d callers: 4594 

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


// @@ dev_b0 181d callers: 3375 5f4f 6687 66be 33f8 57ff C:0171 53ad 33a2 

void FUN_CODE_181d(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}


// @@ dev_b0 1829 callers: 4a7b 57ff 53ad 

void FUN_CODE_1829(undefined2 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStackX_0;
  undefined1 in_stack_000000ff;
  
  UNRECOVERED_JUMPTABLE = (code *)CONCAT11(uStackX_0,in_stack_000000ff);
  FUN_CODE_1840((char)((ushort)param_1 >> 8),(char)param_1);
  FUN_CODE_1840();
  FUN_CODE_1840();
  FUN_CODE_1840();
                    /* WARNING: Could not recover jumptable at 0x183f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// @@ dev_b0 1840 callers: C:1829 

undefined1 FUN_CODE_1840(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2,param_3) = *param_1;
  return *param_1;
}


// @@ dev_b0 1898 callers: 6dc1 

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


// @@ dev_b0 1937 callers: 3f72 36d2 4a7b 3341 454f 3322 

char FUN_CODE_1937(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)((ushort)param_1 * (ushort)param_3);
  bVar1 = (byte)((ushort)param_4 * (ushort)param_1 >> 8);
  return ((char)((ushort)param_1 * (ushort)param_3 >> 8) - ((CARRY1(bVar1,bVar2) << 7) >> 7)) -
         ((CARRY1((byte)((ushort)param_2 * (ushort)param_3 >> 8),
                  (bVar1 + bVar2) -
                  ((CARRY1((byte)((ushort)param_2 * (ushort)param_3),
                           (byte)((ushort)param_4 * (ushort)param_1)) << 7) >> 7)) << 7) >> 7);
}


// @@ dev_b0 1b0e callers: fdd3 fde2 634e C:24fa C:22dd 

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


// @@ dev_b0 1bd6 callers: 67e8 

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


// @@ dev_b0 1eec callers: 59f7 

undefined1 FUN_CODE_1eec(void)

{
  return DAT_EXTMEM_dbd3;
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


// @@ dev_b0 2149 callers: 9684 b212 

void FUN_CODE_2149(byte param_1,char *param_2,byte param_3,byte param_4,byte param_5)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  
  while (0x80 < (param_3 ^ 0x80) - (((param_1 < param_4) << 7) >> 7)) {
    FUN_CODE_2309();
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + *param_2;
    param_1 = DAT_EXTMEM_d88d + 1;
    param_4 = DAT_EXTMEM_d889 + 5;
    param_2 = &DAT_EXTMEM_d88d;
    param_5 = DAT_EXTMEM_d889;
    DAT_EXTMEM_d88d = param_1;
    param_3 = 0xfa < DAT_EXTMEM_d889;
  }
  FUN_CODE_2330();
  sVar3 = -0x2776;
  if (DAT_EXTMEM_d88a == param_5) {
    DAT_EXTMEM_d88d = 0;
    while( true ) {
      sVar3 = -0x2773;
      if (DAT_EXTMEM_d889 <= DAT_EXTMEM_d88d) break;
      bVar1 = DAT_EXTMEM_d889;
      FUN_CODE_2330();
      *(byte *)CONCAT11(DAT_EXTMEM_d88b,DAT_EXTMEM_d88c) = bVar1;
      if ((_0_6 != '\0') && (DAT_EXTMEM_d88c = DAT_EXTMEM_d88c + '\x01', DAT_EXTMEM_d88c == '\0')) {
        DAT_EXTMEM_d88b = DAT_EXTMEM_d88b + '\x01';
      }
      DAT_EXTMEM_d88d = DAT_EXTMEM_d88d + 1;
    }
    FUN_CODE_2329(DAT_EXTMEM_d88d - DAT_EXTMEM_d889);
    uVar2 = 0;
  }
  else {
    FUN_CODE_2329();
    uVar2 = 0xe2;
  }
  *(undefined1 *)(sVar3 + 1) = uVar2;
  FUN_CODE_23d4(0x8e,0xd8,1,2);
  return;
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


// @@ dev_b0 22d6 callers: C:1bd6 C:23d4 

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


// @@ dev_b0 2301 callers: C:1bd6 C:21d1 C:23d4 

void FUN_CODE_2301(void)

{
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a & 0xdf;
  return;
}


// @@ dev_b0 2309 callers: C:21d1 C:2149 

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


// @@ dev_b0 2329 callers: C:2149 

void FUN_CODE_2329(void)

{
  DAT_EXTMEM_d88e = 0xba;
  return;
}


// @@ dev_b0 2330 callers: C:2149 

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


// @@ dev_b0 23d4 callers: C:24fa C:2149 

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
      FUN_CODE_05e8(0,2);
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


// @@ dev_b0 2574 callers: 

char FUN_CODE_2574(char param_1,char param_2,char param_3,char param_4)

{
  return -(param_1 -
          (((param_2 != ((param_3 != ((param_4 != '\0') << 7) >> 7) << 7) >> 7) << 7) >> 7));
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


// @@ dev_b0 28bb callers: 

void FUN_CODE_28bb(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char in_PSW;
  
  FUN_CODE_3f83();
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_4002();
  FUN_CODE_3f7e(0xdb8b);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_400d();
  FUN_CODE_3f7e(0xdb87);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3fca();
  FUN_CODE_3f7e(0xdb9f);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_4018();
  FUN_CODE_3f7e(0xdb8d);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3fca();
  FUN_CODE_3f7e(0xdb89);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3ff2();
  FUN_CODE_1657();
  FUN_CODE_3f7e(0xdba1);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3f63();
  FUN_CODE_3f7e(0xdb85);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3f69(0x10,0x17,0xdf);
  FUN_CODE_3f7e(0xdb7d);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3ff2();
  FUN_CODE_3f6b();
  FUN_CODE_3f7e(0xdb99);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_4018();
  FUN_CODE_3f70(0x37);
  FUN_CODE_3f7e(0xdb83);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3fca();
  FUN_CODE_3f72(0,0x37);
  FUN_CODE_3f7e(0xdb7b);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3ff2();
  FUN_CODE_1657();
  FUN_CODE_3f72(0,0x37);
  FUN_CODE_3f7e(0xdb97);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3f63();
  FUN_CODE_3f7e(0xdb81);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    if (in_PSW < '\0') {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  uVar2 = 0x80;
  uVar1 = 0xdf;
  FUN_CODE_3f6b(0x10,0x17);
  FUN_CODE_3f7e(0xdb79);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3ff2();
  FUN_CODE_3f6b();
  FUN_CODE_3f7e(0xdb95);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_4018();
  FUN_CODE_3f72(0,0x28);
  FUN_CODE_3f7e(0xdb7f);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3fca();
  FUN_CODE_3f72(0,0x28);
  FUN_CODE_3f7e(0xdb77);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3ff2();
  FUN_CODE_1657();
  FUN_CODE_3f72(0,0x28);
  FUN_CODE_3f7e(0xdb91);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_4002();
  FUN_CODE_3f72(0,0x6e);
  FUN_CODE_3f7e(0xdb9d);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_400d();
  FUN_CODE_3f72(0,0x6e);
  FUN_CODE_3f7e(0xdb93);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3fca();
  FUN_CODE_3f72(0,0x6e);
  FUN_CODE_3f7e(0xdb75);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_4002();
  FUN_CODE_3f72(0,0x5a);
  FUN_CODE_3f7e(0xdb9b);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_400d();
  FUN_CODE_3f72(0,0x5a);
  FUN_CODE_3f7e(0xdb8f);
  if (in_PSW < '\0') {
    FUN_CODE_3f1e();
  }
  else {
    FUN_CODE_3fa3();
    uVar2 = in_PSW < '\0';
    if ((bool)uVar2) {
      FUN_CODE_3f93();
    }
    else {
      FUN_CODE_3f9b();
    }
    FUN_CODE_3f8a();
  }
  FUN_CODE_3fca();
  FUN_CODE_3f72(0,0x5a);
  DAT_EXTMEM_db73 = uVar1;
  DAT_EXTMEM_db74 = uVar2;
  return;
}


// @@ dev_b0 2d08 callers: 

char FUN_CODE_2d08(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4,
                  byte param_5,byte param_6)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  undefined2 uVar8;
  
  DAT_EXTMEM_d8ad = 0;
  DAT_EXTMEM_d8ae = 0x84;
  DAT_EXTMEM_d8af = '\0';
  DAT_EXTMEM_d8b0 = -0x7c;
  DAT_EXTMEM_d8a7 = param_3;
  DAT_EXTMEM_d8a8 = param_2;
  DAT_EXTMEM_d8a9 = param_1;
  FUN_CODE_4033(0);
  FUN_CODE_3f5a(0xd8aa);
  cVar1 = FUN_CODE_13f3(0x7e);
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_EXTMEM_d8b4 = 0;
  FUN_CODE_403a(0xd8b5);
  bVar4 = (param_6 < 0xe0) << 7;
  if (param_6 == 0xe0) {
    bVar2 = FUN_CODE_13f3(0x85);
    bVar4 = (bVar2 < 0x78) << 7;
    if (bVar2 == 0x78) {
      DAT_EXTMEM_d8b6 = FUN_CODE_13f3(0x86);
      goto LAB_CODE_2d5f;
    }
  }
  DAT_EXTMEM_d8b6 = cVar1;
LAB_CODE_2d5f:
  DAT_EXTMEM_d8b4 = '\0';
  DAT_EXTMEM_d8b5 = 0;
  do {
    bVar2 = FUN_CODE_4029(DAT_EXTMEM_d8b6,0xd8b4);
    if ((byte)-((char)bVar4 >> 7) <= bVar2) {
      return bVar2 + ((char)bVar4 >> 7);
    }
    cVar1 = '\a';
    bVar2 = param_4 - (((0xfe < param_5) << 7) >> 7);
    bVar6 = param_5 + 1;
    do {
      bVar5 = bVar6 << 1;
      bVar4 = bVar2 & 0x80;
      cVar1 = cVar1 + -1;
      bVar2 = bVar2 << 1 | bVar6 >> 7;
      bVar6 = bVar5;
    } while (cVar1 != '\0');
    FUN_CODE_3f5a(0xd8aa,bVar5);
    cVar3 = FUN_CODE_3ffb();
    if (cVar3 == '\x02') {
      bVar4 = FUN_CODE_4052();
      do {
        bVar4 = bVar4 * '\x02';
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      DAT_EXTMEM_d8ae = bVar4 + 0x84;
      DAT_EXTMEM_d8ad = BANK0_R6 - (((0x7b < bVar4) << 7) >> 7);
      param_4 = BANK0_R6;
      FUN_CODE_3f5a(0xd8aa,BANK0_R6 - (((0x7d < bVar4) << 7) >> 7),bVar4 + 0x82);
      param_5 = FUN_CODE_3ffb();
      bVar2 = DAT_EXTMEM_d8b4 - (((0xfe < DAT_EXTMEM_d8b5) << 7) >> 7);
      cVar1 = '\a';
      bVar4 = DAT_EXTMEM_d8b5 + 1;
      do {
        bVar6 = bVar4 * '\x02';
        bVar2 = bVar2 << 1 | bVar4 >> 7;
        cVar1 = cVar1 + -1;
        bVar4 = bVar6;
      } while (cVar1 != '\0');
      DAT_EXTMEM_d8b0 = bVar6 + param_5;
      bVar6 = -((CARRY1(bVar6,param_5) << 7) >> 7);
      bVar4 = CARRY1(bVar2,bVar6) << 7;
      DAT_EXTMEM_d8af = bVar2 + bVar6;
      if (param_5 == 4) {
LAB_CODE_2e09:
        cVar1 = '\0';
      }
      else {
        bVar4 = FUN_CODE_4052();
        do {
          bVar6 = bVar4 * '\x02';
          bVar2 = bVar2 << 1 | bVar4 >> 7;
          cVar1 = cVar1 + -1;
          bVar4 = bVar6;
        } while (cVar1 != '\0');
        bVar5 = bVar6 + 0x82;
        bVar4 = 0;
        FUN_CODE_3f5a(0xd8aa,bVar2 - (((0x7d < bVar6) << 7) >> 7));
        cVar1 = FUN_CODE_3ffb();
        if (cVar1 == '\0') goto LAB_CODE_2e09;
        while( true ) {
          cVar3 = DAT_EXTMEM_d8af;
          bVar6 = FUN_CODE_4029(DAT_EXTMEM_d8b0,0xd8ad);
          bVar2 = cVar3 - ((char)bVar4 >> 7);
          bVar4 = (bVar6 < bVar2) << 7;
          cVar1 = bVar6 - bVar2;
          if (bVar6 >= bVar2) break;
          bVar2 = 0xf - ((char)bVar4 >> 7);
          bVar4 = (DAT_EXTMEM_d8b1 < bVar2) << 7;
          cVar1 = DAT_EXTMEM_d8b1 - bVar2;
          if (DAT_EXTMEM_d8b1 >= bVar2) break;
          DAT_EXTMEM_d8b1 = DAT_EXTMEM_d8b1 + 1;
          FUN_CODE_3f5a(0xd8aa);
          bVar4 = FUN_CODE_13f3(CONCAT11(param_4,param_5));
          DAT_EXTMEM_d8b3 = bVar4 >> 5;
          if (DAT_EXTMEM_d8b3 == 1) {
            FUN_CODE_3f5a(0xd8aa);
            FUN_CODE_3fb6();
            FUN_CODE_3f5a(0xd8a7);
            FUN_CODE_159f(param_4,2,param_5);
LAB_CODE_2fa1:
            bVar2 = -(((0xfe < DAT_EXTMEM_d8ae) << 7) >> 7);
            bVar4 = CARRY1(DAT_EXTMEM_d8ad,bVar2) << 7;
            cVar3 = DAT_EXTMEM_d8ad + bVar2;
            bVar5 = DAT_EXTMEM_d8ae;
LAB_CODE_2fcd:
            bVar5 = bVar5 + 1;
            FUN_CODE_4047(DAT_EXTMEM_d8b2,0xd8ad,cVar3);
          }
          else {
            if (DAT_EXTMEM_d8b3 == 2) {
              FUN_CODE_3f5a(0xd8aa);
              FUN_CODE_3fb6();
              FUN_CODE_3f5a(0xd8a7);
              FUN_CODE_1580(param_4,param_5);
              goto LAB_CODE_2fa1;
            }
            if (DAT_EXTMEM_d8b3 == 3) {
              FUN_CODE_3f5a(0xd8aa);
              FUN_CODE_3fb6();
              cVar1 = FUN_CODE_13f3(CONCAT11(param_4,param_5) + 1);
              if (cVar1 == -0x28) {
                sVar7 = -0x2754;
                FUN_CODE_3fd5(0xd8ac);
                cVar1 = FUN_CODE_13f3(sVar7 + 2);
                if ((cVar1 != ']') || (cVar1 = FUN_CODE_3fea(bVar5), cVar1 != -0x3c))
                goto LAB_CODE_2f22;
                FUN_CODE_3f5a(0xd8a7);
                uVar8 = 0x14;
              }
              else {
LAB_CODE_2f22:
                sVar7 = -0x2756;
                FUN_CODE_3f5a(0xd8aa);
                FUN_CODE_3fd5();
                cVar1 = FUN_CODE_13f3(sVar7 + 1);
                if ((cVar1 == '\x03') &&
                   ((cVar1 = FUN_CODE_405c(), cVar1 == '\f' &&
                    (cVar1 = FUN_CODE_3fe0(), cVar1 == '\0')))) {
                  FUN_CODE_3f5a(0xd8a7);
                  uVar8 = 0x12;
                }
                else {
                  sVar7 = -0x2756;
                  FUN_CODE_3f5a(0xd8aa);
                  FUN_CODE_3fd5();
                  cVar1 = FUN_CODE_13f3(sVar7 + 1);
                  if ((cVar1 != '\x1a') ||
                     ((cVar1 = FUN_CODE_405c(), cVar1 != '\0' ||
                      (cVar1 = FUN_CODE_3fe0(), cVar1 != '\0')))) goto LAB_CODE_2fa1;
                  FUN_CODE_3f5a(0xd8a7);
                  uVar8 = 0x10;
                }
              }
              FUN_CODE_4023(uVar8);
              goto LAB_CODE_2fa1;
            }
            bVar4 = (3 < DAT_EXTMEM_d8b3 - 3) << 7;
            if (DAT_EXTMEM_d8b3 == 7) {
              FUN_CODE_3fb7(0xd8ad);
              cVar1 = FUN_CODE_13f3(CONCAT11(param_4,param_5) + 1);
              if (cVar1 == '\x05') {
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 10;
              }
              else if (cVar1 == '\x06') {
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 0xc;
              }
              else if (cVar1 == '\x0e') {
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 6;
              }
              else if (cVar1 == '\x0f') {
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 8;
              }
              else if (cVar1 == '\"') {
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 0x18;
              }
              else if (cVar1 == 'x') {
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 0x16;
              }
              else if (cVar1 == 'y') {
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 0x14;
              }
              else {
                if (cVar1 != '\0') goto LAB_CODE_2fa1;
                FUN_CODE_3faa();
                FUN_CODE_3f5a();
                uVar8 = 4;
              }
              FUN_CODE_4023(uVar8);
              goto LAB_CODE_2fa1;
            }
            FUN_CODE_3f5a(0xd8aa);
            FUN_CODE_3fd5();
            cVar1 = FUN_CODE_3fc0();
            if (cVar1 != '\0') {
              cVar3 = cVar3 - (((0xfe < bVar5) << 7) >> 7);
              bVar4 = 0;
              goto LAB_CODE_2fcd;
            }
            DAT_EXTMEM_d8b1 = 0x10;
          }
        }
      }
      FUN_CODE_3faa(cVar1);
      FUN_CODE_3f5a();
      FUN_CODE_4023(0x1a);
    }
    DAT_EXTMEM_d8b5 = DAT_EXTMEM_d8b5 + 1;
    if (DAT_EXTMEM_d8b5 == 0) {
      DAT_EXTMEM_d8b4 = DAT_EXTMEM_d8b4 + '\x01';
    }
  } while( true );
}


// @@ dev_b0 2ff9 callers: 4065 fe30 

void FUN_CODE_2ff9(char param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  short sVar4;
  undefined1 *puVar5;
  
  FUN_CODE_0a80();
  cVar1 = FUN_CODE_4fd3();
  if (cVar1 == '\0') {
    FUN_CODE_07fe();
    pbVar3 = (byte *)0x1a30;
    if (param_1 == '\0') {
      bVar2 = DAT_EXTMEM_1a30 & 0xcc | 2;
      DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xdd | 2;
    }
    else {
      FUN_CODE_4fa4();
      bVar2 = *pbVar3 & 0xfe;
    }
    *pbVar3 = bVar2 | 1;
  }
  else {
    FUN_CODE_07fe();
    pbVar3 = (byte *)0x1a30;
    if (param_1 == '\0') {
      bVar2 = DAT_EXTMEM_1a30 & 0xcc | 0x20;
      DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xdd | 0x20;
    }
    else {
      FUN_CODE_4fb4();
      bVar2 = *pbVar3 & 0xef;
    }
    *pbVar3 = bVar2 | 0x10;
  }
  DAT_EXTMEM_1a52 = DAT_EXTMEM_1a52 & 0xfc;
  DAT_EXTMEM_1a60 = DAT_EXTMEM_1a60 & 0xa7 | 0x10;
  DAT_EXTMEM_1a61 = DAT_EXTMEM_1a61 & 0x80 | 0x7f;
  DAT_EXTMEM_1a62 = DAT_EXTMEM_1a62 & 0x3f;
  sVar4 = 0x1a63;
  FUN_CODE_4f9d();
  cVar1 = FUN_CODE_4fd2(*(byte *)(sVar4 + 1) & 0xf8 | 3);
  if (cVar1 == '\0') {
    DAT_EXTMEM_1c64 = 0x1a;
    DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xfd;
    DAT_EXTMEM_1c69 = 0xf4;
    FUN_CODE_4fa4(0x1c6c);
    puVar5 = &DAT_EXTMEM_1c52;
  }
  else {
    DAT_EXTMEM_1c66 = 0x1a;
    DAT_EXTMEM_1c67 = DAT_EXTMEM_1c67 & 0xf7;
    DAT_EXTMEM_1c6b = 0xf4;
    DAT_EXTMEM_1c6c = DAT_EXTMEM_1c6c & 0xf7 | 8;
    puVar5 = &DAT_EXTMEM_1c54;
  }
  *puVar5 = 0x50;
  DAT_EXTMEM_1c9b = 7;
  DAT_EXTMEM_1c9a = 0x33;
  DAT_EXTMEM_1c9d = 1;
  DAT_EXTMEM_1c9c = 0xbf;
  DAT_EXTMEM_1ca1 = 0x13;
  DAT_EXTMEM_1ca0 = 0x5f;
  DAT_EXTMEM_1ca2 = 0xaa;
  DAT_EXTMEM_1a69 = 0xb5;
  DAT_EXTMEM_1a6a = 0xb4;
  DAT_EXTMEM_1a6b = 0x8b;
  DAT_EXTMEM_1c21 = DAT_EXTMEM_1c21 & 0xfd;
  cVar1 = FUN_CODE_4fd2(DAT_EXTMEM_1c15 & 0xcf | 0x30);
  if (cVar1 == '\0') {
    FUN_CODE_5004();
    pbVar3 = &DAT_EXTMEM_1a2c;
    bVar2 = FUN_CODE_4fee();
    *pbVar3 = bVar2 & 0xf0 | 0xf;
    DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf0 | 0xc;
    DAT_EXTMEM_1a23 = DAT_EXTMEM_1a23 & 0x3f;
    DAT_EXTMEM_1a29 = DAT_EXTMEM_1a29 & 3 | 0x28;
    DAT_EXTMEM_1c5d = 0xdd;
    DAT_EXTMEM_1a04 = DAT_EXTMEM_1a04 & 0xcf | 0x30;
    DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0xf8 | 2;
    DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xfe;
    FUN_CODE_4fbb(0x17a2);
    DAT_EXTMEM_17a9 = 0x1c;
    DAT_EXTMEM_17a1 = 0;
    DAT_EXTMEM_17aa = 0;
    FUN_CODE_4f8e(0x17ef);
  }
  else {
    FUN_CODE_4fcb(0x1a03);
    pbVar3 = &DAT_EXTMEM_1a25;
    bVar2 = FUN_CODE_4fee();
    *pbVar3 = bVar2 & 0xf | 0xf0;
    DAT_EXTMEM_1a14 = DAT_EXTMEM_1a14 & 0xf | 0xc0;
    DAT_EXTMEM_1a25 = DAT_EXTMEM_1a25 & 0xfc;
    DAT_EXTMEM_1a26 = DAT_EXTMEM_1a26 & 3 | 0x28;
    DAT_EXTMEM_1c5e = 0xdd;
    FUN_CODE_4fcb(0x1a04);
    DAT_EXTMEM_1a10 = DAT_EXTMEM_1a10 & 0x8f | 0x20;
    DAT_EXTMEM_1a12 = DAT_EXTMEM_1a12 & 0xef;
    FUN_CODE_4fbb(0x17c2);
    DAT_EXTMEM_17c9 = 0x1c;
    DAT_EXTMEM_17c1 = 0;
    DAT_EXTMEM_17ca = 0;
    FUN_CODE_4f99(0x17ef);
  }
  DAT_EXTMEM_1a30 = DAT_EXTMEM_1a30 & 0xbb | 0x44;
  DAT_EXTMEM_1c96 = DAT_EXTMEM_1c96 & 0xc0 | 0x1b;
  DAT_EXTMEM_1c93 = 6;
  DAT_EXTMEM_1c92 = 0x54;
  DAT_EXTMEM_1c91 = 0x44;
  DAT_EXTMEM_1c12 = DAT_EXTMEM_1c12 & 0x87 | 0x58;
  FUN_CODE_4fb4(0x1c0f);
  FUN_CODE_4f92(0x1c7c);
  DAT_EXTMEM_1c98 = 0x40;
  DAT_EXTMEM_1c99 = DAT_EXTMEM_1c99 & 0x80;
  FUN_CODE_4f7c(0x1c22);
  FUN_CODE_4f87(0x1a51);
  FUN_CODE_4f7c(0x1a56);
  DAT_EXTMEM_1a58 = DAT_EXTMEM_1a58 & 0xfd;
  DAT_EXTMEM_1a54 = DAT_EXTMEM_1a54 & 0x9f | 0x60;
  FUN_CODE_4f87(0x1a59);
  DAT_EXTMEM_1a57 = DAT_EXTMEM_1a57 & 0xfd;
  return;
}


// @@ dev_b0 3238 callers: 6148 63e3 

char FUN_CODE_3238(undefined1 param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_2 * 2);
  *(undefined1 *)
   CONCAT11((char)((ushort)param_2 * 2 >> 8) + ('\x7f' - (((0xbd < bVar1) << 7) >> 7)),bVar1 + 0x42)
       = param_1;
  return (char)((ushort)param_2 * 2 >> 8) +
         ('\x7f' - (((0xbc < (byte)((ushort)param_2 * 2)) << 7) >> 7));
}


// @@ dev_b0 3252 callers: 6148 463b 63e3 

char FUN_CODE_3252(char param_1)

{
  char in_PSW;
  
  return param_1 + ('\x7f' - (in_PSW >> 7));
}


// @@ dev_b0 3255 callers: 57ff 53ad 

char FUN_CODE_3255(char param_1)

{
  char in_PSW;
  
  return param_1 + ('\x7f' - (in_PSW >> 7));
}


// @@ dev_b0 325c callers: 5b6b 5af8 5e7d 

void FUN_CODE_325c(byte *param_1)

{
  DAT_EXTMEM_dc05 = DAT_EXTMEM_dc05 & 0xfc | *param_1 & 3;
  DAT_EXTMEM_dc06 = param_1[1];
  return;
}


// @@ dev_b0 326a callers: 3c51 

void FUN_CODE_326a(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 & 0xfc | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b0 3274 callers: 5a80 

undefined1 FUN_CODE_3274(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b0 327b callers: 5555 

undefined1 FUN_CODE_327b(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b0 3280 callers: 55e2 5555 5a80 

undefined1 FUN_CODE_3280(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b0 328b callers: 5b6b 5af8 5e7d 

void FUN_CODE_328b(byte *param_1)

{
  DAT_EXTMEM_dc09 = DAT_EXTMEM_dc09 & 0xfc | *param_1 & 3;
  DAT_EXTMEM_dc0a = param_1[1];
  return;
}


// @@ dev_b0 3299 callers: 3c51 

void FUN_CODE_3299(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 & 0xfc | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b0 32a3 callers: 5555 5a80 

void FUN_CODE_32a3(char param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char in_PSW;
  
  bVar1 = param_1 - (in_PSW >> 7);
  cVar2 = (((byte)param_2[3] < bVar1) << 7) >> 7;
  cVar3 = (((byte)param_2[2] < (byte)-cVar2) << 7) >> 7;
  FUN_CODE_15cc(0,0,3,0xe8,*param_2 + ((((byte)param_2[1] < (byte)-cVar3) << 7) >> 7),
                param_2[1] + cVar3,param_2[2] + cVar2,param_2[3] - bVar1);
  return;
}


// @@ dev_b0 32a4 callers: 55e2 

void FUN_CODE_32a4(char *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char in_PSW;
  
  bVar1 = param_2 - (in_PSW >> 7);
  cVar2 = (((byte)param_1[3] < bVar1) << 7) >> 7;
  cVar3 = (((byte)param_1[2] < (byte)-cVar2) << 7) >> 7;
  FUN_CODE_15cc(0,0,3,0xe8,*param_1 + ((((byte)param_1[1] < (byte)-cVar3) << 7) >> 7),
                param_1[1] + cVar3,param_1[2] + cVar2,param_1[3] - bVar1);
  return;
}


// @@ dev_b0 32bb callers: 55e2 5555 5a80 

void FUN_CODE_32bb(undefined1 param_1)

{
  FUN_CODE_15cc(0,0,3,0xe8,param_1);
  return;
}


// @@ dev_b0 32c6 callers: 5b6b 5af8 5e7d 

void FUN_CODE_32c6(byte *param_1)

{
  DAT_EXTMEM_dc07 = DAT_EXTMEM_dc07 & 0xf0 | *param_1 & 0xf;
  DAT_EXTMEM_dc08 = param_1[1];
  return;
}


// @@ dev_b0 32d6 callers: 3c51 

void FUN_CODE_32d6(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b0 32de callers: 5b6b 5af8 5e7d 

void FUN_CODE_32de(void)

{
  DAT_EXTMEM_dc05 = DAT_EXTMEM_dc05 & 0xfc;
  DAT_EXTMEM_dc06 = 0;
  DAT_EXTMEM_dc07 = DAT_EXTMEM_dc07 & 0xf0;
  DAT_EXTMEM_dc08 = 0;
  DAT_EXTMEM_dc09 = DAT_EXTMEM_dc09 & 0xfc;
  DAT_EXTMEM_dc0a = 0;
  DAT_EXTMEM_dc15 = DAT_EXTMEM_dc15 & 0xfe;
  return;
}


// @@ dev_b0 32f8 callers: 3c51 

void FUN_CODE_32f8(void)

{
  DAT_EXTMEM_dc15 = DAT_EXTMEM_dc15 & 0xfe;
  return;
}


// @@ dev_b0 3300 callers: 639a 

void FUN_CODE_3300(void)

{
  DAT_EXTMEM_d87f = DAT_EXTMEM_dc0d & 3;
  DAT_EXTMEM_d880 = DAT_EXTMEM_dc0e;
  return;
}


// @@ dev_b0 3303 callers: 68f7 

void FUN_CODE_3303(byte *param_1)

{
  DAT_EXTMEM_d87f = *param_1 & 3;
  DAT_EXTMEM_d880 = param_1[1];
  return;
}


// @@ dev_b0 3306 callers: 6b6a 

void FUN_CODE_3306(undefined1 param_1,short param_2)

{
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = *(undefined1 *)(param_2 + 1);
  return;
}


// @@ dev_b0 330a callers: 6b6a 

void FUN_CODE_330a(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = param_2;
  return;
}


// @@ dev_b0 3312 callers: fdff 

char FUN_CODE_3312(char param_1,byte param_2)

{
  return param_1 - ((DAT_EXTMEM_dc0f & 3) - (((param_2 < cEXTMEMdc10 + 1U) << 7) >> 7));
}


// @@ dev_b0 3315 callers: 6c72 5209 6c96 

char FUN_CODE_3315(byte *param_1,char param_2,byte param_3)

{
  return param_2 - ((*param_1 & 3) - (((param_3 < param_1[1] + 1) << 7) >> 7));
}


// @@ dev_b0 331b callers: 6c96 

char FUN_CODE_331b(char *param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 - (param_2 - (((param_4 < (byte)(*param_1 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b0 3322 callers: 

void FUN_CODE_3322(void)

{
  FUN_CODE_1937(0,DAT_EXTMEM_d860,DAT_EXTMEM_d861);
  FUN_CODE_1657(0,0,0,100);
  FUN_CODE_1657(0,0,0,10);
  return;
}


// @@ dev_b0 333a callers: 5a80 

void FUN_CODE_333a(void)

{
  FUN_CODE_1657(0,0,0);
  return;
}


// @@ dev_b0 333b callers: 55e2 5555 

void FUN_CODE_333b(undefined1 param_1)

{
  FUN_CODE_1657(param_1,param_1,param_1);
  return;
}


// @@ dev_b0 3341 callers: 5b6b 5af8 5e7d 

void FUN_CODE_3341(undefined1 *param_1)

{
  FUN_CODE_1937(param_1[2],param_1[3],*param_1,param_1[1]);
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b0 3359 callers: 63e3 

char FUN_CODE_3359(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b0 335d callers: 6148 

char FUN_CODE_335d(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b0 3360 callers: 6148 

char FUN_CODE_3360(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b0 336c callers: 55e2 5555 5a80 

undefined1 FUN_CODE_336c(void)

{
  return DAT_EXTMEM_dcaf;
}


// @@ dev_b0 3375 callers: 5a80 

void FUN_CODE_3375(void)

{
  FUN_CODE_181d(0xd87e);
  return;
}


// @@ dev_b0 337b callers: 57ff 53ad 

char FUN_CODE_337b(byte *param_1)

{
  return (char)((ushort)*param_1 * 2 >> 8) +
         ('\x7f' - (((0xef < (byte)((ushort)*param_1 * 2)) << 7) >> 7));
}


// @@ dev_b0 3387 callers: 6eca 

char FUN_CODE_3387(char param_1)

{
  char in_PSW;
  
  return param_1 + ('\x7f' - (in_PSW >> 7));
}


// @@ dev_b0 338e callers: 55e2 5555 5a80 

undefined1 FUN_CODE_338e(undefined1 param_1)

{
  FUN_CODE_15cc(param_1);
  return 0;
}


// @@ dev_b0 339a callers: 55e2 57ff 53ad 5555 5a80 

undefined1 FUN_CODE_339a(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b0 33a2 callers: 5555 

void FUN_CODE_33a2(void)

{
  FUN_CODE_181d(0xd956);
  return;
}


// @@ dev_b0 33a8 callers: 57ff 53ad 

void FUN_CODE_33a8(byte param_1)

{
  bEXTMEM7f02 = bEXTMEM7f02 & ~param_1 | param_1;
  return;
}


// @@ dev_b0 33ab callers: 5881 

void FUN_CODE_33ab(byte param_1,byte *param_2)

{
  *param_2 = *param_2 & ~param_1 | param_1;
  return;
}


// @@ dev_b0 33b3 callers: 63e3 

undefined1 FUN_CODE_33b3(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b0 33b6 callers: 6148 463b 

undefined1 FUN_CODE_33b6(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b0 33bd callers: 601d 3c51 

void FUN_CODE_33bd(void)

{
  char cVar1;
  
  cVar1 = '\t';
  FUN_CODE_1454(0,9);
  FUN_CODE_1466(cVar1 + '\x01');
  return;
}


// @@ dev_b0 33bf callers: 601d 

void FUN_CODE_33bf(char param_1)

{
  FUN_CODE_1454(0);
  FUN_CODE_1466(param_1 + '\x01');
  return;
}


// @@ dev_b0 33c8 callers: 55e2 5555 5a80 

char FUN_CODE_33c8(byte param_1,char param_2,char param_3,char param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  return param_5 + (param_2 -
                   ((CARRY1(param_6,param_3 - ((CARRY1(param_7,param_4 - ((CARRY1(param_1,param_8)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b0 33d3 callers: 5881 

byte FUN_CODE_33d3(byte param_1)

{
  DAT_EXTMEM_7f3a = DAT_EXTMEM_7f3a & 0x88 | param_1;
  return DAT_EXTMEM_7f3b & ~param_1;
}


// @@ dev_b0 33e4 callers: 3c51 

void FUN_CODE_33e4(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  *param_2 = param_1 & 0xfc | param_3;
  param_2[1] = param_4;
  return;
}


// @@ dev_b0 33ee callers: 55e2 5555 

undefined1 FUN_CODE_33ee(void)

{
  return 0;
}


// @@ dev_b0 33f8 callers: 55e2 

void FUN_CODE_33f8(void)

{
  FUN_CODE_181d(0xd862);
  return;
}


// @@ dev_b0 33fe callers: 698f 

undefined1 FUN_CODE_33fe(void)

{
  return 1;
}


// @@ dev_b0 3401 callers: 57ff 

undefined1 FUN_CODE_3401(void)

{
  return 1;
}


// @@ dev_b0 3409 callers: 6c72 5209 

char FUN_CODE_3409(byte *param_1,char param_2,byte param_3)

{
  return param_2 - ((*param_1 & 3) - (((param_3 < param_1[1]) << 7) >> 7));
}


// @@ dev_b0 3416 callers: 55e2 5555 5a80 

undefined1 FUN_CODE_3416(void)

{
  return 0;
}


// @@ dev_b0 341e callers: 5b6b 5af8 5e7d 

void FUN_CODE_341e(void)

{
  DAT_EXTMEM_dc15 = DAT_EXTMEM_dc15 | 1;
  return;
}


// @@ dev_b0 3426 callers: 55e2 5555 5a80 

undefined1 FUN_CODE_3426(void)

{
  return 0;
}


// @@ dev_b0 342d callers: 463b 

char FUN_CODE_342d(char param_1)

{
  return param_1 * '\x02';
}


// @@ dev_b0 3437 callers: 6148 63e3 

char FUN_CODE_3437(undefined1 *param_1,undefined1 param_2,char param_3)

{
  *param_1 = param_2;
  return param_3 * '\x02' + 'I';
}


// @@ dev_b0 3441 callers: 

byte FUN_CODE_3441(byte param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  
  bVar3 = FUN_CODE_36b5();
  cVar1 = '\x03';
  do {
    bVar6 = bVar3;
    bVar2 = param_1 >> 1;
    bVar5 = bVar6 >> 1;
    bVar3 = bVar5 | param_1 << 7;
    cVar1 = cVar1 + -1;
    param_1 = bVar2;
  } while (cVar1 != '\0');
  bVar3 = bVar3 >> 1 | bVar6 << 7;
  bVar5 = bVar5 << 7;
  if ((char)bVar5 < '\0') {
    if ((DAT_EXTMEM_6671 & 0x22) == 0x22) {
      _3_7 = 0;
      FUN_CODE_6856();
      bVar5 = bVar5 & 0xdd;
      DAT_EXTMEM_6671 = DAT_EXTMEM_6671 & 0xdd | 0x22;
    }
    if ((DAT_EXTMEM_6672 & 0x22) == 0x22) {
      _3_7 = 0;
      FUN_CODE_6856();
      bVar5 = bVar5 & 0xdd;
      DAT_EXTMEM_6672 = DAT_EXTMEM_6672 & 0xdd | 0x22;
    }
    pbVar7 = &DAT_EXTMEM_6630;
    if ((DAT_EXTMEM_6630 & 0xc) == 0xc) {
      cVar1 = FUN_CODE_372c();
      if ((cVar1 == '\x11') || ((*pbVar7 & 0x1f) == 0x12)) {
        DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xf0 | 10;
      }
      else {
        DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xf0 | 0xb;
      }
      pbVar7 = (byte *)0x6630;
      bVar3 = FUN_CODE_3733();
      bVar5 = (bVar3 < 2) << 7;
      if (bVar3 == 2) {
        FUN_CODE_09ae(0x2f);
      }
      bVar3 = FUN_CODE_36c0();
      *pbVar7 = bVar3 | 0x60;
    }
    bVar6 = bVar5 & 0xdd;
    if ((DAT_EXTMEM_6630 & 3) == 3) {
      bVar6 = bVar5 & 0xdd;
      DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xf4 | 10;
      _3_7 = 0;
      FUN_CODE_6856();
      _3_7 = 0;
      _4_0 = 0;
      pbVar7 = (byte *)0xd955;
      FUN_CODE_368b();
      FUN_CODE_5af8();
      _3_7 = 1;
      FUN_CODE_6bde();
      cVar1 = FUN_CODE_3733();
      if (cVar1 == '\0') {
        FUN_CODE_6e9a();
      }
      FUN_CODE_09ae(0x30);
      bVar3 = FUN_CODE_375a();
      *pbVar7 = bVar3;
      bVar3 = FUN_CODE_36bd();
      *pbVar7 = bVar3 | 0x20;
    }
    if (((DAT_EXTMEM_662c & 0xc0) == 0xc0) || (bVar3 = DAT_EXTMEM_662c & 0x30 ^ 0x30, bVar3 == 0)) {
      bVar6 = bVar6 & 0xdd;
      FUN_CODE_3761();
      if ((char)bVar6 < '\0') {
        pbVar7 = &DAT_EXTMEM_662c;
        DAT_EXTMEM_662c = DAT_EXTMEM_662c & 0x5e | 0xa1;
        cVar1 = FUN_CODE_379f();
        if (((cVar1 == '\x10') && ((*pbVar7 & 7) == 1)) ||
           ((cVar1 = FUN_CODE_379f(), cVar1 == '\b' && ((*pbVar7 & 7) == 2)))) {
          _3_7 = 1;
          FUN_CODE_09b4();
          cVar1 = FUN_CODE_379f();
          if (cVar1 == '\x10') {
            DAT_EXTMEM_dcb2 = 1;
            DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xab;
          }
          else {
            DAT_EXTMEM_dcb2 = 2;
            DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0x57;
          }
          _3_7 = 1;
          FUN_CODE_6856();
          bVar3 = FUN_CODE_36b5();
          cVar1 = '\x06';
          do {
            bVar3 = bVar3 >> 1 | bVar2 << 7;
            cVar1 = cVar1 + -1;
            bVar2 = bVar2 >> 1;
          } while (cVar1 != '\0');
          FUN_CODE_36d2(bVar3);
          _3_7 = 1;
          _4_0 = 1;
          puVar8 = &DAT_EXTMEM_d955;
          uVar4 = FUN_CODE_36f0();
          puVar8[1] = uVar4;
          FUN_CODE_5af8();
          FUN_CODE_09ba();
          _3_7 = 1;
          FUN_CODE_65ce();
          FUN_CODE_09c0(DAT_EXTMEM_dcb2,0);
          pbVar7 = &DAT_EXTMEM_dcb6;
          bVar3 = FUN_CODE_36bf(DAT_EXTMEM_dcb6 | 0x10);
          *pbVar7 = bVar3 | 0x80;
          pbVar7 = &DAT_EXTMEM_6630;
          bVar3 = FUN_CODE_367c(DAT_EXTMEM_6630 & 0xb5);
          *pbVar7 = bVar3 | 0x30;
          DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x34 | 0xcb;
        }
        else {
          if ((DAT_EXTMEM_662b & 0x3f) != 0) {
            return DAT_EXTMEM_662b & 0x3f;
          }
          FUN_CODE_3708();
          cVar1 = FUN_CODE_3733();
          pbVar7 = (byte *)0x6630;
          if (cVar1 == '\0') {
            bVar3 = FUN_CODE_367c(DAT_EXTMEM_6630 & 0xb5);
            *pbVar7 = bVar3;
          }
          else {
            bVar3 = FUN_CODE_367c(DAT_EXTMEM_6630 & 0xb5);
            *pbVar7 = bVar3 | 0x10;
          }
          bVar3 = FUN_CODE_36c0();
          *pbVar7 = bVar3 | 0x20;
          DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x34 | 0xca;
        }
        puVar8 = &DAT_EXTMEM_6630;
        uVar4 = FUN_CODE_3798();
        *puVar8 = uVar4;
        DAT_EXTMEM_6628 = 0x11;
        bVar3 = DAT_EXTMEM_dcb6 & 0xbf;
        DAT_EXTMEM_dcb6 = bVar3;
      }
      else {
        pbVar7 = &DAT_EXTMEM_6503;
        DAT_EXTMEM_6503 = DAT_EXTMEM_6503 & 0xdf;
        FUN_CODE_373d();
        bVar3 = FUN_CODE_3798();
        bVar3 = bVar3 | 0xa0;
        *pbVar7 = bVar3;
      }
    }
  }
  return bVar3;
}


// @@ dev_b0 361d callers: 37b4 

void FUN_CODE_361d(byte *param_1)

{
  *param_1 = *param_1 & 0xe0 | 0xf;
  param_1[1] = param_1[1] & 0xe0 | 0xf;
  param_1[2] = param_1[2] & 0xe0 | 0xf;
  param_1[3] = param_1[3] & 0xe0 | 0xf;
  return;
}


// @@ dev_b0 363a callers: 6856 688c 69ee 

undefined1 FUN_CODE_363a(void)

{
  DAT_EXTMEM_6671 = 0;
  DAT_EXTMEM_6672 = 0;
  DAT_EXTMEM_660d = DAT_EXTMEM_660d & 0xf3;
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b0 3647 callers: 6856 49b1 688c 69ee 

undefined1 FUN_CODE_3647(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b0 3648 callers: 5c51 3acc 6e82 4b3c 4cb4 6dfd 

undefined1 FUN_CODE_3648(void)

{
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b0 3650 callers: 6856 688c 69ee 

undefined1 FUN_CODE_3650(void)

{
  DAT_EXTMEM_6672 = DAT_EXTMEM_6672 & 0x88 | 0x27;
  return DAT_EXTMEM_660d;
}


// @@ dev_b0 3653 callers: 6856 688c 69ee 

undefined1 FUN_CODE_3653(byte *param_1)

{
  *param_1 = *param_1 & 0xf8 | 7;
  *param_1 = *param_1 & 0x8f | 0x20;
  return DAT_EXTMEM_660d;
}


// @@ dev_b0 3664 callers: 62ad 6e4e 

byte FUN_CODE_3664(void)

{
  DAT_EXTMEM_665a = 8;
  DAT_EXTMEM_665b = 8;
  DAT_EXTMEM_6628 = 0xff;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x3f;
  return DAT_EXTMEM_6635 & 0xf;
}


// @@ dev_b0 3671 callers: 6e9a 

byte FUN_CODE_3671(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x3f;
  return DAT_EXTMEM_6635 & 0xf;
}


// @@ dev_b0 367c callers: 49b1 3441 

byte FUN_CODE_367c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_6635 & 0xf;
}


// @@ dev_b0 3684 callers: 4cb4 5a04 

void FUN_CODE_3684(void)

{
  _0_7 = 0;
  _1_0 = 0;
  DAT_EXTMEM_d87f = 0xff;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  DAT_EXTMEM_d882 = 0;
  DAT_EXTMEM_d883 = 0;
  DAT_EXTMEM_d884 = 0;
  return;
}


// @@ dev_b0 368b callers: 3441 

void FUN_CODE_368b(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// @@ dev_b0 369a callers: 62ad 6e4e 

void FUN_CODE_369a(void)

{
  DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 0xcf;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x3f | 0xc0;
  return;
}


// @@ dev_b0 36ad callers: 6e9a 4b3c 50b7 

void FUN_CODE_36ad(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b0 36b4 callers: 4b3c 5a04 

undefined1 FUN_CODE_36b4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b0 36b5 callers: 3acc 3441 6dfd 

undefined1 FUN_CODE_36b5(void)

{
  return DAT_EXTMEM_dcb5;
}


// @@ dev_b0 36bd callers: 3acc 3441 

byte FUN_CODE_36bd(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xef;
  return DAT_EXTMEM_dcb0 & 0x1f;
}


// @@ dev_b0 36bf callers: 3441 

byte FUN_CODE_36bf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcb0 & 0x1f;
}


// @@ dev_b0 36c0 callers: 3acc 6e82 6f64 3441 

byte FUN_CODE_36c0(void)

{
  return DAT_EXTMEM_dcb0 & 0x1f;
}


// @@ dev_b0 36c7 callers: 3acc 49b1 4cb4 

void FUN_CODE_36c7(void)

{
  DAT_EXTMEM_665a = 0;
  DAT_EXTMEM_665b = 0;
  return;
}


// @@ dev_b0 36c8 callers: 3acc 

void FUN_CODE_36c8(undefined1 param_1)

{
  DAT_EXTMEM_665a = param_1;
  DAT_EXTMEM_665b = param_1;
  return;
}


// @@ dev_b0 36d2 callers: 3acc 3441 

void FUN_CODE_36d2(undefined1 param_1,byte param_2)

{
  param_2 = param_2 & 3;
  FUN_CODE_1937(0,0x69);
  FUN_CODE_1657(0,0,0,100);
  DAT_EXTMEM_dbff = param_2;
  DAT_EXTMEM_dc00 = param_1;
  return;
}


// @@ dev_b0 36f0 callers: 3acc 3441 

undefined1 FUN_CODE_36f0(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0xf4;
  param_1[3] = param_2;
  param_1[4] = param_3;
  return 0;
}


// @@ dev_b0 36fa callers: 5a04 

undefined1 FUN_CODE_36fa(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return 0;
}


// @@ dev_b0 3701 callers: 695d 65ce 

void FUN_CODE_3701(void)

{
  DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 0x3f;
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3;
  return;
}


// @@ dev_b0 3708 callers: 3441 

void FUN_CODE_3708(void)

{
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3;
  return;
}


// @@ dev_b0 3710 callers: 4b3c 6dfd 5a04 

void FUN_CODE_3710(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dcb4 = param_2;
  DAT_EXTMEM_dcb5 = param_1;
  return;
}


// @@ dev_b0 371b callers: 37b4 

void FUN_CODE_371b(undefined1 *param_1)

{
  *param_1 = 0x88;
  param_1[1] = 0x77;
  param_1[2] = 0x67;
  param_1[3] = 0x55;
  return;
}


// @@ dev_b0 372c callers: 5c51 3acc 4cb4 3441 

byte FUN_CODE_372c(void)

{
  return DAT_EXTMEM_6633 & 0x1f;
}


// @@ dev_b0 3733 callers: 49b1 3441 5a04 

byte FUN_CODE_3733(void)

{
  return DAT_EXTMEM_dcb6 & 3;
}


// @@ dev_b0 373a callers: 62ad 6e4e 

void FUN_CODE_373a(void)

{
  DAT_EXTMEM_6634 = DAT_EXTMEM_6634 & 0xdf | 0x20;
  return;
}


// @@ dev_b0 373d callers: 3acc 3441 

void FUN_CODE_373d(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  return;
}


// @@ dev_b0 3744 callers: 658e 

byte FUN_CODE_3744(void)

{
  return DAT_EXTMEM_dcb6 & 0xfc;
}


// @@ dev_b0 374b callers: 625b 

byte FUN_CODE_374b(byte param_1)

{
  return *(byte *)CONCAT11('f' - (((0xfa < param_1) << 7) >> 7),param_1 + 5) & 0x3f;
}


// @@ dev_b0 375a callers: 6f64 4cb4 3441 50b7 

byte FUN_CODE_375a(void)

{
  return DAT_EXTMEM_dcb6 & 0xdf;
}


// @@ dev_b0 3761 callers: 3acc 3441 

byte FUN_CODE_3761(void)

{
  return DAT_EXTMEM_dcb6 >> 7 | (DAT_EXTMEM_dcb6 >> 5) << 7;
}


// @@ dev_b0 376d callers: 6856 688c 69ee 

byte FUN_CODE_376d(void)

{
  return DAT_EXTMEM_dcb2 ^ 1;
}


// @@ dev_b0 3775 callers: 49b1 50b7 

byte FUN_CODE_3775(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_660c & 0xf;
}


// @@ dev_b0 3776 callers: 5a04 

byte FUN_CODE_3776(void)

{
  return DAT_EXTMEM_660c & 0xf;
}


// @@ dev_b0 377d callers: 3acc 4b3c 5a04 

byte FUN_CODE_377d(void)

{
  return DAT_EXTMEM_dcb6 & 0xef;
}


// @@ dev_b0 3784 callers: 4b3c 6dfd 

void FUN_CODE_3784(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dcb4 = param_2;
  DAT_EXTMEM_dcb5 = param_1;
  return;
}


// @@ dev_b0 378e callers: 3acc 

byte FUN_CODE_378e(void)

{
  return DAT_EXTMEM_dcb0 >> 5;
}


// @@ dev_b0 3798 callers: 3acc 3441 

byte FUN_CODE_3798(void)

{
  return DAT_EXTMEM_662c & 0xe;
}


// @@ dev_b0 379f callers: 3441 

byte FUN_CODE_379f(void)

{
  return DAT_EXTMEM_662b & 0x38;
}


// @@ dev_b0 37a6 callers: 49b1 

byte FUN_CODE_37a6(void)

{
  return DAT_EXTMEM_6631 & 0x87;
}


// @@ dev_b0 37ad callers: fe18 fe0c fe24 

byte FUN_CODE_37ad(void)

{
  return DAT_EXTMEM_6634 & 0x7f;
}


// @@ dev_b0 37b4 callers: 4b3c 

void FUN_CODE_37b4(void)

{
  byte bVar1;
  undefined1 *puVar2;
  code *pcVar3;
  
  FUN_CODE_13b4(0x7c,0xb3,0x28,0xff,0xd8,1,0,8);
  bVar1 = FUN_CODE_3919(9);
  if ((bVar1 & 0xe0) == 0) {
    pcVar3 = FUN_CODE_660c + 4;
    FUN_CODE_371b();
    FUN_CODE_371b();
    FUN_CODE_361d();
    FUN_CODE_361d();
    *pcVar3 = (code)0x37;
    pcVar3[1] = (code)0x57;
    pcVar3[2] = (code)0x82;
    DAT_EXTMEM_7f56 = DAT_EXTMEM_7f56 & 0xc0 | 0x16;
    DAT_EXTMEM_dcae = 7;
    DAT_EXTMEM_dcaf = 0xa1;
    DAT_EXTMEM_dcad = 0;
  }
  else {
    bVar1 = FUN_CODE_3929(4);
    DAT_EXTMEM_661a = bVar1 & 0x1f;
    DAT_EXTMEM_661e = DAT_EXTMEM_d87d & 0x1f;
    DAT_EXTMEM_661b = DAT_EXTMEM_d87e & 0x1f;
    DAT_EXTMEM_661f = DAT_EXTMEM_d87f & 0x1f;
    DAT_EXTMEM_7f55 = DAT_EXTMEM_7f55 & 0xf1 | (DAT_EXTMEM_d87e & 0xe0) >> 4;
    DAT_EXTMEM_6619 = DAT_EXTMEM_d880 & 0x1f;
    DAT_EXTMEM_661d = DAT_EXTMEM_d881 & 0x1f;
    DAT_EXTMEM_6618 = DAT_EXTMEM_d882 & 0x1f;
    DAT_EXTMEM_661c = DAT_EXTMEM_d883 & 0x1f;
    DAT_EXTMEM_6610 = FUN_CODE_3929(5);
    DAT_EXTMEM_6611 = DAT_EXTMEM_d87d;
    DAT_EXTMEM_6612 = DAT_EXTMEM_d87e;
    DAT_EXTMEM_6613 = DAT_EXTMEM_d87f;
    DAT_EXTMEM_6614 = DAT_EXTMEM_d880;
    DAT_EXTMEM_6615 = DAT_EXTMEM_d881;
    DAT_EXTMEM_6616 = DAT_EXTMEM_d882;
    DAT_EXTMEM_6617 = DAT_EXTMEM_d883;
    DAT_EXTMEM_6620 = FUN_CODE_3939(4,6);
    DAT_EXTMEM_6621 = DAT_EXTMEM_d87d;
    DAT_EXTMEM_6622 = DAT_EXTMEM_6622 & 0xf8 | DAT_EXTMEM_d87f & 7;
    bVar1 = FUN_CODE_3919(8);
    puVar2 = &DAT_EXTMEM_7f56;
    DAT_EXTMEM_7f56 = DAT_EXTMEM_7f56 & 0xc0 | bVar1 & 0x3f;
    DAT_EXTMEM_dcae = FUN_CODE_3939(3,7);
    DAT_EXTMEM_dcaf = puVar2[1];
    DAT_EXTMEM_dcad = DAT_EXTMEM_d87e & 0x7f;
    _9_4 = (char)DAT_EXTMEM_d87e < '\0';
  }
  DAT_EXTMEM_6623 = 0x88;
  DAT_EXTMEM_6624 = DAT_EXTMEM_6624 & 0xf0 | 8;
  return;
}


// @@ dev_b0 3919 callers: 37b4 

undefined1 FUN_CODE_3919(void)

{
  FUN_CODE_09c6(0x7c,0xd8,1,1);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b0 3929 callers: 37b4 

undefined1 FUN_CODE_3929(void)

{
  FUN_CODE_09c6(0x7c,0xd8,1,8);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b0 3939 callers: 37b4 

undefined1 FUN_CODE_3939(void)

{
  FUN_CODE_09c6(0x7c,0xd8,1);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b0 3947 callers: 

char FUN_CODE_3947(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  undefined2 uVar10;
  
  sVar9 = -0x2753;
  DAT_EXTMEM_d8ad = 0;
  DAT_EXTMEM_d8a7 = param_3;
  DAT_EXTMEM_d8a8 = param_2;
  DAT_EXTMEM_d8a9 = param_1;
  uVar4 = FUN_CODE_4033();
  *(undefined1 *)(sVar9 + 1) = uVar4;
  *(undefined1 *)(sVar9 + 2) = uVar4;
  FUN_CODE_3f5a(0xd8aa);
  bVar5 = FUN_CODE_13f3(0x7e);
  if (bVar5 == 0) {
    cVar6 = '\0';
  }
  else {
    FUN_CODE_403a(0,0xd8b3);
    if ((param_4 == -0x20) && (cVar6 = FUN_CODE_13f3(0x85), cVar6 == 'x')) {
      DAT_EXTMEM_d8b4 = FUN_CODE_13f3(0x86);
    }
    else {
      DAT_EXTMEM_d8b4 = bVar5;
    }
    for (DAT_EXTMEM_d8b3 = 0; cVar6 = DAT_EXTMEM_d8b3 - DAT_EXTMEM_d8b4,
        DAT_EXTMEM_d8b3 < DAT_EXTMEM_d8b4; DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + 1) {
      cVar6 = DAT_EXTMEM_d8b3 + 1;
      cVar2 = '\a';
      do {
        cVar6 = cVar6 << 1;
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
      FUN_CODE_3f5a(0xd8aa,cVar6);
      cVar6 = FUN_CODE_3ffb();
      if (cVar6 == 'p') {
        _0_7 = '\0';
        bVar5 = (byte)((ushort)DAT_EXTMEM_d8b3 * 0x80);
        cVar6 = (char)((ushort)DAT_EXTMEM_d8b3 * 0x80 >> 8);
        DAT_EXTMEM_d8ae = bVar5 + 0x85;
        DAT_EXTMEM_d8ad = cVar6 - (((0x7a < bVar5) << 7) >> 7);
        bVar7 = FUN_CODE_13f3(CONCAT11(cVar6 - (((0x7d < bVar5) << 7) >> 7),bVar5 + 0x82),
                              DAT_EXTMEM_d8ad);
        uVar4 = 0x7a < bVar7;
        bVar7 = bVar7 + 0x85;
        bVar5 = (byte)((ushort)DAT_EXTMEM_d8b3 * 0x80);
        DAT_EXTMEM_d8b0 = bVar5 + bVar7;
        bVar5 = (char)((ushort)DAT_EXTMEM_d8b3 * 0x80 >> 8) - ((CARRY1(bVar5,bVar7) << 7) >> 7);
        cVar6 = CARRY1(uVar4,bVar5) << 7;
        DAT_EXTMEM_d8af = uVar4 + bVar5;
        do {
          cVar2 = DAT_EXTMEM_d8af;
          cVar3 = DAT_EXTMEM_d8b0;
          bVar5 = FUN_CODE_402a(0xd8ad,DAT_EXTMEM_d8b0);
          bVar1 = bVar5 < (byte)(cVar2 - (cVar6 >> 7));
          if ((!bVar1) || (0xfU - ((bVar1 << 7) >> 7) <= DAT_EXTMEM_d8b1)) break;
          DAT_EXTMEM_d8b1 = DAT_EXTMEM_d8b1 + 1;
          FUN_CODE_3f5a(0xd8aa);
          cVar8 = FUN_CODE_13f3(CONCAT11(uVar4,bVar7));
          if (cVar8 == '\"') {
            FUN_CODE_3f39();
            FUN_CODE_4023(2);
            goto LAB_CODE_3aa4;
          }
          if (cVar8 == '*') {
            FUN_CODE_3f39();
            uVar10 = 4;
LAB_CODE_3a7e:
            FUN_CODE_4023(uVar10);
LAB_CODE_3aa4:
            bVar5 = -(((0xfc < DAT_EXTMEM_d8ae) << 7) >> 7);
            cVar6 = CARRY1(DAT_EXTMEM_d8ad,bVar5) << 7;
            FUN_CODE_4047(DAT_EXTMEM_d8b2,0xd8ad,DAT_EXTMEM_d8ad + bVar5,DAT_EXTMEM_d8ae + 3);
          }
          else {
            if (cVar8 == '+') {
              FUN_CODE_3f39();
              uVar10 = 6;
              goto LAB_CODE_3a7e;
            }
            if (cVar8 == -0x7f) {
              FUN_CODE_3f39();
              uVar10 = 8;
              goto LAB_CODE_3a7e;
            }
            cVar6 = (0x81 < cVar8 + 0x7fU) << 7;
            if (cVar8 == '\x03') {
              FUN_CODE_3f45(0xd8ad);
              FUN_CODE_1580(cVar2,cVar3);
              goto LAB_CODE_3aa4;
            }
            sVar9 = -0x2756;
            FUN_CODE_3f5a(0xd8aa);
            FUN_CODE_3fd5();
            DAT_EXTMEM_d8b2 = FUN_CODE_13f3(sVar9 + 2);
            cVar2 = FUN_CODE_3ffb();
            if ((cVar2 != '\0') || (DAT_EXTMEM_d8b2 != '\0')) goto LAB_CODE_3aa4;
            _0_7 = '\x01';
          }
        } while (_0_7 != '\x01');
      }
    }
  }
  return cVar6;
}


// @@ dev_b0 3acc callers: 

void FUN_CODE_3acc(byte *param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte in_PSW;
  undefined1 *puVar7;
  byte *pbVar8;
  
  cVar3 = FUN_CODE_378e();
  if (cVar3 == '\x01') {
    FUN_CODE_098a();
    FUN_CODE_0990();
    FUN_CODE_639a();
    FUN_CODE_5a04();
    bVar5 = FUN_CODE_36b5();
    cVar3 = '\x03';
    do {
      bVar4 = bVar5;
      bVar1 = bVar4 >> 1;
      bVar5 = bVar1 | param_2 << 7;
      cVar3 = cVar3 + -1;
      param_2 = param_2 >> 1;
    } while (cVar3 != '\0');
    if ((char)(bVar1 << 7) < '\0') {
      FUN_CODE_49b1(bVar5 >> 1 | bVar4 << 7);
      pbVar8 = &DAT_EXTMEM_6630;
      FUN_CODE_373d();
      bVar5 = FUN_CODE_36c0();
      *pbVar8 = bVar5 | 0x40;
    }
    goto LAB_CODE_3c4a;
  }
  if (cVar3 == '\x02') {
    param_1 = &DAT_EXTMEM_dcb5;
    if (-1 < (char)(DAT_EXTMEM_dcb5 << 7)) goto LAB_CODE_3c4a;
    bVar5 = FUN_CODE_36c7(DAT_EXTMEM_dcb5 >> 1 | in_PSW & 0x80);
    *param_1 = bVar5;
    FUN_CODE_05e8(bVar5,0x1e);
    bVar5 = FUN_CODE_3648();
    bVar5 = bVar5 & 0xfe;
LAB_CODE_3c43:
    *param_1 = bVar5;
  }
  else {
    if (cVar3 != '\x03') {
      if (cVar3 == '\x04') {
        bVar5 = DAT_EXTMEM_dcb5 >> 1 | in_PSW & 0x80;
        cVar3 = DAT_EXTMEM_dcb5 << 7;
        if (-1 < cVar3) {
          bVar5 = DAT_EXTMEM_d845 >> 2;
          cVar3 = (DAT_EXTMEM_d845 >> 1) << 7;
          if ((bVar5 & 1) != 0) {
            bVar5 = FUN_CODE_09a2(DAT_EXTMEM_d845);
          }
        }
        FUN_CODE_4cb4(bVar5);
        if (cVar3 < '\0') {
          pbVar8 = &DAT_EXTMEM_dcb6;
          bVar5 = FUN_CODE_36bd(DAT_EXTMEM_dcb6);
          *pbVar8 = bVar5 | 0x20;
        }
        FUN_CODE_fe9a();
        goto LAB_CODE_3c4a;
      }
      if (cVar3 != '\0') {
        bVar5 = FUN_CODE_377d();
        goto LAB_CODE_3c43;
      }
      FUN_CODE_4b3c();
      FUN_CODE_0984();
      FUN_CODE_3c51();
      bVar5 = FUN_CODE_36b5();
      cVar3 = '\x05';
      do {
        bVar4 = bVar5;
        bVar1 = bVar4 >> 1;
        bVar5 = bVar1 | param_2 << 7;
        cVar3 = cVar3 + -1;
        param_2 = param_2 >> 1;
      } while (cVar3 != '\0');
      cVar3 = bVar1 << 7;
      if (cVar3 < '\0') {
        _0_6 = 1;
        FUN_CODE_692a(bVar5 >> 1 | bVar4 << 7);
        if (-1 < cVar3) goto LAB_CODE_3b13;
        bVar5 = FUN_CODE_36c7();
        *param_1 = bVar5;
        uVar2 = 0xe8;
        uVar6 = 3;
      }
      else {
LAB_CODE_3b13:
        uVar2 = 1;
        uVar6 = 0;
      }
      FUN_CODE_03b4(0x2f,uVar6,uVar2);
      goto LAB_CODE_3c4a;
    }
    FUN_CODE_5c51();
    if ((char)in_PSW < '\0') {
      FUN_CODE_0870();
      if ((char)in_PSW < '\0') {
        FUN_CODE_fdff();
        if (-1 < (char)in_PSW) {
          return;
        }
        if ((char)((DAT_EXTMEM_dcb5 >> 1) << 7) < '\0') {
          _0_7 = 1;
          FUN_CODE_69ee((DAT_EXTMEM_dcb5 >> 1 | DAT_EXTMEM_dcb4 << 7) >> 1 | DAT_EXTMEM_dcb5 << 7);
        }
        bVar5 = FUN_CODE_36b5();
        cVar3 = '\x06';
        do {
          bVar5 = bVar5 >> 1 | param_2 << 7;
          cVar3 = cVar3 + -1;
          param_2 = param_2 >> 1;
        } while (cVar3 != '\0');
        FUN_CODE_36d2(bVar5);
        _0_7 = 1;
        _1_0 = 1;
        puVar7 = &DAT_EXTMEM_d87f;
        uVar6 = FUN_CODE_36f0();
        puVar7[1] = uVar6;
        FUN_CODE_5e7d();
      }
      else {
        FUN_CODE_6b6a();
      }
      FUN_CODE_0996();
      _0_6 = 1;
      FUN_CODE_695d();
      bVar5 = 0;
      FUN_CODE_099c(DAT_EXTMEM_dcb2);
      pbVar8 = &DAT_EXTMEM_dcb6;
      DAT_EXTMEM_dcb6 = DAT_EXTMEM_dcb6 | 0x10;
      cVar3 = FUN_CODE_378e();
      if (cVar3 == '\x03') {
        *pbVar8 = bVar5 & 0x1f | 0x80;
      }
      goto LAB_CODE_3c4a;
    }
    cVar3 = FUN_CODE_372c();
    if ((cVar3 == '\x11') || (in_PSW = in_PSW & 0xdd, (*param_1 & 0x1f) == 0x12)) {
      FUN_CODE_36c8(8);
      *param_1 = *param_1 & 0x74 | 10;
      DAT_EXTMEM_662b = DAT_EXTMEM_662b & 0x7f;
      DAT_EXTMEM_6628 = 0xff;
      pbVar8 = &DAT_EXTMEM_dcb6;
      DAT_EXTMEM_dcb6 = DAT_EXTMEM_dcb6 | 0x40;
      bVar5 = FUN_CODE_3798();
      *pbVar8 = bVar5 | 0xf0;
      goto LAB_CODE_3c4a;
    }
    FUN_CODE_3761();
    if ((char)in_PSW < '\0') goto LAB_CODE_3c4a;
  }
  bVar5 = FUN_CODE_36c0();
  *param_1 = bVar5 | 0x20;
LAB_CODE_3c4a:
  FUN_CODE_6cb9();
  FUN_CODE_09a8();
  return;
}


// @@ dev_b0 3c51 callers: 3acc 

void FUN_CODE_3c51(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  DAT_EXTMEM_7f55 = DAT_EXTMEM_7f55 & 0xce | 0x21;
  DAT_EXTMEM_7f59 = DAT_EXTMEM_7f59 & 0xf0 | 0xc;
  DAT_EXTMEM_7f01 = DAT_EXTMEM_7f01 & 0x17 | 0x28;
  DAT_EXTMEM_7f05 = DAT_EXTMEM_7f05 & 0xf8 | 2;
  DAT_EXTMEM_7f07 = DAT_EXTMEM_7f07 & 0xf0;
  DAT_EXTMEM_7f08 = 0x60;
  DAT_EXTMEM_7f09 = DAT_EXTMEM_7f09 & 0xf0;
  DAT_EXTMEM_7f0a = 0;
  DAT_EXTMEM_7f0b = 2;
  DAT_EXTMEM_7f0c = 2;
  DAT_EXTMEM_7f0d = 2;
  DAT_EXTMEM_7f00 = DAT_EXTMEM_7f00 & 0x1f | 0x60;
  _0_6 = 1;
  DAT_EXTMEM_d87d = 2;
  FUN_CODE_3db4(0);
  FUN_CODE_6eca(0);
  _0_6 = 1;
  DAT_EXTMEM_d87d = 2;
  FUN_CODE_3db4(1);
  FUN_CODE_6eca(1);
  DAT_EXTMEM_7f75 = DAT_EXTMEM_7f75 & 0xc3 | 0x14;
  FUN_CODE_32f8();
  DAT_EXTMEM_dc05 = DAT_EXTMEM_dc05 & 0xfc;
  DAT_EXTMEM_dc06 = 0;
  FUN_CODE_fe3c();
  FUN_CODE_3d88(0x2e);
  FUN_CODE_326a(DAT_EXTMEM_dbfb,0xdbfb);
  FUN_CODE_3d88(0x25);
  FUN_CODE_3299(DAT_EXTMEM_dbfd,0xdbfd);
  FUN_CODE_3daa(0x37);
  FUN_CODE_32d6(0xdc0b);
  FUN_CODE_3daa(0x26);
  FUN_CODE_33e4(DAT_EXTMEM_dc0d,0xdc0d);
  bVar2 = 0;
  FUN_CODE_5a80(8);
  FUN_CODE_33e4(DAT_EXTMEM_dc0f,0xdc0f,bVar2 & 3);
  cVar1 = ((DAT_EXTMEM_dd06 < 0x3c) << 7) >> 7;
  if ((DAT_EXTMEM_dd05 < (byte)-cVar1) << 7 < '\0') {
    FUN_CODE_3d92(DAT_EXTMEM_dd05 + cVar1,0,0x6c);
    bVar2 = 0x60;
    bVar4 = 0;
  }
  else {
    FUN_CODE_33bd(DAT_EXTMEM_dd06);
    FUN_CODE_3d92();
    cVar1 = '\x03';
    bVar4 = DAT_EXTMEM_dd05;
    bVar3 = DAT_EXTMEM_dd06;
    do {
      bVar2 = bVar3 << 1;
      bVar4 = bVar4 << 1 | bVar3 >> 7;
      cVar1 = cVar1 + -1;
      bVar3 = bVar2;
    } while (cVar1 != '\0');
    FUN_CODE_1466(0,10);
  }
  FUN_CODE_5a80();
  DAT_EXTMEM_dc13 = DAT_EXTMEM_dc13 & 0xfc | bVar4 & 3;
  DAT_EXTMEM_dc14 = bVar2;
  FUN_CODE_68f7();
  return;
}


// @@ dev_b0 3d88 callers: 3c51 

byte FUN_CODE_3d88(void)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_5a80(0);
  return bVar1 & 3;
}


// @@ dev_b0 3d92 callers: 3c51 

void FUN_CODE_3d92(byte param_1,undefined1 param_2)

{
  FUN_CODE_5a80();
  DAT_EXTMEM_dc11 = DAT_EXTMEM_dc11 & 0xfc | param_1 & 3;
  DAT_EXTMEM_dc12 = param_2;
  return;
}


// @@ dev_b0 3daa callers: 3c51 

byte FUN_CODE_3daa(void)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_5a80(0);
  return bVar1 & 3;
}


// @@ dev_b0 3db4 callers: 3c51 

void FUN_CODE_3db4(void)

{
  FUN_CODE_6eca();
  _0_6 = 0;
  DAT_EXTMEM_d87d = 2;
  return;
}


// @@ dev_b0 3dc0 callers: 4e1e 

void FUN_CODE_3dc0(char param_1,byte param_2,undefined1 param_3,byte param_4,byte param_5)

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
  FUN_CODE_4606(param_3,0xd89a);
  _0_7 = 0;
  cVar6 = FUN_CODE_460f();
  if (cVar6 == '\0') {
    bVar7 = FUN_CODE_45e3();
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
        goto LAB_CODE_3e35;
      }
      DAT_EXTMEM_d899 = 0xd6;
      DAT_EXTMEM_d89a = 0xd8;
    }
  }
  else {
    bVar7 = FUN_CODE_45e3();
    if (param_4 < (byte)-(((bVar7 < 2) << 7) >> 7)) {
      DAT_EXTMEM_d899 = 0;
      DAT_EXTMEM_d89a = 2;
    }
    else {
      if ((param_4 < 0xdU - (((param_5 < 0x5a) << 7) >> 7)) << 7 < '\0') {
        _0_7 = 1;
        goto LAB_CODE_3e35;
      }
      DAT_EXTMEM_d899 = 0xd;
      DAT_EXTMEM_d89a = 0x59;
    }
  }
  _0_7 = 0;
LAB_CODE_3e35:
  bVar7 = (DAT_EXTMEM_d899 < 3U - (((DAT_EXTMEM_d89a < 0xe8) << 7) >> 7)) << 7;
  if ((char)bVar7 < '\0') {
    DAT_EXTMEM_ff47 = DAT_EXTMEM_ff47 | 1;
  }
  else {
    DAT_EXTMEM_ff47 = DAT_EXTMEM_ff47 & 0xfe;
  }
  cVar6 = FUN_CODE_460f();
  if (cVar6 == '\0') {
    DAT_EXTMEM_d89b = 0;
    do {
      FUN_CODE_45e3();
      uVar5 = BANK0_R7;
      uVar4 = BANK0_R6;
      uVar3 = BANK0_R5;
      uVar2 = BANK0_R4;
      bVar8 = FUN_CODE_4626(0,0);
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
      FUN_CODE_45c0(cVar6,cVar6,bVar8);
      param_4 = 0xa5;
      FUN_CODE_4558(0x14,0xe8,0x58);
    } while ((-1 < (char)bVar7) && (cVar6 = FUN_CODE_4631(), cVar6 != '\0'));
  }
  else {
    DAT_EXTMEM_d89b = 0;
    do {
      FUN_CODE_45e3();
      uVar5 = BANK0_R7;
      uVar4 = BANK0_R6;
      uVar3 = BANK0_R5;
      uVar2 = BANK0_R4;
      bVar8 = FUN_CODE_4626(0,0);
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
      FUN_CODE_45c0(cVar6,cVar6,bVar8);
      param_4 = 0x7e;
      FUN_CODE_4558(3,0x56,0);
    } while ((-1 < (char)bVar7) && (cVar6 = FUN_CODE_4631(), cVar6 != '\0'));
  }
  if (DAT_EXTMEM_d898 == 1) {
    DAT_EXTMEM_ff3b = DAT_EXTMEM_d89b | DAT_EXTMEM_ff3b & 0xfc;
    DAT_EXTMEM_ff3d = DAT_EXTMEM_ff3d & 0xf0 | DAT_EXTMEM_d89c & 0xf;
    DAT_EXTMEM_ff3e = DAT_EXTMEM_d89d;
    DAT_EXTMEM_ff49 = DAT_EXTMEM_ff49 | 1;
  }
  return;
}


// @@ dev_b0 3f1e callers: 28bb 

void FUN_CODE_3f1e(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b0 3f39 callers: 3947 

undefined1 FUN_CODE_3f39(void)

{
  DAT_EXTMEM_d8b2 =
       FUN_CODE_13f3(CONCAT11(DAT_EXTMEM_d8ad,DAT_EXTMEM_d8ae) + 2,DAT_EXTMEM_d8ac,DAT_EXTMEM_d8ab,
                     DAT_EXTMEM_d8aa,DAT_EXTMEM_d8ae);
  return DAT_EXTMEM_d8a9;
}


// @@ dev_b0 3f45 callers: 3947 

undefined1 FUN_CODE_3f45(short *param_1)

{
  DAT_EXTMEM_d8b2 = FUN_CODE_13f3(*param_1 + 2,(char)*param_1);
  return DAT_EXTMEM_d8a9;
}


// @@ dev_b0 3f5a callers: 3947 2d08 

undefined1 FUN_CODE_3f5a(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b0 3f63 callers: 28bb 

void FUN_CODE_3f63(void)

{
  FUN_CODE_1657(9,0xa7,0xec,0x80);
  FUN_CODE_1937(0,0x41);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b0 3f69 callers: 28bb 

void FUN_CODE_3f69(void)

{
  FUN_CODE_1657(0x80);
  FUN_CODE_1937(0,0x41);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b0 3f6b callers: 28bb 

void FUN_CODE_3f6b(void)

{
  FUN_CODE_1657();
  FUN_CODE_1937(0,0x41);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b0 3f70 callers: 28bb 

void FUN_CODE_3f70(void)

{
  FUN_CODE_1937(0);
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b0 3f72 callers: 28bb 

void FUN_CODE_3f72(void)

{
  FUN_CODE_1937();
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b0 3f7e callers: 28bb 

undefined1 FUN_CODE_3f7e(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_8006;
}


// @@ dev_b0 3f83 callers: 28bb 

undefined1 FUN_CODE_3f83(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b0 3f8a callers: 28bb 

void FUN_CODE_3f8a(void)

{
  return;
}


// @@ dev_b0 3f93 callers: 28bb 

undefined1 FUN_CODE_3f93(void)

{
  return 0;
}


// @@ dev_b0 3f9b callers: 28bb 

undefined1 FUN_CODE_3f9b(void)

{
  return 0;
}


// @@ dev_b0 3fa3 callers: 28bb 

undefined1 FUN_CODE_3fa3(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b0 3faa callers: 2d08 

undefined1 FUN_CODE_3faa(void)

{
  return DAT_EXTMEM_d8ae;
}


// @@ dev_b0 3fb6 callers: 2d08 

void FUN_CODE_3fb6(short param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(*(undefined2 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
  DAT_EXTMEM_d8b2 = bVar1 & 0x1f;
  return;
}


// @@ dev_b0 3fb7 callers: 2d08 

void FUN_CODE_3fb7(undefined2 *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(*param_1,*(undefined1 *)((short)param_1 + 1));
  DAT_EXTMEM_d8b2 = bVar1 & 0x1f;
  return;
}


// @@ dev_b0 3fc0 callers: 2d08 

void FUN_CODE_3fc0(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3();
  DAT_EXTMEM_d8b2 = bVar1 & 0x1f;
  return;
}


// @@ dev_b0 3fca callers: 28bb 

void FUN_CODE_3fca(void)

{
  FUN_CODE_1657(0x10,0x17,0xdf,0x80);
  return;
}


// @@ dev_b0 3fd5 callers: 3947 2d08 

undefined1 FUN_CODE_3fd5(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b0 3fe0 callers: 2d08 

void FUN_CODE_3fe0(undefined1 param_1)

{
  FUN_CODE_13f3(CONCAT11(param_1,DAT_EXTMEM_d8ae) + 3);
  return;
}


// @@ dev_b0 3fea callers: 2d08 

void FUN_CODE_3fea(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_13f3(CONCAT11(param_2,param_1) + 3);
  return;
}


// @@ dev_b0 3ff2 callers: 28bb 

void FUN_CODE_3ff2(void)

{
  return;
}


// @@ dev_b0 3ffb callers: 3947 2d08 

void FUN_CODE_3ffb(undefined1 param_1)

{
  FUN_CODE_13f3(param_1);
  return;
}


// @@ dev_b0 4002 callers: 28bb 

void FUN_CODE_4002(void)

{
  FUN_CODE_1657(4,0xd3,0xf6,0x40);
  return;
}


// @@ dev_b0 400d callers: 28bb 

void FUN_CODE_400d(void)

{
  FUN_CODE_1657(8,0xb,0xef,0xc0);
  return;
}


// @@ dev_b0 4018 callers: 28bb 

void FUN_CODE_4018(void)

{
  FUN_CODE_1657(9,0xa7,0xec,0x80);
  return;
}


// @@ dev_b0 4023 callers: 3947 2d08 

void FUN_CODE_4023(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_159f(param_1,param_2);
  return;
}


// @@ dev_b0 4029 callers: 2d08 

undefined1 FUN_CODE_4029(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b0 402a callers: 3947 

undefined1 FUN_CODE_402a(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b0 4033 callers: 3947 2d08 

void FUN_CODE_4033(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b0 403a callers: 3947 2d08 

byte FUN_CODE_403a(undefined1 param_1,undefined1 *param_2)

{
  byte bVar1;
  
  *param_2 = param_1;
  param_2[1] = param_1;
  bVar1 = FUN_CODE_13f3(0x84);
  return bVar1 & 0xe0;
}


// @@ dev_b0 4047 callers: 3947 2d08 

void FUN_CODE_4047(byte param_1,char *param_2,char param_3,byte param_4)

{
  *param_2 = param_3 - ((CARRY1(param_1,param_4) << 7) >> 7);
  param_2[1] = param_1 + param_4;
  return;
}


// @@ dev_b0 4052 callers: 2d08 

undefined1 FUN_CODE_4052(void)

{
  return DAT_EXTMEM_d8b5;
}


// @@ dev_b0 405c callers: 2d08 

void FUN_CODE_405c(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_13f3(CONCAT11(param_1,param_2) + 2);
  return;
}


// @@ dev_b0 4065 callers: 

void FUN_CODE_4065(char param_1)

{
  char cVar1;
  char cVar2;
  
  if (DAT_EXTMEM_dcf7 == '\x01') {
    DAT_EXTMEM_d87c = param_1;
    return;
  }
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_6b92();
  if (param_1 == '\x02') {
    if (_7_1 == '\0') {
      FUN_CODE_4168();
      _7_1 = 1;
      _7_0 = 0;
      _6_7 = 0;
      _7_2 = 0;
      return;
    }
    return;
  }
  cVar2 = (1 < param_1 - 2U) << 7;
  if (param_1 != '\x04') {
    return;
  }
  if ((((DAT_EXTMEM_d87c != '\0') && (DAT_EXTMEM_d87c != '\x01')) && (DAT_EXTMEM_d87c != '\x03')) &&
     (cVar1 = DAT_EXTMEM_d87c, FUN_CODE_09d8(), -1 < cVar2)) {
    FUN_CODE_07fe();
    if ((cVar1 == '\x04') || (FUN_CODE_07fe(), cVar1 == '\x10')) {
      if (_7_0 != '\x01') {
        FUN_CODE_4168();
        FUN_CODE_07fe();
        if (cVar1 == '\x04') {
          FUN_CODE_05e8(0,10);
          FUN_CODE_4fda();
        }
        _6_7 = '\x01';
        _7_0 = '\x01';
      }
    }
    else {
      if ((_7_1 != '\x01') && (_7_0 != '\x01')) {
        _0_6 = 0;
        FUN_CODE_6c72();
        if (cVar2 < '\0') {
          DAT_EXTMEM_dd1d = 0;
          _0_6 = 0;
          FUN_CODE_673b();
          _0_6 = 0;
          FUN_CODE_6ef8();
          _7_0 = '\x01';
          goto LAB_CODE_4146;
        }
      }
      if ((_7_1 != '\x01') && (_7_0 != '\0')) {
        _0_6 = 1;
        FUN_CODE_6c72();
        if (cVar2 < '\0') {
          if (_6_7 != '\0') {
            DAT_EXTMEM_dd1d = 0;
            FUN_CODE_2ff9();
            FUN_CODE_531b();
            _0_6 = 1;
            FUN_CODE_6ef8();
            _6_7 = '\0';
          }
          FUN_CODE_4155();
          _7_0 = '\0';
          goto LAB_CODE_4146;
        }
      }
      if (_7_1 != '\0') {
        _0_6 = 1;
        FUN_CODE_6c72();
        if (cVar2 < '\0') {
          FUN_CODE_fe30();
          _0_6 = 1;
          FUN_CODE_6ef8();
          FUN_CODE_4fda();
          _7_1 = '\0';
          _7_0 = '\0';
        }
      }
    }
  }
LAB_CODE_4146:
  if (_7_2 != '\0') {
    FUN_CODE_6cdc();
    FUN_CODE_6d63();
    FUN_CODE_4155();
    _7_2 = '\0';
  }
  return;
}


// @@ dev_b0 4155 callers: 4065 

void FUN_CODE_4155(void)

{
  FUN_CODE_05e8(0,10);
  _0_6 = 1;
  FUN_CODE_673b();
  DAT_EXTMEM_dd1d = 1;
  return;
}


// @@ dev_b0 4168 callers: 4065 

void FUN_CODE_4168(void)

{
  DAT_EXTMEM_dd1d = 0;
  _0_6 = 0;
  FUN_CODE_6ef8();
  _0_6 = 0;
  FUN_CODE_673b();
  return;
}


// @@ dev_b0 4178 callers: fe30 

void FUN_CODE_4178(void)

{
  DAT_EXTMEM_400e = 0x2c;
  DAT_EXTMEM_8110 = 0x1d;
  DAT_EXTMEM_812d = 0x6c;
  DAT_EXTMEM_8100 = DAT_EXTMEM_8100 & 0xc | 0x60;
  FUN_CODE_5004();
  DAT_EXTMEM_81d0 = 0xb;
  FUN_CODE_4ff9(0x8190);
  DAT_EXTMEM_810b = DAT_EXTMEM_810b & 0xcf;
  DAT_EXTMEM_8134 = 1;
  DAT_EXTMEM_8103 = 1;
  DAT_EXTMEM_8104 = 1;
  DAT_EXTMEM_814c = DAT_EXTMEM_814c & 0xfd;
  DAT_EXTMEM_8145 = 0x6c;
  DAT_EXTMEM_81e3 = DAT_EXTMEM_81e3 & 0xe3 | 0x18;
  DAT_EXTMEM_8113 = DAT_EXTMEM_8113 & 0x8f | 0x70;
  DAT_EXTMEM_8178 = 0xff;
  FUN_CODE_4f9d(0x81c2);
  FUN_CODE_4f92(0x8197);
  DAT_EXTMEM_810a = 0;
  DAT_EXTMEM_8141 = 0x8a;
  DAT_EXTMEM_8142 = 0x30;
  FUN_CODE_500b(0x81d3);
  DAT_EXTMEM_8100 = 0xe8;
  DAT_EXTMEM_8154 = DAT_EXTMEM_8154 & 0xfe;
  DAT_EXTMEM_8176 = DAT_EXTMEM_8176 & 0xe0 | 0xe;
  FUN_CODE_4f87(0x81b0);
  FUN_CODE_4fa4();
  FUN_CODE_4fa4(0x81d7);
  FUN_CODE_5012(0x815d);
  FUN_CODE_4f92(0x8155);
  DAT_EXTMEM_810c = DAT_EXTMEM_810c & 0x1f | 0xc0;
  DAT_EXTMEM_8108 = DAT_EXTMEM_8108 & 0x7f;
  DAT_EXTMEM_8175 = DAT_EXTMEM_8175 & 0xf0 | 5;
  DAT_EXTMEM_81b2 = DAT_EXTMEM_81b2 & 0xf0 | 0xb;
  DAT_EXTMEM_815d = DAT_EXTMEM_815d & 0xf7 | 8;
  FUN_CODE_4f87();
  FUN_CODE_5012(0x810d);
  DAT_EXTMEM_81e6 = DAT_EXTMEM_81e6 & 0xfe;
  DAT_EXTMEM_1c21 = DAT_EXTMEM_1c21 & 0xfd;
  DAT_EXTMEM_8131 = 0xb;
  FUN_CODE_4fb4(0x810b);
  _0_6 = 1;
  FUN_CODE_673b();
  return;
}


// @@ dev_b0 427f callers: 5f4f 5ee8 

char FUN_CODE_427f(void)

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
  cVar4 = FUN_CODE_4ecc();
  return cVar4;
}


// @@ dev_b0 4381 callers: 

void FUN_CODE_4381(char param_1,char param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_4505();
  uVar7 = FUN_CODE_4505();
  bVar4 = 0xc;
  bVar6 = 0x60;
  FUN_CODE_06ba(1);
  if (bVar6 == 0) {
    FUN_CODE_4512();
    FUN_CODE_4534();
    bVar3 = BANK0_R7;
    cVar1 = BANK0_R6;
    FUN_CODE_4541();
    BANK0_R6 = cVar1;
    BANK0_R7 = bVar3;
  }
  else {
    bVar4 = 0xe;
    bVar6 = 0x60;
    uVar7 = 0;
    FUN_CODE_06ba(0xc);
    if (bVar6 == 4) {
      FUN_CODE_446d();
      uVar7 = DAT_EXTMEM_d87c;
      uVar8 = DAT_EXTMEM_d87d;
    }
    else {
      if (bVar6 == 8) {
        FUN_CODE_446d();
        FUN_CODE_454f(DAT_EXTMEM_d87f,0xd87c,DAT_EXTMEM_d87e);
        uVar7 = BANK0_R4;
        cVar1 = BANK0_R5;
        cVar2 = BANK0_R6;
        bVar3 = BANK0_R7;
        bVar5 = DAT_EXTMEM_da35;
        FUN_CODE_454f(DAT_EXTMEM_da36,0xda2b);
        BANK0_R0 = uVar7;
        DAT_INTMEM_32 = bVar6 - bVar3;
        bVar6 = cVar2 - (((bVar6 < bVar3) << 7) >> 7);
        DAT_INTMEM_31 = bVar5 - bVar6;
        bVar6 = cVar1 - (((bVar5 < bVar6) << 7) >> 7);
        DAT_INTMEM_30 = bVar4 - bVar6;
        DAT_INTMEM_2f = param_2 - (param_1 - (((bVar4 < bVar6) << 7) >> 7));
        bVar6 = 0;
        uVar7 = 0;
        bVar4 = 0;
        goto LAB_CODE_4431;
      }
      uVar8 = FUN_CODE_4512();
    }
    FUN_CODE_4534(uVar8);
    bVar3 = BANK0_R7;
    cVar1 = BANK0_R6;
    FUN_CODE_4541();
    BANK0_R6 = cVar1;
    BANK0_R7 = bVar3;
  }
LAB_CODE_4431:
  FUN_CODE_1657();
  DAT_INTMEM_2b = 0;
  DAT_EXTMEM_07c7 = DAT_EXTMEM_07c7 & 0xfc;
  DAT_EXTMEM_07c9 = 0;
  _1_2 = 1;
  DAT_INTMEM_2c = bVar4;
  DAT_INTMEM_2d = uVar7;
  DAT_INTMEM_2e = bVar6;
  FUN_CODE_0702(0x40,7,200,0,0x14);
  _0_7 = 1;
  FUN_CODE_0b46(0x2c,0,0,0,3,7,0xca);
  return;
}


// @@ dev_b0 446d callers: 4381 

void FUN_CODE_446d(void)

{
  DAT_EXTMEM_0060 = DAT_EXTMEM_0060 & 0xe0;
  DAT_EXTMEM_d880 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d881 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d882 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d883 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d884 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d885 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d886 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d887 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d888 = DAT_EXTMEM_0061;
  DAT_EXTMEM_d87c =
       (((DAT_EXTMEM_0061 * '\x02' < DAT_EXTMEM_0061) << 7) >> 7) -
       ((CARRY1(DAT_EXTMEM_0061,DAT_EXTMEM_0061) << 7) >> 7);
  DAT_EXTMEM_d87d = DAT_EXTMEM_0061;
  DAT_EXTMEM_d87e =
       (((DAT_EXTMEM_0061 * '\x02' < DAT_EXTMEM_0061) << 7) >> 7) -
       ((CARRY1(DAT_EXTMEM_0061,DAT_EXTMEM_0061) << 7) >> 7);
  DAT_EXTMEM_d87f = DAT_EXTMEM_0061;
  return;
}


// @@ dev_b0 4505 callers: 4381 

void FUN_CODE_4505(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  return;
}


// @@ dev_b0 4512 callers: 4381 

void FUN_CODE_4512(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_da2b;
  DAT_EXTMEM_d87d = DAT_EXTMEM_da2c;
  DAT_EXTMEM_d87e = DAT_EXTMEM_da35;
  DAT_EXTMEM_d87f = DAT_EXTMEM_da36;
  return;
}


// @@ dev_b0 4534 callers: 4381 

void FUN_CODE_4534(void)

{
  FUN_CODE_1657(0,0,BANK0_R6,0xff,0,0,0);
  return;
}


// @@ dev_b0 4541 callers: 4381 

undefined1 FUN_CODE_4541(void)

{
  return 0;
}


// @@ dev_b0 454f callers: 4381 

void FUN_CODE_454f(undefined1 param_1,undefined1 *param_2)

{
  FUN_CODE_1937(*param_2,param_2[1],param_1);
  return;
}


// @@ dev_b0 4558 callers: 3dc0 

char FUN_CODE_4558(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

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


// @@ dev_b0 4585 callers: 5ee8 

undefined1 FUN_CODE_4585(void)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  FUN_CODE_171d(0xd899,8,0,0,DAT_EXTMEM_d898,0);
  FUN_CODE_4ecc();
  return uVar1;
}


// @@ dev_b0 4593 callers: 5ee8 

undefined1 FUN_CODE_4593(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_171d(param_1);
  FUN_CODE_4ecc();
  return param_2;
}


// @@ dev_b0 4594 callers: 5ee8 

undefined1 FUN_CODE_4594(undefined1 param_1)

{
  FUN_CODE_171d();
  FUN_CODE_4ecc();
  return param_1;
}


// @@ dev_b0 459c callers: 5f4f 

void FUN_CODE_459c(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_543b();
  uVar1 = 1;
  uVar2 = FUN_CODE_1507(0,0xd892,1,DAT_EXTMEM_d891);
  FUN_CODE_1420(param_1,uVar1,uVar2);
  return;
}


// @@ dev_b0 45b3 callers: 5ee8 

undefined1 FUN_CODE_45b3(void)

{
  undefined1 uVar1;
  
  uVar1 = DAT_EXTMEM_d899;
  FUN_CODE_4ecc(DAT_EXTMEM_d899);
  return uVar1;
}


// @@ dev_b0 45c0 callers: 3dc0 

void FUN_CODE_45c0(void)

{
  FUN_CODE_15cc();
  FUN_CODE_15cc(0,0,1,0);
  return;
}


// @@ dev_b0 45d5 callers: 5287 

undefined1 FUN_CODE_45d5(void)

{
  return DAT_EXTMEM_d967;
}


// @@ dev_b0 45da callers: 5903 

undefined1 FUN_CODE_45da(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b0 45e3 callers: 3dc0 

undefined1 FUN_CODE_45e3(void)

{
  return DAT_EXTMEM_d89a;
}


// @@ dev_b0 45ec callers: 5903 5287 

bool FUN_CODE_45ec(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(1);
  return 0xfc < (bVar1 & 0x7f);
}


// @@ dev_b0 45fb callers: 5287 

void FUN_CODE_45fb(char *param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  *param_1 = *param_1 + '\x01';
  FUN_CODE_1432(param_2,cVar1);
  return;
}


// @@ dev_b0 4606 callers: 3dc0 4e1e 

void FUN_CODE_4606(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}


// @@ dev_b0 460f callers: 3dc0 

byte FUN_CODE_460f(void)

{
  return DAT_EXTMEM_ff3a & DAT_EXTMEM_d898 ^ DAT_EXTMEM_d898;
}


// @@ dev_b0 461b callers: 4e1e 

undefined1 FUN_CODE_461b(void)

{
  return 0;
}


// @@ dev_b0 4626 callers: 3dc0 

undefined1 FUN_CODE_4626(void)

{
  return 1;
}


// @@ dev_b0 4631 callers: 3dc0 

byte FUN_CODE_4631(void)

{
  DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + 1;
  return DAT_EXTMEM_d89b ^ 4;
}


// @@ dev_b0 463b callers: 639a 

void FUN_CODE_463b(byte param_1,byte param_2,byte param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if (_0_6 == '\x01') {
    bVar5 = 1;
    cVar1 = BANK0_R1 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar5 = bVar5 << 1;
    }
    DAT_EXTMEM_7f1c = DAT_EXTMEM_7f1c & ~bVar5 | bVar5;
  }
  else {
    bVar5 = 1;
    cVar1 = BANK0_R1 + '\x01';
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar5 = bVar5 << 1;
    }
    DAT_EXTMEM_7f1c = DAT_EXTMEM_7f1c & ~bVar5;
  }
  cVar1 = '\0';
  if ((param_3 < 3U - (((param_4 != -1) << 7) >> 7)) << 7 < '\0') {
    DAT_EXTMEM_d87c = param_3 & 3;
  }
  else {
    param_3 = 3;
    DAT_EXTMEM_d87c = 3;
    param_4 = -1;
  }
  bVar5 = 3 - (((param_2 < 0xfc) << 7) >> 7);
  if ((param_1 < bVar5) << 7 < '\0') {
    bVar3 = param_1 & 3;
    bVar4 = BANK0_R3;
    bVar5 = bVar3;
  }
  else {
    bVar3 = 3;
    bVar4 = 0xfc;
    bVar5 = param_1 - bVar5;
  }
  pbVar7 = &DAT_EXTMEM_d87c;
  bVar2 = BANK0_R7;
  bVar6 = BANK0_R7;
  DAT_EXTMEM_d87d = param_4;
  bVar5 = FUN_CODE_33b6(bVar5,BANK0_R6,param_3,param_4,bVar4);
  do {
    bVar5 = bVar5 >> 1 | bVar3 << 7;
    cVar1 = cVar1 + -1;
    bVar3 = bVar3 >> 1;
  } while (cVar1 != '\0');
  FUN_CODE_3252();
  *pbVar7 = bVar5;
  FUN_CODE_3252();
  pbVar8 = &DAT_EXTMEM_d87d;
  FUN_CODE_342d(DAT_EXTMEM_d87d,*pbVar7 & 0xfc);
  FUN_CODE_3252();
  *pbVar8 = bVar5;
  cVar1 = '\x02';
  bVar5 = BANK0_R2;
  do {
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar1 = cVar1 + -1;
    bVar5 = bVar5 >> 1;
  } while (cVar1 != '\0');
  FUN_CODE_3252((char)((ushort)bVar2 * 2) + '0',(char)((ushort)bVar2 * 2 >> 8));
  *pbVar8 = bVar6;
  FUN_CODE_3252((char)((ushort)bVar2 * 2) + '1',(char)((ushort)bVar2 * 2 >> 8));
  bVar5 = BANK0_R3;
  cVar1 = FUN_CODE_342d(BANK0_R3,*pbVar8 & 0xfc);
  FUN_CODE_3252(cVar1 + '1');
  *pbVar8 = bVar5;
  return;
}


// @@ dev_b0 471d callers: 

void FUN_CODE_471d(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = 0;
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87f = 0;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  FUN_CODE_6b1a();
  FUN_CODE_0bc4();
  param_2 = param_2 & 0xf;
  DAT_EXTMEM_d87f = param_2;
  FUN_CODE_6f4f();
  DAT_EXTMEM_d87c = DAT_EXTMEM_dc1a;
  DAT_EXTMEM_d87d = DAT_EXTMEM_dc1b;
  bVar2 = param_1 - (((DAT_EXTMEM_dc1b < param_2) << 7) >> 7);
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_2;
  if ((DAT_EXTMEM_dc1a < bVar2) << 7 < '\0') {
    bVar1 = DAT_EXTMEM_dc1b;
    FUN_CODE_6ffb(DAT_EXTMEM_dc1a - bVar2);
    bVar2 = DAT_EXTMEM_d87d + bVar1;
    cVar3 = bVar2 - 6;
    bVar2 = ((DAT_EXTMEM_d87c - ((CARRY1(DAT_EXTMEM_d87d,bVar1) << 7) >> 7)) +
            (-1 - (((5 < bVar2) << 7) >> 7))) - (((DAT_EXTMEM_d881 < bVar2 - 5) << 7) >> 7);
    if ((DAT_EXTMEM_d880 < bVar2) << 7 < '\0') {
      DAT_EXTMEM_d87e = DAT_EXTMEM_d881 - DAT_EXTMEM_d87d;
    }
    else {
      FUN_CODE_6ffb(DAT_EXTMEM_d880 - bVar2);
      DAT_EXTMEM_d87e = cVar3 - 6;
    }
  }
  else {
    DAT_EXTMEM_d87e = 0;
  }
  FUN_CODE_6a8e();
  DAT_EXTMEM_dc28 = DAT_EXTMEM_d87e + 3 | 0x80;
  DAT_EXTMEM_dc29 = 0xe3;
  DAT_EXTMEM_dc2a = DAT_EXTMEM_dc1a;
  DAT_EXTMEM_dc2b = DAT_EXTMEM_dc1b;
  DAT_EXTMEM_d886 = DAT_EXTMEM_d87c;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d87d;
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d889 = DAT_EXTMEM_d87e;
  FUN_CODE_642c(0x2c,0xdc,1,DAT_EXTMEM_d87f);
  FUN_CODE_6c4d();
  FUN_CODE_6a75(CONCAT11(-0x24 - (((0xd3 < DAT_EXTMEM_d87e) << 7) >> 7),DAT_EXTMEM_d87e + 0x2c));
  FUN_CODE_5903();
  return;
}


// @@ dev_b0 47ff callers: 6ef8 

void FUN_CODE_47ff(char param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  if (_0_7 != '\x01') {
    FUN_CODE_6cdc();
    return;
  }
  cVar1 = FUN_CODE_4fd3();
  if (cVar1 == '\0') {
    FUN_CODE_07fe();
    if (param_1 == '\0') {
      bVar2 = 0x30;
    }
    else {
      bVar2 = DAT_EXTMEM_1a22 & 0xcc | 0x30;
    }
    DAT_EXTMEM_1a22 = bVar2 | 3;
    FUN_CODE_5012(0x1c50);
    pbVar3 = &DAT_EXTMEM_1a22;
    bVar2 = FUN_CODE_4fe1(DAT_EXTMEM_1a22 & 0xfd);
    *pbVar3 = bVar2 & 0xfc;
    FUN_CODE_4f83(*pbVar3 & 0xfc | 2);
    DAT_INTMEM_3d = 'K';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
    DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xdf;
    FUN_CODE_4f8e();
    DAT_EXTMEM_1c2e = 0x7f;
    puVar4 = &DAT_EXTMEM_17a1;
  }
  else {
    FUN_CODE_07fe();
    pbVar3 = (byte *)0x1a22;
    if (param_1 == '\0') {
      DAT_EXTMEM_1a22 = DAT_EXTMEM_1a22 & 0xf | 0xc0;
      bVar2 = 0xc0;
    }
    else {
      FUN_CODE_4fcb();
      bVar2 = *pbVar3 & 0xf3;
    }
    *pbVar3 = bVar2 | 0xc;
    FUN_CODE_5004(0x1c50);
    pbVar3 = &DAT_EXTMEM_1a22;
    bVar2 = FUN_CODE_4fe1(DAT_EXTMEM_1a22 & 0xf7);
    *pbVar3 = bVar2 & 0xf3;
    FUN_CODE_4f83(*pbVar3 & 0xf3 | 8);
    DAT_INTMEM_3d = 'K';
    do {
      DAT_INTMEM_40 = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    } while (DAT_INTMEM_3d != '\0');
    DAT_EXTMEM_1c26 = DAT_EXTMEM_1c26 & 0xbf;
    FUN_CODE_4f99();
    DAT_EXTMEM_1c3e = 0x7f;
    puVar4 = &DAT_EXTMEM_17c1;
  }
  *puVar4 = 199;
  FUN_CODE_4f9d(0x1c86);
  DAT_EXTMEM_1c7c = DAT_EXTMEM_1c7c & 0xfb;
  DAT_EXTMEM_1c4c = 0xff;
  DAT_EXTMEM_1c4d = 0xff;
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xbf;
  return;
}


// @@ dev_b0 48df callers: 6502 

void FUN_CODE_48df(void)

{
  byte bVar1;
  
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x47;
  DAT_EXTMEM_ffe9 = DAT_EXTMEM_ffe9 & 0xef;
  FUN_CODE_68c2(0);
  bEXTMEMfffc = bEXTMEMfffc | 0x1f;
  uEXTMEMfffd = 0;
  uEXTMEMfffe = 0;
  FUN_CODE_681f(3,0x7f);
  FUN_CODE_fdb5(1);
  FUN_CODE_075c();
  FUN_CODE_69c0(0);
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
  FUN_CODE_0762(0);
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x80;
  FUN_CODE_577c();
  FUN_CODE_fe6e();
  DAT_EXTMEM_ff6c = DAT_EXTMEM_ff6c | 0x60;
  DAT_EXTMEM_ff53 = DAT_EXTMEM_ff53 | 0x3f;
  DAT_EXTMEM_ff47 = 1;
  FUN_CODE_4d6b();
  FUN_CODE_660c();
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
  FUN_CODE_0768();
  return;
}


// @@ dev_b0 49b1 callers: 3acc 

void FUN_CODE_49b1(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  cVar1 = FUN_CODE_3733();
  if (cVar1 == '\0') {
    FUN_CODE_37a6();
    bVar2 = FUN_CODE_367c();
    *param_1 = bVar2;
  }
  else if (cVar1 == '\x01') {
    bVar2 = FUN_CODE_37a6();
    bVar2 = FUN_CODE_367c(bVar2 | 0x20);
    *param_1 = bVar2 | 0x10;
  }
  else {
    pbVar3 = &DAT_EXTMEM_dcb5;
    if ((char)((DAT_EXTMEM_dcb5 >> 4) << 7) < '\0') {
      pbVar3 = &DAT_EXTMEM_6631;
      bVar2 = FUN_CODE_367c(DAT_EXTMEM_6631 & 0x9f | 0x60);
      *pbVar3 = bVar2 | 0x10;
      pbVar3 = &DAT_EXTMEM_6631;
      if ((DAT_EXTMEM_daaa & 3) == 2) {
        bVar2 = FUN_CODE_3647(DAT_EXTMEM_6631 & 0xe7 | 0x10);
        *pbVar3 = bVar2 & 0xef;
      }
      else {
        DAT_EXTMEM_6631 = DAT_EXTMEM_6631 & 0xe7 | 8;
      }
    }
    else {
      bVar2 = FUN_CODE_36c7((DAT_EXTMEM_dcb5 >> 4 | DAT_EXTMEM_dcb4 << 4) >> 1 |
                            (cVar1 == '\0') << 7);
      *pbVar3 = bVar2;
      FUN_CODE_05e8(bVar2,0x1e);
      FUN_CODE_37a6();
      FUN_CODE_367c();
      bVar2 = FUN_CODE_3647();
      *pbVar3 = bVar2 | 0x10;
      FUN_CODE_03b4(0x2f,3,0xe8);
    }
  }
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 & 0x3f;
  DAT_EXTMEM_dcb4 = 0x4b;
  pbVar3 = &DAT_EXTMEM_6637;
  bVar2 = DAT_EXTMEM_6637 & 3;
  DAT_EXTMEM_6637 = DAT_EXTMEM_6637 & 0xf | 0x80;
  bVar2 = FUN_CODE_3775(bVar2 | 0x80,0x4b);
  *pbVar3 = bVar2 | 0xf0;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0x10 | 0xce;
  FUN_CODE_03b4(0x30,1,0xf4);
  _0_6 = 1;
  FUN_CODE_fe0c();
  DAT_EXTMEM_662b = DAT_EXTMEM_662b & 0xbf | 0x40;
  return;
}


// @@ dev_b0 4a7b callers: 6cb9 

byte FUN_CODE_4a7b(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  
  FUN_CODE_57ff();
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_2;
  FUN_CODE_66be(0,0);
  if (_9_4 == '\0') {
    FUN_CODE_66b2();
    FUN_CODE_6696();
    FUN_CODE_66a5();
    FUN_CODE_6687(BANK0_R4,BANK0_R5,BANK0_R6 - ((CARRY1(BANK0_R7,DAT_EXTMEM_dcad) << 7) >> 7),
                  BANK0_R7 + DAT_EXTMEM_dcad);
    cVar1 = '\0';
    FUN_CODE_170c();
    if (-1 < cVar1) goto LAB_CODE_4b19;
    FUN_CODE_1937(7,0xa1,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
    cVar1 = FUN_CODE_66a8();
  }
  else {
    FUN_CODE_66b2();
    FUN_CODE_6696();
    FUN_CODE_66a5();
    FUN_CODE_6687();
    cVar1 = '\0';
    FUN_CODE_170c();
    if (cVar1 < '\0') {
      FUN_CODE_1829();
      nop();
      nop();
      nop();
      nop();
      goto LAB_CODE_4b19;
    }
    cVar1 = DAT_EXTMEM_d87c +
            (((DAT_EXTMEM_d87d <
              (byte)-(((DAT_EXTMEM_d87e < (byte)-(((DAT_EXTMEM_d87f < DAT_EXTMEM_dcad) << 7) >> 7))
                      << 7) >> 7)) << 7) >> 7);
  }
  FUN_CODE_66be(cVar1);
LAB_CODE_4b19:
  FUN_CODE_6696(0,0,0,0xc);
  FUN_CODE_15cc();
  FUN_CODE_1657(0,0,0,100);
  FUN_CODE_66be();
  return DAT_EXTMEM_d87f;
}


// @@ dev_b0 4b3c callers: 3acc 

void FUN_CODE_4b3c(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  short sVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_fd29 = DAT_EXTMEM_fd29 | 0xc0;
  FUN_CODE_36ad(0x6600);
  FUN_CODE_625b(2,3,0);
  FUN_CODE_625b(2,3,1);
  _0_6 = 0;
  DAT_EXTMEM_d87c = 0x6e;
  FUN_CODE_664a();
  _0_6 = 1;
  puVar3 = (undefined1 *)0xd87c;
  DAT_EXTMEM_d87c = 10;
  FUN_CODE_664a();
  FUN_CODE_37b4();
  uVar1 = FUN_CODE_377d();
  *puVar3 = uVar1;
  sVar4 = -0x234f;
  bVar2 = DAT_EXTMEM_dcb1 & 0x3f;
  DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 0xbf;
  bVar2 = FUN_CODE_36b4(bVar2);
  bVar2 = FUN_CODE_3710(bVar2 & 0xfb);
  FUN_CODE_3784(bVar2 | 8);
  pbVar5 = (byte *)(sVar4 + 1);
  if ((*pbVar5 & 3) == 2) {
    bVar2 = FUN_CODE_3648();
    *pbVar5 = bVar2 | 0x10;
  }
  DAT_EXTMEM_660d = DAT_EXTMEM_660d & 0xbf;
  DAT_EXTMEM_660e = 0xe4;
  DAT_EXTMEM_660f = DAT_EXTMEM_660f & 0xf0 | 0xc;
  DAT_EXTMEM_6673 = 0xbc;
  DAT_EXTMEM_6674 = 0xfc;
  DAT_EXTMEM_6675 = 0x41;
  DAT_EXTMEM_6676 = 0xbc;
  DAT_EXTMEM_6677 = 0xfc;
  FUN_CODE_36ad(0x6631);
  DAT_EXTMEM_6638 = 0x1e;
  DAT_EXTMEM_6639 = 0x40;
  DAT_EXTMEM_663a = DAT_EXTMEM_663a & 0xe0 | 8;
  DAT_EXTMEM_6631 = DAT_EXTMEM_6631 & 0xf8;
  DAT_EXTMEM_663d = DAT_EXTMEM_663d & 0xfc | 3;
  DAT_EXTMEM_663e = 0xca;
  DAT_EXTMEM_663f = 0x8a;
  return;
}


// @@ dev_b0 4bfc callers: fe30 

void FUN_CODE_4bfc(void)

{
  byte *pbVar1;
  
  DAT_EXTMEM_8210 = 0x1d;
  DAT_EXTMEM_822d = 0x6c;
  DAT_EXTMEM_82d0 = 0xb;
  FUN_CODE_4ff9(0x8290);
  DAT_EXTMEM_820b = DAT_EXTMEM_820b & 0xcf;
  DAT_EXTMEM_8234 = 10;
  DAT_EXTMEM_8245 = 0x6c;
  DAT_EXTMEM_82e3 = DAT_EXTMEM_82e3 & 0xe3 | 0x18;
  DAT_EXTMEM_8213 = DAT_EXTMEM_8213 & 0x8f | 0x70;
  DAT_EXTMEM_8278 = 0xff;
  FUN_CODE_4f9d(0x82c2);
  DAT_EXTMEM_8297 = DAT_EXTMEM_8297 & 0xfe;
  DAT_EXTMEM_820a = 0;
  DAT_EXTMEM_8241 = 0x88;
  DAT_EXTMEM_8242 = 0x25;
  FUN_CODE_500b(0x82d3);
  DAT_EXTMEM_8254 = DAT_EXTMEM_8254 & 0xfe;
  pbVar1 = &DAT_EXTMEM_8276;
  FUN_CODE_4fcb();
  *pbVar1 = *pbVar1 & 0xe0 | 0xe;
  FUN_CODE_4fcb(pbVar1 + 1);
  FUN_CODE_4f87(0x82b0);
  FUN_CODE_4fa4();
  FUN_CODE_4fa4(0x82d7);
  DAT_EXTMEM_820c = DAT_EXTMEM_820c & 0x1f | 0xc0;
  DAT_EXTMEM_8275 = DAT_EXTMEM_8275 & 0xf0 | 5;
  FUN_CODE_4f92(0x8202);
  DAT_EXTMEM_82e6 = DAT_EXTMEM_82e6 & 0xfe;
  DAT_EXTMEM_c221 = DAT_EXTMEM_c221 & 0xfd;
  FUN_CODE_4fb4(0x820b);
  return;
}


// @@ dev_b0 4cb4 callers: 3acc 

void FUN_CODE_4cb4(void)

{
  code cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  code *pcVar5;
  
  _0_6 = '\0';
  DAT_EXTMEM_d87c = 0;
  pcVar5 = (code *)0xdcb5;
  cVar1 = (code)(DAT_EXTMEM_dcb5 >> 1 | in_PSW & 0x80);
  bVar4 = DAT_EXTMEM_dcb5 << 7;
  if ((char)bVar4 < '\0') {
    while( true ) {
      pcVar5 = (code *)0xd87c;
      bVar4 = (DAT_EXTMEM_d87c < 5) << 7;
      bVar2 = DAT_EXTMEM_d87c - 5;
      if (DAT_EXTMEM_d87c >= 5) break;
      pcVar5 = FUN_CODE_6502 + 3;
      bVar2 = DAT_EXTMEM_6505 & 4;
      if (bVar2 != 0) break;
      DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
      FUN_CODE_05e8(0,1);
    }
    FUN_CODE_0870(bVar2);
    if ((char)bVar4 < '\0') {
      _0_7 = 1;
      FUN_CODE_6e19();
      _0_7 = 0;
      FUN_CODE_69ee();
      FUN_CODE_3684();
      FUN_CODE_5e7d();
    }
    cVar1 = (code)FUN_CODE_36c7();
    *pcVar5 = cVar1;
    FUN_CODE_05e8(cVar1,0x1e);
    _0_6 = '\x01';
    bVar2 = FUN_CODE_3648();
    cVar1 = (code)(bVar2 & 0xfe);
    bVar4 = bVar4 & 0xdd;
    *pcVar5 = cVar1;
  }
  bVar2 = FUN_CODE_372c(cVar1);
  bVar2 = bVar2 ^ 6;
  if (bVar2 == 0) {
    if ((DAT_EXTMEM_662a == 0xf0) || (bVar4 = (DAT_EXTMEM_662a < 0xf) << 7, DAT_EXTMEM_662a == 0xf))
    {
      pcVar5 = (code *)0xdcb3;
      bVar3 = DAT_EXTMEM_dcb3 + 1;
      bVar4 = (bVar3 < 0xb) << 7;
      bVar2 = DAT_EXTMEM_dcb3 - 10;
      DAT_EXTMEM_dcb3 = bVar3;
      if (bVar3 >= 0xb) {
        bVar2 = 0;
        DAT_EXTMEM_dcb3 = 0;
        _0_6 = '\x01';
      }
    }
    else {
      bVar2 = 0;
      pcVar5 = (code *)0xdcb3;
      DAT_EXTMEM_dcb3 = 0;
    }
  }
  bVar2 = FUN_CODE_09d8(bVar2);
  if (-1 < (char)bVar4) {
    bVar2 = FUN_CODE_372c();
    bVar2 = bVar2 ^ 3;
    if (bVar2 == 0) {
      if (DAT_EXTMEM_662a == 0) {
        pcVar5 = (code *)0xdcb3;
        bVar4 = DAT_EXTMEM_dcb3 + 1;
        bVar2 = DAT_EXTMEM_dcb3 - 0xf;
        DAT_EXTMEM_dcb3 = bVar4;
        if (0xf < bVar4) {
          bVar2 = 0;
          DAT_EXTMEM_dcb3 = 0;
          _0_6 = '\x01';
        }
      }
      else {
        bVar2 = 0;
        pcVar5 = (code *)0xdcb3;
        DAT_EXTMEM_dcb3 = 0;
      }
    }
  }
  if (_0_6 != '\0') {
    FUN_CODE_03ba(bVar2,0x30);
    cVar1 = (code)FUN_CODE_375a();
    *pcVar5 = cVar1;
  }
  return;
}


// @@ dev_b0 4d6b callers: 48df 

void FUN_CODE_4d6b(void)

{
  DAT_EXTMEM_ffe9 = DAT_EXTMEM_ffe9 & 0x9f;
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xfb;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xfb;
  DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfb;
  DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 & 0xfb;
  DAT_EXTMEM_ff1b = DAT_EXTMEM_ff1b & 0x1f;
  DAT_EXTMEM_ff1e = DAT_EXTMEM_ff1e & 0x1f;
  DAT_EXTMEM_ff2c = DAT_EXTMEM_ff2c & 0x1f;
  DAT_EXTMEM_fe64 = DAT_EXTMEM_fe64 & 0x1f;
  DAT_EXTMEM_ff1c = DAT_EXTMEM_ff1c & 0xf7 | 4;
  DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f & 0xf7 | 4;
  DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d & 0xf7 | 4;
  DAT_EXTMEM_fe65 = DAT_EXTMEM_fe65 & 0xf7 | 4;
  FUN_CODE_66c4(0);
  DAT_EXTMEM_ffe7 = DAT_EXTMEM_ffe7 | 0x20;
  DAT_EXTMEM_ffe4 = DAT_EXTMEM_ffe4 | 0x20;
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 0x20;
  DAT_EXTMEM_fe69 = DAT_EXTMEM_fe69 | 0x20;
  DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 & 0xfe;
  DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xfe;
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xfe;
  return;
}


// @@ dev_b0 4e1e callers: 

void FUN_CODE_4e1e(undefined1 param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 *puVar7;
  
  puVar7 = &DAT_EXTMEM_d87f;
  uVar5 = FUN_CODE_4606(param_1);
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
    uVar4 = FUN_CODE_461b(0xd880);
    uVar3 = 0x3f;
    FUN_CODE_1657(1,0xab);
    uVar5 = 0;
  }
  else {
    FUN_CODE_461b(0xd880);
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
  FUN_CODE_3dc0(uVar3,uVar4,1);
  return;
}


// @@ dev_b0 4ecc callers: 427f 45b3 4594 

void FUN_CODE_4ecc(char param_1)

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
  FUN_CODE_56f6();
  if (param_1 == '\x01') {
    FUN_CODE_6474();
    return;
  }
  return;
}


// @@ dev_b0 4f74 callers: 6cdc 6f0f 

void FUN_CODE_4f74(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM8190 = bEXTMEM8190 & 0x7f | 0x80;
  return;
}


// @@ dev_b0 4f78 callers: 6e68 6d63 

void FUN_CODE_4f78(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b0 4f7c callers: 2ff9 6e68 6d63 673b 6d21 6cdc 6f0f 

void FUN_CODE_4f7c(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b0 4f83 callers: 47ff 

void FUN_CODE_4f83(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xef | 0x10;
  return;
}


// @@ dev_b0 4f87 callers: 2ff9 6f78 4178 4bfc 

void FUN_CODE_4f87(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  return;
}


// @@ dev_b0 4f8e callers: 2ff9 47ff 

void FUN_CODE_4f8e(byte *param_1)

{
  *param_1 = *param_1 & 0xfe;
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b0 4f92 callers: 2ff9 4178 4bfc 

void FUN_CODE_4f92(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b0 4f99 callers: 2ff9 47ff 

void FUN_CODE_4f99(byte *param_1)

{
  *param_1 = *param_1 & 0xfb;
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b0 4f9d callers: 2ff9 4178 47ff 4bfc 

void FUN_CODE_4f9d(byte *param_1)

{
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b0 4fa4 callers: 2ff9 4178 4bfc 

void FUN_CODE_4fa4(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b0 4fab callers: 6e68 6d63 6cdc 6f0f 

void FUN_CODE_4fab(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  param_1[1] = 0xff;
  return;
}


// @@ dev_b0 4fb4 callers: 2ff9 4178 566f 4bfc 

void FUN_CODE_4fb4(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  return;
}


// @@ dev_b0 4fbb callers: 2ff9 

void FUN_CODE_4fbb(undefined1 *param_1)

{
  *param_1 = 0x80;
  param_1[1] = 0xd0;
  param_1[2] = 0x15;
  param_1[3] = 6;
  return;
}


// @@ dev_b0 4fcb callers: 2ff9 47ff 4bfc 

void FUN_CODE_4fcb(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  return;
}


// @@ dev_b0 4fd2 callers: 2ff9 

byte FUN_CODE_4fd2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1c24 & 0x20;
}


// @@ dev_b0 4fd3 callers: 2ff9 47ff 

byte FUN_CODE_4fd3(void)

{
  return DAT_EXTMEM_1c24 & 0x20;
}


// @@ dev_b0 4fda callers: 4065 6082 6206 

void FUN_CODE_4fda(void)

{
  DAT_EXTMEM_dd1d = 1;
  return;
}


// @@ dev_b0 4fe1 callers: 47ff 

undefined1 FUN_CODE_4fe1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_1c24 = DAT_EXTMEM_1c24 & 0xef;
  return DAT_EXTMEM_1c4e;
}


// @@ dev_b0 4fee callers: 2ff9 

undefined1 FUN_CODE_4fee(byte *param_1)

{
  *param_1 = *param_1 & 0xe3 | 0x1c;
  return DAT_EXTMEM_1a05;
}


// @@ dev_b0 4ff9 callers: 4178 4bfc 

void FUN_CODE_4ff9(undefined1 *param_1)

{
  *param_1 = 0x80;
  param_1[1] = param_1[1] & 0xe7 | 0x18;
  return;
}


// @@ dev_b0 5004 callers: 2ff9 4178 47ff 

void FUN_CODE_5004(byte *param_1)

{
  *param_1 = *param_1 & 0xf3 | 0xc;
  return;
}


// @@ dev_b0 500b callers: 4178 566f 4bfc 

void FUN_CODE_500b(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b0 5012 callers: 4178 47ff 

void FUN_CODE_5012(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 3;
  return;
}


// @@ dev_b0 5019 callers: 5ba4 

void FUN_CODE_5019(byte param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87a = 0;
  DAT_EXTMEM_d87b = 0;
  cVar3 = (DAT_EXTMEM_d874 < 3) << 7;
  if (DAT_EXTMEM_d874 == 3) {
    bVar2 = FUN_CODE_6da5(0xd877);
    if ((param_1 < (byte)-(((bVar2 < 0x3cU - (cVar3 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x3c;
    }
  }
  else {
    bVar2 = FUN_CODE_6da5(0xd877);
    if ((param_1 < (byte)-(((bVar2 < 0x55U - (cVar3 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x55;
    }
  }
  DAT_EXTMEM_d877 = param_1;
  DAT_EXTMEM_d878 = param_2;
  if (_0_2 == '\0') {
    FUN_CODE_094e();
    DAT_EXTMEM_dd13 = DAT_EXTMEM_d874;
    DAT_EXTMEM_d87a = param_2;
  }
  else {
    _0_4 = 1;
    _0_5 = _0_3 & 1;
    FUN_CODE_6af1();
    DAT_EXTMEM_d87b = _0_3 != 0;
    puVar4 = &DAT_EXTMEM_d874;
    cVar3 = FUN_CODE_6db9();
    if (cVar3 != '\0') {
      *puVar4 = param_2;
    }
    uVar1 = DAT_EXTMEM_d87b;
    FUN_CODE_6dad(0xd875);
    FUN_CODE_0948();
    DAT_EXTMEM_d87a = uVar1;
  }
  return;
}


// @@ dev_b0 50b7 callers: 

void FUN_CODE_50b7(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = 1;
  _0_6 = 0;
  FUN_CODE_36ad(0x6600);
  pbVar3 = &DAT_EXTMEM_6630;
  bVar1 = FUN_CODE_3775();
  *pbVar3 = bVar1 | 0xf0;
  bVar1 = FUN_CODE_5138();
  if (((bVar1 & 0x10) == 0x10) || ((*pbVar3 & 1) == 1)) {
    _0_6 = 1;
  }
  else {
    DAT_EXTMEM_665a = 8;
    DAT_EXTMEM_665b = 8;
    DAT_EXTMEM_6628 = 0xff;
    FUN_CODE_05e8(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
    pbVar3 = (byte *)0x662a;
    if (((DAT_EXTMEM_662a & 0xf0) == 0x70) || ((DAT_EXTMEM_662a & 0xf) == 7)) {
      _0_6 = 1;
    }
    else {
      bVar1 = FUN_CODE_5138();
      if (((bVar1 & 0x10) == 0x10) || ((*pbVar3 & 1) == 1)) {
        _0_6 = 1;
      }
    }
  }
  bVar1 = (_0_6 & 1) << 5;
  bVar2 = FUN_CODE_375a();
  *pbVar3 = bVar2 | bVar1;
  return;
}


// @@ dev_b0 5138 callers: 50b7 

undefined1 FUN_CODE_5138(void)

{
  DAT_EXTMEM_665a = 0x80;
  DAT_EXTMEM_665b = 0x80;
  DAT_EXTMEM_6628 = 0;
  FUN_CODE_05e8(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_662a;
}


// @@ dev_b0 5155 callers: 5b31 

void FUN_CODE_5155(byte param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d963 = 0;
  DAT_EXTMEM_d964 = 0;
  cVar2 = (DAT_EXTMEM_d95d < 3) << 7;
  if (DAT_EXTMEM_d95d == 3) {
    bVar1 = FUN_CODE_6da5(0xd960);
    if ((param_1 < (byte)-(((bVar1 < 0x3cU - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x3c;
    }
  }
  else {
    bVar1 = FUN_CODE_6da5(0xd960);
    if ((param_1 < (byte)-(((bVar1 < 0x55U - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 0x55;
    }
  }
  DAT_EXTMEM_d960 = param_1;
  DAT_EXTMEM_d961 = param_2;
  if (_4_1 == '\0') {
    FUN_CODE_0942();
    DAT_EXTMEM_dd13 = DAT_EXTMEM_d95d;
    DAT_EXTMEM_d963 = param_2;
  }
  else {
    _4_3 = 1;
    _4_4 = _4_2 & 1;
    FUN_CODE_6ac8();
    DAT_EXTMEM_d964 = _4_2 != 0;
    puVar3 = &DAT_EXTMEM_d95d;
    cVar2 = FUN_CODE_6db9();
    if (cVar2 != '\0') {
      *puVar3 = param_2;
    }
    FUN_CODE_6dac(DAT_EXTMEM_d964,0xd95e);
    FUN_CODE_093c();
    DAT_EXTMEM_d963 = param_2;
  }
  return;
}


// @@ dev_b0 51f2 callers: 

char FUN_CODE_51f2(char param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  cVar3 = '\0';
  bVar5 = param_3 ^ 0xf4;
  if (bVar5 == 0) {
    bVar5 = param_2 ^ 1;
  }
  DAT_EXTMEM_d860 = param_2;
  DAT_EXTMEM_d861 = param_3;
  if (bVar5 == 0) {
    FUN_CODE_53ad(0);
    cVar6 = FUN_CODE_3409(0xdc0d);
    if (-1 < cVar3) {
      FUN_CODE_53ad(0);
      cVar6 = FUN_CODE_3315(0xdc0b);
    }
  }
  else {
    bVar5 = param_2;
    if (param_2 == 0) {
      bVar5 = param_3;
    }
    if (bVar5 == 0) {
      FUN_CODE_53ad(0);
      cVar6 = FUN_CODE_3312();
    }
    else {
      bVar5 = 0x5a;
      FUN_CODE_3322();
      FUN_CODE_55e2();
      uVar2 = BANK3_R7;
      uVar1 = BANK3_R6;
      bVar4 = 0;
      FUN_CODE_53ad();
      BANK3_R5 = uVar2;
      BANK3_R4 = uVar1;
      bVar5 = param_1 - (((bVar4 < bVar5) << 7) >> 7);
      cVar6 = param_2 - bVar5;
      if (bVar5 <= param_2) {
        cVar3 = 'i';
        FUN_CODE_3322(cVar6);
        FUN_CODE_55e2();
        uVar2 = BANK3_R7;
        uVar1 = BANK3_R6;
        bVar5 = 0;
        FUN_CODE_53ad();
        BANK3_R5 = uVar2;
        BANK3_R4 = uVar1;
        cVar6 = param_2 - (param_1 - (((bVar5 < cVar3 + 1U) << 7) >> 7));
      }
    }
  }
  return cVar6;
}


// @@ dev_b0 5209 callers: 9a65 

void FUN_CODE_5209(void)

{
  char in_PSW;
  
  FUN_CODE_53ad();
  FUN_CODE_3409(0xdc0d);
  if (-1 < in_PSW) {
    FUN_CODE_53ad(0);
    FUN_CODE_3315(0xdc0b);
  }
  return;
}


// @@ dev_b0 5287 callers: 

void FUN_CODE_5287(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_ff27 & 2 ^ 2;
  DAT_EXTMEM_d965 = param_3;
  DAT_EXTMEM_d966 = param_2;
  DAT_EXTMEM_d967 = param_1;
  if (bVar1 == 0) {
    DAT_INTMEM_52 = bVar1;
    FUN_CODE_45d5(0xff24);
    FUN_CODE_45fb();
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
      FUN_CODE_45d5(DAT_INTMEM_52 - 0x10,0xff25);
      FUN_CODE_45fb(0x52);
      FUN_CODE_45ec();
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


// @@ dev_b0 531b callers: 4065 fe30 

void FUN_CODE_531b(void)

{
  DAT_EXTMEM_c12c = DAT_EXTMEM_c12c & 0xf0 | 8;
  DAT_EXTMEM_c122 = DAT_EXTMEM_c122 & 0xc0 | 0x1b;
  DAT_EXTMEM_c127 = DAT_EXTMEM_c127 & 0xfe;
  DAT_EXTMEM_c12d = DAT_EXTMEM_c12d & 0x88 | 0x33;
  DAT_EXTMEM_c24d = DAT_EXTMEM_c24d & 0x80;
  DAT_EXTMEM_c123 = DAT_EXTMEM_c123 & 0x8f | 0x10;
  DAT_EXTMEM_c24f = 3;
  DAT_EXTMEM_c24e = 0x70;
  DAT_EXTMEM_c251 = 1;
  DAT_EXTMEM_c250 = 0xbf;
  DAT_EXTMEM_c253 = 9;
  DAT_EXTMEM_c252 = 0xaf;
  DAT_EXTMEM_c254 = 0xaa;
  DAT_EXTMEM_c120 = DAT_EXTMEM_c120 & 0x14 | 0xe9;
  DAT_EXTMEM_c121 = DAT_EXTMEM_c121 & 0x80 | 0x4c;
  DAT_EXTMEM_c126 = DAT_EXTMEM_c126 & 0xbf;
  DAT_EXTMEM_c129 = 0xb8;
  DAT_EXTMEM_c12a = 0x4b;
  DAT_EXTMEM_c12b = 0x37;
  DAT_EXTMEM_c221 = DAT_EXTMEM_c221 & 0xfd;
  return;
}


// @@ dev_b0 53ad callers: 5209 

void FUN_CODE_53ad(undefined1 param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d862 = param_1;
  FUN_CODE_1829(0xd863);
  nop();
  nop();
  nop();
  nop();
  cVar1 = BANK3_R7 + '\x01';
  do {
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  FUN_CODE_33a8(DAT_EXTMEM_d862);
  cVar1 = '\x01';
  cVar2 = BANK3_R7 + '\x01';
  while (cVar2 = cVar2 + -1, cVar2 != '\0') {
    cVar1 = cVar1 << 1;
  }
  bVar3 = 0;
  cVar2 = BANK3_R7 + '\x01';
  bVar4 = 1;
  while (cVar2 = cVar2 + -1, cVar2 != '\0') {
    bVar3 = bVar3 << 1 | bVar4 >> 7;
    bVar4 = bVar4 << 1;
  }
  _0_0 = bVar4 != 0 || bVar3 != 0;
  cVar2 = '\x02';
  FUN_CODE_097e(cVar1,0x7f,2);
  if (cVar2 == '\x01') {
    pbVar5 = &DAT_EXTMEM_d862;
    FUN_CODE_337b();
    DAT_INTMEM_41 = *pbVar5;
    FUN_CODE_3255(bVar3,cVar2 + '\x11');
    DAT_INTMEM_42 = *pbVar5 & 3;
    FUN_CODE_181d(0xd863,0,0,(char)((ushort)DAT_INTMEM_41 * 4 >> 8),
                  (byte)((ushort)DAT_INTMEM_41 * 4) | DAT_INTMEM_42);
  }
  FUN_CODE_339a(0xd863);
  return;
}


// @@ dev_b0 543b callers: 459c 

void FUN_CODE_543b(void)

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


// @@ dev_b0 54c8 callers: 5eae 

void FUN_CODE_54c8(byte param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  cVar2 = (DAT_EXTMEM_d887 < 3) << 7;
  if (DAT_EXTMEM_d887 == 3) {
    bVar1 = FUN_CODE_6da2();
    if ((param_1 < (byte)-(((bVar1 < 0x3cU - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = '<';
    }
  }
  else {
    bVar1 = FUN_CODE_6da2();
    if ((param_1 < (byte)-(((bVar1 < 0x55U - (cVar2 >> 7)) << 7) >> 7)) << 7 < '\0') {
      param_1 = 0;
      param_2 = 'U';
    }
  }
  DAT_EXTMEM_d88a = param_1;
  DAT_EXTMEM_d88b = param_2;
  if (_1_1 == '\0') {
    FUN_CODE_0936();
    DAT_EXTMEM_dd13 = DAT_EXTMEM_d887;
    DAT_EXTMEM_d88d = param_2;
  }
  else {
    _1_3 = 1;
    _1_4 = _1_2 & 1;
    FUN_CODE_6d83();
    DAT_EXTMEM_d88e = _1_2 != 0;
    pcVar3 = &DAT_EXTMEM_d887;
    cVar2 = FUN_CODE_6db9();
    if (cVar2 != '\0') {
      *pcVar3 = param_2;
    }
    FUN_CODE_6dac(DAT_EXTMEM_d88e,0xd888);
    FUN_CODE_0930();
    DAT_EXTMEM_d88d = param_2;
  }
  if (DAT_EXTMEM_d88d == '\x01') {
    return;
  }
  return;
}


// @@ dev_b0 5555 callers: 601d 

void FUN_CODE_5555(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  FUN_CODE_33a2(0,0);
  FUN_CODE_3426();
  uVar3 = FUN_CODE_3280(0xd956);
  FUN_CODE_15cc(uVar3);
  FUN_CODE_333b(0,0xc);
  FUN_CODE_33a2();
  if (_9_4 == '\0') {
    FUN_CODE_33ee();
    uVar3 = FUN_CODE_3280(0xd956);
    cVar4 = -0x80;
    FUN_CODE_170c(uVar3);
    if (cVar4 < '\0') {
      FUN_CODE_3416();
      FUN_CODE_3280(0xd956);
      uVar3 = FUN_CODE_338e();
    }
    else {
      FUN_CODE_32a3(DAT_EXTMEM_dcad,0xd956);
      uVar2 = BANK1_R7;
      uVar1 = BANK1_R6;
      FUN_CODE_336c();
      uVar3 = 0;
      BANK1_R6 = uVar1;
      BANK1_R7 = uVar2;
    }
  }
  else {
    FUN_CODE_327b(DAT_EXTMEM_dcad,0xd956);
    FUN_CODE_33c8();
    FUN_CODE_32bb();
    uVar2 = BANK1_R7;
    uVar1 = BANK1_R6;
    FUN_CODE_336c();
    uVar3 = 0;
    BANK1_R6 = uVar1;
    BANK1_R7 = uVar2;
  }
  FUN_CODE_1657(uVar3);
  FUN_CODE_33a2();
  FUN_CODE_339a(0xd956);
  return;
}


// @@ dev_b0 55e2 callers: 

void FUN_CODE_55e2(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  FUN_CODE_33f8(0,0);
  FUN_CODE_3426();
  uVar3 = FUN_CODE_3280(0xd862);
  FUN_CODE_15cc(uVar3);
  FUN_CODE_333b(0,0xc);
  FUN_CODE_33f8();
  if (_9_4 == '\0') {
    FUN_CODE_33ee();
    uVar3 = FUN_CODE_3280(0xd862);
    cVar4 = -0x80;
    FUN_CODE_170c(uVar3);
    if (cVar4 < '\0') {
      FUN_CODE_3416();
      FUN_CODE_3280(0xd862);
      uVar3 = FUN_CODE_338e();
    }
    else {
      FUN_CODE_32a4(0xd862,DAT_EXTMEM_dcad);
      uVar2 = BANK3_R7;
      uVar1 = BANK3_R6;
      FUN_CODE_336c();
      uVar3 = 0;
      BANK3_R6 = uVar1;
      BANK3_R7 = uVar2;
    }
  }
  else {
    FUN_CODE_33ee();
    FUN_CODE_3280(0xd862);
    FUN_CODE_33c8();
    FUN_CODE_32bb();
    uVar2 = BANK3_R7;
    uVar1 = BANK3_R6;
    FUN_CODE_336c();
    uVar3 = 0;
    BANK3_R6 = uVar1;
    BANK3_R7 = uVar2;
  }
  FUN_CODE_1657(uVar3);
  FUN_CODE_33f8();
  FUN_CODE_339a(0xd862);
  return;
}


// @@ dev_b0 566f callers: 6ef8 

void FUN_CODE_566f(void)

{
  if (_0_7 == '\x01') {
    DAT_EXTMEM_c243 = 0x32;
    DAT_EXTMEM_c240 = 6;
    DAT_EXTMEM_c23f = 0xdb;
    DAT_EXTMEM_c242 = 6;
    DAT_EXTMEM_c241 = 199;
    DAT_EXTMEM_c238 = 7;
    DAT_EXTMEM_c237 = 0x20;
    DAT_EXTMEM_c23a = 7;
    DAT_EXTMEM_c239 = 0xc;
    DAT_EXTMEM_c234 = 6;
    DAT_EXTMEM_c233 = 0x95;
    DAT_EXTMEM_c236 = 6;
    DAT_EXTMEM_c235 = 0x81;
    DAT_EXTMEM_c218 = DAT_EXTMEM_c218 & 0xfe;
    DAT_EXTMEM_c113 = DAT_EXTMEM_c113 & 0xbf;
    FUN_CODE_500b();
    DAT_EXTMEM_c212 = DAT_EXTMEM_c212 & 0x87 | 0x38;
    FUN_CODE_4fb4(0xc20f);
    DAT_EXTMEM_c216 = DAT_EXTMEM_c216 & 0xfe;
    DAT_EXTMEM_c221 = DAT_EXTMEM_c221 & 0x7f;
    return;
  }
  FUN_CODE_6d63();
  return;
}


// @@ dev_b0 56f6 callers: 4ecc 

void FUN_CODE_56f6(void)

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


// @@ dev_b0 577c callers: 48df 

void FUN_CODE_577c(void)

{
  bool bVar1;
  char cVar2;
  
  DAT_EXTMEM_ffed = DAT_EXTMEM_ffed | 0x80;
  DAT_EXTMEM_fe60 = 0xff;
  DAT_EXTMEM_fe61 = 0xff;
  FUN_CODE_fdd3();
  FUN_CODE_0b16();
  DAT_EXTMEM_fe04 = 0;
  DAT_EXTMEM_fe02 = 0;
  RD = 0;
  DAT_EXTMEM_dd1d = 0;
  DAT_EXTMEM_fe07 = 1;
  DAT_EXTMEM_d87c = '\x14';
  DAT_EXTMEM_3900 = '\x01';
  while ((DAT_EXTMEM_3900 != '\x01' &&
         (cVar2 = DAT_EXTMEM_d87c + -1, bVar1 = DAT_EXTMEM_d87c != '\0', DAT_EXTMEM_d87c = cVar2,
         bVar1))) {
    DAT_EXTMEM_3900 = '\x01';
    FUN_CODE_05e8(0,1);
  }
  FUN_CODE_05e8(0,10);
  DAT_EXTMEM_fe21 = 0;
  DAT_EXTMEM_fe23 = 1;
  DAT_EXTMEM_fe0f = 1;
  DAT_EXTMEM_fe0e = 1;
  DAT_EXTMEM_dd1d = 1;
  return;
}


// @@ dev_b0 57ff callers: 6c72 4a7b 6c96 fdff 

void FUN_CODE_57ff(char param_1,undefined1 param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte *pbVar7;
  
  DAT_EXTMEM_d882 = param_2;
  FUN_CODE_1829(0xd883);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_3401(0xd882);
  do {
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  FUN_CODE_33a8();
  cVar5 = '\x01';
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    cVar5 = cVar5 << 1;
  }
  bVar2 = 0;
  cVar1 = BANK0_R7 + '\x01';
  bVar6 = 1;
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar2 = bVar2 << 1 | bVar6 >> 7;
    bVar6 = bVar6 << 1;
  }
  _1_2 = bVar6 != 0 || bVar2 != 0;
  cVar1 = _1_2 << 7;
  cVar4 = '\x02';
  uVar3 = 0;
  FUN_CODE_0702(cVar5,0x7f,2,0,2);
  if (cVar1 < '\0') {
    pbVar7 = &DAT_EXTMEM_d882;
    FUN_CODE_337b();
    DAT_INTMEM_2b = *pbVar7;
    FUN_CODE_3255(uVar3,cVar4 + '\x11');
    DAT_INTMEM_2c = *pbVar7 & 3;
    FUN_CODE_181d(0xd883,0,0,(char)((ushort)DAT_INTMEM_2b * 4 >> 8),
                  (byte)((ushort)DAT_INTMEM_2b * 4) | DAT_INTMEM_2c);
  }
  FUN_CODE_339a(0xd883);
  return;
}


// @@ dev_b0 5881 callers: 639a 68f7 

void FUN_CODE_5881(byte param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  if (_0_7 != '\0') {
    if (_0_6 == '\0') {
      cVar1 = BANK0_R7 + '\x01';
      do {
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      FUN_CODE_33d3();
      bVar3 = 0x10;
      cVar1 = BANK0_R7 + '\x01';
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar3 = bVar3 << 1;
      }
    }
    else {
      cVar1 = BANK0_R7 + '\x01';
      do {
        cVar1 = cVar1 + -1;
      } while (cVar1 != '\0');
      FUN_CODE_33d3();
      bVar3 = 1;
      cVar1 = BANK0_R7 + '\x01';
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar3 = bVar3 << 1;
      }
    }
    DAT_EXTMEM_7f3b = bVar3 | param_2;
    return;
  }
  if (_0_6 != '\0') {
    cVar1 = '\x01';
    cVar2 = BANK0_R7 + '\x01';
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      cVar1 = cVar1 << 1;
    }
    puVar4 = &DAT_EXTMEM_7f3a;
    FUN_CODE_33ab(cVar1);
    puVar4[1] = puVar4[1] & param_1;
    return;
  }
  bVar3 = 1;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar3 = bVar3 << 1;
  }
  DAT_EXTMEM_7f3a = DAT_EXTMEM_7f3a & ~bVar3 | bVar3;
  bVar3 = 0x10;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar3 = bVar3 << 1;
  }
  DAT_EXTMEM_7f3b = DAT_EXTMEM_7f3b & ~bVar3;
  return;
}


// @@ dev_b0 5903 callers: 6fb4 5da4 634e 471d 

void FUN_CODE_5903(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,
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
    FUN_CODE_45da(0xd882);
    FUN_CODE_45ec();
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
      FUN_CODE_05e8();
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


// @@ dev_b0 5984 callers: 

void FUN_CODE_5984(char param_1,char param_2)

{
  char cVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 & 0xe1;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  if (param_2 == '\x01') {
    cVar1 = FUN_CODE_59f7(0x6e);
    if (cVar1 != '\0') {
      FUN_CODE_61a9();
    }
    DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 | 6;
    pbVar2 = (byte *)0xd87f;
    if (DAT_EXTMEM_d87f == '\x03') {
      FUN_CODE_61e8();
      *pbVar2 = *pbVar2 | 1;
      goto LAB_CODE_59ef;
    }
    if (DAT_EXTMEM_d87f != '\x04') {
      if (DAT_EXTMEM_d87f == '\x05') {
        FUN_CODE_61e8();
        *pbVar2 = *pbVar2 | 3;
      }
      else if (DAT_EXTMEM_d87f == '\0') {
        FUN_CODE_61e8();
      }
      goto LAB_CODE_59ef;
    }
  }
  else {
    cVar1 = FUN_CODE_59f7(0x6a);
    if (cVar1 != '\0') {
      FUN_CODE_61a9();
    }
    pbVar2 = &DAT_EXTMEM_ff28;
    DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 | 0x16;
  }
  FUN_CODE_61e8();
  *pbVar2 = *pbVar2 | 2;
LAB_CODE_59ef:
  FUN_CODE_003a(DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b0 59f7 callers: 5984 

byte FUN_CODE_59f7(undefined1 param_1,byte param_2)

{
  DAT_EXTMEM_ff23 = param_1;
  FUN_CODE_1eec();
  return DAT_EXTMEM_d87e ^ param_2;
}


// @@ dev_b0 5a04 callers: 3acc 

void FUN_CODE_5a04(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_6c96();
  if (in_PSW < '\0') {
    _0_7 = 1;
    FUN_CODE_6e19();
  }
  FUN_CODE_09cc();
  _0_7 = 0;
  FUN_CODE_69ee();
  FUN_CODE_3684();
  FUN_CODE_5e7d();
  while( true ) {
    cVar1 = (DAT_EXTMEM_d87c < 5) << 7;
    if (DAT_EXTMEM_d87c >= 5) break;
    FUN_CODE_fdff(DAT_EXTMEM_d87c - 5);
    if (cVar1 < '\0') break;
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
    FUN_CODE_05e8(0,1);
  }
  _0_7 = 0;
  FUN_CODE_6e19();
  cVar1 = FUN_CODE_3733();
  puVar4 = &DAT_EXTMEM_6630;
  if (cVar1 == '\0') {
    DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xfa;
  }
  else {
    DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xba;
  }
  uVar2 = FUN_CODE_3776();
  *puVar4 = uVar2;
  _0_6 = 0;
  FUN_CODE_695d();
  DAT_EXTMEM_662c = DAT_EXTMEM_662c & 0xf | 0xa0;
  FUN_CODE_377d();
  bVar3 = FUN_CODE_36b4();
  bVar3 = FUN_CODE_3710(bVar3 & 0xfd);
  DAT_EXTMEM_dcb3 = FUN_CODE_36fa(0xdcb4,bVar3 & 0xfe);
  return;
}


// @@ dev_b0 5a80 callers: 6b6a 3c51 3d88 3d92 3daa 

void FUN_CODE_5a80(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  FUN_CODE_3375(0,0);
  FUN_CODE_3426();
  uVar3 = FUN_CODE_3280(0xd87e);
  FUN_CODE_15cc(uVar3);
  FUN_CODE_333a(0xc);
  FUN_CODE_3375();
  if (_9_4 == '\0') {
    uVar3 = FUN_CODE_3274();
    cVar4 = -0x80;
    FUN_CODE_170c(uVar3);
    if (cVar4 < '\0') {
      FUN_CODE_3416();
      FUN_CODE_3280(0xd87e);
      uVar3 = FUN_CODE_338e();
    }
    else {
      FUN_CODE_32a3(DAT_EXTMEM_dcad,0xd87e);
      uVar2 = BANK0_R7;
      uVar1 = BANK0_R6;
      FUN_CODE_336c();
      uVar3 = 0;
      BANK0_R6 = uVar1;
      BANK0_R7 = uVar2;
    }
  }
  else {
    FUN_CODE_3274();
    FUN_CODE_33c8();
    FUN_CODE_32bb();
    uVar2 = BANK0_R7;
    uVar1 = BANK0_R6;
    FUN_CODE_336c();
    uVar3 = 0;
    BANK0_R6 = uVar1;
    BANK0_R7 = uVar2;
  }
  FUN_CODE_1657(uVar3);
  FUN_CODE_3375();
  FUN_CODE_339a(0xd87e);
  return;
}


// @@ dev_b0 5af8 callers: 3441 

void FUN_CODE_5af8(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_3341(0xd956);
  DAT_EXTMEM_d95b = param_1;
  DAT_EXTMEM_d95c = param_2;
  if (_3_7 == '\0') {
    FUN_CODE_5b31();
    FUN_CODE_32de();
  }
  else {
    FUN_CODE_5b31();
    FUN_CODE_325c(0xd95b);
    FUN_CODE_32c6(0xd956);
    FUN_CODE_328b(0xd958);
    FUN_CODE_341e();
  }
  return;
}


// @@ dev_b0 5b31 callers: 5af8 

void FUN_CODE_5b31(void)

{
  _4_1 = _3_7 & 1;
  _4_2 = _4_0 & 1;
  DAT_EXTMEM_d95d = DAT_EXTMEM_d955;
  DAT_EXTMEM_d95e = DAT_EXTMEM_d956;
  DAT_EXTMEM_d95f = DAT_EXTMEM_d957;
  DAT_EXTMEM_d960 = DAT_EXTMEM_d958;
  DAT_EXTMEM_d961 = DAT_EXTMEM_d959;
  DAT_EXTMEM_d962 = DAT_EXTMEM_d95a;
  FUN_CODE_5155();
  return;
}


// @@ dev_b0 5b6b callers: 

void FUN_CODE_5b6b(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_3341(0xd86d);
  DAT_EXTMEM_d872 = param_1;
  DAT_EXTMEM_d873 = param_2;
  if (_0_0 == '\0') {
    FUN_CODE_5ba4();
    FUN_CODE_32de();
  }
  else {
    FUN_CODE_5ba4();
    FUN_CODE_325c(0xd872);
    FUN_CODE_32c6(0xd86d);
    FUN_CODE_328b(0xd86f);
    FUN_CODE_341e();
  }
  return;
}


// @@ dev_b0 5ba4 callers: 5b6b 

void FUN_CODE_5ba4(void)

{
  _0_2 = _0_0 & 1;
  _0_3 = _0_1 & 1;
  DAT_EXTMEM_d874 = DAT_EXTMEM_d86c;
  DAT_EXTMEM_d875 = DAT_EXTMEM_d86d;
  DAT_EXTMEM_d876 = DAT_EXTMEM_d86e;
  DAT_EXTMEM_d877 = DAT_EXTMEM_d86f;
  DAT_EXTMEM_d878 = DAT_EXTMEM_d870;
  DAT_EXTMEM_d879 = DAT_EXTMEM_d871;
  FUN_CODE_5019();
  return;
}


// @@ dev_b0 5bde callers: 

void FUN_CODE_5bde(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  
  DAT_EXTMEM_d891 = DAT_EXTMEM_d9d2 >> 6;
  DAT_EXTMEM_d890 = param_1;
  FUN_CODE_6dc1();
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar1 = BANK0_R1;
  FUN_CODE_6dc1();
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
  FUN_CODE_122a(uVar4,uVar5,DAT_EXTMEM_d898);
  return;
}


// @@ dev_b0 5c51 callers: 3acc 

void FUN_CODE_5c51(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  
  _0_6 = 0;
  cVar1 = FUN_CODE_372c();
  if (cVar1 == '\x03') {
    _0_7 = 0;
    cVar1 = FUN_CODE_5cb7();
    if (cVar1 != '\0') {
      DAT_EXTMEM_dcb2 = 2;
      goto LAB_CODE_5ca7;
    }
    DAT_EXTMEM_dcb2 = 1;
  }
  else {
    if (cVar1 != '\x06') {
      _0_6 = 0;
      return;
    }
    _0_7 = 1;
    cVar1 = FUN_CODE_5cb7();
    if (cVar1 != '\0') {
      DAT_EXTMEM_dcb2 = 2;
      pbVar3 = &DAT_EXTMEM_662a;
      if ((DAT_EXTMEM_662a & 0xc0) == 0) {
        bVar2 = FUN_CODE_3648();
        *pbVar3 = bVar2 | 2;
      }
LAB_CODE_5ca7:
      DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0x57;
      _0_6 = 1;
      return;
    }
    DAT_EXTMEM_dcb2 = 1;
    pbVar3 = &DAT_EXTMEM_662a;
    if ((DAT_EXTMEM_662a & 0xc) == 0) {
      bVar2 = FUN_CODE_3648();
      *pbVar3 = bVar2 | 2;
    }
  }
  _0_6 = 1;
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xab;
  return;
}


// @@ dev_b0 5cb7 callers: 5c51 

byte FUN_CODE_5cb7(void)

{
  FUN_CODE_09d2();
  return DAT_EXTMEM_6633 & 0x80 ^ 0x80;
}


// @@ dev_b0 5cc3 callers: 5f4f 

void FUN_CODE_5cc3(void)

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


// @@ dev_b0 5d34 callers: 5f4f 

void FUN_CODE_5d34(void)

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


// @@ dev_b0 5da4 callers: 

void FUN_CODE_5da4(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  
  sVar2 = -0x2589;
  bVar1 = (DAT_EXTMEM_da77 >> 1 & 1) * '\x02';
  FUN_CODE_6a8e();
  *(undefined1 *)(sVar2 + 1) = 6;
  *(undefined1 *)(sVar2 + 2) = 0x4e;
  pbVar3 = (byte *)(sVar2 + 3);
  *pbVar3 = 0;
  if (BANK0_R5 << 7 < '\0') {
    *pbVar3 = *pbVar3 | 2;
  }
  if ((char)((bVar1 >> 1) << 7) < '\0') {
    DAT_EXTMEM_dc2a = DAT_EXTMEM_dc2a | 1;
  }
  FUN_CODE_1454(DAT_EXTMEM_da78,DAT_EXTMEM_da79,0,10,BANK0_R2,DAT_EXTMEM_da79);
  FUN_CODE_6a95(0xdc2b);
  FUN_CODE_1454(DAT_EXTMEM_da82,DAT_EXTMEM_da83,BANK0_R2,DAT_EXTMEM_da83);
  FUN_CODE_6a95(0xdc2d);
  FUN_CODE_6c4d();
  FUN_CODE_6a75(0xdc2f);
  FUN_CODE_5903();
  return;
}


// @@ dev_b0 5e11 callers: 

void FUN_CODE_5e11(void)

{
  byte *pbVar1;
  
  if (_4_5 == '\0') {
    pbVar1 = (byte *)0xff22;
    if (DAT_EXTMEM_ff22 == '\x01') {
      pbVar1 = (byte *)0xff1d;
LAB_CODE_5e62:
      FUN_CODE_61e0();
    }
    else {
      if (DAT_EXTMEM_ff22 != '\x02') {
        if (DAT_EXTMEM_ff22 == '\x03') {
          FUN_CODE_61d6();
          goto LAB_CODE_5e76;
        }
        if (DAT_EXTMEM_ff22 != '\0') {
          return;
        }
        pbVar1 = (byte *)0xff20;
        goto LAB_CODE_5e62;
      }
      FUN_CODE_61fb();
    }
    *pbVar1 = *pbVar1 & 0xef;
    pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_5e76:
    *pbVar1 = *pbVar1 & 0xef;
    return;
  }
  pbVar1 = (byte *)0xff22;
  if (DAT_EXTMEM_ff22 == '\x01') {
    pbVar1 = (byte *)0xff1d;
LAB_CODE_5e2f:
    FUN_CODE_61ce();
  }
  else {
    if (DAT_EXTMEM_ff22 != '\x02') {
      if (DAT_EXTMEM_ff22 == '\x03') {
        FUN_CODE_61c4();
        goto LAB_CODE_5e43;
      }
      if (DAT_EXTMEM_ff22 != '\0') {
        return;
      }
      pbVar1 = (byte *)0xff20;
      goto LAB_CODE_5e2f;
    }
    FUN_CODE_61f0();
  }
  *pbVar1 = *pbVar1 | 0x10;
  pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_5e43:
  *pbVar1 = *pbVar1 | 0x10;
  return;
}


// @@ dev_b0 5e7d callers: 3acc 4cb4 5a04 

void FUN_CODE_5e7d(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_3341(0xd880);
  DAT_EXTMEM_d885 = param_1;
  DAT_EXTMEM_d886 = param_2;
  if (_0_7 == '\0') {
    FUN_CODE_5eae();
    FUN_CODE_32de();
    return;
  }
  FUN_CODE_5eae();
  FUN_CODE_325c(0xd885);
  FUN_CODE_32c6(0xd880);
  FUN_CODE_328b(0xd882);
  FUN_CODE_341e();
  return;
}


// @@ dev_b0 5eae callers: 5e7d 

void FUN_CODE_5eae(void)

{
  _1_1 = _0_7 & 1;
  _1_2 = _1_0 & 1;
  DAT_EXTMEM_d887 = DAT_EXTMEM_d87f;
  DAT_EXTMEM_d888 = DAT_EXTMEM_d880;
  DAT_EXTMEM_d889 = DAT_EXTMEM_d881;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d882;
  DAT_EXTMEM_d88b = DAT_EXTMEM_d883;
  DAT_EXTMEM_d88c = DAT_EXTMEM_d884;
  FUN_CODE_54c8();
  return;
}


// @@ dev_b0 5ee8 callers: 5f4f 

void FUN_CODE_5ee8(char param_1,char param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d895 = param_1;
  FUN_CODE_427f();
  if (param_2 == '\0') {
    return;
  }
  if (DAT_EXTMEM_d895 == '\x02') {
    cVar1 = FUN_CODE_4585();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_CODE_45b3();
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    if (DAT_EXTMEM_d895 == '\x04') {
      cVar1 = FUN_CODE_4594(DAT_EXTMEM_d896,0xd899,0x18,0,0,0);
      if ((((cVar1 == '\0') ||
           (cVar1 = FUN_CODE_4593(0,0xd899,0x10,DAT_EXTMEM_d897,0,0), cVar1 == '\0')) ||
          (cVar1 = FUN_CODE_4585(), cVar1 == '\0')) || (cVar1 = FUN_CODE_45b3(), cVar1 == '\0')) {
        return;
      }
      return;
    }
    if ((DAT_EXTMEM_d895 == '\x01') && (cVar1 = FUN_CODE_45b3(), cVar1 == '\0')) {
      return;
    }
  }
  return;
}


// @@ dev_b0 5f4f callers: 

void FUN_CODE_5f4f(char param_1,byte param_2)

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
    FUN_CODE_5ee8(DAT_EXTMEM_d889);
    if (-1 < in_PSW) {
      return;
    }
  }
  bVar3 = DAT_EXTMEM_d889 | 1;
  FUN_CODE_427f();
  if (bVar3 == 0) {
    return;
  }
  while( true ) {
    cVar2 = -1;
    cVar4 = FUN_CODE_14f1(0xd88f);
    if (cVar4 == '\0' && cVar2 == '\0') break;
    FUN_CODE_459c();
    FUN_CODE_5d34();
  }
  FUN_CODE_459c();
  FUN_CODE_5cc3();
  FUN_CODE_6474();
  return;
}


// @@ dev_b0 5fb6 callers: 6a4a 

void FUN_CODE_5fb6(void)

{
  byte *pbVar1;
  
  if (_0_6 == '\0') {
    pbVar1 = (byte *)0xff22;
    if (DAT_EXTMEM_ff22 == '\x01') {
      pbVar1 = (byte *)0xff1d;
LAB_CODE_6004:
      FUN_CODE_61e0();
    }
    else {
      if (DAT_EXTMEM_ff22 != '\x02') {
        if (DAT_EXTMEM_ff22 == '\x03') {
          FUN_CODE_61d6();
          goto LAB_CODE_6018;
        }
        if (DAT_EXTMEM_ff22 != '\0') {
          return;
        }
        pbVar1 = (byte *)0xff20;
        goto LAB_CODE_6004;
      }
      FUN_CODE_61fb();
    }
    *pbVar1 = *pbVar1 & 0xef;
    pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_6018:
    *pbVar1 = *pbVar1 & 0xef;
    return;
  }
  pbVar1 = (byte *)0xff22;
  if (DAT_EXTMEM_ff22 == '\x01') {
    pbVar1 = (byte *)0xff1d;
LAB_CODE_5fd2:
    FUN_CODE_61ce();
  }
  else {
    if (DAT_EXTMEM_ff22 != '\x02') {
      if (DAT_EXTMEM_ff22 == '\x03') {
        FUN_CODE_61c4();
        goto LAB_CODE_5fe6;
      }
      if (DAT_EXTMEM_ff22 != '\0') {
        return;
      }
      pbVar1 = (byte *)0xff20;
      goto LAB_CODE_5fd2;
    }
    FUN_CODE_61f0();
  }
  *pbVar1 = *pbVar1 | 0x10;
  pbVar1 = &DAT_EXTMEM_fe66;
LAB_CODE_5fe6:
  *pbVar1 = *pbVar1 | 0x10;
  return;
}


// @@ dev_b0 601d callers: 

void FUN_CODE_601d(char param_1,byte param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d954 = param_1;
  DAT_EXTMEM_d955 = param_2;
  if ((param_1 == '\x01') && (param_2 == 0xf4)) {
    cVar1 = '$';
    param_1 = '\0';
  }
  else {
    FUN_CODE_33bf(0x13);
    cVar1 = param_2 + 0x83;
    param_1 = param_1 + (-1 - (((0x7c < param_2) << 7) >> 7));
    FUN_CODE_33bd();
    FUN_CODE_1466(0,10);
  }
  FUN_CODE_5555();
  _3_7 = 1;
  DAT_EXTMEM_d954 = param_1;
  DAT_EXTMEM_d955 = cVar1;
  FUN_CODE_606d();
  _3_7 = 0;
  FUN_CODE_606d();
  return;
}


// @@ dev_b0 606d callers: 601d 

void FUN_CODE_606d(void)

{
  DAT_EXTMEM_d957 = DAT_EXTMEM_d954;
  DAT_EXTMEM_d958 = DAT_EXTMEM_d955;
  FUN_CODE_6148(0);
  return;
}


// @@ dev_b0 6082 callers: 

void FUN_CODE_6082(char param_1)

{
  char cVar1;
  
  if (param_1 == '\0') {
    if (DAT_EXTMEM_dcf9 == '\x02') {
      FUN_CODE_60cf();
    }
  }
  else {
    if (param_1 != '\x05') {
      if (param_1 == '\b') {
        FUN_CODE_60db();
        cVar1 = DAT_EXTMEM_dcf9;
      }
      else {
        if (param_1 != '\a') {
          return;
        }
        FUN_CODE_60db();
        cVar1 = DAT_EXTMEM_dcfa;
      }
      if (cVar1 == '\x02') {
        FUN_CODE_05e8(0,10);
        FUN_CODE_4fda();
        return;
      }
      return;
    }
    if (DAT_EXTMEM_dcfa == '\x02') {
      FUN_CODE_60cf();
    }
  }
  _7_1 = 1;
  _7_0 = 0;
  _6_7 = 0;
  return;
}


// @@ dev_b0 60cf callers: 6082 

void FUN_CODE_60cf(void)

{
  DAT_EXTMEM_dd1d = 0;
  FUN_CODE_05e8(0,10);
  return;
}


// @@ dev_b0 60db callers: 6082 

void FUN_CODE_60db(void)

{
  _0_6 = 0;
  FUN_CODE_673b();
  DAT_EXTMEM_dd1d = 0;
  return;
}


// @@ dev_b0 60e6 callers: 684e 681f 

void FUN_CODE_60e6(char param_1)

{
  if (param_1 == '\x01') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xf7;
    }
    else {
      DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 | 8;
    }
    return;
  }
  if (param_1 == '\x02') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xf7;
    }
    else {
      DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e | 8;
    }
    return;
  }
  if (param_1 == '\x03') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 & 0xf7;
    }
    else {
      DAT_EXTMEM_fe66 = DAT_EXTMEM_fe66 | 8;
    }
  }
  else if (param_1 == '\0') {
    if (_0_7 == '\0') {
      DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xf7;
    }
    else {
      DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d | 8;
    }
    return;
  }
  return;
}


// @@ dev_b0 6148 callers: 606d 

void FUN_CODE_6148(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d957 = DAT_EXTMEM_d957 & 3;
  if (_3_7 == '\0') {
    pbVar5 = (byte *)0xd957;
    bVar1 = BANK1_R7;
    param_2 = FUN_CODE_33b6(BANK1_R7);
    do {
      param_2 = param_2 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_3252((char)((ushort)bVar1 * 2) + 'H',(char)((ushort)bVar1 * 2 >> 8));
    FUN_CODE_3437();
    FUN_CODE_3252();
    pbVar4 = (byte *)0xd957;
    cVar2 = FUN_CODE_3360(*pbVar5 & 0xfc);
    cVar2 = cVar2 + 'I';
  }
  else {
    puVar3 = &DAT_EXTMEM_d957;
    bVar1 = FUN_CODE_33b6();
    do {
      bVar1 = bVar1 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_3238(bVar1);
    pbVar4 = (byte *)0xd957;
    cVar2 = FUN_CODE_335d(*puVar3);
    cVar2 = cVar2 + 'C';
  }
  FUN_CODE_3252(cVar2);
  *pbVar4 = param_2;
  return;
}


// @@ dev_b0 61a9 callers: 5984 660c 

void FUN_CODE_61a9(void)

{
  DAT_EXTMEM_ff27 = 0;
  DAT_INTMEM_2b = DAT_EXTMEM_ff25;
  DAT_EXTMEM_ff26 = 0;
  DAT_EXTMEM_ff29 = DAT_EXTMEM_ff29 & 0xcf;
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x40;
  return;
}


// @@ dev_b0 61c4 callers: 5e11 5fb6 

void FUN_CODE_61c4(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d | 0x10;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 | 0x10;
  return;
}


// @@ dev_b0 61ce callers: 5e11 5fb6 

void FUN_CODE_61ce(byte *param_1)

{
  *param_1 = *param_1 | 0x10;
  return;
}


// @@ dev_b0 61d6 callers: 5e11 5fb6 

void FUN_CODE_61d6(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xef;
  DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 & 0xef;
  return;
}


// @@ dev_b0 61e0 callers: 5e11 5fb6 

void FUN_CODE_61e0(byte *param_1)

{
  *param_1 = *param_1 & 0xef;
  return;
}


// @@ dev_b0 61e8 callers: 5984 660c 

void FUN_CODE_61e8(void)

{
  DAT_EXTMEM_ff22 = DAT_EXTMEM_ff22 & 0xf8;
  return;
}


// @@ dev_b0 61f0 callers: 5e11 5fb6 

void FUN_CODE_61f0(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d | 0x10;
  return;
}


// @@ dev_b0 61fb callers: 5e11 5fb6 

void FUN_CODE_61fb(void)

{
  DAT_EXTMEM_ff1d = DAT_EXTMEM_ff1d & 0xef;
  return;
}


// @@ dev_b0 6206 callers: 

void FUN_CODE_6206(char param_1)

{
  if (param_1 != '\0') {
LAB_CODE_6248:
    _0_6 = 0;
    FUN_CODE_673b();
    return;
  }
  DAT_EXTMEM_dd1d = param_1;
  FUN_CODE_07fe();
  if (param_1 == '\0') {
    if ((DAT_EXTMEM_dcb6 >> 4 & 1) == 0) goto LAB_CODE_6248;
    FUN_CODE_624e(DAT_EXTMEM_dcb6);
  }
  else if (param_1 == '\b') {
    FUN_CODE_624e();
  }
  else {
    if (param_1 == '\x10') goto LAB_CODE_6248;
    if (param_1 != '\x04') {
      return;
    }
    _0_6 = 0;
    FUN_CODE_673b();
    FUN_CODE_05e8(0,10);
  }
  FUN_CODE_4fda();
  return;
}


// @@ dev_b0 624e callers: 6206 

void FUN_CODE_624e(void)

{
  FUN_CODE_05e8(0,10);
  _0_6 = 1;
  FUN_CODE_673b();
  return;
}


// @@ dev_b0 625b callers: 4b3c 

void FUN_CODE_625b(char param_1,byte param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  if (0x3f < param_2) {
    *(undefined1 *)CONCAT11('f' - (((0xfa < param_3) << 7) >> 7),param_3 + 5) = 1;
    return;
  }
  cVar2 = param_3 + 5;
  cVar1 = 'f' - (((0xfa < param_3) << 7) >> 7);
  pbVar4 = (byte *)CONCAT11(cVar1,cVar2);
  *pbVar4 = BANK0_R5;
  if (param_1 == '\x01') {
    *(byte *)CONCAT11(cVar1,cVar2) = *(byte *)CONCAT11(cVar1,cVar2) & 0x3f | 0x40;
    return;
  }
  if (param_1 == '\x02') {
    bVar3 = FUN_CODE_374b();
    *pbVar4 = bVar3 | 0x80;
    return;
  }
  if (param_1 == '\0') {
    *(byte *)CONCAT11(cVar1,cVar2) = *(byte *)CONCAT11(cVar1,cVar2) & 0x3f;
    return;
  }
  bVar3 = FUN_CODE_374b();
  *pbVar4 = bVar3 | 0xc0;
  return;
}


// @@ dev_b0 62ad callers: 

void FUN_CODE_62ad(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_3664();
    *param_1 = bVar1 | 0x30;
    DAT_INTMEM_41 = '\0';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3f = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    } while (DAT_INTMEM_41 != '2');
    FUN_CODE_369a();
  }
  else {
    FUN_CODE_373a();
  }
  return;
}


// @@ dev_b0 62ff callers: 

byte FUN_CODE_62ff(void)

{
  byte bVar1;
  
  if (DAT_EXTMEM_dcb2 == '\x01') {
    if ((DAT_EXTMEM_662a & 0xf0) == 0xf0) {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 0xf8 | 5;
    }
    else {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 0xf8 | 4;
    }
    bVar1 = DAT_EXTMEM_dcb1;
  }
  else {
    if ((DAT_EXTMEM_662a & 0xf) == 0xf) {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 199 | 0x28;
    }
    else {
      DAT_EXTMEM_dcb1 = DAT_EXTMEM_dcb1 & 199 | 0x20;
    }
    bVar1 = DAT_EXTMEM_dcb1 >> 3;
  }
  return bVar1 & 7;
}


// @@ dev_b0 634e callers: 64bb 

void FUN_CODE_634e(void)

{
  undefined1 uVar1;
  
  FUN_CODE_6a8e(0);
  DAT_EXTMEM_dc29 = 0xc9;
  if (DAT_EXTMEM_dc1b == '\t') {
    DAT_EXTMEM_dc28 = 0x8b;
    DAT_EXTMEM_dc2a = 9;
    DAT_EXTMEM_dc2b = 0;
    DAT_EXTMEM_dc2c = 0xff;
    DAT_EXTMEM_dc2d = 0xff;
    uVar1 = 6;
    FUN_CODE_1b0e(0x2e,0xdc,1,0xff,0);
    FUN_CODE_6c4d();
    DAT_EXTMEM_dc34 = uVar1;
  }
  else {
    FUN_CODE_6fb4();
  }
  FUN_CODE_6a77();
  FUN_CODE_5903();
  return;
}


// @@ dev_b0 639a callers: 3acc 

void FUN_CODE_639a(void)

{
  _0_6 = 0;
  FUN_CODE_698f(0);
  _0_6 = 0;
  FUN_CODE_463b(DAT_EXTMEM_dc0d & 3,DAT_EXTMEM_dc0e,DAT_EXTMEM_dc0b & 3,DAT_EXTMEM_dc0c,0);
  _0_6 = 1;
  _0_7 = 0;
  FUN_CODE_5881(0);
  _0_6 = 0;
  _0_7 = 0;
  FUN_CODE_5881(0);
  _0_6 = 1;
  FUN_CODE_3300();
  FUN_CODE_63e3(0);
  _0_6 = 0;
  FUN_CODE_3300();
  FUN_CODE_63e3(0);
  FUN_CODE_fe46();
  return;
}


// @@ dev_b0 63e3 callers: 639a 68f7 6b6a 

void FUN_CODE_63e3(char param_1,byte param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87f & 3;
  pbVar3 = (byte *)0xd880;
  if (_0_6 == '\0') {
    bVar1 = BANK0_R7;
    param_2 = FUN_CODE_33b3(BANK0_R7);
    do {
      param_2 = param_2 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_3252((char)((ushort)bVar1 * 2) + 'H',(char)((ushort)bVar1 * 2 >> 8));
    FUN_CODE_3437();
    FUN_CODE_3252();
    cVar2 = FUN_CODE_3359();
    cVar2 = cVar2 + 'I';
  }
  else {
    bVar1 = FUN_CODE_33b3();
    do {
      bVar1 = bVar1 >> 1 | param_3 << 7;
      param_1 = param_1 + -1;
      param_3 = param_3 >> 1;
    } while (param_1 != '\0');
    FUN_CODE_3238(bVar1);
    cVar2 = FUN_CODE_3359();
    cVar2 = cVar2 + 'C';
  }
  FUN_CODE_3252(cVar2);
  *pbVar3 = param_2;
  return;
}


// @@ dev_b0 642c callers: 471d 

void FUN_CODE_642c(undefined1 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  char cVar1;
  
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_1;
  if (param_4 == '\x04') {
    cVar1 = FUN_CODE_6a7e();
    cVar1 = cVar1 + -0x51;
  }
  else {
    if (3 < param_4 - 3U) {
      return;
    }
    cVar1 = FUN_CODE_6a7e();
    cVar1 = cVar1 + -0x55;
  }
  FUN_CODE_13b4(DAT_EXTMEM_d884,cVar1,DAT_EXTMEM_d883,DAT_EXTMEM_d882,BANK0_R2,BANK0_R3);
  return;
}


// @@ dev_b0 6474 callers: 5f4f 4ecc 

void FUN_CODE_6474(void)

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


// @@ dev_b0 64bb callers: 6a4a 

void FUN_CODE_64bb(void)

{
  char cVar1;
  
  if ((((DAT_EXTMEM_d9d4 >> 3 & 1) == 0) || (_7_5 == '\0')) || (DAT_EXTMEM_dc17 != 'q')) {
    return;
  }
  if (DAT_EXTMEM_dc19 == 'w') {
    cVar1 = DAT_EXTMEM_dc1a;
  }
  else {
    if (DAT_EXTMEM_dc19 != -0x56) {
      return;
    }
    cVar1 = -0x56;
  }
  if (cVar1 == -0x37) {
    FUN_CODE_634e();
  }
  else {
    FUN_CODE_6fb4();
  }
  FUN_CODE_fde2();
  _7_5 = 0;
  return;
}


// @@ dev_b0 6502 callers: 67e8 

void FUN_CODE_6502(void)

{
  char cVar1;
  
  FUN_CODE_48df();
  FUN_CODE_0432();
  FUN_CODE_0438();
  FUN_CODE_043e();
  FUN_CODE_6de0();
  FUN_CODE_0444();
  FUN_CODE_044a();
  FUN_CODE_0450();
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf;
  cVar1 = '\0';
  FUN_CODE_0456();
  if (cVar1 == '\x01') {
    DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 2;
  }
  else {
    DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 1;
  }
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xe0 | 7;
  DAT_EXTMEM_dd1d = 0;
  return;
}


// @@ dev_b0 6548 callers: 

void FUN_CODE_6548(char param_1)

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


// @@ dev_b0 658e callers: 

void FUN_CODE_658e(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x02') {
    bVar1 = FUN_CODE_3744();
    bVar1 = bVar1 | 1;
  }
  else {
    if (param_2 != '\x03') {
      if (param_2 == '\x04') {
        bVar1 = FUN_CODE_3744();
        *param_1 = bVar1 | 2;
        *param_1 = bVar1 & 0xf3 | 6;
        return;
      }
      if (param_2 == '\x05') {
        bVar1 = FUN_CODE_3744();
        *param_1 = bVar1 | 2;
        *param_1 = bVar1 & 0xf3 | 10;
      }
      else if (param_2 == '\x01') {
        bVar1 = FUN_CODE_3744();
        goto LAB_CODE_65b1;
      }
      return;
    }
    bVar1 = FUN_CODE_3744();
    bVar1 = bVar1 | 2;
  }
LAB_CODE_65b1:
  *param_1 = bVar1;
  *param_1 = bVar1 & 0xf3;
  return;
}


// @@ dev_b0 65ce callers: 3441 

void FUN_CODE_65ce(char param_1)

{
  if (_3_7 == '\0') {
    FUN_CODE_3701();
  }
  else {
    FUN_CODE_09de();
    if (param_1 == '\x01') {
      DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0x88;
    }
    else {
      DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0xb8;
    }
    if (DAT_EXTMEM_dcb2 == '\x01') {
      DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 8;
    }
    else {
      DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 4;
    }
  }
  return;
}


// @@ dev_b0 660c callers: 48df 

void FUN_CODE_660c(void)

{
  byte *pbVar1;
  
  DAT_EXTMEM_ff23 = 0x6a;
  FUN_CODE_003a(0);
  DAT_EXTMEM_fe87 = 0x3d;
  pbVar1 = &DAT_EXTMEM_fe86;
  DAT_EXTMEM_fe86 = DAT_EXTMEM_fe86 | 7;
  FUN_CODE_61e8();
  *pbVar1 = *pbVar1 | 2;
  DAT_EXTMEM_ffc4 = DAT_EXTMEM_ffc4 & 0xf8 | 1;
  DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x80;
  FUN_CODE_61a9();
  EX1 = 1;
  DAT_EXTMEM_ff28 = DAT_EXTMEM_ff28 | 0x16;
  return;
}


// @@ dev_b0 664a callers: 4b3c 

void FUN_CODE_664a(void)

{
  if (_0_6 == '\x01') {
    if ((DAT_EXTMEM_d87c < 10) || (0x14 < DAT_EXTMEM_d87c)) {
      DAT_EXTMEM_6608 = 0x14;
      return;
    }
    DAT_EXTMEM_6608 = DAT_EXTMEM_d87c;
    return;
  }
  if ((DAT_EXTMEM_d87c < 100) || (200 < DAT_EXTMEM_d87c)) {
    DAT_EXTMEM_6607 = 0x96;
    return;
  }
  DAT_EXTMEM_6607 = DAT_EXTMEM_d87c;
  return;
}


// @@ dev_b0 6687 callers: 4a7b 

undefined1 FUN_CODE_6687(void)

{
  FUN_CODE_181d(0xd87c);
  return DAT_EXTMEM_d87f;
}


// @@ dev_b0 6696 callers: 4a7b 

undefined1 FUN_CODE_6696(void)

{
  return DAT_EXTMEM_d87f;
}


// @@ dev_b0 66a5 callers: 4a7b 

void FUN_CODE_66a5(void)

{
  FUN_CODE_15cc();
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b0 66a8 callers: 4a7b 

void FUN_CODE_66a8(void)

{
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b0 66b2 callers: 4a7b 

undefined1 FUN_CODE_66b2(void)

{
  return 0;
}


// @@ dev_b0 66be callers: 4a7b 

void FUN_CODE_66be(void)

{
  FUN_CODE_181d(0xd87c);
  return;
}


// @@ dev_b0 66c4 callers: 4d6b 

void FUN_CODE_66c4(char param_1)

{
  if (param_1 == '\0') {
    DAT_EXTMEM_ff1c = DAT_EXTMEM_ff1c & 0x7f | 0x70;
    DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f & 0x3f | 0x10;
    DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d & 0x7f | 0x70;
    return;
  }
  DAT_EXTMEM_ff1c = DAT_EXTMEM_ff1c | 0xf0;
  DAT_EXTMEM_ff1f = DAT_EXTMEM_ff1f & 0x7f | 0x50;
  DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d | 0xf0;
  return;
}


// @@ dev_b0 6700 callers: 

void FUN_CODE_6700(void)

{
  return;
}


// @@ dev_b0 673b callers: 4065 4178 6206 4155 60db 4168 624e 

void FUN_CODE_673b(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_8157 = DAT_EXTMEM_8157 & 0xe7 | 0x10;
    FUN_CODE_4f7c(0x8107);
    FUN_CODE_4f7c(0x8207);
    return;
  }
  DAT_EXTMEM_8157 = DAT_EXTMEM_8157 & 0xe7 | 0x18;
  _0_7 = 1;
  FUN_CODE_0a86();
  DAT_EXTMEM_8107 = DAT_EXTMEM_8107 & 0x7f;
  DAT_EXTMEM_8207 = DAT_EXTMEM_8207 & 0x7f;
  DAT_EXTMEM_ffc2 = DAT_EXTMEM_ffc2 & 0x3f | 0x80;
  HIFLG_1 = 1;
  return;
}


// @@ dev_b0 6776 callers: 

void FUN_CODE_6776(byte *param_1,char param_2)

{
  undefined1 *puVar1;
  
  if (param_2 == '\x02') {
    FUN_CODE_6b57();
    *param_1 = *param_1 & 0xfe;
    DAT_EXTMEM_ff48 = DAT_EXTMEM_ff48 & 0xc0 | 1;
    return;
  }
  if ((param_2 == '\x03') || (param_2 == '\x01')) {
    puVar1 = &DAT_EXTMEM_ff48;
    DAT_EXTMEM_ff48 = DAT_EXTMEM_ff48 & 0xc0;
    FUN_CODE_6b56(DAT_EXTMEM_ff48);
    *puVar1 = *puVar1;
    return;
  }
  FUN_CODE_6b56(DAT_EXTMEM_ff48 & 0xc0);
  return;
}


// @@ dev_b0 67af callers: 6fa0 

byte FUN_CODE_67af(byte *param_1,byte param_2)

{
  byte bVar1;
  
  if (param_2 == 0x20) {
    bVar1 = FUN_CODE_6fe0();
    return bVar1;
  }
  if (param_2 == 0xff) {
    FUN_CODE_6fe0();
    return bEXTMEM0003 & 0xcf | (*param_1 & 4) * '\x04' | param_2;
  }
  if (param_2 == 0x10) {
    return (DAT_EXTMEM_0005 & 4) * '\x04';
  }
  return bEXTMEM0003 & param_2;
}


// @@ dev_b0 67e8 callers: 

void FUN_CODE_67e8(void)

{
  char in_PSW;
  
  do {
    FUN_CODE_6502();
    while( true ) {
      FUN_CODE_6ffe();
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
      FUN_CODE_6a4a();
      FUN_CODE_0426();
      FUN_CODE_042c();
      FUN_CODE_1bd6();
    }
  } while( true );
}


// @@ dev_b0 681f callers: 48df 

void FUN_CODE_681f(undefined1 param_1,byte param_2)

{
  byte bVar1;
  
  _0_7 = param_2 & 1;
  DAT_EXTMEM_d87c = param_1;
  DAT_EXTMEM_d87d = param_2;
  bVar1 = FUN_CODE_684e(0);
  _0_7 = bVar1 >> 1 & 1;
  bVar1 = FUN_CODE_684e(1);
  _0_7 = bVar1 >> 2 & 1;
  FUN_CODE_60e6(2);
  _0_7 = DAT_EXTMEM_d87d >> 3 & 1;
  FUN_CODE_60e6(3);
  return;
}


// @@ dev_b0 684e callers: 681f 

undefined1 FUN_CODE_684e(void)

{
  FUN_CODE_60e6();
  return DAT_EXTMEM_d87d;
}


// @@ dev_b0 6856 callers: 3441 

void FUN_CODE_6856(byte *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  if (_3_7 == '\0') {
    bVar2 = FUN_CODE_363a();
    *param_1 = bVar2 & 0xfb;
  }
  else {
    cVar1 = FUN_CODE_376d();
    if (cVar1 == '\0') {
      bVar2 = FUN_CODE_3650();
      bVar2 = bVar2 & 0xfb | 4;
    }
    else {
      if (param_2 != '\x02') {
        return;
      }
      param_1 = (byte *)0x6671;
      bVar2 = FUN_CODE_3653();
      bVar2 = bVar2 & 0xf7 | 8;
    }
    bVar2 = FUN_CODE_3647(bVar2);
    *param_1 = bVar2 | 4;
  }
  return;
}


// @@ dev_b0 688c callers: 

void FUN_CODE_688c(byte *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  if (_0_0 == '\0') {
    bVar2 = FUN_CODE_363a();
    *param_1 = bVar2 & 0xfb;
  }
  else {
    cVar1 = FUN_CODE_376d();
    if (cVar1 == '\0') {
      bVar2 = FUN_CODE_3650();
      bVar2 = bVar2 & 0xfb | 4;
    }
    else {
      if (param_2 != '\x02') {
        return;
      }
      param_1 = (byte *)0x6671;
      bVar2 = FUN_CODE_3653();
      bVar2 = bVar2 & 0xf7 | 8;
    }
    bVar2 = FUN_CODE_3647(bVar2);
    *param_1 = bVar2 | 4;
  }
  return;
}


// @@ dev_b0 68c2 callers: 48df 

void FUN_CODE_68c2(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x02') {
    bVar1 = FUN_CODE_6b4e(DAT_EXTMEM_ffed & 0xc3 | 0x10);
    FUN_CODE_6b5f(bVar1 | 2);
    DAT_EXTMEM_ffed = DAT_EXTMEM_ffed | 2;
    return;
  }
  if (param_1 == '\x01') {
    bVar1 = FUN_CODE_6b42();
    bVar1 = bVar1 | 2;
  }
  else {
    if (param_1 != '\0') {
      return;
    }
    bVar1 = FUN_CODE_6b42();
    bVar1 = bVar1 | 1;
  }
  FUN_CODE_6b5f(bVar1);
  return;
}


// @@ dev_b0 68f7 callers: 3c51 

void FUN_CODE_68f7(void)

{
  _0_6 = 0;
  FUN_CODE_698f(2);
  _0_6 = 1;
  _0_7 = 0;
  FUN_CODE_5881(1);
  _0_6 = 0;
  _0_7 = 0;
  FUN_CODE_5881(1);
  _0_6 = 1;
  FUN_CODE_3303(0xdc11);
  FUN_CODE_63e3(1);
  _0_6 = 0;
  FUN_CODE_3303(0xdc13);
  FUN_CODE_63e3(1);
  return;
}


// @@ dev_b0 692a callers: 3acc 

void FUN_CODE_692a(void)

{
  if (_0_6 == '\0') {
    if ((DAT_EXTMEM_7f3a & 0x20) == 0x20) {
      _0_7 = 1;
    }
    else {
      _0_7 = 0;
    }
  }
  else if ((DAT_EXTMEM_7f3a & 2) == 2) {
    _0_7 = 1;
  }
  else {
    _0_7 = 0;
  }
  DAT_EXTMEM_7f3a = DAT_EXTMEM_7f3a & 0xdd | 0x22;
  return;
}


// @@ dev_b0 695d callers: 3acc 5a04 

void FUN_CODE_695d(void)

{
  char in_PSW;
  
  if (_0_6 == '\0') {
    FUN_CODE_3701();
    return;
  }
  FUN_CODE_0870();
  if (in_PSW < '\0') {
    DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0x88;
  }
  else {
    DAT_EXTMEM_6625 = DAT_EXTMEM_6625 & 7 | 0xb8;
  }
  if (DAT_EXTMEM_dcb2 == '\x01') {
    DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 8;
    return;
  }
  DAT_EXTMEM_660c = DAT_EXTMEM_660c & 0xf3 | 4;
  return;
}


// @@ dev_b0 698f callers: 639a 68f7 

void FUN_CODE_698f(char param_1,undefined1 param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d87c = param_2;
  FUN_CODE_6f3a();
  if (_0_6 == '\0') {
    bVar1 = FUN_CODE_33fe();
    while (param_1 = param_1 + -1, param_1 != '\0') {
      bVar1 = bVar1 << 1;
    }
    DAT_EXTMEM_7f1b = DAT_EXTMEM_7f1b & ~bVar1;
    return;
  }
  bVar1 = FUN_CODE_33fe();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    bVar1 = bVar1 << 1;
  }
  DAT_EXTMEM_7f1b = DAT_EXTMEM_7f1b & ~bVar1 | bVar1;
  return;
}


// @@ dev_b0 69c0 callers: 48df 

void FUN_CODE_69c0(char param_1)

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


// @@ dev_b0 69ee callers: 3acc 4cb4 5a04 

void FUN_CODE_69ee(byte *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  if (_0_7 == '\0') {
    bVar2 = FUN_CODE_363a();
    *param_1 = bVar2 & 0xfb;
    return;
  }
  cVar1 = FUN_CODE_376d();
  if (cVar1 == '\0') {
    bVar2 = FUN_CODE_3650();
    bVar2 = bVar2 & 0xfb | 4;
  }
  else {
    if (param_2 != '\x02') {
      return;
    }
    param_1 = (byte *)0x6671;
    bVar2 = FUN_CODE_3653();
    bVar2 = bVar2 & 0xf7 | 8;
  }
  bVar2 = FUN_CODE_3647(bVar2);
  *param_1 = bVar2 | 4;
  return;
}


// @@ dev_b0 6a1c callers: 6f8c 

void FUN_CODE_6a1c(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == ' ') {
    bVar1 = FUN_CODE_6fd9();
    *param_1 = bVar1 | 0x10;
    return;
  }
  if (param_2 == -1) {
    bVar1 = FUN_CODE_6fd9();
    *param_1 = bVar1 | 0x14;
    cEXTMEM0003 = 0xcf;
    return;
  }
  if (param_2 == '\x10') {
    bVar1 = FUN_CODE_6fd9();
    *param_1 = bVar1 | 4;
    return;
  }
  cEXTMEM0003 = param_2;
  return;
}


// @@ dev_b0 6a4a callers: 67e8 

void FUN_CODE_6a4a(void)

{
  char in_PSW;
  
  if (_7_5 != '\x01') {
    if (_7_6 == '\0') {
      in_PSW = (DAT_EXTMEM_ff2a >> 4) << 7;
      if (-1 < in_PSW) {
        DAT_EXTMEM_ff2a = DAT_EXTMEM_ff2a | 0x10;
        _0_6 = 1;
        FUN_CODE_5fb6();
      }
    }
    else {
      FUN_CODE_03b4(0x1c,0,8);
    }
  }
  FUN_CODE_64bb();
  if (-1 < in_PSW) {
    FUN_CODE_0bbe();
  }
  return;
}


// @@ dev_b0 6a75 callers: 6fb4 5da4 471d 

void FUN_CODE_6a75(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}


// @@ dev_b0 6a77 callers: 634e 

void FUN_CODE_6a77(void)

{
  return;
}


// @@ dev_b0 6a7e callers: 642c 

undefined1 FUN_CODE_6a7e(void)

{
  return DAT_EXTMEM_d887;
}


// @@ dev_b0 6a8e callers: 6fb4 5da4 634e 471d 

void FUN_CODE_6a8e(void)

{
  DAT_EXTMEM_dc27 = 0x6e;
  return;
}


// @@ dev_b0 6a95 callers: 5da4 

void FUN_CODE_6a95(undefined1 *param_1,char param_2,undefined1 param_3)

{
  *param_1 = param_3;
  param_1[1] = param_2 * '\n';
  return;
}


// @@ dev_b0 6a9f callers: 6bb9 

void FUN_CODE_6a9f(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_00d4 = DAT_EXTMEM_00d4 & 0xf5 | 2;
    DAT_EXTMEM_00c6 = DAT_EXTMEM_00c6 & 0xe7 | 0x10;
    return;
  }
  DAT_EXTMEM_00c6 = DAT_EXTMEM_00c6 & 0xe7 | 8;
  DAT_EXTMEM_00d4 = DAT_EXTMEM_00d4 & 0xf5 | 8;
  return;
}


// @@ dev_b0 6ac8 callers: 6bde 5155 

void FUN_CODE_6ac8(void)

{
  FUN_CODE_096c(BANK1_R6,_4_4 != '\0');
  return;
}


// @@ dev_b0 6af1 callers: 5019 6c03 

void FUN_CODE_6af1(void)

{
  FUN_CODE_0972(BANK3_R6,_0_5 != '\0');
  return;
}


// @@ dev_b0 6b1a callers: 471d 

byte FUN_CODE_6b1a(void)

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


// @@ dev_b0 6b42 callers: 68c2 

byte FUN_CODE_6b42(void)

{
  DAT_EXTMEM_ffed = DAT_EXTMEM_ffed & 0xc1 | 4;
  return DAT_EXTMEM_ffe9 & 0xf0;
}


// @@ dev_b0 6b4e callers: 68c2 

byte FUN_CODE_6b4e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_ffe9 & 0xf0;
}


// @@ dev_b0 6b56 callers: 6776 

void FUN_CODE_6b56(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_fff2 = DAT_EXTMEM_fff2 | 0x3f;
  return;
}


// @@ dev_b0 6b57 callers: 6776 

void FUN_CODE_6b57(void)

{
  DAT_EXTMEM_fff2 = DAT_EXTMEM_fff2 | 0x3f;
  return;
}


// @@ dev_b0 6b5f callers: 68c2 

void FUN_CODE_6b5f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_ffee = DAT_EXTMEM_ffee & 0xc3 | 4;
  return;
}


// @@ dev_b0 6b6a callers: 3acc 

void FUN_CODE_6b6a(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  uVar2 = 0x25;
  uVar1 = 0;
  FUN_CODE_5a80();
  _0_6 = 1;
  DAT_EXTMEM_d87c = uVar1;
  DAT_EXTMEM_d87d = uVar2;
  FUN_CODE_330a(uVar1);
  FUN_CODE_63e3(0);
  _0_6 = 0;
  FUN_CODE_3306(DAT_EXTMEM_d87c);
  FUN_CODE_63e3(0);
  return;
}


// @@ dev_b0 6b92 callers: 4065 

byte FUN_CODE_6b92(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_dcb0 >> 5;
  if (DAT_EXTMEM_dcf8 < bVar1) {
    DAT_EXTMEM_dcf8 = DAT_EXTMEM_dcf8 + 1;
  }
  else if (bVar1 <= DAT_EXTMEM_dcf8) {
    DAT_EXTMEM_dcf8 = bVar1;
  }
  return DAT_EXTMEM_dcf8;
}


// @@ dev_b0 6bb9 callers: 

void FUN_CODE_6bb9(byte param_1)

{
  if (param_1 != 3) {
    if (param_1 == 4) {
      return;
    }
    if (param_1 < 6) {
      _0_6 = 1;
      goto LAB_CODE_6bda;
    }
    if (((param_1 != 6) && (param_1 != 7)) && (param_1 != 8)) {
      return;
    }
  }
  FUN_CODE_6e34();
  _0_6 = 0;
LAB_CODE_6bda:
  FUN_CODE_6a9f();
  return;
}


// @@ dev_b0 6bde callers: 3441 

void FUN_CODE_6bde(void)

{
  if (_3_7 == '\0') {
    _4_3 = 0;
    _4_4 = 0;
    FUN_CODE_6ac8();
  }
  FUN_CODE_095a();
  return;
}


// @@ dev_b0 6c03 callers: 

void FUN_CODE_6c03(void)

{
  if (_0_0 == '\0') {
    _0_4 = 0;
    _0_5 = 0;
    FUN_CODE_6af1();
  }
  FUN_CODE_0960();
  return;
}


// @@ dev_b0 6c28 callers: 6f25 

void FUN_CODE_6c28(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_6600 = DAT_EXTMEM_6600 & 0xcf | 0x20;
    DAT_EXTMEM_6601 = DAT_EXTMEM_6601 & 0xf0 | 1;
    DAT_EXTMEM_6602 = 0x1c;
    DAT_EXTMEM_6603 = DAT_EXTMEM_6603 & 0xfc | 3;
    DAT_EXTMEM_6604 = 0xe8;
  }
  return;
}


// @@ dev_b0 6c4d callers: 6fb4 5da4 634e 471d 

char FUN_CODE_6c4d(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (DAT_EXTMEM_dc28 & 0x7f) + 2;
  for (bVar1 = 0; bVar1 < bVar2; bVar1 = bVar1 + 1) {
  }
  return bVar1 - bVar2;
}


// @@ dev_b0 6c72 callers: 4065 

void FUN_CODE_6c72(void)

{
  char in_PSW;
  
  if (_0_6 == '\0') {
    FUN_CODE_57ff(0);
    FUN_CODE_3315(0xdbfd);
    if (in_PSW < '\0') {
      return;
    }
    return;
  }
  FUN_CODE_57ff(0);
  FUN_CODE_3409(0xdbfb);
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b0 6c96 callers: 5a04 

void FUN_CODE_6c96(void)

{
  char cVar1;
  
  FUN_CODE_57ff(0);
  cVar1 = '\0';
  FUN_CODE_331b(0xdc0e,DAT_EXTMEM_dc0d & 3);
  if (-1 < cVar1) {
    FUN_CODE_57ff(0);
    FUN_CODE_3315(0xdc0b);
    if (cVar1 < '\0') {
      return;
    }
  }
  return;
}


// @@ dev_b0 6cb9 callers: 3acc 

void FUN_CODE_6cb9(byte param_1)

{
  byte bVar1;
  
  bVar1 = 2;
  FUN_CODE_4a7b();
  if ((param_1 < (byte)-(((bVar1 < 0x3d) << 7) >> 7)) << 7 < '\0') {
    if (DAT_EXTMEM_dd1d != '\x01') {
      DAT_EXTMEM_dd1d = '\x01';
    }
  }
  else if (DAT_EXTMEM_dd1d != '\0') {
    DAT_EXTMEM_dd1d = 0;
    return;
  }
  return;
}


// @@ dev_b0 6cdc callers: 4065 47ff 

void FUN_CODE_6cdc(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8113;
  FUN_CODE_4f7c();
  *pbVar1 = *pbVar1 & 0x7f;
  DAT_EXTMEM_8140 = DAT_EXTMEM_8140 & 0x7f;
  FUN_CODE_4f74(DAT_EXTMEM_8140 | 0x80);
  FUN_CODE_4f7c(0x81c0);
  FUN_CODE_4fab();
  return;
}


// @@ dev_b0 6cff callers: 

undefined1 FUN_CODE_6cff(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == '\x01') {
    puVar1 = &DAT_EXTMEM_e1b6;
  }
  else {
    if (param_1 != '\0') {
      return 0;
    }
    puVar1 = &DAT_EXTMEM_e0b6;
  }
  return *puVar1;
}


// @@ dev_b0 6d21 callers: 

void FUN_CODE_6d21(void)

{
  if (DAT_EXTMEM_dcf7 == '\0') {
    DAT_EXTMEM_dd1d = DAT_EXTMEM_dcf7;
    DAT_EXTMEM_8157 = DAT_EXTMEM_8157 & 0xe7 | 0x10;
    FUN_CODE_4f7c(0x8107);
    FUN_CODE_4f7c(0x8207);
    _7_2 = 1;
  }
  return;
}


// @@ dev_b0 6d43 callers: 

byte FUN_CODE_6d43(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_7f3a & 2 ^ 2;
  if (bVar1 == 0) {
    bVar1 = DAT_EXTMEM_7f3b;
  }
  return bVar1;
}


// @@ dev_b0 6d63 callers: 4065 566f 

void FUN_CODE_6d63(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8213;
  FUN_CODE_4f7c();
  *pbVar1 = *pbVar1 & 0x7f;
  FUN_CODE_4f78(0x8240);
  FUN_CODE_4f78(0x8290);
  FUN_CODE_4f7c(0x82c0);
  FUN_CODE_4fab();
  return;
}


// @@ dev_b0 6d83 callers: 6e19 54c8 

void FUN_CODE_6d83(void)

{
  char cVar1;
  
  cVar1 = _1_3 != '\0';
  FUN_CODE_0966(BANK0_R6,_1_4 != '\0');
  if (cVar1 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b0 6da2 callers: 54c8 

undefined1 FUN_CODE_6da2(void)

{
  return DAT_EXTMEM_d88b;
}


// @@ dev_b0 6da5 callers: 5019 5155 

undefined1 FUN_CODE_6da5(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b0 6dac callers: 5155 54c8 

undefined1 FUN_CODE_6dac(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b0 6dad callers: 5019 

undefined1 FUN_CODE_6dad(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b0 6db9 callers: 5019 5155 54c8 

byte FUN_CODE_6db9(byte *param_1)

{
  return DAT_EXTMEM_dd13 ^ *param_1;
}


// @@ dev_b0 6dc1 callers: 5bde 

undefined1 FUN_CODE_6dc1(char param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  uVar1 = 0xfc75;
  FUN_CODE_1898(param_2,3);
  return *(undefined1 *)(CONCAT11(param_1 * '\x03' + (char)((ushort)uVar1 >> 8),(char)uVar1) + 2);
}


// @@ dev_b0 6de0 callers: 6502 

void FUN_CODE_6de0(void)

{
  DAT_EXTMEM_ff1b = DAT_EXTMEM_ff1b | 3;
  DAT_EXTMEM_ff1e = DAT_EXTMEM_ff1e | 3;
  DAT_EXTMEM_ff2c = DAT_EXTMEM_ff2c | 3;
  DAT_EXTMEM_fe64 = DAT_EXTMEM_fe64 | 3;
  return;
}


// @@ dev_b0 6dfd callers: 

void FUN_CODE_6dfd(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\0') {
    bVar1 = FUN_CODE_36b5();
    bVar1 = FUN_CODE_3710(bVar1 & 0xf7);
    FUN_CODE_3784(bVar1 | 1);
    return;
  }
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_3648();
    *param_1 = bVar1 | 8;
  }
  return;
}


// @@ dev_b0 6e19 callers: 4cb4 5a04 

void FUN_CODE_6e19(void)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = _0_7 == '\0';
  if (bVar1) {
    _1_3 = 0;
    _1_4 = 0;
    FUN_CODE_6d83();
  }
  cVar2 = !bVar1;
  FUN_CODE_0954();
  if (cVar2 == '\x01') {
    return;
  }
  return;
}


// @@ dev_b0 6e34 callers: 6bb9 

void FUN_CODE_6e34(void)

{
  DAT_EXTMEM_01af = DAT_EXTMEM_01af & 0xfe | 1;
  DAT_EXTMEM_01f2 = DAT_EXTMEM_01f2 & 0x7f | 0x80;
  DAT_EXTMEM_00c6 = DAT_EXTMEM_00c6 & 0x18;
  return;
}


// @@ dev_b0 6e4e callers: 

void FUN_CODE_6e4e(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_3664();
    *param_1 = bVar1 | 0x30;
    FUN_CODE_05e8(0,2);
    FUN_CODE_369a();
    return;
  }
  FUN_CODE_373a();
  return;
}


// @@ dev_b0 6e68 callers: 6f78 

void FUN_CODE_6e68(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8213;
  FUN_CODE_4f7c();
  *pbVar1 = *pbVar1 & 0x7f;
  FUN_CODE_4f78(0x8290);
  FUN_CODE_4f7c(0x82c0);
  FUN_CODE_4fab();
  return;
}


// @@ dev_b0 6e82 callers: 

void FUN_CODE_6e82(byte *param_1,char param_2)

{
  byte bVar1;
  
  if ((param_2 == '\x03') || (param_2 == '\x02')) {
    bVar1 = FUN_CODE_3648();
    *param_1 = bVar1 & 0xdf;
    FUN_CODE_03ba(0x2f);
    bVar1 = FUN_CODE_36c0();
    *param_1 = bVar1;
  }
  return;
}


// @@ dev_b0 6e9a callers: 3441 

void FUN_CODE_6e9a(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_665a = 8;
  puVar2 = &DAT_EXTMEM_665b;
  uVar1 = FUN_CODE_3671();
  *puVar2 = uVar1;
  DAT_EXTMEM_6630 = DAT_EXTMEM_6630 & 0xbf | 0x40;
  FUN_CODE_36ad();
  return;
}


// @@ dev_b0 6eb2 callers: 

void FUN_CODE_6eb2(void)

{
  if (((DAT_EXTMEM_d811 & 1) != 0) && ((DAT_EXTMEM_d842 & 1) != 1)) {
    FUN_CODE_03b4(0x49,0xb,0xb8);
  }
  return;
}


// @@ dev_b0 6eca callers: 3db4 3c51 

void FUN_CODE_6eca(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d87d;
  if (_0_6 == '\0') {
    param_1 = param_1 + '?';
  }
  else {
    param_1 = param_1 + '<';
  }
  uVar1 = DAT_EXTMEM_d87d;
  FUN_CODE_3387(0,param_1);
  *puVar2 = uVar1;
  return;
}


// @@ dev_b0 6ee1 callers: 

void FUN_CODE_6ee1(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 & 0xf7;
    return;
  }
  DAT_EXTMEM_dcb5 = DAT_EXTMEM_dcb5 | 8;
  return;
}


// @@ dev_b0 6ef8 callers: 4065 4168 

void FUN_CODE_6ef8(void)

{
  bool bVar1;
  
  bVar1 = _0_6 == '\0';
  if (bVar1) {
    _0_7 = 0;
    FUN_CODE_47ff();
  }
  else {
    _0_7 = 1;
    FUN_CODE_47ff();
  }
  _0_7 = !bVar1;
  FUN_CODE_566f();
  return;
}


// @@ dev_b0 6f0f callers: 6f78 

void FUN_CODE_6f0f(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_8113;
  FUN_CODE_4f7c();
  FUN_CODE_4f74(*pbVar1 & 0x7f);
  FUN_CODE_4f7c(0x81c0);
  FUN_CODE_4fab();
  return;
}


// @@ dev_b0 6f25 callers: 

void FUN_CODE_6f25(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_7f03 = 5;
    FUN_CODE_6c28(1);
    FUN_CODE_0978(1);
  }
  return;
}


// @@ dev_b0 6f3a callers: 698f 

void FUN_CODE_6f3a(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = 1;
  cVar1 = BANK0_R7 + '\x01';
  while (cVar1 = cVar1 + -1, cVar1 != '\0') {
    bVar2 = bVar2 << 1;
  }
  DAT_EXTMEM_7f1a = DAT_EXTMEM_7f1a & 0xe0 | bVar2;
  return;
}


// @@ dev_b0 6f4f callers: 471d 

char FUN_CODE_6f4f(char param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if ((param_1 == '\x04') || (cVar1 = param_1 + -7, param_1 - 3U < 4)) {
    return cVar1;
  }
  return '\0';
}


// @@ dev_b0 6f64 callers: 

void FUN_CODE_6f64(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '0') {
    bVar1 = FUN_CODE_375a();
    *param_1 = bVar1;
  }
  else if (param_2 == '/') {
    bVar1 = FUN_CODE_36c0();
    *param_1 = bVar1 | 0x20;
    return;
  }
  return;
}


// @@ dev_b0 6f78 callers: 

void FUN_CODE_6f78(void)

{
  if ((DAT_EXTMEM_8157 & 0x18) == 0x18) {
    FUN_CODE_4f87();
    FUN_CODE_6e68();
    FUN_CODE_6f0f();
  }
  return;
}


// @@ dev_b0 6f8c callers: 

void FUN_CODE_6f8c(undefined1 param_1)

{
  DAT_EXTMEM_d8c1 = param_1;
  FUN_CODE_6a1c(param_1);
  return;
}


// @@ dev_b0 6fa0 callers: 

void FUN_CODE_6fa0(undefined1 param_1)

{
  DAT_EXTMEM_d8c1 = param_1;
  FUN_CODE_67af(param_1);
  return;
}


// @@ dev_b0 6fb4 callers: 634e 64bb 

void FUN_CODE_6fb4(short param_1)

{
  FUN_CODE_6a8e();
  *(undefined1 *)(param_1 + 1) = 0x80;
  FUN_CODE_6c4d();
  FUN_CODE_6a75(0xdc29);
  FUN_CODE_5903();
  return;
}


// @@ dev_b0 6fc7 callers: 

void FUN_CODE_6fc7(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  DAT_EXTMEM_dc2c = param_5;
  DAT_EXTMEM_dc2d = param_3;
  DAT_EXTMEM_dc2e = param_4;
  DAT_EXTMEM_dc2f = param_1;
  DAT_EXTMEM_dc30 = param_2;
  return;
}


// @@ dev_b0 6fd9 callers: 6a1c 

byte FUN_CODE_6fd9(void)

{
  return DAT_EXTMEM_0005 & 0xab;
}


// @@ dev_b0 6fe0 callers: 67af 

char FUN_CODE_6fe0(void)

{
  return (DAT_EXTMEM_0005 & 0x10) * '\x02';
}


// @@ dev_b0 6fea callers: 

void FUN_CODE_6fea(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_0ea0(0,3);
  }
  return;
}


// @@ dev_b0 6ffb callers: 471d 

void FUN_CODE_6ffb(void)

{
  return;
}


// @@ dev_b0 6ffe callers: 67e8 

void FUN_CODE_6ffe(void)

{
  return;
}


// @@ dev_b0 87c9 callers: e949 

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (CODE,0x8132) overlaps instruction at (CODE,0x8131)
    */

byte FUN_CODE_87c9(byte param_1,byte *param_2,byte param_3,byte *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9,byte param_10)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  byte bVar14;
  undefined1 uVar15;
  byte bVar16;
  byte *pbVar17;
  char cVar18;
  byte bVar19;
  byte bVar20;
  byte in_PSW;
  undefined1 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined1 uStackX_0;
  byte in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  byte in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  P1_0 = in_PSW >> 7;
  _7_1 = 0;
  nop();
  if (_9_1 != '\x01') {
    bVar20 = (param_8 - 0x14) - (param_9 - (((0x13 < param_8) << 7) >> 7));
    nop();
    nop();
    ES = 0xb6 < bVar20;
    *param_4 = *param_4 & 0xf0 | (bVar20 + 0x49 ^ param_10) & 0xf;
    *param_4 = *param_4 & 0xf0 | (param_6 ^ *param_4) & 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar19 = (param_1 | (byte)param_5) - ((char)param_5 - ((char)in_PSW >> 7)) & BANK1_R1;
  cVar13 = '\0';
  BANK2_R6 = BANK2_R6 + -1;
  FIFLG_1 = 0;
  nop();
  nop();
  bVar20 = *(byte *)((ushort)bVar19 + 0x8135);
  cVar10 = '\x1e';
  bVar9 = param_7 - 1;
  pbVar17 = param_4;
  cVar11 = cVar10;
  if (bVar9 == 0) {
code_c0x8067:
    bVar9 = param_6 - (cVar13 >> 7);
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    bVar19 = UNK_SFR_ac;
    bVar4 = DAT_SFR_c5;
    bVar14 = UNK_SFR_ac;
    bVar5 = DAT_SFR_c5;
    bVar16 = UNK_SFR_ac;
    bVar6 = DAT_SFR_c5;
    bVar2 = UNK_SFR_ac;
    bVar7 = DAT_SFR_c5;
    bVar3 = UNK_SFR_ac;
    return ((bVar20 & *pbVar17) - bVar9 & (byte)pbVar17 & bVar19 & bVar4 & param_6 & bVar14 & bVar5
            & param_6 & bVar16 & bVar6 & param_6 & bVar2 & bVar7 & param_6 & bVar3) -
           (cVar11 - ((((bVar20 & *pbVar17) < bVar9) << 7) >> 7));
  }
  nop();
  nop();
  nop();
  bVar20 = bVar20 | (byte)param_4;
  bVar14 = 0;
  bVar16 = bVar20;
  if (param_3 != 0) {
    bVar16 = bVar20 / param_3;
    bVar14 = bVar20 % param_3;
  }
  pbVar17 = (byte *)(bVar16 + 0x49);
  nop();
  nop();
  nop();
  nop();
  nop();
  bVar20 = BANK1_R4;
  cVar18 = func_0x8092(param_4,bVar14,bVar19 + 1);
  cVar12 = DAT_INTMEM_54;
  cVar11 = cVar10 + '\x01';
  cVar13 = DAT_SFR_92;
  DAT_SFR_92 = cVar13 + '\x01';
  bVar14 = decimal_adjust(cVar18 - 0x2fU ^ bVar9 | param_9);
  bVar19 = CCAPM4;
  CCAPM4 = bVar14 | bVar20;
  bVar1 = CARRY1(bVar19,bVar20);
  bVar19 = bVar19 + bVar20;
  *pbVar17 = bVar19;
  DAT_SFR_b5 = *pbVar17;
  cVar13 = P0_5;
  if (cVar13 == '\x01') {
    _6_4 = bVar1;
    nop();
    nop();
    if (!bVar1) {
      ES = 0xb6 < bVar19;
      bVar9 = DPX;
      bVar1 = bVar20 < bVar9;
      cVar13 = bVar1 << 7;
      bVar9 = DPX;
      if (bVar20 == bVar9) {
        bVar9 = UNK_SFR_a5;
        bVar20 = bVar20 ^ bVar9;
        nop();
        nop();
        if (!bVar1) {
          P2_4 = 0xb6 < bVar20;
          bVar20 = bVar20 + 0x49 | (byte)pbVar17;
          nop();
          bVar20 = (bVar20 >> 1 | bVar20 << 7) + 0x49 | (byte)param_5;
          bVar9 = (bVar20 + param_6 * '\x02') - ((CARRY1(bVar20,param_6) << 7) >> 7);
          bVar19 = bVar9 + *param_5;
          bVar20 = TXCNTH;
          TXCNTH = bVar20 | 6;
          nop();
          if (_2_1 != '\x01') {
            BANK0_R0 = BANK0_R0 + '\x01';
            nop();
            nop();
            nop();
            nop();
            nop();
            nop();
            nop();
            nop();
            _4_4 = 0xbd < bVar19 + 0x83;
            nop();
            nop();
            nop();
            nop();
            nop();
            HIFLG_0 = _4_4;
            nop();
            nop();
            nop();
            nop();
            return bVar19 - 0x3b ^ 0xb | (byte)param_5 | DAT_INTMEM_62;
          }
          P0_4 = CARRY1(bVar9,*param_5);
          _4_4 = CARRY1(bVar19 & 0xc2 | (byte)pbVar17,
                        (char)pbVar17 - ((CARRY1(bVar9,*param_5) << 7) >> 7));
          nop();
          nop();
          nop();
          puVar8 = (undefined1 *)0xff;
          do {
            *puVar8 = 0;
            puVar8 = puVar8 + -1;
          } while (puVar8 != (undefined1 *)0x0);
          puVar21 = &DAT_EXTMEM_d700;
          cVar11 = '\0';
          cVar13 = '&';
          do {
            do {
              *puVar21 = 0;
              puVar21 = puVar21 + 1;
              cVar11 = cVar11 + -1;
            } while (cVar11 != '\0');
            cVar13 = cVar13 + -1;
          } while (cVar13 != '\0');
          SP = 0x53;
          pbVar22 = &DAT_CODE_1dc9;
          while( true ) {
            bVar20 = 1;
            bVar9 = *pbVar22;
            if (bVar9 == 0) break;
            bVar19 = bVar9 & 0x3f;
            pbVar23 = pbVar22 + 1;
            if (bVar19 >> 5 != 0) {
              bVar20 = bVar9 & 0x1f;
              bVar19 = pbVar22[1];
              pbVar23 = pbVar22 + 2;
              if (bVar19 != 0) {
                bVar20 = bVar20 + 1;
              }
            }
            pbVar22 = pbVar23;
            cVar13 = CARRY1(bVar9 & 0xc0,bVar9 & 0xc0) << 7;
            if ((bVar9 & 0x40) == 0) {
              pbVar17 = (byte *)*pbVar22;
              pbVar22 = pbVar22 + 1;
              do {
                bVar20 = *pbVar22;
                pbVar22 = pbVar22 + 1;
                if (cVar13 < '\0') {
                  *(byte *)ZEXT12(pbVar17) = bVar20;
                }
                else {
                  *pbVar17 = bVar20;
                }
                pbVar17 = pbVar17 + '\x01';
                bVar19 = bVar19 - 1;
              } while (bVar19 != 0);
            }
            else if (cVar13 < '\0') {
              do {
                bVar20 = *pbVar22;
                pbVar22 = pbVar22 + 1;
                pbVar17 = (byte *)((bVar20 & 0x7f) >> 3 | 0x20);
                bVar9 = *(byte *)((ushort)((bVar20 & 7) + 0xc) + 0x237b);
                if ((char)bVar20 < '\0') {
                  bVar9 = bVar9 | *pbVar17;
                }
                else {
                  bVar9 = ~bVar9 & *pbVar17;
                }
                *pbVar17 = bVar9;
                bVar19 = bVar19 - 1;
              } while (bVar19 != 0);
            }
            else {
              pbVar23 = *(byte **)pbVar22;
              pbVar22 = pbVar22 + 2;
              do {
                do {
                  bVar9 = *pbVar22;
                  pbVar22 = pbVar22 + 1;
                  *pbVar23 = bVar9;
                  pbVar23 = pbVar23 + 1;
                  bVar19 = bVar19 - 1;
                } while (bVar19 != 0);
                bVar20 = bVar20 - 1;
              } while (bVar20 != 0);
            }
          }
          _9_4 = _4_4;
          bVar20 = FUN_CODE_12de(0x4b,cVar10 + '\x02');
          return bVar20;
        }
      }
      bVar20 = bVar20 ^ param_6;
      DAT_SFR_aa = *pbVar17;
      param_6 = BANK1_R1;
      goto code_c0x8067;
    }
  }
  else {
    _9_6 = 0;
    cVar11 = cVar10 + '\x02';
    cVar13 = (0x6f < bVar19 + 1) << 7;
    if (cVar13 < '\0') {
      cVar12 = cVar12 + '\x02';
    }
    else {
      bVar19 = *param_5;
      cVar12 = cVar12 + '\x01';
      if (cVar13 < '\0') goto code_c0x8331;
    }
  }
  nop();
  bVar19 = P3;
  *param_5 = bVar19;
  bVar19 = func_0xf69a(cVar11,cVar12);
  uVar15 = DAT_SFR_9a;
code_c0x8331:
  _4_4 = 0xb6 < bVar19;
  cVar13 = _4_4 << 7;
  _9_2 = _4_4;
  bVar19 = thunk_FUN_CODE_233a(bVar19 + 0x49 | (byte)param_5 | (byte)param_5);
  if (cVar13 < '\0') {
    BANK0_R6 = bVar9;
    nop();
    nop();
    BANK3_R3 = uStackX_0;
    return bVar19 ^ bVar20;
  }
  _c_4 = 0xb6 < bVar19;
  SOFL = cVar11;
  P1 = cVar11;
  if (param_5 != (byte *)0xff) {
    *param_2 = param_9;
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
    DAT_EXTMEM_fff4 = DAT_EXTMEM_dced;
    return in_stack_000000fd;
  }
  cVar13 = '\x01';
  uVar15 = FUN_CODE_14f1(0);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar13)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_0606(uVar15);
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


// @@ dev_b0 92c9 callers: b577 
// decompile failed
// @@ dev_b0 9360 callers: c684 

/* WARNING: Instruction at (CODE,0x940c) overlaps instruction at (CODE,0x940b)
    */

byte FUN_CODE_9360(byte param_1,short param_2,byte param_3,byte *param_4,byte *param_5,byte param_6,
                  char param_7,char param_8,byte param_9)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 uStackX_0;
  
  bVar6 = DAT_INTMEM_6e;
  pbVar5 = DAT_INTMEM_5a;
  cVar4 = DAT_INTMEM_45;
  puVar8 = (undefined1 *)0x0;
  if ((param_6 == 0x56) && (DAT_INTMEM_5a = DAT_INTMEM_5a + -1, DAT_INTMEM_5a == (byte *)0x0)) {
    DAT_INTMEM_5a = pbVar5 + -2;
    if (DAT_INTMEM_5a == (byte *)0x0) {
      DAT_INTMEM_5a = pbVar5 + -3;
      if (DAT_INTMEM_5a == (byte *)0x0) {
        cVar3 = DAT_SFR_aa;
        DAT_SFR_aa = cVar3 + -1;
        cVar3 = DAT_SFR_aa;
        if (cVar3 != '\0') {
          uVar1 = DAT_SFR_9e;
                    /* WARNING: Could not recover jumptable at 0x957b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          bVar6 = (*(code *)(param_2 + (ushort)param_1))(uVar1);
          return bVar6;
        }
        _4_4 = CARRY1(param_1,DAT_INTMEM_6e);
        param_1 = param_1 + DAT_INTMEM_6e;
        bVar2 = IPH1;
        *param_5 = bVar2;
        param_7 = param_7 + '\x01';
        nop();
        nop();
        goto LAB_CODE_93f5;
      }
    }
    else {
      DAT_SFR_aa = param_7;
      bVar6 = IE;
      bVar6 = (param_1 < bVar6) << 7;
      bVar2 = IE;
      if (param_1 != bVar2) {
        bVar7 = func_0xab77();
        CCAP0L = *param_4;
        bVar2 = HPSC;
        HIFLG_0 = bVar6 >> 7;
        nop();
        nop();
        nop();
        nop();
        return bVar7 & (byte)param_5 & 0xad | bVar2 | (byte)param_5 | DAT_INTMEM_62;
      }
    }
  }
  else {
    cVar4 = param_8 + -1;
    bVar6 = param_6;
    if (cVar4 != '\0') goto LAB_CODE_93ef;
    param_1 = 0xcf;
    TL1 = uStackX_0;
    puVar8 = (undefined1 *)0xff;
    param_6 = DAT_SFR_b5;
    param_4 = DAT_INTMEM_5a;
  }
  bVar6 = HPSTAT;
  HPSTAT = bVar6 | 0xca;
  *param_4 = *param_4 & 0xf0 | param_1 & 0xf;
  do {
    pbVar5 = param_5;
    if (param_3 != 0) {
      pbVar5 = (byte *)((byte)param_5 / param_3);
      param_3 = (byte)param_5 % param_3;
    }
    bVar6 = EPCON;
    EPCON = bVar6 & (byte)pbVar5;
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    _4_4 = (byte *)0xbd < pbVar5 + 'I';
    param_1 = (byte)(pbVar5 + -0x75) | (byte)(param_5 + '\x01');
    nop();
    nop();
    nop();
    if ((char)(_4_4 << 7) < '\0') goto LAB_CODE_940b_1;
    param_1 = param_1 + 0x49;
    param_5 = param_5 + '\x02';
    bVar6 = param_6;
LAB_CODE_93ef:
    nop();
    nop();
    nop();
    nop();
    _4_4 = 0xbd < param_1;
    param_1 = param_1 + 0x42;
LAB_CODE_93f5:
    param_6 = bVar6;
  } while ((char)(_4_4 << 7) < '\0');
  DAT_INTMEM_3d = *puVar8;
  bVar6 = HPSTAT;
  HPSTAT = bVar6 | 0xc;
  bVar6 = cVar4 - ((char)(_4_4 << 7) >> 7);
  bVar6 = ((param_1 | (byte)param_5) - bVar6) +
          (DAT_INTMEM_54 - ((((param_1 | (byte)param_5) < bVar6) << 7) >> 7));
  *param_4 = bVar6;
  param_1 = (bVar6 | param_9) ^ *param_5 | (byte)param_4;
  uVar1 = CT2;
  *param_4 = *param_4 + 1;
LAB_CODE_940b_1:
                    /* WARNING: Could not recover jumptable at 0x940e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _0_0 = _4_4;
  bVar6 = (*(code *)(param_2 + (ushort)param_1))(param_6,param_7,param_1 + 1);
  return bVar6;
}


// @@ dev_b0 94eb callers: 92c9 

void FUN_CODE_94eb(char param_1,undefined1 *param_2,char param_3)

{
  byte bVar1;
  byte in_PSW;
  
  DAT_SFR_ef = 0xbd;
  INT0 = in_PSW >> 7;
  DAT_INTMEM_45 = *param_2;
  nop();
  EX0 = in_PSW >> 7;
  nop();
  nop();
  nop();
  nop();
  bVar1 = FUN_CODE_c684(*(undefined1 *)(ushort)(param_1 + 1));
  nop();
  nop();
  nop();
  nop();
  P1 = param_2;
  _4_4 = 0xb6 < bVar1;
  nop();
  nop();
  nop();
  nop();
  thunk_FUN_CODE_233a(bVar1 + 0x49 | (byte)param_2,0x849,param_3 + '\x01');
  return;
}


// @@ dev_b0 956a callers: 92c9 

void FUN_CODE_956a(char *param_1,byte param_2,byte param_3,char param_4,byte param_5)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  
  bVar2 = param_4 - (in_PSW >> 7);
  _4_4 = param_2 < bVar2;
  nop();
  nop();
  bVar2 = param_2 - bVar2 | param_3 | param_3;
  DAT_INTMEM_24 = DAT_INTMEM_24 | bVar2;
  nop();
  nop();
  nop();
  nop();
  cVar1 = bVar2 + (param_3 - ((char)(_4_4 << 7) >> 7));
  nop();
  *param_1 = cVar1;
                    /* WARNING: Could not recover jumptable at 0x957b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_1 + param_5))(cVar1 + '\x01');
  return;
}


// @@ dev_b0 9684 callers: 92c9 eb65 

/* WARNING: Instruction at (CODE,0x900d) overlaps instruction at (CODE,0x900c)
    */

void FUN_CODE_9684(byte param_1,undefined1 *param_2,byte *param_3,byte *param_4,char param_5,
                  char param_6,byte param_7,byte param_8,byte param_9)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte bVar11;
  byte *pbVar13;
  byte bVar12;
  byte bVar14;
  byte bVar15;
  
  bVar12 = DAT_SFR_b5;
  bVar14 = param_1 & bVar12 & 0xf0 | *param_3 & 0xf;
  *param_3 = *param_3 & 0xf0 | param_1 & bVar12 & 0xf;
  bVar12 = DAT_SFR_aa;
  bVar15 = DAT_SFR_aa;
  if (bVar14 == bVar15) {
    cVar6 = DAT_SFR_aa;
    bVar15 = *param_3;
    bVar7 = IEN1;
    bVar11 = *param_3;
    DAT_INTMEM_6b = DAT_INTMEM_6b + -2;
    bVar8 = IEN1;
    bVar1 = *param_3;
    cVar5 = DAT_SFR_ab;
    DAT_SFR_ab = cVar5 + -1;
    bVar2 = *param_3;
    bVar4 = TL1;
    *param_3 = bVar4;
    cVar5 = DAT_SFR_9d;
    bVar4 = DAT_SFR_ad;
    DAT_SFR_ad = bVar4 ^ 0x24;
    bVar4 = TH0;
    bVar12 = CARRY1(((byte)param_4 ^ bVar2) +
                    (cVar5 - ((((bVar14 & param_8 & bVar15 & bVar7 & bVar11 & bVar8 & bVar1) <
                               (byte)((char)param_4 - (((bVar14 >= bVar12) << 7) >> 7))) << 7) >> 7)
                    ) ^ param_8 ^ *param_4,bVar4) << 7;
    uVar10 = TH0;
    param_4 = param_4 + '\x01';
    nop();
    nop();
    nop();
    nop();
    bVar15 = FUN_CODE_2149(cVar6 + -1);
    _4_4 = bVar12 >> 7;
    nop();
    nop();
    nop();
    nop();
    if (_2_1 != '\x01') {
      _0_4 = (byte *)0xb6 < (byte *)(bVar15 | (byte)param_4);
      bVar12 = _0_4 << 7;
      nop();
      nop();
      nop();
      nop();
      bVar15 = FUN_CODE_2149();
      _4_4 = bVar12 >> 7;
      bVar15 = bVar15 | (byte)param_4;
      nop();
      nop();
      nop();
      nop();
      if (_2_1 == '\x01') {
        DAT_INTMEM_7b = DAT_INTMEM_7b & 0x1f;
                    /* WARNING: Could not recover jumptable at 0x9668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(param_2 + (bVar15 + (*param_4 - ((char)((bVar12 >> 7 ^ 1) << 7) >> 7)))))();
        return;
      }
      _0_4 = 0xb6 < bVar15;
      nop();
      bVar12 = *param_3;
      DAT_INTMEM_6b = DAT_INTMEM_6b + -1;
      bVar11 = IEN1;
      bVar14 = TL0;
      *param_3 = bVar14;
      bVar14 = TR2;
      bVar3 = (bool)(CARRY1((bVar15 + 0x49 & bVar12 & bVar11) -
                            (DAT_INTMEM_2e - ((char)(_0_4 << 7) >> 7)),*param_3) & bVar14);
      bVar15 = (*param_4 ^ 0xa5 | (byte)param_3) & (byte)param_4;
code_c0x9081:
      uVar9 = HPSC;
      param_8 = param_8 - ((bVar3 << 7) >> 7);
      bVar14 = bVar15 + param_8 & *param_3;
      bVar12 = *param_4 - ((!CARRY1(bVar15,param_8) << 7) >> 7);
      IPH1 = 0x56;
      IPH1 = 0x86;
      uVar10 = DAT_SFR_9a;
      FUN_CODE_956a((bVar14 + bVar12 ^ DAT_INTMEM_7b) +
                    (*param_4 - ((CARRY1(bVar14,bVar12) << 7) >> 7)) ^ DAT_INTMEM_7b,uVar10,
                    DAT_INTMEM_66,uVar9);
      return;
    }
    nop();
    pbVar13 = (byte *)(bVar15 | (byte)param_4);
    while( true ) {
      bVar12 = (byte)pbVar13 & DAT_INTMEM_7b;
      *param_4 = 0x27;
      uVar10 = 0x37;
      nop();
      nop();
      nop();
      nop();
      nop();
      param_3 = param_3 + '\x01';
      if (param_8 == 0xd6) break;
      DAT_INTMEM_6b = DAT_INTMEM_6b + -1;
      bVar15 = IEN1;
      bVar15 = bVar12 & *param_3 & bVar15;
      bVar12 = DAT_INTMEM_62 + (param_8 < 0xd6);
      if (DAT_INTMEM_62 != 0x99) {
        nop();
        *param_2 = param_4 + (((bVar15 - bVar12) - ((char)param_4 - (((bVar15 < bVar12) << 7) >> 7))
                               ^ param_9 ^ *param_3) - (((DAT_INTMEM_62 < 0x99) << 7) >> 7));
                    /* WARNING: Could not recover jumptable at 0x957b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(param_2 + param_7))
                  (0x37,param_4 + (((bVar15 - bVar12) -
                                    ((char)param_4 - (((bVar15 < bVar12) << 7) >> 7)) ^ param_9 ^
                                   *param_3) - (((DAT_INTMEM_62 < 0x99) << 7) >> 7)) + '\x01');
        return;
      }
      bVar12 = DAT_SFR_9b;
      *param_3 = bVar12;
      param_9 = TL2;
      param_8 = 0x57;
      nop();
      nop();
      uVar10 = EX1;
      uVar10 = DAT_SFR_95;
      pbVar13 = param_3;
    }
    param_8 = 0xd6;
    bVar3 = false;
  }
  else {
    bVar12 = param_5 - (((bVar14 < bVar12) << 7) >> 7);
    bVar11 = bVar14 - bVar12 & 0x75;
    bVar12 = param_6 - (((bVar14 < bVar12) << 7) >> 7);
    bVar15 = CCAPM3;
    bVar15 = (bVar11 + bVar12 & bVar15) << 1 | CARRY1(bVar11,bVar12);
    uVar10 = DAT_SFR_ba;
    bVar12 = DAT_SFR_ba;
    if (bVar15 == bVar12) {
      uVar10 = DAT_SFR_9b;
      bVar12 = DAT_SFR_ba;
      bVar3 = bVar15 < bVar12;
      bVar12 = DAT_SFR_ba;
      if (bVar15 == bVar12) goto code_c0x9081;
    }
    else {
      bVar12 = PX1;
      PX1 = bVar12 ^ 1;
      bVar15 = bVar15 & (byte)param_4;
      uVar10 = DAT_SFR_9b;
    }
    bVar12 = DAT_SFR_ba;
    bVar14 = DAT_SFR_ba;
    if (bVar15 == bVar14) {
      uVar10 = DAT_SFR_9b;
      uVar9 = CCAP4L;
      uVar9 = CCAPM3;
      cVar5 = CCAPM3;
      bVar12 = ((byte)param_4 | param_9) + cVar5 | (byte)param_4;
      SM2 = 1;
      HIFLG_4 = 0x22 < bVar12;
      uVar10 = FUN_CODE_9684(((bVar12 - 0x23 | (byte)param_4) -
                             (param_8 - (((0x22 < bVar12) << 7) >> 7))) + -0x5c,uVar10);
      thunk_FUN_CODE_233a(param_8,uVar10);
      return;
    }
    bVar3 = bVar15 < (byte)(param_5 - (((bVar15 < bVar12) << 7) >> 7));
  }
  nop();
  EX0 = bVar3;
  nop();
  nop();
  nop();
  nop();
  bVar12 = FUN_CODE_c684(*(undefined1 *)ZEXT12(param_3 + '\x01'),uVar10);
  nop();
  nop();
  nop();
  nop();
  P1 = param_4;
  _4_4 = 0xb6 < bVar12;
  nop();
  nop();
  nop();
  nop();
  thunk_FUN_CODE_233a(bVar12 + 0x49 | (byte)param_4,0x849,param_8 + 1);
  return;
}


// @@ dev_b0 9924 callers: ea2b 

void FUN_CODE_9924(char param_1,byte *param_2,char param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char in_PSW;
  
  uVar1 = DAT_SFR_9a;
  bVar2 = FUN_CODE_9baa(param_1 - (param_3 - (in_PSW >> 7)),uVar1);
  uVar1 = DAT_SFR_9a;
  FUN_CODE_9d6a(bVar2 ^ *param_2,uVar1);
  return;
}


// @@ dev_b0 9a65 callers: 9baa 9fd9 

/* WARNING: Instruction at (CODE,0x9ad5) overlaps instruction at (CODE,0x9ad4)
    */
/* WARNING: Removing unreachable block (CODE,0x9b00) */
/* WARNING: Removing unreachable block (CODE,0x9ae2) */
/* WARNING: Removing unreachable block (CODE,0x9ae5) */

void FUN_CODE_9a65(byte param_1,byte *param_2,byte *param_3,undefined1 param_4,byte param_5,
                  byte param_6,byte param_7,byte param_8)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte bVar7;
  
  while( true ) {
    while( true ) {
      bVar5 = param_1 & 0xf0 | *param_3 & 0xf;
      *param_3 = *param_3 & 0xf0 | param_1 & 0xf;
      bVar2 = DAT_SFR_9a;
      pbVar6 = (byte *)(param_7 + bVar2);
      nop();
      if (param_5 != 0x7b) {
        uVar3 = DAT_SFR_9a;
        FUN_CODE_9d6a((param_5 >> 1 | param_5 << 7) +
                      (*param_3 - ((CARRY1(param_7,bVar2) << 7) >> 7)) ^ *param_3,uVar3);
        return;
      }
      bVar4 = bVar5 - 1;
      if (bVar4 != 0) {
        FUN_CODE_5209(bVar4 | (byte)pbVar6,param_6);
        _c_1 = 0;
        uVar3 = DAT_SFR_9a;
        FUN_CODE_9d6a(0,uVar3,DAT_INTMEM_66);
        return;
      }
      *pbVar6 = param_6;
      param_7 = bVar5 - 2;
      cVar1 = ((param_6 < 0x85) << 7) >> 7;
      if (param_7 == 0) break;
      param_1 = param_6 - (bVar2 - cVar1);
      param_6 = param_6 + 0x7b;
    }
    param_1 = param_6 + 1;
    nop();
    nop();
    if (_9_1 != '\x01') {
      _4_4 = 0xb6 < param_1;
      bVar7 = (param_6 + 0x4a | (byte)pbVar6) - (param_6 - _4_4);
      nop();
      nop();
      bVar4 = bVar7 + bVar2 & (byte)param_3;
      *param_2 = bVar4;
      bVar5 = pbVar6[-1];
      DAT_INTMEM_24 = param_4;
      pbVar6[-1] = (byte)(param_3 + (bVar4 - ((CARRY1(bVar7,bVar2) << 7) >> 7)));
      FUN_CODE_9fd9(bVar5,bVar4 + 1);
      return;
    }
    bVar5 = (char)pbVar6 - cVar1;
    cVar1 = CARRY1(param_1,bVar5) << 7;
    param_1 = param_1 + bVar5;
    nop();
    nop();
    nop();
    if (cVar1 < '\0') break;
    _0_0 = 0xb6 < param_1;
    param_1 = param_1 + 0x49;
    nop();
    nop();
    nop();
    nop();
    param_2 = (byte *)0x2449;
    nop();
    nop();
    nop();
    nop();
    cVar1 = P0_5;
    _4_4 = _0_0;
    if (cVar1 != '\x01') {
      param_1 = param_1 | (byte)pbVar6;
      goto code_c0x9ad8;
    }
    nop();
    nop();
    do {
      while( true ) {
        *param_3 = *param_3 & 0xf0 | param_1 & 0xf;
        param_6 = DAT_INTMEM_6e;
        *param_3 = *param_3 & 0xf0 | (bVar2 ^ *param_3) & 0xf;
        bVar5 = HPSC;
        HPSC = bVar5 | 0xc;
        param_1 = bVar2 + _4_4 & (byte)pbVar6 & DAT_INTMEM_33 & 0xcd;
        if (bVar2 < (byte)-_4_4) {
          FUN_CODE_9d6a();
          return;
        }
        DAT_INTMEM_49 = DAT_INTMEM_24;
        _4_4 = false;
code_c0x9ad8:
        param_1 = param_1 & (byte)pbVar6;
        if (param_6 == 1) break;
        *param_3 = *param_3 & 0xf0 | param_1 & 0xf;
        param_1 = bVar2 ^ *param_3;
      }
      cVar1 = TH2;
      TH2 = cVar1 + -1;
      cVar1 = TH2;
    } while (cVar1 == '\0');
    if (pbVar6 == &BANK0_R1) {
      return;
    }
    param_6 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x9a57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + ((param_1 | param_8) + (cVar1 >> 7))))();
  return;
}


// @@ dev_b0 9baa callers: 9924 
// decompile failed
// @@ dev_b0 9d6a callers: 9a65 9924 

/* WARNING: Instruction at (CODE,0x9d38) overlaps instruction at (CODE,0x9d36)
    */

void FUN_CODE_9d6a(byte param_1,byte *param_2,byte *param_3,byte param_4,byte param_5,char param_6,
                  char param_7)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  char in_PSW;
  
  while( true ) {
    IPH1 = 0x56;
    bVar4 = *param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(param_1 ^ param_4,bVar4) << 7;
    DAT_INTMEM_77 = 0xaf;
    cVar3 = CCAPM3;
    CCAPM3 = cVar3 + -1;
    cVar3 = CCAPM3;
    if (cVar3 != '\0') break;
    param_1 = ((param_1 ^ param_4) + bVar4 ^ param_4) & *param_2;
    do {
      *param_3 = 0x5b;
      param_6 = CCAP4L;
      param_1 = (param_1 ^ *param_2) - ((char)param_3 - (in_PSW >> 7));
      bVar4 = DAT_SFR_ba;
      in_PSW = (param_1 < bVar4) << 7;
      bVar4 = DAT_SFR_ba;
    } while (param_1 != bVar4);
    param_2 = (byte *)DAT_SFR_9a;
    param_4 = DAT_INTMEM_7b;
  }
  do {
    bVar4 = param_7 - (in_PSW >> 7);
    DAT_INTMEM_75 = DAT_INTMEM_75 & 0xef;
    in_PSW = (param_4 - bVar4 < (byte)((char)param_3 - (((param_4 < bVar4) << 7) >> 7))) << 7;
    bVar4 = *param_3;
    param_3 = param_3 + -1;
  } while (param_3 != (byte *)0x0);
  bVar4 = (bVar4 | param_5) - (param_7 - (in_PSW >> 7));
  if (param_6 == -0x51) {
    uVar2 = DAT_SFR_9a;
    FUN_CODE_9d6a(0,uVar2,DAT_INTMEM_66);
    return;
  }
  bVar1 = DAT_SFR_92;
  DAT_SFR_92 = bVar1 | bVar4;
  nop();
  nop();
  nop();
  nop();
  _4_4 = 0xbd < bVar4;
  nop();
  nop();
  nop();
  nop();
  nop();
  EX0 = _4_4;
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_9a65(*(undefined1 *)ZEXT12(param_2 + '\x01'));
  return;
}


// @@ dev_b0 9fd9 callers: 9924 

void FUN_CODE_9fd9(char param_1)

{
  byte in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  EX0 = in_PSW >> 7;
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_9a65(*(undefined1 *)(ushort)(param_1 + 1));
  return;
}


// @@ dev_b0 b000 callers: b577 

undefined1 FUN_CODE_b000(byte param_1,short param_2,byte param_3,char *param_4)

{
  char in_PSW;
  
  return *(undefined1 *)
          (param_2 + ZEXT12(param_4 + *param_4 + ((param_1 & param_3) - (in_PSW >> 7))));
}


// @@ dev_b0 b092 callers: b4ac 

void FUN_CODE_b092(short param_1,undefined1 *param_2,undefined1 *param_3,char param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  
  cVar6 = DAT_SFR_bd;
  puVar2 = (undefined1 *)(cVar6 - ((((undefined1 *)0xdb < param_2) << 7) >> 7));
  bVar1 = IPH1;
  *param_3 = DAT_INTMEM_3b;
  cVar6 = DAT_SFR_9c;
  DAT_SFR_9c = cVar6 + -1;
  BANK1_R6 = BANK1_R6 + '\x01';
  nop();
  nop();
  nop();
  if (((*(byte *)(param_1 +
                 (ushort)(*(byte *)(param_1 + (ushort)(byte)((char)(param_2 + '$') - (char)puVar2))
                         & bVar1)) | BANK2_R2) & 0x60) != 0) {
    uVar3 = TL0;
    *param_2 = uVar3;
    uVar5 = DAT_INTMEM_62;
    uVar3 = SCON;
    uVar3 = TL0;
    *param_2 = uVar3;
    uVar3 = SCON;
    uVar4 = TXCNTH;
    uVar4 = TXCNTH;
    uVar4 = TXCNTH;
    uVar4 = TXCNTH;
    bVar1 = TXCNTH;
    thunk_FUN_CODE_233a(bVar1 | 0xaf,uVar5,uVar3);
    return;
  }
  uVar3 = TXCNTH;
  uVar3 = TXCNTH;
  uVar3 = TXCNTH;
  uVar3 = TXCNTH;
  bVar1 = (char)param_2 - (((puVar2 <= param_2 + '$') << 7) >> 7);
  cVar6 = '/' - bVar1;
  DAT_INTMEM_3d = *param_2;
  if (cVar6 != '\0') {
    nop();
    nop();
    nop();
  }
  FUN_CODE_b4ac(param_2 + (cVar6 - (((0x2f < bVar1) << 7) >> 7)) + 'g',param_4 + -1);
  return;
}


// @@ dev_b0 b193 callers: b400 
// decompile failed
// @@ dev_b0 b212 callers: e80d 
// decompile failed
// @@ dev_b0 b303 callers: b400 b4ac 
// decompile failed
// @@ dev_b0 b3ba callers: b3ba 

undefined1
FUN_CODE_b3ba(byte param_1,byte *param_2,byte param_3,char param_4,byte param_5,byte param_6,
             char param_7,char param_8)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  uVar4 = TXCNTH;
  bVar3 = TXCNTH;
  bVar5 = bVar3 | 0xaf | param_3;
  bVar3 = DAT_SFR_92;
  DAT_SFR_92 = bVar3 | bVar5;
  bVar3 = DAT_SFR_92;
  DAT_SFR_92 = bVar3 | bVar5 | param_3 + 1;
  pbVar2 = (byte *)(param_3 + 2);
  bVar3 = *pbVar2;
  bVar5 = *pbVar2;
  bVar6 = ~(((byte)(pbVar2 + ('\'' - ((CARRY1(param_7 + 0x55U,(byte)pbVar2) << 7) >> 7)) +
                             param_7 + 0x55U) | (byte)pbVar2 | (byte)param_2) + *pbVar2);
  bVar7 = bVar6 + 0x40;
  bVar8 = bVar7 & 0xf0 | *param_2 & 0xf;
  *param_2 = *param_2 & 0xf0 | bVar7 & 0xf;
  if (param_4 == '\0') {
    bVar3 = CARRY1((byte)(pbVar2 + (bVar8 - (((0xb3 < bVar6 - 0xc) << 7) >> 7))) ^ *pbVar2,*param_2)
            << 7;
    bVar5 = FUN_CODE_b3ba();
    _5_1 = 1;
    _b_2 = bVar5 & 1;
    bVar5 = (bVar5 >> 1 | bVar3 & 0x80) + 0xb5 | (byte)param_2;
    bVar3 = *param_2;
    *param_2 = *param_2 & 0xf0 | bVar5 & 0xf;
    nop();
    nop();
    bVar3 = FUN_CODE_2149(bVar5 & 0xf0 | bVar3 & 0xf,0x8000);
    nop();
    nop();
    nop();
    bVar3 = bVar3 | (byte)pbVar2 | (byte)(param_2 + '\x01');
    if (param_1 != 0) {
      bVar3 = bVar3 / param_1;
    }
    _4_4 = 0xb6 < bVar3;
    uVar4 = FUN_CODE_b000(pbVar2 + '\x01');
    return uVar4;
  }
  DAT_INTMEM_33 = DAT_INTMEM_33 + -1;
  bVar6 = TL2;
  bVar7 = bVar8 & bVar6 & 0x31;
  CCAP4L = 0x27;
  bVar6 = HIFLG;
  bVar1 = bVar7 < bVar6;
  cVar9 = bVar1 << 7;
  bVar6 = HIFLG;
  if (bVar7 == bVar6) {
    uVar4 = TXCON;
    TXCON = bVar7;
    bVar3 = FUN_CODE_b193(param_4,uVar4);
    bVar3 = (bVar3 ^ 0xd9) - ((char)pbVar2 - (cVar9 >> 7));
    if (param_1 != 0) {
      bVar3 = bVar3 / param_1;
    }
    bVar5 = *param_2;
    *param_2 = *param_2 & 0xf0 | bVar3 & 0xf;
    uVar4 = FUN_CODE_b303(bVar3 & 0xf0 | bVar5 & 0xf);
    return uVar4;
  }
  cVar9 = P0_3;
  if (cVar9 != '\x01') {
    param_2 = param_2 + -1;
    if (param_2 != (byte *)0x0) {
      *param_2 = 0x95;
      cVar9 = (0xaa < bVar7) << 7;
      bVar3 = FUN_CODE_b577(bVar7 + 0x55,0x2424,(bVar3 | param_6) + bVar5 ^ param_5);
      DAT_INTMEM_7b = DAT_INTMEM_7b + -1;
      nop();
      nop();
      uVar4 = FUN_CODE_b4ac(param_2 + ((bVar3 & *pbVar2) - (cVar9 >> 7)) + 'g');
      return uVar4;
    }
    TL0 = *pbVar2;
    if (param_8 == '\x01') {
      while( true ) {
        SBUF = 0x27;
        bVar7 = bVar7 >> 1 | bVar7 << 7;
        nop();
        if (!bVar1) break;
        nop();
        nop();
        nop();
      }
      bVar7 = bVar7 + 0x49;
      nop();
      nop();
      nop();
      nop();
      bVar3 = 0;
      bVar5 = bVar7;
      if (param_1 != 0) {
        bVar5 = bVar7 / param_1;
        bVar3 = bVar7 % param_1;
      }
      bVar5 = bVar5 + 0x49;
      nop();
      nop();
      nop();
      nop();
      nop();
      bVar6 = 0;
      bVar7 = bVar5;
      if (bVar3 != 0) {
        bVar7 = bVar5 / bVar3;
        bVar6 = bVar5 % bVar3;
      }
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar9 = FUN_CODE_b092(0,bVar6,bVar7 + 0x49);
      uVar4 = FUN_CODE_b303(cVar9 + '1');
      return uVar4;
    }
    uVar4 = DAT_SFR_c5;
  }
  uVar4 = DAT_SFR_c5;
  uVar4 = DAT_SFR_c5;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar9 = '\x01';
  uVar4 = FUN_CODE_14f1(0,0xd969,bVar7);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar9)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_0606(uVar4);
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


// @@ dev_b0 b400 callers: b303 

undefined1
FUN_CODE_b400(byte param_1,byte param_2,byte *param_3,byte *param_4,undefined1 param_5,byte param_6)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  *param_3 = param_1;
  uVar5 = TXCNTL;
  uVar5 = TXCNTL;
  uVar5 = TXCNTL;
  uVar5 = TXCNTL;
  uVar5 = TXCNTL;
  uVar5 = TXCNTL;
  uVar5 = TXCNTL;
  uVar5 = TXCNTL;
  bVar4 = DAT_SFR_c5;
  DAT_SFR_c5 = bVar4 & 0x4c;
  bVar3 = TL2;
  bVar4 = DAT_SFR_c5;
  DAT_SFR_c5 = bVar4 & 0x4c;
  DAT_INTMEM_33 = DAT_INTMEM_33 + -2;
  bVar4 = TL2;
  bVar4 = param_6 & 0x31 & bVar3 & bVar4;
  CCAP4L = param_5;
  bVar3 = HIFLG;
  bVar1 = bVar4 < bVar3;
  cVar8 = bVar1 << 7;
  bVar3 = HIFLG;
  if (bVar4 == bVar3) {
    uVar2 = TXCON;
    TXCON = bVar4;
    bVar4 = FUN_CODE_b193(uVar5,uVar2);
    bVar4 = (bVar4 ^ 0xd9) - ((char)param_4 - (cVar8 >> 7));
    if (param_2 != 0) {
      bVar4 = bVar4 / param_2;
    }
    bVar3 = *param_3;
    *param_3 = *param_3 & 0xf0 | bVar4 & 0xf;
    uVar5 = FUN_CODE_b303(bVar4 & 0xf0 | bVar3 & 0xf);
    return uVar5;
  }
  cVar8 = P0_3;
  if (cVar8 != '\x01') {
    param_3 = param_3 + -1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0x95;
      cVar8 = (0xaa < bVar4) << 7;
      bVar4 = FUN_CODE_b577(bVar4 + 0x55);
      DAT_INTMEM_7b = DAT_INTMEM_7b + -1;
      nop();
      nop();
      uVar5 = FUN_CODE_b4ac(param_3 + ((bVar4 & *param_4) - (cVar8 >> 7)) + 'g');
      return uVar5;
    }
    TL0 = *param_4;
    if ((param_1 | param_6 | param_6 | param_6 | param_6 | param_6 | param_6 | param_6 | param_6) ==
        1) {
      while( true ) {
        SBUF = param_5;
        bVar4 = bVar4 >> 1 | bVar4 << 7;
        nop();
        if (!bVar1) break;
        nop();
        nop();
        nop();
      }
      bVar4 = bVar4 + 0x49;
      nop();
      nop();
      nop();
      nop();
      bVar3 = 0;
      bVar6 = bVar4;
      if (param_2 != 0) {
        bVar6 = bVar4 / param_2;
        bVar3 = bVar4 % param_2;
      }
      bVar6 = bVar6 + 0x49;
      nop();
      nop();
      nop();
      nop();
      nop();
      bVar4 = 0;
      bVar7 = bVar6;
      if (bVar3 != 0) {
        bVar7 = bVar6 / bVar3;
        bVar4 = bVar6 % bVar3;
      }
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar8 = FUN_CODE_b092(0,bVar4,bVar7 + 0x49);
      uVar5 = FUN_CODE_b303(cVar8 + '1');
      return uVar5;
    }
    uVar5 = DAT_SFR_c5;
  }
  uVar5 = DAT_SFR_c5;
  uVar5 = DAT_SFR_c5;
  TH0 = DAT_EXTMEM_d998;
  TR0 = 1;
  cVar8 = '\x01';
  uVar5 = FUN_CODE_14f1(0,0xd969,bVar4);
  if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar8)) {
    DAT_EXTMEM_d969 = 0;
    DAT_EXTMEM_d96a = 0;
    FUN_CODE_0606(uVar5);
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


// @@ dev_b0 b4ac callers: b092 

void FUN_CODE_b4ac(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  param_1 = param_1 | param_3;
  bVar1 = 0;
  bVar2 = param_1;
  if (param_2 != 0) {
    bVar2 = param_1 / param_2;
    bVar1 = param_1 % param_2;
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  cVar3 = FUN_CODE_b092(param_3,bVar1,bVar2 + 0x49);
  FUN_CODE_b303(cVar3 + '1');
  return;
}


// @@ dev_b0 b577 callers: b400 
// decompile failed
// @@ dev_b0 c684 callers: 92c9 

void FUN_CODE_c684(void)

{
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_9360();
  return;
}


// @@ dev_b0 e80d callers: 

void FUN_CODE_e80d(byte *param_1,byte param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  
  DAT_INTMEM_49 = DAT_INTMEM_49 & 0xf6;
  *param_1 = 0xb2;
  bVar2 = FUN_CODE_b212();
  bVar1 = *param_1;
  *param_1 = *param_1 & 0xf0 | bVar2 & 0xf;
  FUN_CODE_eb65(((bVar2 & 0xf0 | bVar1 & 0xf | param_2) & (byte)param_1) + param_3);
  return;
}


// @@ dev_b0 e949 callers: ea2b 

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (CODE,0xe9e1) */

void FUN_CODE_e949(byte param_1,byte *param_2,char *param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte in_PSW;
  short sVar6;
  
  sVar6 = 0x849;
  _0_0 = in_PSW >> 7;
  do {
    nop();
    param_3 = param_3 + '\x01';
    nop();
    nop();
    nop();
    nop();
    nop();
    bVar3 = DAT_SFR_92;
    DAT_SFR_92 = bVar3 | (byte)(param_3 + (param_1 - ((char)in_PSW >> 7)));
    nop();
    param_2 = param_2 + '\x01';
    BANK0_R0 = BANK0_R0 + '\x01';
    nop();
    nop();
    param_1 = FUN_CODE_87c9(((byte)(param_3 + (param_1 - ((char)in_PSW >> 7)) + '*') ^ param_6 |
                            param_8) ^ param_5);
    param_4 = param_4 + 1;
    in_PSW = (param_5 < 0x32) << 7;
  } while (param_5 != 0x32);
  bVar3 = DAT_SFR_ad;
  bVar3 = (param_1 ^ 0x55) & bVar3 & DAT_INTMEM_55;
  bVar1 = bVar3 < DAT_INTMEM_56;
  if (bVar3 != DAT_INTMEM_56) {
    FUN_CODE_eb26();
    return;
  }
  DAT_INTMEM_5a = DAT_INTMEM_5a + -1;
  if (DAT_INTMEM_5a == '\0') {
    bVar5 = DAT_SFR_b5;
    bVar4 = HPSC;
    bVar4 = ((bVar3 & DAT_INTMEM_6b & DAT_INTMEM_55 & bVar5 & *param_2 & bVar4 & param_4 &
              DAT_INTMEM_55 ^ 0x32) & DAT_INTMEM_55 | (byte)param_3) ^ (byte)param_3;
    bVar5 = (0x62 < bVar4) << 7;
    bVar4 = bVar4 + 0x9d;
    cVar2 = DAT_INTMEM_24;
    _4_4 = bVar1;
    _b_6 = bVar1;
    _d_6 = bVar1;
  }
  else {
    bVar4 = *param_3 - ((bVar1 << 7) >> 7);
    bVar5 = (param_7 | param_6) + bVar4;
    bVar4 = bVar5 * '\x02' | CARRY1(param_7 | param_6,bVar4);
    bVar5 = bVar5 & 0x80;
    cVar2 = bVar3 - 1;
    if (cVar2 == '\0') {
      FUN_CODE_eb26(((param_6 + *param_3 + 1U) * '\x02' | CARRY1(param_6,*param_3 + 1U)) + *param_2)
      ;
      return;
    }
  }
  bVar3 = DAT_SFR_92;
                    /* WARNING: Could not recover jumptable at 0xe9a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(sVar6 + (ushort)((bVar4 - (*param_2 - ((char)bVar5 >> 7))) + 0x6b & bVar3)))(cVar2);
  return;
}


// @@ dev_b0 ea2b callers: ea95 

void FUN_CODE_ea2b(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte in_PSW;
  
  _9_4 = 0;
  bVar1 = FUN_CODE_9924(param_1 | param_3);
  _4_4 = in_PSW >> 7;
  nop();
  FUN_CODE_e949(bVar1 | param_3 | param_2,param_3 + 1);
  return;
}


// @@ dev_b0 ea95 callers: eb65 

void FUN_CODE_ea95(byte param_1,byte param_2)

{
  thunk_FUN_CODE_233a(param_1 | param_2);
  FUN_CODE_ea2b();
  return;
}


// @@ dev_b0 eb26 callers: e949 

void FUN_CODE_eb26(byte param_1,byte param_2,byte *param_3,byte *param_4,byte param_5,byte param_6,
                  byte param_7,char param_8,byte param_9)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined1 uVar10;
  char in_PSW;
  
  bVar6 = (char)param_4 - (in_PSW >> 7);
  bVar1 = param_1 < bVar6;
  param_1 = param_1 - bVar6;
  do {
    bVar6 = TR1;
    bVar6 = param_8 - ((char)((bVar1 | bVar6) << 7) >> 7);
    bVar5 = (param_1 | param_5) - bVar6;
    cVar9 = P1;
    bVar6 = cVar9 - ((((param_1 | param_5) < bVar6) << 7) >> 7);
    cVar9 = P3;
    bVar6 = (bVar5 - bVar6) - (cVar9 - (((bVar5 < bVar6) << 7) >> 7)) & *param_3;
    _b_2 = 0;
    param_4 = param_4 + '\x01';
    do {
      cVar4 = param_8;
      bVar1 = CARRY1(bVar6,param_6);
      bVar6 = *param_4;
      cVar9 = T1;
      if (cVar9 == '\0') {
LAB_CODE_eb38:
        FUN_CODE_ebef(bVar6 + ((param_6 + 1) - bVar1));
        return;
      }
      T1 = 0;
      bVar6 = bVar6 - (param_6 - bVar1);
      bVar5 = DAT_SFR_ba;
      bVar1 = bVar6 < bVar5;
      bVar5 = DAT_SFR_ba;
      if (bVar6 != bVar5) goto LAB_CODE_eb38;
      bVar6 = bVar6 & param_5;
      param_8 = cVar4 + -1;
    } while (param_8 != '\0');
    HPCON = 0xac;
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
    if (DAT_INTMEM_3d == '\0') {
      bVar7 = (bVar6 ^ param_6) & *param_3;
      *param_4 = bVar7;
      bVar6 = DAT_INTMEM_6e;
      param_7 = param_7 & param_5;
      bVar5 = cVar4 - 2;
      if (bVar5 == 0) {
        *param_3 = *param_3 & 0xf0 | param_7 & 0xf;
        bVar5 = HPSC;
        bVar2 = HPSC;
        bVar3 = HPSC;
        bVar8 = HPSC;
        bVar8 = ((((param_5 ^ *param_3 | bVar6) & bVar5 | bVar7) & bVar2 | bVar7) & bVar3 | bVar7) &
                bVar8;
        bVar5 = 0;
        bVar7 = bVar8;
        if (param_2 != 0) {
          bVar7 = bVar8 / param_2;
          bVar5 = bVar8 % param_2;
        }
        uVar10 = DPX;
        cVar9 = FUN_CODE_ea95(bVar7,bVar5,uVar10);
        bVar7 = cVar9 + 0x55U | (byte)param_4;
        bVar5 = DAT_SFR_95;
        DAT_SFR_95 = bVar5 & bVar7;
        _9_6 = 0xaa < bVar7;
        bVar5 = bVar7 + 0x55 ^ (byte)param_4;
        _4_4 = 0xb6 < bVar5 + 0x9d;
        nop();
        uVar10 = CCAPM3;
        cVar9 = CCAPM3;
        bVar5 = (bVar5 - 0x1a | param_9) + cVar9 | (byte)param_4;
        SM2 = 1;
        HIFLG_4 = 0x22 < bVar5;
        param_7 = ((bVar5 - 0x23 | (byte)param_4) - (bVar6 - (((0x22 < bVar5) << 7) >> 7))) + 0xa4;
        bVar5 = bVar6;
      }
      uVar10 = FUN_CODE_9684(param_7);
      thunk_FUN_CODE_233a(bVar5,uVar10);
      return;
    }
    param_1 = bVar6 ^ param_6 | param_6;
    TI = bVar1;
    _3_6 = bVar1;
    _9_6 = bVar1;
    _d_6 = bVar1;
  } while( true );
}


// @@ dev_b0 eb65 callers: e80d 

void FUN_CODE_eb65(char param_1,byte param_2,byte *param_3,byte *param_4,byte param_5,byte param_6,
                  char param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  undefined1 uVar8;
  char in_PSW;
  
  bVar5 = param_1 + (param_7 - (in_PSW >> 7)) & *param_3;
  *param_4 = bVar5;
  bVar3 = DAT_INTMEM_6e;
  param_6 = param_6 & param_5;
  bVar4 = param_7 - 1U;
  if (param_7 - 1U == 0) {
    *param_3 = *param_3 & 0xf0 | param_6 & 0xf;
    bVar4 = HPSC;
    bVar1 = HPSC;
    bVar2 = HPSC;
    bVar6 = HPSC;
    bVar6 = ((((param_5 ^ *param_3 | bVar3) & bVar4 | bVar5) & bVar1 | bVar5) & bVar2 | bVar5) &
            bVar6;
    bVar4 = 0;
    bVar5 = bVar6;
    if (param_2 != 0) {
      bVar5 = bVar6 / param_2;
      bVar4 = bVar6 % param_2;
    }
    uVar8 = DPX;
    cVar7 = FUN_CODE_ea95(bVar5,bVar4,uVar8);
    bVar5 = cVar7 + 0x55U | (byte)param_4;
    bVar4 = DAT_SFR_95;
    DAT_SFR_95 = bVar4 & bVar5;
    _9_6 = 0xaa < bVar5;
    bVar4 = bVar5 + 0x55 ^ (byte)param_4;
    _4_4 = 0xb6 < bVar4 + 0x9d;
    nop();
    uVar8 = CCAPM3;
    cVar7 = CCAPM3;
    bVar4 = (bVar4 - 0x1a | param_8) + cVar7 | (byte)param_4;
    SM2 = 1;
    HIFLG_4 = 0x22 < bVar4;
    param_6 = ((bVar4 - 0x23 | (byte)param_4) - (bVar3 - (((0x22 < bVar4) << 7) >> 7))) + 0xa4;
    bVar4 = bVar3;
  }
  uVar8 = FUN_CODE_9684(param_6);
  thunk_FUN_CODE_233a(bVar4,uVar8);
  return;
}


// @@ dev_b0 ebef callers: eb26 

void FUN_CODE_ebef(byte param_1,byte param_2)

{
  byte bVar1;
  byte in_PSW;
  
  bVar1 = param_1 | param_2 | param_2 | param_2;
  P1_5 = in_PSW >> 7;
  nop();
  nop();
  nop();
  _4_4 = 0xb6 < bVar1;
  thunk_FUN_CODE_233a(bVar1 + 0x49 | param_2 | param_2 | param_2);
  return;
}


// @@ dev_b0 fda4 callers: 

void FUN_CODE_fda4(void)

{
  DAT_EXTMEM_3a18 = DAT_EXTMEM_3a18 & 0xef | (_0_7 & 1) << 4;
  return;
}


// @@ dev_b0 fdb5 callers: 48df 

void FUN_CODE_fdb5(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_ffec = 0x94;
    return;
  }
  DAT_EXTMEM_ffec = 0xfc;
  return;
}


// @@ dev_b0 fdc4 callers: 

void FUN_CODE_fdc4(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_fda0 = DAT_EXTMEM_fda0 & 0xfe;
    return;
  }
  DAT_EXTMEM_fda0 = DAT_EXTMEM_fda0 | 1;
  return;
}


// @@ dev_b0 fdd3 callers: 577c 

void FUN_CODE_fdd3(void)

{
  FUN_CODE_1b0e(7,0xdd,1,0,0,1);
  return;
}


// @@ dev_b0 fde2 callers: 64bb 

void FUN_CODE_fde2(void)

{
  FUN_CODE_1b0e(0x17,0xdc,1,0,0,0x10);
  return;
}


// @@ dev_b0 fdf1 callers: 

void FUN_CODE_fdf1(char param_1)

{
  if (param_1 == '\0') {
    DAT_EXTMEM_ff0d = 4;
    return;
  }
  DAT_EXTMEM_ff0d = 9;
  return;
}


// @@ dev_b0 fdff callers: 3acc 5a04 

void FUN_CODE_fdff(void)

{
  char in_PSW;
  
  FUN_CODE_57ff(0);
  FUN_CODE_3312();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b0 fe0c callers: 49b1 

void FUN_CODE_fe0c(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_37ad();
  if (_0_6 == '\0') {
    *param_1 = bVar1 | 0x80;
    return;
  }
  *param_1 = bVar1;
  return;
}


// @@ dev_b0 fe18 callers: 

void FUN_CODE_fe18(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_37ad();
  if (_3_7 == '\0') {
    *param_1 = bVar1 | 0x80;
    return;
  }
  *param_1 = bVar1;
  return;
}


// @@ dev_b0 fe24 callers: 

void FUN_CODE_fe24(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_37ad();
  if (_0_0 == '\0') {
    *param_1 = bVar1 | 0x80;
    return;
  }
  *param_1 = bVar1;
  return;
}


// @@ dev_b0 fe30 callers: 4065 

void FUN_CODE_fe30(void)

{
  FUN_CODE_2ff9();
  FUN_CODE_4178();
  FUN_CODE_531b();
  FUN_CODE_4bfc();
  return;
}


// @@ dev_b0 fe3c callers: 3c51 

void FUN_CODE_fe3c(void)

{
  FUN_CODE_0924();
  DAT_EXTMEM_dd13 = 0xff;
  return;
}


// @@ dev_b0 fe46 callers: 639a 

void FUN_CODE_fe46(void)

{
  FUN_CODE_092a();
  DAT_EXTMEM_dd13 = 0xff;
  return;
}


// @@ dev_b0 fe50 callers: 

byte FUN_CODE_fe50(void)

{
  return DAT_EXTMEM_dcb6 >> 6 | (DAT_EXTMEM_dcb6 >> 4) << 7;
}


// @@ dev_b0 fe5a callers: 

void FUN_CODE_fe5a(void)

{
  FUN_CODE_0e94();
  FUN_CODE_fe76();
  FUN_CODE_fe82();
  return;
}


// @@ dev_b0 fe64 callers: 

void FUN_CODE_fe64(void)

{
  FUN_CODE_0e9a();
  FUN_CODE_fe7c();
  FUN_CODE_fe88();
  return;
}


// @@ dev_b0 fe6e callers: 48df 

void FUN_CODE_fe6e(void)

{
  DAT_EXTMEM_ffee = DAT_EXTMEM_ffee | 0x40;
  return;
}


// @@ dev_b0 fe76 callers: fe5a 

void FUN_CODE_fe76(undefined1 param_1)

{
  DAT_EXTMEM_dcfa = param_1;
  return;
}


// @@ dev_b0 fe7c callers: fe64 

void FUN_CODE_fe7c(undefined1 param_1)

{
  DAT_EXTMEM_dcf9 = param_1;
  return;
}


// @@ dev_b0 fe82 callers: fe5a 

undefined1 FUN_CODE_fe82(void)

{
  return DAT_EXTMEM_dcfa;
}


// @@ dev_b0 fe88 callers: fe64 

undefined1 FUN_CODE_fe88(void)

{
  return DAT_EXTMEM_dcf9;
}


// @@ dev_b0 fe8e callers: 

void FUN_CODE_fe8e(undefined1 param_1)

{
  DAT_EXTMEM_dcf7 = param_1;
  return;
}


// @@ dev_b0 fe94 callers: 

undefined1 FUN_CODE_fe94(void)

{
  return DAT_EXTMEM_dcf7;
}


// @@ dev_b0 fe9a callers: 3acc 

void FUN_CODE_fe9a(void)

{
  return;
}


// @@ dev_b0 fe9b callers: 

void FUN_CODE_fe9b(void)

{
  return;
}


