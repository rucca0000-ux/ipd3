// @@ dev_b5 285f callers: 2949 

void FUN_CODE_285f(byte param_1,byte param_2,byte param_3)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = (param_3 & param_1) - (in_PSW >> 7);
  HIFLG_4 = CARRY1(param_2,bVar1);
  FUN_CODE_09f0(param_3 & param_1 | param_1 | param_2 + bVar1);
  return;
}


// @@ dev_b5 2892 callers: 
// decompile failed
// @@ dev_b5 2949 callers: 
// decompile failed
// @@ dev_b5 2ce7 callers: 

/* WARNING: Instruction at (CODE,0x2d3d) overlaps instruction at (CODE,0x2d3c)
    */

byte FUN_CODE_2ce7(byte param_1,short param_2,byte *param_3,char param_4,byte param_5,
                  undefined1 param_6,byte param_7,byte param_8)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 *puVar7;
  
  puVar7 = (undefined1 *)0x0;
  P0_4 = 0xb6 < param_1;
  param_8 = (param_1 + 0x49 | (byte)param_3) & param_8;
  bVar3 = param_8 + param_5;
  bVar2 = param_4 - 1;
  if (bVar2 == 0) {
    if (CARRY1(param_8,param_5)) {
      while( true ) {
        nop();
        bVar3 = *param_3;
        param_6 = 0x3f;
        param_3 = param_3 + -1;
        if (param_3 != (byte *)0x0) break;
        if (_0_0 != '\0') {
          BANK0_R0 = BANK0_R0 + -1;
          goto LAB_CODE_2d4f;
        }
        if (bVar3 < 0x70) {
          bVar2 = bVar2 + 1;
          nop();
        }
        nop();
        nop();
        nop();
        nop();
        nop();
        param_3 = (byte *)0x0;
      }
      goto LAB_CODE_2d7e;
    }
  }
  else {
    bVar3 = bVar3 + (DAT_INTMEM_30 - ((CARRY1(param_8,param_5) << 7) >> 7));
  }
  nop();
  puVar7 = &BANK0_R1;
  uVar1 = HPSC;
  nop();
  nop();
LAB_CODE_2d4f:
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
LAB_CODE_2d7e:
  nop();
  nop();
  nop();
  nop();
  bVar4 = (bVar3 ^ param_5) & BANK0_R5;
  bVar6 = DAT_SFR_ff;
  DAT_SFR_ff = bVar4 + BANK0_R5;
  bVar3 = param_7 - ((CARRY1(bVar6,param_7) << 7) >> 7);
  bVar5 = bVar6 + param_7 + bVar3;
  bVar6 = BANK0_R5 - ((CARRY1(bVar6 + param_7,bVar3) << 7) >> 7);
  _4_4 = CARRY1(bVar5,bVar6);
  bVar3 = _4_4 << 7;
  puVar7['\x01'] = 0x8e;
  puVar7['\x02'] = 0x2f;
  bVar6 = thunk_FUN_CODE_233a(bVar5 + bVar6 | bVar2 | bVar2,param_6,bVar4 + 1);
  nop();
  nop();
  nop();
  bVar3 = bVar3 >> 7 & ~_6_7;
  *param_3 = *param_3 + 1;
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
  nop();
  nop();
  nop();
  if (_2_7 == '\x01') {
    bVar2 = (~bVar6 | bVar2 | bVar2) - ((char)param_3 - ((char)((bVar3 & _d_6) << 7) >> 7));
                    /* WARNING: Could not recover jumptable at 0x2f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _4_4 = bVar3;
    bVar3 = (*(code *)(param_2 + (ushort)bVar2))(bVar2 + 1);
    return bVar3;
  }
  param_5 = ~bVar6 & (byte)param_3 | param_5;
  cINTMEM54 = cINTMEM54 + -1;
  nop();
  nop();
  bVar6 = (char)(param_3 + -1) - ((char)(bVar3 << 7) >> 7);
  bVar3 = *(byte *)(bVar2 + 1);
  *(byte *)(bVar2 + 1) = param_5 + bVar6;
  if (bVar2 != 0) {
    _4_4 = 0xb6 < bVar3;
    return bVar3 + 0x49 | bVar2;
  }
  bVar3 = bVar3 | bINTMEM6a;
  nop();
  param_3[-1] = bVar3;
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
  if (CARRY1(param_5,bVar6)) {
    return bVar3;
  }
  return bVar3;
}


// @@ dev_b5 306e callers: 

byte FUN_CODE_306e(byte param_1,char param_2,byte param_3,byte param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bVar2 = DAT_SFR_92;
  bVar1 = (param_1 | param_4) * param_2;
  _4_4 = CARRY1(bVar1,bVar2);
  _e_3 = _4_4;
  cVar3 = FUN_CODE_9284(param_5 | param_4 | param_4 | param_4 | param_4,bVar1 + bVar2 | param_4);
  cVar3 = FUN_CODE_9284(cVar3 + 0x21U | param_4 | param_3);
  return cVar3 + 0x21U | param_4;
}


// @@ dev_b5 3146 callers: 

/* WARNING: Instruction at (CODE,0x3149) overlaps instruction at (CODE,0x3148)
    */

void FUN_CODE_3146(byte param_1,byte param_2,byte param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  
  while( true ) {
    pbVar1 = DAT_INTMEM_4a;
    nop();
    *DAT_INTMEM_4a =
         *DAT_INTMEM_4a & 0xf0 |
         ((byte)(DAT_INTMEM_4a + param_1) ^ param_2 ^ *DAT_INTMEM_4a) + param_3 & 0xf;
    bVar2 = 0x52;
    cVar5 = CARRY1(param_3,param_2) << 7;
    param_1 = 0x91;
    nop();
    nop();
    nop();
    cVar3 = -0x38;
    cVar4 = FUN_CODE_3146(param_3 + param_2 + '\x01',param_3 + param_2 + '\x02');
    param_2 = param_2 - 1;
    if (param_2 == 0) break;
    param_1 = (byte)(pbVar1 + (cVar3 - (cVar5 >> 7))) | param_1;
    param_3 = bVar2;
  }
  FUN_CODE_306e(cVar4 - (param_1 - (cVar5 >> 7)));
  return;
}


// @@ dev_b5 579c callers: 2892 

void FUN_CODE_579c(void)

{
  return;
}


// @@ dev_b5 8398 callers: 

void FUN_CODE_8398(byte param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte bVar11;
  undefined1 uVar12;
  char cVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  
  DAT_EXTMEM_d884 = param_1;
  FUN_CODE_1829(0xd885);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd889);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd88d);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd891);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_c5db(0xda33,DAT_EXTMEM_da27,DAT_EXTMEM_da28);
  FUN_CODE_c5b9(0xda29);
  FUN_CODE_c5e3(0xd88d);
  FUN_CODE_c5f2();
  uVar9 = FUN_CODE_c597();
  FUN_CODE_15cc(uVar9);
  bVar17 = BANK0_R7;
  cVar7 = BANK0_R6;
  FUN_CODE_c5ab(0xda35);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar17;
  FUN_CODE_1657();
  FUN_CODE_c5b6();
  FUN_CODE_15cc();
  bVar17 = BANK0_R7;
  cVar7 = BANK0_R6;
  FUN_CODE_c5ab(0xda27);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar17;
  FUN_CODE_1657();
  FUN_CODE_181d(0xd88d);
  FUN_CODE_c5db(0xda23,DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  FUN_CODE_c5fb();
  FUN_CODE_c5c1(0xda17);
  FUN_CODE_c5e3(0xd889);
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xf7 | 8;
  if (DAT_EXTMEM_da0e < '\0') {
    FUN_CODE_dbaf(DAT_EXTMEM_da0e);
    cVar7 = '\0';
    bVar17 = DAT_EXTMEM_d884;
    FUN_CODE_1937();
  }
  else {
    if ((DAT_EXTMEM_da0f & 1) == 0) {
      bVar17 = DAT_EXTMEM_da14 >> 1 | DAT_EXTMEM_da13 << 7;
      cVar5 = bVar17 + DAT_EXTMEM_da14 * '\x02';
      cVar4 = (DAT_EXTMEM_da13 >> 1) +
              ((DAT_EXTMEM_da13 << 1 | CARRY1(DAT_EXTMEM_da14,DAT_EXTMEM_da14)) -
              ((CARRY1(bVar17,DAT_EXTMEM_da14 * '\x02') << 7) >> 7));
      uVar9 = 0;
      cVar7 = '\0';
    }
    else {
      bVar17 = DAT_EXTMEM_da13;
      FUN_CODE_c5db(0xda21,DAT_EXTMEM_da14);
      bVar16 = DAT_EXTMEM_da36 * '\x02';
      bVar8 = DAT_EXTMEM_da35 << 1 | CARRY1(DAT_EXTMEM_da36,DAT_EXTMEM_da36);
      cVar7 = '\0';
      uVar9 = 0;
      bVar6 = BANK0_R7;
      FUN_CODE_1657();
      FUN_CODE_c5fb();
      FUN_CODE_c61f();
      cVar5 = bVar6 + bVar16;
      bVar17 = bVar17 - ((CARRY1(bVar6,bVar16) << 7) >> 7);
      cVar4 = bVar8 + bVar17;
      cVar7 = cVar7 - ((CARRY1(bVar8,bVar17) << 7) >> 7);
    }
    FUN_CODE_c630(uVar9,cVar7,cVar4,cVar5);
    uVar9 = FUN_CODE_c59d(0xd891,0,0,0,100);
    FUN_CODE_15cc(uVar9);
    bVar17 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c5a8();
    BANK0_R6 = cVar7;
    BANK0_R7 = bVar17;
    FUN_CODE_c62d();
    cVar7 = '\0';
    bVar17 = 0;
    uVar9 = FUN_CODE_c59d(0xd891,0,DAT_EXTMEM_d884);
    FUN_CODE_15cc(uVar9);
  }
  FUN_CODE_c62d(0,0,0,0x32);
  uVar10 = FUN_CODE_c59d(0xd889);
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar12 = BANK0_R1;
  uVar9 = BANK0_R0;
  bVar8 = DAT_EXTMEM_da13;
  bVar16 = DAT_EXTMEM_da14;
  uVar10 = FUN_CODE_c59a(0xd891,uVar10);
  FUN_CODE_15cc(uVar10);
  bVar6 = 0;
  cVar5 = '\0';
  cVar4 = '\0';
  FUN_CODE_1657(100);
  BANK0_R0 = uVar9;
  BANK0_R1 = uVar12;
  BANK0_R2 = uVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_c604();
  FUN_CODE_c61f();
  bVar11 = FUN_CODE_c597();
  DAT_INTMEM_3a = bVar11 + bVar16;
  bVar16 = bVar8 - ((CARRY1(bVar11,bVar16) << 7) >> 7);
  DAT_INTMEM_39 = bVar6 + bVar16;
  bVar16 = cVar5 - ((CARRY1(bVar6,bVar16) << 7) >> 7);
  DAT_INTMEM_38 = bVar17 + bVar16;
  DAT_INTMEM_37 = cVar7 + (cVar4 - ((CARRY1(bVar17,bVar16) << 7) >> 7));
  uVar9 = FUN_CODE_c5ca();
  cVar5 = -0x80;
  cVar4 = DAT_INTMEM_37;
  bVar6 = DAT_INTMEM_38;
  bVar16 = DAT_INTMEM_39;
  FUN_CODE_170c(DAT_INTMEM_3a,uVar9);
  if (-1 < cVar5) {
    cVar7 = FUN_CODE_c59d(0xd889);
    bVar11 = BANK0_R7;
    cVar13 = BANK0_R6;
    bVar17 = cVar7 - (cVar5 >> 7);
    bVar15 = DAT_INTMEM_3a - bVar17;
    bVar17 = bVar16 - (((DAT_INTMEM_3a < bVar17) << 7) >> 7);
    cVar5 = DAT_INTMEM_39 - bVar17;
    bVar8 = bVar6 - (((DAT_INTMEM_39 < bVar17) << 7) >> 7);
    bVar17 = DAT_INTMEM_38 - bVar8;
    cVar7 = DAT_INTMEM_37 - (cVar4 - (((DAT_INTMEM_38 < bVar8) << 7) >> 7));
    FUN_CODE_c5a8();
    BANK0_R6 = cVar13;
    BANK0_R7 = bVar11;
    FUN_CODE_1657();
    bVar14 = bVar15 + 1;
    bVar8 = cVar5 - (((0xfe < bVar15) << 7) >> 7);
    bVar1 = CARRY1(DAT_EXTMEM_da24,bVar14);
    DAT_EXTMEM_da24 = DAT_EXTMEM_da24 + bVar14;
    bVar11 = bVar8 - ((bVar1 << 7) >> 7);
    cVar5 = CARRY1(DAT_EXTMEM_da23,bVar11) << 7;
    DAT_EXTMEM_da23 = DAT_EXTMEM_da23 + bVar11;
    DAT_EXTMEM_d895 = bVar8;
    DAT_EXTMEM_d896 = bVar14;
    FUN_CODE_fcdb();
    if (cVar5 < '\0') {
      FUN_CODE_c5f2();
      bVar8 = DAT_EXTMEM_da88 - (bVar8 - (((DAT_EXTMEM_da89 < bVar14) << 7) >> 7));
      bVar15 = DAT_EXTMEM_da89 - bVar14 >> 1 | bVar8 * -0x80;
      bVar11 = DAT_EXTMEM_d896 + bVar15;
      bVar8 = DAT_EXTMEM_d895 + ((bVar8 >> 1) - ((CARRY1(DAT_EXTMEM_d896,bVar15) << 7) >> 7));
    }
    else {
      bVar8 = DAT_EXTMEM_da23;
      bVar11 = DAT_EXTMEM_da24;
    }
    FUN_CODE_fc18(bVar8,bVar11);
    uVar12 = FUN_CODE_c59d(0xd889);
    uVar9 = BANK0_R0;
    bVar8 = DAT_EXTMEM_d895;
    FUN_CODE_c5d8(uVar12,DAT_EXTMEM_d896);
    BANK0_R0 = uVar9;
    FUN_CODE_c604();
  }
  uVar9 = FUN_CODE_c5cd(0xd88d);
  uVar9 = FUN_CODE_c59d(0xd889,uVar9);
  cVar5 = -0x80;
  FUN_CODE_170c(uVar9);
  if (cVar5 < '\0') {
    bVar15 = 0;
    bVar11 = 0;
    DAT_INTMEM_2c = 0;
    DAT_INTMEM_2b = 0;
  }
  else {
    cVar13 = FUN_CODE_c59d(0xd88d);
    bVar14 = FUN_CODE_c5ca();
    bVar11 = cVar13 - (cVar5 >> 7);
    bVar15 = bVar14 - bVar11;
    bVar16 = bVar16 - (((bVar14 < bVar11) << 7) >> 7);
    bVar11 = bVar8 - bVar16;
    bVar6 = bVar6 - (((bVar8 < bVar16) << 7) >> 7);
    DAT_INTMEM_2c = bVar17 - bVar6;
    DAT_INTMEM_2b = cVar7 - (cVar4 - (((bVar17 < bVar6) << 7) >> 7));
  }
  DAT_INTMEM_2d = bVar11;
  DAT_INTMEM_2e = bVar15;
  FUN_CODE_c5f2();
  cVar4 = '\0';
  bVar8 = 2;
  FUN_CODE_1937();
  FUN_CODE_c5b6();
  FUN_CODE_15cc();
  bVar17 = BANK0_R7;
  cVar7 = BANK0_R6;
  FUN_CODE_c5ab(0xda35);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar17;
  FUN_CODE_1657();
  bVar6 = BANK0_R7;
  cVar7 = BANK0_R6;
  bVar17 = DAT_INTMEM_2d - ((CARRY1(bVar15,DAT_INTMEM_2e) << 7) >> 7);
  bVar16 = DAT_INTMEM_2c - ((CARRY1(bVar11,bVar17) << 7) >> 7);
  FUN_CODE_c5a8(cVar4 + (DAT_INTMEM_2b - ((CARRY1(bVar8,bVar16) << 7) >> 7)),bVar8 + bVar16,
                bVar11 + bVar17,bVar15 + DAT_INTMEM_2e);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar6;
  FUN_CODE_1657();
  FUN_CODE_c64c();
  DAT_INTMEM_2f = DAT_INTMEM_2f & 0x1f;
  bVar17 = DAT_INTMEM_2f - (((DAT_EXTMEM_da24 < DAT_INTMEM_30 + 1) << 7) >> 7);
  bVar16 = DAT_EXTMEM_da23 - bVar17;
  if ((DAT_EXTMEM_da23 < bVar17) << 7 < '\0') {
    bVar1 = DAT_INTMEM_30 < DAT_EXTMEM_da24;
    bVar17 = DAT_INTMEM_30 - DAT_EXTMEM_da24;
    DAT_INTMEM_30 = bVar17 + 1;
    DAT_INTMEM_2f =
         (DAT_INTMEM_2f - (DAT_EXTMEM_da23 - ((bVar1 << 7) >> 7))) - (((0xfe < bVar17) << 7) >> 7);
    FUN_CODE_1454(DAT_EXTMEM_da35,DAT_EXTMEM_da36,DAT_INTMEM_2f,DAT_INTMEM_30);
    FUN_CODE_1466(DAT_EXTMEM_da21,DAT_EXTMEM_da22);
    FUN_CODE_c64c();
    bVar1 = CARRY1(DAT_EXTMEM_da34,DAT_INTMEM_30);
    DAT_EXTMEM_da34 = DAT_EXTMEM_da34 + DAT_INTMEM_30;
    DAT_EXTMEM_da33 = DAT_EXTMEM_da33 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar1 = CARRY1(DAT_EXTMEM_da38,DAT_INTMEM_30);
    DAT_EXTMEM_da38 = DAT_EXTMEM_da38 + DAT_INTMEM_30;
    DAT_EXTMEM_da37 = DAT_EXTMEM_da37 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar16 = DAT_INTMEM_30;
    FUN_CODE_c5d8(DAT_INTMEM_2f);
    FUN_CODE_c5fb();
    FUN_CODE_c5c1(0xda21);
    FUN_CODE_15cc();
    bVar17 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c5ab(0xda35);
    BANK0_R6 = cVar7;
    BANK0_R7 = bVar17;
    FUN_CODE_1657();
    bVar1 = DAT_INTMEM_2e < bVar16;
    DAT_INTMEM_2e = DAT_INTMEM_2e - bVar16;
    bVar17 = BANK0_R6 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2d < bVar17;
    DAT_INTMEM_2d = DAT_INTMEM_2d - bVar17;
    bVar17 = BANK0_R5 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2c < bVar17;
    DAT_INTMEM_2c = DAT_INTMEM_2c - bVar17;
    bVar16 = DAT_INTMEM_2b - (BANK0_R4 - ((bVar1 << 7) >> 7));
    DAT_INTMEM_2b = bVar16;
  }
  bVar17 = DAT_INTMEM_2d;
  bVar6 = DAT_INTMEM_2e;
  FUN_CODE_181d(bVar16,0xd885,DAT_INTMEM_2b,DAT_INTMEM_2c);
  FUN_CODE_06ea();
  if (bVar6 == 0) {
    FUN_CODE_d0fc();
    bVar16 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c5a8();
    BANK0_R6 = cVar7;
    BANK0_R7 = bVar16;
    FUN_CODE_1657();
    DAT_INTMEM_2b = bVar17;
    DAT_INTMEM_2c = bVar6;
    FUN_CODE_c5a8();
    bVar6 = FUN_CODE_c5cd(0xd885);
    FUN_CODE_1657();
    DAT_INTMEM_2d = bVar17;
    DAT_INTMEM_2e = bVar6;
    FUN_CODE_c5f2();
    FUN_CODE_1937(6,0xe);
    bVar16 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c5ab(0xda35);
    BANK0_R6 = cVar7;
    BANK0_R7 = bVar16;
    FUN_CODE_1657();
    DAT_INTMEM_2f = bVar17;
    DAT_INTMEM_30 = bVar6;
    FUN_CODE_8b9a(bVar17,bVar6,DAT_INTMEM_2d,DAT_INTMEM_2e,DAT_INTMEM_2b,DAT_INTMEM_2c);
  }
  if ((DAT_EXTMEM_da10 >> 2 & 1) != 0) {
    if ((DAT_EXTMEM_0032 & 0xc0) == 0xc0) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 3;
      goto LAB_CODE_879f;
    }
    if ((DAT_EXTMEM_0032 & 0xc0) == 0x80) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 2;
      goto LAB_CODE_879f;
    }
  }
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfd;
LAB_CODE_879f:
  uVar9 = FUN_CODE_c5cd(0xd885);
  FUN_CODE_a45f(uVar9);
  return;
}


// @@ dev_b5 87a9 callers: da1a 

void FUN_CODE_87a9(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                  char param_7,byte param_8)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  char cVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  undefined1 uVar16;
  char in_PSW;
  char cVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  
  DAT_EXTMEM_d88a = param_7;
  DAT_EXTMEM_d88b = param_8;
  DAT_EXTMEM_d88c = param_5;
  DAT_EXTMEM_d88d = param_6;
  DAT_EXTMEM_d88e = param_3;
  DAT_EXTMEM_d88f = param_4;
  FUN_CODE_1829(0xd892);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d896 = 0;
  FUN_CODE_ab00();
  FUN_CODE_ab0a();
  _0_6 = 0;
  FUN_CODE_ab00();
  bVar7 = DAT_EXTMEM_d88c;
  if (DAT_EXTMEM_d88c == 0) {
    bVar7 = DAT_EXTMEM_d88d;
  }
  if (bVar7 == 0) {
    return;
  }
  bVar7 = DAT_EXTMEM_d890;
  if (DAT_EXTMEM_d890 == 0) {
    bVar7 = DAT_EXTMEM_d891;
  }
  if (bVar7 == 0) {
    return;
  }
  FUN_CODE_aaf0();
  bVar7 = 0;
  FUN_CODE_07da(1,8,0,0x60);
  FUN_CODE_8b8d(0x40);
  if (-1 < in_PSW) {
    bVar1 = CARRY1(DAT_EXTMEM_d88d,DAT_INTMEM_2b & 0x1f);
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d + (DAT_INTMEM_2b & 0x1f);
    bVar13 = -((bVar1 << 7) >> 7);
    in_PSW = CARRY1(DAT_EXTMEM_d88c,bVar13) << 7;
    DAT_EXTMEM_d88c = DAT_EXTMEM_d88c + bVar13;
  }
  FUN_CODE_8b8d(0x10);
  if (-1 < in_PSW) {
    bVar1 = CARRY1(DAT_EXTMEM_d891,DAT_INTMEM_2b & 0x1f);
    DAT_EXTMEM_d891 = DAT_EXTMEM_d891 + (DAT_INTMEM_2b & 0x1f);
    DAT_EXTMEM_d890 = DAT_EXTMEM_d890 - ((bVar1 << 7) >> 7);
  }
  FUN_CODE_aaf0();
  FUN_CODE_8b62(3);
  FUN_CODE_aae4(0xd896);
  FUN_CODE_8b62(0xe);
  DAT_EXTMEM_d898 = DAT_INTMEM_2b & 0x1f;
  DAT_EXTMEM_d899 = DAT_INTMEM_2c;
  bVar1 = CARRY1(DAT_EXTMEM_d88b,DAT_EXTMEM_d897);
  DAT_EXTMEM_d88b = DAT_EXTMEM_d88b + DAT_EXTMEM_d897;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + (DAT_EXTMEM_d896 - ((bVar1 << 7) >> 7));
  bVar1 = CARRY1(DAT_EXTMEM_d88f,DAT_INTMEM_2c);
  DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + DAT_INTMEM_2c;
  bVar13 = CARRY1(DAT_EXTMEM_d88e,DAT_EXTMEM_d898 - ((bVar1 << 7) >> 7)) << 7;
  bVar8 = DAT_EXTMEM_d896;
  FUN_CODE_aaef();
  FUN_CODE_8b81(5);
  FUN_CODE_aae4(0xd89a);
  FUN_CODE_8b6e(7);
  FUN_CODE_aaeb(0xd89c);
  FUN_CODE_8b6e(0x10);
  FUN_CODE_aaeb(0xd89e);
  bVar9 = 0x12;
  FUN_CODE_8b81();
  DAT_EXTMEM_d8a0 = DAT_INTMEM_2b & 0x1f;
  bVar13 = bVar13 & 0xdd;
  DAT_EXTMEM_d8a1 = DAT_INTMEM_2c;
  puVar18 = (undefined1 *)0xd88a;
  cVar11 = DAT_EXTMEM_d89c;
  bVar15 = DAT_EXTMEM_d89d;
  cVar12 = FUN_CODE_ab57();
  if ((char)bVar13 < '\0') {
    FUN_CODE_ab92();
    puVar18 = (undefined1 *)0xd89a;
    bVar13 = cVar11 - (((DAT_EXTMEM_d89b < bVar15 - ((char)bVar13 >> 7)) << 7) >> 7);
    cVar17 = (DAT_EXTMEM_d89a < bVar13) << 7;
    cVar12 = DAT_EXTMEM_d89a - bVar13;
    if (DAT_EXTMEM_d89a < bVar13) {
      puVar18 = (undefined1 *)0xd8a0;
      bVar13 = FUN_CODE_ab73(cVar12);
      bVar13 = cVar11 - (((bVar13 < bVar15 - (cVar17 >> 7)) << 7) >> 7);
      cVar17 = (bVar8 < bVar13) << 7;
      cVar12 = bVar8 - bVar13;
      if (bVar8 < bVar13) {
        FUN_CODE_ab92(cVar12);
        puVar18 = (undefined1 *)0xd89e;
        bVar13 = cVar11 - (((DAT_EXTMEM_d89f < bVar15 - (cVar17 >> 7)) << 7) >> 7);
        cVar12 = DAT_EXTMEM_d89e - bVar13;
        if (DAT_EXTMEM_d89e < bVar13) {
          _0_6 = '\x01';
          goto LAB_CODE_88ec;
        }
      }
    }
  }
  _0_6 = '\0';
LAB_CODE_88ec:
  if (_0_6 != '\x01') {
    uVar16 = FUN_CODE_aba1(cVar12);
    *puVar18 = uVar16;
    DAT_EXTMEM_11dc = DAT_EXTMEM_11dc & 0xfd;
    return;
  }
  bVar13 = DAT_EXTMEM_d89a;
  bVar14 = FUN_CODE_ab7a(DAT_EXTMEM_d89b,0xd88a);
  cVar11 = (bVar8 < bVar13 - (((bVar14 < bVar15) << 7) >> 7)) << 7;
  if (cVar11 < '\0') {
    DAT_EXTMEM_d8a2 = bVar13;
    DAT_EXTMEM_d8a3 = bVar15;
  }
  else {
    DAT_EXTMEM_d8a2 = bVar8;
    DAT_EXTMEM_d8a3 = bVar9;
  }
  bVar13 = DAT_EXTMEM_d88c;
  FUN_CODE_ab52(DAT_EXTMEM_d88d,0xd89c);
  if (cVar11 < '\0') {
    DAT_EXTMEM_d8a4 = bVar8;
    DAT_EXTMEM_d8a5 = bVar9;
  }
  else {
    DAT_EXTMEM_d8a4 = bVar13;
    DAT_EXTMEM_d8a5 = bVar15;
  }
  bVar14 = FUN_CODE_ab73(0xd89e);
  cVar11 = (bVar8 < bVar13 - (((bVar14 < bVar15) << 7) >> 7)) << 7;
  if (cVar11 < '\0') {
    DAT_EXTMEM_d8a6 = bVar13;
    DAT_EXTMEM_d8a7 = bVar15;
  }
  else {
    DAT_EXTMEM_d8a6 = bVar8;
    DAT_EXTMEM_d8a7 = bVar9;
  }
  bVar13 = DAT_EXTMEM_d890;
  FUN_CODE_ab52(DAT_EXTMEM_d891,0xd8a0);
  if (cVar11 < '\0') {
    DAT_EXTMEM_d8a8 = bVar8;
    DAT_EXTMEM_d8a9 = bVar9;
  }
  else {
    DAT_EXTMEM_d8a8 = bVar13;
    DAT_EXTMEM_d8a9 = bVar15;
  }
  bVar1 = DAT_EXTMEM_d8a3 < DAT_EXTMEM_d89b;
  DAT_EXTMEM_d8a3 = DAT_EXTMEM_d8a3 - DAT_EXTMEM_d89b;
  DAT_EXTMEM_d8a2 = DAT_EXTMEM_d8a2 - (DAT_EXTMEM_d89a - ((bVar1 << 7) >> 7));
  bVar1 = DAT_EXTMEM_d8a5 < DAT_EXTMEM_d89b;
  DAT_EXTMEM_d8a5 = DAT_EXTMEM_d8a5 - DAT_EXTMEM_d89b;
  DAT_EXTMEM_d8a4 = DAT_EXTMEM_d8a4 - (DAT_EXTMEM_d89a - ((bVar1 << 7) >> 7));
  bVar1 = DAT_EXTMEM_d8a7 < DAT_EXTMEM_d89f;
  DAT_EXTMEM_d8a7 = DAT_EXTMEM_d8a7 - DAT_EXTMEM_d89f;
  DAT_EXTMEM_d8a6 = DAT_EXTMEM_d8a6 - (DAT_EXTMEM_d89e - ((bVar1 << 7) >> 7));
  bVar1 = DAT_EXTMEM_d8a9 < DAT_EXTMEM_d89f;
  DAT_EXTMEM_d8a9 = DAT_EXTMEM_d8a9 - DAT_EXTMEM_d89f;
  DAT_EXTMEM_d8a8 = DAT_EXTMEM_d8a8 - (DAT_EXTMEM_d89e - ((bVar1 << 7) >> 7));
  bVar13 = DAT_EXTMEM_d89f;
  bVar15 = FUN_CODE_abb0();
  if ((bVar15 & 1) != 0) {
    FUN_CODE_aaf0();
    bVar7 = 0;
    bVar9 = 0;
    FUN_CODE_8b4e(3,0);
    bVar15 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab47();
    BANK0_R3 = bVar15;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar16;
    FUN_CODE_aa5c();
    DAT_EXTMEM_d8a4 = bVar9;
    DAT_EXTMEM_d8a5 = bVar13;
  }
  FUN_CODE_ab11();
  FUN_CODE_ab61();
  bVar13 = 0xcc;
  bVar15 = 0x11;
  FUN_CODE_0b82();
  bVar9 = FUN_CODE_abb0();
  if ((bVar9 >> 2 & 1) != 0) {
    FUN_CODE_aaf0();
    bVar14 = 3;
    bVar7 = 0;
    bVar10 = 3;
    bVar15 = 0;
    FUN_CODE_8b4e(3,3);
    bVar9 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab47();
    BANK0_R3 = bVar9;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar16;
    bVar7 = bVar7 | bVar15;
    param_2 = param_2 | bVar10;
    FUN_CODE_ab81(bVar14 | bVar13 | DAT_INTMEM_2d,param_1 | bVar8,param_2);
    FUN_CODE_aab4();
    FUN_CODE_aaae(0xd8a6);
    DAT_EXTMEM_d8a8 = bVar15;
    DAT_EXTMEM_d8a9 = bVar13;
  }
  pbVar19 = (byte *)0xda0f;
  if ((DAT_EXTMEM_da0f & 1) == 1) {
    FUN_CODE_aaf0();
    FUN_CODE_8b26(1);
    FUN_CODE_aba8(0x13);
    bVar13 = BANK0_R7;
    uVar5 = BANK0_R6;
    uVar3 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab49(0xb);
    bVar8 = BANK0_R7;
    uVar6 = BANK0_R6;
    uVar4 = BANK0_R5;
    uVar2 = BANK0_R4;
    BANK0_R3 = bVar13;
    BANK0_R2 = uVar5;
    BANK0_R1 = uVar3;
    BANK0_R0 = uVar16;
    bVar14 = 0;
    bVar10 = 0;
    bVar15 = 0;
    bVar9 = 3;
    FUN_CODE_1744(3,0,0,DAT_INTMEM_2d);
    BANK0_R3 = bVar8;
    BANK0_R2 = uVar6;
    BANK0_R1 = uVar4;
    BANK0_R0 = uVar2;
    bVar15 = bVar15 | bVar7;
    bVar13 = DAT_INTMEM_2e >> 5;
    FUN_CODE_ab81(BANK0_R7 | bVar13,BANK0_R4,BANK0_R5,BANK0_R6,bVar14 | bVar9,bVar10 | param_2);
    FUN_CODE_aab4();
    FUN_CODE_aaae(0xd8a6);
    pbVar19 = (byte *)0xd8a9;
    DAT_EXTMEM_d8a8 = bVar15;
    DAT_EXTMEM_d8a9 = bVar13;
  }
  bVar7 = FUN_CODE_abb0();
  if ((bVar7 >> 1 & 1) != 0) {
    FUN_CODE_aaf0();
    FUN_CODE_8b26(5);
    FUN_CODE_aba8(DAT_INTMEM_2b,0x10);
    bVar7 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab47();
    BANK0_R3 = bVar7;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar16;
    FUN_CODE_aa5c();
    pbVar19 = (byte *)0xd8a5;
    DAT_EXTMEM_d8a4 = bVar15;
    DAT_EXTMEM_d8a5 = bVar13;
  }
  FUN_CODE_ab11();
  FUN_CODE_ab61();
  FUN_CODE_0b82(0x11,0xd4);
  bVar7 = FUN_CODE_aba1();
  *pbVar19 = bVar7 | 0x80;
  DAT_EXTMEM_11dc = DAT_EXTMEM_11dc & 0xfd | 2;
  return;
}


// @@ dev_b5 8b26 callers: 87a9 

void FUN_CODE_8b26(void)

{
  FUN_CODE_07da(0,3,0,0x24);
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2e;
  _1_3 = 0;
  FUN_CODE_07da(0,1,0x42,0,0x24);
  return;
}


// @@ dev_b5 8b4e callers: 87a9 

void FUN_CODE_8b4e(void)

{
  FUN_CODE_07da(0x33);
  FUN_CODE_1744(0x10,0,0,0,DAT_INTMEM_2b & 0xf);
  return;
}


// @@ dev_b5 8b62 callers: 87a9 

void FUN_CODE_8b62(void)

{
  FUN_CODE_07da(0,2,0,0x2a);
  return;
}


// @@ dev_b5 8b6e callers: 87a9 

undefined1 FUN_CODE_8b6e(void)

{
  FUN_CODE_07da(0,2,0,0x2a);
  return DAT_INTMEM_2c;
}


// @@ dev_b5 8b81 callers: 87a9 

void FUN_CODE_8b81(void)

{
  FUN_CODE_07da(0,2,0,0x2a);
  return;
}


// @@ dev_b5 8b8d callers: 87a9 

char FUN_CODE_8b8d(void)

{
  char cVar1;
  
  cVar1 = '`';
  FUN_CODE_06c0(0xc,0,0x60);
  return cVar1 + -1;
}


// @@ dev_b5 8b9a callers: 8398 

char FUN_CODE_8b9a(undefined1 param_1,undefined1 param_2,byte param_3,char param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  undefined1 *puVar13;
  
  puVar13 = &DAT_EXTMEM_d897;
  FUN_CODE_9d76();
  *puVar13 = param_1;
  FUN_CODE_9c3b(param_2);
  *puVar13 = 0xff;
  DAT_EXTMEM_0041 = 0;
  DAT_EXTMEM_003f = DAT_EXTMEM_003f & 0xcc;
  DAT_EXTMEM_0042 = 0;
  if ((DAT_EXTMEM_0010 & 2) == 2) {
    FUN_CODE_fe6e();
    bVar1 = CARRY1(DAT_EXTMEM_da8b,param_5);
    param_5 = DAT_EXTMEM_da8b + param_5;
    cVar11 = DAT_EXTMEM_da8a;
  }
  else {
    FUN_CODE_fe6e();
    bVar4 = BANK0_R7;
    cVar11 = BANK0_R6;
    FUN_CODE_fc7e();
    bVar1 = CARRY1(bVar4,param_5);
    param_5 = bVar4 + param_5;
  }
  bVar6 = cVar11 + (param_4 - ((bVar1 << 7) >> 7));
  DAT_INTMEM_2c = DAT_EXTMEM_da22 + param_5;
  DAT_INTMEM_2b = DAT_EXTMEM_da21 + (bVar6 - ((CARRY1(DAT_EXTMEM_da22,param_5) << 7) >> 7));
  bVar4 = DAT_INTMEM_2b - (((DAT_EXTMEM_da1e < DAT_INTMEM_2c) << 7) >> 7);
  if (DAT_EXTMEM_da1d < bVar4) {
LAB_CODE_8ea2:
    cVar11 = FUN_CODE_ebe3(0xd899);
    return cVar11;
  }
  cVar7 = FUN_CODE_8ea9(DAT_EXTMEM_da1d - bVar4);
  bVar4 = cVar7 - (((param_5 < param_3) << 7) >> 7);
  cVar11 = (bVar6 < bVar4) << 7;
  if (bVar6 < bVar4) {
    FUN_CODE_8ea9();
    FUN_CODE_9d68();
    while (FUN_CODE_9c5a(), -1 < cVar11) {
      FUN_CODE_ebc3();
      cVar7 = FUN_CODE_8f34();
      if (cVar7 == '\0') break;
      FUN_CODE_9dba();
    }
    goto LAB_CODE_8ea2;
  }
  FUN_CODE_8ecc(bVar6 - bVar4);
  bVar4 = cVar7 - (((param_5 < param_3 + 1) << 7) >> 7);
  if (bVar6 < bVar4) {
    return bVar6 - bVar4;
  }
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
  DAT_EXTMEM_0044 = DAT_EXTMEM_0044 & 0x7f | 0x80;
  FUN_CODE_06f6(8);
  FUN_CODE_9c98();
  bVar4 = 8;
  FUN_CODE_06fc();
  if (bVar4 == 8) {
    FUN_CODE_9c98();
  }
  FUN_CODE_8ecc();
  FUN_CODE_9d07(0xd8a1);
  bVar3 = DAT_EXTMEM_d8a1;
  FUN_CODE_9d47(DAT_EXTMEM_d8a2,0xda39);
  bVar6 = BANK0_R7;
  cVar11 = BANK0_R6;
  FUN_CODE_9c4f(0xda21);
  BANK0_R6 = cVar11;
  BANK0_R7 = bVar6;
  FUN_CODE_1657();
  DAT_INTMEM_2b = DAT_EXTMEM_da31;
  DAT_INTMEM_2c = DAT_EXTMEM_da32;
  if (DAT_EXTMEM_d89d < DAT_EXTMEM_da31 - (((DAT_EXTMEM_d89e < DAT_EXTMEM_da32) << 7) >> 7)) {
    DAT_INTMEM_2b = BANK0_R4;
    DAT_INTMEM_2c = BANK0_R5;
  }
  cVar7 = DAT_EXTMEM_da39 +
          (DAT_EXTMEM_da33 - ((CARRY1(DAT_EXTMEM_da3a,DAT_EXTMEM_da34) << 7) >> 7));
  cVar11 = (DAT_INTMEM_2b <
           (byte)(cVar7 - (((DAT_INTMEM_2c < DAT_EXTMEM_da3a + DAT_EXTMEM_da34 + 1) << 7) >> 7))) <<
           7;
  if (cVar11 < '\0') {
    DAT_INTMEM_2d = '\0';
    DAT_INTMEM_2e = 0;
  }
  else {
    bVar6 = (DAT_EXTMEM_da3a + DAT_EXTMEM_da34) - (cVar11 >> 7);
    DAT_INTMEM_2e = DAT_INTMEM_2c - bVar6;
    DAT_INTMEM_2d = DAT_INTMEM_2b - (cVar7 - (((DAT_INTMEM_2c < bVar6) << 7) >> 7));
  }
  bVar6 = DAT_INTMEM_2d - (((bVar4 < DAT_INTMEM_2e) << 7) >> 7);
  cVar11 = bVar3 - bVar6;
  DAT_EXTMEM_d8a1 = bVar3;
  DAT_EXTMEM_d8a2 = bVar4;
  if ((bVar3 < bVar6) &&
     (bVar6 = DAT_INTMEM_2b - (bVar3 - (((DAT_INTMEM_2c < bVar4) << 7) >> 7)),
     bVar4 = 6 - (((DAT_INTMEM_2c - bVar4 < 0xe) << 7) >> 7), cVar11 = bVar6 - bVar4, bVar4 <= bVar6
     )) goto LAB_CODE_8ea2;
  FUN_CODE_fc7e(cVar11,DAT_EXTMEM_d89e);
  FUN_CODE_9c8b();
  bVar6 = DAT_EXTMEM_d899 +
          (DAT_EXTMEM_dcf1 - ((CARRY1(DAT_EXTMEM_d89a,DAT_EXTMEM_dcf2) << 7) >> 7));
  bVar4 = CARRY1(DAT_EXTMEM_da1d,
                 bVar6 - ((CARRY1(DAT_EXTMEM_da1e,DAT_EXTMEM_d89a + DAT_EXTMEM_dcf2) << 7) >> 7)) <<
          7;
  FUN_CODE_9d68(DAT_EXTMEM_da1e + DAT_EXTMEM_d89a + DAT_EXTMEM_dcf2);
  while (FUN_CODE_9c5a(), -1 < (char)bVar4) {
    FUN_CODE_9c8b();
    FUN_CODE_9da4();
    if ((char)bVar4 < '\0') break;
    FUN_CODE_ebc3();
    cVar11 = FUN_CODE_8f34();
    if (cVar11 == '\0') break;
    FUN_CODE_9dba();
  }
  _1_2 = 0;
  bVar2 = 0x30;
  cVar11 = '*';
  bVar3 = 0;
  FUN_CODE_06e4(0x30);
  DAT_EXTMEM_d89f = bVar3 & 0x3f;
  bVar4 = bVar4 & 0xdd;
  DAT_EXTMEM_d8a0 = cVar11;
  FUN_CODE_9cf3();
  if ((char)bVar4 < '\0') {
LAB_CODE_8e12:
    cVar7 = FUN_CODE_9cf3();
    if ((char)bVar4 < '\0') {
      FUN_CODE_9c8b();
      bVar4 = FUN_CODE_9d24();
      bVar3 = bVar3 - (((bVar4 < cVar11 + 1U) << 7) >> 7);
      cVar7 = bVar6 - bVar3;
      if (bVar6 < bVar3) {
        bVar5 = 2;
        FUN_CODE_1937(0,2);
        bVar8 = bVar5 - DAT_EXTMEM_d898;
        bVar4 = BANK0_R6 - (((bVar5 < DAT_EXTMEM_d898) << 7) >> 7);
        bVar9 = DAT_EXTMEM_d897 - bVar4;
        cVar11 = ((DAT_EXTMEM_d897 < bVar4) << 7) >> 7;
        cVar7 = bVar2 + cVar11;
        cVar11 = bVar6 + (((bVar2 < (byte)-cVar11) << 7) >> 7);
        bVar4 = DAT_EXTMEM_d897;
        FUN_CODE_9cc0(0xd899,cVar11,cVar7,bVar9,bVar8);
        bVar4 = bVar4 - ((CARRY1(bVar8,bVar5) << 7) >> 7);
        bVar3 = cVar7 - ((CARRY1(bVar9,bVar4) << 7) >> 7);
        FUN_CODE_15cc(0,bVar6 + (cVar11 - ((CARRY1(bVar2,bVar3) << 7) >> 7)),bVar2 + bVar3,
                      bVar9 + bVar4,bVar8 + bVar5,DAT_EXTMEM_d89d,DAT_EXTMEM_d89e);
        bVar4 = BANK0_R7;
        cVar11 = BANK0_R6;
        puVar13 = &DAT_EXTMEM_da1d;
        FUN_CODE_9c4f();
        BANK0_R6 = cVar11;
        BANK0_R7 = bVar4;
        uVar10 = FUN_CODE_8ef0();
        *puVar13 = uVar10;
LAB_CODE_8e79:
        FUN_CODE_06f0(2);
        FUN_CODE_ebe3(0xd899);
        FUN_CODE_8f1b();
        goto LAB_CODE_8e8f;
      }
    }
  }
  else {
    FUN_CODE_9c8b();
    FUN_CODE_9da4();
    if (-1 < (char)bVar4) goto LAB_CODE_8e12;
    bVar1 = DAT_EXTMEM_d8a2 < DAT_EXTMEM_d89c;
    DAT_EXTMEM_d8a2 = DAT_EXTMEM_d8a2 - DAT_EXTMEM_d89c;
    DAT_EXTMEM_d8a1 = DAT_EXTMEM_d8a1 - (DAT_EXTMEM_d89b - ((bVar1 << 7) >> 7));
    FUN_CODE_9c8b();
    FUN_CODE_9d24();
    FUN_CODE_9d07(0xd897);
    bVar6 = BANK0_R5 + DAT_EXTMEM_d89c;
    bVar4 = DAT_EXTMEM_d89b - ((CARRY1(BANK0_R5,DAT_EXTMEM_d89c) << 7) >> 7);
    cVar7 = BANK0_R4 + bVar4;
    cVar12 = '\0';
    FUN_CODE_9cc0(0xd89d,0,CARRY1(BANK0_R4,bVar4));
    FUN_CODE_15cc();
    bVar4 = BANK0_R7;
    cVar11 = BANK0_R6;
    puVar13 = &DAT_EXTMEM_da1d;
    FUN_CODE_9c4f();
    BANK0_R6 = cVar11;
    BANK0_R7 = bVar4;
    uVar10 = FUN_CODE_8ef0();
    *puVar13 = uVar10;
    FUN_CODE_9c5a();
    if (cVar12 < '\0') goto LAB_CODE_8e79;
    bVar4 = DAT_EXTMEM_d89c - (cVar12 >> 7);
    DAT_EXTMEM_d8a2 = bVar6 - bVar4;
    DAT_EXTMEM_d8a1 = cVar7 - (DAT_EXTMEM_d89b - (((bVar6 < bVar4) << 7) >> 7));
    bVar1 = CARRY1(DAT_EXTMEM_d898,DAT_EXTMEM_d89c);
    DAT_EXTMEM_d898 = DAT_EXTMEM_d898 + DAT_EXTMEM_d89c;
    bVar4 = DAT_EXTMEM_d89b - ((bVar1 << 7) >> 7);
    cVar11 = CARRY1(DAT_EXTMEM_d897,bVar4) << 7;
    DAT_EXTMEM_d897 = DAT_EXTMEM_d897 + bVar4;
    FUN_CODE_06f0(DAT_EXTMEM_d8a1,2);
    FUN_CODE_ebe3(0xd897);
    FUN_CODE_8f1b();
    while (cVar7 = FUN_CODE_9c5a(), -1 < cVar11) {
      FUN_CODE_ebc3();
      FUN_CODE_fb00(2);
      cVar7 = '\0';
      if (DAT_EXTMEM_d8a3 == '\0') break;
      FUN_CODE_9dba();
    }
  }
  FUN_CODE_ebe3(cVar7,0xd899);
LAB_CODE_8e8f:
  cVar11 = FUN_CODE_07ce(DAT_EXTMEM_d89f & 0x3f,DAT_EXTMEM_d8a0,0x30,0,0x2a);
  return cVar11;
}


// @@ dev_b5 8ea9 callers: 8b9a 

char FUN_CODE_8ea9(void)

{
  FUN_CODE_fc7e();
  return DAT_EXTMEM_d899 + (DAT_EXTMEM_dcf1 - ((CARRY1(DAT_EXTMEM_d89a,DAT_EXTMEM_dcf2) << 7) >> 7))
  ;
}


// @@ dev_b5 8ecc callers: 8b9a 

char FUN_CODE_8ecc(void)

{
  FUN_CODE_fc7e();
  return DAT_EXTMEM_d899 + (DAT_EXTMEM_dcf1 - ((CARRY1(DAT_EXTMEM_d89a,DAT_EXTMEM_dcf2) << 7) >> 7))
  ;
}


// @@ dev_b5 8ef0 callers: 8b9a 

byte FUN_CODE_8ef0(char param_1,byte param_2)

{
  FUN_CODE_1657();
  DAT_INTMEM_3a = param_2 + 1;
  DAT_INTMEM_39 = param_1 - (((0xfe < param_2) << 7) >> 7);
  FUN_CODE_07ce(DAT_INTMEM_39 & 0x3f,DAT_INTMEM_3a,0x30,0,0x2a);
  FUN_CODE_faea(2);
  FUN_CODE_06f0(8);
  return DAT_EXTMEM_0028 & 0xf7;
}


// @@ dev_b5 8f1b callers: 8b9a 

void FUN_CODE_8f1b(void)

{
  FUN_CODE_fb00(1);
  FUN_CODE_06f0(2);
  FUN_CODE_06f0(1);
  DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xf7 | 8;
  return;
}


// @@ dev_b5 8f34 callers: 8b9a 

undefined1 FUN_CODE_8f34(void)

{
  FUN_CODE_fb00(2);
  return DAT_EXTMEM_d8a3;
}


// @@ dev_b5 8f3e callers: dbaf 

undefined1 FUN_CODE_8f3e(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  char cVar12;
  undefined1 *puVar13;
  
  DAT_EXTMEM_d89d = 0;
  FUN_CODE_9c3b(100);
  FUN_CODE_9c3f();
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  bVar5 = 0xaf;
  FUN_CODE_1b0e(0xd8,1,0,0,3);
  DAT_EXTMEM_d8cf = 1;
  DAT_EXTMEM_d8d0 = 0xd8;
  puVar13 = &DAT_EXTMEM_d8d1;
  DAT_EXTMEM_d8d1 = 0xaf;
  _1_3 = 1;
  FUN_CODE_91c3(0x11);
  *puVar13 = 0xd8;
  puVar13 = puVar13 + 1;
  *puVar13 = 0xb0;
  _1_3 = 1;
  FUN_CODE_91c3(0x16);
  *puVar13 = 0xd8;
  puVar13[1] = 0xb1;
  _1_3 = 1;
  bVar7 = 1;
  bVar6 = 0;
  FUN_CODE_07da(1,0x17,0,0x33);
  FUN_CODE_1744(4,0,0);
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar11 = BANK0_R4;
  bVar8 = 0;
  bVar9 = 0;
  uVar2 = 0xc;
  FUN_CODE_1744(0xc,0,DAT_EXTMEM_d8af);
  BANK0_R3 = bVar10;
  BANK0_R2 = cVar3;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar11;
  FUN_CODE_9d5f(uVar2,bVar8 & 0xf | bVar5,bVar9 & 0xf0 | bVar6,bVar7);
  FUN_CODE_9d86(0,bVar5 & 0xf,bVar7 | DAT_EXTMEM_d8b1 >> 4);
  uVar11 = FUN_CODE_9c30(0xd8ab);
  FUN_CODE_9d83(0xd);
  FUN_CODE_9cbd();
  FUN_CODE_1744(0xd);
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c4f(0xda35);
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar10;
  FUN_CODE_1657();
  DAT_EXTMEM_d8a5 = bVar6;
  DAT_EXTMEM_d8a6 = uVar11;
  do {
    bVar5 = 0;
    bVar6 = DAT_EXTMEM_d89f;
    FUN_CODE_1454(DAT_EXTMEM_d8a5,DAT_EXTMEM_d8a6);
    bVar10 = DAT_EXTMEM_d89e;
    cVar3 = '\x06';
    do {
      bVar6 = bVar6 >> 1 | bVar5 << 7;
      cVar3 = cVar3 + -1;
      bVar5 = bVar5 >> 1;
    } while (cVar3 != '\0');
    bVar5 = DAT_EXTMEM_d8ae + bVar6 & 0x7f;
    if (DAT_EXTMEM_d89d + 1 <= bVar5) {
      DAT_EXTMEM_d89d = bVar5;
    }
    if (bVar5 < DAT_EXTMEM_d89e) {
      DAT_EXTMEM_d89e = bVar5;
    }
    bVar6 = DAT_EXTMEM_d89f + 1;
    cVar3 = DAT_EXTMEM_d89f + 2;
    DAT_EXTMEM_d89f = bVar6;
    DAT_EXTMEM_d8a0 = bVar5;
  } while ((bVar6 != 0xff) << 7 < '\0');
  FUN_CODE_de4d(cVar3);
  DAT_EXTMEM_d8a7 = bVar5;
  DAT_EXTMEM_d8a8 = bVar10;
  FUN_CODE_9d98(0xd8ab,0,0,0,100);
  FUN_CODE_15cc();
  FUN_CODE_9d83(7);
  bVar6 = DAT_EXTMEM_da2a + DAT_EXTMEM_da2c;
  bVar5 = DAT_EXTMEM_da29 +
          (DAT_EXTMEM_da2b - ((CARRY1(DAT_EXTMEM_da2a,DAT_EXTMEM_da2c) << 7) >> 7));
  FUN_CODE_9d48(0xda21);
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c4f(0xda35);
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar10;
  FUN_CODE_9cda();
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c4c();
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar10;
  FUN_CODE_1657();
  bVar10 = BANK0_R3;
  cVar3 = BANK0_R2;
  FUN_CODE_9d2d(0xd89e,BANK0_R6,BANK0_R7);
  cVar4 = '\a';
  do {
    bVar7 = bVar5 >> 1;
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar4 = cVar4 + -1;
    bVar5 = bVar7;
  } while (cVar4 != '\0');
  cVar4 = BANK0_R6;
  bVar5 = FUN_CODE_9dc1();
  bVar8 = (bVar5 - 0x38) - bVar6;
  DAT_EXTMEM_d8a2 = bVar8 - bVar6;
  DAT_EXTMEM_d8a1 =
       (bVar7 - (((0x37 < bVar5) << 7) >> 7)) + cVar4 * -2 + (((bVar5 - 0x38 < bVar6) << 7) >> 7) +
       (((bVar8 < bVar6) << 7) >> 7);
  bVar6 = 0;
  bVar5 = 0;
  BANK0_R2 = cVar3;
  BANK0_R3 = bVar10;
  FUN_CODE_9cda(0,0,0,DAT_EXTMEM_da0e & 0x1f,0,1);
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c4f(0xd8a7);
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar10;
  FUN_CODE_1657();
  cVar4 = bVar6 - 0x38;
  FUN_CODE_9d2d(0xd89d);
  cVar3 = '\a';
  do {
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar3 = cVar3 + -1;
    bVar5 = bVar5 >> 1;
  } while (cVar3 != '\0');
  cVar4 = cVar4 - bVar6;
  cVar12 = FUN_CODE_9dc1();
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  bVar6 = cVar12 + cVar4;
  cVar12 = DAT_EXTMEM_da21;
  FUN_CODE_9d47(DAT_EXTMEM_da22,0xda29);
  bVar5 = BANK0_R7;
  cVar4 = BANK0_R6;
  FUN_CODE_9c4f(0xda35);
  BANK0_R6 = cVar4;
  BANK0_R7 = bVar5;
  FUN_CODE_9cda();
  bVar5 = BANK0_R7;
  cVar4 = BANK0_R6;
  FUN_CODE_9c4c();
  BANK0_R6 = cVar4;
  BANK0_R7 = bVar5;
  FUN_CODE_1657();
  DAT_EXTMEM_d8a4 = bVar10 - bVar6;
  DAT_EXTMEM_d8a3 = cVar3 - (cVar12 - (((bVar10 < bVar6) << 7) >> 7));
  FUN_CODE_9cc0(0xd8a3);
  uVar11 = 0x10;
  FUN_CODE_1744(0x10);
  FUN_CODE_9d5f();
  return uVar11;
}


// @@ dev_b5 91c3 callers: 8f3e 

void FUN_CODE_91c3(void)

{
  FUN_CODE_07da(0,1,0,0x33);
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b5 91d6 callers: f839 

void FUN_CODE_91d6(void)

{
  undefined1 uVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d8c1;
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_ae88(3);
  FUN_CODE_9410();
  *puVar2 = 0x20;
  FUN_CODE_ae97(0x5f);
  FUN_CODE_9410();
  *puVar2 = 0xe0;
  FUN_CODE_93f5(0x13,0x15);
  *puVar2 = 2;
  FUN_CODE_07c8(0xfd,0x2d,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_93e8(0xf7,7);
  FUN_CODE_9417(0xfc,10);
  FUN_CODE_93c3(0x10,0xb);
  puVar2 = &DAT_EXTMEM_d8c1;
  DAT_EXTMEM_d8c1 = 0x1f;
  FUN_CODE_93f5(0x80,0xd);
  *puVar2 = 6;
  FUN_CODE_93e8(0xf8,0x1b);
  FUN_CODE_93a5(0xa0);
  FUN_CODE_9373(0x20);
  FUN_CODE_93c3(2,0x21);
  FUN_CODE_9387(0x22);
  FUN_CODE_937d(0x23);
  FUN_CODE_9373(0x24);
  FUN_CODE_93d8(0x40,0x25);
  FUN_CODE_9387(0x26);
  FUN_CODE_937d(0x27);
  DAT_EXTMEM_d8c1 = 0x60;
  FUN_CODE_93b9(0x30);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_ae97(0xf9);
  FUN_CODE_07c8();
  puVar2 = &DAT_EXTMEM_d8c1;
  DAT_EXTMEM_d8c1 = 3;
  FUN_CODE_93cb(0x32);
  *puVar2 = 3;
  FUN_CODE_93cb(0x33);
  *puVar2 = 0xf4;
  FUN_CODE_9417(0xb,0x9f);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0x8f,0x8b,2,0xc9);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_93b9(0x8c);
  FUN_CODE_af85();
  if (in_PSW < '\0') {
    FUN_CODE_aebf();
  }
  else {
    FUN_CODE_af8c();
  }
  uVar1 = FUN_CODE_aef9();
  FUN_CODE_0816(uVar1,0x8e,2,0xc9);
  FUN_CODE_93d8(0,0x90);
  FUN_CODE_93e0(0x28,0x91);
  FUN_CODE_93e0(0x4c,0x92);
  FUN_CODE_9400(0x5c,0x93);
  FUN_CODE_9400(0x70,0x94);
  FUN_CODE_9408(0xb0,0x95);
  FUN_CODE_9391(0x96);
  FUN_CODE_9391(0x97);
  FUN_CODE_939b(0x99);
  FUN_CODE_93af(0x9a);
  FUN_CODE_9408(0x2c,0x9b);
  FUN_CODE_0816(200,0x9c,2,0xc9);
  FUN_CODE_939b(0x9d);
  FUN_CODE_93af(0x9e);
  DAT_EXTMEM_d8c1 = 0x40;
  FUN_CODE_93a5(0x8a);
  FUN_CODE_ae81();
  FUN_CODE_07c8();
  FUN_CODE_bc90(1);
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_aed6(0x74);
  FUN_CODE_07c8();
  FUN_CODE_0816(0xff,0x62,2,0xc9);
  FUN_CODE_af49();
  return;
}


// @@ dev_b5 9284 callers: 306e 

void FUN_CODE_9284(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  *param_2 = param_1;
  FUN_CODE_93cb(0x32);
  *param_2 = 3;
  FUN_CODE_93cb(0x33);
  *param_2 = 0xf4;
  FUN_CODE_9417(0xb,0x9f);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0x8f,0x8b,2,0xc9);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_93b9(0x8c);
  FUN_CODE_af85();
  if (in_PSW < '\0') {
    FUN_CODE_aebf();
  }
  else {
    FUN_CODE_af8c();
  }
  uVar1 = FUN_CODE_aef9();
  FUN_CODE_0816(uVar1,0x8e,2,0xc9);
  FUN_CODE_93d8(0,0x90);
  FUN_CODE_93e0(0x28,0x91);
  FUN_CODE_93e0(0x4c,0x92);
  FUN_CODE_9400(0x5c,0x93);
  FUN_CODE_9400(0x70,0x94);
  FUN_CODE_9408(0xb0,0x95);
  FUN_CODE_9391(0x96);
  FUN_CODE_9391(0x97);
  FUN_CODE_939b(0x99);
  FUN_CODE_93af(0x9a);
  FUN_CODE_9408(0x2c,0x9b);
  FUN_CODE_0816(200,0x9c,2,0xc9);
  FUN_CODE_939b(0x9d);
  FUN_CODE_93af(0x9e);
  DAT_EXTMEM_d8c1 = 0x40;
  FUN_CODE_93a5(0x8a);
  FUN_CODE_ae81();
  FUN_CODE_07c8();
  FUN_CODE_bc90(1);
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_aed6(0x74);
  FUN_CODE_07c8();
  FUN_CODE_0816(0xff,0x62,2,0xc9);
  FUN_CODE_af49();
  return;
}


// @@ dev_b5 9373 callers: 91d6 

void FUN_CODE_9373(void)

{
  FUN_CODE_0816(0,2,0xc9);
  return;
}


// @@ dev_b5 937d callers: 91d6 

void FUN_CODE_937d(void)

{
  FUN_CODE_0816(0xff,2,0xc9);
  return;
}


// @@ dev_b5 9387 callers: 91d6 

void FUN_CODE_9387(void)

{
  FUN_CODE_0816(0x7f,2,0xc9);
  return;
}


// @@ dev_b5 9391 callers: 9284 

void FUN_CODE_9391(void)

{
  FUN_CODE_0816(0xa0,2,0xc9);
  return;
}


// @@ dev_b5 939b callers: 9284 

void FUN_CODE_939b(void)

{
  FUN_CODE_0816(0xd8,2,0xc9);
  return;
}


// @@ dev_b5 93a5 callers: 91d6 9284 

void FUN_CODE_93a5(void)

{
  FUN_CODE_07c8(0xbf,2,0xc9);
  return;
}


// @@ dev_b5 93af callers: 9284 

void FUN_CODE_93af(void)

{
  FUN_CODE_0816(0x47,2,0xc9);
  return;
}


// @@ dev_b5 93b9 callers: 91d6 9284 

void FUN_CODE_93b9(void)

{
  FUN_CODE_07c8(0x9f,2,0xc9);
  return;
}


// @@ dev_b5 93c3 callers: 91d6 

void FUN_CODE_93c3(void)

{
  FUN_CODE_0816(2,0xc9);
  return;
}


// @@ dev_b5 93cb callers: 9284 

void FUN_CODE_93cb(void)

{
  FUN_CODE_07c8(0xf0,2,0xc9);
  return;
}


// @@ dev_b5 93d8 callers: 91d6 9284 

void FUN_CODE_93d8(void)

{
  FUN_CODE_0816(2,0xc9);
  return;
}


// @@ dev_b5 93e0 callers: 9284 

void FUN_CODE_93e0(void)

{
  FUN_CODE_0816(2,0xc9);
  return;
}


// @@ dev_b5 93e8 callers: 91d6 

void FUN_CODE_93e8(void)

{
  FUN_CODE_07c8(2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  return;
}


// @@ dev_b5 93f5 callers: 91d6 

void FUN_CODE_93f5(void)

{
  FUN_CODE_07c8(2,0xc9);
  return;
}


// @@ dev_b5 9400 callers: 9284 

void FUN_CODE_9400(void)

{
  FUN_CODE_0816(2,0xc9);
  return;
}


// @@ dev_b5 9408 callers: 9284 

void FUN_CODE_9408(void)

{
  FUN_CODE_0816(2,0xc9);
  return;
}


// @@ dev_b5 9410 callers: 91d6 

void FUN_CODE_9410(void)

{
  FUN_CODE_07c8();
  return;
}


// @@ dev_b5 9417 callers: 91d6 9284 

void FUN_CODE_9417(void)

{
  FUN_CODE_07c8(2,0xc9);
  return;
}


// @@ dev_b5 941f callers: 9dcb 

char FUN_CODE_941f(void)

{
  return -0x27 - (((100U < (byte)(DAT_EXTMEM_d852 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9422 callers: 9656 9859 

char FUN_CODE_9422(char *param_1)

{
  return -0x27 - (((100U < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9423 callers: 9dcb 9656 9859 

char FUN_CODE_9423(char param_1)

{
  return -0x27 - (((100U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9431 callers: d203 fea5 fb55 fe9f bd6b cfee fd17 

char FUN_CODE_9431(char param_1)

{
  return -0x27 - (((0x94U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9432 callers: ef39 d203 f56f ef6a f7c6 d385 cfee 

char FUN_CODE_9432(char param_1)

{
  return -0x27 - (((0x94U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9440 callers: 9dcb 

char FUN_CODE_9440(void)

{
  return -0x27 - (((0x65U < (byte)(DAT_EXTMEM_d852 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9444 callers: 9dcb 9656 fa09 f76b 9859 

char FUN_CODE_9444(char param_1)

{
  return -0x27 - (((0x65U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9452 callers: 9859 

void FUN_CODE_9452(void)

{
  short sVar1;
  
  sVar1 = (ushort)(DAT_EXTMEM_d95f & 0x7f) * 0x20;
  uEXTMEMd961 = (char)((ushort)sVar1 >> 8);
  DAT_EXTMEM_d962 = (byte)sVar1 | DAT_EXTMEM_d960 >> 3;
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 9455 callers: 9656 

void FUN_CODE_9455(byte *param_1)

{
  short sVar1;
  
  sVar1 = (ushort)(*param_1 & 0x7f) * 0x20;
  param_1[2] = (byte)((ushort)sVar1 >> 8);
  param_1[3] = (byte)sVar1 | param_1[1] >> 3;
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 9468 callers: 9dcb 

void FUN_CODE_9468(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 946f callers: eed6 effb 

void FUN_CODE_946f(void)

{
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 9477 callers: 9dcb 9656 9859 

void FUN_CODE_9477(char *param_1)

{
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf | *param_1 << 4;
  DAT_EXTMEM_ffae = param_1[1];
  return;
}


// @@ dev_b5 947c callers: 9656 9859 

void FUN_CODE_947c(char param_1,undefined1 param_2)

{
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf | param_1 << 4;
  DAT_EXTMEM_ffae = param_2;
  return;
}


// @@ dev_b5 9498 callers: 9859 

void FUN_CODE_9498(void)

{
  DAT_EXTMEM_ffeb = DAT_EXTMEM_ffeb & 0x7f | 8;
  _8_0 = 0;
  DAT_EXTMEM_d95f = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d960 = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 94a3 callers: 9859 

void FUN_CODE_94a3(void)

{
  DAT_EXTMEM_d95f = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d960 = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 94b4 callers: 9656 

void FUN_CODE_94b4(void)

{
  DAT_EXTMEM_ffeb = DAT_EXTMEM_ffeb & 0x7f | 8;
  _8_0 = 0;
  DAT_EXTMEM_d85e = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d85f = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 94bf callers: 9656 

void FUN_CODE_94bf(void)

{
  DAT_EXTMEM_d85e = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d85f = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 94d0 callers: 9656 9859 

undefined1 FUN_CODE_94d0(void)

{
  return DAT_EXTMEM_ffae;
}


// @@ dev_b5 94e0 callers: 9656 9859 

void FUN_CODE_94e0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


// @@ dev_b5 94ea callers: 9dcb bd6b d385 

void FUN_CODE_94ea(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b5 94f1 callers: d203 cfee 

char FUN_CODE_94f1(char *param_1)

{
  return -0x27 - (((0x93U < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 94f3 callers: bd6b 

char FUN_CODE_94f3(char *param_1)

{
  return -0x27 - (((0x93U < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 94f4 callers: bd6b fdff 

char FUN_CODE_94f4(char param_1)

{
  return -0x27 - (((0x93U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 9502 callers: 9dcb 

char FUN_CODE_9502(char *param_1)

{
  return *param_1 - (DAT_EXTMEM_d857 - ((((byte)param_1[1] < cEXTMEMd858 + 1U) << 7) >> 7));
}


// @@ dev_b5 9509 callers: 9859 

char FUN_CODE_9509(byte param_1,char *param_2,char param_3)

{
  return param_3 - (*param_2 - (((param_1 < param_2[1] + 1U) << 7) >> 7));
}


// @@ dev_b5 950a callers: 9656 9859 

char FUN_CODE_950a(char *param_1,char param_2,byte param_3)

{
  return param_2 - (*param_1 - (((param_3 < param_1[1] + 1U) << 7) >> 7));
}


// @@ dev_b5 950e callers: 9dcb 

char FUN_CODE_950e(char *param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 - (param_2 - (((param_4 < (byte)(*param_1 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 9515 callers: 9dcb 9656 9859 

void FUN_CODE_9515(void)

{
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf;
  DAT_EXTMEM_ffae = 1;
  return;
}


// @@ dev_b5 9523 callers: b1e5 

void FUN_CODE_9523(void)

{
  DAT_EXTMEM_d880 = 0xe2;
  DAT_EXTMEM_d881 = 0xf6;
  DAT_EXTMEM_d882 = 0xe2;
  DAT_EXTMEM_d883 = 0xf6;
  return;
}


// @@ dev_b5 952c callers: b1e5 

void FUN_CODE_952c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xe2;
  param_2[2] = 0xf6;
  return;
}


// @@ dev_b5 9536 callers: 9656 9859 

void FUN_CODE_9536(byte *param_1)

{
  short sVar1;
  
  sVar1 = (ushort)(*param_1 & 0x7f) * 0x20;
  param_1[2] = (byte)((ushort)sVar1 >> 8);
  param_1[3] = (byte)sVar1 | param_1[1] >> 3;
  return;
}


// @@ dev_b5 9552 callers: 9dcb 

char FUN_CODE_9552(char *param_1)

{
  return *param_1 - (DAT_EXTMEM_d857 - ((((byte)param_1[1] < cEXTMEMd858 + 1U) << 7) >> 7));
}


// @@ dev_b5 9559 callers: bd6b 

char FUN_CODE_9559(byte param_1,char *param_2,char param_3)

{
  return param_3 - (*param_2 - (((param_1 < param_2[1] + 1U) << 7) >> 7));
}


// @@ dev_b5 9565 callers: d9b2 

char FUN_CODE_9565(void)

{
  return (*(byte *)CONCAT11(DAT_EXTMEM_d868,DAT_EXTMEM_d869) & DAT_EXTMEM_d86a) - 1;
}


// @@ dev_b5 957c callers: 9859 

undefined1 FUN_CODE_957c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 9586 callers: 9656 eb8a bd6b 9859 c0d6 

undefined1 FUN_CODE_9586(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return 0;
}


// @@ dev_b5 958d callers: b1e5 c0d6 

void FUN_CODE_958d(void)

{
  FUN_CODE_1937();
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b5 9594 callers: 9dcb 

void FUN_CODE_9594(void)

{
  FUN_CODE_1657(0,0);
  return;
}


// @@ dev_b5 959a callers: f08a 

void FUN_CODE_959a(void)

{
  DAT_EXTMEM_d8a1 = DAT_INTMEM_4a;
  DAT_EXTMEM_d8a2 = DAT_INTMEM_4b;
  return;
}


// @@ dev_b5 959d callers: d9b2 

void FUN_CODE_959d(undefined1 *param_1)

{
  *param_1 = DAT_INTMEM_4a;
  param_1[1] = DAT_INTMEM_4b;
  return;
}


// @@ dev_b5 95a5 callers: 9dcb eed6 effb 

byte FUN_CODE_95a5(void)

{
  return DAT_EXTMEM_ffeb & 0x7f;
}


// @@ dev_b5 95ac callers: 9859 

byte FUN_CODE_95ac(void)

{
  return DAT_EXTMEM_d95e ^ DAT_EXTMEM_d95d;
}


// @@ dev_b5 95af callers: 9656 

byte FUN_CODE_95af(byte *param_1)

{
  return param_1[1] ^ *param_1;
}


// @@ dev_b5 95b6 callers: 9656 9859 

void FUN_CODE_95b6(byte param_1,char *param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  *param_2 = param_3 - (param_4 - ((((param_6 | param_1) < param_5) << 7) >> 7));
  param_2[1] = (param_6 | param_1) - param_5;
  return;
}


// @@ dev_b5 95c4 callers: b1e5 

undefined1 FUN_CODE_95c4(void)

{
  return DAT_EXTMEM_d9c3;
}


// @@ dev_b5 95cd callers: bd6b 

undefined1 FUN_CODE_95cd(void)

{
  return DAT_EXTMEM_d89d;
}


// @@ dev_b5 95d6 callers: bd6b 

void FUN_CODE_95d6(void)

{
  FUN_CODE_16f6(0,0,0xee,0x48,0,0);
  return;
}


// @@ dev_b5 95e3 callers: 9656 9859 

char FUN_CODE_95e3(byte param_1,char *param_2,char param_3,byte param_4)

{
  return (*param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
         ('\x0f' - (((param_1 + param_4 != -1) << 7) >> 7));
}


// @@ dev_b5 95f0 callers: 9656 9859 

char FUN_CODE_95f0(char param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 - (param_1 - (((param_4 < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 95f7 callers: d203 cfee 

void FUN_CODE_95f7(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[3] = 0;
  return;
}


// @@ dev_b5 9604 callers: 9dcb 9656 9859 

undefined1 FUN_CODE_9604(void)

{
  return 0;
}


// @@ dev_b5 960c callers: 9656 9859 

char FUN_CODE_960c(byte param_1,char *param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  return (*param_2 + (param_4 - ((CARRY1(param_1,param_5) << 7) >> 7))) -
         (param_3 - (((param_1 + param_5 < param_6) << 7) >> 7));
}


// @@ dev_b5 9618 callers: d9b2 

char FUN_CODE_9618(char param_1,byte param_2)

{
  return param_1 + (((param_2 < DAT_EXTMEM_d867 + 1U) << 7) >> 7);
}


// @@ dev_b5 9624 callers: 9dcb 

undefined1 FUN_CODE_9624(void)

{
  return DAT_EXTMEM_ffab;
}


// @@ dev_b5 962f callers: 9dcb 

char FUN_CODE_962f(char *param_1,char param_2,byte param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3) << 7) >> 7));
}


// @@ dev_b5 963a callers: b1e5 c0d6 

byte FUN_CODE_963a(void)

{
  return (DAT_EXTMEM_ffed & 0x3c) >> 2;
}


// @@ dev_b5 9645 callers: 9dcb 9656 9859 

byte FUN_CODE_9645(byte *param_1)

{
  return param_1[1] | *param_1;
}


// @@ dev_b5 964c callers: 9656 

undefined1 FUN_CODE_964c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 9656 callers: 9dcb 

char FUN_CODE_9656(char param_1,undefined1 param_2,char param_3,char param_4,undefined1 param_5,
                  undefined1 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  byte bVar9;
  char cVar10;
  char cVar11;
  char *pcVar12;
  undefined1 *puVar13;
  
  DAT_EXTMEM_d859 = param_5;
  DAT_EXTMEM_d85a = param_6;
  DAT_EXTMEM_d85b = param_4;
  bVar7 = FUN_CODE_94e0(0xd85c);
  uVar2 = BANK3_R7;
  uVar1 = BANK3_R6;
  uVar6 = BANK3_R5;
  uVar4 = BANK3_R4;
  cVar10 = (char)((DAT_EXTMEM_0009 >> 3) << 7) < '\0';
  if ((bool)cVar10) {
    uVar8 = FUN_CODE_9604(bVar7);
  }
  else {
    uVar8 = 0;
    param_3 = -0x12;
    param_2 = 0x37;
  }
  BANK3_R4 = uVar4;
  BANK3_R5 = uVar6;
  BANK3_R6 = uVar1;
  BANK3_R7 = uVar2;
  FUN_CODE_15cc(uVar8);
  FUN_CODE_171d(0xb);
  DAT_EXTMEM_d85c = 0;
  DAT_EXTMEM_d859 = param_5;
  DAT_EXTMEM_d85a = cVar10;
  while( true ) {
    pcVar12 = &DAT_EXTMEM_d85c;
    cVar10 = (DAT_EXTMEM_d85c < 0xc) << 7;
    if (DAT_EXTMEM_d85c >= 0xc) {
      return DAT_EXTMEM_d85c - 0xc;
    }
    FUN_CODE_9444(DAT_EXTMEM_d85c);
    bVar5 = *pcVar12 != '\0';
    if (!(bool)bVar5) break;
    DAT_EXTMEM_d85c = DAT_EXTMEM_d85c + 1;
  }
  FUN_CODE_94b4();
  if (_8_0 != '\0') {
    FUN_CODE_94bf();
  }
  FUN_CODE_9536(0xd85e);
  pcVar12 = &DAT_EXTMEM_d85c;
  bVar3 = DAT_EXTMEM_d85c;
  cVar11 = DAT_EXTMEM_d85b;
  FUN_CODE_9444(DAT_EXTMEM_d85c);
  *pcVar12 = cVar11;
  FUN_CODE_95e3(DAT_EXTMEM_d85a,0xd859);
  if (cVar10 < '\0') {
    FUN_CODE_94d0();
    FUN_CODE_964c(0xd859);
    FUN_CODE_960c(DAT_EXTMEM_d861,0xd860);
    if (-1 < cVar10) {
      puVar13 = &DAT_EXTMEM_d85c;
      FUN_CODE_9422();
      *puVar13 = param_2;
      puVar13[1] = param_3;
      return param_3;
    }
    if ((DAT_EXTMEM_d85a == '\0' && bVar7 == 0) || (cVar11 == '\0' && bVar7 == 0)) {
      FUN_CODE_9515();
    }
    else {
      FUN_CODE_9477(0xd859);
    }
    FUN_CODE_94b4();
    if (_8_0 != '\0') {
      FUN_CODE_94bf();
    }
    FUN_CODE_9455(0xd85e);
    uVar4 = DAT_EXTMEM_d859;
    FUN_CODE_9422(0xd85c,DAT_EXTMEM_d859,DAT_EXTMEM_d85a);
    DAT_EXTMEM_d85d = FUN_CODE_9586();
    while( true ) {
      pcVar12 = &DAT_EXTMEM_d85d;
      cVar10 = (DAT_EXTMEM_d85d < 0xc) << 7;
      if (DAT_EXTMEM_d85d >= 0xc) break;
      FUN_CODE_9444(DAT_EXTMEM_d85d);
      if (*pcVar12 != '\0') {
        puVar13 = &DAT_EXTMEM_d85c;
        cVar11 = FUN_CODE_95af();
        if (cVar11 != '\0') {
          FUN_CODE_9423(uVar4);
          uVar4 = *puVar13;
          uVar6 = puVar13[1];
          FUN_CODE_950a(0xd860);
          if (cVar10 < '\0') {
            uVar4 = 0;
            uVar6 = 0;
          }
          else {
            FUN_CODE_95f0();
          }
          puVar13 = &DAT_EXTMEM_d85d;
          FUN_CODE_9422();
          *puVar13 = uVar4;
          puVar13[1] = uVar6;
        }
      }
      DAT_EXTMEM_d85d = DAT_EXTMEM_d85d + 1;
    }
    return DAT_EXTMEM_d85d - 0xc;
  }
  FUN_CODE_94d0();
  bVar9 = FUN_CODE_964c(0xd860);
  bVar5 = param_1 - (((bVar9 < bVar5) << 7) >> 7);
  if (bVar7 < bVar5) {
    FUN_CODE_94d0(bVar7 - bVar5);
    FUN_CODE_95b6(0xd862);
    cVar10 = FUN_CODE_9645(0xd862);
    if (cVar10 != '\0') {
      FUN_CODE_947c();
      goto LAB_CODE_9728;
    }
  }
  FUN_CODE_9515();
LAB_CODE_9728:
  FUN_CODE_94b4();
  if (_8_0 != '\0') {
    FUN_CODE_94bf();
  }
  FUN_CODE_9455(0xd85e);
  uVar4 = DAT_EXTMEM_d859;
  FUN_CODE_9423(bVar3,DAT_EXTMEM_d859,DAT_EXTMEM_d85a);
  DAT_EXTMEM_d85d = FUN_CODE_9586();
  while( true ) {
    pcVar12 = &DAT_EXTMEM_d85d;
    cVar10 = (DAT_EXTMEM_d85d < 0xc) << 7;
    if (DAT_EXTMEM_d85d >= 0xc) break;
    FUN_CODE_9444(DAT_EXTMEM_d85d);
    if (*pcVar12 != '\0') {
      puVar13 = &DAT_EXTMEM_d85c;
      cVar11 = FUN_CODE_95af();
      if (cVar11 != '\0') {
        FUN_CODE_9423(uVar4);
        uVar4 = *puVar13;
        uVar6 = puVar13[1];
        FUN_CODE_950a(0xd860);
        if (cVar10 < '\0') {
          uVar4 = 0;
          uVar6 = 0;
        }
        else {
          FUN_CODE_95f0();
        }
        puVar13 = &DAT_EXTMEM_d85d;
        FUN_CODE_9422();
        *puVar13 = uVar4;
        puVar13[1] = uVar6;
      }
    }
    DAT_EXTMEM_d85d = DAT_EXTMEM_d85d + 1;
  }
  return DAT_EXTMEM_d85d - 0xc;
}


// @@ dev_b5 9859 callers: 

char FUN_CODE_9859(char param_1,undefined1 param_2,char param_3,char param_4,char param_5,
                  undefined1 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  char *pcVar14;
  undefined1 *puVar15;
  
  DAT_EXTMEM_d95a = param_5;
  DAT_EXTMEM_d95b = param_6;
  DAT_EXTMEM_d95c = param_4;
  bVar9 = FUN_CODE_94e0(0xd95d);
  uVar4 = BANK1_R7;
  uVar3 = BANK1_R6;
  uVar2 = BANK1_R5;
  uVar1 = BANK1_R4;
  cVar7 = (char)((DAT_EXTMEM_0009 >> 3) << 7) < '\0';
  if ((bool)cVar7) {
    uVar10 = FUN_CODE_9604(bVar9);
  }
  else {
    uVar10 = 0;
    param_3 = -0x12;
    param_2 = 0x37;
  }
  BANK1_R4 = uVar1;
  BANK1_R5 = uVar2;
  BANK1_R6 = uVar3;
  BANK1_R7 = uVar4;
  FUN_CODE_15cc(uVar10);
  FUN_CODE_171d(0xb);
  DAT_EXTMEM_d95d = 0;
  DAT_EXTMEM_d95a = param_5;
  DAT_EXTMEM_d95b = cVar7;
  while( true ) {
    pcVar14 = &DAT_EXTMEM_d95d;
    cVar7 = (DAT_EXTMEM_d95d < 0xc) << 7;
    if (DAT_EXTMEM_d95d >= 0xc) {
      return DAT_EXTMEM_d95d - 0xc;
    }
    FUN_CODE_9444(DAT_EXTMEM_d95d);
    bVar8 = *pcVar14 != '\0';
    if (!(bool)bVar8) break;
    DAT_EXTMEM_d95d = DAT_EXTMEM_d95d + 1;
  }
  FUN_CODE_9498();
  if (_8_0 != '\0') {
    FUN_CODE_94a3();
  }
  FUN_CODE_9536(0xd95f);
  pcVar14 = &DAT_EXTMEM_d95d;
  bVar5 = DAT_EXTMEM_d95d;
  cVar6 = DAT_EXTMEM_d95c;
  FUN_CODE_9444(DAT_EXTMEM_d95d);
  *pcVar14 = cVar6;
  FUN_CODE_95e3(DAT_EXTMEM_d95b,0xd95a);
  if (cVar7 < '\0') {
    FUN_CODE_94d0();
    FUN_CODE_957c(0xd95a);
    FUN_CODE_960c(DAT_EXTMEM_d962,0xd961);
    if (-1 < cVar7) {
      puVar15 = &DAT_EXTMEM_d95d;
      FUN_CODE_9422();
      *puVar15 = param_2;
      puVar15[1] = param_3;
      return param_3;
    }
    if ((DAT_EXTMEM_d95b == '\0' && bVar9 == 0) || (cVar6 == '\0' && bVar9 == 0)) {
      FUN_CODE_9515();
    }
    else {
      FUN_CODE_9477(0xd95a);
    }
    FUN_CODE_9498();
    if (_8_0 != '\0') {
      FUN_CODE_94a3();
    }
    FUN_CODE_9452();
    cVar7 = DAT_EXTMEM_d95a;
    FUN_CODE_9422(0xd95d,DAT_EXTMEM_d95a,DAT_EXTMEM_d95b);
    DAT_EXTMEM_d95e = FUN_CODE_9586();
    while( true ) {
      pcVar14 = &DAT_EXTMEM_d95e;
      cVar6 = (DAT_EXTMEM_d95e < 0xc) << 7;
      if (DAT_EXTMEM_d95e >= 0xc) break;
      FUN_CODE_9444(DAT_EXTMEM_d95e);
      if ((*pcVar14 != '\0') && (cVar13 = FUN_CODE_95ac(), cVar13 != '\0')) {
        FUN_CODE_9423(cVar7);
        cVar7 = *pcVar14;
        cVar13 = pcVar14[1];
        FUN_CODE_950a(0xd961);
        if (cVar6 < '\0') {
          cVar7 = '\0';
          cVar13 = '\0';
        }
        else {
          FUN_CODE_95f0();
        }
        pcVar14 = &DAT_EXTMEM_d95e;
        FUN_CODE_9422();
        *pcVar14 = cVar7;
        pcVar14[1] = cVar13;
      }
      DAT_EXTMEM_d95e = DAT_EXTMEM_d95e + 1;
    }
    return DAT_EXTMEM_d95e - 0xc;
  }
  FUN_CODE_94d0();
  bVar11 = FUN_CODE_957c(0xd961);
  bVar8 = param_1 - (((bVar11 < bVar8) << 7) >> 7);
  if (bVar9 < bVar8) {
    FUN_CODE_94d0(bVar9 - bVar8);
    FUN_CODE_95b6(0xd963);
    cVar7 = FUN_CODE_9645(0xd963);
    if (cVar7 != '\0') {
      FUN_CODE_947c();
      goto LAB_CODE_992b;
    }
  }
  FUN_CODE_9515();
LAB_CODE_992b:
  FUN_CODE_9498();
  if (_8_0 != '\0') {
    FUN_CODE_94a3();
  }
  FUN_CODE_9452();
  cVar7 = DAT_EXTMEM_d95a;
  FUN_CODE_9423(bVar5,DAT_EXTMEM_d95a,DAT_EXTMEM_d95b);
  DAT_EXTMEM_d95e = FUN_CODE_9586();
  while( true ) {
    pcVar14 = &DAT_EXTMEM_d95e;
    cVar6 = (DAT_EXTMEM_d95e < 0xc) << 7;
    if (DAT_EXTMEM_d95e >= 0xc) break;
    FUN_CODE_9444(DAT_EXTMEM_d95e);
    cVar13 = *pcVar14 != '\0';
    if (((bool)cVar13) && (cVar12 = FUN_CODE_95ac(), cVar12 != '\0')) {
      FUN_CODE_9423(cVar7);
      cVar7 = *pcVar14;
      FUN_CODE_9509(pcVar14[1],0xd961);
      if (cVar6 < '\0') {
        cVar7 = '\0';
        cVar13 = '\0';
      }
      else {
        FUN_CODE_95f0();
      }
      pcVar14 = &DAT_EXTMEM_d95e;
      FUN_CODE_9422();
      *pcVar14 = cVar7;
      pcVar14[1] = cVar13;
    }
    DAT_EXTMEM_d95e = DAT_EXTMEM_d95e + 1;
  }
  return DAT_EXTMEM_d95e - 0xc;
}


// @@ dev_b5 9a4f callers: 

void FUN_CODE_9a4f(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  code cVar4;
  byte in_PSW;
  code *pcVar5;
  byte *pbVar6;
  
  cVar2 = FUN_CODE_ae78();
  cVar2 = cVar2 == '\0';
  if (((bool)cVar2) || (FUN_CODE_fdde(), (char)in_PSW < '\0')) {
    FUN_CODE_c862();
    if (cVar2 != '\0') {
      cVar2 = FUN_CODE_ae78();
      if (cVar2 == '\0') {
        DAT_EXTMEM_d8c1 = 0x60;
        cVar2 = -0x37;
        FUN_CODE_07c8(0x9f,0x30,2);
        pcVar5 = FUN_CODE_dcd5 + 5;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9c05();
          *pcVar5 = (code)(bVar3 | 1);
        }
        FUN_CODE_af1a();
        FUN_CODE_06c0();
        if (cVar2 == '\0') {
          DAT_EXTMEM_d8c1 = 0xc;
          FUN_CODE_af1c(0xf3);
          FUN_CODE_07c8();
          FUN_CODE_ae81();
          FUN_CODE_07c8();
          DAT_EXTMEM_d8c1 = 2;
          FUN_CODE_07c8(0xfc,0x8a,2,0xc9);
          pcVar5 = (code *)0xd8c1;
          DAT_EXTMEM_d8c1 = 8;
          FUN_CODE_aed6(0xf4);
          FUN_CODE_07c8();
        }
        bVar3 = FUN_CODE_af6a();
        *pcVar5 = (code)(bVar3 | 0x40);
      }
      else {
        pbVar6 = &DAT_EXTMEM_dcda;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9c05();
          *pbVar6 = bVar3 | 1;
        }
        cVar2 = FUN_CODE_af36();
        if (cVar2 == '\0') {
          FUN_CODE_ae70();
          FUN_CODE_ae70(0xb692);
          in_PSW = in_PSW & 0xdd;
          DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x9f | 0x40;
        }
        pbVar6 = &DAT_EXTMEM_b601;
        in_PSW = in_PSW & 0xdd;
        if ((DAT_EXTMEM_b601 & 0x10) == 0) {
          bVar3 = FUN_CODE_af6a();
          *pbVar6 = bVar3 | 0x80;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b56;
          uVar1 = 1;
        }
        else {
          FUN_CODE_aeee();
          in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b56;
          uVar1 = 0;
        }
        FUN_CODE_081c(uVar1,1);
      }
LAB_CODE_9b56:
      FUN_CODE_af63(FUN_CODE_dcd5);
      if ((char)in_PSW < '\0') {
        return;
      }
      FUN_CODE_cfee(0x28,0,100);
      DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 | 0x20;
      return;
    }
    FUN_CODE_af1a();
    FUN_CODE_06c0();
    if (cVar2 != '\0') {
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_aed6(0xf4);
      FUN_CODE_07c8();
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_af1c(0xf3);
      FUN_CODE_07c8();
      FUN_CODE_ae81();
      FUN_CODE_07c8();
      FUN_CODE_ae8f();
      FUN_CODE_07c8();
      FUN_CODE_ae94(0,0xd8c1);
      FUN_CODE_07c8();
    }
    pbVar6 = &DAT_EXTMEM_dcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bfb();
      *pbVar6 = bVar3 & 0xfe;
    }
    cVar2 = FUN_CODE_af36();
    if (cVar2 == -0x80) {
      FUN_CODE_ae58();
    }
    pcVar5 = FUN_CODE_dcd5 + 5;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      FUN_CODE_bc90(1);
      FUN_CODE_af49();
    }
    bVar3 = FUN_CODE_af74();
    in_PSW = (bVar3 < 2) << 7;
    if (bVar3 == 2) {
      pcVar5 = (code *)0xdbd0;
      in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
      if (DAT_EXTMEM_dbd0 == 9) {
        FUN_CODE_081c(0,1);
      }
    }
    FUN_CODE_aeee();
    FUN_CODE_af63();
  }
  else {
    cVar2 = FUN_CODE_af36();
    if (cVar2 == -0x80) {
      FUN_CODE_ae58();
    }
    pcVar5 = FUN_CODE_dcd5 + 5;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bfb();
      in_PSW = in_PSW & 0xdd;
      *pcVar5 = (code)(bVar3 & 0xfe);
    }
    FUN_CODE_aeee();
    FUN_CODE_af63();
  }
  if ((char)in_PSW < '\0') {
    FUN_CODE_f56f(0x28);
    FUN_CODE_f88c();
    cVar4 = (code)FUN_CODE_af5c();
    *pcVar5 = cVar4;
  }
  return;
}


// @@ dev_b5 9bfb callers: 9a4f 

undefined1 FUN_CODE_9bfb(void)

{
  FUN_CODE_bc90(1);
  return DAT_EXTMEM_dcda;
}


// @@ dev_b5 9c05 callers: 9a4f 

undefined1 FUN_CODE_9c05(void)

{
  FUN_CODE_bc90(0);
  return DAT_EXTMEM_dcda;
}


// @@ dev_b5 9c0f callers: a45f 

undefined1 FUN_CODE_9c0f(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1657();
  DAT_INTMEM_2f = param_1;
  DAT_INTMEM_30 = param_2;
  FUN_CODE_1937(param_1,param_2,DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  return DAT_EXTMEM_d8c7;
}


// @@ dev_b5 9c2d callers: a45f 

undefined1 FUN_CODE_9c2d(void)

{
  return DAT_EXTMEM_d8c7;
}


// @@ dev_b5 9c30 callers: c715 8f3e dbaf 

undefined1 FUN_CODE_9c30(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 9c3b callers: 8f3e 8b9a 

void FUN_CODE_9c3b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 *)(param_2 + 7) = 0;
  return;
}


// @@ dev_b5 9c3f callers: 8f3e 

void FUN_CODE_9c3f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  param_2[5] = param_1;
  return;
}


// @@ dev_b5 9c4c callers: c715 8f3e 

undefined1 FUN_CODE_9c4c(void)

{
  return 0;
}


// @@ dev_b5 9c4f callers: c715 8f3e a45f 8b9a 

undefined1 FUN_CODE_9c4f(void)

{
  return 0;
}


// @@ dev_b5 9c5a callers: 8b9a 

char FUN_CODE_9c5a(void)

{
  return DAT_EXTMEM_d8a1 -
         (DAT_EXTMEM_d89b - (((DAT_EXTMEM_d8a2 < DAT_EXTMEM_d89c + 1U) << 7) >> 7));
}


// @@ dev_b5 9c6f callers: a45f 

char FUN_CODE_9c6f(void)

{
  FUN_CODE_1937(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  return DAT_EXTMEM_d8c7 - BANK0_R7;
}


// @@ dev_b5 9c8b callers: 8b9a 

char FUN_CODE_9c8b(char param_1,byte param_2)

{
  return DAT_EXTMEM_d897 + (param_1 - ((CARRY1(DAT_EXTMEM_d898,param_2) << 7) >> 7));
}


// @@ dev_b5 9c98 callers: 8b9a 

void FUN_CODE_9c98(void)

{
  DAT_EXTMEM_d89d = (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
  DAT_EXTMEM_d89e = DAT_EXTMEM_0045;
  return;
}


// @@ dev_b5 9cbd callers: c715 8f3e 

undefined1 FUN_CODE_9cbd(void)

{
  return 0;
}


// @@ dev_b5 9cc0 callers: c715 8f3e 8b9a 

undefined1 FUN_CODE_9cc0(void)

{
  return 0;
}


// @@ dev_b5 9cc9 callers: a45f 

void FUN_CODE_9cc9(byte param_1,char param_2,char param_3,char param_4,byte param_5,char param_6,
                  byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_4 - (((param_1 < param_5) << 7) >> 7);
  bVar2 = param_3 - (((param_8 < bVar1) << 7) >> 7);
  FUN_CODE_171d(4,param_6 - (param_2 - (((param_7 < bVar2) << 7) >> 7)),param_7 - bVar2,
                param_8 - bVar1,param_1 - param_5);
  return;
}


// @@ dev_b5 9cca callers: a45f 

void FUN_CODE_9cca(byte param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
                  byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  bVar1 = param_5 - (in_PSW >> 7);
  bVar2 = param_4 - (((param_1 < bVar1) << 7) >> 7);
  bVar3 = param_3 - (((param_8 < bVar2) << 7) >> 7);
  FUN_CODE_171d(4,param_6 - (param_2 - (((param_7 < bVar3) << 7) >> 7)),param_7 - bVar3,
                param_8 - bVar2,param_1 - bVar1);
  return;
}


// @@ dev_b5 9cda callers: 8f3e 

void FUN_CODE_9cda(void)

{
  FUN_CODE_1657();
  FUN_CODE_15cc(0,0,0,100);
  return;
}


// @@ dev_b5 9ce6 callers: a45f 

char FUN_CODE_9ce6(char param_1)

{
  return param_1 - ((DAT_INTMEM_32 >> 4 | DAT_INTMEM_32 << 4) ^ DAT_INTMEM_32 >> 4);
}


// @@ dev_b5 9ce8 callers: a45f 

char FUN_CODE_9ce8(byte param_1,char param_2)

{
  return param_2 - ((param_1 >> 4 | param_1 << 4) ^ param_1 >> 4);
}


// @@ dev_b5 9cf3 callers: 8b9a 

char FUN_CODE_9cf3(void)

{
  return DAT_EXTMEM_d8a1 -
         (DAT_EXTMEM_d89b - (((DAT_EXTMEM_d8a2 < DAT_EXTMEM_d89c + 1U) << 7) >> 7));
}


// @@ dev_b5 9d07 callers: 8b9a 

void FUN_CODE_9d07(char *param_1,char param_2,byte param_3,char param_4,byte param_5)

{
  *param_1 = param_4 - (param_2 - (((param_5 < param_3) << 7) >> 7));
  param_1[1] = param_5 - param_3;
  return;
}


// @@ dev_b5 9d12 callers: dbaf 

byte FUN_CODE_9d12(char param_1,byte param_2)

{
  return DAT_EXTMEM_d898 + param_2 >> 1 |
         (DAT_EXTMEM_d897 + (param_1 - ((CARRY1(DAT_EXTMEM_d898,param_2) << 7) >> 7))) * -0x80;
}


// @@ dev_b5 9d24 callers: 8b9a dbaf 

undefined1 FUN_CODE_9d24(void)

{
  return DAT_EXTMEM_da1e;
}


// @@ dev_b5 9d2d callers: 8f3e 

void FUN_CODE_9d2d(undefined1 *param_1)

{
  FUN_CODE_1454(0,100,0,*param_1);
  return;
}


// @@ dev_b5 9d31 callers: dbaf 

void FUN_CODE_9d31(void)

{
  FUN_CODE_1454(0,100);
  return;
}


// @@ dev_b5 9d38 callers: a45f 

char FUN_CODE_9d38(byte param_1,char param_2,byte param_3,char param_4,byte param_5,byte param_6)

{
  return param_4 + (((param_5 <
                     (byte)-(((param_6 < (byte)(param_2 - (((param_1 < param_3) << 7) >> 7))) << 7)
                            >> 7)) << 7) >> 7);
}


// @@ dev_b5 9d47 callers: 8f3e 8b9a 

void FUN_CODE_9d47(undefined1 param_1,undefined1 *param_2)

{
  FUN_CODE_1937(*param_2,param_2[1],param_1);
  return;
}


// @@ dev_b5 9d48 callers: 8f3e 

void FUN_CODE_9d48(undefined1 *param_1)

{
  FUN_CODE_1937(*param_1,param_1[1]);
  return;
}


// @@ dev_b5 9d50 callers: dbaf 

char FUN_CODE_9d50(void)

{
  return DAT_EXTMEM_da21 - (((0xfd < DAT_EXTMEM_da22) << 7) >> 7);
}


// @@ dev_b5 9d5f callers: c715 8f3e 

void FUN_CODE_9d5f(void)

{
  return;
}


// @@ dev_b5 9d68 callers: 8b9a 

void FUN_CODE_9d68(char param_1,byte param_2,char param_3,byte param_4)

{
  DAT_EXTMEM_d8a1 = param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7));
  DAT_EXTMEM_d8a2 = param_2 - param_4;
  return;
}


// @@ dev_b5 9d76 callers: ddf1 8b9a 

void FUN_CODE_9d76(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}


// @@ dev_b5 9d83 callers: 8f3e 

void FUN_CODE_9d83(void)

{
  FUN_CODE_171d();
  FUN_CODE_181d(0xd8ab);
  return;
}


// @@ dev_b5 9d86 callers: 8f3e 

void FUN_CODE_9d86(void)

{
  FUN_CODE_181d(0xd8ab);
  return;
}


// @@ dev_b5 9d8c callers: a45f 

char FUN_CODE_9d8c(byte param_1,short param_2)

{
  byte in_PSW;
  
  return (param_1 >> 1 | in_PSW & 0x80) -
         (((0xbf < (*(byte *)(param_2 + 1) >> 1 | param_1 << 7)) << 7) >> 7);
}


// @@ dev_b5 9d98 callers: 8f3e a45f 

undefined1 FUN_CODE_9d98(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 9da4 callers: 8b9a 

char FUN_CODE_9da4(char param_1,char param_2)

{
  return DAT_EXTMEM_da1d - (param_1 - (((DAT_EXTMEM_da1e < param_2 + 1U) << 7) >> 7));
}


// @@ dev_b5 9db0 callers: a45f ebe3 

void FUN_CODE_9db0(byte param_1)

{
  DAT_EXTMEM_003e = param_1 & 0x1f;
  return;
}


// @@ dev_b5 9dba callers: 8b9a 

void FUN_CODE_9dba(void)

{
  DAT_EXTMEM_d8a3 = DAT_EXTMEM_d8a3 + -1;
  return;
}


// @@ dev_b5 9dc1 callers: 8f3e 

undefined1 FUN_CODE_9dc1(void)

{
  return DAT_EXTMEM_d8ae;
}


// @@ dev_b5 9dcb callers: 

void FUN_CODE_9dcb(char param_1,char param_2,byte param_3,byte param_4,char param_5)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined1 *puVar9;
  
  DAT_EXTMEM_d852 = 0;
  DAT_EXTMEM_d853 = 0xf;
  DAT_EXTMEM_d854 = 0xff;
  DAT_EXTMEM_d855 = -1;
  FUN_CODE_94ea(0);
  pbVar7 = &DAT_EXTMEM_ffeb;
  if (((DAT_EXTMEM_ffeb & 0x84) == 0x84) || (pbVar7 = &DAT_EXTMEM_dd18, DAT_EXTMEM_dd18 != 0)) {
    bVar5 = FUN_CODE_95a5();
    *pbVar7 = bVar5 | 8;
    _8_0 = '\0';
    FUN_CODE_9624();
    if (_8_0 != '\0') {
      FUN_CODE_9624();
    }
    param_4 = param_4 >> 3;
    pbVar7 = &DAT_EXTMEM_d857;
    FUN_CODE_9468(param_5 * ' ' | param_4);
    bVar5 = FUN_CODE_95a5();
    *pbVar7 = bVar5 | 0x80;
    DAT_EXTMEM_d852 = 0;
    while( true ) {
      pcVar8 = &DAT_EXTMEM_d852;
      cVar6 = (DAT_EXTMEM_d852 < 0xc) << 7;
      if (DAT_EXTMEM_d852 >= 0xc) break;
      FUN_CODE_9444(DAT_EXTMEM_d852);
      cVar4 = *pcVar8;
      uVar3 = cVar4 != '\0';
      if ((bool)uVar3) {
        FUN_CODE_941f();
        FUN_CODE_9552();
        if (cVar6 < '\0') {
          if (cVar4 - 2U < 6) {
            _0_0 = 1;
            FUN_CODE_08d0();
          }
          else if (cVar4 - 8U < 7) {
            FUN_CODE_9440();
            cVar6 = *pcVar8;
            DAT_EXTMEM_d85d = 1;
            DAT_EXTMEM_d85e = 0xd8;
            pcVar8 = (char *)0xd85f;
            DAT_EXTMEM_d85f = 0x56;
            param_2 = '\x01';
            param_1 = -0x28;
            FUN_CODE_08d6(0x55,cVar6);
          }
          else if (cVar4 == '\x01') {
            FUN_CODE_9440();
            FUN_CODE_08ca(*pcVar8);
          }
          FUN_CODE_9440();
          *pcVar8 = '\0';
        }
        else {
          pcVar8 = (char *)0xdd18;
          if (DAT_EXTMEM_dd18 == 0) {
            FUN_CODE_941f();
            FUN_CODE_9552();
            if (cVar6 < '\0') {
              cVar6 = '\0';
              param_4 = 0;
            }
            else {
              bVar5 = param_2 - (cVar6 >> 7);
              bVar1 = param_4 < bVar5;
              param_4 = param_4 - bVar5;
              cVar6 = param_3 - (param_1 - ((bVar1 << 7) >> 7));
            }
            FUN_CODE_941f();
            *pcVar8 = cVar6;
            pbVar7 = (byte *)(pcVar8 + 1);
            *pbVar7 = param_4;
          }
          else {
            bVar5 = DAT_EXTMEM_dd18;
            if (DAT_EXTMEM_dd18 == 2) {
              puVar9 = (undefined1 *)0xd852;
              bVar2 = DAT_EXTMEM_d852;
              FUN_CODE_9423(DAT_EXTMEM_d852);
              FUN_CODE_9502();
              if (cVar6 < '\0') {
                bVar5 = 0;
                uVar3 = 0;
              }
              else {
                FUN_CODE_9423(bVar2);
                FUN_CODE_962f();
                param_4 = 0x60;
                FUN_CODE_1937(0x6d);
                param_2 = -0x12;
                param_1 = '7';
                FUN_CODE_9594();
              }
            }
            else {
              pbVar7 = &DAT_EXTMEM_dd18;
              if (DAT_EXTMEM_dd18 != 1) goto LAB_CODE_9f22;
              puVar9 = (undefined1 *)0xd852;
              bVar2 = DAT_EXTMEM_d852;
              FUN_CODE_9423(DAT_EXTMEM_d852);
              FUN_CODE_9502();
              if (cVar6 < '\0') {
                bVar5 = 0;
                uVar3 = 0;
              }
              else {
                FUN_CODE_9423(bVar2);
                FUN_CODE_962f();
                param_4 = 0xee;
                FUN_CODE_1937(0x37);
                FUN_CODE_9604();
                FUN_CODE_1657();
              }
            }
            FUN_CODE_941f();
            *puVar9 = uVar3;
            pbVar7 = puVar9 + 1;
            *pbVar7 = bVar5;
          }
LAB_CODE_9f22:
          FUN_CODE_941f();
          bVar5 = *pbVar7;
          bVar2 = pbVar7[1];
          cVar6 = '\0';
          param_3 = DAT_EXTMEM_d853;
          FUN_CODE_950e(0xd854);
          if (cVar6 < '\0') {
            DAT_EXTMEM_d853 = bVar5;
            DAT_EXTMEM_d854 = bVar2;
          }
        }
      }
      DAT_EXTMEM_d852 = DAT_EXTMEM_d852 + 1;
    }
    cVar6 = FUN_CODE_9645(DAT_EXTMEM_d852 - 0xc,0xd853);
    if ((cVar6 == '\0') || (param_4 == 0 && param_3 == 0)) {
      FUN_CODE_9515();
    }
    else {
      FUN_CODE_9477(0xd853);
    }
    DAT_EXTMEM_dd18 = 0;
  }
  if ((DAT_EXTMEM_d856 != '\0') && (DAT_EXTMEM_d855 != -1)) {
    FUN_CODE_9656(DAT_EXTMEM_d855,0,DAT_EXTMEM_d856);
  }
  return;
}


// @@ dev_b5 9f7c callers: 

void FUN_CODE_9f7c(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  _0_7 = '\0';
  bVar4 = DAT_EXTMEM_da0d & 7;
  if (((bVar4 == 0) || (bVar4 == 1)) || (bVar4 == 3)) {
    if ((DAT_EXTMEM_0010 & 2) == 2) {
      FUN_CODE_fe6e();
      bVar1 = CARRY1(DAT_EXTMEM_da8b,bVar4);
      bVar4 = DAT_EXTMEM_da8b + bVar4;
      cVar3 = DAT_EXTMEM_da8a;
    }
    else {
      FUN_CODE_fe6e();
      bVar2 = BANK0_R7;
      cVar3 = BANK0_R6;
      FUN_CODE_fc7e();
      bVar1 = CARRY1(bVar2,bVar4);
      bVar4 = bVar2 + bVar4;
    }
    DAT_INTMEM_2c = DAT_EXTMEM_da22 + bVar4;
    DAT_INTMEM_2b =
         DAT_EXTMEM_da21 +
         ((cVar3 + (param_1 - ((bVar1 << 7) >> 7))) - ((CARRY1(DAT_EXTMEM_da22,bVar4) << 7) >> 7));
    puVar6 = &DAT_EXTMEM_da1d;
    bVar4 = DAT_INTMEM_2b - (((DAT_EXTMEM_da1e < DAT_INTMEM_2c) << 7) >> 7);
    cVar3 = (DAT_EXTMEM_da1d < bVar4) << 7;
    if (DAT_EXTMEM_da1d >= bVar4) {
      cVar3 = '\0';
    }
    _0_7 = -(cVar3 >> 7);
    if (_0_7 != '\0') {
      uVar5 = FUN_CODE_a121(DAT_EXTMEM_da1d - bVar4,0x10);
      *puVar6 = uVar5;
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_07c8(0x7f,0x25,0,0x2a);
    }
    FUN_CODE_fb00(2);
    if (_0_7 == '\x01') {
      pbVar7 = &DAT_EXTMEM_da0d;
      bVar4 = DAT_EXTMEM_da0d >> 3 & 7;
      if ((bVar4 == 1) || (bVar4 == 2)) {
        FUN_CODE_a104();
        cVar3 = FUN_CODE_06f0(4);
        uVar5 = 1;
        while( true ) {
          FUN_CODE_06f0(cVar3,uVar5);
          cVar3 = DAT_INTMEM_3a + -1;
          if ((DAT_INTMEM_3a == '\0') << 7 < '\0') break;
          DAT_INTMEM_3a = DAT_INTMEM_3a + -1;
          uVar5 = 0x10;
        }
      }
      else {
        if (bVar4 == 4) {
          DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf | 0x20;
          DAT_EXTMEM_0044 = DAT_EXTMEM_0044 & 0x7f | 0x80;
          FUN_CODE_a104();
          _1_2 = 0;
          bVar2 = 0x2a;
          bVar4 = 0;
          FUN_CODE_06e4(0x30);
          DAT_INTMEM_37 = bVar4 & 0x3f;
          DAT_INTMEM_38 = bVar2;
          FUN_CODE_06f0(4);
          FUN_CODE_06f0(1);
          FUN_CODE_06f6(8);
          FUN_CODE_f687();
          cVar3 = '\b';
          FUN_CODE_06fc();
          if (cVar3 == '\b') {
            FUN_CODE_f687();
          }
          bVar4 = DAT_INTMEM_37;
          bVar2 = DAT_INTMEM_38;
          FUN_CODE_1454(0,7);
          FUN_CODE_1466(10);
          bVar4 = bVar4 - (((DAT_INTMEM_2c < bVar2) << 7) >> 7);
          if (DAT_INTMEM_2b < bVar4) {
            while (cVar3 = DAT_INTMEM_3a + -1, DAT_INTMEM_3a != '\0') {
              DAT_INTMEM_3a = DAT_INTMEM_3a + -1;
              FUN_CODE_06f0(0x10);
            }
          }
          else {
            cVar3 = FUN_CODE_06f0(DAT_INTMEM_2b - bVar4,0x10);
          }
          FUN_CODE_a0e4(cVar3);
          DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
          goto LAB_CODE_a0df;
        }
        if ((bVar4 != 5) && (bVar4 != 6)) {
          if (bVar4 == 0) {
            FUN_CODE_06f0(1);
            bVar4 = FUN_CODE_a121(0x20);
            *pbVar7 = bVar4 | 8;
          }
          goto LAB_CODE_a0df;
        }
        FUN_CODE_06f0(1);
      }
      FUN_CODE_a0e4();
    }
  }
  else {
    FUN_CODE_fb00(2);
  }
LAB_CODE_a0df:
  FUN_CODE_faea(2);
  return;
}


// @@ dev_b5 a0e4 callers: 9f7c 

void FUN_CODE_a0e4(void)

{
  FUN_CODE_06f0(0x20);
  DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xf7 | 8;
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_07c8(0x7f,0x25,0,0x2a);
  return;
}


// @@ dev_b5 a104 callers: 9f7c 

void FUN_CODE_a104(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x3a;
  _1_3 = 1;
  FUN_CODE_07da(0,1,0x27,0,0x2a);
  return;
}


// @@ dev_b5 a121 callers: 9f7c 

byte FUN_CODE_a121(void)

{
  FUN_CODE_06f0();
  return DAT_EXTMEM_0028 & 0xf7;
}


// @@ dev_b5 a2b6 callers: a8e6 

undefined1 FUN_CODE_a2b6(void)

{
  FUN_CODE_fc7e();
  return DAT_EXTMEM_d87f;
}


// @@ dev_b5 a2c6 callers: b805 b71e 

void FUN_CODE_a2c6(byte param_1)

{
  DAT_EXTMEM_d87c = param_1;
  if (param_1 < 0xe) {
                    /* WARNING: Could not recover jumptable at 0xa2d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xa2da))();
    return;
  }
  return;
}


// @@ dev_b5 a3ff callers: 

void FUN_CODE_a3ff(void)

{
  FUN_CODE_052e();
  FUN_CODE_e11d(DAT_EXTMEM_d87c);
  FUN_CODE_0552(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a413 callers: 

void FUN_CODE_a413(void)

{
  FUN_CODE_054c();
  FUN_CODE_0552(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a41f callers: 

void FUN_CODE_a41f(void)

{
  FUN_CODE_0522();
  FUN_CODE_0528(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a42b callers: 

void FUN_CODE_a42b(void)

{
  FUN_CODE_052e(DAT_EXTMEM_d87c);
  FUN_CODE_e11d(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a43c callers: 

void FUN_CODE_a43c(void)

{
  FUN_CODE_f78a();
  FUN_CODE_bbb2(1);
  FUN_CODE_e4f8(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a44d callers: 

void FUN_CODE_a44d(void)

{
  FUN_CODE_0528(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a456 callers: 

void FUN_CODE_a456(void)

{
  FUN_CODE_0552(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a45f callers: c715 b51f 8398 

void FUN_CODE_a45f(byte param_1)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 *puVar11;
  
  FUN_CODE_181d(0xd8c4);
  puVar11 = &DAT_EXTMEM_d8c8;
  DAT_EXTMEM_d8c8 = '\0';
  bVar8 = FUN_CODE_9c2d();
  FUN_CODE_171d(puVar11[1],puVar11[1]);
  FUN_CODE_181d(0xd8c4);
  if ((DAT_EXTMEM_0043 & 2) == 2) {
    FUN_CODE_9d8c(DAT_EXTMEM_da13);
    cVar6 = BANK0_R1 + '\x01';
    while (cVar6 = cVar6 + -1, cVar6 != '\0') {
      bVar8 = bVar8 >> 1 | param_1 << 7;
      param_1 = param_1 >> 1;
    }
    FUN_CODE_9d98(0xd8c4,0,0);
    cVar6 = '\0';
    FUN_CODE_170c();
    if (-1 < cVar6) {
      FUN_CODE_9d8c(DAT_EXTMEM_da13);
      cVar6 = BANK0_R5 + '\x01';
      bVar10 = bVar8;
      while (cVar6 = cVar6 + -1, cVar6 != '\0') {
        bVar10 = bVar10 >> 1 | param_1 << 7;
        param_1 = param_1 >> 1;
      }
      FUN_CODE_9c2d(BANK0_R6,bVar10,DAT_EXTMEM_d8c8);
      FUN_CODE_9d38();
      cVar6 = BANK0_R7;
      uVar3 = BANK0_R6;
      FUN_CODE_9c4f(0xda13);
      BANK0_R6 = uVar3;
      BANK0_R7 = cVar6;
      FUN_CODE_9c0f();
      FUN_CODE_9cc9();
      DAT_INTMEM_31 = param_1;
      DAT_INTMEM_32 = bVar8;
      FUN_CODE_1937(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_EXTMEM_da13,DAT_EXTMEM_da14);
      cVar5 = BANK0_R7;
      uVar4 = BANK0_R6;
      cVar6 = BANK0_R5;
      uVar3 = BANK0_R4;
      bVar9 = DAT_EXTMEM_d8c8 + 1;
      puVar11 = (undefined1 *)0xda14;
      cVar7 = BANK0_R7 + '\x01';
      bVar8 = DAT_EXTMEM_da13;
      bVar10 = DAT_EXTMEM_da14;
      while (cVar7 = cVar7 + -1, cVar7 != '\0') {
        bVar10 = bVar10 >> 1 | bVar8 << 7;
        bVar8 = bVar8 >> 1;
      }
      FUN_CODE_9c2d(BANK0_R6,bVar10);
      FUN_CODE_9d38();
      BANK0_R3 = cVar5;
      BANK0_R2 = uVar4;
      BANK0_R1 = cVar6;
      BANK0_R0 = uVar3;
      FUN_CODE_9cca(bVar9);
      DAT_INTMEM_33 = bVar8;
      DAT_INTMEM_34 = bVar9;
      FUN_CODE_9c6f();
      DAT_INTMEM_35 = FUN_CODE_9ce6();
      FUN_CODE_9c6f();
      DAT_INTMEM_36 = FUN_CODE_9ce8(DAT_INTMEM_34);
      goto LAB_CODE_a56d;
    }
  }
  puVar11 = (undefined1 *)0xda13;
  FUN_CODE_9c4f();
  bVar8 = FUN_CODE_9c2d();
  FUN_CODE_9c0f();
  FUN_CODE_9cc9();
  DAT_INTMEM_33 = 0;
  DAT_INTMEM_34 = 0;
  DAT_INTMEM_31 = param_1;
  DAT_INTMEM_32 = bVar8;
  FUN_CODE_9c6f();
  DAT_INTMEM_35 = FUN_CODE_9ce6();
  DAT_INTMEM_36 = 0;
LAB_CODE_a56d:
  FUN_CODE_9db0(DAT_INTMEM_2f);
  *puVar11 = DAT_INTMEM_30;
  bVar1 = (byte)-(((DAT_INTMEM_32 == 0) << 7) >> 7) <= DAT_INTMEM_31;
  bVar2 = DAT_INTMEM_32 < bVar1;
  DAT_INTMEM_32 = DAT_INTMEM_32 - bVar1;
  DAT_INTMEM_31 = DAT_INTMEM_31 + ((bVar2 << 7) >> 7);
  DAT_EXTMEM_0041 = DAT_INTMEM_32;
  bVar1 = (byte)-(((DAT_INTMEM_34 == 0) << 7) >> 7) <= DAT_INTMEM_33;
  bVar2 = DAT_INTMEM_34 < bVar1;
  DAT_INTMEM_34 = DAT_INTMEM_34 - bVar1;
  DAT_INTMEM_33 = DAT_INTMEM_33 + ((bVar2 << 7) >> 7);
  DAT_EXTMEM_003f = DAT_EXTMEM_003f & 0xcc | (DAT_INTMEM_31 & 3) << 4 | DAT_INTMEM_33 & 3;
  DAT_EXTMEM_0042 = DAT_INTMEM_34;
  DAT_EXTMEM_003d = DAT_INTMEM_35 << 4 | DAT_INTMEM_36 & 0xf;
  return;
}


// @@ dev_b5 a5f1 callers: b80f 

void FUN_CODE_a5f1(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x59f7;
    bVar1 = FUN_CODE_d8e1(0);
                    /* WARNING: Could not recover jumptable at 0xa608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 a76f callers: bc90 

void FUN_CODE_a76f(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x587e;
    bVar1 = FUN_CODE_d8e1(0);
                    /* WARNING: Could not recover jumptable at 0xa781. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 a8e6 callers: fef4 

void FUN_CODE_a8e6(byte param_1,byte param_2)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  char in_PSW;
  short sVar12;
  
  _0_7 = 1;
  FUN_CODE_fcbd();
  DAT_EXTMEM_dcf1 = 0;
  DAT_EXTMEM_dcf2 = 0;
  FUN_CODE_fee9();
  if (in_PSW < '\0') {
    _0_7 = 1;
    FUN_CODE_aa45();
    FUN_CODE_f665();
    cVar9 = DAT_EXTMEM_da7e;
    cVar3 = DAT_EXTMEM_da7f;
    bVar7 = FUN_CODE_db9a();
    cVar8 = (param_1 < (byte)(cVar9 - (((bVar7 < cVar3 + 1U) << 7) >> 7))) << 7;
    if (cVar8 < '\0') {
      cVar9 = '\0';
      cVar8 = '\0';
    }
    else {
      bVar7 = cVar3 - (cVar8 >> 7);
      cVar8 = param_2 - bVar7;
      cVar9 = param_1 - (cVar9 - (((param_2 < bVar7) << 7) >> 7));
    }
    FUN_CODE_ead6(cVar9,cVar8);
    cVar8 = (DAT_EXTMEM_da23 <
            (byte)(DAT_EXTMEM_da8a - (((DAT_EXTMEM_da24 < DAT_EXTMEM_da8b + 1U) << 7) >> 7))) << 7;
    if (cVar8 < '\0') {
      cVar9 = '\0';
      cVar8 = '\0';
    }
    else {
      bVar7 = DAT_EXTMEM_da8b - (cVar8 >> 7);
      cVar8 = DAT_EXTMEM_da24 - bVar7;
      cVar9 = DAT_EXTMEM_da23 - (DAT_EXTMEM_da8a - (((DAT_EXTMEM_da24 < bVar7) << 7) >> 7));
    }
    FUN_CODE_fc18(cVar9,cVar8);
    FUN_CODE_e06f(0,0);
    bVar7 = 0;
    bVar4 = 0;
  }
  else {
    DAT_EXTMEM_d87c = 0;
    DAT_EXTMEM_d87d = 0;
    _0_7 = 0;
    FUN_CODE_aa45();
    FUN_CODE_f665();
    if (DAT_EXTMEM_da17 < (byte)-(((DAT_EXTMEM_da18 < 0xb) << 7) >> 7)) {
      DAT_EXTMEM_da17 = 0;
      DAT_EXTMEM_da18 = 0xb;
    }
    bVar7 = DAT_EXTMEM_da17;
    bVar4 = DAT_EXTMEM_da18;
    FUN_CODE_f9f2();
    bVar10 = FUN_CODE_db9a();
    DAT_EXTMEM_d87d = bVar10 - bVar4;
    DAT_EXTMEM_d87c = param_1 - (bVar7 - (((bVar10 < bVar4) << 7) >> 7));
    bVar7 = BANK0_R4;
    bVar4 = BANK0_R5;
    FUN_CODE_f9f2();
    DAT_EXTMEM_da17 = bVar7;
    DAT_EXTMEM_da18 = bVar4;
    FUN_CODE_ead6();
    bVar7 = DAT_EXTMEM_da23;
    bVar4 = DAT_EXTMEM_da24;
    bVar10 = DAT_EXTMEM_da21;
    bVar11 = DAT_EXTMEM_da22;
    FUN_CODE_dba3();
    if (DAT_EXTMEM_da1d < bVar10 - (((DAT_EXTMEM_da1e < bVar11 + 1) << 7) >> 7)) {
      bVar10 = DAT_EXTMEM_da21;
      bVar11 = DAT_EXTMEM_da22;
      FUN_CODE_dba3(bVar4);
      DAT_EXTMEM_dcf2 = bVar11 - DAT_EXTMEM_da1e;
      bVar10 = bVar10 - (DAT_EXTMEM_da1d - (((bVar11 < DAT_EXTMEM_da1e) << 7) >> 7));
      bVar11 = bVar4 - DAT_EXTMEM_dcf2;
      DAT_EXTMEM_da23 = bVar7 - (bVar10 - (((bVar4 < DAT_EXTMEM_dcf2) << 7) >> 7));
      DAT_EXTMEM_da24 = bVar11;
      DAT_EXTMEM_dcf1 = bVar10;
    }
    else {
      DAT_EXTMEM_dcf1 = 0;
      DAT_EXTMEM_dcf2 = 0;
    }
    bVar7 = FUN_CODE_db91();
    if ((byte)-(((bVar7 < 0xf1) << 7) >> 7) <= bVar10) {
      bVar1 = CARRY1(DAT_EXTMEM_dcf2,bVar11 + 0x10);
      DAT_EXTMEM_dcf2 = DAT_EXTMEM_dcf2 + bVar11 + 0x10;
      DAT_EXTMEM_dcf1 = DAT_EXTMEM_dcf1 - ((bVar1 << 7) >> 7);
      DAT_EXTMEM_da23 = 0;
      DAT_EXTMEM_da24 = 0xf0;
    }
    cVar8 = DAT_EXTMEM_d87d;
    FUN_CODE_e06f(DAT_EXTMEM_d87c);
    FUN_CODE_06ea();
    if (cVar8 == '\0') {
      DAT_EXTMEM_d87e = DAT_EXTMEM_dcf1;
      DAT_EXTMEM_d87f = DAT_EXTMEM_dcf2;
      DAT_EXTMEM_d880 = 0;
      DAT_EXTMEM_d881 = 1;
      DAT_EXTMEM_d882 = 0;
      DAT_EXTMEM_d883 = 0;
      DAT_EXTMEM_d884 = 0;
      DAT_EXTMEM_d885 = DAT_EXTMEM_da31;
      DAT_EXTMEM_d886 = DAT_EXTMEM_da32;
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
      DAT_EXTMEM_0044 = DAT_EXTMEM_0044 & 0x7f | 0x80;
      FUN_CODE_06f6(8);
      FUN_CODE_db4b();
      cVar8 = '\b';
      FUN_CODE_06fc();
      if (cVar8 == '\b') {
        FUN_CODE_db4b();
      }
      DAT_EXTMEM_da31 = DAT_EXTMEM_d885;
      DAT_EXTMEM_da32 = DAT_EXTMEM_d886;
      bVar7 = ((DAT_EXTMEM_da37 +
               (DAT_EXTMEM_da39 - ((CARRY1(DAT_EXTMEM_da38,DAT_EXTMEM_da3a) << 7) >> 7))) -
              (((0xfd < DAT_EXTMEM_da38 + DAT_EXTMEM_da3a) << 7) >> 7)) -
              (((DAT_EXTMEM_d886 < DAT_EXTMEM_da38 + DAT_EXTMEM_da3a + 3) << 7) >> 7);
      cVar8 = DAT_EXTMEM_d885 - bVar7;
      bVar4 = DAT_EXTMEM_d885;
      bVar10 = DAT_EXTMEM_d886;
      if (DAT_EXTMEM_d885 >= bVar7) {
        bVar7 = DAT_EXTMEM_da38 - (((DAT_EXTMEM_d885 < bVar7) << 7) >> 7);
        bVar4 = DAT_EXTMEM_d886 - bVar7;
        cVar8 = FUN_CODE_db70(DAT_EXTMEM_d885 -
                              (DAT_EXTMEM_da37 - (((DAT_EXTMEM_d886 < bVar7) << 7) >> 7)),0xda39);
        uVar2 = BANK0_R7;
        uVar6 = BANK0_R6;
        bVar11 = BANK0_R5;
        bVar7 = BANK0_R4;
        DAT_EXTMEM_d881 = bVar4 - 2;
        DAT_EXTMEM_d880 = cVar8 + (-1 - (((1 < bVar4) << 7) >> 7));
        FUN_CODE_181d(0,0xd8c7,0,0,DAT_EXTMEM_da1d,DAT_EXTMEM_da1e);
        bVar4 = DAT_EXTMEM_da31;
        bVar10 = DAT_EXTMEM_da32;
        FUN_CODE_181d(0xd8cb,0,0);
        BANK0_R4 = bVar7;
        BANK0_R5 = bVar11;
        BANK0_R6 = uVar6;
        BANK0_R7 = uVar2;
        FUN_CODE_06de();
        cVar9 = ((bVar10 == 0) << 7) >> 7;
        cVar8 = bVar4 + cVar9;
        DAT_EXTMEM_d880 = bVar4;
        DAT_EXTMEM_d881 = bVar10;
        if (bVar4 < (byte)-cVar9) {
          DAT_EXTMEM_d880 = 0;
          cVar8 = '\x01';
          DAT_EXTMEM_d881 = 1;
        }
      }
      FUN_CODE_fc7e(cVar8);
      bVar11 = DAT_EXTMEM_d87f - bVar10;
      bVar10 = DAT_EXTMEM_d87e - (bVar4 - (((DAT_EXTMEM_d87f < bVar10) << 7) >> 7));
      FUN_CODE_002e();
      bVar7 = DAT_EXTMEM_d880;
      bVar4 = DAT_EXTMEM_d881;
      FUN_CODE_1466();
      cVar8 = bVar11 + 1;
      DAT_EXTMEM_d884 = cVar8;
      do {
        bVar5 = FUN_CODE_a2b6(cVar8);
        bVar5 = bVar7 - (((bVar5 < bVar4 + 1) << 7) >> 7);
        if ((bVar10 < bVar5) << 7 < '\0') {
          FUN_CODE_a2b6(bVar10 - bVar5);
          bVar1 = bVar4 < bVar11;
          bVar4 = bVar4 - bVar11;
          bVar7 = bVar7 - (bVar10 - ((bVar1 << 7) >> 7));
          bVar5 = bVar7 - (((DAT_EXTMEM_d881 < bVar4) << 7) >> 7);
          if (bVar5 <= DAT_EXTMEM_d880) goto LAB_CODE_a25b;
          FUN_CODE_fc7e(DAT_EXTMEM_d880 - bVar5);
          sVar12 = -0x2780;
          uVar6 = FUN_CODE_db71();
          *(undefined1 *)(sVar12 + 1) = uVar6;
          *(byte *)(sVar12 + 2) = bVar11;
          FUN_CODE_f0e6(uVar6);
          bVar10 = FUN_CODE_db70(0xd882,DAT_EXTMEM_da24 + DAT_EXTMEM_d87f);
        }
        else {
LAB_CODE_a25b:
          FUN_CODE_f0e6();
          FUN_CODE_db91();
        }
        FUN_CODE_fc18();
        bVar11 = 2;
        FUN_CODE_fb00();
        DAT_EXTMEM_d884 = DAT_EXTMEM_d884 + -1;
        FUN_CODE_fc7e();
        bVar5 = DAT_EXTMEM_d87e ^ bVar10;
        if (bVar5 == 0) {
          bVar5 = DAT_EXTMEM_d87f ^ bVar11;
        }
        if ((bVar5 == 0) || (cVar8 = DAT_EXTMEM_d884 + -1, DAT_EXTMEM_d884 == '\0')) {
          return;
        }
      } while( true );
    }
    FUN_CODE_db91();
    FUN_CODE_fc18();
    bVar7 = DAT_EXTMEM_dcf1;
    bVar4 = DAT_EXTMEM_dcf2;
  }
  FUN_CODE_f0e6(bVar7,bVar4);
  return;
}


// @@ dev_b5 aa45 callers: a8e6 

undefined1 FUN_CODE_aa45(void)

{
  FUN_CODE_fcea();
  FUN_CODE_e94e(DAT_EXTMEM_da15,DAT_EXTMEM_da16);
  return DAT_EXTMEM_da22;
}


// @@ dev_b5 aa5c callers: 87a9 

void FUN_CODE_aa5c(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  
  FUN_CODE_181d(0xd892,param_1 | param_5,param_2 | param_6,param_3 | param_7,
                param_4 | param_8 | DAT_INTMEM_2d);
  uVar1 = 0;
  uVar2 = 0;
  cVar3 = DAT_EXTMEM_d8a2;
  bVar5 = DAT_EXTMEM_d8a3;
  FUN_CODE_15cc(DAT_EXTMEM_d892,DAT_EXTMEM_d893,DAT_EXTMEM_d894,DAT_EXTMEM_d895,0,0);
  FUN_CODE_171d(0x13);
  cVar6 = bVar5 + 1;
  cVar3 = cVar3 - (((0xfe < bVar5) << 7) >> 7);
  FUN_CODE_171d(1,uVar1,uVar2);
  uVar1 = 0;
  uVar2 = 0;
  cVar4 = DAT_EXTMEM_d8a4;
  bVar5 = DAT_EXTMEM_d8a5;
  DAT_EXTMEM_d8a2 = cVar3;
  DAT_EXTMEM_d8a3 = cVar6;
  FUN_CODE_15cc(DAT_EXTMEM_d892,DAT_EXTMEM_d893,DAT_EXTMEM_d894,DAT_EXTMEM_d895,0,0,DAT_EXTMEM_d8a4,
                DAT_EXTMEM_d8a5);
  FUN_CODE_171d(0x13);
  FUN_CODE_171d(1,uVar1,uVar2,cVar4 - (((0xfe < bVar5) << 7) >> 7),bVar5 + 1);
  return;
}


// @@ dev_b5 aaae callers: 87a9 

void FUN_CODE_aaae(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  cVar3 = param_1[2];
  bVar4 = param_1[3];
  uVar1 = 0;
  uVar2 = 0;
  FUN_CODE_15cc(DAT_EXTMEM_d892,DAT_EXTMEM_d893,DAT_EXTMEM_d894,DAT_EXTMEM_d895,0,0,cVar3,bVar4);
  FUN_CODE_171d(0x13);
  FUN_CODE_171d(1,uVar1,uVar2,cVar3 - (((0xfe < bVar4) << 7) >> 7),bVar4 + 1);
  return;
}


// @@ dev_b5 aab4 callers: 87a9 

void FUN_CODE_aab4(char *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  cVar3 = *param_1;
  bVar4 = param_1[1];
  uVar1 = 0;
  uVar2 = 0;
  FUN_CODE_15cc(DAT_EXTMEM_d892,DAT_EXTMEM_d893,DAT_EXTMEM_d894,DAT_EXTMEM_d895,0,0,cVar3,bVar4);
  FUN_CODE_171d(0x13);
  FUN_CODE_171d(1,uVar1,uVar2,cVar3 - (((0xfe < bVar4) << 7) >> 7),bVar4 + 1);
  return;
}


// @@ dev_b5 aae4 callers: 87a9 

void FUN_CODE_aae4(byte *param_1)

{
  *param_1 = DAT_INTMEM_2b & 0x1f;
  param_1[1] = DAT_INTMEM_2c;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 aaeb callers: 87a9 

void FUN_CODE_aaeb(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 aaef callers: 87a9 

void FUN_CODE_aaef(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 aaf0 callers: 87a9 

void FUN_CODE_aaf0(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 ab00 callers: 87a9 

void FUN_CODE_ab00(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  *(undefined1 *)(param_2 + 7) = param_1;
  *(undefined1 *)(param_2 + 8) = param_1;
  return;
}


// @@ dev_b5 ab0a callers: 87a9 

void FUN_CODE_ab0a(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b5 ab11 callers: 87a9 

byte FUN_CODE_ab11(void)

{
  DAT_INTMEM_2b = DAT_EXTMEM_d8a2 & 0x1f;
  DAT_INTMEM_2c = DAT_EXTMEM_d8a3;
  DAT_INTMEM_2d = DAT_EXTMEM_d8a4 & 0x1f;
  DAT_INTMEM_2e = DAT_EXTMEM_d8a5;
  DAT_INTMEM_2f = DAT_EXTMEM_d8a6 & 0x1f;
  DAT_INTMEM_30 = DAT_EXTMEM_d8a7;
  return DAT_EXTMEM_d8a8 & 0x1f;
}


// @@ dev_b5 ab47 callers: 87a9 

void FUN_CODE_ab47(void)

{
  FUN_CODE_1744(8,0,0,0,DAT_INTMEM_2c);
  return;
}


// @@ dev_b5 ab49 callers: 87a9 

void FUN_CODE_ab49(void)

{
  FUN_CODE_1744(0,0,0,DAT_INTMEM_2c);
  return;
}


// @@ dev_b5 ab52 callers: 87a9 

char FUN_CODE_ab52(byte param_1,char *param_2,char param_3,byte param_4,char param_5)

{
  return *param_2 -
         ((param_3 + (param_5 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
         ((((byte)param_2[1] < param_1 + param_4 + 1) << 7) >> 7));
}


// @@ dev_b5 ab57 callers: 87a9 

char FUN_CODE_ab57(char *param_1,char param_2,char param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b5 ab61 callers: 87a9 

void FUN_CODE_ab61(undefined1 param_1,undefined1 param_2)

{
  DAT_INTMEM_31 = param_1;
  DAT_INTMEM_32 = param_2;
  _0_7 = 0;
  return;
}


// @@ dev_b5 ab73 callers: 87a9 

undefined1 FUN_CODE_ab73(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b5 ab7a callers: 87a9 

undefined1 FUN_CODE_ab7a(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 ab81 callers: 87a9 

void FUN_CODE_ab81(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_CODE_181d(0xd892,param_2,param_3,param_4,param_1);
  return;
}


// @@ dev_b5 ab92 callers: 87a9 

char FUN_CODE_ab92(short param_1,char param_2,byte param_3)

{
  return param_2 + (*(char *)(param_1 + 1) - ((CARRY1(param_3,*(byte *)(param_1 + 2)) << 7) >> 7));
}


// @@ dev_b5 aba0 callers: f8dd 

byte FUN_CODE_aba0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_11b9 & 0x7f;
}


// @@ dev_b5 aba1 callers: 87a9 

byte FUN_CODE_aba1(void)

{
  return DAT_EXTMEM_11b9 & 0x7f;
}


// @@ dev_b5 aba8 callers: 87a9 

void FUN_CODE_aba8(undefined1 param_1)

{
  FUN_CODE_1744(0,0,0,param_1);
  return;
}


// @@ dev_b5 abb0 callers: 87a9 

byte FUN_CODE_abb0(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_da0e >> 4 | DAT_EXTMEM_da0e << 4) >> 1 | in_PSW & 0x80;
}


// @@ dev_b5 abb7 callers: e3b5 

void FUN_CODE_abb7(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_06a0 = DAT_EXTMEM_06a0 & 0x7f;
  bVar3 = in_PSW & 0xdd;
  FUN_CODE_eecf(0x6a6);
  FUN_CODE_eecf(0x6a3);
  FUN_CODE_f9c2(0,2);
  DAT_EXTMEM_06a0 = DAT_EXTMEM_06a0 & 0xc0 | 0x1c;
  DAT_EXTMEM_06a1 = -0x5c;
  DAT_EXTMEM_06a5 = DAT_EXTMEM_06a5 & 0xf0 | 7;
  DAT_EXTMEM_06a2 = DAT_EXTMEM_06a2 & 0x7f;
  bVar3 = bVar3 & 0xdd;
  DAT_EXTMEM_06a6 = DAT_EXTMEM_06a6 & 0xfc | 3;
  FUN_CODE_acf4(0x6a0);
  if ((char)bVar3 < '\0') {
    bVar3 = DAT_EXTMEM_06a2 & 0x38;
    cVar1 = '\x03';
    do {
      bVar3 = bVar3 >> 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    bVar4 = FUN_CODE_eea4(DAT_EXTMEM_06a2);
    DAT_INTMEM_2b = bVar4 | bVar3;
    bVar3 = FUN_CODE_eea4();
    DAT_INTMEM_2e = (DAT_INTMEM_2b & 0x38) >> 3 | bVar3;
    bVar3 = DAT_EXTMEM_06a5 & 0xf;
    DAT_INTMEM_36 = DAT_EXTMEM_06a1;
    DAT_INTMEM_39 = 0xf;
    DAT_INTMEM_3a = 0xff;
    DAT_EXTMEM_06a3 = DAT_EXTMEM_06a3 & 0xbf;
    DAT_INTMEM_35 = bVar3;
    FUN_CODE_eecf(FUN_CODE_06a2);
    for (DAT_EXTMEM_d87c = 0xff; (DAT_EXTMEM_d87c ^ 0x80) < 0x82;
        DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1) {
      DAT_INTMEM_2c = DAT_INTMEM_2b + DAT_EXTMEM_d87c;
      bVar4 = FUN_CODE_eea4();
      DAT_INTMEM_2d = (DAT_INTMEM_2c & 0x38) >> 3 | bVar4;
      FUN_CODE_eeac();
      DAT_EXTMEM_06a0 = DAT_EXTMEM_06a0 & 0x7f;
      FUN_CODE_acf4();
      bVar2 = 0;
      DAT_INTMEM_37 = (byte)((ushort)(DAT_EXTMEM_06a5 & 0xf0) * 0x10 >> 8);
      DAT_INTMEM_38 = DAT_EXTMEM_06a4;
      bVar4 = DAT_INTMEM_35 - (((DAT_EXTMEM_06a4 < DAT_INTMEM_36 + 1U) << 7) >> 7);
      if ((DAT_INTMEM_37 < bVar4) << 7 < '\0') {
        FUN_CODE_eeb8(DAT_INTMEM_37 - bVar4);
      }
      else {
        FUN_CODE_eec4();
      }
      if (bVar3 < DAT_INTMEM_39 - (((bVar2 < DAT_INTMEM_3a) << 7) >> 7)) {
        bVar4 = DAT_INTMEM_35 - (((DAT_INTMEM_38 < DAT_INTMEM_36 + 1U) << 7) >> 7);
        if ((DAT_INTMEM_37 < bVar4) << 7 < '\0') {
          FUN_CODE_eeb8(DAT_INTMEM_37 - bVar4);
        }
        else {
          FUN_CODE_eec4();
        }
        DAT_INTMEM_2e = DAT_INTMEM_2d;
        DAT_INTMEM_39 = bVar3;
        DAT_INTMEM_3a = bVar2;
      }
    }
    FUN_CODE_eeac(DAT_INTMEM_2e);
  }
  return;
}


// @@ dev_b5 acf4 callers: abb7 

void FUN_CODE_acf4(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  _1_2 = 1;
  FUN_CODE_dc13(0x40,6,0xa0,0,10);
  return;
}


// @@ dev_b5 ad0a callers: c656 af9a 

void FUN_CODE_ad0a(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


// @@ dev_b5 ad0e callers: df61 

void FUN_CODE_ad0e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  param_2[5] = param_1;
  param_2[6] = param_1;
  param_2[7] = param_1;
  return;
}


// @@ dev_b5 ad11 callers: c906 

void FUN_CODE_ad11(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  return;
}


// @@ dev_b5 ad16 callers: c1ab e759 

void FUN_CODE_ad16(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b5 ad17 callers: af9a 

void FUN_CODE_ad17(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b5 ad1e callers: df61 

char FUN_CODE_ad1e(char param_1,byte param_2)

{
  return ((DAT_EXTMEM_da8a +
          (DAT_EXTMEM_d892 - ((CARRY1(DAT_EXTMEM_da8b,DAT_EXTMEM_d893) << 7) >> 7))) -
         (DAT_EXTMEM_d894 - (((DAT_EXTMEM_da8b + DAT_EXTMEM_d893 < DAT_EXTMEM_d895) << 7) >> 7))) -
         (param_1 - ((((DAT_EXTMEM_da8b + DAT_EXTMEM_d893) - DAT_EXTMEM_d895 < param_2) << 7) >> 7))
  ;
}


// @@ dev_b5 ad33 callers: c906 

char FUN_CODE_ad33(char param_1,char *param_2,char param_3,byte param_4,char param_5,byte param_6)

{
  char in_PSW;
  
  return ((param_1 + (param_3 - (in_PSW >> 7))) -
         (*param_2 - (((param_4 < (byte)param_2[1]) << 7) >> 7))) -
         (param_5 - (((param_4 - param_2[1] < param_6) << 7) >> 7));
}


// @@ dev_b5 ad40 callers: e87b e759 

char FUN_CODE_ad40(char param_1,byte param_2,char param_3,byte param_4)

{
  return param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7));
}


// @@ dev_b5 ad48 callers: e87b 

char FUN_CODE_ad48(void)

{
  return DAT_EXTMEM_da7e + (DAT_EXTMEM_d887 - ((CARRY1(DAT_EXTMEM_da7f,DAT_EXTMEM_d888) << 7) >> 7))
  ;
}


// @@ dev_b5 ad4b callers: e759 

char FUN_CODE_ad4b(char *param_1)

{
  return DAT_EXTMEM_da7e + (*param_1 - ((CARRY1(DAT_EXTMEM_da7f,param_1[1]) << 7) >> 7));
}


// @@ dev_b5 ad5c callers: bacd 

undefined1 FUN_CODE_ad5c(void)

{
  return DAT_EXTMEM_d893;
}


// @@ dev_b5 ad62 callers: bacd 

undefined1 FUN_CODE_ad62(void)

{
  return DAT_EXTMEM_d893;
}


// @@ dev_b5 ad65 callers: c656 af9a 

undefined1 FUN_CODE_ad65(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 ad70 callers: df61 c906 

byte FUN_CODE_ad70(char *param_1,char param_2,byte param_3)

{
  return param_3 - param_1[1] >> 1 |
         (param_2 - (*param_1 - (((param_3 < (byte)param_1[1]) << 7) >> 7))) * -0x80;
}


// @@ dev_b5 ad7a callers: d64e 

byte FUN_CODE_ad7a(char param_1,char param_2,byte param_3)

{
  char in_PSW;
  
  return param_3 >> 1 | (param_1 - (param_2 - (in_PSW >> 7))) * -0x80;
}


// @@ dev_b5 ad7b callers: c1ab c656 af9a 

byte FUN_CODE_ad7b(char param_1,byte param_2)

{
  return param_2 >> 1 | param_1 << 7;
}


// @@ dev_b5 ad82 callers: e8c3 

void FUN_CODE_ad82(void)

{
  FUN_CODE_1937(3,0xff,DAT_EXTMEM_d87d,DAT_EXTMEM_d87e);
  FUN_CODE_1657(0,0,3,0xfc);
  return;
}


// @@ dev_b5 ad9b callers: b9e8 

undefined1 FUN_CODE_ad9b(void)

{
  return DAT_EXTMEM_d885;
}


// @@ dev_b5 ad9e callers: c1ab c656 af9a b9e8 

undefined1 FUN_CODE_ad9e(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 ada5 callers: c906 bacd 

undefined1 FUN_CODE_ada5(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 ada6 callers: d64e af9a bacd b9e8 

undefined1 FUN_CODE_ada6(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 adad callers: b9e8 

void FUN_CODE_adad(char param_1,char param_2)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = param_2 - (in_PSW >> 7);
  FUN_CODE_1937(0x27,0x10,DAT_EXTMEM_d87e - (param_1 - (((DAT_EXTMEM_d87f < bVar1) << 7) >> 7)),
                DAT_EXTMEM_d87f - bVar1);
  return;
}


// @@ dev_b5 adc0 callers: c656 af9a 

void FUN_CODE_adc0(short param_1,char param_2,byte param_3)

{
  DAT_EXTMEM_d88e =
       *(char *)(param_1 + 1) + (param_2 - ((CARRY1(*(byte *)(param_1 + 2),param_3) << 7) >> 7));
  DAT_EXTMEM_d88f = *(byte *)(param_1 + 2) + param_3;
  return;
}


// @@ dev_b5 add1 callers: b9e8 

void FUN_CODE_add1(void)

{
  FUN_CODE_1657();
  FUN_CODE_1657(0,0,0,2);
  return;
}


// @@ dev_b5 add6 callers: bacd 

void FUN_CODE_add6(void)

{
  FUN_CODE_1657(0,0,0);
  return;
}


// @@ dev_b5 addd callers: b9e8 

void FUN_CODE_addd(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_2;
  return;
}


// @@ dev_b5 ade6 callers: b9e8 

undefined1 FUN_CODE_ade6(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b5 adef callers: c1ab af9a b9e8 

undefined1 FUN_CODE_adef(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 adf6 callers: bacd b9e8 

void FUN_CODE_adf6(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}


// @@ dev_b5 ae02 callers: b9e8 

void FUN_CODE_ae02(void)

{
  FUN_CODE_1466(0,100,BANK0_R2,BANK0_R3);
  return;
}


// @@ dev_b5 ae0d callers: c656 af9a 

char FUN_CODE_ae0d(byte param_1,char *param_2,char param_3)

{
  return *param_2 - (param_3 - ((((byte)param_2[1] < param_1) << 7) >> 7));
}


// @@ dev_b5 ae18 callers: b9e8 

char FUN_CODE_ae18(char param_1,char param_2)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87e -
         (param_1 - (((DAT_EXTMEM_d87f < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 ae23 callers: b9e8 

undefined1 FUN_CODE_ae23(void)

{
  return 0;
}


// @@ dev_b5 ae2e callers: c1ab 

undefined1 FUN_CODE_ae2e(void)

{
  return 0;
}


// @@ dev_b5 ae39 callers: c1ab 

void FUN_CODE_ae39(undefined1 param_1,byte param_2)

{
  FUN_CODE_1657();
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2 & 0xfc;
  return;
}


// @@ dev_b5 ae44 callers: c656 af9a 

char FUN_CODE_ae44(char *param_1,char param_2,byte param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3) << 7) >> 7));
}


// @@ dev_b5 ae4e callers: d64e b9e8 

char FUN_CODE_ae4e(char *param_1,char param_2,char param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b5 ae58 callers: 9a4f 

void FUN_CODE_ae58(void)

{
  DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x9f;
  DAT_EXTMEM_b681 = DAT_EXTMEM_b681 & 0x7f;
  DAT_EXTMEM_b692 = DAT_EXTMEM_b692 & 0x7f;
  bEXTMEMb67c = bEXTMEMb67c & 0x7f | 0x80;
  return;
}


// @@ dev_b5 ae6c callers: b80f b41a bc90 

void FUN_CODE_ae6c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEMb67c = bEXTMEMb67c & 0x7f | 0x80;
  return;
}


// @@ dev_b5 ae70 callers: 9a4f ca43 d476 dcd5 b80f b41a bc90 

void FUN_CODE_ae70(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b5 ae77 callers: d476 c862 f839 

byte FUN_CODE_ae77(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0b00 & 1 ^ 1;
}


// @@ dev_b5 ae78 callers: 9a4f f9aa dcd5 f296 b80f e593 e546 c862 bc90 

byte FUN_CODE_ae78(void)

{
  return DAT_EXTMEM_0b00 & 1 ^ 1;
}


// @@ dev_b5 ae81 callers: 9a4f ca43 d476 bc90 9284 

void FUN_CODE_ae81(void)

{
  DAT_EXTMEM_d8c1 = 0x10;
  return;
}


// @@ dev_b5 ae84 callers: b80f 

void FUN_CODE_ae84(undefined1 *param_1)

{
  *param_1 = 0x10;
  return;
}


// @@ dev_b5 ae88 callers: 91d6 

void FUN_CODE_ae88(void)

{
  return;
}


// @@ dev_b5 ae8f callers: 9a4f bc90 

void FUN_CODE_ae8f(void)

{
  DAT_EXTMEM_d8c1 = 0x40;
  return;
}


// @@ dev_b5 ae92 callers: b80f 

void FUN_CODE_ae92(undefined1 *param_1)

{
  *param_1 = 0x40;
  return;
}


// @@ dev_b5 ae94 callers: 9a4f b80f bc90 

void FUN_CODE_ae94(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b5 ae97 callers: ca43 91d6 dcd5 

void FUN_CODE_ae97(void)

{
  return;
}


// @@ dev_b5 ae9e callers: b80f bc90 

undefined1 FUN_CODE_ae9e(void)

{
  DAT_EXTMEM_b658 = DAT_EXTMEM_b658 & 0x7f;
  DAT_EXTMEM_b680 = DAT_EXTMEM_b680 & 0xbf | 0x40;
  DAT_EXTMEM_b65a = DAT_EXTMEM_b65a & 0x80 | 0x20;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 aeb6 callers: b80f bc90 

undefined1 FUN_CODE_aeb6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 aeb7 callers: b80f bc90 

undefined1 FUN_CODE_aeb7(void)

{
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 aebf callers: b41a b0c1 9284 

void FUN_CODE_aebf(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b5 aed1 callers: b80f bc90 

void FUN_CODE_aed1(undefined1 *param_1)

{
  *param_1 = 0x40;
  return;
}


// @@ dev_b5 aed3 callers: b80f bc90 

void FUN_CODE_aed3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b5 aed6 callers: 9a4f 9284 

void FUN_CODE_aed6(void)

{
  return;
}


// @@ dev_b5 aedd callers: ca43 dcd5 

void FUN_CODE_aedd(void)

{
  DAT_EXTMEM_b674 = DAT_EXTMEM_b674 & 0x7f;
  DAT_EXTMEM_b670 = DAT_EXTMEM_b670 & 0xfc | 3;
  return;
}


// @@ dev_b5 aee4 callers: ca43 dcd5 

void FUN_CODE_aee4(void)

{
  DAT_EXTMEM_b670 = DAT_EXTMEM_b670 & 0xfc | 3;
  return;
}


// @@ dev_b5 aeee callers: 9a4f fc8e 

void FUN_CODE_aeee(void)

{
  DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 & 0x2f;
  return;
}


// @@ dev_b5 aef9 callers: b41a 9284 

byte FUN_CODE_aef9(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_2 * '\x02';
  bVar2 = param_1 << 1 | CARRY1(param_2,param_2);
  FUN_CODE_1466(0,0xa0,bVar2,bVar1);
  return bVar1 + 1 >> 1 | (bVar2 - (((0xfe < bVar1) << 7) >> 7)) * -0x80;
}


// @@ dev_b5 af12 callers: b80f bc90 

undefined1 FUN_CODE_af12(void)

{
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 af1a callers: 9a4f ca43 

void FUN_CODE_af1a(void)

{
  return;
}


// @@ dev_b5 af1c callers: 9a4f 

void FUN_CODE_af1c(void)

{
  return;
}


// @@ dev_b5 af23 callers: ca43 dcd5 

void FUN_CODE_af23(void)

{
  DAT_EXTMEM_02cb = DAT_EXTMEM_02cb & 0xf9 | 6;
  return;
}


// @@ dev_b5 af2d callers: f88c f296 

undefined1 FUN_CODE_af2d(void)

{
  return 0;
}


// @@ dev_b5 af2f callers: e546 

undefined1 FUN_CODE_af2f(void)

{
  return 0;
}


// @@ dev_b5 af36 callers: 9a4f ca43 

byte FUN_CODE_af36(void)

{
  return DAT_EXTMEM_b681 & 0x80;
}


// @@ dev_b5 af3d callers: d476 f839 

byte FUN_CODE_af3d(byte param_1)

{
  return DAT_EXTMEM_dcd6 & 0xfe | param_1 & 1;
}


// @@ dev_b5 af49 callers: 9a4f b41a 9284 

void FUN_CODE_af49(void)

{
  DAT_EXTMEM_dcda = DAT_EXTMEM_dcda & 0xfe;
  return;
}


// @@ dev_b5 af51 callers: b41a 

void FUN_CODE_af51(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x7f;
  *(undefined1 *)(param_2 + 3) = 0xff;
  return;
}


// @@ dev_b5 af5c callers: 9a4f fc8e f839 

byte FUN_CODE_af5c(void)

{
  return DAT_EXTMEM_dcd5 & 0xdf;
}


// @@ dev_b5 af63 callers: 9a4f 

byte FUN_CODE_af63(byte *param_1)

{
  return *param_1 >> 6 | (*param_1 >> 4) << 7;
}


// @@ dev_b5 af6a callers: 9a4f 

byte FUN_CODE_af6a(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_dcd5;
  DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 | 0x10;
  return bVar1 & 0x3f | 0x10;
}


// @@ dev_b5 af74 callers: 9a4f ca43 

byte FUN_CODE_af74(void)

{
  return DAT_EXTMEM_dcd5 >> 6;
}


// @@ dev_b5 af7e callers: ca43 dcd5 

byte FUN_CODE_af7e(void)

{
  return DAT_EXTMEM_b670 & 3;
}


// @@ dev_b5 af85 callers: b41a b0c1 9284 

undefined1 FUN_CODE_af85(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b5 af8c callers: b41a b0c1 9284 

undefined1 FUN_CODE_af8c(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b5 af93 callers: b80f b41a bc90 

byte FUN_CODE_af93(void)

{
  return DAT_EXTMEM_b680 & 0xbf;
}


// @@ dev_b5 af9a callers: 

void FUN_CODE_af9a(undefined1 param_1)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char in_PSW;
  char cVar10;
  
  FUN_CODE_ad0a(0xd87d);
  uVar4 = FUN_CODE_ad17();
  FUN_CODE_c906();
  uVar2 = 1;
  DAT_EXTMEM_d882 = param_1;
  DAT_EXTMEM_d883 = uVar4;
  FUN_CODE_c906();
  DAT_EXTMEM_d884 = param_1;
  DAT_EXTMEM_d885 = uVar2;
  FUN_CODE_ad65(0xd882,param_1,uVar2);
  FUN_CODE_ae0d(0xd882);
  FUN_CODE_ad7b();
  FUN_CODE_adc0();
  bVar3 = DAT_EXTMEM_d87d;
  FUN_CODE_bacd();
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = bVar3;
  FUN_CODE_fcdb();
  if (-1 < in_PSW) {
    _0_7 = 0;
    FUN_CODE_cd39();
    FUN_CODE_fe6e();
    bVar5 = FUN_CODE_ae44(0xd87e);
    if ((bVar5 ^ 0x80) < 0x80) {
      bVar5 = 0;
      bVar3 = 0;
    }
    DAT_EXTMEM_d886 = bVar5;
    DAT_EXTMEM_d887 = bVar3;
    FUN_CODE_0b9a();
    FUN_CODE_0ba0();
    DAT_EXTMEM_d880 = bVar5;
    DAT_EXTMEM_d881 = bVar3;
    FUN_CODE_fc7e();
    bVar6 = DAT_EXTMEM_d887 - bVar3;
    bVar5 = bVar5 - (((DAT_EXTMEM_d887 < bVar3) << 7) >> 7);
    cVar10 = (DAT_EXTMEM_d886 < bVar5) << 7;
    bVar5 = DAT_EXTMEM_d886 - bVar5;
    FUN_CODE_002e();
    bVar3 = DAT_EXTMEM_d880;
    bVar9 = DAT_EXTMEM_d881;
    FUN_CODE_1466();
    cVar7 = bVar6 + 1;
    DAT_EXTMEM_d888 = cVar7;
    do {
      FUN_CODE_b0b6(cVar7);
      bVar8 = FUN_CODE_adef();
      bVar8 = bVar3 - (((bVar8 < bVar9 - (cVar10 >> 7)) << 7) >> 7);
      cVar10 = (bVar5 < bVar8) << 7;
      if (cVar10 < '\0') {
        FUN_CODE_b0b6(bVar5 - bVar8);
        FUN_CODE_ad9e();
        bVar8 = bVar6 - (cVar10 >> 7);
        bVar1 = bVar9 < bVar8;
        bVar9 = bVar9 - bVar8;
        bVar3 = bVar3 - (bVar5 - ((bVar1 << 7) >> 7));
        bVar8 = bVar3 - (((DAT_EXTMEM_d881 < bVar9) << 7) >> 7);
        cVar10 = (DAT_EXTMEM_d880 < bVar8) << 7;
        if (cVar10 < '\0') {
          FUN_CODE_fc7e(DAT_EXTMEM_d880 - bVar8);
          FUN_CODE_ada6(0xd880);
          bVar5 = bVar5 - (bVar3 - (((bVar6 < bVar9 - (cVar10 >> 7)) << 7) >> 7));
        }
      }
      FUN_CODE_f0e6();
      bVar6 = 2;
      FUN_CODE_fb00();
      DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + -1;
      FUN_CODE_fc7e();
      bVar8 = DAT_EXTMEM_d886 ^ bVar5;
      if (bVar8 == 0) {
        bVar8 = DAT_EXTMEM_d887 ^ bVar6;
      }
      if (bVar8 == 0) break;
      cVar10 = (DAT_EXTMEM_d888 == '\0') << 7;
      cVar7 = DAT_EXTMEM_d888 + -1;
    } while (DAT_EXTMEM_d888 != '\0');
    FUN_CODE_06f0(1);
    _0_7 = 1;
    FUN_CODE_cd39();
  }
  return;
}


// @@ dev_b5 b0b6 callers: af9a 

void FUN_CODE_b0b6(void)

{
  FUN_CODE_fc7e();
  return;
}


// @@ dev_b5 b0c1 callers: f839 

void FUN_CODE_b0c1(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  char in_PSW;
  undefined1 *puVar7;
  
  FUN_CODE_b1b1(0x80,0xd8c1);
  FUN_CODE_af85();
  if (in_PSW < '\0') {
    uVar5 = FUN_CODE_aebf();
  }
  else {
    FUN_CODE_af8c();
    uVar5 = 0;
  }
  bVar4 = 0x40;
  cVar3 = '\x12';
  uVar2 = 0x17;
  uVar1 = 0;
  FUN_CODE_1657(uVar5,BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,0x17,0x12,0x40);
  cVar6 = bVar4 + 1;
  FUN_CODE_1657(0,0,0,2,uVar1,uVar2,cVar3 - (((0xfe < bVar4) << 7) >> 7),cVar6);
  FUN_CODE_0816(cVar6 + -2,0x11,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_b1be(0xcf);
  DAT_EXTMEM_d8c1 = 0x10;
  FUN_CODE_b1c8(0xe0,0x10);
  DAT_EXTMEM_d8c1 = 0x10;
  FUN_CODE_b1db(0xe7);
  DAT_EXTMEM_d8c1 = 4;
  FUN_CODE_b1db(0x7b);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_b1c8(0xfd,0x3f);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0xfe,0x3b,2,0xc9);
  puVar7 = &DAT_EXTMEM_d8c1;
  FUN_CODE_b1b1(0);
  FUN_CODE_b1d0();
  *puVar7 = 1;
  FUN_CODE_b1be(0xfe);
  FUN_CODE_b1d0();
  *puVar7 = 2;
  FUN_CODE_07c8(0xfd,0x38,2,0xc9);
  FUN_CODE_f9c2(0,2);
  DAT_EXTMEM_d8c1 = 4;
  FUN_CODE_07c8(0xfb,0x38,2,0xc9);
  return;
}


// @@ dev_b5 b1b1 callers: b0c1 

void FUN_CODE_b1b1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_07c8(0x7f,0x38,2,0xc9);
  return;
}


// @@ dev_b5 b1be callers: b0c1 

void FUN_CODE_b1be(void)

{
  FUN_CODE_07c8(0x38,2,0xc9);
  return;
}


// @@ dev_b5 b1c8 callers: b0c1 

void FUN_CODE_b1c8(void)

{
  FUN_CODE_07c8(2,0xc9);
  return;
}


// @@ dev_b5 b1d0 callers: b0c1 

void FUN_CODE_b1d0(void)

{
  FUN_CODE_f9c2(0,2);
  return;
}


// @@ dev_b5 b1db callers: b0c1 

void FUN_CODE_b1db(void)

{
  FUN_CODE_07c8(0x3a,2,0xc9);
  return;
}


// @@ dev_b5 b1e5 callers: bbb2 

byte FUN_CODE_b1e5(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  
  bVar7 = TR0;
  _0_6 = bVar7 & 1;
  cVar3 = '\0';
  cVar4 = '\x05';
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_1b0e(0x80,0xd8,1,0);
  if (DAT_EXTMEM_d87f == '\x01') {
    DAT_EXTMEM_d880 = 0x73;
    DAT_EXTMEM_d881 = 0xe3;
    DAT_EXTMEM_d882 = 0x73;
    DAT_EXTMEM_d883 = 0xe3;
    if ((DAT_EXTMEM_d968 == '\x01') || (DAT_EXTMEM_d968 = '\x01', _0_6 == 0)) goto LAB_CODE_b2a5;
    FUN_CODE_95c4();
    uVar1 = 0x1c;
    uVar2 = 0x8c;
  }
  else {
    if (DAT_EXTMEM_d87f != '\x02') {
      if (DAT_EXTMEM_d87f == '\x04') {
        DAT_EXTMEM_d880 = 0xd3;
        FUN_CODE_952c(0,0xd881);
      }
      else {
        DAT_EXTMEM_d880 = 0x56;
        DAT_EXTMEM_d881 = 0xfb;
        DAT_EXTMEM_d882 = 0x56;
        DAT_EXTMEM_d883 = 0xfb;
      }
      goto LAB_CODE_b2a5;
    }
    cVar5 = FUN_CODE_963a();
    if (cVar5 == '\x01') {
      FUN_CODE_9523();
      if ((DAT_EXTMEM_d968 == '\x03') || (DAT_EXTMEM_d968 = '\x03', _0_6 == 0)) goto LAB_CODE_b2a5;
      FUN_CODE_95c4();
      uVar1 = 9;
      uVar2 = 0x1d;
    }
    else {
      FUN_CODE_9523();
      if ((DAT_EXTMEM_d968 == '\x02') || (DAT_EXTMEM_d968 = '\x02', _0_6 == 0)) goto LAB_CODE_b2a5;
      FUN_CODE_95c4();
      uVar1 = 9;
      uVar2 = 0x1d;
    }
  }
  FUN_CODE_958d(uVar1,uVar2);
  DAT_EXTMEM_d9bf = -cVar4 - 1;
  DAT_EXTMEM_d9be = -cVar3 - 1;
LAB_CODE_b2a5:
  ET2 = 0;
  TR2 = 0;
  TF2 = 0;
  TL2 = DAT_EXTMEM_d880;
  TH2 = DAT_EXTMEM_d881;
  RCAP2L = DAT_EXTMEM_d882;
  RCAP2H = DAT_EXTMEM_d883;
  _7_7 = 0;
  ET2 = 1;
  TR2 = 1;
  bVar7 = DAT_EXTMEM_d883;
  if (((_0_6 != 0) && (bVar7 = 0, DAT_EXTMEM_d87f != '\0')) &&
     (bVar7 = 0, DAT_EXTMEM_d87f != '\x04')) {
    bVar6 = DAT_EXTMEM_d9bf ^ DAT_EXTMEM_d999;
    if (bVar6 == 0) {
      bVar6 = DAT_EXTMEM_d9be ^ DAT_EXTMEM_d998;
    }
    bVar7 = 0;
    if (bVar6 != 0) {
      ET0 = 0;
      TR0 = 0;
      TF0 = 0;
      DAT_EXTMEM_d999 = DAT_EXTMEM_d9bf;
      DAT_EXTMEM_d998 = DAT_EXTMEM_d9be;
      TL0 = DAT_EXTMEM_d9bf;
      TH0 = DAT_EXTMEM_d9be;
      ET0 = 1;
      TR0 = 1;
      bVar7 = DAT_EXTMEM_d9be;
    }
  }
  return bVar7;
}


// @@ dev_b5 b304 callers: c9a6 

void FUN_CODE_b304(byte param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  char in_PSW;
  
  FUN_CODE_fe56();
  if (((param_1 != 0) && (FUN_CODE_fe56(), param_1 != 1)) && (FUN_CODE_fe56(), param_1 != 2)) {
    FUN_CODE_030c();
    bVar2 = BANK0_R7;
    FUN_CODE_0312();
    bVar5 = BANK0_R7;
    BANK0_R7 = bVar2;
    FUN_CODE_f9aa(bVar5);
    if (-1 < in_PSW) {
      FUN_CODE_0318();
      bVar2 = BANK0_R7;
      FUN_CODE_f6ca();
      bVar1 = BANK0_R7 == param_1;
      BANK0_R7 = bVar2;
      if (bVar1) goto LAB_CODE_b3ac;
    }
    _0_6 = 0;
    FUN_CODE_fd60();
    FUN_CODE_f855();
    FUN_CODE_fb2b();
    bVar5 = 1;
    FUN_CODE_fbcd();
    FUN_CODE_0318();
    bVar2 = BANK0_R7;
    FUN_CODE_f6ca();
    if (BANK0_R7 == bVar5) {
      bVar5 = *(byte *)CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                                DAT_EXTMEM_db0f * '\x02' - 0x1b);
      bVar7 = bVar5 >> 1;
      in_PSW = bVar5 << 7;
      if (-1 < in_PSW) {
        in_PSW = DAT_EXTMEM_daff << 7;
        bVar7 = 0;
        param_1 = DAT_EXTMEM_daff;
        BANK0_R7 = bVar2;
        if ((DAT_EXTMEM_daff >> 1 & 0xf) != 0) goto LAB_CODE_b3ac;
      }
      param_1 = 0x18;
      BANK0_R7 = bVar2;
      FUN_CODE_f56f(bVar7);
      FUN_CODE_f198();
      FUN_CODE_030c();
      bVar2 = BANK0_R7;
      FUN_CODE_0312();
      bVar5 = BANK0_R7;
      BANK0_R7 = bVar2;
      FUN_CODE_d476(bVar5);
    }
    else {
      BANK0_R7 = bVar2;
      FUN_CODE_f56f(0x18);
      FUN_CODE_f198();
      _0_6 = 0;
      FUN_CODE_fd44();
      param_1 = 2;
      FUN_CODE_fc5e();
    }
  }
LAB_CODE_b3ac:
  FUN_CODE_fe56();
  if (param_1 == 1) {
    FUN_CODE_fdd3();
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_fe5e();
    uVar3 = 0x16;
  }
  else {
    if (param_1 == 2) {
      FUN_CODE_fdd3();
      if (-1 < in_PSW) {
        return;
      }
      FUN_CODE_fe5e();
      FUN_CODE_f56f(0x18);
      FUN_CODE_f56f(0x17);
      FUN_CODE_0318();
      FUN_CODE_f527();
      _0_6 = 1;
      FUN_CODE_fd44();
      uVar3 = 0x17;
      uVar6 = 0xf4;
      uVar4 = 1;
      goto LAB_CODE_b40e;
    }
    if (param_1 != 3) {
      if (param_1 == 4) {
        FUN_CODE_fdd3();
      }
      else {
        in_PSW = (0xfb < param_1 - 4) << 7;
        if (param_1 != 0) {
          return;
        }
        FUN_CODE_fdd3();
      }
      if (in_PSW < '\0') {
        FUN_CODE_fe5e();
      }
      return;
    }
    FUN_CODE_fdd3();
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_031e();
    if (in_PSW < '\0') {
      return;
    }
    FUN_CODE_fe5e();
    FUN_CODE_f140();
    uVar3 = 0x18;
  }
  uVar6 = 100;
  uVar4 = 0;
LAB_CODE_b40e:
  FUN_CODE_d203(uVar3,uVar4,uVar6);
  return;
}


// @@ dev_b5 b41a callers: f839 

void FUN_CODE_b41a(void)

{
  byte bVar1;
  byte in_PSW;
  undefined1 *puVar2;
  byte *pbVar3;
  
  DAT_EXTMEM_b674 = DAT_EXTMEM_b674 & 0x7d;
  DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x72 | 4;
  DAT_EXTMEM_b652 = 0;
  DAT_EXTMEM_b653 = 0;
  DAT_EXTMEM_b654 = 0x28;
  DAT_EXTMEM_b655 = 0x4c;
  DAT_EXTMEM_b656 = 0x5c;
  DAT_EXTMEM_b657 = 0x70;
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_b62b = DAT_EXTMEM_b62b & 0x70 | 0x8f;
  FUN_CODE_af85();
  if ((char)bVar1 < '\0') {
    FUN_CODE_aebf();
  }
  else {
    FUN_CODE_af8c();
  }
  DAT_EXTMEM_b651 = FUN_CODE_aef9();
  puVar2 = &DAT_EXTMEM_b680;
  FUN_CODE_ae70();
  puVar2[1] = puVar2[1] & 0x7f;
  DAT_EXTMEM_b683 = 0;
  FUN_CODE_af51(0x40);
  DAT_EXTMEM_b692 = DAT_EXTMEM_b692 & 0x7f;
  DAT_EXTMEM_b699 = 0;
  FUN_CODE_af51(2);
  DAT_EXTMEM_b6b0 = DAT_EXTMEM_b6b0 & 0x5f | 0xa0;
  DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xfe;
  DAT_EXTMEM_dcd7 = 0;
  DAT_EXTMEM_dcd8 = DAT_EXTMEM_dcd8 & 0xfe;
  DAT_EXTMEM_b6b1 = 0;
  pbVar3 = &DAT_EXTMEM_b658;
  DAT_EXTMEM_b658 = DAT_EXTMEM_b658 & 0x7f;
  bVar1 = FUN_CODE_af93();
  *pbVar3 = bVar1 | 0x40;
  DAT_EXTMEM_b658 = DAT_EXTMEM_b658 & 0x80 | 0x30;
  DAT_EXTMEM_b659 = DAT_EXTMEM_b659 & 0x80 | 0x20;
  DAT_EXTMEM_b65a = DAT_EXTMEM_b65a & 0x80 | 0x20;
  DAT_EXTMEM_b65b = 0x29;
  DAT_EXTMEM_b65c = 0xe0;
  DAT_EXTMEM_b65d = 0xd3;
  DAT_EXTMEM_b65e = 0x34;
  DAT_EXTMEM_b65f = 0x29;
  FUN_CODE_ae6c(0xe0,0xb660);
  FUN_CODE_bc90(1);
  _0_6 = 0;
  FUN_CODE_f1c3();
  DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x3f | 0x80;
  DAT_EXTMEM_b6b8 = DAT_EXTMEM_b6b8 & 0xf0 | 0xf;
  DAT_EXTMEM_b6a9 = DAT_EXTMEM_b6a9 & 0xf0 | 0xf;
  FUN_CODE_af49();
  return;
}


// @@ dev_b5 b51f callers: 

void FUN_CODE_b51f(byte param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char in_PSW;
  
  DAT_EXTMEM_d884 = '\0';
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = '\0';
  FUN_CODE_fcdb();
  if (-1 < in_PSW) {
    if ((DAT_EXTMEM_0043 & 2) == 2) {
      FUN_CODE_d0fc();
      param_1 = param_1 - (DAT_EXTMEM_da14 >> 1 | DAT_EXTMEM_da13 << 7);
    }
    else {
      FUN_CODE_d0fc();
    }
    cVar5 = DAT_EXTMEM_da13;
    FUN_CODE_1657(0,0,BANK0_R6,DAT_EXTMEM_da14);
    bVar6 = DAT_EXTMEM_da24 - param_1;
    bVar7 = DAT_EXTMEM_da23 - (cVar5 - (((DAT_EXTMEM_da24 < param_1) << 7) >> 7));
    if (bVar7 < (byte)-(((bVar6 < 5) << 7) >> 7)) {
      DAT_EXTMEM_d886 = '\x04' - bVar6;
      DAT_EXTMEM_da23 = 0;
      DAT_EXTMEM_da24 = 4;
    }
    else {
      DAT_EXTMEM_d886 = '\0';
      DAT_EXTMEM_da23 = bVar7;
      DAT_EXTMEM_da24 = bVar6;
    }
    DAT_EXTMEM_d884 = cVar5;
    DAT_EXTMEM_d885 = param_1;
    FUN_CODE_db91();
    FUN_CODE_fc18();
    FUN_CODE_db7d();
    bVar8 = DAT_EXTMEM_dcf2 + bVar6;
    bVar9 = DAT_EXTMEM_dcf1 + (bVar7 - ((CARRY1(DAT_EXTMEM_dcf2,bVar6) << 7) >> 7));
    FUN_CODE_f0e6();
    FUN_CODE_d0fc();
    bVar6 = BANK0_R7;
    cVar2 = BANK0_R6;
    cVar1 = BANK0_R5;
    cVar5 = BANK0_R4;
    FUN_CODE_db7d();
    cVar3 = DAT_EXTMEM_da13;
    bVar4 = DAT_EXTMEM_da14;
    FUN_CODE_1937();
    DAT_INTMEM_2e = bVar8 - BANK0_R7;
    bVar7 = BANK0_R6 - (((bVar8 < BANK0_R7) << 7) >> 7);
    DAT_INTMEM_2d = bVar9 - bVar7;
    bVar7 = BANK0_R5 - (((bVar9 < bVar7) << 7) >> 7);
    DAT_INTMEM_2c = bVar4 - bVar7;
    DAT_INTMEM_2b = cVar3 - (BANK0_R4 - (((bVar4 < bVar7) << 7) >> 7));
    BANK0_R4 = cVar5;
    BANK0_R5 = cVar1;
    BANK0_R6 = cVar2;
    BANK0_R7 = bVar6;
    FUN_CODE_a45f(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  }
  return;
}


// @@ dev_b5 b622 callers: d3fe 

void FUN_CODE_b622(char param_1)

{
  ushort uVar1;
  
  DAT_EXTMEM_d87e = param_1;
  if (param_1 - 0x1eU < 0x2f) {
    uVar1 = (ushort)(param_1 - 0x1eU) * 3;
                    /* WARNING: Could not recover jumptable at 0xb63e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x4a,0x3f) + (uVar1 & 0xff)))();
    return;
  }
  return;
}


// @@ dev_b5 b71e callers: 

void FUN_CODE_b71e(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  
  bVar2 = DAT_EXTMEM_dd0e & 0xf;
  if (bVar2 == 1) {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xdf;
    pbVar5 = (byte *)0xdd03;
    bVar2 = FUN_CODE_ef21();
    if (bVar2 == 0) {
      uVar1 = 3;
    }
    else {
      cVar4 = (1 < bVar2) << 7;
      if (bVar2 == 2) {
        FUN_CODE_ee40();
        pbVar5 = &DAT_EXTMEM_dd0f;
        if (cVar4 < '\0') {
          DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 0x40;
          uVar1 = 9;
          goto LAB_CODE_b7f0;
        }
        DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xbf;
        uVar1 = 8;
      }
      else {
        if (bVar2 != 3) goto LAB_CODE_b7fd;
        uVar1 = 6;
      }
    }
    bVar2 = FUN_CODE_b805(uVar1);
    *pbVar5 = bVar2 | 0x10;
    goto LAB_CODE_b7fd;
  }
  if (bVar2 == 3) {
    pbVar5 = (byte *)0xdd0f;
    bVar2 = FUN_CODE_ef21();
    cVar4 = (1 < bVar2) << 7;
    if (bVar2 != 2) goto LAB_CODE_b7fd;
    FUN_CODE_0504();
    if (-1 < cVar4) {
      bVar2 = FUN_CODE_b805(7);
      *pbVar5 = bVar2 | 0x30;
      goto LAB_CODE_b7fd;
    }
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 0x20;
    uVar1 = 0xb;
LAB_CODE_b7f0:
    FUN_CODE_a2c6(uVar1);
    goto LAB_CODE_b7fd;
  }
  if (bVar2 != 2) goto LAB_CODE_b7fd;
  bVar2 = DAT_EXTMEM_dd0e >> 4;
  if (bVar2 == 0) {
    uVar1 = 2;
LAB_CODE_b789:
    FUN_CODE_a2c6(uVar1);
  }
  else {
    cVar4 = (1 < bVar2) << 7;
    if (bVar2 == 2) {
      cVar3 = FUN_CODE_ef1a();
      if ((cVar3 == '\a') || (FUN_CODE_ef08(), cVar4 < '\0')) {
        DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xbf;
        FUN_CODE_f56f(0x15);
        uVar1 = 0xd;
      }
      else {
        if (-1 < (char)((DAT_EXTMEM_dd0f >> 5) << 7)) goto LAB_CODE_b78c;
        DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xdf;
        uVar1 = 0xc;
      }
      goto LAB_CODE_b789;
    }
    if (bVar2 == 3) {
      uVar1 = 5;
      goto LAB_CODE_b789;
    }
    cVar4 = (0xfd < bVar2 - 3) << 7;
    if (bVar2 == 1) {
      FUN_CODE_febd();
      if (cVar4 < '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      goto LAB_CODE_b789;
    }
  }
LAB_CODE_b78c:
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf | 0x20;
LAB_CODE_b7fd:
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e | 0xf;
  return;
}


// @@ dev_b5 b805 callers: b71e 

byte FUN_CODE_b805(void)

{
  FUN_CODE_a2c6();
  return DAT_EXTMEM_dd0e & 0xf;
}


// @@ dev_b5 b80f callers: 

void FUN_CODE_b80f(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  if (param_2 == '\0') {
    cVar3 = FUN_CODE_ae78();
    uVar1 = cVar3 == '\0';
    if ((bool)uVar1) {
      FUN_CODE_b8f7(0xb0,0x95);
      FUN_CODE_b8f7(0xd8,0x99);
      FUN_CODE_f2e8(0x47,0x9a,2,0xc9);
      FUN_CODE_aed1(0xd956);
      FUN_CODE_d877();
      FUN_CODE_ae84(0xd956);
      FUN_CODE_d877();
    }
    else {
      FUN_CODE_ae9e();
      FUN_CODE_ce52();
      FUN_CODE_aeb6(param_1,0xb69d);
      FUN_CODE_ce52();
      FUN_CODE_ae6c(uVar1,0xb6a0);
    }
  }
  else {
    FUN_CODE_aed3(0,0xd956);
    FUN_CODE_d877();
    FUN_CODE_af12();
    FUN_CODE_a5f1();
    FUN_CODE_b8ed(0x12);
    FUN_CODE_af12();
    FUN_CODE_ce52();
    bVar2 = 0xc9;
    uVar1 = 2;
    FUN_CODE_f2e8(param_1,0x13,2,0xc9);
    FUN_CODE_af12();
    FUN_CODE_ce52();
    FUN_CODE_b8ed(0x14);
    FUN_CODE_ae84(0xd956);
    FUN_CODE_d877();
    FUN_CODE_ae92(0xd956);
    FUN_CODE_d877();
    FUN_CODE_ae94(0,0xd956);
    FUN_CODE_d877();
    FUN_CODE_aeb7();
    FUN_CODE_a5f1();
    FUN_CODE_aeb6(DAT_EXTMEM_b65a & 0x80 | bVar2);
    FUN_CODE_ce52();
    FUN_CODE_aeb6(uVar1,0xb69d);
    FUN_CODE_ce52();
    FUN_CODE_ae6c(bVar2,0xb6a0);
    puVar4 = &DAT_EXTMEM_b658;
    FUN_CODE_ae70();
    uVar1 = FUN_CODE_af93();
    *puVar4 = uVar1;
  }
  return;
}


// @@ dev_b5 b8ed callers: b80f 

void FUN_CODE_b8ed(void)

{
  FUN_CODE_f2e8(BANK1_R7,2,0xc9);
  return;
}


// @@ dev_b5 b8f7 callers: b80f 

void FUN_CODE_b8f7(void)

{
  FUN_CODE_f2e8(2,0xc9);
  return;
}


// @@ dev_b5 b8ff callers: d94a 

char FUN_CODE_b8ff(undefined1 param_1,char param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = '\0';
  DAT_EXTMEM_d885 = param_2;
  DAT_EXTMEM_d886 = param_3;
  DAT_EXTMEM_d887 = param_1;
  if (param_3 == 0 && param_2 == '\0') {
    cVar1 = '\0';
  }
  else {
    for (DAT_EXTMEM_d888 = 0; cVar1 = DAT_EXTMEM_d888 - 7, DAT_EXTMEM_d888 < 7;
        DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1) {
      bVar2 = (byte)((ushort)DAT_EXTMEM_d888 * 0x86);
      cVar1 = DAT_EXTMEM_d885 +
              (((char)((ushort)DAT_EXTMEM_d888 * 0x86 >> 8) - (((0xfc < bVar2) << 7) >> 7)) -
              ((CARRY1(DAT_EXTMEM_d886,bVar2 + 3) << 7) >> 7));
      DAT_EXTMEM_d8dd = 1;
      DAT_EXTMEM_d8de = 0xd8;
      DAT_EXTMEM_d8df = 0x8a;
      FUN_CODE_06d2(0,1,cVar1,BANK0_R7,cVar1,DAT_EXTMEM_d887);
      if (DAT_EXTMEM_d88a == '\x02') {
        DAT_EXTMEM_d889 = 1;
      }
      else if (DAT_EXTMEM_d88a == '\x03') {
        DAT_EXTMEM_d889 = 2;
      }
      else if (DAT_EXTMEM_d88a == '\x04') {
        DAT_EXTMEM_d889 = 3;
      }
      else if (DAT_EXTMEM_d88a == '\x05') {
        DAT_EXTMEM_d889 = 4;
      }
      else if (DAT_EXTMEM_d88a == '\x06') {
        DAT_EXTMEM_d889 = 5;
      }
      else {
        if (DAT_EXTMEM_d88a + -1 != '\0') {
          return DAT_EXTMEM_d88a + -1;
        }
        DAT_EXTMEM_d889 = 0;
      }
      DAT_EXTMEM_07d1 = DAT_EXTMEM_d889 | DAT_EXTMEM_07d1 & 0xf8;
      FUN_CODE_ecc8(3,0x7d2);
      FUN_CODE_ec9c();
      FUN_CODE_0768(0,100);
      FUN_CODE_ecc8(0x6f,0x7d2);
      FUN_CODE_ec9c();
      FUN_CODE_0768(0,0x18);
    }
  }
  return cVar1;
}


// @@ dev_b5 b9e8 callers: 

void FUN_CODE_b9e8(short param_1,byte param_2,byte param_3,char param_4,byte param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char in_PSW;
  char *pcVar7;
  
  FUN_CODE_addd();
  FUN_CODE_adf6(param_1 + 1);
  FUN_CODE_ade6();
  bVar3 = FUN_CODE_ada6(0xd87e);
  bVar3 = param_4 - (((bVar3 < param_5 - (in_PSW >> 7)) << 7) >> 7);
  if (param_2 < bVar3) {
    param_4 = BANK0_R4;
    param_5 = BANK0_R5;
  }
  else {
    FUN_CODE_ade6(param_2 - bVar3);
  }
  FUN_CODE_addd();
  bVar1 = DAT_EXTMEM_d882 < (byte)(param_4 - (((DAT_EXTMEM_d883 < param_5) << 7) >> 7));
  cVar6 = bVar1 << 7;
  if (bVar1) {
    pcVar7 = &DAT_EXTMEM_d87e;
  }
  else {
    pcVar7 = &DAT_EXTMEM_d882;
  }
  cVar5 = *pcVar7;
  bVar3 = pcVar7[1];
  FUN_CODE_addd();
  FUN_CODE_adef(0xd882);
  bVar4 = cVar5 - (((DAT_EXTMEM_d881 < bVar3 - (cVar6 >> 7)) << 7) >> 7);
  cVar6 = (DAT_EXTMEM_d880 < bVar4) << 7;
  if (DAT_EXTMEM_d880 >= bVar4) {
    FUN_CODE_ae4e(DAT_EXTMEM_d880 - bVar4,0xd884);
    if (-1 < cVar6) {
      FUN_CODE_ade6();
      bVar4 = cVar5 - (((param_3 < bVar3 - (cVar6 >> 7)) << 7) >> 7);
      cVar6 = (param_2 < bVar4) << 7;
      if (cVar6 < '\0') {
        FUN_CODE_ad9b(param_2 - bVar4);
        FUN_CODE_ae18();
        if (cVar6 < '\0') {
          FUN_CODE_ad9e(0xd882);
          FUN_CODE_adad();
          bVar3 = BANK0_R7;
          cVar6 = BANK0_R6;
          FUN_CODE_ad9e(0xd882);
          FUN_CODE_ae23(DAT_EXTMEM_d885,0xd884);
          BANK0_R6 = cVar6;
          BANK0_R7 = bVar3;
          FUN_CODE_add1();
          cVar5 = BANK0_R6;
          bVar4 = BANK0_R7;
        }
        else {
          FUN_CODE_adef(0xd884);
          FUN_CODE_ae18();
          if (cVar6 < '\0') {
            return;
          }
          FUN_CODE_adad();
          bVar4 = BANK0_R7;
          cVar6 = BANK0_R6;
          FUN_CODE_ad9b();
          FUN_CODE_ae23(DAT_EXTMEM_d881,0xd880);
          BANK0_R6 = cVar6;
          BANK0_R7 = bVar4;
          FUN_CODE_add1();
          bVar4 = bVar3 + 0x88;
          cVar5 = cVar5 + ('\x13' - (((0x77 < bVar3) << 7) >> 7));
        }
        goto LAB_CODE_bab6;
      }
    }
  }
  cVar5 = '\0';
  bVar4 = 0;
LAB_CODE_bab6:
  FUN_CODE_ae02(cVar5,bVar4);
  cVar2 = ((param_3 < 0x32) << 7) >> 7;
  cVar6 = param_2 + cVar2;
  if ((byte)-cVar2 <= param_2) {
    cVar6 = cVar5 - (((0x9b < bVar4) << 7) >> 7);
  }
  FUN_CODE_ae02(cVar6);
  return;
}


// @@ dev_b5 bacd callers: c656 af9a 

byte FUN_CODE_bacd(char param_1,char param_2,byte param_3)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  char *pcVar7;
  
  FUN_CODE_adf6(0xd88a);
  DAT_EXTMEM_d889 = param_3;
  FUN_CODE_1829(0xd890);
  nop();
  nop();
  nop();
  nop();
  if (100 < param_3) {
    DAT_EXTMEM_d889 = 100;
  }
  if ((DAT_EXTMEM_d889 < 0x33) << 7 < '\0') {
    cVar4 = (DAT_EXTMEM_d889 < 0x32) << 7;
    if (DAT_EXTMEM_d889 >= 0x32) {
      return DAT_EXTMEM_d88f;
    }
    FUN_CODE_ada6(DAT_EXTMEM_d889 - 0x32,0xd88c,DAT_EXTMEM_d889);
    bVar6 = param_2 - (cVar4 >> 7);
    cVar3 = DAT_EXTMEM_d88f - bVar6;
    cVar4 = DAT_EXTMEM_d88e - (param_1 - (((DAT_EXTMEM_d88f < bVar6) << 7) >> 7));
  }
  else {
    cVar4 = '\0';
    FUN_CODE_ada5(0xd88e,DAT_EXTMEM_d889 - 0x32);
    bVar6 = param_2 - (cVar4 >> 7);
    cVar3 = DAT_EXTMEM_d88b - bVar6;
    cVar4 = DAT_EXTMEM_d88a - (param_1 - (((DAT_EXTMEM_d88b < bVar6) << 7) >> 7));
  }
  FUN_CODE_1937(cVar4,cVar3);
  FUN_CODE_15cc(0,0,0,10);
  FUN_CODE_add6(0x32);
  FUN_CODE_181d(0xd890);
  uVar5 = FUN_CODE_ad5c();
  FUN_CODE_1657(uVar5);
  cVar3 = '\0';
  uVar5 = BANK0_R0;
  uVar2 = BANK0_R1;
  cVar4 = BANK0_R2;
  FUN_CODE_170c(0,0,0,5,BANK0_R3);
  if (cVar3 < '\0') {
    bVar6 = FUN_CODE_ad62();
    cVar4 = cVar4 - (((0xf5 < bVar6) << 7) >> 7);
    FUN_CODE_181d(0xd890,uVar5,uVar2,cVar4,bVar6 + 10);
  }
  cVar3 = (DAT_EXTMEM_d889 < 0x33) << 7;
  bVar6 = FUN_CODE_ad5c(DAT_EXTMEM_d889 - 0x33);
  if (cVar3 < '\0') {
    FUN_CODE_1657(bVar6);
    bVar1 = CARRY1(DAT_EXTMEM_d88d,bVar6);
    pcVar7 = &DAT_EXTMEM_d88c;
  }
  else {
    FUN_CODE_1657(bVar6);
    bVar1 = CARRY1(DAT_EXTMEM_d88f,bVar6);
    pcVar7 = &DAT_EXTMEM_d88e;
  }
  return *pcVar7 + (cVar4 - ((bVar1 << 7) >> 7));
}


// @@ dev_b5 bbb2 callers: a43c 

void FUN_CODE_bbb2(char param_1)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87d = param_1;
  if (param_1 == '\x02') {
    FUN_CODE_ebfa(1);
    uVar1 = 1;
    FUN_CODE_0558();
    FUN_CODE_fe87();
    _0_7 = 0;
    DAT_EXTMEM_d87e = uVar1;
    FUN_CODE_fcae();
    _0_6 = 1;
    FUN_CODE_055e();
    FUN_CODE_0564(2);
    FUN_CODE_fe81(DAT_EXTMEM_d87e);
    FUN_CODE_b1e5(1);
    FUN_CODE_056a(2);
    FUN_CODE_0570(0);
    FUN_CODE_0576(1);
    FUN_CODE_bc85();
    FUN_CODE_057c(2);
    FUN_CODE_dae6(2);
  }
  else {
    if (param_1 == '\x01') {
      FUN_CODE_f113(1);
      FUN_CODE_0582(1);
      FUN_CODE_0576(1);
      FUN_CODE_dae6(1);
      FUN_CODE_056a(1);
      FUN_CODE_0570(1);
      FUN_CODE_0564(1);
      _0_6 = 1;
      FUN_CODE_055e();
      FUN_CODE_b1e5(2);
      FUN_CODE_057c(1);
      FUN_CODE_f81d(1);
      FUN_CODE_0558(0);
      FUN_CODE_ebfa(0);
      return;
    }
    FUN_CODE_bc85();
    FUN_CODE_0576(1);
    FUN_CODE_dae6(0);
    FUN_CODE_056a(0);
    FUN_CODE_0570(0);
    FUN_CODE_0564(0);
    _0_6 = 1;
    FUN_CODE_055e();
    FUN_CODE_b1e5(0);
    FUN_CODE_057c(0);
  }
  FUN_CODE_f81d(0);
  return;
}


// @@ dev_b5 bc85 callers: bbb2 

void FUN_CODE_bc85(void)

{
  FUN_CODE_f113(0);
  FUN_CODE_0582(0);
  return;
}


// @@ dev_b5 bc90 callers: 9a4f 9bfb b41a fd7a 9c05 9284 

void FUN_CODE_bc90(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  if (param_2 != '\0') {
    FUN_CODE_aed3(0,0xd8c1);
    FUN_CODE_07c8();
    FUN_CODE_af12();
    FUN_CODE_a76f();
    FUN_CODE_bd59(0x12);
    FUN_CODE_af12();
    FUN_CODE_d180();
    bVar2 = 0xc9;
    uVar1 = 2;
    FUN_CODE_0816(param_1,0x13,2,0xc9);
    FUN_CODE_af12();
    FUN_CODE_d180();
    FUN_CODE_bd59(0x14);
    FUN_CODE_ae81();
    FUN_CODE_07c8();
    FUN_CODE_ae8f();
    FUN_CODE_07c8();
    FUN_CODE_ae94(0,0xd8c1);
    FUN_CODE_07c8();
    FUN_CODE_aeb7();
    FUN_CODE_a76f();
    FUN_CODE_aeb6(DAT_EXTMEM_b65a & 0x80 | bVar2);
    FUN_CODE_d180();
    FUN_CODE_aeb6(uVar1,0xb69d);
    FUN_CODE_d180();
    FUN_CODE_ae6c(bVar2,0xb6a0);
    puVar4 = &DAT_EXTMEM_b658;
    FUN_CODE_ae70();
    uVar1 = FUN_CODE_af93();
    *puVar4 = uVar1;
    return;
  }
  cVar3 = FUN_CODE_ae78();
  uVar1 = cVar3 == '\0';
  if ((bool)uVar1) {
    FUN_CODE_bd63(0xb0,0x95);
    FUN_CODE_bd63(0xd8,0x99);
    FUN_CODE_0816(0x47,0x9a,2,0xc9);
    FUN_CODE_aed1(0xd8c1);
    FUN_CODE_07c8();
    FUN_CODE_ae81();
    FUN_CODE_07c8();
    return;
  }
  FUN_CODE_ae9e();
  FUN_CODE_d180();
  FUN_CODE_aeb6(param_1,0xb69d);
  FUN_CODE_d180();
  FUN_CODE_ae6c(uVar1,0xb6a0);
  return;
}


// @@ dev_b5 bd59 callers: bc90 

void FUN_CODE_bd59(void)

{
  FUN_CODE_0816(BANK0_R7,2,0xc9);
  return;
}


// @@ dev_b5 bd63 callers: bc90 

void FUN_CODE_bd63(void)

{
  FUN_CODE_0816(2,0xc9);
  return;
}


// @@ dev_b5 bd6b callers: cfee d203 

/* WARNING: Removing unreachable block (CODE,0xbdc9) */

byte FUN_CODE_bd6b(char param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  FUN_CODE_9586(0xd89c);
  FUN_CODE_94ea();
  FUN_CODE_f08a();
  DAT_EXTMEM_d89f = param_3;
  DAT_EXTMEM_d8a0 = param_4;
  FUN_CODE_95cd();
  FUN_CODE_95d6();
  if (in_PSW < '\0') {
    DAT_EXTMEM_d89c = 0xee;
    DAT_EXTMEM_d89d = 0x48;
  }
  FUN_CODE_95cd();
  bVar1 = DAT_EXTMEM_d8a0 + param_4;
  param_3 = param_3 - ((CARRY1(DAT_EXTMEM_d8a0,param_4) << 7) >> 7);
  cVar3 = CARRY1(DAT_EXTMEM_d89f,param_3) << 7;
  cVar2 = DAT_EXTMEM_d89f + param_3;
  FUN_CODE_95d6();
  if ((cVar3 < '\0') ||
     (FUN_CODE_95cd(),
     (DAT_EXTMEM_d89f + (cVar2 - ((CARRY1(DAT_EXTMEM_d8a0,bVar1) << 7) >> 7))) -
     (((DAT_EXTMEM_d8a0 < DAT_EXTMEM_d8a0 + bVar1 + 1) << 7) >> 7) <= DAT_EXTMEM_d89f)) {
    _7_7 = 0;
    DAT_INTMEM_4b = 0;
    DAT_INTMEM_4a = 0;
    DAT_EXTMEM_d89e = 0;
    while( true ) {
      pcVar4 = &DAT_EXTMEM_d89e;
      cVar3 = (DAT_EXTMEM_d89e < 0xf) << 7;
      if (DAT_EXTMEM_d89e >= 0xf) break;
      FUN_CODE_9431(DAT_EXTMEM_d89e - 0xf,DAT_EXTMEM_d89e);
      if (*pcVar4 != '\0') {
        puVar5 = &DAT_EXTMEM_d89e;
        bVar1 = DAT_EXTMEM_d89e;
        FUN_CODE_94f4(DAT_EXTMEM_d89e);
        pcVar4 = &DAT_EXTMEM_d89f;
        FUN_CODE_9559(puVar5[1],*puVar5);
        if (cVar3 < '\0') {
          puVar5 = &DAT_EXTMEM_d89e;
          FUN_CODE_94f3();
          *puVar5 = 0;
          puVar5[1] = 0;
        }
        else {
          FUN_CODE_94f4(bVar1);
          pbVar6 = (byte *)(pcVar4 + 1);
          cVar3 = (char)((ushort)pbVar6 >> 8);
          if ((char)pbVar6 == '\0') {
            cVar3 = cVar3 + -1;
          }
          *pcVar4 = *(char *)CONCAT11(cVar3,(char)pbVar6 + -1) -
                    (param_1 - (((*pbVar6 < param_2) << 7) >> 7));
          pcVar4[1] = *pbVar6 - param_2;
        }
      }
      DAT_EXTMEM_d89e = DAT_EXTMEM_d89e + 1;
    }
    DAT_EXTMEM_d89f = 0;
    DAT_EXTMEM_d8a0 = 0;
  }
  return DAT_EXTMEM_d8a0;
}


// @@ dev_b5 be46 callers: 

void FUN_CODE_be46(undefined1 param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  
  bVar1 = 0;
  FUN_CODE_f05b();
  if (2 < bVar1) {
    return;
  }
  cVar3 = FUN_CODE_f8a7();
  cVar2 = cVar3 == '\0';
  cVar3 = !(bool)cVar2 << 7;
  if ((bool)cVar2) {
    if ((DAT_EXTMEM_02cb & 0x10) == 0) {
      return;
    }
    return;
  }
  FUN_CODE_ca43();
  if (-1 < cVar3) {
    DAT_EXTMEM_dcd7 = 0;
    return;
  }
  if ((DAT_EXTMEM_dcd7 == '\0') || (((DAT_EXTMEM_b63b & 1) == 0 && ((DAT_EXTMEM_b636 & 4) == 4)))) {
    DAT_EXTMEM_b636 = DAT_EXTMEM_b636 & 1 | 4;
    bVar1 = DAT_EXTMEM_b6b0 & 0xdf | 0x20;
    if ((DAT_EXTMEM_b6b0 & 0x10) == 0) {
      DAT_EXTMEM_dcd7 = '\x01';
      DAT_EXTMEM_b6b0 = bVar1;
    }
    else {
      DAT_EXTMEM_d87c = 0;
      DAT_EXTMEM_d87d = 0xc;
      DAT_EXTMEM_b6b0 = bVar1;
      FUN_CODE_c862();
      DAT_EXTMEM_b6b0 = DAT_EXTMEM_b6b0 & 0xdf;
      if (cVar2 == '\0') {
        param_1 = 1;
        cVar2 = '\x01';
      }
      DAT_EXTMEM_d87e = cVar2;
      uVar4 = FUN_CODE_dfbc();
      bVar1 = 0x80;
      cVar3 = '\x01';
      FUN_CODE_14bb(uVar4,param_1,cVar2);
      DAT_EXTMEM_d87c = cVar3;
      DAT_EXTMEM_d87d = bVar1;
      FUN_CODE_f9c2(cVar3 - (((0xfd < bVar1) << 7) >> 7),bVar1 + 2);
      if ((DAT_EXTMEM_b6b0 & 0x10) == 0x10) {
        DAT_EXTMEM_dcd7 = '\x02';
      }
      else {
        DAT_EXTMEM_dcd7 = '\x01';
      }
    }
  }
  if (DAT_EXTMEM_dcd7 == '\x02') {
    return;
  }
  return;
}


// @@ dev_b5 bf21 callers: f8c2 

void FUN_CODE_bf21(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  char param_5)

{
  ushort uVar1;
  
  DAT_EXTMEM_d8a2 = param_4;
  DAT_EXTMEM_d8a3 = param_3;
  DAT_EXTMEM_d8a4 = param_2;
  DAT_EXTMEM_d8a5 = param_1;
  _1_0 = 0;
  if (param_5 - 1U < 9) {
    uVar1 = (ushort)(param_5 - 1U) * 3;
                    /* WARNING: Could not recover jumptable at 0xbf4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x41,0x4b) + (uVar1 & 0xff)))(0);
    return;
  }
  return;
}


// @@ dev_b5 bffc callers: 

void FUN_CODE_bffc(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_4;
  if ((DAT_EXTMEM_0067 & 0x40) == 0x40) {
    FUN_CODE_06f0(0x20);
    FUN_CODE_0bee(0);
    FUN_CODE_c03d();
    DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
    FUN_CODE_06f0(0x20);
    FUN_CODE_0bee(1);
    return;
  }
  FUN_CODE_c03d();
  DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
  return;
}


// @@ dev_b5 c03d callers: bffc 

void FUN_CODE_c03d(void)

{
  _0_6 = 0;
  FUN_CODE_f16c(0,0,0);
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d881;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x66;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0768(DAT_EXTMEM_d880,DAT_EXTMEM_d87f,DAT_EXTMEM_d87e,8,4);
  _0_6 = 0;
  FUN_CODE_f16c(0,0,1);
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d881;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x66;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0768(DAT_EXTMEM_d880 + 4,
                DAT_EXTMEM_d87f + ('\b' - (((0xfb < DAT_EXTMEM_d880) << 7) >> 7)),DAT_EXTMEM_d87e,8,
                4);
  _0_6 = 0;
  FUN_CODE_f16c(0,0,2);
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d881;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x66;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0768(DAT_EXTMEM_d880 + 8,
                DAT_EXTMEM_d87f + ('\x10' - (((0xf7 < DAT_EXTMEM_d880) << 7) >> 7)),DAT_EXTMEM_d87e,
                8,4);
  return;
}


// @@ dev_b5 c0d6 callers: 

void FUN_CODE_c0d6(char param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  short sVar7;
  
  uVar6 = FUN_CODE_9586(0xd87f);
  if (param_2 == '\0' && param_1 == '\0') {
    TR0 = 0;
    return;
  }
  if (DAT_EXTMEM_d87f < (byte)-(((DAT_EXTMEM_d880 < 9) << 7) >> 7)) {
    DAT_EXTMEM_d9c0 = 0;
    DAT_EXTMEM_d9c1 = 1;
    bVar3 = DAT_EXTMEM_d87f;
    bVar5 = DAT_EXTMEM_d880;
  }
  else {
    FUN_CODE_eb8a(uVar6,DAT_EXTMEM_d87f,DAT_EXTMEM_d880,0,8);
    bVar2 = DAT_EXTMEM_d87f;
    bVar4 = DAT_EXTMEM_d880;
    FUN_CODE_1466(0,BANK0_R7);
    bVar3 = 0;
    bVar5 = BANK0_R3;
    DAT_EXTMEM_d9c0 = bVar2;
    DAT_EXTMEM_d9c1 = bVar4;
  }
  sVar7 = -0x263f;
  FUN_CODE_1454(3,0xe8);
  *(byte *)(sVar7 + 1) = bVar3;
  *(byte *)(sVar7 + 2) = bVar5;
  DAT_INTMEM_2b = bVar3;
  DAT_INTMEM_2c = bVar5;
  if ((DAT_EXTMEM_ffed & 2) == 2) {
    uVar6 = 0x1c;
    uVar1 = 0x8c;
  }
  else if ((DAT_EXTMEM_0009 & 8) == 0) {
    uVar6 = 4;
    uVar1 = 0xa9;
  }
  else {
    FUN_CODE_963a();
    uVar6 = 9;
    uVar1 = 0x1d;
  }
  FUN_CODE_958d(uVar6,uVar1);
  DAT_INTMEM_2c = -1 - DAT_INTMEM_2c;
  DAT_INTMEM_2b = -1 - DAT_INTMEM_2b;
  ET0 = 0;
  TR0 = 0;
  TF0 = 0;
  DAT_EXTMEM_d999 = DAT_INTMEM_2c;
  DAT_EXTMEM_d998 = DAT_INTMEM_2b;
  TL0 = DAT_INTMEM_2c;
  TH0 = DAT_INTMEM_2b;
  ET0 = 1;
  DAT_EXTMEM_d969 = 0;
  DAT_EXTMEM_d96a = 0;
  TR0 = 1;
  return;
}


// @@ dev_b5 c1ab callers: 

byte FUN_CODE_c1ab(byte param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  char *pcVar10;
  
  FUN_CODE_ad16(0,0xd87c);
  FUN_CODE_0bac();
  cVar8 = (1 < param_1) << 7;
  if (param_1 == 2) {
    param_1 = FUN_CODE_0bb8();
  }
  else {
    param_1 = param_1 - 1;
    if (param_1 == 0) {
      DAT_EXTMEM_d883 = 1;
      DAT_EXTMEM_d884 = 0xd8;
      DAT_EXTMEM_d885 = 0x7e;
      FUN_CODE_0bb2(0x7c,0xd8,1);
      sVar9 = -0x2783;
      bVar4 = DAT_EXTMEM_da35;
      bVar5 = DAT_EXTMEM_da36;
      FUN_CODE_1937(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
      uVar3 = BANK0_R7;
      uVar2 = BANK0_R6;
      FUN_CODE_ae2e(sVar9 + 1);
      BANK0_R6 = uVar2;
      BANK0_R7 = uVar3;
      FUN_CODE_ae39();
      bVar6 = FUN_CODE_ad9e(0xda2b);
      bVar6 = DAT_INTMEM_2b - (((bVar6 < DAT_INTMEM_2c - (cVar8 >> 7)) << 7) >> 7);
      cVar8 = (bVar4 < bVar6) << 7;
      if (bVar4 < bVar6) {
        FUN_CODE_1937(DAT_EXTMEM_d87e,DAT_EXTMEM_d87f);
        uVar3 = BANK0_R7;
        uVar2 = BANK0_R6;
        FUN_CODE_ae2e(0xd87c);
        BANK0_R6 = uVar2;
        BANK0_R7 = uVar3;
        FUN_CODE_ae39();
        bVar6 = DAT_EXTMEM_da36 - DAT_INTMEM_2c;
        FUN_CODE_ad7b(DAT_EXTMEM_da35 -
                      (DAT_INTMEM_2b - (((DAT_EXTMEM_da36 < DAT_INTMEM_2c) << 7) >> 7)));
        bVar1 = CARRY1(DAT_EXTMEM_da34,bVar6);
        DAT_EXTMEM_da34 = DAT_EXTMEM_da34 + bVar6;
        DAT_EXTMEM_da33 = DAT_EXTMEM_da33 + (bVar4 - ((bVar1 << 7) >> 7));
        pcVar10 = &DAT_EXTMEM_da35;
      }
      else {
        bVar6 = FUN_CODE_adef(bVar4 - bVar6,0xda2b);
        bVar6 = DAT_INTMEM_2b - (((bVar6 < DAT_INTMEM_2c - (cVar8 >> 7)) << 7) >> 7);
        cVar8 = (bVar4 < bVar6) << 7;
        if (cVar8 < '\0') {
          return bVar4 - bVar6;
        }
        bVar6 = DAT_INTMEM_2c - (cVar8 >> 7);
        bVar7 = bVar5 - bVar6;
        FUN_CODE_ad7b(bVar4 - (DAT_INTMEM_2b - (((bVar5 < bVar6) << 7) >> 7)));
        DAT_INTMEM_2e = DAT_EXTMEM_da2a + bVar7;
        DAT_INTMEM_2d = DAT_EXTMEM_da29 + (bVar4 - ((CARRY1(DAT_EXTMEM_da2a,bVar7) << 7) >> 7));
        pcVar10 = &DAT_EXTMEM_da2b;
        DAT_EXTMEM_da29 = DAT_INTMEM_2d;
        DAT_EXTMEM_da2a = DAT_INTMEM_2e;
      }
      *pcVar10 = DAT_INTMEM_2b;
      pcVar10[1] = DAT_INTMEM_2c;
      return DAT_INTMEM_2c;
    }
  }
  return param_1;
}


// @@ dev_b5 c27e callers: da1a 

void FUN_CODE_c27e(byte param_1,char param_2,char param_3,char param_4,byte param_5,char param_6)

{
  char cVar1;
  char in_PSW;
  
  DAT_EXTMEM_d88a = param_5;
  DAT_EXTMEM_d88b = param_6;
  DAT_EXTMEM_d88c = param_3;
  DAT_EXTMEM_d88d = param_4;
  DAT_EXTMEM_d88e = param_1;
  DAT_EXTMEM_d88f = param_2;
  if (param_4 != '\0' || param_3 != '\0') {
    cVar1 = DAT_EXTMEM_d890;
    if (DAT_EXTMEM_d890 == '\0') {
      cVar1 = DAT_EXTMEM_d891;
    }
    if (cVar1 != '\0') {
      FUN_CODE_fee7();
      if (-1 < in_PSW) {
        FUN_CODE_06f0(0x20);
      }
      FUN_CODE_0816(DAT_EXTMEM_d88a & 0x1f,0,0,0x60);
      FUN_CODE_c342(0xd88a,1);
      FUN_CODE_c329(DAT_EXTMEM_d88b + DAT_EXTMEM_d88d,0xd88a,2,DAT_EXTMEM_d88c);
      FUN_CODE_c336(0xd88a,3,DAT_EXTMEM_d88d);
      FUN_CODE_0816(DAT_EXTMEM_d88e & 0x1f,4,0,0x60);
      FUN_CODE_c342(0xd88e,5);
      FUN_CODE_c329(DAT_EXTMEM_d88f + DAT_EXTMEM_d891,0xd88e,6,DAT_EXTMEM_d890);
      FUN_CODE_c336(0xd88e,7,DAT_EXTMEM_d891);
    }
  }
  return;
}


// @@ dev_b5 c329 callers: c27e 

void FUN_CODE_c329(char *param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_0816(*param_1 + (param_2 - (in_PSW >> 7)) & 0x1f,0,0x60);
  return;
}


// @@ dev_b5 c336 callers: c27e 

void FUN_CODE_c336(short param_1,char param_2)

{
  FUN_CODE_0816(*(char *)(param_1 + 1) + param_2,0,0x60);
  return;
}


// @@ dev_b5 c342 callers: c27e 

void FUN_CODE_c342(short param_1)

{
  FUN_CODE_0816(*(undefined1 *)(param_1 + 1),0,0x60);
  return;
}


// @@ dev_b5 c34d callers: e4f8 

byte FUN_CODE_c34d(byte param_1)

{
  DAT_EXTMEM_d87d = 0;
  if (param_1 != 3) {
    if (param_1 == 4) {
      FUN_CODE_f9da();
      DAT_EXTMEM_d87d = 0x1f;
      return 0x1f;
    }
    if (param_1 < 6) {
      FUN_CODE_e833(1);
      FUN_CODE_e26d(0);
      FUN_CODE_dea9(0);
      FUN_CODE_e016(0);
      FUN_CODE_df05(0);
      FUN_CODE_e678(0);
      FUN_CODE_e0c7(0);
      FUN_CODE_f5fd(0);
      FUN_CODE_f5da(0);
      FUN_CODE_f991(0);
      FUN_CODE_fc9e(0);
      FUN_CODE_e833(0);
      _0_6 = 1;
      FUN_CODE_f7e4();
      return DAT_EXTMEM_d87d;
    }
    if ((param_1 != 7) && (param_1 != 8)) {
      DAT_EXTMEM_d87d = 0;
      return 0;
    }
  }
  _0_6 = 0;
  FUN_CODE_f7e4();
  FUN_CODE_e0c7(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 3;
  FUN_CODE_f5da(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 4;
  FUN_CODE_f5fd(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 8;
  FUN_CODE_f991(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 0x10;
  FUN_CODE_fc9e(1);
  FUN_CODE_e016(1);
  FUN_CODE_dea9(1);
  FUN_CODE_df05(1);
  FUN_CODE_e678(1);
  FUN_CODE_e26d(1);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b5 c414 callers: e5d3 

void FUN_CODE_c414(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0x31) {
    sVar2 = -0x3bd9;
    bVar1 = FUN_CODE_d8e1(0xf);
                    /* WARNING: Could not recover jumptable at 0xc426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 c4d7 callers: 

void FUN_CODE_c4d7(byte param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte *pbVar3;
  short sVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_d884 = param_3;
  DAT_EXTMEM_d885 = param_4;
  DAT_EXTMEM_d886 = param_1;
  DAT_EXTMEM_d887 = param_2;
  FUN_CODE_0816(param_1 & 0xf | param_3 << 4,0,0,0x30);
  pbVar3 = &DAT_EXTMEM_d884;
  FUN_CODE_c589(1);
  FUN_CODE_c589(2);
  DAT_EXTMEM_d8c1 = DAT_EXTMEM_d884 & 0x10 | (*pbVar3 & 0x10) >> 4;
  uVar1 = 3;
  bVar2 = 0x30;
  FUN_CODE_07c8(0xee,0);
  DAT_EXTMEM_05bc = 0;
  DAT_EXTMEM_05bd = 0;
  sVar4 = 0x5be;
  FUN_CODE_c636(DAT_EXTMEM_d885,DAT_EXTMEM_d884);
  *(undefined1 *)(sVar4 + 1) = uVar1;
  puVar5 = &DAT_EXTMEM_05b7;
  FUN_CODE_c636(DAT_EXTMEM_d887,DAT_EXTMEM_d886);
  puVar5[1] = BANK0_R5;
  DAT_EXTMEM_05cd = DAT_EXTMEM_05cd & 0xf0 | bVar2;
  DAT_EXTMEM_05ce = BANK0_R5;
  if ((DAT_EXTMEM_da0e & 0x1f) == 0x1e) {
    DAT_EXTMEM_05d0 = DAT_EXTMEM_05d0 & 0xfc | 2;
  }
  else {
    DAT_EXTMEM_05d0 = DAT_EXTMEM_05d0 & 0xfc;
  }
  DAT_EXTMEM_05cf = DAT_EXTMEM_05cf & 0x7f;
  DAT_EXTMEM_05d0 = DAT_EXTMEM_05d0 & 0xef | 0x10;
  return;
}


// @@ dev_b5 c589 callers: c4d7 

void FUN_CODE_c589(short param_1)

{
  FUN_CODE_0816(*(undefined1 *)(param_1 + 1),0,0x30);
  return;
}


// @@ dev_b5 c597 callers: 8398 

undefined1 FUN_CODE_c597(void)

{
  return DAT_EXTMEM_d890;
}


// @@ dev_b5 c59a callers: 8398 

undefined1 FUN_CODE_c59a(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 c59d callers: 8398 

undefined1 FUN_CODE_c59d(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 c5a8 callers: 8398 

undefined1 FUN_CODE_c5a8(void)

{
  return 0;
}


// @@ dev_b5 c5ab callers: 8398 

undefined1 FUN_CODE_c5ab(void)

{
  return 0;
}


// @@ dev_b5 c5b6 callers: 8398 

undefined1 FUN_CODE_c5b6(void)

{
  return 0;
}


// @@ dev_b5 c5b9 callers: 8398 

undefined1 FUN_CODE_c5b9(void)

{
  return 0;
}


// @@ dev_b5 c5c1 callers: d0fc 8398 

undefined1 FUN_CODE_c5c1(void)

{
  return 0;
}


// @@ dev_b5 c5ca callers: 8398 

undefined1 FUN_CODE_c5ca(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b5 c5cd callers: 8398 

undefined1 FUN_CODE_c5cd(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 c5d8 callers: 8398 

void FUN_CODE_c5d8(void)

{
  FUN_CODE_1937(DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  return;
}


// @@ dev_b5 c5db callers: 8398 

void FUN_CODE_c5db(undefined1 *param_1)

{
  FUN_CODE_1937(*param_1,param_1[1]);
  return;
}


// @@ dev_b5 c5e3 callers: 8398 

void FUN_CODE_c5e3(char param_1,char param_2,byte param_3,byte param_4,char param_5,byte param_6,
                  char param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_7 - ((CARRY1(param_4,param_8) << 7) >> 7);
  bVar2 = param_2 - ((CARRY1(param_3,bVar1) << 7) >> 7);
  FUN_CODE_181d(param_5 + (param_1 - ((CARRY1(param_6,bVar2) << 7) >> 7)),param_6 + bVar2,
                param_3 + bVar1,param_4 + param_8);
  return;
}


// @@ dev_b5 c5f2 callers: 8398 

undefined1 FUN_CODE_c5f2(void)

{
  return DAT_EXTMEM_da22;
}


// @@ dev_b5 c5fb callers: d0fc 8398 

void FUN_CODE_c5fb(void)

{
  return;
}


// @@ dev_b5 c604 callers: 8398 

void FUN_CODE_c604(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
                  char param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_7 - ((CARRY1(param_4,param_8) << 7) >> 7);
  bVar2 = param_6 - ((CARRY1(param_3,bVar1) << 7) >> 7);
  FUN_CODE_181d(0xd889,param_1 + (param_5 - ((CARRY1(param_2,bVar2) << 7) >> 7)),param_2 + bVar2,
                param_3 + bVar1,param_4 + param_8);
  return;
}


// @@ dev_b5 c616 callers: de4d 

void FUN_CODE_c616(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  _1_3 = 1;
  return;
}


// @@ dev_b5 c617 callers: de4d 

void FUN_CODE_c617(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _1_3 = 1;
  return;
}


// @@ dev_b5 c61f callers: 8398 

byte FUN_CODE_c61f(void)

{
  return DAT_EXTMEM_da13 << 1 | CARRY1(DAT_EXTMEM_da14,DAT_EXTMEM_da14);
}


// @@ dev_b5 c62d callers: 8398 

void FUN_CODE_c62d(void)

{
  FUN_CODE_1657();
  FUN_CODE_181d(0xd891);
  return;
}


// @@ dev_b5 c630 callers: 8398 

void FUN_CODE_c630(void)

{
  FUN_CODE_181d(0xd891);
  return;
}


// @@ dev_b5 c636 callers: c4d7 

void FUN_CODE_c636(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2 & 0xf;
  return;
}


// @@ dev_b5 c641 callers: d0fc 

char FUN_CODE_c641(char param_1,char param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  char in_PSW;
  
  return param_4 + (param_1 -
                   ((CARRY1(param_5,param_2 - ((CARRY1(param_6,param_3 - (in_PSW >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b5 c64c callers: 8398 

void FUN_CODE_c64c(char param_1,byte param_2)

{
  DAT_INTMEM_30 = param_2 + 1;
  DAT_INTMEM_2f = param_1 - (((0xfe < param_2) << 7) >> 7);
  return;
}


// @@ dev_b5 c656 callers: 

void FUN_CODE_c656(byte param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  uVar3 = FUN_CODE_ad0a(0xd87d);
  FUN_CODE_e87b();
  uVar2 = 1;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = uVar3;
  FUN_CODE_e87b();
  uVar3 = BANK0_R7;
  cVar6 = (100 < DAT_EXTMEM_d87d) << 7;
  bVar4 = 100 - DAT_EXTMEM_d87d;
  DAT_EXTMEM_d882 = param_1;
  DAT_EXTMEM_d883 = uVar2;
  FUN_CODE_ad65(0xd880,param_1,uVar2);
  FUN_CODE_ae0d(0xd880);
  FUN_CODE_ad7b();
  FUN_CODE_adc0();
  BANK0_R7 = uVar3;
  FUN_CODE_bacd();
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = bVar4;
  FUN_CODE_fcdb();
  if (cVar6 < '\0') {
    return;
  }
  _0_7 = 0;
  FUN_CODE_cd39();
  FUN_CODE_f218();
  DAT_EXTMEM_d884 = FUN_CODE_ae44(0xd87e);
  DAT_EXTMEM_d885 = bVar4;
  FUN_CODE_0b94();
  if (bVar4 != 1) {
    FUN_CODE_0b94();
    bVar1 = bVar4 < 3;
    if (bVar4 != 3) goto LAB_CODE_c6e6;
  }
  FUN_CODE_f54b();
  bVar4 = DAT_EXTMEM_d885 - bVar4 & 1;
  bVar1 = CARRY1(DAT_EXTMEM_d885,bVar4);
  DAT_EXTMEM_d885 = DAT_EXTMEM_d885 + bVar4;
  bVar5 = -((bVar1 << 7) >> 7);
  bVar1 = CARRY1(DAT_EXTMEM_d884,bVar5);
  DAT_EXTMEM_d884 = DAT_EXTMEM_d884 + bVar5;
LAB_CODE_c6e6:
  cVar6 = bVar1 << 7;
  bVar5 = FUN_CODE_ad9e(0xd884);
  if ((param_1 ^ 0x80) < 0x80U - (((bVar5 < 1U - (cVar6 >> 7)) << 7) >> 7)) {
    param_1 = 0;
    bVar4 = 1;
  }
  DAT_EXTMEM_d884 = param_1;
  DAT_EXTMEM_d885 = bVar4;
  FUN_CODE_e06f();
  FUN_CODE_fb00(2);
  _0_7 = 1;
  FUN_CODE_cd39();
  return;
}


// @@ dev_b5 c715 callers: 

void FUN_CODE_c715(byte param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  
  FUN_CODE_181d(0xd8b4);
  FUN_CODE_1829(0xd8bc);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_d0fc();
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2e = param_4;
  bVar4 = FUN_CODE_9c30(0xd8b8);
  cVar6 = BANK0_R4;
  cVar2 = BANK0_R5;
  cVar3 = BANK0_R6;
  bVar5 = FUN_CODE_9c30(0xd8b4);
  bVar8 = cVar3 - (((bVar5 < bVar4) << 7) >> 7);
  bVar1 = cVar2 - (((param_3 < bVar8) << 7) >> 7);
  FUN_CODE_9cbd(param_1 - (cVar6 - (((param_2 < bVar1) << 7) >> 7)),param_2 - bVar1,param_3 - bVar8,
                bVar5 - bVar4);
  FUN_CODE_15cc();
  uVar7 = BANK0_R7;
  cVar6 = BANK0_R6;
  FUN_CODE_9c4f(0xda31);
  BANK0_R6 = cVar6;
  BANK0_R7 = uVar7;
  FUN_CODE_253e();
  FUN_CODE_9d5f();
  FUN_CODE_9cc0(0xda13);
  FUN_CODE_15cc();
  uVar7 = BANK0_R7;
  cVar6 = BANK0_R6;
  FUN_CODE_9c4c();
  BANK0_R6 = cVar6;
  BANK0_R7 = uVar7;
  FUN_CODE_253e();
  FUN_CODE_1730(1);
  bVar1 = DAT_INTMEM_2d - ((CARRY1(param_4,DAT_INTMEM_2e) << 7) >> 7);
  bVar4 = DAT_INTMEM_2c - ((CARRY1(param_3,bVar1) << 7) >> 7);
  bVar5 = DAT_INTMEM_2b - ((CARRY1(param_2,bVar4) << 7) >> 7);
  bVar8 = CARRY1(param_1,bVar5) << 7;
  cVar6 = param_1 + bVar5;
  FUN_CODE_181d(0xd8c0,param_2 + bVar4,param_3 + bVar1,param_4 + DAT_INTMEM_2e);
  uVar7 = FUN_CODE_9c30(0xd8c0);
  bVar8 = cVar6 << 1 | bVar8 >> 7;
  if (-1 < cVar6) {
    bVar8 = FUN_CODE_181d(DAT_EXTMEM_d8c3,0xd8bc,uVar7);
  }
  uVar7 = FUN_CODE_9c30(bVar8,0xd8bc);
  FUN_CODE_a45f(uVar7);
  return;
}


// @@ dev_b5 c7bd callers: 

/* WARNING: Removing unreachable block (CODE,0xc7fc) */

void FUN_CODE_c7bd(void)

{
  if (((DAT_EXTMEM_23b2 & 4) == 4) && ((DAT_EXTMEM_23bb & 1) != 0)) {
    if ((DAT_EXTMEM_23bb & 2) == 2) {
      DAT_EXTMEM_dcbf = 1;
    }
    else {
      DAT_EXTMEM_dcbf = 2;
    }
    DAT_EXTMEM_dcb7 = DAT_EXTMEM_23b4;
    DAT_EXTMEM_dcb8 = DAT_EXTMEM_23b5;
    DAT_EXTMEM_dcb9 = DAT_EXTMEM_23b6;
    DAT_EXTMEM_dcba = DAT_EXTMEM_23b7;
    DAT_EXTMEM_dcbb = DAT_EXTMEM_23dc;
    DAT_EXTMEM_dcbc = DAT_EXTMEM_23dd;
    DAT_EXTMEM_dcbd = DAT_EXTMEM_23de;
    DAT_EXTMEM_dcbe = DAT_EXTMEM_23df;
    DAT_EXTMEM_23bb = 0x7f;
    _9_1 = 1;
  }
  return;
}


// @@ dev_b5 c862 callers: be46 9a4f fad4 

void FUN_CODE_c862(undefined1 param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = FUN_CODE_ae77(0,0xd886);
  if (cVar2 == '\0') {
    bVar1 = 0xc9;
    param_1 = 2;
    FUN_CODE_06c0(0xf,0x8b);
    DAT_EXTMEM_d886 = bVar1;
  }
  else {
    DAT_EXTMEM_d886 = DAT_EXTMEM_b661 >> 4;
  }
  if ((DAT_EXTMEM_dcd5 & 0xf) != DAT_EXTMEM_d886) {
    if (DAT_EXTMEM_d886 < 5) {
      DAT_EXTMEM_06d4 = DAT_EXTMEM_06d4 & 0x3f;
    }
    else if (DAT_EXTMEM_d886 < 8) {
      DAT_EXTMEM_06d4 = DAT_EXTMEM_06d4 & 0x3f | 0x40;
    }
    else {
      DAT_EXTMEM_06d4 = DAT_EXTMEM_06d4 & 0x3f | 0x80;
    }
    cVar2 = FUN_CODE_ae78();
    if (cVar2 != '\0') {
      bVar1 = DAT_EXTMEM_d886;
      FUN_CODE_dfbc();
      _1_5 = 0;
      DAT_EXTMEM_d887 = param_1;
      DAT_EXTMEM_d888 = bVar1;
      FUN_CODE_cf65();
    }
  }
  DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 & 0xf0 | DAT_EXTMEM_d886 & 0xf;
  return;
}


// @@ dev_b5 c906 callers: af9a 

char FUN_CODE_c906(char param_1,byte param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_d889 = param_4;
  FUN_CODE_ad11(0);
  DAT_EXTMEM_d88e = DAT_EXTMEM_da88;
  DAT_EXTMEM_d88f = DAT_EXTMEM_da89;
  bVar4 = DAT_EXTMEM_da89;
  FUN_CODE_fc6e();
  bVar1 = param_3 - (((DAT_EXTMEM_d88f < bVar4 + 1) << 7) >> 7);
  cVar3 = (DAT_EXTMEM_d88e < bVar1) << 7;
  if (DAT_EXTMEM_d88e < bVar1) {
    FUN_CODE_fc6e(DAT_EXTMEM_d88e - bVar1);
    FUN_CODE_ad70(0xd88e);
    DAT_EXTMEM_d88c = param_3;
    DAT_EXTMEM_d88d = bVar4;
  }
  if (DAT_EXTMEM_d889 == '\0') {
    cVar2 = FUN_CODE_c990();
    return ((cVar2 + (param_1 - (cVar3 >> 7))) -
           (DAT_EXTMEM_d88c - (((param_2 < DAT_EXTMEM_d88d) << 7) >> 7))) +
           (param_3 - ((CARRY1(param_2 - DAT_EXTMEM_d88d,bVar4) << 7) >> 7));
  }
  if (DAT_EXTMEM_d889 == '\x01') {
    FUN_CODE_c990();
    cVar3 = FUN_CODE_ad33(0xd88c);
    return cVar3;
  }
  bVar4 = DAT_EXTMEM_da8b + DAT_EXTMEM_d88b;
  bVar1 = DAT_EXTMEM_d88a - ((CARRY1(DAT_EXTMEM_da8b,DAT_EXTMEM_d88b) << 7) >> 7);
  cVar3 = CARRY1(DAT_EXTMEM_da8a,bVar1) << 7;
  cVar2 = DAT_EXTMEM_d88a;
  FUN_CODE_ada5(DAT_EXTMEM_da8a + bVar1,0xd88c,bVar4);
  return cVar2 - (param_1 - (((bVar4 < param_2 - (cVar3 >> 7)) << 7) >> 7));
}


// @@ dev_b5 c990 callers: c906 

undefined1 FUN_CODE_c990(void)

{
  FUN_CODE_df61();
  return DAT_EXTMEM_da8a;
}


// @@ dev_b5 c9a6 callers: 

void FUN_CODE_c9a6(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  FUN_CODE_b304();
  FUN_CODE_fc06();
  bVar2 = DAT_EXTMEM_dd16;
  bVar1 = DAT_EXTMEM_dd16 >> 4 & 3;
  if (bVar1 == 2) {
    bVar1 = DAT_EXTMEM_dd16 >> 7 | (DAT_EXTMEM_dd16 >> 5) << 7;
    cVar3 = (DAT_EXTMEM_dd16 >> 6) << 7;
    if (cVar3 < '\0') {
      bVar2 = DAT_EXTMEM_dd16 & 0xbf;
      bVar1 = DAT_EXTMEM_dd16 & 0xb0 | DAT_EXTMEM_db0f & 0xf;
      DAT_EXTMEM_dd16 = bVar1;
    }
    FUN_CODE_02f4(bVar1);
    if (-1 < cVar3) {
      _0_6 = 0;
      FUN_CODE_fd60();
      FUN_CODE_f855();
      FUN_CODE_fb2b();
      FUN_CODE_f92c();
      if (bVar2 == 3) {
        FUN_CODE_f855();
        FUN_CODE_fda1(BANK0_R7,1);
      }
      FUN_CODE_fbcd(1);
    }
  }
  else if (bVar1 == 1) {
    bVar1 = DAT_EXTMEM_dd16 >> 7 | (DAT_EXTMEM_dd16 >> 5) << 7;
    cVar3 = (DAT_EXTMEM_dd16 >> 6) << 7;
    if (cVar3 < '\0') {
      bVar1 = DAT_EXTMEM_dd16 & 0xbf | 0xf;
      DAT_EXTMEM_dd16 = bVar1;
    }
    FUN_CODE_02f4(bVar1);
    if (cVar3 < '\0') {
      FUN_CODE_f92c();
      if (bVar2 == 3) {
        FUN_CODE_f855();
        FUN_CODE_fda1(BANK0_R7,0);
      }
      FUN_CODE_f855();
      FUN_CODE_fb16();
      _0_6 = 1;
      FUN_CODE_fd60();
      FUN_CODE_fbcd(2);
      FUN_CODE_fe75();
      FUN_CODE_fd7a();
      return;
    }
  }
  return;
}


// @@ dev_b5 ca43 callers: be46 fd52 

byte FUN_CODE_ca43(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte in_PSW;
  byte *pbVar4;
  
  if (-1 < (char)((DAT_EXTMEM_dcd5 >> 4) << 7)) {
    return DAT_EXTMEM_dcd5 >> 5 | in_PSW & 0x80;
  }
  if (DAT_EXTMEM_dcd5 >> 6 == 1) {
    if ((DAT_EXTMEM_02cb & 0x40) == 0x40) {
      return 0;
    }
    bVar1 = DAT_EXTMEM_dcd5;
    FUN_CODE_af1a();
    FUN_CODE_06c0();
    if (bVar1 == 0) {
      return 0;
    }
    pbVar4 = (byte *)0x2cb;
    bVar2 = 0;
    if ((DAT_EXTMEM_02cb & 6) != 0) {
      FUN_CODE_ae97(6);
      FUN_CODE_06c0();
      if (bVar1 == 0) {
        FUN_CODE_af23();
        bVar1 = 0;
        if ((*pbVar4 & 6) != 0) {
          FUN_CODE_ae81();
          FUN_CODE_07c8();
          bVar1 = FUN_CODE_af23();
        }
      }
      return bVar1;
    }
  }
  else {
    bVar2 = FUN_CODE_af74();
    bVar2 = bVar2 ^ 2;
    if (bVar2 == 0) {
      if ((DAT_EXTMEM_b674 & 0x80) == 0) {
        return 0;
      }
      cVar3 = FUN_CODE_af36();
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = FUN_CODE_af7e();
      bVar2 = 0;
      if (cVar3 != '\0') {
        bVar2 = DAT_EXTMEM_b639 & 0xc0;
        if (bVar2 == 0) {
          FUN_CODE_aee4();
          FUN_CODE_f9c2(0,3);
          cVar3 = FUN_CODE_af7e();
          bVar2 = 0;
          if (cVar3 != '\0') {
            FUN_CODE_aedd();
            FUN_CODE_ae70(0xb674);
            bVar2 = FUN_CODE_f9c2(0,3);
          }
        }
        return bVar2;
      }
    }
  }
  return bVar2;
}


// @@ dev_b5 cade callers: 

void FUN_CODE_cade(void)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  DAT_EXTMEM_1000 = 0;
  DAT_EXTMEM_1001 = 0;
  DAT_EXTMEM_1002 = 2;
  DAT_EXTMEM_1003 = 0;
  DAT_EXTMEM_1004 = 0;
  DAT_EXTMEM_1006 = 1;
  DAT_EXTMEM_1007 = 2;
  DAT_EXTMEM_1008 = 0;
  DAT_EXTMEM_1009 = 0;
  puVar2 = &DAT_EXTMEM_100a;
  FUN_CODE_e9dd(0x80);
  *puVar2 = 5;
  puVar2[1] = 1;
  puVar2[2] = 0;
  DAT_EXTMEM_1012 = 1;
  DAT_EXTMEM_1013 = 2;
  DAT_EXTMEM_1014 = 1;
  pcVar3 = &DAT_EXTMEM_1015;
  DAT_EXTMEM_1015 = 0;
  cVar1 = FUN_CODE_e9d4(2);
  *pcVar3 = cVar1 + -1;
  pcVar3 = pcVar3 + 1;
  *pcVar3 = cVar1 + -1;
  cVar1 = FUN_CODE_e9d4(4);
  *pcVar3 = cVar1;
  pcVar3[1] = cVar1;
  pcVar3[2] = '\x02';
  pcVar3[3] = '\x02';
  pcVar3 = pcVar3 + 4;
  FUN_CODE_e9db(3);
  *pcVar3 = '\x01';
  pcVar3[1] = '\x01';
  pcVar3 = pcVar3 + 2;
  cVar1 = FUN_CODE_e9df(2);
  FUN_CODE_e9df(cVar1 + '\x01');
  *pcVar3 = '\0';
  pcVar3[1] = '\x03';
  pcVar3[2] = '\x03';
  pcVar3[3] = '\0';
  pcVar3[4] = '\x03';
  pcVar3 = pcVar3 + 5;
  cVar1 = FUN_CODE_e9df(0);
  *pcVar3 = cVar1;
  FUN_CODE_f78a(cVar1);
  FUN_CODE_feee(0,0);
  FUN_CODE_eb13(0xff);
  DAT_EXTMEM_1005 = 1;
  DAT_EXTMEM_1011 = 1;
  FUN_CODE_f8c2();
  FUN_CODE_f70b();
  return;
}


// @@ dev_b5 cb77 callers: fa7c 

void FUN_CODE_cb77(byte param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  
  _1_3 = 1;
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = param_2;
  FUN_CODE_f449(0,0);
  FUN_CODE_f855();
  FUN_CODE_fad4();
  bVar4 = DAT_EXTMEM_08a5 & 0x3f;
  if (DAT_EXTMEM_d87f < bVar4 - (((DAT_EXTMEM_d880 < DAT_EXTMEM_08a6) << 7) >> 7)) {
    bVar5 = DAT_EXTMEM_08a6 - DAT_EXTMEM_d880;
    bVar4 = bVar4 - (DAT_EXTMEM_d87f - (((DAT_EXTMEM_08a6 < DAT_EXTMEM_d880) << 7) >> 7));
  }
  else {
    bVar5 = DAT_EXTMEM_d880 - DAT_EXTMEM_08a6;
    bVar4 = DAT_EXTMEM_d87f - (bVar4 - (((DAT_EXTMEM_d880 < DAT_EXTMEM_08a6) << 7) >> 7));
  }
  cVar3 = '\x06';
  do {
    bVar1 = bVar4 >> 1;
    bVar5 = bVar5 >> 1 | bVar4 << 7;
    cVar3 = cVar3 + -1;
    bVar4 = bVar1;
  } while (cVar3 != '\0');
  DAT_INTMEM_2c = bVar5 + 1;
  DAT_INTMEM_2b = bVar1 - (((0xfe < bVar5) << 7) >> 7);
  cVar3 = '\0';
  uVar6 = FUN_CODE_d92b(BANK0_R6,BANK0_R7);
  FUN_CODE_15cc(uVar6,uVar6,uVar6,0x14);
  uVar2 = BANK0_R7;
  uVar6 = BANK0_R6;
  FUN_CODE_d937();
  BANK0_R6 = uVar6;
  BANK0_R7 = uVar2;
  FUN_CODE_d8ec();
  if (cVar3 < '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_31;
    DAT_INTMEM_2c = DAT_INTMEM_32;
  }
  else {
    DAT_INTMEM_2b = 0xf;
    DAT_INTMEM_2c = 0xff;
  }
  FUN_CODE_d90a();
  return;
}


// @@ dev_b5 cc0f callers: fa4e 

/* WARNING: Instruction at (CODE,0xcc3a) overlaps instruction at (CODE,0xcc39)
    */

void FUN_CODE_cc0f(byte param_1,byte param_2,byte param_3,undefined1 param_4,undefined1 param_5,
                  undefined1 param_6,undefined1 param_7)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  
  DAT_EXTMEM_d87d = param_6;
  DAT_EXTMEM_d87e = param_7;
  DAT_EXTMEM_d87f = param_4;
  DAT_EXTMEM_d880 = param_5;
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_3;
  FUN_CODE_1829(0xd884);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d888 = 0;
  uVar7 = FUN_CODE_fe13(0xd87d);
  FUN_CODE_f4dd(uVar7);
  while( true ) {
    uVar7 = FUN_CODE_fe13();
    FUN_CODE_e7a2(uVar7,0x30);
    cVar4 = DAT_EXTMEM_d883;
    bVar3 = DAT_EXTMEM_d881;
    bVar6 = DAT_EXTMEM_d882;
    FUN_CODE_f502();
    uVar7 = 0xd8;
    FUN_CODE_1829(0xd884);
    nop();
    nop();
    nop();
    cVar9 = P1_0;
    if (cVar9 == '\0') {
      bVar5 = (byte)((ushort)param_1 * 0x10 >> 8);
      bVar8 = (byte)((ushort)param_1 * 0x10) | 4;
      bVar3 = 0;
      bVar6 = 0;
      FUN_CODE_1744(8,0,0,bVar5,bVar8);
      FUN_CODE_181d(0xd884,DAT_EXTMEM_d884 | bVar3,DAT_EXTMEM_d885 | bVar6,DAT_EXTMEM_d886 | bVar5,
                    DAT_EXTMEM_d887 | bVar8);
      FUN_CODE_d075(DAT_EXTMEM_d884,DAT_EXTMEM_d885,DAT_EXTMEM_d886,DAT_EXTMEM_d887);
      return;
    }
    P1_0 = 0;
    if (cVar4 != '\x01') break;
    bVar1 = param_1 != 1;
    param_1 = 0;
    if (bVar1) {
      cVar9 = FUN_CODE_f26c();
      cVar9 = FUN_CODE_f26c(CONCAT11(uVar7,cVar9 + ']'));
      cVar9 = FUN_CODE_f26c(cVar9 + 'W');
      cVar9 = FUN_CODE_f26c(cVar9 + '_');
      cVar9 = FUN_CODE_f26c(cVar9 + '\x1b');
      cVar9 = FUN_CODE_f26c(cVar9 + '\x1d');
      cVar9 = FUN_CODE_f26c(cVar9 + '\x1f');
      FUN_CODE_f26c(cVar9 + '!');
      DAT_EXTMEM_07d2 = 0x85;
      DAT_EXTMEM_07d3 = 0;
      return;
    }
  }
  cVar9 = '\x06';
  do {
    bVar5 = bVar3 >> 1;
    bVar6 = bVar6 >> 1 | bVar3 << 7;
    cVar9 = cVar9 + -1;
    bVar3 = bVar5;
  } while (cVar9 != '\0');
  DAT_INTMEM_2c = bVar6 + 1;
  DAT_INTMEM_2b = bVar5 - (((0xfe < bVar6) << 7) >> 7);
  cVar9 = '\0';
  uVar7 = FUN_CODE_d92b();
  FUN_CODE_15cc(uVar7,uVar7,uVar7,0x14);
  uVar2 = BANK0_R7;
  uVar7 = BANK0_R6;
  FUN_CODE_d937();
  BANK0_R6 = uVar7;
  BANK0_R7 = uVar2;
  FUN_CODE_d8ec();
  if (cVar9 < '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_31;
    DAT_INTMEM_2c = DAT_INTMEM_32;
  }
  else {
    DAT_INTMEM_2b = 0xf;
    DAT_INTMEM_2c = 0xff;
  }
  FUN_CODE_d90a();
  return;
}


// @@ dev_b5 cca4 callers: e363 

void FUN_CODE_cca4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bVar1 = BANK0_R7;
  bVar2 = FUN_CODE_f28f();
  *param_1 = bVar2 | bVar1;
  cVar3 = FUN_CODE_f280(0x53,param_1 + 1);
  cVar3 = FUN_CODE_f26c(cVar3 + '[');
  cVar3 = FUN_CODE_f26c(cVar3 + 'Y');
  cVar3 = FUN_CODE_f26c(cVar3 + ']');
  cVar3 = FUN_CODE_f26c(cVar3 + 'W');
  cVar3 = FUN_CODE_f26c(cVar3 + '_');
  cVar3 = FUN_CODE_f26c(cVar3 + '\x1b');
  cVar3 = FUN_CODE_f26c(cVar3 + '\x1d');
  cVar3 = FUN_CODE_f26c(cVar3 + '\x1f');
  FUN_CODE_f26c(cVar3 + '!');
  DAT_EXTMEM_07d2 = 0x85;
  DAT_EXTMEM_07d3 = 0;
  return;
}


// @@ dev_b5 cd39 callers: c656 af9a d5d9 ee0d 

void FUN_CODE_cd39(undefined1 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  if (_0_7 != '\x01') {
    uVar2 = FUN_CODE_f3b1(0);
    *param_1 = uVar2;
    return;
  }
  puVar3 = (undefined1 *)0xda0d;
  if ((DAT_EXTMEM_da0d & 7) == 0) {
    DAT_EXTMEM_d8d0 = 0;
    puVar3 = (undefined1 *)0xd8d1;
    DAT_EXTMEM_d8d1 = 0x2b;
    _1_3 = 0;
    DAT_EXTMEM_d8cf = DAT_EXTMEM_da0d & 7;
    FUN_CODE_07da(0,2,0xb,0,0x2a);
    DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
    if (DAT_INTMEM_2c == '\0') {
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    }
    FUN_CODE_07ce(DAT_INTMEM_2b & 0x3f,DAT_INTMEM_2c,0x30,0,0x2a);
    FUN_CODE_faea(2);
  }
  FUN_CODE_074a(0,0,0);
  uVar2 = FUN_CODE_f3b1(1);
  *puVar3 = uVar2;
  uEXTMEM0002 = 0xff;
  DAT_EXTMEM_1616 = DAT_EXTMEM_1616 & 0x8f | 0x70;
  DAT_EXTMEM_1603 = 0xff;
  DAT_EXTMEM_000c = DAT_EXTMEM_000c & 0x51 | 0xae;
  DAT_EXTMEM_1617 = DAT_EXTMEM_1617 & 0xf8 | 7;
  pbVar4 = &DAT_EXTMEM_1618;
  bVar1 = FUN_CODE_f3c0(DAT_EXTMEM_1618 & 0xcf | 0x30);
  *pbVar4 = bVar1 | 0x80;
  return;
}


// @@ dev_b5 cdc6 callers: d309 

void FUN_CODE_cdc6(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte in_PSW;
  
  FUN_CODE_f855(0,0);
  FUN_CODE_fad4();
  if (_1_4 == '\x01') {
    cVar2 = '\x06';
    bVar3 = DAT_EXTMEM_d884;
    bVar4 = DAT_EXTMEM_d885;
    do {
      bVar1 = bVar3 >> 1;
      bVar4 = bVar4 >> 1 | bVar3 << 7;
      cVar2 = cVar2 + -1;
      bVar3 = bVar1;
    } while (cVar2 != '\0');
    DAT_INTMEM_2c = bVar4 + 1;
    DAT_INTMEM_2b = bVar1 - (((0xfe < bVar4) << 7) >> 7);
    in_PSW = 0;
  }
  else {
    if (_1_3 == '\0') {
      in_PSW = in_PSW & 0xdd;
    }
    else {
      cVar2 = '\x02';
      bVar3 = DAT_EXTMEM_08a0 & 0xc;
      do {
        in_PSW = bVar3 << 7;
        cVar2 = cVar2 + -1;
        bVar3 = bVar3 >> 1;
      } while (cVar2 != '\0');
    }
    cVar2 = BANK0_R7 + '\x01';
    DAT_INTMEM_2b = 0;
    DAT_INTMEM_2c = 0x40;
    while (cVar2 = cVar2 + -1, cVar2 != '\0') {
      in_PSW = DAT_INTMEM_2b & 0x80;
      DAT_INTMEM_2b = DAT_INTMEM_2b << 1 | DAT_INTMEM_2c >> 7;
      DAT_INTMEM_2c = DAT_INTMEM_2c << 1;
    }
  }
  uVar5 = FUN_CODE_d92b(BANK0_R6,BANK0_R7);
  FUN_CODE_15cc(uVar5,uVar5,1,0x90);
  cVar2 = BANK0_R7;
  uVar5 = BANK0_R6;
  FUN_CODE_d937();
  BANK0_R6 = uVar5;
  BANK0_R7 = cVar2;
  FUN_CODE_d8ec();
  if ((char)in_PSW < '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_31;
    DAT_INTMEM_2c = DAT_INTMEM_32;
  }
  else {
    DAT_INTMEM_2b = 0xf;
    DAT_INTMEM_2c = 0xff;
  }
  FUN_CODE_d90a();
  return;
}


// @@ dev_b5 ce52 callers: b80f 

void FUN_CODE_ce52(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x3198;
    bVar1 = FUN_CODE_d8e1(0,0);
                    /* WARNING: Could not recover jumptable at 0xce67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 cedc callers: d3fe 

void FUN_CODE_cedc(char param_1)

{
  ushort uVar1;
  
  if (param_1 - 0x11U < 0xc) {
    uVar1 = (ushort)(param_1 - 0x11U) * 3;
                    /* WARNING: Could not recover jumptable at 0xcef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x32,0xf5) + (uVar1 & 0xff)))();
    return;
  }
  return;
}


// @@ dev_b5 cf65 callers: f1c3 c862 

void FUN_CODE_cf65(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  
  cVar1 = DAT_EXTMEM_d887;
  if (DAT_EXTMEM_d887 == '\0') {
    cVar1 = DAT_EXTMEM_d888;
  }
  if (cVar1 == '\0') {
    DAT_EXTMEM_d888 = '0';
    DAT_EXTMEM_d887 = '\0';
  }
  if (_1_5 == '\x01') {
    DAT_INTMEM_2b = 1;
  }
  else {
    DAT_INTMEM_2b = 2;
  }
  DAT_INTMEM_2c = 0;
  cVar1 = DAT_EXTMEM_d887 >> 7;
  cVar2 = cVar1;
  FUN_CODE_15cc(0,0,1,0x90,DAT_EXTMEM_d888);
  bVar3 = DAT_INTMEM_2b;
  uVar4 = DAT_INTMEM_2c;
  FUN_CODE_1657(0,0,BANK0_R6,BANK0_R7);
  cVar5 = -0x80;
  DAT_INTMEM_2f = cVar1;
  DAT_INTMEM_30 = cVar2;
  DAT_INTMEM_31 = bVar3;
  DAT_INTMEM_32 = uVar4;
  FUN_CODE_170c(cVar1,cVar2,bVar3,uVar4,0,0,0xf,0xff);
  if (cVar5 < '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_31;
    DAT_INTMEM_2c = DAT_INTMEM_32;
  }
  else {
    DAT_INTMEM_2b = 0xf;
    DAT_INTMEM_2c = 0xff;
  }
  DAT_EXTMEM_b678 = DAT_EXTMEM_b678 & 0xf0 | DAT_INTMEM_2b;
  DAT_EXTMEM_b679 = DAT_INTMEM_2c;
  return;
}


// @@ dev_b5 cfee callers: 9a4f 

void FUN_CODE_cfee(void)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  FUN_CODE_95f7(0xd885);
  while( true ) {
    pcVar3 = &DAT_EXTMEM_d888;
    if (0xe < DAT_EXTMEM_d888) break;
    FUN_CODE_9431(DAT_EXTMEM_d888 - 0xf,DAT_EXTMEM_d888);
    if ((*pcVar3 != '\0') && (DAT_EXTMEM_d887 == BANK0_R7)) goto LAB_CODE_d04b;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1;
  }
  DAT_EXTMEM_d888 = 0;
  while( true ) {
    pcVar3 = &DAT_EXTMEM_d888;
    if (0xe < DAT_EXTMEM_d888) {
      return;
    }
    FUN_CODE_9431(DAT_EXTMEM_d888 - 0xf,DAT_EXTMEM_d888);
    if (*pcVar3 == '\0') break;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1;
  }
  pcVar3 = &DAT_EXTMEM_d888;
  cVar2 = DAT_EXTMEM_d887;
  FUN_CODE_9432(DAT_EXTMEM_d888);
  *pcVar3 = cVar2;
LAB_CODE_d04b:
  uVar1 = DAT_EXTMEM_d885;
  cVar2 = DAT_EXTMEM_d886;
  FUN_CODE_bd6b();
  cVar2 = DAT_EXTMEM_d886 + cVar2;
  puVar4 = &DAT_EXTMEM_d888;
  FUN_CODE_94f1(DAT_EXTMEM_d885);
  *puVar4 = uVar1;
  puVar4[1] = cVar2;
  return;
}


// @@ dev_b5 d075 callers: cc0f 

void FUN_CODE_d075(void)

{
  undefined1 *puVar1;
  
  FUN_CODE_181d(0xd889);
  DAT_EXTMEM_006a = DAT_EXTMEM_d88c & 0x3f | DAT_EXTMEM_006a & 0x2c;
  DAT_EXTMEM_006b = 0;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f0b8(0,8,DAT_EXTMEM_d88b & 0x7f,0);
  *puVar1 = 2;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f0ba(0x10,0,DAT_EXTMEM_d88a,0,0);
  *puVar1 = 3;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f0b8(7,0,DAT_EXTMEM_d88c & 0x80);
  *puVar1 = 0xd;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f0ba(DAT_EXTMEM_d889,0x18,0,0,0);
  *puVar1 = 1;
  DAT_EXTMEM_006b = 1;
  DAT_EXTMEM_0069 = DAT_EXTMEM_0069 | 0x80;
  return;
}


// @@ dev_b5 d0fc callers: c715 b51f 8398 

void FUN_CODE_d0fc(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  
  bVar6 = 0;
  FUN_CODE_1744(0,4,0,0,0,DAT_EXTMEM_003f);
  FUN_CODE_15cc(0,0,0,0x10,0,0,(bVar6 & 3) - (((0xfe < DAT_EXTMEM_0041) << 7) >> 7),
                DAT_EXTMEM_0041 + 1);
  uVar4 = BANK0_R7;
  uVar3 = BANK0_R6;
  uVar2 = BANK0_R5;
  uVar1 = BANK0_R4;
  bVar6 = 0;
  FUN_CODE_1744(8,0,0,0,DAT_EXTMEM_003e);
  cVar5 = DAT_EXTMEM_0040;
  cVar7 = DAT_EXTMEM_0040;
  FUN_CODE_c5c1(0xda13,0,0,bVar6 & 0x1f,DAT_EXTMEM_0040);
  FUN_CODE_15cc();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  FUN_CODE_c641(cVar7 + cVar5);
  FUN_CODE_c5fb();
  FUN_CODE_c641(cVar5 + (DAT_EXTMEM_003d >> 4),0,0,0);
  return;
}


// @@ dev_b5 d180 callers: bc90 

void FUN_CODE_d180(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x2e6f;
    bVar1 = FUN_CODE_d8e1(0,0);
                    /* WARNING: Could not recover jumptable at 0xd190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 d203 callers: b304 

void FUN_CODE_d203(void)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  FUN_CODE_95f7(0xd898);
  while( true ) {
    pcVar3 = &DAT_EXTMEM_d89b;
    if (0xe < DAT_EXTMEM_d89b) {
      DAT_EXTMEM_d89b = 0;
      while( true ) {
        pcVar3 = &DAT_EXTMEM_d89b;
        if (0xe < DAT_EXTMEM_d89b) {
          return;
        }
        FUN_CODE_9431(DAT_EXTMEM_d89b - 0xf,DAT_EXTMEM_d89b);
        if (*pcVar3 == '\0') break;
        DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + 1;
      }
      pcVar3 = &DAT_EXTMEM_d89b;
      cVar2 = DAT_EXTMEM_d89a;
      FUN_CODE_9432(DAT_EXTMEM_d89b);
      *pcVar3 = cVar2;
      uVar1 = DAT_EXTMEM_d898;
      cVar2 = DAT_EXTMEM_d899;
      FUN_CODE_bd6b();
      cVar2 = DAT_EXTMEM_d899 + cVar2;
      puVar4 = &DAT_EXTMEM_d89b;
      FUN_CODE_94f1(DAT_EXTMEM_d898);
      *puVar4 = uVar1;
      puVar4[1] = cVar2;
      return;
    }
    FUN_CODE_9431(DAT_EXTMEM_d89b - 0xf,DAT_EXTMEM_d89b);
    if ((*pcVar3 != '\0') && (DAT_EXTMEM_d89a == *pcVar3)) break;
    DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + 1;
  }
  return;
}


// @@ dev_b5 d286 callers: f78a 

void FUN_CODE_d286(byte *param_1,char param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\x01') {
    if (param_2 == '\x01') {
      bVar1 = FUN_CODE_ea0f();
      *param_1 = bVar1 | 3;
      return;
    }
    if (param_2 == '\x02') {
      bVar1 = FUN_CODE_ea0f();
      *param_1 = bVar1 | 4;
      return;
    }
    if (param_2 == '\x03') {
      bVar1 = FUN_CODE_ea0f();
      *param_1 = bVar1 | 5;
      return;
    }
    if (param_2 == '\x04') {
      bVar1 = FUN_CODE_ea0f();
      *param_1 = bVar1 | 6;
      return;
    }
    if (param_2 == '\x05') {
      bVar1 = FUN_CODE_ea0f();
      *param_1 = bVar1 | 7;
    }
    else if (param_2 == '\0') {
      bVar1 = FUN_CODE_ea0f();
      *param_1 = bVar1 | 2;
      return;
    }
  }
  else if (param_3 == '\0') {
    if (param_2 == '\x01') {
      bVar1 = FUN_CODE_ea08();
      *param_1 = bVar1 | 0x18;
      return;
    }
    if (param_2 == '\x02') {
      bVar1 = FUN_CODE_ea08();
      *param_1 = bVar1 | 0x20;
      return;
    }
    if (param_2 == '\x03') {
      bVar1 = FUN_CODE_ea08();
      *param_1 = bVar1 | 0x28;
      return;
    }
    if (param_2 == '\x04') {
      bVar1 = FUN_CODE_ea08();
      *param_1 = bVar1 | 0x30;
      return;
    }
    if (param_2 == '\x05') {
      bVar1 = FUN_CODE_ea08();
      *param_1 = bVar1 | 0x38;
      return;
    }
    if (param_2 == '\0') {
      bVar1 = FUN_CODE_ea08();
      *param_1 = bVar1 | 0x10;
      return;
    }
  }
  return;
}


// @@ dev_b5 d309 callers: fa92 

void FUN_CODE_d309(void)

{
  char cVar1;
  byte bVar2;
  
  _1_3 = 0;
  FUN_CODE_f449();
  _1_3 = _1_2 & 1;
  DAT_EXTMEM_d884 = DAT_EXTMEM_d882;
  DAT_EXTMEM_d885 = DAT_EXTMEM_d883;
  _1_4 = 0;
  FUN_CODE_cdc6();
  DAT_INTMEM_2b = DAT_EXTMEM_08a7;
  DAT_INTMEM_2c = DAT_EXTMEM_08a8;
  if (_1_2 == 0) {
    bVar2 = DAT_EXTMEM_d883 ^ DAT_EXTMEM_08a8;
    if (bVar2 == 0) {
      bVar2 = DAT_EXTMEM_d882 ^ DAT_EXTMEM_08a7;
    }
    if (bVar2 != 0) {
      FUN_CODE_fabe(DAT_EXTMEM_d883);
    }
  }
  else if (DAT_EXTMEM_08a8 != 0 || DAT_EXTMEM_08a7 != 0) {
    FUN_CODE_fabe(0,0);
    cVar1 = '\0';
    DAT_INTMEM_2d = 0;
    DAT_INTMEM_2e = 0;
    do {
      FUN_CODE_f9c2(cVar1,0,1);
      DAT_INTMEM_2e = DAT_INTMEM_2e + 1;
      if (DAT_INTMEM_2e == 0) {
        DAT_INTMEM_2d = DAT_INTMEM_2d + 1;
      }
    } while (((DAT_EXTMEM_08a9 & 0x80) != 0x80) &&
            (bVar2 = 1 - (((DAT_INTMEM_2e < 0x90) << 7) >> 7), cVar1 = DAT_INTMEM_2d - bVar2,
            (DAT_INTMEM_2d < bVar2) << 7 < '\0'));
  }
  _8_6 = _1_2 & 1;
  return;
}


// @@ dev_b5 d385 callers: fbf3 

char FUN_CODE_d385(byte param_1,byte param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char *pcVar5;
  
  DAT_EXTMEM_d899 = param_3;
  DAT_EXTMEM_d89a = FUN_CODE_94ea(0);
  do {
    if (0xe < DAT_EXTMEM_d89a) {
      return DAT_EXTMEM_d89c;
    }
    bVar3 = DAT_EXTMEM_d89a;
    FUN_CODE_fea5(DAT_EXTMEM_d89a - 0xf);
    if (DAT_EXTMEM_d899 == bVar3) {
      pcVar5 = &DAT_EXTMEM_d89a;
      bVar3 = DAT_EXTMEM_d89a;
      FUN_CODE_9432();
      cVar2 = *pcVar5 != '\0';
      if ((bool)cVar2) {
        FUN_CODE_fdff();
        bVar4 = BANK0_R7;
        cVar1 = BANK0_R6;
        FUN_CODE_f08a();
        BANK0_R5 = bVar4;
        BANK0_R4 = cVar1;
        if (param_1 < (byte)(cVar2 - (((param_2 < bVar3 + 1) << 7) >> 7))) {
          return DAT_EXTMEM_d89c;
        }
        bVar4 = DAT_EXTMEM_d89a;
        FUN_CODE_fdff();
        bVar3 = BANK0_R7;
        cVar1 = BANK0_R6;
        FUN_CODE_f08a();
        DAT_EXTMEM_d89c = bVar3 - bVar4;
        DAT_EXTMEM_d89b = cVar1 - (cVar2 - (((bVar3 < bVar4) << 7) >> 7));
        return DAT_EXTMEM_d89c;
      }
    }
    DAT_EXTMEM_d89a = DAT_EXTMEM_d89a + 1;
  } while( true );
}


// @@ dev_b5 d3fe callers: 

void FUN_CODE_d3fe(char param_1,char param_2,byte param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  
  DAT_EXTMEM_d87d = 0;
  DAT_EXTMEM_d87c = 0;
  while( true ) {
    cVar4 = (DAT_EXTMEM_d87c < 0xf) << 7;
    if (DAT_EXTMEM_d87c >= 0xf) break;
    FUN_CODE_fb55(DAT_EXTMEM_d87c - 0xf,DAT_EXTMEM_d87c);
    if (cVar4 < '\0') {
      bVar3 = DAT_EXTMEM_d87c;
      FUN_CODE_fdff();
      uVar2 = BANK0_R7;
      uVar1 = BANK0_R6;
      FUN_CODE_f08a();
      BANK0_R5 = uVar2;
      BANK0_R4 = uVar1;
      if ((byte)(param_1 - (((bVar3 < param_2 + 1U) << 7) >> 7)) <= param_3) {
        bVar3 = DAT_EXTMEM_d87c;
        FUN_CODE_fea5();
        DAT_EXTMEM_d87d = bVar3;
        FUN_CODE_fe9f(DAT_EXTMEM_d87c);
        if (DAT_EXTMEM_d87d < 0x10) {
          FUN_CODE_05f4(DAT_EXTMEM_d87d - 0x10,DAT_EXTMEM_d87d);
        }
        else if (DAT_EXTMEM_d87d < 0x1d) {
          FUN_CODE_cedc(DAT_EXTMEM_d87d - 0x1d,DAT_EXTMEM_d87d);
        }
        else {
          FUN_CODE_b622(DAT_EXTMEM_d87d);
        }
      }
    }
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  return;
}


// @@ dev_b5 d476 callers: b304 f801 

void FUN_CODE_d476(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae77(param_1,0xd87d);
  FUN_CODE_af3d(cVar1 == '\0');
  cVar1 = FUN_CODE_ae77();
  DAT_EXTMEM_02ab = DAT_EXTMEM_02ab & 0xfe | cVar1 == '\0';
  if (cVar1 == '\0') {
    FUN_CODE_ae81();
    FUN_CODE_07c8();
  }
  else if ((DAT_EXTMEM_b674 & 0x80) == 0x80) {
    DAT_EXTMEM_b674 = DAT_EXTMEM_b674 & 0x7f;
    FUN_CODE_ae70();
  }
  if (DAT_EXTMEM_d87d == '\x01') {
    DAT_EXTMEM_06d1 = DAT_EXTMEM_06d1 & 0xf7;
    FUN_CODE_f871(0);
    FUN_CODE_fc8e();
    FUN_CODE_f912();
    FUN_CODE_ee72(0,1);
    FUN_CODE_ee72(0,2);
  }
  return;
}


// @@ dev_b5 d4ed callers: 

void FUN_CODE_d4ed(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  _1_2 = 0;
  uVar1 = 100;
  DAT_EXTMEM_d88a = param_3;
  DAT_EXTMEM_d88b = param_2;
  DAT_EXTMEM_d88c = param_1;
  FUN_CODE_dc13(0x80,0x23,0xb0,0,100);
  if (_9_1 == '\0') {
    return;
  }
  FUN_CODE_efed(0xdcb7);
  FUN_CODE_1420(uVar1);
  FUN_CODE_efed(0xdcb8);
  FUN_CODE_1432(uVar1,1);
  FUN_CODE_1432(DAT_EXTMEM_dcb9,2);
  FUN_CODE_1432(DAT_EXTMEM_dcba,3);
  FUN_CODE_1432(DAT_EXTMEM_dcbb,4);
  FUN_CODE_1432(DAT_EXTMEM_dcbc,5);
  FUN_CODE_1432(DAT_EXTMEM_dcbd,6);
  FUN_CODE_1432(DAT_EXTMEM_dcbe,7);
  _9_1 = 0;
  return;
}


// @@ dev_b5 d563 callers: dc75 

void FUN_CODE_d563(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_02c0 = DAT_EXTMEM_02c0 & 0x7d | 0x80;
    DAT_EXTMEM_02a9 = DAT_EXTMEM_02a9 & 0xb | 0x90;
    _0_7 = 1;
    FUN_CODE_fcae();
    EX0 = 1;
    DAT_EXTMEM_02aa = DAT_EXTMEM_02aa & 0xef | 0x10;
    return;
  }
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0xbf,0x40,2,0xc3);
  DAT_EXTMEM_02ae = DAT_EXTMEM_02ae & 0xfc | 1;
  DAT_EXTMEM_02a9 = DAT_EXTMEM_02a9 & 0xef;
  DAT_EXTMEM_0b00 = DAT_EXTMEM_0b00 & 0xfe | 1;
  DAT_EXTMEM_02c0 = DAT_EXTMEM_02c0 & 0x7c | 0x83;
  DAT_EXTMEM_02c2 = DAT_EXTMEM_02c2 & 0x3f | 0xc0;
  DAT_EXTMEM_02ac = DAT_EXTMEM_02ac & 0xef;
  return;
}


// @@ dev_b5 d5d9 callers: 

void FUN_CODE_d5d9(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  if ((param_2 == '\x02') || (param_2 == '\x03')) {
    if (param_2 == '\x02') {
      FUN_CODE_06f0(0x20);
      FUN_CODE_d641();
    }
    _0_7 = 0;
    FUN_CODE_cd39();
    FUN_CODE_fd26();
    return;
  }
  if ((param_2 == '\x06') || (param_2 == '\a')) {
    FUN_CODE_fd6d();
    _0_7 = 0;
    FUN_CODE_cd39();
    FUN_CODE_0744(DAT_EXTMEM_d87f);
  }
  else if (param_2 == '\x01') {
    FUN_CODE_d641();
    _0_7 = 0;
    FUN_CODE_cd39();
    _0_7 = 0;
    FUN_CODE_ea97();
    _0_6 = 0;
    FUN_CODE_d80c(0x11);
    FUN_CODE_fa37(1);
    FUN_CODE_0744(DAT_EXTMEM_d87f);
    FUN_CODE_fe66();
    return;
  }
  return;
}


// @@ dev_b5 d641 callers: d5d9 

void FUN_CODE_d641(void)

{
  FUN_CODE_074a(0,0,0);
  _0_6 = 1;
  FUN_CODE_0750();
  return;
}


// @@ dev_b5 d64e callers: 

char FUN_CODE_d64e(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char in_PSW;
  
  cVar2 = FUN_CODE_0ba6();
  if (in_PSW < '\0') {
    bVar1 = DAT_EXTMEM_dcef;
    cVar2 = DAT_EXTMEM_dcf0;
    bVar3 = FUN_CODE_ada6(0xda21);
    bVar3 = bVar1 - (((bVar3 < (byte)(cVar2 - (in_PSW >> 7))) << 7) >> 7);
    cVar2 = param_1 - bVar3;
    if (param_1 < bVar3) {
      bVar3 = DAT_EXTMEM_dcf0 - param_2;
      FUN_CODE_ad7a(DAT_EXTMEM_dcef);
      DAT_EXTMEM_d87c = bVar1;
      DAT_EXTMEM_d87d = bVar3;
      FUN_CODE_fec2();
      cVar4 = DAT_EXTMEM_d87d + bVar3;
      bVar1 = bVar1 - ((CARRY1(DAT_EXTMEM_d87d,bVar3) << 7) >> 7);
      cVar2 = CARRY1(DAT_EXTMEM_d87c,bVar1) << 7;
      cVar5 = DAT_EXTMEM_d87c + bVar1;
      FUN_CODE_ae4e(0xda23);
      if (cVar2 < '\0') {
        FUN_CODE_fec2();
      }
      else {
        bVar1 = DAT_EXTMEM_d87d - (cVar2 >> 7);
        cVar4 = param_2 - bVar1;
        cVar5 = param_1 - (DAT_EXTMEM_d87c - (((param_2 < bVar1) << 7) >> 7));
      }
      DAT_EXTMEM_da21 = DAT_EXTMEM_dcef;
      DAT_EXTMEM_da22 = DAT_EXTMEM_dcf0;
      cVar2 = DAT_EXTMEM_dcf0;
      DAT_EXTMEM_da23 = cVar5;
      DAT_EXTMEM_da24 = cVar4;
    }
  }
  return cVar2;
}


// @@ dev_b5 d6c0 callers: d94a 

void FUN_CODE_d6c0(byte param_1,byte param_2)

{
  DAT_EXTMEM_07d0 =
       DAT_EXTMEM_07d0 & 0x80 |
       param_1 >> 4 & 1 |
       (param_1 >> 3 & 1) * '\x02' |
       (param_1 >> 2 & 1) * '\x04' |
       (param_1 >> 1 & 1) << 3 | (param_1 & 1) << 4 | (param_1 >> 6 & 1) << 6 | (param_1 >> 7) << 5;
  DAT_EXTMEM_07d1 = DAT_EXTMEM_07d1 & 0xe7 | (param_2 & 1) << 4 | (param_1 >> 5 & 1) << 3;
  DAT_EXTMEM_07d4 = DAT_EXTMEM_07d4 & 0xf8 | 6;
  return;
}


// @@ dev_b5 d731 callers: f02b 

undefined1 FUN_CODE_d731(char param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  uVar1 = 0x2d61;
  FUN_CODE_1898(param_2,3);
  return *(undefined1 *)(CONCAT11(param_1 * '\x03' + (char)((ushort)uVar1 >> 8),(char)uVar1) + 2);
}


// @@ dev_b5 d734 callers: ec66 

undefined1 FUN_CODE_d734(undefined2 param_1,char param_2,undefined1 param_3)

{
  FUN_CODE_1898(param_3,3);
  return *(undefined1 *)
          (CONCAT11(param_2 * '\x03' + (char)((ushort)param_1 >> 8),(char)param_1) + 2);
}


// @@ dev_b5 d750 callers: ec66 f02b 

void FUN_CODE_d750(byte *param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)*param_1 * 0x18);
  DAT_EXTMEM_d898 = (char)((ushort)*param_1 * 0x18 >> 8) - (((0xcd < bVar1) << 7) >> 7);
  DAT_EXTMEM_d899 = bVar1 + 0x32;
  DAT_EXTMEM_d89a = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d89b = DAT_EXTMEM_dca7;
  return;
}


// @@ dev_b5 d772 callers: ec66 f02b 

void FUN_CODE_d772(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_13f3(8);
  FUN_CODE_13f3(9,uVar1);
  DAT_EXTMEM_d897 = uEXTMEMffff;
  return;
}


// @@ dev_b5 d790 callers: ec66 f02b 

byte FUN_CODE_d790(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  return DAT_EXTMEM_d9d2 >> 6;
}


// @@ dev_b5 d79f callers: fb00 e70f faea da1a 

void FUN_CODE_d79f(char param_1)

{
  byte in_PSW;
  
  DAT_EXTMEM_d8bd = param_1;
  FUN_CODE_feab();
  if ((char)in_PSW < '\0') {
    if (DAT_EXTMEM_d8bd != '\0') {
      if ((((DAT_EXTMEM_0028 & 1) == 0) || ((DAT_EXTMEM_01d1 & 1) != 0)) ||
         ((DAT_EXTMEM_0010 & 1) == 0)) {
LAB_CODE_d7f1:
        DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0x7f;
        return;
      }
      in_PSW = in_PSW & 0xdd;
      DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0xbf | 0x40;
      if (DAT_EXTMEM_d8bd == '\x02') {
        _1_2 = 0;
        FUN_CODE_dc13(0x40,0x31,0xc0,0,0xa8);
        if (-1 < (char)in_PSW) goto LAB_CODE_d7f1;
      }
    }
  }
  else if (DAT_EXTMEM_d8bd != '\0') {
    FUN_CODE_eb4f(DAT_EXTMEM_d8bd);
    FUN_CODE_e5e0(DAT_EXTMEM_d8bd);
  }
  return;
}


// @@ dev_b5 d80c callers: d5d9 

void FUN_CODE_d80c(byte param_1)

{
  byte in_PSW;
  byte bVar1;
  byte bVar2;
  
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_d880 = param_1;
  if ((param_1 & 1) == 1) {
    FUN_CODE_feab();
    bVar2 = bVar1;
    if ((-1 < (char)bVar1) && (bVar2 = bVar1 & 0xdd, (DAT_EXTMEM_0010 & 1) == 1)) {
      FUN_CODE_06f0(4);
    }
    if (_0_6 == '\x01') {
      bVar1 = bVar2 & 0xdd;
      if ((DAT_EXTMEM_05b9 & 0x80) == 0) {
        bVar1 = bVar2 & 0xdd;
        DAT_EXTMEM_05b9 = DAT_EXTMEM_05b9 & 0x7f | 0x80;
      }
    }
    else {
      DAT_EXTMEM_05b9 = DAT_EXTMEM_05b9 & 0x7f;
      bVar1 = bVar2 & 0xdd;
    }
  }
  if ((DAT_EXTMEM_d880 & 0x10) == 0x10) {
    if (_0_6 == '\x01') {
      if ((DAT_EXTMEM_05cf & 1) == 0) {
        DAT_EXTMEM_05cf = DAT_EXTMEM_05cf & 0xfe | 1;
      }
    }
    else {
      DAT_EXTMEM_05cf = DAT_EXTMEM_05cf & 0xfe;
    }
    FUN_CODE_fe1d();
    FUN_CODE_feab();
    if (-1 < (char)bVar1) {
      FUN_CODE_06f0(8);
    }
  }
  return;
}


// @@ dev_b5 d877 callers: b80f 

void FUN_CODE_d877(char param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  
  bVar1 = BANK1_R3;
  DAT_EXTMEM_d952 = param_1;
  DAT_EXTMEM_d953 = param_2;
  uVar2 = FUN_CODE_f737(BANK1_R3,0,BANK1_R5);
  DAT_EXTMEM_d957 = *(undefined1 *)CONCAT11(param_1,uVar2);
  FUN_CODE_fe27();
  uVar2 = BANK1_R7;
  uVar3 = FUN_CODE_f737();
  *(undefined1 *)CONCAT11(param_1,uVar3) = uVar2;
  FUN_CODE_fe27(DAT_EXTMEM_d956 |
                *(byte *)CONCAT11(param_1 - (((0xfe < param_2) << 7) >> 7),param_2 + 1) & bVar1,
                BANK1_R4);
  pbVar4 = &DAT_EXTMEM_d952;
  FUN_CODE_f72b();
  bVar1 = BANK1_R3;
  FUN_CODE_f740();
  *pbVar4 = bVar1;
  FUN_CODE_f737();
  FUN_CODE_fef3();
  FUN_CODE_f730(DAT_EXTMEM_d953,DAT_EXTMEM_d952,DAT_EXTMEM_d957);
  return;
}


// @@ dev_b5 d8e1 callers: ce52 c414 d180 dfbc a5f1 a76f 

char FUN_CODE_d8e1(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b5 d8ec callers: cb77 cdc6 

void FUN_CODE_d8ec(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_CODE_1657();
  DAT_INTMEM_2f = param_1;
  DAT_INTMEM_30 = param_2;
  DAT_INTMEM_31 = param_3;
  DAT_INTMEM_32 = param_4;
  FUN_CODE_170c(param_1,param_2,param_3,param_4,0,0,0xf,0xff);
  return;
}


// @@ dev_b5 d90a callers: cb77 cdc6 

void FUN_CODE_d90a(void)

{
  DAT_EXTMEM_08a3 = DAT_EXTMEM_08a3 & 0xf0 | DAT_INTMEM_2b;
  DAT_EXTMEM_08a4 = DAT_INTMEM_2c;
  return;
}


// @@ dev_b5 d91a callers: f912 ed08 

void FUN_CODE_d91a(void)

{
  DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 d91d callers: fabe 

void FUN_CODE_d91d(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 d924 callers: f527 

byte FUN_CODE_d924(void)

{
  return DAT_EXTMEM_06c0 & 0xcf;
}


// @@ dev_b5 d92b callers: cb77 cdc6 

undefined1 FUN_CODE_d92b(void)

{
  return 0;
}


// @@ dev_b5 d937 callers: cb77 cdc6 

undefined1 FUN_CODE_d937(void)

{
  return 0;
}


// @@ dev_b5 d943 callers: f6ca 

byte FUN_CODE_d943(void)

{
  return DAT_EXTMEM_06c0 & 0x30;
}


// @@ dev_b5 d94a callers: 

void FUN_CODE_d94a(undefined1 param_1,char param_2,byte param_3)

{
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_3;
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_13b4(0x83,0x96,0x83,0xff,0xd8,1,0,2);
  if (DAT_EXTMEM_d881 == 0 && DAT_EXTMEM_d880 == '\0') {
    FUN_CODE_d6c0(0,0);
    return;
  }
  DAT_EXTMEM_d8dd = 1;
  DAT_EXTMEM_d8de = 0xd8;
  DAT_EXTMEM_d8df = 0x83;
  FUN_CODE_06d2(0,2,DAT_EXTMEM_d880 - (((0xfe < DAT_EXTMEM_d881) << 7) >> 7),DAT_EXTMEM_d881 + 1,
                DAT_EXTMEM_d882);
  FUN_CODE_d6c0(DAT_EXTMEM_d884,DAT_EXTMEM_d883);
  FUN_CODE_b8ff(DAT_EXTMEM_d882,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
  return;
}


// @@ dev_b5 d9b2 callers: 

void FUN_CODE_d9b2(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = 0;
  cVar1 = F8_0;
  DAT_EXTMEM_d867 = param_4;
  DAT_EXTMEM_d868 = param_2;
  DAT_EXTMEM_d869 = param_3;
  DAT_EXTMEM_d86a = param_1;
  if (cVar1 == '\0') {
    FUN_CODE_959d(0xd86b,0);
    do {
      FUN_CODE_9565();
      if (_0_0 != '\0') {
        bVar3 = (bVar3 >> 7 ^ 1) << 7;
      }
      if (-1 < (char)bVar3) {
        return;
      }
      bVar2 = DAT_EXTMEM_d86b ^ DAT_INTMEM_4a;
      if (bVar2 == 0) {
        bVar2 = DAT_EXTMEM_d86c ^ DAT_INTMEM_4b;
      }
      if (bVar2 != 0) {
        bVar3 = 0;
        FUN_CODE_959d(0xd86b);
      }
      FUN_CODE_9618();
    } while ((char)bVar3 < '\0');
  }
  else {
    TF2 = 0;
    do {
      FUN_CODE_eed6();
      FUN_CODE_9565();
      if (_0_0 != '\0') {
        bVar3 = (bVar3 >> 7 ^ 1) << 7;
      }
    } while (((char)bVar3 < '\0') && (FUN_CODE_9618(), (char)bVar3 < '\0'));
  }
  return;
}


// @@ dev_b5 da1a callers: 

void FUN_CODE_da1a(undefined1 param_1,undefined1 param_2)

{
  short sVar1;
  
  sVar1 = -0x277d;
  DAT_EXTMEM_d881 = param_1;
  DAT_EXTMEM_d882 = param_2;
  FUN_CODE_fdbb();
  DAT_EXTMEM_d890 = *(undefined1 *)(sVar1 + 1);
  DAT_EXTMEM_d891 = *(undefined1 *)(sVar1 + 2);
  FUN_CODE_c27e();
  DAT_EXTMEM_d890 = DAT_EXTMEM_d887;
  DAT_EXTMEM_d891 = DAT_EXTMEM_d888;
  FUN_CODE_87a9(DAT_EXTMEM_d885,DAT_EXTMEM_d886,DAT_EXTMEM_d883,DAT_EXTMEM_d884,DAT_EXTMEM_d881,
                DAT_EXTMEM_d882);
  if ((DAT_EXTMEM_da10 >> 2 & 1) == 0) {
    FUN_CODE_d79f(DAT_EXTMEM_d889);
    return;
  }
  FUN_CODE_fb00(DAT_EXTMEM_d889);
  FUN_CODE_faea(DAT_EXTMEM_d889);
  return;
}


// @@ dev_b5 da81 callers: e991 

void FUN_CODE_da81(void)

{
  char cVar1;
  
  FUN_CODE_fdbb(0xd880);
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = 0;
  FUN_CODE_f493(DAT_EXTMEM_d884);
  FUN_CODE_edd9(DAT_EXTMEM_d884,0x18,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
  cVar1 = DAT_EXTMEM_d883;
  FUN_CODE_f4b8(DAT_EXTMEM_d884,DAT_EXTMEM_d882);
  FUN_CODE_06cc();
  if ((cVar1 == '\b') || (FUN_CODE_06cc(), cVar1 != '\x06')) {
    DAT_EXTMEM_d886 = 0x10;
  }
  else {
    DAT_EXTMEM_d886 = 0x90;
  }
  DAT_EXTMEM_d885 = 0;
  FUN_CODE_f311(0,DAT_EXTMEM_d886);
  FUN_CODE_fe31();
  return;
}


// @@ dev_b5 dae6 callers: bbb2 

void FUN_CODE_dae6(char param_1)

{
  DAT_EXTMEM_d87f = param_1;
  if (param_1 == '\x02') {
    FUN_CODE_0762(0xd);
    DAT_EXTMEM_0022 = DAT_EXTMEM_0022 & 0xfb | 4;
    DAT_EXTMEM_4006 = DAT_EXTMEM_4006 & 0xe0 | 0x1d;
    DAT_EXTMEM_4007 = DAT_EXTMEM_4007 & 0xe0 | 0x14;
    DAT_EXTMEM_8006 = DAT_EXTMEM_8006 & 0xe0 | 0x1d;
  }
  else {
    DAT_EXTMEM_0022 = DAT_EXTMEM_0022 & 0xfb;
    DAT_EXTMEM_4006 = DAT_EXTMEM_4006 & 0xef;
    DAT_EXTMEM_4007 = DAT_EXTMEM_4007 & 0xef;
    DAT_EXTMEM_8006 = DAT_EXTMEM_8006 & 0xef;
    if (param_1 == '\x01') {
      DAT_EXTMEM_000b = DAT_EXTMEM_000b & 0x7f | 0x80;
      return;
    }
  }
  DAT_EXTMEM_000b = DAT_EXTMEM_000b & 0x7f;
  return;
}


// @@ dev_b5 db4b callers: a8e6 

void FUN_CODE_db4b(void)

{
  DAT_EXTMEM_d885 = (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
  DAT_EXTMEM_d886 = DAT_EXTMEM_0045;
  return;
}


// @@ dev_b5 db70 callers: a8e6 

char FUN_CODE_db70(char param_1,char *param_2,byte param_3)

{
  return param_1 - (*param_2 - (((param_3 < (byte)param_2[1]) << 7) >> 7));
}


// @@ dev_b5 db71 callers: a8e6 

char FUN_CODE_db71(char *param_1,char param_2,byte param_3)

{
  return param_2 - (*param_1 - (((param_3 < (byte)param_1[1]) << 7) >> 7));
}


// @@ dev_b5 db7d callers: b51f 

char FUN_CODE_db7d(void)

{
  return DAT_EXTMEM_d884 + (((DAT_EXTMEM_d885 < DAT_EXTMEM_d886) << 7) >> 7);
}


// @@ dev_b5 db91 callers: b51f a8e6 

undefined1 FUN_CODE_db91(void)

{
  return DAT_EXTMEM_da24;
}


// @@ dev_b5 db9a callers: a8e6 

undefined1 FUN_CODE_db9a(void)

{
  return DAT_EXTMEM_da18;
}


// @@ dev_b5 dba3 callers: a8e6 

char FUN_CODE_dba3(byte param_1,char param_2,char param_3,byte param_4)

{
  return (param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
         (((0xfc < param_1 + param_4) << 7) >> 7);
}


// @@ dev_b5 dbaf callers: 8398 

void FUN_CODE_dbaf(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  
  DAT_EXTMEM_d897 = 0;
  DAT_EXTMEM_d898 = 0;
  cVar3 = '\0';
  bVar2 = 0;
  bVar1 = 0;
  FUN_CODE_8f3e(0);
  FUN_CODE_181d(0xd899);
  DAT_EXTMEM_d897 = DAT_EXTMEM_d89b;
  DAT_EXTMEM_d898 = DAT_EXTMEM_d89c;
  bVar4 = FUN_CODE_9c30(0xd899);
  FUN_CODE_171d(0x10);
  FUN_CODE_9d12();
  FUN_CODE_9d50();
  bVar5 = FUN_CODE_9d24();
  bVar5 = cVar3 - (((bVar5 < bVar4 + 1) << 7) >> 7);
  if ((param_1 < bVar5) << 7 < '\0') {
    cVar3 = '\0';
    bVar5 = 0;
  }
  else {
    FUN_CODE_9d50(param_1 - bVar5);
    bVar5 = param_2 - bVar4;
    cVar3 = param_1 - (cVar3 - (((param_2 < bVar4) << 7) >> 7));
  }
  DAT_INTMEM_2b = cVar3;
  DAT_INTMEM_2c = bVar5;
  FUN_CODE_9d31();
  bVar5 = cVar3 - (((bVar2 < bVar5) << 7) >> 7);
  if (bVar5 <= bVar1) {
    FUN_CODE_9d12(bVar1 - bVar5);
  }
  return;
}


// @@ dev_b5 dc13 callers: d4ed e5e0 d79f acf4 eb4f 

/* WARNING: Removing unreachable block (CODE,0xdc4d) */
/* WARNING: Removing unreachable block (CODE,0xdc55) */
/* WARNING: Removing unreachable block (CODE,0xdc5b) */

char FUN_CODE_dc13(undefined1 param_1,undefined1 param_2,char param_3,char param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  
  DAT_EXTMEM_d8ca = param_3;
  DAT_EXTMEM_d8cb = param_4;
  DAT_EXTMEM_d8cc = param_1;
  DAT_EXTMEM_d8cd = param_2;
  DAT_EXTMEM_d8ce = 0;
  uVar2 = DAT_EXTMEM_d8ce;
  DAT_EXTMEM_d8cf = 0;
  uVar3 = DAT_EXTMEM_d8cf;
  while( true ) {
    bVar4 = *(byte *)CONCAT11(param_1,param_2) & BANK0_R3;
    bVar1 = bVar4 != 0;
    if (_1_2 != '\0') {
      bVar1 = !bVar1;
    }
    if (-1 < bVar1 << 7) break;
    DAT_EXTMEM_d8cf = 0;
    DAT_EXTMEM_d8ce = 0;
    if (param_3 == ((param_4 != -1) << 7) >> 7) {
      return '\0';
    }
  }
  DAT_EXTMEM_d8ce = uVar2;
  DAT_EXTMEM_d8cf = uVar3;
  return bVar4 - 1;
}


// @@ dev_b5 dc75 callers: e3b5 

void FUN_CODE_dc75(void)

{
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_ef13(0,0,0x40);
  FUN_CODE_1b0e();
  _0_6 = 1;
  FUN_CODE_d563();
  DAT_EXTMEM_d87c = 0;
  while( true ) {
    if (0x13 < DAT_EXTMEM_d87c) break;
    FUN_CODE_ef13((char)((ushort)DAT_EXTMEM_d87c * 0x10 >> 8),(char)((ushort)DAT_EXTMEM_d87c * 0x10)
                 );
    FUN_CODE_0588(0,0x10);
    FUN_CODE_ef13();
    FUN_CODE_fdae(0,0x10);
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  FUN_CODE_ef13(DAT_EXTMEM_d87c - 0x14);
  FUN_CODE_058e(5,0);
  FUN_CODE_ef13();
  FUN_CODE_e2bf(5,0);
  _0_6 = 0;
  FUN_CODE_d563();
  return;
}


// @@ dev_b5 dcd5 callers: fb69 

void FUN_CODE_dcd5(void)

{
  char cVar1;
  
  if (_0_7 == '\0') {
    cVar1 = FUN_CODE_ae78();
    if (cVar1 != '\0') {
      DAT_EXTMEM_b639 = DAT_EXTMEM_b639 & 0x3f;
      cVar1 = FUN_CODE_af7e();
      if (cVar1 != '\0') {
        FUN_CODE_aedd();
        FUN_CODE_ae70(0xb674);
        FUN_CODE_f9c2(0,3);
      }
      return;
    }
    DAT_EXTMEM_d8c1 = 0;
  }
  else {
    cVar1 = FUN_CODE_ae78();
    if (cVar1 != '\0') {
      FUN_CODE_aee4();
      DAT_EXTMEM_b639 = DAT_EXTMEM_b639 & 0x3f | 0xc0;
      return;
    }
    FUN_CODE_af23();
    DAT_EXTMEM_d8c1 = 6;
  }
  FUN_CODE_ae97(0xf9);
  FUN_CODE_07c8();
  return;
}


// @@ dev_b5 dd35 callers: e21a 

void FUN_CODE_dd35(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  FUN_CODE_07da(0,3,3,0,0x33);
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2e;
  _1_3 = 0;
  FUN_CODE_07da(0,3,0,0,0x33);
  if (((((DAT_INTMEM_2b & 0xf) == 0xf) && (DAT_INTMEM_2c == -1)) && (DAT_INTMEM_2d == -1)) &&
     ((((DAT_INTMEM_2e & 0xf) == 0xf && (DAT_INTMEM_2f == -1)) && (DAT_INTMEM_30 == -1)))) {
    return;
  }
  return;
}


// @@ dev_b5 dd94 callers: 

void FUN_CODE_dd94(undefined1 param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_efd8(0xd87e,param_3,BANK0_R6);
  FUN_CODE_efe5(0xa0);
  cVar1 = FUN_CODE_dde7(10);
  FUN_CODE_efcb(cVar1 + '\n');
  FUN_CODE_efe5(0xae);
  cVar1 = FUN_CODE_dde7(6);
  FUN_CODE_efcb(cVar1 + '\x10');
  FUN_CODE_efe5(0xd0);
  FUN_CODE_0768(0,8);
  FUN_CODE_efcb(DAT_EXTMEM_d87d + '\x18');
  FUN_CODE_efe5(0xda);
  FUN_CODE_0768(0,8);
  return;
}


// @@ dev_b5 dde7 callers: dd94 

undefined1 FUN_CODE_dde7(void)

{
  FUN_CODE_0768(0);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b5 ddf1 callers: e21a 

void FUN_CODE_ddf1(undefined1 param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  
  puVar2 = &DAT_EXTMEM_d87e;
  FUN_CODE_9d76();
  *puVar2 = param_1;
  nop();
  nop();
  DAT_EXTMEM_0035 = DAT_EXTMEM_0035 & 0x3f | 0x80;
  pbVar3 = &DAT_EXTMEM_d882;
  bVar1 = FUN_CODE_de2a(DAT_EXTMEM_d87f,DAT_EXTMEM_d87e,0x20);
  *pbVar3 = bVar1 & 0x3f | 0xc0;
  pbVar3 = &DAT_EXTMEM_d882;
  bVar1 = FUN_CODE_de2a(DAT_EXTMEM_d881,DAT_EXTMEM_d880);
  *pbVar3 = bVar1 & 0xf | 0x10;
  return;
}


// @@ dev_b5 de2a callers: ddf1 

undefined1 FUN_CODE_de2a(undefined1 param_1,undefined1 *param_2)

{
  DAT_EXTMEM_d8dc = *param_2;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x36;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0768(param_1,BANK0_R6,0xff,0,0x80);
  return DAT_EXTMEM_0035;
}


// @@ dev_b5 de4d callers: 8f3e 

void FUN_CODE_de4d(void)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d8cf = 0;
  puVar1 = &DAT_EXTMEM_d8d0;
  DAT_EXTMEM_d8d0 = 0;
  FUN_CODE_c616(0x2d);
  FUN_CODE_de9d(0,0);
  *puVar1 = 0;
  FUN_CODE_c616(0x2e);
  FUN_CODE_de9d(1,0);
  *puVar1 = 0;
  FUN_CODE_c617(0x2f,puVar1 + 1);
  FUN_CODE_07da(3,0,0x30);
  DAT_INTMEM_2b = DAT_INTMEM_2f & 0x10 | (byte)((ushort)DAT_INTMEM_2d * 0x10 >> 8);
  DAT_INTMEM_2c = DAT_INTMEM_2e;
  return;
}


// @@ dev_b5 de9d callers: de4d 

void FUN_CODE_de9d(void)

{
  FUN_CODE_07da(0x30);
  DAT_EXTMEM_d8cf = 0;
  return;
}


// @@ dev_b5 dea9 callers: c34d 

void FUN_CODE_dea9(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xcf;
    FUN_CODE_edc2(0x6f29);
    return;
  }
  FUN_CODE_edae(0x6f29);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f29 & 0x40) != 0x40 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_edb8(0x6f29);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f29 & 0x80) != 0x80 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xcf | 0x30;
  return;
}


// @@ dev_b5 df05 callers: c34d 

void FUN_CODE_df05(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xfc;
    FUN_CODE_edc2(0x6f28);
    return;
  }
  DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xfc | 3;
  FUN_CODE_edae(0x6f28);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f28 & 0x40) != 0x40 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_edb8(0x6f28);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f28 & 0x80) != 0x80 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 df61 callers: c990 

void FUN_CODE_df61(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  FUN_CODE_ad0e(0,0xd890);
  DAT_EXTMEM_d896 = DAT_EXTMEM_da88;
  DAT_EXTMEM_d897 = DAT_EXTMEM_da89;
  bVar3 = DAT_EXTMEM_da89;
  FUN_CODE_fc6e();
  bVar1 = param_1 - (((DAT_EXTMEM_d897 < bVar3 + 1) << 7) >> 7);
  if (DAT_EXTMEM_d896 < bVar1) {
    FUN_CODE_fc6e(DAT_EXTMEM_d896 - bVar1);
    FUN_CODE_ad70(0xd896);
    DAT_EXTMEM_d894 = param_1;
    DAT_EXTMEM_d895 = bVar3;
  }
  FUN_CODE_fe6e();
  FUN_CODE_ad1e();
  cVar2 = ((bVar3 < 0x32) << 7) >> 7;
  if (param_1 < (byte)-cVar2) {
    FUN_CODE_fe6e(param_1 + cVar2);
    FUN_CODE_ad1e();
  }
  else {
    param_1 = 0;
    bVar3 = 0x32;
  }
  DAT_EXTMEM_d890 = param_1;
  DAT_EXTMEM_d891 = bVar3;
  return;
}


// @@ dev_b5 dfbc callers: be46 fad4 c862 

undefined1 FUN_CODE_dfbc(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  
  if (param_1 - 1U < 9) {
    sVar3 = -0x2036;
    bVar1 = FUN_CODE_d8e1();
                    /* WARNING: Could not recover jumptable at 0xdfc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(sVar3 + (ushort)bVar1))();
    return uVar2;
  }
  return 0;
}


// @@ dev_b5 e016 callers: c34d 

void FUN_CODE_e016(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_edc2(0x6f26);
    DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xfe;
    return;
  }
  FUN_CODE_edcb(0x1d15);
  FUN_CODE_edae(0x6f26);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f26 & 0x40) != 0x40 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_edb8(0x6f26);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f26 & 0x80) != 0x80 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 e06f callers: c656 a8e6 e311 

void FUN_CODE_e06f(byte param_1,byte param_2)

{
  char in_PSW;
  
  DAT_EXTMEM_d886 = param_1;
  DAT_EXTMEM_d887 = param_2;
  FUN_CODE_fcdb();
  if (-1 < in_PSW) {
    if (2 < DAT_EXTMEM_d886) {
      FUN_CODE_f6eb(DAT_EXTMEM_d886 + (-4 - (((0xfe < DAT_EXTMEM_d887) << 7) >> 7)),
                    DAT_EXTMEM_d887 + 1);
      DAT_EXTMEM_d886 = 3;
      DAT_EXTMEM_d887 = 0xff;
    }
    DAT_EXTMEM_001e = DAT_EXTMEM_dcf3 & 0xfa | DAT_EXTMEM_d886 & 1 | (DAT_EXTMEM_d886 & 2) * '\x02';
    DAT_EXTMEM_001d = DAT_EXTMEM_d887;
    DAT_EXTMEM_dcf3 = DAT_EXTMEM_001e;
  }
  return;
}


// @@ dev_b5 e0c7 callers: c34d 

void FUN_CODE_e0c7(char param_1)

{
  bool bVar1;
  char cVar2;
  
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xcf;
    FUN_CODE_edd2(9);
    return;
  }
  DAT_EXTMEM_0009 = DAT_EXTMEM_0009 & 0xfd;
  DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xcf | 0x30;
  DAT_EXTMEM_d87e = '\x14';
  DAT_EXTMEM_3900 = '\x01';
  while ((DAT_EXTMEM_3900 != '\x01' &&
         (cVar2 = DAT_EXTMEM_d87e + -1, bVar1 = DAT_EXTMEM_d87e != '\0', DAT_EXTMEM_d87e = cVar2,
         bVar1))) {
    DAT_EXTMEM_3900 = '\x01';
    FUN_CODE_f9c2(0,1);
  }
  FUN_CODE_f9c2(0,10);
  return;
}


// @@ dev_b5 e11d callers: a42b a3ff 

void FUN_CODE_e11d(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 != '\x02') {
    if (param_1 == '\x04') {
      return;
    }
    if (param_1 != '\x05') {
      if (param_1 == '\a') {
        FUN_CODE_e166();
        FUN_CODE_02fa(3);
        FUN_CODE_ed08();
        uVar1 = 0;
        goto LAB_CODE_e162;
      }
      if (param_1 - 3U < 7) {
        FUN_CODE_e166();
        FUN_CODE_02fa(1);
        FUN_CODE_ed08();
        uVar1 = 0;
        goto LAB_CODE_e162;
      }
      if (param_1 != '\0') {
        return;
      }
    }
  }
  FUN_CODE_fe75();
  FUN_CODE_f801();
  FUN_CODE_02fa(2);
  uVar1 = 1;
LAB_CODE_e162:
  FUN_CODE_fbcd(uVar1);
  return;
}


// @@ dev_b5 e166 callers: e11d 

void FUN_CODE_e166(void)

{
  _0_6 = 0;
  FUN_CODE_fd60();
  FUN_CODE_f855();
  FUN_CODE_fb2b();
  return;
}


// @@ dev_b5 e172 callers: 

void FUN_CODE_e172(char param_1)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d87c = '\0';
  FUN_CODE_0594();
  if (param_1 == '\x01') {
    FUN_CODE_ef32();
  }
  cVar2 = FUN_CODE_ef1a();
  if (cVar2 == '\x04') {
    FUN_CODE_ef32();
  }
  FUN_CODE_0468();
  if (cVar2 == '\x01') {
    FUN_CODE_059a();
    if (cVar2 == '\x01') {
      FUN_CODE_ef32();
    }
  }
  if (DAT_EXTMEM_d87c == '\0') {
    return;
  }
  cVar2 = FUN_CODE_ef1a();
  if (((cVar2 != '\x04') && (cVar2 != '\x03')) &&
     (bVar1 = *(byte *)CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                                DAT_EXTMEM_db0f * '\x02' - 0x1b), (char)(bVar1 << 7) < '\0')) {
    FUN_CODE_053a(bVar1 >> 1);
  }
  return;
}


// @@ dev_b5 e1c6 callers: 

void FUN_CODE_e1c6(byte param_1,byte param_2,undefined1 param_3)

{
  bool bVar1;
  
  bVar1 = param_1 < (byte)-(((param_2 < 0x9f) << 7) >> 7);
  DAT_EXTMEM_d88d = param_3;
  DAT_EXTMEM_d88e = param_1;
  DAT_EXTMEM_d88f = param_2;
  if ((!bVar1) && (param_1 < (byte)-(((param_2 < 0xa5U - ((bVar1 << 7) >> 7)) << 7) >> 7))) {
    FUN_CODE_f02b(param_2,param_3);
    return;
  }
  if (param_1 < (byte)-(((param_2 < 0x3a) << 7) >> 7)) {
    FUN_CODE_ec66(param_2);
    return;
  }
  FUN_CODE_127e(param_1 + (-1 - (((0x39 < param_2) << 7) >> 7)),param_2 - 0x3a,param_3);
  return;
}


// @@ dev_b5 e21a callers: 

void FUN_CODE_e21a(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_0bd6();
  if (param_1 != '\0') {
    return;
  }
  FUN_CODE_dd35();
  if ((in_PSW < '\0') || (FUN_CODE_0bdc(), in_PSW < '\0')) {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  FUN_CODE_0be2(DAT_EXTMEM_d87d,uVar5);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_0be2(DAT_EXTMEM_d87d,BANK0_R2,0);
  uVar1 = BANK0_R5;
  uVar5 = BANK0_R4;
  FUN_CODE_0be8(BANK0_R2,BANK0_R1);
  uVar4 = BANK0_R7;
  BANK0_R4 = uVar5;
  BANK0_R5 = uVar1;
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_ddf1(uVar4);
  return;
}


// @@ dev_b5 e26d callers: c34d 

void FUN_CODE_e26d(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_edc2(9);
    return;
  }
  FUN_CODE_edae(9);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_0009 & 0x40) != 0x40 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_edb8(9);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_0009 & 0x80) != 0x80 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  DAT_EXTMEM_fe07 = 1;
  return;
}


// @@ dev_b5 e2bf callers: dc75 

void FUN_CODE_e2bf(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,
                  byte param_5)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d8bd = param_4;
  DAT_EXTMEM_d8be = param_3;
  DAT_EXTMEM_d8bf = param_2;
  DAT_EXTMEM_d8c0 = param_1;
  for (DAT_INTMEM_2b = param_5; DAT_INTMEM_2b < DAT_EXTMEM_d8bd; DAT_INTMEM_2b = DAT_INTMEM_2b + 1)
  {
    uVar1 = FUN_CODE_fba8(DAT_INTMEM_2b - DAT_EXTMEM_d8bd,0xd8be);
    FUN_CODE_0816(uVar1,DAT_INTMEM_2b,2,0xc3);
    DAT_EXTMEM_d8c4 = FUN_CODE_fba5();
    FUN_CODE_0834(DAT_INTMEM_2b,0x80,6);
    DAT_EXTMEM_0b1b = DAT_EXTMEM_0b1b & 0x7f | 0x80;
    FUN_CODE_fba5();
    *(undefined1 *)(DAT_INTMEM_2b + 0x4d) = BANK0_R7;
  }
  return;
}


// @@ dev_b5 e311 callers: 

void FUN_CODE_e311(void)

{
  FUN_CODE_f38a(BANK0_R5);
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xe0 | 0xc;
  DAT_EXTMEM_0012 = DAT_EXTMEM_0012 & 0xe3;
  DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xd7;
  DAT_EXTMEM_0020 = DAT_EXTMEM_0020 & 0xf8 | 1;
  _0_6 = 0;
  FUN_CODE_fccc();
  _0_7 = 0;
  FUN_CODE_fcea();
  FUN_CODE_e06f(0,0);
  FUN_CODE_f0e6(0,0);
  FUN_CODE_ead6(0,0);
  FUN_CODE_fc18(0,0);
  _0_7 = 1;
  FUN_CODE_fcea();
  return;
}


// @@ dev_b5 e363 callers: 

void FUN_CODE_e363(void)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  
  cVar1 = '\0';
  DAT_EXTMEM_07d1 = DAT_EXTMEM_07d1 & 0xe7 | 0x18;
  DAT_EXTMEM_07d4 = DAT_EXTMEM_07d4 & 0xf9 | 6;
  DAT_EXTMEM_07d0 = 0xbf;
  DAT_EXTMEM_07cc = 0;
  pcVar3 = FUN_CODE_07c8 + 5;
  FUN_CODE_f28e(DAT_EXTMEM_07cd & 0xef);
  bVar2 = FUN_CODE_f287();
  bVar2 = FUN_CODE_f287(bVar2 | 1);
  bVar2 = FUN_CODE_f287(bVar2 | 2);
  bVar2 = FUN_CODE_f287(bVar2 | 3);
  bVar2 = FUN_CODE_f287(bVar2 | 4);
  *pcVar3 = (code)(bVar2 | 5);
  pcVar3[1] = (code)0x67;
  pcVar3[2] = (code)0x0;
  do {
    FUN_CODE_cca4(BANK0_R6);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x06');
  return;
}


// @@ dev_b5 e3b5 callers: 

void FUN_CODE_e3b5(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  FUN_CODE_04c8();
  FUN_CODE_abb7();
  FUN_CODE_feed(0);
  FUN_CODE_04ce();
  FUN_CODE_04d4();
  FUN_CODE_dc75();
  FUN_CODE_fe09();
  FUN_CODE_04da(3);
  uVar1 = BANK0_R7;
  FUN_CODE_04e0(3);
  uVar2 = BANK0_R7;
  FUN_CODE_04e6();
  uVar3 = BANK0_R7;
  uVar4 = 3;
  FUN_CODE_04ec();
  DAT_EXTMEM_d87f = uVar3;
  BANK0_R3 = uVar2;
  BANK0_R5 = uVar1;
  DAT_EXTMEM_d880 = uVar4;
  FUN_CODE_04f2(3);
  FUN_CODE_04f8();
  FUN_CODE_04fe();
  FUN_CODE_feef();
  FUN_CODE_e4f8(4);
  return;
}


// @@ dev_b5 e406 callers: 

byte FUN_CODE_e406(byte *param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  FUN_CODE_ef2b();
  if (in_PSW < '\0') {
    *param_1 = param_2 & 0xfe;
    FUN_CODE_feb1();
  }
  pbVar4 = (byte *)0xdd0f;
  bVar1 = DAT_EXTMEM_dd0f >> 2 | DAT_EXTMEM_dd0f << 7;
  bVar3 = DAT_EXTMEM_dd0f;
  if ((char)((DAT_EXTMEM_dd0f >> 1) << 7) < '\0') {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xfd;
    bVar1 = FUN_CODE_fef0();
  }
  bVar1 = FUN_CODE_ef2b(bVar1);
  bVar2 = (bVar1 >> 1 & 0x3f) >> 1 | bVar1 << 7;
  if ((char)((bVar1 >> 1) << 7) < '\0') {
    *pbVar4 = bVar3 & 0xfb;
    bVar2 = FUN_CODE_e4a8();
  }
  bVar1 = FUN_CODE_ef2b(bVar2);
  bVar1 = (bVar1 >> 2) << 7;
  if ((char)bVar1 < '\0') {
    *pbVar4 = bVar3 & 0xf7;
    FUN_CODE_fef1();
  }
  bVar3 = DAT_EXTMEM_dd0f >> 5 | bVar1 & 0x80;
  if ((char)((DAT_EXTMEM_dd0f >> 4) << 7) < '\0') {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xef;
    bVar3 = FUN_CODE_fef2();
  }
  return bVar3;
}


// @@ dev_b5 e457 callers: 

void FUN_CODE_e457(char param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  if (param_2 == '\0') {
    DAT_EXTMEM_1000 = 0;
  }
  else {
    DAT_EXTMEM_1000 = 3;
  }
  puVar3 = &DAT_EXTMEM_1001;
  DAT_EXTMEM_1001 = DAT_EXTMEM_1000;
  if (param_2 == '\0') {
    uVar2 = FUN_CODE_e9fa();
    *puVar3 = uVar2;
    return;
  }
  if (param_2 != '\b') {
    if (param_2 == '\x10') {
      if (param_1 == '\x01') goto LAB_CODE_e487;
      goto LAB_CODE_e494;
    }
    if (param_2 != '\x04') {
      return;
    }
  }
  if (param_1 != '\x01') {
LAB_CODE_e487:
    pbVar4 = &DAT_EXTMEM_10a2;
    bVar1 = FUN_CODE_ea00(DAT_EXTMEM_10a2 & 0x3f | 0x80);
    *pbVar4 = bVar1 | 1;
    return;
  }
LAB_CODE_e494:
  pbVar4 = &DAT_EXTMEM_10a2;
  bVar1 = FUN_CODE_ea00(DAT_EXTMEM_10a2 & 0x3f | 0x40);
  *pbVar4 = bVar1 | 2;
  return;
}


// @@ dev_b5 e4a8 callers: e406 

void FUN_CODE_e4a8(void)

{
  DAT_EXTMEM_0b1b = DAT_EXTMEM_0b1b & 0x7f | 0x80;
  if (DAT_EXTMEM_da55 == '\"') {
    DAT_EXTMEM_0b1a = DAT_EXTMEM_0b1a & 0xcf | 0x20;
    FUN_CODE_edd2();
    DAT_EXTMEM_da55 = 0x22;
  }
  else {
    DAT_EXTMEM_0b1a = DAT_EXTMEM_0b1a & 0xcd | 0x20;
    DAT_EXTMEM_da55 = 0x14;
  }
  DAT_EXTMEM_0b01 = DAT_EXTMEM_0b01 & 0xbf | 0x40;
  if ((DAT_EXTMEM_0b20 & 0x80) == 0x80) {
    DAT_EXTMEM_0b63 = DAT_EXTMEM_0b63 & 0x7f;
  }
  return;
}


// @@ dev_b5 e4f8 callers: a43c e3b5 

void FUN_CODE_e4f8(void)

{
  FUN_CODE_c34d(0);
  if ((BANK0_R7 & 1) == 1) {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 1;
  }
  if ((BANK0_R7 & 2) == 2) {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 2;
  }
  if ((BANK0_R7 & 4) == 4) {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 4;
  }
  if ((BANK0_R7 & 8) == 8) {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 8;
  }
  if ((BANK0_R7 & 0x10) == 0x10) {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 0x10;
  }
  return;
}


// @@ dev_b5 e546 callers: fc06 

void FUN_CODE_e546(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae78();
  if (cVar1 != '\0') {
    _0_7 = _0_6 & 1 ^ 1;
    DAT_EXTMEM_d87c = 3;
    FUN_CODE_fb7d();
    return;
  }
  if ((char)((_0_6 & 1 ^ 1) << 7) < '\0') {
    DAT_EXTMEM_d8c1 = 3;
  }
  else {
    DAT_EXTMEM_d8c1 = 0;
  }
  FUN_CODE_07c8(0xfc,7,2,0xc9);
  FUN_CODE_af2f(8);
  FUN_CODE_0816();
  FUN_CODE_0816(0,9,2,0xc9);
  return;
}


// @@ dev_b5 e593 callers: fda1 

void FUN_CODE_e593(char param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  if (param_1 == '\0') {
    cVar2 = FUN_CODE_ae78();
    bVar1 = cVar2 == '\0';
    if (!(bool)bVar1) {
      return;
    }
    FUN_CODE_e5d3();
    bVar3 = BANK0_R6;
    FUN_CODE_e5d3(bVar1 << 4);
    bVar3 = bVar3 | bVar1;
  }
  else {
    cVar2 = FUN_CODE_ae78();
    if (cVar2 != '\0') {
      return;
    }
    bVar3 = 0xff;
  }
  FUN_CODE_0816(bVar3,0x62,2,0xc9);
  return;
}


// @@ dev_b5 e5d3 callers: e593 

void FUN_CODE_e5d3(void)

{
  FUN_CODE_ea16(0x18,2,0xcd);
  FUN_CODE_c414();
  return;
}


// @@ dev_b5 e5e0 callers: d79f faea 

void FUN_CODE_e5e0(byte param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return;
  }
  if ((DAT_EXTMEM_002f & 0x80) == 0) {
    return;
  }
  if (((DAT_EXTMEM_0028 & 1) != 0) && ((DAT_EXTMEM_01d1 & 1) == 0)) {
    DAT_EXTMEM_002f = DAT_EXTMEM_002f & 0xbf | 0x40;
    cVar1 = (param_1 < 2) << 7;
    if (param_1 != 2) {
      return;
    }
    _1_2 = 0;
    FUN_CODE_dc13(0x40,0,0x2f,0,0xa8);
    if (cVar1 < '\0') {
      return;
    }
  }
  DAT_EXTMEM_002f = DAT_EXTMEM_002f & 0x7f;
  return;
}


// @@ dev_b5 e62c callers: f9da 

void FUN_CODE_e62c(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_edc2(0x6f27);
    return;
  }
  FUN_CODE_edae(0x6f27);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f27 & 0x40) != 0x40 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_edb8(0x6f27);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f27 & 0x80) != 0x80 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 e678 callers: c34d 

void FUN_CODE_e678(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_edc2(0x800b);
    return;
  }
  FUN_CODE_edae(0x800b);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_800b & 0x40) != 0x40 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_edb8(0x800b);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_800b & 0x80) != 0x80 &&
         (FUN_CODE_eda5(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 e6c4 callers: 

void FUN_CODE_e6c4(char param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  if (param_2 == '\0') {
    DAT_EXTMEM_1000 = 0;
  }
  else {
    DAT_EXTMEM_1000 = 3;
  }
  puVar3 = &DAT_EXTMEM_1001;
  DAT_EXTMEM_1001 = DAT_EXTMEM_1000;
  if (param_2 == '\0') {
    uVar2 = FUN_CODE_e9fa();
    *puVar3 = uVar2;
    return;
  }
  if (param_2 != '\b') {
    if (param_2 == '\x10') {
      if (param_1 == '\x01') goto LAB_CODE_e6f2;
      goto LAB_CODE_e6fe;
    }
    if (param_2 != '\x04') {
      return;
    }
  }
  if (param_1 != '\x01') {
LAB_CODE_e6f2:
    pbVar4 = &DAT_EXTMEM_10a2;
    bVar1 = FUN_CODE_ea00(DAT_EXTMEM_10a2 & 0x3f | 0x80);
    *pbVar4 = bVar1 | 1;
    return;
  }
LAB_CODE_e6fe:
  pbVar4 = &DAT_EXTMEM_10a2;
  bVar1 = FUN_CODE_ea00(DAT_EXTMEM_10a2 & 0x3f | 0x40);
  *pbVar4 = bVar1 | 2;
  return;
}


// @@ dev_b5 e70f callers: 

void FUN_CODE_e70f(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_ecd2();
  bVar1 = 0x60;
  FUN_CODE_06c0(0xc,0xe,0);
  FUN_CODE_06c6(bVar1 >> 2);
  FUN_CODE_f8dd(DAT_EXTMEM_d87e);
  if ((DAT_EXTMEM_da10 >> 2 & 1) == 0) {
    FUN_CODE_d79f(DAT_EXTMEM_d87f);
    return;
  }
  FUN_CODE_fb00(DAT_EXTMEM_d87f);
  FUN_CODE_faea(DAT_EXTMEM_d87f);
  return;
}


// @@ dev_b5 e759 callers: e87b 

void FUN_CODE_e759(byte param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  FUN_CODE_ad16(0,0xd889);
  bVar1 = DAT_EXTMEM_da7c;
  bVar2 = DAT_EXTMEM_da7d;
  FUN_CODE_f218();
  FUN_CODE_ad4b(0xd88b);
  FUN_CODE_ad40();
  cVar3 = ((bVar2 < 0x33) << 7) >> 7;
  if (bVar1 < (byte)-cVar3) {
    FUN_CODE_f218(bVar1 + cVar3);
    cVar3 = FUN_CODE_ad4b(0xd88b);
    DAT_EXTMEM_d88a = (param_1 - bVar2) + -1;
    DAT_EXTMEM_d889 =
         (cVar3 - (bVar1 - (((param_1 < bVar2) << 7) >> 7))) +
         (-1 - (((param_1 - bVar2 != '\0') << 7) >> 7));
  }
  else {
    DAT_EXTMEM_d889 = '\0';
    DAT_EXTMEM_d88a = '2';
  }
  return;
}


// @@ dev_b5 e7a2 callers: cc0f 

void FUN_CODE_e7a2(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = ~param_3;
  if (bVar1 == 0) {
    bVar1 = ~param_2;
  }
  DAT_EXTMEM_d889 = param_2;
  DAT_EXTMEM_d88a = param_3;
  DAT_EXTMEM_d88b = param_1;
  if (bVar1 != 0) {
    DAT_EXTMEM_006a = DAT_EXTMEM_006a & 0x3f | 0x40;
    DAT_EXTMEM_d8dd = 0;
    DAT_EXTMEM_d8de = 0x69;
    DAT_EXTMEM_d8df = 1;
    _1_3 = 0;
    DAT_EXTMEM_d8dc = param_1;
    FUN_CODE_0768(param_3,BANK0_R6,0xff,0,param_2);
    DAT_EXTMEM_006a = DAT_EXTMEM_006a & 0x3f;
  }
  return;
}


// @@ dev_b5 e7eb callers: 

void FUN_CODE_e7eb(void)

{
  DAT_EXTMEM_06c0 = DAT_EXTMEM_06c0 & 4 | 0xfb;
  DAT_EXTMEM_06d4 = 0x12;
  DAT_EXTMEM_06c1 = 0xf1;
  DAT_EXTMEM_06d0 = DAT_EXTMEM_06d0 & 0xcf;
  DAT_EXTMEM_06d1 = DAT_EXTMEM_06d1 & 0x37;
  DAT_EXTMEM_06d3 = 0x57;
  DAT_EXTMEM_06d2 = 0xd7;
  DAT_EXTMEM_06e0 = 0;
  return;
}


// @@ dev_b5 e833 callers: c34d 

void FUN_CODE_e833(char param_1)

{
  if (param_1 == '\x01') {
    FUN_CODE_edcb();
    DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xfa | 5;
    FUN_CODE_edcb(0x6f26);
    FUN_CODE_edcb(0x6f28);
    FUN_CODE_edcb(0x800b);
    return;
  }
  DAT_EXTMEM_0009 = DAT_EXTMEM_0009 & 0xfe;
  DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xfa;
  DAT_EXTMEM_6f26 = DAT_EXTMEM_6f26 & 0xfe;
  DAT_EXTMEM_6f28 = DAT_EXTMEM_6f28 & 0xfe;
  DAT_EXTMEM_800b = DAT_EXTMEM_800b & 0xfe;
  return;
}


// @@ dev_b5 e87b callers: c656 

char FUN_CODE_e87b(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d886 = param_2;
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = 0;
  if (param_2 == 0) {
    bVar1 = DAT_EXTMEM_da7d;
    FUN_CODE_e759(DAT_EXTMEM_da7c,DAT_EXTMEM_da7d);
    cVar2 = FUN_CODE_ad48();
    return cVar2 + (param_1 - ((CARRY1(bVar1,param_2) << 7) >> 7));
  }
  if (param_2 == 1) {
    FUN_CODE_e759(DAT_EXTMEM_da7c,DAT_EXTMEM_da7d);
    FUN_CODE_ad48();
    cVar2 = FUN_CODE_ad40();
    return cVar2;
  }
  return DAT_EXTMEM_da7e;
}


// @@ dev_b5 e8c3 callers: 

char FUN_CODE_e8c3(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_EXTMEM_d87d = param_1;
  DAT_EXTMEM_d87e = param_2;
  FUN_CODE_fb40();
  if (param_2 == '\b') {
    FUN_CODE_ad82();
    cVar2 = '\0';
    FUN_CODE_170c(0,0,0xf,0xff);
    uVar1 = 0;
    cVar2 = cVar2 < '\0';
    if ((bool)cVar2) {
      uVar1 = 0xf;
      cVar2 = -1;
    }
    else {
      FUN_CODE_ad82();
    }
    DAT_EXTMEM_d87d = uVar1;
    DAT_EXTMEM_d87e = cVar2;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b5 e909 callers: 

void FUN_CODE_e909(void)

{
  byte in_PSW;
  byte bVar1;
  
  DAT_EXTMEM_05b7 = DAT_EXTMEM_05b7 & 0xf | 0x40;
  DAT_EXTMEM_05cd = DAT_EXTMEM_05cd & 0xf;
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_05b9 = 0x82;
  DAT_EXTMEM_05cf = 5;
  DAT_EXTMEM_05e4 = 0;
  FUN_CODE_fe1d();
  DAT_EXTMEM_05f2 = DAT_EXTMEM_05f2 & 0xfd;
  bVar1 = bVar1 & 0xdd;
  if ((DAT_EXTMEM_da0d & 7) != 3) {
    _0_7 = 0;
    FUN_CODE_f946();
  }
  FUN_CODE_feab();
  if (-1 < (char)bVar1) {
    FUN_CODE_06f0(8);
  }
  return;
}


// @@ dev_b5 e94e callers: aa45 

void FUN_CODE_e94e(void)

{
  DAT_EXTMEM_dcf5 = DAT_EXTMEM_0014 & 0xf | BANK0_R6 << 4;
  DAT_EXTMEM_dcf4 = DAT_EXTMEM_0016 & 0xfe | (BANK0_R6 & 0x10) >> 4;
  DAT_EXTMEM_0014 = DAT_EXTMEM_dcf5;
  DAT_EXTMEM_0016 = DAT_EXTMEM_dcf4;
  DAT_EXTMEM_0017 = BANK0_R7;
  return;
}


// @@ dev_b5 e991 callers: 

void FUN_CODE_e991(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  DAT_EXTMEM_d87c = 0x82;
  DAT_EXTMEM_d87d = 0x37;
  FUN_CODE_fbb9();
  FUN_CODE_06cc();
  if (param_1 != '\b') {
    FUN_CODE_06cc();
    if (param_1 == '\n') {
      uVar1 = 0x82;
      uVar2 = 7;
      goto LAB_CODE_e9bc;
    }
    FUN_CODE_06cc();
    if (param_1 != '\x06') {
      return;
    }
  }
  uVar1 = 0x81;
  uVar2 = 0xef;
LAB_CODE_e9bc:
  DAT_EXTMEM_d884 = uEXTMEMffff;
  FUN_CODE_da81(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d,0x82,0x1f,uVar1,uVar2);
  return;
}


// @@ dev_b5 e9d4 callers: fdf4 cade 

void FUN_CODE_e9d4(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  *(undefined1 *)(param_2 + 7) = param_1;
  *(undefined1 *)(param_2 + 8) = param_1;
  return;
}


// @@ dev_b5 e9db callers: cade 

void FUN_CODE_e9db(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  return;
}


// @@ dev_b5 e9dd callers: cade 

void FUN_CODE_e9dd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b5 e9df callers: cade 

void FUN_CODE_e9df(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  return;
}


// @@ dev_b5 e9e6 callers: f70b 

void FUN_CODE_e9e6(undefined1 param_1)

{
  FUN_CODE_13b4(0x7c,0xff,0xd8,1,param_1,1);
  DAT_EXTMEM_d87c = 0;
  return;
}


// @@ dev_b5 e9ef callers: f70b 

void FUN_CODE_e9ef(void)

{
  FUN_CODE_13b4(1);
  DAT_EXTMEM_d87c = 0;
  return;
}


// @@ dev_b5 e9fa callers: e457 e6c4 

byte FUN_CODE_e9fa(void)

{
  DAT_EXTMEM_10a2 = DAT_EXTMEM_10a2 & 0x3f;
  return DAT_EXTMEM_10a1 & 0xfc;
}


// @@ dev_b5 ea00 callers: e457 e6c4 

byte FUN_CODE_ea00(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_10a1 & 0xfc;
}


// @@ dev_b5 ea08 callers: d286 

byte FUN_CODE_ea08(void)

{
  return DAT_EXTMEM_10c0 & 199;
}


// @@ dev_b5 ea0f callers: d286 

byte FUN_CODE_ea0f(void)

{
  return DAT_EXTMEM_10c0 & 0xf8;
}


// @@ dev_b5 ea16 callers: e5d3 

undefined1 FUN_CODE_ea16(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_1b0e(0x7f,0xd8,1,0,0,1);
  DAT_EXTMEM_d8cf = 1;
  DAT_EXTMEM_d8d0 = 0xd8;
  DAT_EXTMEM_d8d1 = 0x7f;
  _1_3 = 1;
  FUN_CODE_07da(0,1,DAT_EXTMEM_d87e,DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d87f;
}


// @@ dev_b5 ea58 callers: 

void FUN_CODE_ea58(void)

{
  if (DAT_EXTMEM_3100 >> 4 != 3) {
    if (DAT_EXTMEM_3100 >> 4 == 2) {
      return;
    }
    return;
  }
  if ((DAT_EXTMEM_0b00 & 3) == 0) {
    return;
  }
  if ((DAT_EXTMEM_1d16 & 0x80) == 0) {
    return;
  }
  return;
}


// @@ dev_b5 ea97 callers: d5d9 fd26 ee0d 

void FUN_CODE_ea97(void)

{
  if ((DAT_EXTMEM_da0f >> 1 & 3) == 1) {
    FUN_CODE_f3c8();
    _1_0 = _0_7 & 1;
    FUN_CODE_fcf9();
    _1_0 = _0_7 & 1;
    FUN_CODE_fd35();
    return;
  }
  _1_0 = 0;
  FUN_CODE_fcf9(DAT_EXTMEM_da0f);
  _1_0 = 0;
  FUN_CODE_fd35();
  if (_0_7 == 0) {
    DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0x3f;
    return;
  }
  FUN_CODE_f3c8(DAT_EXTMEM_31c0 & 0x3f | 0x80);
  return;
}


// @@ dev_b5 ead6 callers: f6eb a8e6 e311 

void FUN_CODE_ead6(byte param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  char in_PSW;
  
  DAT_EXTMEM_d88a = param_1;
  DAT_EXTMEM_d88b = param_2;
  FUN_CODE_fcdb();
  if ((-1 < in_PSW) &&
     ((byte)-(((DAT_EXTMEM_d88b < 2U - (in_PSW >> 7)) << 7) >> 7) <= DAT_EXTMEM_d88a)) {
    bVar1 = 1 < DAT_EXTMEM_d88b;
    DAT_EXTMEM_d88b = DAT_EXTMEM_d88b - 2;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + (-1 - ((bVar1 << 7) >> 7));
  }
  bVar2 = DAT_EXTMEM_d88b;
  DAT_EXTMEM_0014 = FUN_CODE_f7b2(0xdcf5,DAT_EXTMEM_d88a);
  DAT_EXTMEM_0015 = bVar2;
  return;
}


// @@ dev_b5 eb13 callers: cade 

void FUN_CODE_eb13(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == '\x02') {
    puVar1 = &DAT_EXTMEM_1040;
  }
  else {
    if (param_1 == '\x03') {
      DAT_EXTMEM_1040 = 0;
      return;
    }
    if (param_1 == '\x04') {
      puVar1 = &DAT_EXTMEM_103e;
    }
    else {
      if (param_1 == '\x05') {
        DAT_EXTMEM_103e = 0;
        return;
      }
      if (param_1 == '\x11') {
        DAT_EXTMEM_1003 = 0;
        return;
      }
      if (param_1 != '\x10') {
        return;
      }
      puVar1 = &DAT_EXTMEM_1003;
    }
  }
  *puVar1 = 0x82;
  puVar1[1] = 2;
  return;
}


// @@ dev_b5 eb4f callers: fb00 d79f 

void FUN_CODE_eb4f(byte param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return;
  }
  if ((DAT_EXTMEM_0010 & 0x10) == 0) {
    return;
  }
  if ((DAT_EXTMEM_0010 & 1) != 0) {
    DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xdf | 0x20;
    cVar1 = (param_1 < 2) << 7;
    if (param_1 != 2) {
      return;
    }
    _1_2 = 0;
    FUN_CODE_dc13(0x20,0,0x10,0,0xa8);
    if (cVar1 < '\0') {
      return;
    }
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xef;
  return;
}


// @@ dev_b5 eb8a callers: c0d6 

undefined1 FUN_CODE_eb8a(char param_1,char param_2)

{
  undefined1 uVar1;
  short sVar2;
  
  sVar2 = -0x277f;
  uVar1 = FUN_CODE_9586();
  *(undefined1 *)(sVar2 + 1) = uVar1;
  *(undefined1 *)(sVar2 + 2) = uVar1;
  while (param_2 != '\0' || param_1 != '\0') {
    sVar2 = -0x277e;
    DAT_EXTMEM_d883 = param_1;
    DAT_EXTMEM_d884 = param_2;
    FUN_CODE_1466(DAT_EXTMEM_d881,DAT_EXTMEM_d882);
    DAT_EXTMEM_d881 = *(undefined1 *)(sVar2 + 1);
    DAT_EXTMEM_d882 = *(undefined1 *)(sVar2 + 2);
  }
  return DAT_EXTMEM_d882;
}


// @@ dev_b5 ebc3 callers: 8b9a 

void FUN_CODE_ebc3(char param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char in_PSW;
  char *pcVar5;
  
  bVar2 = DAT_EXTMEM_d89c - (in_PSW >> 7);
  DAT_EXTMEM_d8a2 = param_2 - bVar2;
  DAT_EXTMEM_d8a1 = param_1 - (DAT_EXTMEM_d89b - (((param_2 < bVar2) << 7) >> 7));
  bVar1 = CARRY1(DAT_EXTMEM_d898,DAT_EXTMEM_d89c);
  DAT_EXTMEM_d898 = DAT_EXTMEM_d898 + DAT_EXTMEM_d89c;
  DAT_EXTMEM_d897 = DAT_EXTMEM_d897 + (DAT_EXTMEM_d89b - ((bVar1 << 7) >> 7));
  pcVar5 = &DAT_EXTMEM_d898;
  cVar3 = BANK0_R6;
  cVar4 = BANK0_R7;
  if (BANK0_R7 == '\0' && BANK0_R6 == '\0') {
    cVar4 = '\x01';
    cVar3 = '\0';
  }
  FUN_CODE_9db0(cVar3,DAT_EXTMEM_d897,DAT_EXTMEM_d898);
  *pcVar5 = cVar4;
  return;
}


// @@ dev_b5 ebe3 callers: 8b9a 

void FUN_CODE_ebe3(undefined1 *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = param_1 + 1;
  cVar1 = BANK0_R6;
  cVar2 = BANK0_R7;
  if (BANK0_R7 == '\0' && BANK0_R6 == '\0') {
    cVar2 = '\x01';
    cVar1 = '\0';
  }
  FUN_CODE_9db0(cVar1,*param_1,*pcVar3);
  *pcVar3 = cVar2;
  return;
}


// @@ dev_b5 ebfa callers: bbb2 

void FUN_CODE_ebfa(char param_1)

{
  if (param_1 == '\x01') {
    if ((DAT_EXTMEM_800e & 0x80) == 0) {
      DAT_EXTMEM_800f = DAT_EXTMEM_800f & 0xe7;
      DAT_EXTMEM_800e = DAT_EXTMEM_800e & 0x7f | 0x80;
      FUN_CODE_f9c2(0,6);
    }
  }
  else {
    DAT_EXTMEM_800e = DAT_EXTMEM_800e & 0x7f;
  }
  DAT_EXTMEM_800f = DAT_EXTMEM_800f & 0xe7 | 0x18;
  return;
}


// @@ dev_b5 ec30 callers: 

void FUN_CODE_ec30(void)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_f05b();
  if (bVar1 < 3) {
    DAT_EXTMEM_d8cf = 0;
    DAT_EXTMEM_d8d0 = 0;
    DAT_EXTMEM_d8d1 = 0x2b;
    _1_3 = 1;
    FUN_CODE_07da(0,1,0x15,2,0xcd);
    if (((DAT_INTMEM_2b & 0xf0) == 0) || ((DAT_INTMEM_2b & 0xf0) == 0x10)) {
      return;
    }
  }
  return;
}


// @@ dev_b5 ec66 callers: e1c6 

void FUN_CODE_ec66(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d891 = FUN_CODE_d790(0xd890);
  FUN_CODE_d734(0x8141);
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar1 = BANK0_R1;
  FUN_CODE_d734(0x8141);
  FUN_CODE_d772();
  FUN_CODE_d750(0xd890);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  BANK0_R1 = uVar1;
  BANK0_R2 = uVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_1236();
  return;
}


// @@ dev_b5 ec9c callers: b8ff 

void FUN_CODE_ec9c(void)

{
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d887;
  DAT_EXTMEM_d8dd = 7;
  DAT_EXTMEM_d8de = 0xd3;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 ecc8 callers: b8ff 

char FUN_CODE_ecc8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d888 * -0x7a;
}


// @@ dev_b5 ecd2 callers: e70f 

void FUN_CODE_ecd2(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_fee7();
  if (-1 < in_PSW) {
    nop();
    nop();
  }
  DAT_EXTMEM_d8c1 = DAT_EXTMEM_d880 == '\x01';
  FUN_CODE_07c8(0xfe,0xc,0,0x60);
  return;
}


// @@ dev_b5 ed08 callers: e11d 

void FUN_CODE_ed08(void)

{
  FUN_CODE_f56f(0x16);
  FUN_CODE_f56f(0x18);
  FUN_CODE_f56f(0x17);
  FUN_CODE_f198();
  _0_6 = 0;
  FUN_CODE_fd44();
  DAT_EXTMEM_06d4 = DAT_EXTMEM_06d4 & 0xef;
  DAT_EXTMEM_06c0 = 0;
  DAT_EXTMEM_06c1 = DAT_EXTMEM_06c1 & 0xf;
  DAT_EXTMEM_dd17 = DAT_EXTMEM_dd17 & 0xf8;
  FUN_CODE_d91a();
  FUN_CODE_fc3c();
  return;
}


// @@ dev_b5 ed3d callers: fd60 

void FUN_CODE_ed3d(void)

{
  char in_PSW;
  
  if (_0_7 == '\0') {
    FUN_CODE_feca();
    if (in_PSW < '\0') {
      FUN_CODE_ed65();
      _1_0 = 0;
      FUN_CODE_fa92();
      _1_0 = 0;
      FUN_CODE_0300();
    }
  }
  else {
    FUN_CODE_feca();
    if (-1 < in_PSW) {
      _1_0 = 1;
      FUN_CODE_0300();
      FUN_CODE_ed65();
      _1_0 = 1;
      FUN_CODE_fa92();
      return;
    }
  }
  return;
}


// @@ dev_b5 ed65 callers: ed3d 

void FUN_CODE_ed65(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_0306();
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_2;
  return;
}


// @@ dev_b5 ed71 callers: 

void FUN_CODE_ed71(char param_1)

{
  if ((DAT_EXTMEM_da92 & 1) == 0) {
    DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xfb | 4;
  }
  else {
    DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xfb;
  }
  if ((param_1 == '\x04') || ((DAT_EXTMEM_da92 >> 1 & 1) != 0)) {
    DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xf7;
    return;
  }
  DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xf7 | 8;
  return;
}


// @@ dev_b5 eda5 callers: dea9 df05 e26d e016 e62c e678 

char FUN_CODE_eda5(void)

{
  char cVar1;
  
  cVar1 = DAT_INTMEM_2b;
  DAT_INTMEM_2b = DAT_INTMEM_2b + -1;
  return cVar1 + -1;
}


// @@ dev_b5 edae callers: dea9 df05 e26d e016 e62c e678 

void FUN_CODE_edae(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  DAT_INTMEM_2b = 0x32;
  return;
}


// @@ dev_b5 edb8 callers: dea9 df05 e26d e016 e62c e678 

void FUN_CODE_edb8(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  DAT_INTMEM_2b = 0x32;
  return;
}


// @@ dev_b5 edc2 callers: dea9 df05 e26d e016 e62c e678 

void FUN_CODE_edc2(byte *param_1)

{
  *param_1 = *param_1 & 0xdf;
  *param_1 = *param_1 & 0xef;
  return;
}


// @@ dev_b5 edcb callers: f9da f5fd e016 e833 

void FUN_CODE_edcb(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b5 edd2 callers: f991 fc9e f620 e0c7 f5da e4a8 

void FUN_CODE_edd2(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b5 edd9 callers: da81 

void FUN_CODE_edd9(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = &DAT_EXTMEM_d888;
  bVar1 = ~param_3;
  if (bVar1 == 0) {
    bVar1 = ~param_2;
  }
  DAT_EXTMEM_d887 = param_2;
  DAT_EXTMEM_d888 = param_3;
  DAT_EXTMEM_d889 = param_1;
  if (bVar1 != 0) {
    bVar1 = FUN_CODE_f764();
    *pbVar3 = bVar1 | 0x40;
    puVar4 = (undefined1 *)0xd889;
    FUN_CODE_f751(DAT_EXTMEM_d888,BANK0_R6,0xff,0,DAT_EXTMEM_d887);
    FUN_CODE_0768();
    uVar2 = FUN_CODE_f764();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 ee0d callers: 

void FUN_CODE_ee0d(undefined1 param_1,char param_2)

{
  _0_7 = 1;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_cd39();
  _0_7 = 1;
  FUN_CODE_ea97();
  if (DAT_EXTMEM_d87c == '\x03') {
LAB_CODE_ee2f:
    FUN_CODE_0756(DAT_EXTMEM_d87d);
    return;
  }
  if (DAT_EXTMEM_d87c == '\x04') {
    FUN_CODE_075c(4,DAT_EXTMEM_d87d);
  }
  else if (DAT_EXTMEM_d87c == '\x02') goto LAB_CODE_ee2f;
  return;
}


// @@ dev_b5 ee40 callers: b71e 

void FUN_CODE_ee40(char param_1)

{
  char cVar1;
  char cVar2;
  
  FUN_CODE_05a0();
  cVar2 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    return;
  }
  cVar1 = DAT_EXTMEM_dd0f;
  FUN_CODE_ef0c();
  if (cVar2 < '\0') {
    FUN_CODE_0462();
    if (cVar1 == '\x01') {
      FUN_CODE_059a();
      if (cVar1 == '\x01') {
        return;
      }
    }
  }
  else {
    FUN_CODE_0462();
    if (cVar1 == '\x01') {
      FUN_CODE_059a();
      if (cVar1 == '\x01') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b5 ee72 callers: d476 

void FUN_CODE_ee72(byte param_1,char param_2)

{
  if (param_2 == '\x01') {
    DAT_EXTMEM_06c8 = DAT_EXTMEM_06c8 & 0x8f | param_1 << 4;
    return;
  }
  if (param_2 == '\x02') {
    DAT_EXTMEM_06c8 = DAT_EXTMEM_06c8 & 0xf8 | param_1;
    return;
  }
  if (param_2 == '\x03') {
    DAT_EXTMEM_06c8 = DAT_EXTMEM_06c8 & 0x88 | param_1 << 4 | param_1;
  }
  return;
}


// @@ dev_b5 eea4 callers: abb7 

char FUN_CODE_eea4(byte param_1)

{
  return (param_1 & 7) << 3;
}


// @@ dev_b5 eeac callers: abb7 

void FUN_CODE_eeac(byte param_1)

{
  DAT_EXTMEM_06a3 = DAT_EXTMEM_06a3 & 0xc0 | param_1 & 0x3f;
  return;
}


// @@ dev_b5 eeb8 callers: abb7 

char FUN_CODE_eeb8(void)

{
  return DAT_INTMEM_35 - (DAT_INTMEM_37 - (((DAT_INTMEM_36 < DAT_INTMEM_38) << 7) >> 7));
}


// @@ dev_b5 eec4 callers: abb7 

char FUN_CODE_eec4(void)

{
  char in_PSW;
  
  return DAT_INTMEM_37 -
         (DAT_INTMEM_35 - (((DAT_INTMEM_38 < (byte)(DAT_INTMEM_36 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 eecf callers: abb7 

void FUN_CODE_eecf(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b5 eed6 callers: d9b2 

void FUN_CODE_eed6(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = TF2;
  if (cVar1 != '\0') {
    TF2 = 0;
    bVar2 = FUN_CODE_95a5(BANK3_R6);
    *param_1 = bVar2 | 8;
    _8_0 = 1;
    if (4 < (DAT_EXTMEM_ffad & 7)) {
      FUN_CODE_946f((DAT_EXTMEM_ffad & 7) - 5);
    }
    _7_7 = 1;
  }
  return;
}


// @@ dev_b5 ef08 callers: febd b71e 

byte FUN_CODE_ef08(void)

{
  return DAT_EXTMEM_dd0f >> 7 | (DAT_EXTMEM_dd0f >> 5) << 7;
}


// @@ dev_b5 ef0c callers: ef9b f6a9 ee40 

byte FUN_CODE_ef0c(byte param_1)

{
  return param_1 >> 7 | (param_1 >> 5) << 7;
}


// @@ dev_b5 ef13 callers: dc75 

void FUN_CODE_ef13(void)

{
  return;
}


// @@ dev_b5 ef1a callers: e172 b71e 

byte FUN_CODE_ef1a(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b5 ef21 callers: b71e 

byte FUN_CODE_ef21(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dd0e >> 4;
}


// @@ dev_b5 ef2b callers: e406 

byte FUN_CODE_ef2b(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_dd0f >> 1 | in_PSW & 0x80;
}


// @@ dev_b5 ef32 callers: e172 

void FUN_CODE_ef32(void)

{
  DAT_EXTMEM_d87c = 1;
  return;
}


// @@ dev_b5 ef39 callers: 

void FUN_CODE_ef39(char *param_1)

{
  DAT_INTMEM_41 = '\0';
  while( true ) {
    FUN_CODE_9432(DAT_INTMEM_41);
    if ((*param_1 != '\0') && (*param_1 == BANK1_R7)) break;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    if (DAT_INTMEM_41 == '\x0f') {
      return;
    }
  }
  FUN_CODE_9432(DAT_INTMEM_41);
  *param_1 = '\0';
  return;
}


// @@ dev_b5 ef6a callers: 

void FUN_CODE_ef6a(char *param_1)

{
  DAT_INTMEM_41 = '\0';
  while( true ) {
    FUN_CODE_9432(DAT_INTMEM_41);
    if ((*param_1 != '\0') && (*param_1 == BANK2_R7)) break;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    if (DAT_INTMEM_41 == '\x0f') {
      return;
    }
  }
  FUN_CODE_9432(DAT_INTMEM_41);
  *param_1 = '\0';
  return;
}


// @@ dev_b5 ef9b callers: 

byte FUN_CODE_ef9b(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  cVar3 = (1 < DAT_EXTMEM_dd0e >> 4) << 7;
  if (DAT_EXTMEM_dd0e >> 4 != 2) {
    return DAT_EXTMEM_dd0e >> 4;
  }
  bVar1 = DAT_EXTMEM_dd0f;
  bVar2 = FUN_CODE_ef0c(2);
  if (cVar3 < '\0') {
    return bVar2;
  }
  bVar2 = bVar1 >> 6 | (bVar1 >> 4) << 7;
  if ((char)((bVar1 >> 5) << 7) < '\0') {
    return bVar2;
  }
  return bVar2;
}


// @@ dev_b5 efcb callers: dd94 

void FUN_CODE_efcb(void)

{
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d87e;
  DAT_EXTMEM_d8dd = 0x23;
  return;
}


// @@ dev_b5 efd8 callers: dd94 

void FUN_CODE_efd8(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0x23;
  return;
}


// @@ dev_b5 efe5 callers: dd94 

void FUN_CODE_efe5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  _1_3 = 0;
  return;
}


// @@ dev_b5 efed callers: d4ed 

undefined1 FUN_CODE_efed(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b5 effb callers: 

void FUN_CODE_effb(void)

{
  byte bVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_ffc4 = DAT_EXTMEM_ffc4 & 199 | 0x10;
  HIFLG_0 = 1;
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf | 0xf0;
  pbVar2 = &DAT_EXTMEM_ffae;
  DAT_EXTMEM_ffae = 0xff;
  bVar1 = FUN_CODE_95a5();
  *pbVar2 = bVar1 | 0x10;
  FUN_CODE_946f();
  bVar1 = FUN_CODE_95a5();
  *pbVar2 = bVar1 | 0x80;
  *pbVar2 = *pbVar2 & 0x7f | 4;
  return;
}


// @@ dev_b5 f02b callers: e1c6 

void FUN_CODE_f02b(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d891 = FUN_CODE_d790(0xd890);
  FUN_CODE_d731();
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar1 = BANK0_R1;
  FUN_CODE_d731();
  FUN_CODE_d772();
  FUN_CODE_d750(0xd890);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  BANK0_R1 = uVar1;
  BANK0_R2 = uVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_1236();
  return;
}


// @@ dev_b5 f05b callers: be46 f92c ec30 f33a f855 

byte FUN_CODE_f05b(byte param_1)

{
  byte *pbVar1;
  
  if (param_1 == 1) {
    return (DAT_EXTMEM_6f00 & 0x70) >> 4;
  }
  if (param_1 == 2) {
    pbVar1 = &DAT_EXTMEM_6f00;
  }
  else {
    if (param_1 != 0) {
      return param_1;
    }
    pbVar1 = &DAT_EXTMEM_6f01;
  }
  return *pbVar1 & 7;
}


// @@ dev_b5 f08a callers: bd6b d385 d3fe 

byte FUN_CODE_f08a(void)

{
  byte bVar1;
  byte bVar2;
  
  FUN_CODE_959a();
  bVar1 = DAT_INTMEM_4b - DAT_EXTMEM_d8a2;
  bVar2 = DAT_INTMEM_4a - (DAT_EXTMEM_d8a1 - (((DAT_INTMEM_4b < DAT_EXTMEM_d8a2) << 7) >> 7));
  FUN_CODE_002e();
  bVar1 = 0x80 - (((bVar1 < 0x80) << 7) >> 7);
  if (bVar1 <= (bVar2 ^ 0x80)) {
    FUN_CODE_959a((bVar2 ^ 0x80) - bVar1);
  }
  return DAT_EXTMEM_d8a2;
}


// @@ dev_b5 f0b8 callers: d075 

void FUN_CODE_f0b8(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_171d(param_1,param_1);
  DAT_EXTMEM_0069 = param_2;
  return;
}


// @@ dev_b5 f0ba callers: d075 

void FUN_CODE_f0ba(undefined1 param_1)

{
  FUN_CODE_171d();
  DAT_EXTMEM_0069 = param_1;
  return;
}


// @@ dev_b5 f0c6 callers: f502 f4dd 

void FUN_CODE_f0c6(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x69;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 f0df callers: f502 f4dd 

byte FUN_CODE_f0df(void)

{
  return DAT_EXTMEM_006a & 0x3f;
}


// @@ dev_b5 f0e6 callers: b51f a8e6 e311 af9a 

void FUN_CODE_f0e6(byte param_1,undefined1 param_2)

{
  char in_PSW;
  
  DAT_EXTMEM_d889 = param_1;
  DAT_EXTMEM_d88a = param_2;
  FUN_CODE_fcdb();
  if (-1 < in_PSW) {
    DAT_EXTMEM_001e = DAT_EXTMEM_dcf3 & 0xfd | (DAT_EXTMEM_d889 & 1) * '\x02';
    DAT_EXTMEM_001c = DAT_EXTMEM_d88a;
    DAT_EXTMEM_dcf3 = DAT_EXTMEM_001e;
  }
  return;
}


// @@ dev_b5 f113 callers: bc85 bbb2 

byte FUN_CODE_f113(byte param_1)

{
  byte bVar1;
  
  if (param_1 == 1) {
    DAT_EXTMEM_0009 = DAT_EXTMEM_0009 & 0xf7 | 8;
    DAT_EXTMEM_dd18 = 2;
  }
  else {
    if (param_1 != 0) {
      return param_1;
    }
    DAT_EXTMEM_0009 = DAT_EXTMEM_0009 & 0xf7;
    DAT_EXTMEM_dd18 = 1;
  }
  bVar1 = DAT_SFR_91;
  bVar1 = bVar1 & 0xef | 0x10;
  DAT_SFR_91 = bVar1;
  return bVar1;
}


// @@ dev_b5 f140 callers: b304 

void FUN_CODE_f140(void)

{
  _0_6 = 0;
  FUN_CODE_fd44();
  if ((DAT_EXTMEM_06c0 & 0x20) == 0x20) {
    DAT_EXTMEM_06c6 = DAT_EXTMEM_06c6 & 0x3f;
  }
  if ((DAT_EXTMEM_06c0 & 0x10) == 0x10) {
    DAT_EXTMEM_06c7 = DAT_EXTMEM_06c7 & 0x3f;
  }
  _0_6 = 1;
  FUN_CODE_fd44();
  return;
}


// @@ dev_b5 f16c callers: c03d 

void FUN_CODE_f16c(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_0066 = param_1;
  DAT_EXTMEM_0067 = (DAT_EXTMEM_0067 & 0x4b | param_2 << 4 | ((_0_6 << 7) >> 7) * -4) & 0x77 | 0x80;
  return;
}


// @@ dev_b5 f198 callers: b304 f424 f912 ed08 

void FUN_CODE_f198(void)

{
  _0_6 = 0;
  FUN_CODE_fd44();
  DAT_EXTMEM_06c6 = DAT_EXTMEM_06c6 & 0x37 | 0xc0;
  DAT_EXTMEM_06c7 = DAT_EXTMEM_06c7 & 0x37 | 0xc0;
  _0_6 = 1;
  FUN_CODE_fd44();
  FUN_CODE_fc5e(3);
  return;
}


// @@ dev_b5 f1c3 callers: b41a 

void FUN_CODE_f1c3(void)

{
  if (_0_6 == 1) {
    DAT_EXTMEM_b676 = DAT_EXTMEM_b676 & 0x6f | 0x90;
    DAT_EXTMEM_b677 = 0x40;
  }
  else {
    DAT_EXTMEM_b676 = DAT_EXTMEM_b676 & 0x60 | 0x8f;
    DAT_EXTMEM_b677 = 1;
  }
  _1_5 = _0_6 & 1;
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = 0x30;
  FUN_CODE_cf65();
  return;
}


// @@ dev_b5 f1ee callers: 

void FUN_CODE_f1ee(void)

{
  DAT_EXTMEM_d8a1 = 0;
  DAT_EXTMEM_d8a2 = 0;
  FUN_CODE_0726(0,0,0,8);
  FUN_CODE_072c(0);
  _0_6 = 0;
  FUN_CODE_0732();
  FUN_CODE_0738();
  _0_7 = 1;
  FUN_CODE_073e();
  FUN_CODE_f46e(0,10,1);
  return;
}


// @@ dev_b5 f218 callers: f6eb c656 e759 

byte FUN_CODE_f218(char param_1,byte param_2)

{
  bool bVar1;
  char in_PSW;
  
  FUN_CODE_f7a8(0x14);
  DAT_EXTMEM_d88d = param_1;
  DAT_EXTMEM_d88e = param_2;
  FUN_CODE_fcdb();
  if (-1 < in_PSW) {
    bVar1 = 0xfd < DAT_EXTMEM_d88e;
    DAT_EXTMEM_d88e = DAT_EXTMEM_d88e + 2;
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d88e;
}


// @@ dev_b5 f242 callers: f424 

void FUN_CODE_f242(char param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_f8a7();
  if (cVar1 == '\0') {
    return;
  }
  if ((param_1 == '\x03') && ((DAT_EXTMEM_0b00 & 3) == 0)) {
    return;
  }
  return;
}


// @@ dev_b5 f26c callers: cca4 

char FUN_CODE_f26c(undefined1 param_1,undefined1 param_2,char param_3)

{
  DAT_EXTMEM_07d3 = *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
  return param_3 * '\n';
}


// @@ dev_b5 f280 callers: cca4 

char FUN_CODE_f280(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return param_3 * '\n';
}


// @@ dev_b5 f287 callers: e363 

byte FUN_CODE_f287(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x67;
  param_2[2] = 0;
  return DAT_EXTMEM_07d1 & 0xf8;
}


// @@ dev_b5 f28e callers: e363 

byte FUN_CODE_f28e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_07d1 & 0xf8;
}


// @@ dev_b5 f28f callers: cca4 

byte FUN_CODE_f28f(void)

{
  return DAT_EXTMEM_07d1 & 0xf8;
}


// @@ dev_b5 f296 callers: 

void FUN_CODE_f296(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae78();
  if (cVar1 == '\0') {
    FUN_CODE_af2d();
    FUN_CODE_0816();
    FUN_CODE_0816(2,0x25,2,0xc9);
    return;
  }
  DAT_EXTMEM_b683 = 0;
  DAT_EXTMEM_b684 = 2;
  return;
}


// @@ dev_b5 f2bf callers: 

void FUN_CODE_f2bf(undefined1 param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  
  cVar1 = (param_3 == '\0') << 7;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  if ((param_3 == '\x01') && (FUN_CODE_feeb(), -1 < cVar1)) {
    FUN_CODE_0bc4();
  }
  else {
    FUN_CODE_0bca(0,0);
  }
  FUN_CODE_0bd0(DAT_EXTMEM_d87f,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b5 f2e8 callers: b8ed b8f7 b80f 

void FUN_CODE_f2e8(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d952 = param_2;
  DAT_EXTMEM_d953 = param_3;
  FUN_CODE_fe27();
  puVar1 = &DAT_EXTMEM_d952;
  FUN_CODE_f72b();
  FUN_CODE_f740();
  *puVar1 = param_1;
  FUN_CODE_fef3(DAT_EXTMEM_d952,DAT_EXTMEM_d953);
  return;
}


// @@ dev_b5 f311 callers: da81 

void FUN_CODE_f311(void)

{
  DAT_EXTMEM_0089 = DAT_EXTMEM_0089 & 0xe0 | BANK0_R5 & 0x1f;
  DAT_EXTMEM_008a = DAT_EXTMEM_008a & 0x81 | BANK0_R6 & 0x7e;
  DAT_EXTMEM_0020 = DAT_EXTMEM_0020 & 0x7f | BANK0_R5 & 0x80;
  return;
}


// @@ dev_b5 f33a callers: 

void FUN_CODE_f33a(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = 0;
  FUN_CODE_f05b();
  if (((bVar1 < 3) && (cVar2 = FUN_CODE_f8a7(), cVar2 != '\0')) && ((DAT_EXTMEM_dcd8 & 1) != 0)) {
    DAT_EXTMEM_dcd8 = DAT_EXTMEM_dcd8 & 0xfe;
    return;
  }
  return;
}


// @@ dev_b5 f362 callers: fb16 

void FUN_CODE_f362(char param_1)

{
  char cVar1;
  
  if ((param_1 - 3U < 3) && (cVar1 = FUN_CODE_f8a7(), cVar1 != '\0')) {
    DAT_EXTMEM_dcd8 = DAT_EXTMEM_dcd8 & 0xfe;
    DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xfe | 1;
  }
  return;
}


// @@ dev_b5 f38a callers: e311 

void FUN_CODE_f38a(char param_1)

{
  if (param_1 - 3U < 3) {
    DAT_EXTMEM_3100 = DAT_EXTMEM_3100 & 0xf | 0x30;
  }
  else if (param_1 == '\0') {
    DAT_EXTMEM_3100 = DAT_EXTMEM_3100 & 0xf | 0x20;
  }
  DAT_EXTMEM_310c = DAT_EXTMEM_310c & 0xfd;
  return;
}


// @@ dev_b5 f3b1 callers: cd39 

byte FUN_CODE_f3b1(undefined1 param_1)

{
  DAT_EXTMEM_000c = param_1;
  DAT_EXTMEM_1617 = DAT_EXTMEM_1617 & 0xf8;
  DAT_EXTMEM_1618 = DAT_EXTMEM_1618 & 0xcf;
  return DAT_EXTMEM_161c & 0x7f;
}


// @@ dev_b5 f3c0 callers: cd39 

byte FUN_CODE_f3c0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_161c & 0x7f;
}


// @@ dev_b5 f3c8 callers: ea97 

void FUN_CODE_f3c8(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_31a0 = DAT_EXTMEM_31a0 & 0x77;
  DAT_EXTMEM_31b0 = DAT_EXTMEM_31b0 & 0x3f;
  return;
}


// @@ dev_b5 f3d8 callers: 

void FUN_CODE_f3d8(void)

{
  byte bVar1;
  
  bVar1 = *(byte *)CONCAT11(-0x26 - (((0x1bU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                            DAT_EXTMEM_db0f * '\x02' - 0x1c) & 7;
  if (((bVar1 == 3) || (bVar1 == 2)) || (bVar1 == 5)) {
    FUN_CODE_0312();
    FUN_CODE_fd94();
  }
  return;
}


// @@ dev_b5 f3fe callers: fc4d 

void FUN_CODE_f3fe(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = _0_7 << 7;
  bVar2 = FUN_CODE_13da(DAT_EXTMEM_dcd1 + 1,DAT_EXTMEM_dcd0 - (((0xfe < DAT_EXTMEM_dcd1) << 7) >> 7)
                        ,DAT_EXTMEM_dccf,bVar1);
  FUN_CODE_1420(bVar2 & 0x7f | bVar1);
  return;
}


// @@ dev_b5 f424 callers: 

void FUN_CODE_f424(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_f242();
  if (in_PSW < '\0') {
    _0_6 = 0;
    FUN_CODE_fd60();
    FUN_CODE_f855();
    FUN_CODE_fb2b();
    FUN_CODE_f198();
    FUN_CODE_fbcd(1);
  }
  FUN_CODE_0330(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 f449 callers: d309 f643 cb77 

void FUN_CODE_f449(void)

{
  if (_1_3 == '\x01') {
    DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0xef | 0x10;
    DAT_EXTMEM_08a1 = DAT_EXTMEM_08a1 & 0xc0;
    DAT_EXTMEM_08a2 = 0x40;
    return;
  }
  DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0xe0 | 0xf;
  DAT_EXTMEM_08a1 = DAT_EXTMEM_08a1 & 0xc0;
  DAT_EXTMEM_08a2 = 1;
  return;
}


// @@ dev_b5 f46e callers: f1ee 

void FUN_CODE_f46e(undefined1 param_1,byte param_2,char param_3)

{
  if (param_3 == '\0') {
    DAT_EXTMEM_3a2c = param_1;
    DAT_EXTMEM_3a2f = param_2;
    return;
  }
  DAT_EXTMEM_3a32 = param_2 & 0xf;
  return;
}


// @@ dev_b5 f493 callers: da81 

void FUN_CODE_f493(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = &DAT_EXTMEM_d887;
  param_3 = ~param_3;
  if (param_3 == 0) {
    param_3 = ~param_2;
  }
  DAT_EXTMEM_d887 = param_1;
  if (param_3 != 0) {
    bVar1 = FUN_CODE_f764();
    *pbVar3 = bVar1 | 0x80;
    puVar4 = (undefined1 *)0xd887;
    FUN_CODE_f74b();
    FUN_CODE_0768(0,0x18);
    uVar2 = FUN_CODE_f764();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f4b8 callers: da81 

void FUN_CODE_f4b8(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = &DAT_EXTMEM_d887;
  param_3 = ~param_3;
  if (param_3 == 0) {
    param_3 = ~param_2;
  }
  DAT_EXTMEM_d887 = param_1;
  if (param_3 != 0) {
    bVar1 = FUN_CODE_f764();
    *pbVar3 = bVar1 | 0xc0;
    puVar4 = (undefined1 *)0xd887;
    FUN_CODE_f74b();
    FUN_CODE_0768(0,4);
    uVar2 = FUN_CODE_f764();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f4dd callers: cc0f 

void FUN_CODE_f4dd(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = &DAT_EXTMEM_d889;
  param_3 = ~param_3;
  if (param_3 == 0) {
    param_3 = ~param_2;
  }
  DAT_EXTMEM_d889 = param_1;
  if (param_3 != 0) {
    bVar1 = FUN_CODE_f0df();
    *pbVar3 = bVar1 | 0x80;
    puVar4 = (undefined1 *)0xd889;
    FUN_CODE_f0c6();
    FUN_CODE_0768(0,0x90);
    uVar2 = FUN_CODE_f0df();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f502 callers: cc0f 

void FUN_CODE_f502(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = &DAT_EXTMEM_d889;
  param_3 = ~param_3;
  if (param_3 == 0) {
    param_3 = ~param_2;
  }
  DAT_EXTMEM_d889 = param_1;
  if (param_3 != 0) {
    bVar1 = FUN_CODE_f0df();
    *pbVar3 = bVar1 | 0xc0;
    puVar4 = (undefined1 *)0xd889;
    FUN_CODE_f0c6();
    FUN_CODE_0768(0,0x20);
    uVar2 = FUN_CODE_f0df();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f527 callers: b304 

void FUN_CODE_f527(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_d924();
    *param_1 = bVar1 | 0x20;
    return;
  }
  if (param_2 == '\x02') {
    bVar1 = FUN_CODE_d924();
    *param_1 = bVar1 | 0x10;
    return;
  }
  if (param_2 == '\x03') {
    bVar1 = FUN_CODE_d924();
    *param_1 = bVar1 | 0x30;
    return;
  }
  bVar1 = FUN_CODE_d924();
  *param_1 = bVar1;
  return;
}


// @@ dev_b5 f54b callers: c656 

void FUN_CODE_f54b(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = 0;
  cVar2 = '\a';
  bVar4 = DAT_EXTMEM_001e & 4;
  do {
    bVar1 = bVar4 << 1;
    bVar3 = bVar3 << 1 | bVar4 >> 7;
    cVar2 = cVar2 + -1;
    bVar4 = bVar1;
  } while (cVar2 != '\0');
  FUN_CODE_f7bf(bVar1,0x1d,bVar3 | DAT_EXTMEM_001e & 1);
  return;
}


// @@ dev_b5 f56f callers: b304 9a4f ed08 fc8e b71e fbf3 

void FUN_CODE_f56f(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_9432(cVar1);
    if ((*param_1 != '\0') && (*param_1 == BANK0_R7)) break;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\x0f') {
      return;
    }
  }
  FUN_CODE_9432(cVar1);
  *param_1 = '\0';
  return;
}


// @@ dev_b5 f593 callers: fb2b 

void FUN_CODE_f593(char param_1)

{
  char cVar1;
  
  if ((param_1 - 3U < 3) && (cVar1 = FUN_CODE_f8a7(), cVar1 != '\0')) {
    DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xfe;
    DAT_EXTMEM_dcd7 = 0;
  }
  return;
}


// @@ dev_b5 f5b7 callers: 

void FUN_CODE_f5b7(void)

{
  DAT_EXTMEM_23aa = 1;
  DAT_EXTMEM_23ab = 0x1d;
  DAT_EXTMEM_23bb = DAT_EXTMEM_23bb & 0x80 | 0x7f;
  DAT_EXTMEM_23b2 = DAT_EXTMEM_23b2 & 0xfa | 5;
  return;
}


// @@ dev_b5 f5da callers: c34d 

void FUN_CODE_f5da(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f1 = DAT_EXTMEM_00f1 & 0xbf;
    FUN_CODE_edd2(0x6f26);
    return;
  }
  DAT_EXTMEM_6f26 = DAT_EXTMEM_6f26 & 0xfd;
  DAT_EXTMEM_00f1 = DAT_EXTMEM_00f1 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 f5fd callers: c34d 

void FUN_CODE_f5fd(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xfe;
    DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xf5 | 10;
    return;
  }
  DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xf5;
  FUN_CODE_edcb(0xf0);
  return;
}


// @@ dev_b5 f620 callers: f9da 

void FUN_CODE_f620(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xfb;
    FUN_CODE_edd2(0x6f27);
    return;
  }
  DAT_EXTMEM_6f27 = DAT_EXTMEM_6f27 & 0xfd;
  DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xfb | 4;
  return;
}


// @@ dev_b5 f643 callers: fe7b 

void FUN_CODE_f643(void)

{
  DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0x3f | 0x80;
  DAT_EXTMEM_08a3 = DAT_EXTMEM_08a3 & 0xf0;
  DAT_EXTMEM_08a4 = 0x30;
  _1_3 = 0;
  FUN_CODE_f449();
  FUN_CODE_fabe(0,0);
  _8_6 = 1;
  return;
}


// @@ dev_b5 f665 callers: a8e6 

void FUN_CODE_f665(void)

{
  DAT_EXTMEM_dcf6 = DAT_EXTMEM_0018 & 0xf | BANK0_R6 << 4;
  DAT_EXTMEM_0018 = DAT_EXTMEM_dcf6;
  DAT_EXTMEM_001b = BANK0_R7;
  return;
}


// @@ dev_b5 f687 callers: 9f7c 

void FUN_CODE_f687(void)

{
  DAT_INTMEM_2b = (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
  DAT_INTMEM_2c = DAT_EXTMEM_0045;
  return;
}


// @@ dev_b5 f6a9 callers: 

void FUN_CODE_f6a9(char param_1)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  byte *pbVar3;
  
  pbVar3 = &DAT_EXTMEM_dd0f;
  bVar1 = BANK0_R7;
  bVar2 = DAT_EXTMEM_dd0f;
  FUN_CODE_ef0c();
  if ((in_PSW < '\0') && (param_1 == '\x02')) {
    *pbVar3 = bVar2 & 0xbf;
  }
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | bVar1 & 0xf;
  return;
}


// @@ dev_b5 f6ca callers: b304 

void FUN_CODE_f6ca(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_d943();
  if (cVar1 == '0') {
    return;
  }
  cVar1 = FUN_CODE_d943();
  if (cVar1 == ' ') {
    return;
  }
  cVar1 = FUN_CODE_d943();
  if (cVar1 == '\x10') {
    return;
  }
  return;
}


// @@ dev_b5 f6eb callers: e06f 

void FUN_CODE_f6eb(char param_1,byte param_2)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = param_2;
  FUN_CODE_f218();
  FUN_CODE_ead6(DAT_EXTMEM_d888 + (param_1 - ((CARRY1(DAT_EXTMEM_d889,param_2) << 7) >> 7)) +
                (-1 - (((1 < DAT_EXTMEM_d889 + param_2) << 7) >> 7)),(DAT_EXTMEM_d889 + param_2) - 2
               );
  return;
}


// @@ dev_b5 f70b callers: cade 

void FUN_CODE_f70b(void)

{
  FUN_CODE_e9ef(0x7c,0x93,0x83,0xff,0xd8,1,0);
  FUN_CODE_e9e6(0x94,0x83);
  FUN_CODE_e9e6(0x95,0x83);
  return;
}


// @@ dev_b5 f72b callers: d877 f2e8 

void FUN_CODE_f72b(undefined2 *param_1,undefined1 param_2)

{
  *(undefined1 *)*param_1 = param_2;
  return;
}


// @@ dev_b5 f730 callers: d877 

void FUN_CODE_f730(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2,param_1) = param_3;
  return;
}


// @@ dev_b5 f737 callers: d877 

undefined1 FUN_CODE_f737(void)

{
  return DAT_EXTMEM_d953;
}


// @@ dev_b5 f740 callers: d877 f2e8 

char FUN_CODE_f740(char param_1,byte param_2)

{
  return param_1 - (((0xfe < param_2) << 7) >> 7);
}


// @@ dev_b5 f74b callers: f4b8 f493 

void FUN_CODE_f74b(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x88;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 f751 callers: edd9 

void FUN_CODE_f751(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x88;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 f764 callers: f4b8 edd9 f493 

byte FUN_CODE_f764(void)

{
  return DAT_EXTMEM_0089 & 0x3f;
}


// @@ dev_b5 f76b callers: 

void FUN_CODE_f76b(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    FUN_CODE_9444(cVar1);
    if (*param_1 == BANK1_R7) {
      FUN_CODE_9444(cVar1);
      *param_1 = '\0';
      return;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\f');
  return;
}


// @@ dev_b5 f78a callers: a43c cade 

void FUN_CODE_f78a(char param_1)

{
  if (((param_1 != '\x02') && (param_1 != '\x03')) && (param_1 == '\0')) {
    FUN_CODE_d286(2,0);
    FUN_CODE_d286(2,1);
    FUN_CODE_fdc7();
  }
  return;
}


// @@ dev_b5 f7a8 callers: f218 fe6e 

undefined1 FUN_CODE_f7a8(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 f7b2 callers: fc18 ead6 

void FUN_CODE_f7b2(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2 & 0xf;
  return;
}


// @@ dev_b5 f7bc callers: fc7e fc6e 

byte FUN_CODE_f7bc(char param_1,byte *param_2,char param_3)

{
  return param_1 * param_3 | *param_2;
}


// @@ dev_b5 f7bf callers: f54b 

byte FUN_CODE_f7bf(byte param_1,byte *param_2)

{
  return param_1 | *param_2;
}


// @@ dev_b5 f7c6 callers: 

void FUN_CODE_f7c6(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_9432(cVar1);
    if ((*param_1 == BANK0_R7) && (*param_1 != '\0')) break;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\x0f') {
      return;
    }
  }
  return;
}


// @@ dev_b5 f7e4 callers: c34d 

void FUN_CODE_f7e4(void)

{
  DAT_EXTMEM_5526 = DAT_EXTMEM_5526 & 0x3f;
  DAT_EXTMEM_5536 = DAT_EXTMEM_5536 & 0x3f;
  if (_0_6 == '\0') {
    DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0x9f;
    return;
  }
  DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0x9f | 0x60;
  return;
}


// @@ dev_b5 f801 callers: e11d 

void FUN_CODE_f801(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_fe7b();
  FUN_CODE_030c();
  uVar1 = BANK0_R7;
  FUN_CODE_0312();
  uVar2 = BANK0_R7;
  BANK0_R7 = uVar1;
  FUN_CODE_d476(uVar2);
  _0_6 = 1;
  FUN_CODE_fd44();
  FUN_CODE_fc5e(1);
  return;
}


// @@ dev_b5 f81d callers: bbb2 

void FUN_CODE_f81d(char param_1)

{
  if (param_1 == '\0') {
    DAT_EXTMEM_23aa = 1;
    DAT_EXTMEM_23ab = 0x1d;
    return;
  }
  if (param_1 == '\x01') {
    DAT_EXTMEM_23aa = 2;
    DAT_EXTMEM_23ab = 0x2f;
  }
  return;
}


// @@ dev_b5 f839 callers: fe7b 

void FUN_CODE_f839(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  FUN_CODE_b0c1();
  FUN_CODE_91d6();
  FUN_CODE_b41a();
  FUN_CODE_af5c();
  cVar1 = FUN_CODE_ae77();
  uVar2 = FUN_CODE_af3d(cVar1 == '\0');
  *param_1 = uVar2;
  return;
}


// @@ dev_b5 f855 callers: b304 e166 f424 cb77 cdc6 c9a6 

void FUN_CODE_f855(void)

{
  char cVar1;
  
  cVar1 = '\0';
  FUN_CODE_f05b();
  if (cVar1 == '\x01') {
    return;
  }
  if (cVar1 == '\x02') {
    return;
  }
  if (cVar1 == '\0') {
    return;
  }
  return;
}


// @@ dev_b5 f871 callers: d476 

void FUN_CODE_f871(byte param_1)

{
  DAT_EXTMEM_6f01 = DAT_EXTMEM_6f01 & 0xf8 | param_1;
  DAT_EXTMEM_6f00 = DAT_EXTMEM_6f00 & 0x88 | param_1 << 4 | param_1;
  return;
}


// @@ dev_b5 f88c callers: 9a4f fc8e 

void FUN_CODE_f88c(void)

{
  FUN_CODE_af2d();
  FUN_CODE_0816();
  FUN_CODE_0816(0x40,0x25,2,0xc9);
  DAT_EXTMEM_b683 = 0;
  DAT_EXTMEM_b684 = 0x40;
  return;
}


// @@ dev_b5 f8a7 callers: be46 f92c f242 f362 f593 f33a 

byte FUN_CODE_f8a7(void)

{
  return DAT_EXTMEM_0b00 & 1 ^ 1;
}


// @@ dev_b5 f8b0 callers: fc2a f95f 

void FUN_CODE_f8b0(void)

{
  byte in_PSW;
  
  DAT_EXTMEM_b674 = DAT_EXTMEM_b674 & 0x7f | in_PSW & 0x80;
  return;
}


// @@ dev_b5 f8c2 callers: cade 

void FUN_CODE_f8c2(void)

{
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_bf21(0x7c,0xd8,1,1,2);
  DAT_EXTMEM_1046 = DAT_EXTMEM_d87c;
  return;
}


// @@ dev_b5 f8dd callers: e70f 

void FUN_CODE_f8dd(char param_1)

{
  byte bVar1;
  code cVar2;
  code *pcVar3;
  
  pcVar3 = FUN_CODE_11dc;
  if (param_1 == '\x01') {
    bVar1 = FUN_CODE_aba0(DAT_EXTMEM_11dc & 0xfd | 2);
    *pcVar3 = (code)(bVar1 | 0x80);
    return;
  }
  cVar2 = (code)FUN_CODE_aba0(DAT_EXTMEM_11dc & 0xfd);
  *pcVar3 = cVar2;
  return;
}


// @@ dev_b5 f912 callers: d476 

void FUN_CODE_f912(char param_1)

{
  FUN_CODE_fe56();
  if (param_1 == '\x04') {
    FUN_CODE_f198();
  }
  FUN_CODE_d91a();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0xbf;
  return;
}


// @@ dev_b5 f92c callers: c9a6 

void FUN_CODE_f92c(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = 0;
  FUN_CODE_f05b();
  if (2 < bVar1) {
    return;
  }
  cVar2 = FUN_CODE_f8a7();
  if (cVar2 == '\0') {
    return;
  }
  return;
}


// @@ dev_b5 f946 callers: e909 

void FUN_CODE_f946(void)

{
  DAT_EXTMEM_d8c1 = _0_7 << 7;
  FUN_CODE_07c8(0x7f,0x25,0,0x2a);
  return;
}


// @@ dev_b5 f95f callers: 

void FUN_CODE_f95f(void)

{
  if (DAT_EXTMEM_d952 - 3U < 3) {
    FUN_CODE_f8b0();
  }
  return;
}


// @@ dev_b5 f978 callers: 

void FUN_CODE_f978(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_0022 = DAT_EXTMEM_0022 & 0xfc;
  }
  else if (param_1 == '\0') {
    DAT_EXTMEM_0022 = DAT_EXTMEM_0022 & 0xfc | 3;
    return;
  }
  return;
}


// @@ dev_b5 f991 callers: c34d 

void FUN_CODE_f991(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_6f28 = DAT_EXTMEM_6f28 & 0xf5 | 10;
    return;
  }
  DAT_EXTMEM_6f28 = DAT_EXTMEM_6f28 & 0xf5;
  FUN_CODE_edd2(0xf0);
  return;
}


// @@ dev_b5 f9aa callers: b304 

void FUN_CODE_f9aa(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae78();
  if ((bool)(DAT_EXTMEM_dcd6 & 1) == (cVar1 == '\0')) {
    return;
  }
  return;
}


// @@ dev_b5 f9c2 callers: be46 ca43 d309 dcd5 ebfa abb7 b0c1 e0c7 fbf3 b1d0 

/* WARNING: Removing unreachable block (CODE,0xf9ce) */
/* WARNING: Removing unreachable block (CODE,0xf9d4) */
/* WARNING: Removing unreachable block (CODE,0xf9d5) */

void FUN_CODE_f9c2(char param_1,char param_2)

{
  char cVar1;
  
  if ((param_2 == '\0' && param_1 == '\0') || (cVar1 = TR2, cVar1 == '\0')) {
    return;
  }
  do {
  } while( true );
}


// @@ dev_b5 f9da callers: c34d 

void FUN_CODE_f9da(void)

{
  FUN_CODE_edcb(0x6f27);
  FUN_CODE_e62c(0);
  FUN_CODE_f620(0);
  DAT_EXTMEM_6f27 = DAT_EXTMEM_6f27 & 0xfe;
  return;
}


// @@ dev_b5 f9f2 callers: a8e6 

char FUN_CODE_f9f2(byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = 3 - (((param_2 < 0xd8) << 7) >> 7);
  if (param_1 < bVar1) {
    return param_1 - bVar1;
  }
  return param_1 + (-4 - (((0xcc < param_2) << 7) >> 7));
}


// @@ dev_b5 fa09 callers: 

void FUN_CODE_fa09(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    FUN_CODE_9444(cVar1);
    if (*param_1 == BANK0_R7) {
      FUN_CODE_9444(cVar1);
      *param_1 = '\0';
      return;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\f');
  return;
}


// @@ dev_b5 fa20 callers: 

byte FUN_CODE_fa20(char param_1)

{
  if (param_1 - 3U < 3) {
    return DAT_EXTMEM_dcd5 >> 6;
  }
  return param_1 - 6;
}


// @@ dev_b5 fa37 callers: d5d9 

void FUN_CODE_fa37(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_05cf = DAT_EXTMEM_05cf & 0xf9 | 4;
  }
  else {
    DAT_EXTMEM_05cf = DAT_EXTMEM_05cf & 0xf9;
  }
  FUN_CODE_fe1d();
  return;
}


// @@ dev_b5 fa4e callers: 

void FUN_CODE_fa4e(void)

{
  DAT_EXTMEM_d883 = uEXTMEMffff;
  FUN_CODE_cc0f(0x82,0xfb,0x82,0xcb,0x82,0x3b);
  return;
}


// @@ dev_b5 fa65 callers: fc4d 

byte FUN_CODE_fa65(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(1,DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 >> 5 & 3;
}


// @@ dev_b5 fa7c callers: 

void FUN_CODE_fa7c(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d87d = param_1;
  DAT_EXTMEM_d87e = param_2;
  FUN_CODE_cb77();
  FUN_CODE_fabe(DAT_EXTMEM_d87d,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b5 fa92 callers: ed3d 

void FUN_CODE_fa92(void)

{
  _1_1 = _1_0 & 1;
  DAT_EXTMEM_d880 = DAT_EXTMEM_d87e;
  DAT_EXTMEM_d881 = DAT_EXTMEM_d87f;
  _1_2 = _1_0 & 1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d87e;
  DAT_EXTMEM_d883 = DAT_EXTMEM_d87f;
  FUN_CODE_d309();
  return;
}


// @@ dev_b5 fabe callers: d309 f643 fa7c 

void FUN_CODE_fabe(void)

{
  DAT_EXTMEM_08a5 = DAT_EXTMEM_08a5 & 0xc0 | BANK0_R6;
  DAT_EXTMEM_08a6 = BANK0_R7;
  FUN_CODE_d91d(0x8a7);
  return;
}


// @@ dev_b5 fad4 callers: cb77 cdc6 

void FUN_CODE_fad4(char param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_1 - 3U < 3) {
    FUN_CODE_c862(0);
    uVar1 = BANK0_R7;
  }
  FUN_CODE_dfbc(uVar1,BANK0_R6);
  return;
}


// @@ dev_b5 faea callers: cd39 e70f 8ef0 9f7c da1a 

void FUN_CODE_faea(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8bc = param_1;
  FUN_CODE_feab();
  if (in_PSW < '\0') {
    FUN_CODE_d79f();
    return;
  }
  FUN_CODE_e5e0(DAT_EXTMEM_d8bc);
  return;
}


// @@ dev_b5 fb00 callers: 8f1b e70f 8f34 c656 a8e6 8b9a af9a 9f7c da1a 

void FUN_CODE_fb00(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8a4 = param_1;
  FUN_CODE_feab();
  if (in_PSW < '\0') {
    FUN_CODE_d79f();
    return;
  }
  FUN_CODE_eb4f(DAT_EXTMEM_d8a4);
  return;
}


// @@ dev_b5 fb16 callers: c9a6 

void FUN_CODE_fb16(undefined1 param_1)

{
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_f362();
  _0_6 = 1;
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87c;
  FUN_CODE_fb69();
  return;
}


// @@ dev_b5 fb2b callers: b304 e166 f424 c9a6 

void FUN_CODE_fb2b(undefined1 param_1)

{
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_f593();
  _0_6 = 0;
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87e;
  FUN_CODE_fb69();
  return;
}


// @@ dev_b5 fb40 callers: e8c3 

byte FUN_CODE_fb40(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 >> 3;
}


// @@ dev_b5 fb55 callers: d3fe 

void FUN_CODE_fb55(void)

{
  FUN_CODE_9431();
  return;
}


// @@ dev_b5 fb69 callers: fb2b fb16 

void FUN_CODE_fb69(void)

{
  if (DAT_EXTMEM_d87f - 3U < 3) {
    _0_7 = _0_6 & 1;
    FUN_CODE_dcd5();
  }
  return;
}


// @@ dev_b5 fb7d callers: e546 

void FUN_CODE_fb7d(void)

{
  if (DAT_EXTMEM_d87c - 3U < 3) {
    _1_0 = _0_7 & 1;
    FUN_CODE_fd08();
  }
  return;
}


// @@ dev_b5 fb91 callers: 

void FUN_CODE_fb91(void)

{
  if (((bEXTMEM0002 & 99) == 0) && ((DAT_EXTMEM_000c & 1) == 0)) {
    return;
  }
  return;
}


// @@ dev_b5 fba5 callers: e2bf 

void FUN_CODE_fba5(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2b,DAT_EXTMEM_d8c0,DAT_EXTMEM_d8bf,DAT_EXTMEM_d8be);
  return;
}


// @@ dev_b5 fba8 callers: e2bf 

void FUN_CODE_fba8(undefined1 *param_1)

{
  FUN_CODE_13f3(DAT_INTMEM_2b,param_1[2],param_1[1],*param_1);
  return;
}


// @@ dev_b5 fbb9 callers: e991 

void FUN_CODE_fbb9(char param_1)

{
  FUN_CODE_06cc();
  if (param_1 == '\b') {
    DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0xfe | 1;
    return;
  }
  DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0xfe;
  return;
}


// @@ dev_b5 fbcd callers: b304 f424 e11d c9a6 

void FUN_CODE_fbcd(byte param_1)

{
  DAT_EXTMEM_dd16 = DAT_EXTMEM_dd16 & 0xcf | (param_1 & 3) << 4 | 0x40;
  return;
}


// @@ dev_b5 fbe0 callers: 

void FUN_CODE_fbe0(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_006a = DAT_EXTMEM_006a & 0xdf | 0x20;
    return;
  }
  DAT_EXTMEM_006a = DAT_EXTMEM_006a & 0xdf;
  return;
}


// @@ dev_b5 fbf3 callers: 

void FUN_CODE_fbf3(undefined1 param_1)

{
  DAT_EXTMEM_d898 = param_1;
  FUN_CODE_d385();
  FUN_CODE_f9c2();
  FUN_CODE_f56f(DAT_EXTMEM_d898);
  return;
}


// @@ dev_b5 fc06 callers: c9a6 

void FUN_CODE_fc06(char param_1)

{
  FUN_CODE_0324();
  _0_6 = param_1 == '\x01';
  FUN_CODE_e546();
  thunk_FUN_CODE_9a4f();
  return;
}


// @@ dev_b5 fc18 callers: b51f a8e6 e311 8398 

void FUN_CODE_fc18(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R7;
  DAT_EXTMEM_0018 = FUN_CODE_f7b2(0xdcf6,BANK0_R6);
  DAT_EXTMEM_0019 = uVar1;
  return;
}


// @@ dev_b5 fc2a callers: 

void FUN_CODE_fc2a(void)

{
  if (DAT_EXTMEM_d882 - 3U < 3) {
    FUN_CODE_f8b0();
  }
  return;
}


// @@ dev_b5 fc3c callers: ed08 

void FUN_CODE_fc3c(void)

{
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_07c8(0x7f,0x38,2,0xc9);
  return;
}


// @@ dev_b5 fc4d callers: 

void FUN_CODE_fc4d(void)

{
  byte in_PSW;
  
  FUN_CODE_fa65();
  _0_6 = 0;
  FUN_CODE_0bbe();
  _0_6 = in_PSW >> 7;
  _0_7 = _0_6;
  FUN_CODE_f3fe();
  return;
}


// @@ dev_b5 fc5e callers: b304 f198 f801 

void FUN_CODE_fc5e(byte param_1)

{
  DAT_EXTMEM_dd17 = DAT_EXTMEM_dd17 & 0xf8 | param_1 & 7 | 8;
  return;
}


// @@ dev_b5 fc6e callers: df61 c906 

void FUN_CODE_fc6e(void)

{
  FUN_CODE_f7bc(DAT_EXTMEM_0018 & 0xf0,0x1b,0x10);
  return;
}


// @@ dev_b5 fc7e callers: 8ecc a8e6 8b9a 8ea9 a2b6 af9a 9f7c b0b6 

void FUN_CODE_fc7e(void)

{
  FUN_CODE_f7bc(DAT_EXTMEM_001e & 2,0x1c,0x80);
  return;
}


// @@ dev_b5 fc8e callers: d476 

void FUN_CODE_fc8e(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_aeee();
  FUN_CODE_f56f(0x28);
  FUN_CODE_f88c();
  uVar1 = FUN_CODE_af5c();
  *param_1 = uVar1;
  return;
}


// @@ dev_b5 fc9e callers: c34d 

void FUN_CODE_fc9e(char param_1)

{
  if (param_1 == '\x01') {
    FUN_CODE_edd2();
    return;
  }
  DAT_EXTMEM_800b = DAT_EXTMEM_800b & 0xfd;
  return;
}


// @@ dev_b5 fcae callers: d563 bbb2 

void FUN_CODE_fcae(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_0004 = DAT_EXTMEM_0004 & 0x7f;
    return;
  }
  DAT_EXTMEM_0004 = DAT_EXTMEM_0004 & 0x7f | 0x80;
  return;
}


// @@ dev_b5 fcbd callers: a8e6 

void FUN_CODE_fcbd(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfe;
    return;
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfe | 1;
  return;
}


// @@ dev_b5 fccc callers: e311 

void FUN_CODE_fccc(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xbf;
    return;
  }
  DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 fcdb callers: f0e6 f218 ead6 b51f c656 af9a e06f 8398 

void FUN_CODE_fcdb(void)

{
  return;
}


// @@ dev_b5 fcea callers: e311 aa45 

void FUN_CODE_fcea(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfd;
    return;
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfd | 2;
  return;
}


// @@ dev_b5 fcf9 callers: ea97 fd26 

void FUN_CODE_fcf9(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xcf;
    return;
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xcf | 0x10;
  return;
}


// @@ dev_b5 fd08 callers: fb7d 

void FUN_CODE_fd08(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_b6b3 = 0;
  }
  else {
    DAT_EXTMEM_b6b3 = 0xff;
  }
  return;
}


// @@ dev_b5 fd17 callers: 

void FUN_CODE_fd17(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    FUN_CODE_9431();
    *param_1 = 0;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x0f');
  TR2 = 1;
  return;
}


// @@ dev_b5 fd26 callers: d5d9 

void FUN_CODE_fd26(void)

{
  _0_7 = 0;
  FUN_CODE_ea97();
  _1_0 = 1;
  FUN_CODE_fcf9();
  _1_0 = 1;
  FUN_CODE_fd35();
  return;
}


// @@ dev_b5 fd35 callers: ea97 fd26 

void FUN_CODE_fd35(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_002f = DAT_EXTMEM_002f & 0x3f;
    return;
  }
  DAT_EXTMEM_002f = DAT_EXTMEM_002f & 0x3f | 0x80;
  return;
}


// @@ dev_b5 fd44 callers: b304 f198 f140 ed08 f801 

void FUN_CODE_fd44(void)

{
  DAT_EXTMEM_06c5 = DAT_EXTMEM_06c5 & 0xfe | _0_6 & 1;
  return;
}


// @@ dev_b5 fd52 callers: 

void FUN_CODE_fd52(char param_1)

{
  if (param_1 - 3U < 3) {
    FUN_CODE_ca43();
    return;
  }
  return;
}


// @@ dev_b5 fd60 callers: b304 e166 f424 c9a6 

void FUN_CODE_fd60(void)

{
  _0_7 = _0_6 != '\x01';
  FUN_CODE_ed3d();
  return;
}


// @@ dev_b5 fd6d callers: d5d9 

void FUN_CODE_fd6d(void)

{
  DAT_EXTMEM_3a0b = DAT_EXTMEM_3a0b & 0x30;
  DAT_EXTMEM_3a41 = 0;
  return;
}


// @@ dev_b5 fd7a callers: c9a6 

void FUN_CODE_fd7a(void)

{
  if ((DAT_EXTMEM_dcda & 1) != 1) {
    FUN_CODE_bc90(1);
  }
  return;
}


// @@ dev_b5 fd87 callers: 

void FUN_CODE_fd87(char param_1)

{
  if (param_1 == '\x04') {
    FUN_CODE_090c(BANK0_R5);
    return;
  }
  return;
}


// @@ dev_b5 fd94 callers: f3d8 

void FUN_CODE_fd94(char param_1)

{
  if (param_1 == '\x04') {
    DAT_EXTMEM_dbab = DAT_EXTMEM_dbab | 2;
  }
  return;
}


// @@ dev_b5 fda1 callers: c9a6 

void FUN_CODE_fda1(char param_1)

{
  if (param_1 - 3U < 3) {
    FUN_CODE_e593();
  }
  return;
}


// @@ dev_b5 fdae callers: dc75 

void FUN_CODE_fdae(void)

{
  _0_7 = 1;
  FUN_CODE_0b82(BANK0_R6,BANK0_R7,2,0xc1);
  return;
}


// @@ dev_b5 fdbb callers: da81 da1a 

void FUN_CODE_fdbb(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}


// @@ dev_b5 fdc7 callers: f78a 

void FUN_CODE_fdc7(void)

{
  DAT_EXTMEM_1080 = DAT_EXTMEM_1080 & 0x3f;
  return;
}


// @@ dev_b5 fdd3 callers: b304 

byte FUN_CODE_fdd3(void)

{
  return DAT_EXTMEM_dd17 >> 4 | (DAT_EXTMEM_dd17 >> 2) << 7;
}


// @@ dev_b5 fdde callers: 9a4f 

void FUN_CODE_fdde(void)

{
  if (DAT_EXTMEM_dbd0 == '\t') {
    return;
  }
  return;
}


// @@ dev_b5 fde9 callers: 

void FUN_CODE_fde9(void)

{
  DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0xc0;
  DAT_EXTMEM_31c1 = 0;
  return;
}


// @@ dev_b5 fdf4 callers: feb7 

void FUN_CODE_fdf4(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_1020;
  DAT_EXTMEM_1020 = 4;
  uVar1 = FUN_CODE_e9d4();
  *puVar2 = uVar1;
  return;
}


// @@ dev_b5 fdff callers: d385 d3fe 

undefined1 FUN_CODE_fdff(short param_1,undefined1 param_2)

{
  FUN_CODE_94f4(param_2);
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 fe09 callers: e3b5 

void FUN_CODE_fe09(void)

{
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x7b | 0x80;
  return;
}


// @@ dev_b5 fe13 callers: cc0f 

undefined1 FUN_CODE_fe13(void)

{
  return DAT_EXTMEM_d883;
}


// @@ dev_b5 fe1d callers: d80c e909 fa37 

void FUN_CODE_fe1d(void)

{
  DAT_EXTMEM_05d0 = DAT_EXTMEM_05d0 & 0xef | 0x10;
  return;
}


// @@ dev_b5 fe27 callers: d877 f2e8 

void FUN_CODE_fe27(void)

{
  return;
}


// @@ dev_b5 fe31 callers: da81 

void FUN_CODE_fe31(void)

{
  DAT_EXTMEM_008a = DAT_EXTMEM_008a & 0xfe | 1;
  return;
}


// @@ dev_b5 fe3b callers: 

byte FUN_CODE_fe3b(void)

{
  return DAT_EXTMEM_dd16 >> 4 & 3;
}


// @@ dev_b5 fe4d callers: 

undefined1 FUN_CODE_fe4d(void)

{
  return DAT_EXTMEM_dbbe;
}


// @@ dev_b5 fe56 callers: b304 f912 

byte FUN_CODE_fe56(void)

{
  return DAT_EXTMEM_dd17 & 7;
}


// @@ dev_b5 fe5e callers: b304 

void FUN_CODE_fe5e(void)

{
  DAT_EXTMEM_dd17 = DAT_EXTMEM_dd17 & 0xf7;
  return;
}


// @@ dev_b5 fe66 callers: d5d9 

void FUN_CODE_fe66(void)

{
  DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf0;
  return;
}


// @@ dev_b5 fe6e callers: 8b9a af9a df61 9f7c 

void FUN_CODE_fe6e(void)

{
  FUN_CODE_f7a8(0x18);
  return;
}


// @@ dev_b5 fe75 callers: e11d c9a6 

void FUN_CODE_fe75(void)

{
  FUN_CODE_032a();
  FUN_CODE_fe99();
  return;
}


// @@ dev_b5 fe7b callers: f801 

void FUN_CODE_fe7b(void)

{
  FUN_CODE_f839();
  FUN_CODE_f643();
  return;
}


// @@ dev_b5 fe81 callers: bbb2 

void FUN_CODE_fe81(undefined1 param_1)

{
  DAT_EXTMEM_0004 = param_1;
  return;
}


// @@ dev_b5 fe87 callers: bbb2 

undefined1 FUN_CODE_fe87(void)

{
  return DAT_EXTMEM_0004;
}


// @@ dev_b5 fe8d callers: 

undefined1 FUN_CODE_fe8d(void)

{
  return DAT_EXTMEM_dcbf;
}


// @@ dev_b5 fe93 callers: 

void FUN_CODE_fe93(void)

{
  DAT_EXTMEM_dcbf = 0;
  return;
}


// @@ dev_b5 fe99 callers: fe75 

void FUN_CODE_fe99(undefined1 param_1)

{
  DAT_EXTMEM_dcd9 = param_1;
  return;
}


// @@ dev_b5 fe9f callers: d3fe 

void FUN_CODE_fe9f(undefined1 *param_1)

{
  FUN_CODE_9431();
  *param_1 = 0;
  return;
}


// @@ dev_b5 fea5 callers: d385 d3fe 

undefined1 FUN_CODE_fea5(undefined1 *param_1)

{
  FUN_CODE_9431();
  return *param_1;
}


// @@ dev_b5 feab callers: fb00 d80c d79f faea e909 

byte FUN_CODE_feab(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_31c0 << 1 | in_PSW >> 7;
}


// @@ dev_b5 feb1 callers: e406 

void FUN_CODE_feb1(void)

{
  FUN_CODE_feb7();
  thunk_FUN_CODE_0b76();
  return;
}


// @@ dev_b5 feb7 callers: feb1 

void FUN_CODE_feb7(void)

{
  FUN_CODE_fdf4();
  FUN_CODE_0b70();
  return;
}


// @@ dev_b5 febd callers: b71e 

void FUN_CODE_febd(void)

{
  FUN_CODE_ef08();
  return;
}


// @@ dev_b5 fec2 callers: d64e 

void FUN_CODE_fec2(void)

{
  return;
}


// @@ dev_b5 fec7 callers: 

void thunk_FUN_CODE_0618(void)

{
  FUN_CODE_0204(0x72f5);
  return;
}


// @@ dev_b5 feca callers: ed3d 

void FUN_CODE_feca(void)

{
  return;
}


// @@ dev_b5 fecd callers: 

void thunk_FUN_CODE_e363(void)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  
  cVar1 = '\0';
  DAT_EXTMEM_07d1 = DAT_EXTMEM_07d1 & 0xe7 | 0x18;
  DAT_EXTMEM_07d4 = DAT_EXTMEM_07d4 & 0xf9 | 6;
  DAT_EXTMEM_07d0 = 0xbf;
  DAT_EXTMEM_07cc = 0;
  pcVar3 = FUN_CODE_07c8 + 5;
  FUN_CODE_f28e(DAT_EXTMEM_07cd & 0xef);
  bVar2 = FUN_CODE_f287();
  bVar2 = FUN_CODE_f287(bVar2 | 1);
  bVar2 = FUN_CODE_f287(bVar2 | 2);
  bVar2 = FUN_CODE_f287(bVar2 | 3);
  bVar2 = FUN_CODE_f287(bVar2 | 4);
  *pcVar3 = (code)(bVar2 | 5);
  pcVar3[1] = (code)0x67;
  pcVar3[2] = (code)0x0;
  do {
    FUN_CODE_cca4(BANK0_R6);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x06');
  return;
}


// @@ dev_b5 fed0 callers: 

void thunk_FUN_CODE_06d8(void)

{
  FUN_CODE_025e(0x2beb);
  return;
}


// @@ dev_b5 fed3 callers: 

void thunk_FUN_CODE_e909(void)

{
  byte bVar1;
  byte in_PSW;
  
  DAT_EXTMEM_05b7 = DAT_EXTMEM_05b7 & 0xf | 0x40;
  DAT_EXTMEM_05cd = DAT_EXTMEM_05cd & 0xf;
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_05b9 = 0x82;
  DAT_EXTMEM_05cf = 5;
  DAT_EXTMEM_05e4 = 0;
  FUN_CODE_fe1d();
  DAT_EXTMEM_05f2 = DAT_EXTMEM_05f2 & 0xfd;
  bVar1 = bVar1 & 0xdd;
  if ((DAT_EXTMEM_da0d & 7) != 3) {
    _0_7 = 0;
    FUN_CODE_f946();
  }
  FUN_CODE_feab();
  if (-1 < (char)bVar1) {
    FUN_CODE_06f0(8);
  }
  return;
}


// @@ dev_b5 fed6 callers: fc06 

void thunk_FUN_CODE_9a4f(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  code cVar4;
  byte in_PSW;
  code *pcVar5;
  byte *pbVar6;
  
  cVar2 = FUN_CODE_ae78();
  cVar2 = cVar2 == '\0';
  if (((bool)cVar2) || (FUN_CODE_fdde(), (char)in_PSW < '\0')) {
    FUN_CODE_c862();
    if (cVar2 != '\0') {
      cVar2 = FUN_CODE_ae78();
      if (cVar2 == '\0') {
        DAT_EXTMEM_d8c1 = 0x60;
        cVar2 = -0x37;
        FUN_CODE_07c8(0x9f,0x30,2);
        pcVar5 = FUN_CODE_dcd5 + 5;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9c05();
          *pcVar5 = (code)(bVar3 | 1);
        }
        FUN_CODE_af1a();
        FUN_CODE_06c0();
        if (cVar2 == '\0') {
          DAT_EXTMEM_d8c1 = 0xc;
          FUN_CODE_af1c(0xf3);
          FUN_CODE_07c8();
          FUN_CODE_ae81();
          FUN_CODE_07c8();
          DAT_EXTMEM_d8c1 = 2;
          FUN_CODE_07c8(0xfc,0x8a,2,0xc9);
          pcVar5 = (code *)0xd8c1;
          DAT_EXTMEM_d8c1 = 8;
          FUN_CODE_aed6(0xf4);
          FUN_CODE_07c8();
        }
        bVar3 = FUN_CODE_af6a();
        *pcVar5 = (code)(bVar3 | 0x40);
      }
      else {
        pbVar6 = &DAT_EXTMEM_dcda;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9c05();
          *pbVar6 = bVar3 | 1;
        }
        cVar2 = FUN_CODE_af36();
        if (cVar2 == '\0') {
          FUN_CODE_ae70();
          FUN_CODE_ae70(0xb692);
          in_PSW = in_PSW & 0xdd;
          DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x9f | 0x40;
        }
        pbVar6 = &DAT_EXTMEM_b601;
        in_PSW = in_PSW & 0xdd;
        if ((DAT_EXTMEM_b601 & 0x10) == 0) {
          bVar3 = FUN_CODE_af6a();
          *pbVar6 = bVar3 | 0x80;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b56;
          uVar1 = 1;
        }
        else {
          FUN_CODE_aeee();
          in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b56;
          uVar1 = 0;
        }
        FUN_CODE_081c(uVar1,1);
      }
LAB_CODE_9b56:
      FUN_CODE_af63(FUN_CODE_dcd5);
      if ((char)in_PSW < '\0') {
        return;
      }
      FUN_CODE_cfee(0x28,0,100);
      DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 | 0x20;
      return;
    }
    FUN_CODE_af1a();
    FUN_CODE_06c0();
    if (cVar2 != '\0') {
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_aed6(0xf4);
      FUN_CODE_07c8();
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_af1c(0xf3);
      FUN_CODE_07c8();
      FUN_CODE_ae81();
      FUN_CODE_07c8();
      FUN_CODE_ae8f();
      FUN_CODE_07c8();
      FUN_CODE_ae94(0,0xd8c1);
      FUN_CODE_07c8();
    }
    pbVar6 = &DAT_EXTMEM_dcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bfb();
      *pbVar6 = bVar3 & 0xfe;
    }
    cVar2 = FUN_CODE_af36();
    if (cVar2 == -0x80) {
      FUN_CODE_ae58();
    }
    pcVar5 = FUN_CODE_dcd5 + 5;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      FUN_CODE_bc90(1);
      FUN_CODE_af49();
    }
    bVar3 = FUN_CODE_af74();
    in_PSW = (bVar3 < 2) << 7;
    if (bVar3 == 2) {
      pcVar5 = (code *)0xdbd0;
      in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
      if (DAT_EXTMEM_dbd0 == 9) {
        FUN_CODE_081c(0,1);
      }
    }
    FUN_CODE_aeee();
    FUN_CODE_af63();
  }
  else {
    cVar2 = FUN_CODE_af36();
    if (cVar2 == -0x80) {
      FUN_CODE_ae58();
    }
    pcVar5 = FUN_CODE_dcd5 + 5;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bfb();
      in_PSW = in_PSW & 0xdd;
      *pcVar5 = (code)(bVar3 & 0xfe);
    }
    FUN_CODE_aeee();
    FUN_CODE_af63();
  }
  if ((char)in_PSW < '\0') {
    FUN_CODE_f56f(0x28);
    FUN_CODE_f88c();
    cVar4 = (code)FUN_CODE_af5c();
    *pcVar5 = cVar4;
  }
  return;
}


// @@ dev_b5 fed9 callers: feb1 

void thunk_FUN_CODE_0b76(void)

{
  FUN_CODE_0b76();
  return;
}


// @@ dev_b5 fedc callers: 

void thunk_FUN_CODE_bffc(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4
                        )

{
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_4;
  if ((DAT_EXTMEM_0067 & 0x40) == 0x40) {
    FUN_CODE_06f0(0x20);
    FUN_CODE_0bee(0);
    FUN_CODE_c03d();
    DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
    FUN_CODE_06f0(0x20);
    FUN_CODE_0bee(1);
    return;
  }
  FUN_CODE_c03d();
  DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
  return;
}


// @@ dev_b5 fedf callers: 

void thunk_FUN_CODE_0bee(void)

{
  FUN_CODE_025e(0x68b2);
  return;
}


// @@ dev_b5 fee2 callers: 

void thunk_FUN_CODE_0bf4(void)

{
  FUN_CODE_025e(0x3a54);
  return;
}


// @@ dev_b5 fee5 callers: 

void FUN_CODE_fee5(void)

{
  return;
}


// @@ dev_b5 fee7 callers: ecd2 c27e 

void FUN_CODE_fee7(void)

{
  return;
}


// @@ dev_b5 fee9 callers: a8e6 

void FUN_CODE_fee9(void)

{
  return;
}


// @@ dev_b5 feeb callers: f2bf 

void FUN_CODE_feeb(void)

{
  return;
}


// @@ dev_b5 feed callers: e3b5 

void FUN_CODE_feed(void)

{
  return;
}


// @@ dev_b5 feee callers: cade 

void FUN_CODE_feee(void)

{
  return;
}


// @@ dev_b5 feef callers: e3b5 

void FUN_CODE_feef(void)

{
  return;
}


// @@ dev_b5 fef0 callers: e406 

void FUN_CODE_fef0(void)

{
  return;
}


// @@ dev_b5 fef1 callers: e406 

void FUN_CODE_fef1(void)

{
  return;
}


// @@ dev_b5 fef2 callers: e406 

void FUN_CODE_fef2(void)

{
  return;
}


// @@ dev_b5 fef3 callers: d877 f2e8 

void FUN_CODE_fef3(void)

{
  return;
}


// @@ dev_b5 fef4 callers: 

undefined1 FUN_CODE_fef4(undefined1 param_1,undefined2 param_2)

{
  bool bVar1;
  undefined1 uVar2;
  
  if ((((DAT_EXTMEM_da15 == '\n') && (DAT_EXTMEM_da16 == '\0')) && (DAT_EXTMEM_da21 == '\x05')) &&
     (DAT_EXTMEM_da22 == -0x60)) {
    DAT_EXTMEM_da15 = 7;
    DAT_EXTMEM_da16 = 0x80;
    uVar2 = FUN_CODE_a8e6(param_1);
    bVar1 = 0xbf < DAT_EXTMEM_d88b;
    DAT_EXTMEM_d88b = DAT_EXTMEM_d88b + 0x40;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + ('\x01' - ((bVar1 << 7) >> 7));
    DAT_EXTMEM_dcf5 = DAT_EXTMEM_dcf5 & 0xf0 | DAT_EXTMEM_d88a & 0xf;
    DAT_EXTMEM_0014 = DAT_EXTMEM_dcf5;
    DAT_EXTMEM_0015 = DAT_EXTMEM_d88b;
    return uVar2;
  }
  uVar2 = FUN_CODE_a8e6(param_1,param_2);
  return uVar2;
}


