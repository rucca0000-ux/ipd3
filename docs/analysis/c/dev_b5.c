// @@ dev_b5 2892 callers: 

char FUN_CODE_2892(byte param_1,byte param_2,byte *param_3,byte param_4,byte param_5)

{
  short sVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  
  bVar3 = param_1 | param_4 | param_4 | param_4 | param_4 | param_4 | param_4 | param_4 | param_4 |
          param_4 | param_4 | param_4 | param_4 | param_4 | param_4 | param_4 | param_4 | param_4 |
          param_4 | param_4;
  bVar4 = DAT_SFR_95;
  DAT_SFR_95 = bVar4 & bVar3;
  _4_4 = 0xb6 < bVar3;
  bVar4 = bVar3 + 0x49 | param_4;
  bVar3 = param_4 + *param_3 + bVar4 + 0x37;
  if (bVar3 + param_5 == '\0') {
    _5_3 = _5_3 ^ 1;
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
    return param_5 + 0x49;
  }
  bVar6 = P2_2;
  bVar6 = (CARRY1(bVar3,param_5) | bVar6) << 7;
  func_0xd73e(0x1477);
  bVar3 = *param_3;
  *param_3 = *param_3 & 0xf0 | bVar4 & 0xf;
  _5_2 = bVar6 >> 7;
  uVar2 = IT1;
  sVar1 = (ushort)(bVar4 & 0xf0 | bVar3 & 0xf) * (ushort)param_2;
  cVar5 = FUN_CODE_2a62((byte)sVar1 | DAT_INTMEM_22,(char)((ushort)sVar1 >> 8),param_5 + 1);
  return cVar5;
}


// @@ dev_b5 2949 callers: 2ce7 

void FUN_CODE_2949(char param_1,byte param_2,byte *param_3,char param_4,char param_5,char param_6)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)(param_4 + '\x01');
  *pbVar4 = 0x72;
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 & 0xf0 | param_1 + 0x8fU & 0xf;
  _5_2 = CARRY1(param_1 + 0x8fU & 0xf0 | bVar1 & 0xf,param_6 - ((_2_2 << 7) >> 7));
  bVar1 = *param_3;
  *param_3 = *param_3 & 0xf0 | (byte)pbVar4 & 0xf;
  uVar3 = IT1;
  sVar2 = (ushort)((byte)pbVar4 & 0xf0 | bVar1 & 0xf) * (ushort)param_2;
  FUN_CODE_2a62((byte)sVar2 | DAT_INTMEM_22,(char)((ushort)sVar2 >> 8),param_5 + '\x01');
  return;
}


// @@ dev_b5 29f6 callers: 
// decompile failed
// @@ dev_b5 2a62 callers: 2892 
// decompile failed
// @@ dev_b5 2cc4 callers: 2daf 

/* WARNING: Instruction at (CODE,0x2f07) overlaps instruction at (CODE,0x2f06)
    */

void FUN_CODE_2cc4(char param_1,byte *param_2,char *param_3,byte param_4,char param_5,byte param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char in_PSW;
  
  _0_0 = -(in_PSW >> 7);
  nop();
  nop();
  nop();
  nop();
  bVar3 = (param_1 + -1 + (param_4 - (in_PSW >> 7)) | (byte)param_3) + *param_3 + param_5;
  param_3 = param_3 + '\x01';
  do {
    pbVar1 = param_2;
    if (bVar3 < 0x70) {
      param_3 = param_3 + '\x01';
      nop();
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    bVar3 = *pbVar1;
    pbVar2 = pbVar1 + -1;
    if (pbVar2 != (byte *)0x0) goto code_c0x2d48;
    param_2 = (byte *)0x0;
  } while (_0_0 == '\0');
  BANK0_R0 = BANK0_R0 + -1;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
code_c0x2d48:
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
  bVar3 = (bVar3 ^ param_4) + *pbVar2;
  cVar4 = DAT_SFR_ff;
  cVar4 = ((byte)(param_3 +
                 ((bVar3 + (char)pbVar2 * '\x02') - ((CARRY1(bVar3,(byte)pbVar2) << 7) >> 7))) >> 4
          | (char)(param_3 +
                  ((bVar3 + (char)pbVar2 * '\x02') - ((CARRY1(bVar3,(byte)pbVar2) << 7) >> 7))) *
            '\x10') + cVar4 + *pbVar2;
  DAT_SFR_ff = cVar4;
  bVar3 = cVar4 + BANK0_R5 + param_6 + (BANK0_R5 - ((CARRY1(cVar4 + BANK0_R5,param_6) << 7) >> 7));
  _4_4 = 0xb6 < bVar3;
  FUN_CODE_2cc4((bVar3 + 0x49 | (byte)param_3 | (byte)param_3 | (byte)param_3 | (byte)param_3 |
                 (byte)param_3 | (byte)param_3) - ((char)pbVar1 - ((char)((_4_4 & _d_6) << 7) >> 7))
                ,FUN_CODE_1152,cVar4 + '\x01');
  return;
}


// @@ dev_b5 2ce7 callers: 

/* WARNING: Removing unreachable block (CODE,0x2c88) */
/* WARNING: Removing unreachable block (CODE,0x2f83) */
/* WARNING: Removing unreachable block (CODE,0x2f87) */
/* WARNING: Removing unreachable block (CODE,0x2f82) */

void FUN_CODE_2ce7(undefined1 *param_1,char param_2,byte param_3)

{
  byte bVar1;
  byte in_PSW;
  
  ET1 = in_PSW >> 7;
  FUN_CODE_2daf(*param_1);
  if (param_2 == -0x5a) {
    bVar1 = DPXL;
    nop();
    FUN_CODE_2949((param_3 & bVar1) + 0x19);
    return;
  }
  FUN_CODE_0900();
  return;
}


// @@ dev_b5 2daf callers: 2ce7 

byte FUN_CODE_2daf(char param_1,short param_2,char param_3,byte *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  nop();
  nop();
  if (param_1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x2db9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar4 = (*(code *)(param_2 + (ushort)param_8))(0x86);
    return bVar4;
  }
  *param_5 = 0x77;
  bVar4 = param_7 - 1;
  if (bVar4 == 0) {
    do {
      bVar3 = DAT_SFR_af;
      *param_4 = bVar3;
      bVar1 = IEN1;
      bVar3 = IEN1;
      bVar2 = param_8 < bVar1;
      if (param_8 != bVar3) goto LAB_CODE_2fa4;
      bVar3 = param_6 + 1;
      param_6 = bVar3;
    } while (_a_5 == '\x01');
    param_6 = param_8 + (param_8 < bVar1);
    if (param_9 != 0xef) {
      nop();
      *param_4 = bVar3;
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
      if (param_9 < 0xef) {
        return bVar3 | (byte)param_5;
      }
      return bVar3;
    }
    *param_5 = bVar3;
  }
  else {
    bVar3 = param_9 * param_3;
    nop();
  }
  param_8 = bVar3 - bVar4;
  bVar2 = bVar3 < bVar4;
LAB_CODE_2fa4:
  while( true ) {
    _0_0 = bVar2;
    nop();
    bVar3 = ((byte)(param_5 +
                   (((param_8 | (byte)param_5) + (bVar4 - _0_0)) -
                   ((CARRY1(param_8 | (byte)param_5,bVar4 - _0_0) << 7) >> 7))) | (byte)param_5) +
            *param_5 | (byte)param_5 | (byte)param_5;
    if (bVar3 != DAT_INTMEM_21) break;
    bVar3 = (bVar3 - (param_6 - (((bVar3 < DAT_INTMEM_21) << 7) >> 7))) + 0xb5;
    param_8 = bVar3 + *param_5 | (byte)param_5 | (byte)param_5 | (byte)param_5;
    bVar2 = CARRY1(bVar3,*param_5);
  }
  while( true ) {
    pbVar5 = (byte *)(bVar3 + *param_5);
    if (param_5 + -1 == (byte *)0x0) break;
    bVar3 = (byte)(param_5 + -1) & *param_4;
    param_5 = pbVar5;
  }
  _4_4 = (byte *)0xb6 < pbVar5;
  bVar4 = FUN_CODE_2cc4(pbVar5 + ('I' - ((char)param_4 - ((char)((_4_4 & _d_6) << 7) >> 7))));
  return bVar4;
}


// @@ dev_b5 3000 callers: 3271 

/* WARNING: Instruction at (CODE,0x3001) overlaps instruction at (CODE,0x3000)
    */

void FUN_CODE_3000(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5,
                  byte param_6,byte param_7)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  puVar10 = (undefined1 *)0x0;
code_c0x3000:
  bVar1 = CARRY1((byte)param_1,*param_2);
  pbVar7 = param_1 + *param_2;
  param_1 = param_3;
  _8_4 = bVar1;
  if (_7_0 == '\0') goto LAB_CODE_3009;
  _7_0 = '\0';
  pbVar4 = param_4;
  do {
    param_4 = pbVar4;
    bVar5 = IEN1;
    bVar5 = CARRY1((byte)pbVar7 | param_7,bVar5) << 7;
    uVar3 = IEN1;
    _2_2 = _2_2 ^ 1;
    DAT_INTMEM_48 = param_4;
    while( true ) {
      puVar10['\x01'] = 0x1c;
      puVar10['\x02'] = 0x30;
      FUN_CODE_0143();
      bVar1 = (bool)(bVar5 >> 7 & ~_5_3);
      cVar8 = DAT_SFR_bb;
      DAT_SFR_bb = cVar8 + -1;
      cVar8 = DAT_SFR_bb;
      pbVar7 = param_5;
      if (cVar8 != '\0') break;
      if (param_5 != (byte *)0xd3) {
        nop();
        nop();
        nop();
        puVar9 = puVar10 + '\x01';
        puVar10 = puVar10 + '\x01';
        uVar3 = P1;
        *puVar9 = uVar3;
        param_3 = param_5 + '\x01';
        goto code_c0x3000;
      }
      param_7 = param_7 - 1;
      if (param_7 == 0) {
        return;
      }
      T2MOD = -param_6 - 0x2d & *param_2;
      bVar5 = (*param_2 < 0x22) << 7;
      if (*param_2 == 0x22) {
        puVar10['\x01'] = 0x7b;
        puVar10['\x02'] = 0x30;
        cVar8 = FUN_CODE_2149();
        _d_3 = bVar5 >> 7;
        RXCNTH = *param_2;
        FUN_CODE_377a(cVar8 - ((char)param_4 - ((char)bVar5 >> 7)));
        return;
      }
    }
LAB_CODE_3009:
    cVar8 = DAT_SFR_b5;
    bVar5 = *param_1;
    *param_1 = *param_1 & 0xf0 | (byte)(pbVar7 + (cVar8 - ((bVar1 << 7) >> 7))) & 0xf;
    bVar2 = param_6 < 0x73;
    pbVar4 = (byte *)((byte)(pbVar7 + (cVar8 - ((bVar1 << 7) >> 7))) & 0xf0 | bVar5 & 0xf);
    pbVar7 = param_4;
    if (param_6 != 0x73) {
      while( true ) {
        bVar6 = (byte)param_4 | (byte)param_1 | (byte)param_1 | (byte)param_1;
        nop();
        bVar5 = param_6 - ((bVar2 << 7) >> 7);
        bVar5 = ((byte)(param_1 + ((bVar6 + bVar5) - ((CARRY1(bVar6,bVar5) << 7) >> 7))) |
                (byte)param_1) + *param_1 | (byte)param_1 | (byte)param_1;
        if (bVar5 != DAT_INTMEM_21) break;
        bVar5 = (bVar5 - ((char)param_5 - (((bVar5 < DAT_INTMEM_21) << 7) >> 7))) + 0xb5;
        bVar2 = CARRY1(bVar5,*param_1);
        param_4 = (byte *)(bVar5 + *param_1 | (byte)param_1);
      }
      while( true ) {
        pbVar7 = (byte *)(bVar5 + *param_1);
        if (param_1 + -1 == (byte *)0x0) break;
        bVar5 = (byte)(param_1 + -1) & *param_2;
        param_1 = pbVar7;
      }
      _4_4 = (byte *)0xb6 < pbVar7;
      _0_0 = bVar2;
      FUN_CODE_2cc4(pbVar7 + ('I' - ((char)param_2 - ((char)((_4_4 & _d_6) << 7) >> 7))));
      return;
    }
  } while( true );
}


// @@ dev_b5 3112 callers: 377a 

void FUN_CODE_3112(char param_1,byte param_2)

{
  FUN_CODE_365a(param_1 + DAT_INTMEM_4a ^ param_2);
  return;
}


// @@ dev_b5 3149 callers: 365a 

void FUN_CODE_3149(byte param_1,byte *param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  bVar1 = DAT_SFR_ac;
  cVar2 = DAT_SFR_ac;
  cVar3 = P3;
  bVar1 = cVar3 - ((CARRY1(param_1,bVar1) << 7) >> 7);
  param_4 = (param_1 + cVar2) - bVar1 | param_4;
  P1_1 = 0;
  if (param_1 + cVar2 < bVar1) {
    _4_4 = 0xb6 < param_4;
    _4_6 = _4_4;
    FUN_CODE_31e9(param_4 + 0x49 | param_3);
    return;
  }
  FUN_CODE_365a(param_4 & *param_2);
  return;
}


// @@ dev_b5 31e9 callers: 3149 3330 

void FUN_CODE_31e9(byte param_1)

{
  byte bVar1;
  byte in_PSW;
  
  BANK0_R0 = BANK0_R0 + '\x01';
  nop();
  bVar1 = FUN_CODE_2149(BANK0_R2);
  _4_4 = in_PSW >> 7;
  FUN_CODE_3271(bVar1 | param_1);
  return;
}


// @@ dev_b5 3215 callers: 365a 

void FUN_CODE_3215(byte param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  _4_4 = 0xb6 < param_1;
  puVar2 = (undefined1 *)(param_1 + 0x49);
  uVar1 = *puVar2;
  *puVar2 = puVar2 + (param_2 - ((char)(_4_4 << 7) >> 7));
  FUN_CODE_34b9(uVar1,param_1 + 0x4a);
  return;
}


// @@ dev_b5 3271 callers: 31e9 

void FUN_CODE_3271(char param_1,char param_2,byte param_3,char param_4)

{
  byte bVar1;
  char in_PSW;
  
  param_3 = param_1 + (param_2 - (in_PSW >> 7)) | param_3;
  bVar1 = DAT_SFR_92;
  DAT_SFR_92 = bVar1 | param_3;
  FUN_CODE_3000(param_3,param_4 + -1);
  return;
}


// @@ dev_b5 3330 callers: 6203 

void FUN_CODE_3330(byte param_1,char *param_2,byte param_3,byte param_4)

{
  short sVar1;
  byte bVar2;
  
  sVar1 = (ushort)(*(byte *)ZEXT12(param_2) ^ 0x25) * (ushort)param_1;
  bVar2 = FUN_CODE_aa12((char)sVar1,(char)((ushort)sVar1 >> 8));
  param_3 = (bVar2 ^ param_4) + DAT_INTMEM_54 + *param_2 | param_3;
  bVar2 = DAT_SFR_92;
  DAT_SFR_92 = bVar2 | param_3;
  FUN_CODE_31e9(param_3);
  return;
}


// @@ dev_b5 343c callers: 

void FUN_CODE_343c(byte param_1,undefined1 param_2)

{
  DAT_INTMEM_56 = DAT_INTMEM_56 + '\x01';
  FUN_CODE_365a(param_2,param_1 ^ DAT_INTMEM_46);
  return;
}


// @@ dev_b5 34b9 callers: 3215 

/* WARNING: Instruction at (CODE,0x3001) overlaps instruction at (CODE,0x3000)
    */
/* WARNING: Restarted to delay deadcode elimination for space: INTMEM */

byte * FUN_CODE_34b9(byte param_1,byte *param_2,byte param_3,char *param_4,byte *param_5,
                    byte *param_6,char param_7,byte *param_8,byte param_9,byte param_10)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  char in_PSW;
  
  puVar16 = (undefined1 *)0x0;
  bVar8 = param_7 - (in_PSW >> 7);
  bVar11 = param_1 + bVar8;
  bVar8 = (char)param_5 - ((CARRY1(param_1,bVar8) << 7) >> 7);
  bVar12 = bVar11 + bVar8 | (byte)param_8;
  *param_5 = *param_5 - 1;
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
  bVar8 = *param_4 - ((CARRY1(bVar11,bVar8) << 7) >> 7);
  cVar13 = bVar12 + bVar8;
  pbVar7 = (byte *)(param_4 + -1);
  cVar10 = (CARRY1(bVar12,bVar8) << 7) >> 7;
  if (pbVar7 == (byte *)0x0) {
    BANK0_R0 = cVar13 + '\x01';
    nop();
    pbVar14 = (byte *)(cVar13 + cVar10);
    pbVar7 = (byte *)0x0;
FUN_CODE_3000:
    bVar1 = CARRY1((byte)pbVar14,*pbVar7);
    pbVar9 = pbVar14 + *pbVar7;
    pbVar14 = param_5;
    _8_4 = bVar1;
    if (_7_0 == '\0') goto LAB_CODE_3009;
    _7_0 = '\0';
    pbVar6 = param_6;
    do {
      param_6 = pbVar6;
      bVar8 = IEN1;
      bVar8 = CARRY1((byte)pbVar9 | param_10,bVar8) << 7;
      uVar3 = IEN1;
      _2_2 = _2_2 ^ 1;
      DAT_INTMEM_48 = param_6;
      while( true ) {
        puVar16['\x01'] = 0x1c;
        puVar16['\x02'] = 0x30;
        FUN_CODE_0143();
        bVar1 = (bool)(bVar8 >> 7 & ~_5_3);
        cVar10 = DAT_SFR_bb;
        DAT_SFR_bb = cVar10 + -1;
        cVar10 = DAT_SFR_bb;
        pbVar9 = param_8;
        if (cVar10 != '\0') break;
        if (param_8 != (byte *)0xd3) {
          nop();
          nop();
          nop();
          puVar15 = puVar16 + '\x01';
          puVar16 = puVar16 + '\x01';
          uVar3 = P1;
          *puVar15 = uVar3;
          param_5 = param_8 + '\x01';
          goto FUN_CODE_3000;
        }
        param_10 = param_10 - 1;
        if (param_10 == 0) {
          return (byte *)(-param_9 - 0x2d);
        }
        T2MOD = -param_9 - 0x2d & *pbVar7;
        bVar8 = (*pbVar7 < 0x22) << 7;
        if (*pbVar7 == 0x22) {
          puVar16['\x01'] = 0x7b;
          puVar16['\x02'] = 0x30;
          cVar10 = FUN_CODE_2149();
          _d_3 = bVar8 >> 7;
          RXCNTH = *pbVar7;
          pbVar7 = (byte *)FUN_CODE_377a(cVar10 - ((char)param_6 - ((char)bVar8 >> 7)));
          return pbVar7;
        }
      }
LAB_CODE_3009:
      cVar10 = DAT_SFR_b5;
      bVar8 = *pbVar14;
      *pbVar14 = *pbVar14 & 0xf0 | (byte)(pbVar9 + (cVar10 - ((bVar1 << 7) >> 7))) & 0xf;
      bVar2 = param_9 < 0x73;
      pbVar6 = (byte *)((byte)(pbVar9 + (cVar10 - ((bVar1 << 7) >> 7))) & 0xf0 | bVar8 & 0xf);
      pbVar9 = param_6;
      if (param_9 != 0x73) {
        while( true ) {
          bVar11 = (byte)param_6 | (byte)pbVar14 | (byte)pbVar14 | (byte)pbVar14;
          nop();
          bVar8 = param_9 - ((bVar2 << 7) >> 7);
          bVar8 = ((byte)(pbVar14 + ((bVar11 + bVar8) - ((CARRY1(bVar11,bVar8) << 7) >> 7))) |
                  (byte)pbVar14) + *pbVar14 | (byte)pbVar14 | (byte)pbVar14;
          if (bVar8 != DAT_INTMEM_21) break;
          bVar8 = (bVar8 - ((char)param_8 - (((bVar8 < DAT_INTMEM_21) << 7) >> 7))) + 0xb5;
          bVar2 = CARRY1(bVar8,*pbVar14);
          param_6 = (byte *)(bVar8 + *pbVar14 | (byte)pbVar14);
        }
        while( true ) {
          pbVar9 = (byte *)(bVar8 + *pbVar14);
          if (pbVar14 + -1 == (byte *)0x0) break;
          bVar8 = (byte)(pbVar14 + -1) & *pbVar7;
          pbVar14 = pbVar9;
        }
        _4_4 = (byte *)0xb6 < pbVar9;
        _0_0 = bVar2;
        pbVar7 = (byte *)FUN_CODE_2cc4(pbVar9 + ('I' - ((char)pbVar7 -
                                                       ((char)((_4_4 & _d_6) << 7) >> 7))));
        return pbVar7;
      }
    } while( true );
  }
  DAT_INTMEM_52 = BANK0_R1;
  DAT_INTMEM_39 = DAT_INTMEM_39 + -1;
  DAT_INTMEM_4a = param_10;
  if (DAT_INTMEM_39 == '\0') {
    cVar4 = DPX;
    bVar8 = 0;
    if (param_3 != 0) {
      bVar8 = (byte)(cVar13 - (cVar4 - cVar10)) % param_3;
    }
    cVar10 = RXCNTL;
    RXCNTL = cVar10 + -1;
    nop();
    *param_2 = (byte)param_8 & (byte)pbVar7;
    DAT_INTMEM_3c = *param_5;
    nop();
    nop();
    *pbVar7 = *pbVar7 + 1;
    BANK0_R4 = *pbVar7;
    *pbVar7 = 0x60;
    nop();
    if (param_6 == (byte *)0xa1) {
      _4_4 = &DAT_INTMEM_46 < param_8;
      nop();
      func_0x3454((byte)param_5 & (byte)(param_8 + -0x47) | (byte)(param_8 + -0x47) | param_10,
                  0xce92);
      bVar8 = func_0x3454();
      return param_6 + (bVar8 | (byte)pbVar7) + 0x49;
    }
    if (param_9 != 1) {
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
      bVar11 = *pbVar7;
      *pbVar7 = (byte)(param_8 + '>') ^ bVar11;
      bVar11 = (byte)(param_8 + '>') ^ bVar11 | *pbVar7;
      SM1 = (byte *)0xfa < param_8 + '9' | (_3_3 ^ 1) & 1;
      HIFLG_6 = 0x16 < bVar11;
      DAT_SFR_bd = param_10;
      pbVar7 = (byte *)FUN_CODE_3d1b((bVar11 - 0x17 | param_10) + 0x99,bVar8,
                                     ((byte)param_8 & (byte)pbVar7) + 1);
      return pbVar7;
    }
    param_8 = (byte *)(((byte)(param_8 + *param_5) ^ *pbVar7) + *param_5);
    goto code_c0x3592;
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  bVar5 = TL2;
  bVar11 = DAT_SFR_c5;
  DAT_SFR_c5 = bVar11 & 0x4c;
  bVar11 = TL2;
  bVar11 = ((cVar13 + -1) * '\x02' | CARRY1(bVar12,bVar8)) & bVar5 & 0x31 & bVar11;
  bVar8 = DAT_SFR_c5;
  DAT_SFR_c5 = bVar8 & 0x4c;
  DAT_INTMEM_33 = DAT_INTMEM_33 + -2;
  BANK0_R0 = BANK0_R0 + '\x01';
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
  if (param_6 == (byte *)0xa1) {
    nop();
    nop();
    nop();
    nop();
    if (bVar11 != 0) {
      cVar10 = CCAPM3;
      CCAPM3 = cVar10 + -1;
      bVar11 = (bVar11 | DAT_INTMEM_77) & DAT_INTMEM_74;
      goto code_c0x3587;
    }
  }
  else {
code_c0x3587:
    func_0x36a9(bVar11 & *param_5);
    uVar3 = P2_3;
  }
  bVar8 = WDTRST;
  WDTRST = bVar8 ^ (byte)param_8;
code_c0x3592:
  SBUF = param_6;
  return (byte *)((byte)param_8 | (byte)param_6);
}


// @@ dev_b5 365a callers: 3149 3112 

void FUN_CODE_365a(byte param_1,char param_2,char param_3,undefined1 param_4)

{
  char cVar1;
  
  nop();
  nop();
  nop();
  cVar1 = CT2;
  if (cVar1 == '\x01') {
    BANK2_R5 = BANK2_R5 | 0x54;
    FUN_CODE_3215(param_4,param_3 + '\x01',param_1 ^ *(byte *)(param_2 + -1));
    return;
  }
  FUN_CODE_3149();
  return;
}


// @@ dev_b5 377a callers: 3000 

void FUN_CODE_377a(byte param_1)

{
  _4_4 = 0xb6 < param_1;
  FUN_CODE_3112();
  return;
}


// @@ dev_b5 3800 callers: 3892 

void FUN_CODE_3800(byte param_1,byte *param_2,byte param_3)

{
  byte in_PSW;
  
  *param_2 = param_1;
  SM1 = in_PSW >> 7;
  HIFLG_6 = 0x16 < (param_1 | *param_2);
  DAT_SFR_bd = param_3;
  FUN_CODE_3d1b(((param_1 | *param_2) - 0x17 | param_3) + 0x99);
  return;
}


// @@ dev_b5 3892 callers: 3e9d 
// decompile failed
// @@ dev_b5 3953 callers: 3b48 

void FUN_CODE_3953(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = DAT_SFR_c5;
  bVar1 = DAT_SFR_ac;
  FUN_CODE_3d7b(param_1 & bVar2 & param_2 & bVar1);
  return;
}


// @@ dev_b5 3992 callers: 3e9d 

void FUN_CODE_3992(char param_1,char param_2,byte param_3,char param_4)

{
  undefined1 uVar1;
  char in_PSW;
  undefined1 uStackX_0;
  
  if (param_2 == '\x01') {
    BANK0_R1 = BANK0_R1 + '\x01';
    uVar1 = FUN_CODE_3b48(((param_3 >> 4 | param_3 << 4) - (in_PSW >> 7)) + '0',0x4002,BANK0_R0,
                          DAT_INTMEM_20);
    SBUF = uStackX_0;
    FUN_CODE_3d7b(param_4,uVar1);
    return;
  }
  FUN_CODE_3d7b(param_1 - (param_4 - (in_PSW >> 7)));
  return;
}


// @@ dev_b5 3a00 callers: 3d7b 

void FUN_CODE_3a00(byte param_1,undefined1 param_2,char param_3,undefined1 param_4)

{
  ushort uVar1;
  char *pcVar2;
  char *pcVar3;
  
  uVar1 = CONCAT11(param_2,param_4);
  nop();
  pcVar3 = (char *)(param_1 + 0x81 + (param_3 - (((0x7e < param_1) << 7) >> 7)));
  do {
    pcVar2 = (char *)uVar1;
    uVar1 = ZEXT12(pcVar3) * (uVar1 >> 8);
    *pcVar2 = *pcVar2 + '\x01';
    pcVar3 = pcVar2;
  } while( true );
}


// @@ dev_b5 3a15 callers: 3e9d 3c04 
// decompile failed
// @@ dev_b5 3a49 callers: 3e9d 

void FUN_CODE_3a49(byte param_1,char *param_2)

{
  *param_2 = *param_2 + '\x01';
  nop();
  nop();
  P1 = param_2;
  _4_4 = 0xb6 < param_1;
  nop();
  nop();
  nop();
  nop();
  thunk_FUN_CODE_233a(param_1 + 0x49 | (byte)param_2,0x849);
  return;
}


// @@ dev_b5 3b27 callers: 3d7b 

void FUN_CODE_3b27(byte param_1,undefined1 *param_2,char param_3,byte param_4,byte param_5,
                  undefined1 param_6)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  uVar2 = TL0;
  *param_2 = uVar2;
  bVar5 = param_5 + param_3 + param_4;
  puVar3 = (undefined1 *)DAT_SFR_9a;
  _c_4 = 0xb6 < bVar5;
  bVar6 = bVar5 + 0x49 | (byte)puVar3 | (byte)puVar3 | (byte)puVar3 | (byte)puVar3 | (byte)puVar3 |
          (byte)puVar3 | (byte)puVar3 | (byte)puVar3 | (byte)puVar3 | (byte)puVar3;
  bVar5 = TMOD;
  cVar1 = TMOD;
  bVar4 = T2MOD;
  _4_4 = CARRY1((bVar6 + cVar1) - (DAT_INTMEM_24 - ((CARRY1(bVar6,bVar5) << 7) >> 7)) ^ param_4,
                bVar4);
  uVar2 = T2MOD;
  *puVar3 = 0x92;
  *puVar3 = 0x92;
  *puVar3 = 0x92;
  *puVar3 = 0x92;
  _e_4 = _4_4;
  DAT_INTMEM_4c = FUN_CODE_3953(((((undefined1 *)0xd8 < puVar3) << 7) >> 7) + 0x27U | (byte)puVar3);
  DAT_INTMEM_33 = DAT_INTMEM_33 + -1;
  uVar2 = TL2;
  uVar2 = DAT_SFR_92;
  *param_2 = uVar2;
  if (param_1 != 0) {
    param_5 = param_5 / param_1;
  }
  nop();
  uVar2 = DAT_SFR_92;
  cVar1 = DAT_SFR_92;
  DAT_EXTMEM_ffb0 =
       DAT_EXTMEM_ffb0 & 0xf | ((param_5 - (char)param_2) + cVar1 + param_3 & 0x92) + 0x44 & 0xf0;
  DAT_EXTMEM_ffae = param_6;
  return;
}


// @@ dev_b5 3b48 callers: 3992 

void FUN_CODE_3b48(byte param_1,byte param_2,undefined1 *param_3,undefined1 *param_4,char param_5,
                  byte param_6,byte param_7,undefined1 param_8)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte in_PSW;
  
  bVar5 = param_1 | (byte)param_4 | (byte)param_4;
  _c_4 = in_PSW >> 7;
  bVar1 = TMOD;
  cVar2 = TMOD;
  bVar4 = T2MOD;
  _4_4 = CARRY1((bVar5 + cVar2) - (DAT_INTMEM_24 - ((CARRY1(bVar5,bVar1) << 7) >> 7)) ^ param_6,
                bVar4);
  uVar3 = T2MOD;
  *param_4 = 0x92;
  *param_4 = 0x92;
  *param_4 = 0x92;
  *param_4 = 0x92;
  _e_4 = _4_4;
  DAT_INTMEM_4c =
       FUN_CODE_3953(((((undefined1 *)0xd8 < param_4) << 7) >> 7) + 0x27U | (byte)param_4);
  DAT_INTMEM_33 = DAT_INTMEM_33 + -1;
  uVar3 = TL2;
  uVar3 = DAT_SFR_92;
  *param_3 = uVar3;
  if (param_2 != 0) {
    param_7 = param_7 / param_2;
  }
  nop();
  uVar3 = DAT_SFR_92;
  cVar2 = DAT_SFR_92;
  DAT_EXTMEM_ffb0 =
       DAT_EXTMEM_ffb0 & 0xf | ((param_7 - (char)param_3) + cVar2 + param_5 & 0x92) + 0x44 & 0xf0;
  DAT_EXTMEM_ffae = param_8;
  return;
}


// @@ dev_b5 3c04 callers: 3d1b 

byte FUN_CODE_3c04(byte param_1,byte param_2,byte *param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8,char param_9)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  
  if (param_1 == DAT_INTMEM_60) {
    nop();
    DAT_INTMEM_54 = DAT_INTMEM_54 + -1;
    bVar2 = FUN_CODE_3a15(((param_1 & (byte)param_3) + param_7 | param_4 | *param_3) & 0x41,
                          param_6 + 1,BANK0_R4);
    return bVar2;
  }
  bVar2 = (0x16 < param_1) << 7;
  bVar1 = param_9 + 1;
  uVar3 = func_0x3e01();
  nop();
  nop();
  if (_1_5 == '\0') {
    cVar4 = FUN_CODE_6656();
    return cVar4 - ((char)param_3 - ((char)bVar2 >> 7)) & param_4 | param_6;
  }
  _4_4 = bVar2 >> 7;
  param_8 = (param_4 | bVar1) & param_8;
  if (param_2 != 0) {
    param_8 = param_8 / param_2;
  }
  _8_4 = CARRY1(param_8 | param_7,DAT_INTMEM_49);
  cVar4 = _8_4 << 7;
  bVar1 = (param_8 | param_7) + DAT_INTMEM_49;
  BANK2_R5 = BANK2_R5 & bVar1;
  BANK0_R0 = BANK0_R0 + -1;
  bVar2 = DAT_SFR_91;
  BANK1_R6 = uVar3;
  uVar5 = FUN_CODE_3892(bVar1 & *param_3 | bVar2);
  bVar2 = decimal_adjust(uVar3);
  bVar2 = FUN_CODE_3992((bVar2 | param_5) + (param_5 - (cVar4 >> 7)),uVar5);
  return bVar2;
}


// @@ dev_b5 3d1b callers: 3800 

void FUN_CODE_3d1b(char param_1)

{
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_3e9d(0xe3,param_1,param_1 + '\x01');
  return;
}


// @@ dev_b5 3d7b callers: 3953 3992 
// decompile failed
// @@ dev_b5 3e9d callers: 3d1b 

/* WARNING: Instruction at (CODE,0x3f1a) overlaps instruction at (CODE,0x3f19)
    */
/* WARNING: Removing unreachable block (CODE,0x3f0c) */
/* WARNING: Removing unreachable block (CODE,0x3f86) */
/* WARNING: Removing unreachable block (CODE,0x3f8b) */
/* WARNING: Removing unreachable block (CODE,0x3fef) */
/* WARNING: Removing unreachable block (CODE,0x3f0f) */

void FUN_CODE_3e9d(byte param_1,short param_2,byte param_3,byte *param_4,byte *param_5,char param_6,
                  byte param_7,byte param_8,byte param_9,undefined1 param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  byte bVar7;
  char cVar8;
  undefined1 uStackX_0;
  
  bVar1 = 0x40;
  while( true ) {
    bVar2 = *param_5;
    bVar7 = (param_9 & (byte)param_5) + *param_5;
    *param_4 = *param_4 & 0xf0 | bVar7 & 0xf;
    if (param_8 != 0xd6) {
      bVar2 = (param_1 >> 1 | param_1 << 7) + param_6 + 1;
      CMOD = uStackX_0;
      bVar7 = FUN_CODE_3a49(*(undefined1 *)(param_2 + ZEXT12(param_5)));
      *param_4 = ~bVar7 | (byte)param_5;
      *param_4 = ~bVar7 | (byte)param_5 | (byte)param_5;
      bVar3 = (byte)(ZEXT12(param_4) * (ushort)param_3 >> 8);
      bVar7 = (byte)(ZEXT12(param_4) * (ushort)param_3) ^ bVar1;
      param_5 = param_5 + '\x01';
      T0 = (bVar7 - 0x37 | (byte)param_5) < (byte)((char)param_4 - (((0x36 < bVar7) << 7) >> 7));
      bVar4 = (byte)param_5 | 0x4a;
      _4_4 = 0;
      param_8 = ((byte)param_5 | bVar2) & param_8;
      bVar2 = 0;
      bVar7 = param_8;
      if (bVar3 != 0) {
        bVar7 = param_8 / bVar3;
        bVar2 = param_8 % bVar3;
      }
      _8_4 = CARRY1(bVar7 | param_7,DAT_INTMEM_49);
      cVar8 = _8_4 << 7;
      bVar3 = (bVar7 | param_7) + DAT_INTMEM_49;
      BANK2_R5 = BANK2_R5 & bVar3;
      BANK0_R0 = BANK0_R0 + -1;
      bVar7 = DAT_SFR_91;
      BANK1_R6 = bVar4;
      uVar5 = FUN_CODE_3892(bVar3 & param_4['\x01'] | bVar7,bVar2);
      bVar2 = decimal_adjust(bVar4);
      FUN_CODE_3992((bVar2 | bVar1) + (bVar1 - (cVar8 >> 7)),uVar5);
      return;
    }
    param_8 = 0xd5;
    pbVar6 = param_5 + *param_5 + ((bVar7 & 0x40) << 1 | !CARRY1(param_9 & (byte)param_5,bVar2));
    nop();
    nop();
    nop();
    nop();
    DAT_INTMEM_66 = DAT_INTMEM_66 + '\x01';
    bVar2 = DAT_SFR_c6;
    DAT_SFR_c6 = bVar2 | 0x26;
    param_5 = (byte *)DAT_SFR_9e;
    uVar5 = INT0;
    DAT_INTMEM_4e = *param_5;
    cVar8 = DAT_SFR_91;
    DAT_SFR_91 = cVar8 + -1;
    cVar8 = DAT_SFR_91;
    if (cVar8 != '\0') break;
    param_9 = *param_5 ^ 0xce;
  }
  _4_4 = (byte *)0xb6 < pbVar6;
  FUN_CODE_3a15((byte)(pbVar6 + 'I') | (byte)param_5 | (byte)param_5 | (byte)param_5 | (byte)param_5
                | (byte)param_5 | (byte)param_5 | (byte)param_5 | (byte)param_5 | (byte)param_5,
                param_10);
  return;
}


// @@ dev_b5 4040 callers: 

void FUN_CODE_4040(byte param_1,char param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  char cVar3;
  
  cVar3 = (in_PSW >> 7 | _0_0 ^ 1) << 7;
  bVar2 = IPL1;
  cVar1 = func_0x4181(param_1 | bVar2);
  bVar2 = cVar1 + (param_3 - (cVar3 >> 7));
  nop();
  nop();
  nop();
  FUN_CODE_4454(0x7d,(char)FUN_CODE_4048[(ushort)bVar2 + 7] + 'Y',BANK0_R1,param_2 + -1,bVar2 + 1);
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  return;
}


// @@ dev_b5 4048 callers: 3e9d 

void FUN_CODE_4048(byte param_1,char param_2)

{
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_4454(0x7d,(char)FUN_CODE_4048[(ushort)param_1 + 7] + 'Y',BANK0_R1,param_2 + -1,
                param_1 + 1);
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  return;
}


// @@ dev_b5 4077 callers: 4691 
// decompile failed
// @@ dev_b5 439c callers: 
// decompile failed
// @@ dev_b5 43ed callers: 440c 
// decompile failed
// @@ dev_b5 440c callers: 4552 

void FUN_CODE_440c(char param_1)

{
  char in_PSW;
  
  FUN_CODE_43ed(-(param_1 - (in_PSW >> 7)));
  return;
}


// @@ dev_b5 4454 callers: 43ed 
// decompile failed
// @@ dev_b5 44c3 callers: 4077 

void thunk_FUN_CODE_4040(byte param_1,char param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte in_PSW;
  
  cVar3 = (in_PSW >> 7 | _0_0 ^ 1) << 7;
  bVar2 = IPL1;
  cVar1 = func_0x4181(param_1 | bVar2);
  bVar2 = cVar1 + (param_3 - (cVar3 >> 7));
  nop();
  nop();
  nop();
  FUN_CODE_4454(0x7d,(char)FUN_CODE_4048[(ushort)bVar2 + 7] + 'Y',BANK0_R1,param_2 + -1,bVar2 + 1);
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  FUN_CODE_4454();
  return;
}


// @@ dev_b5 44c7 callers: 46e1 

/* WARNING: Instruction at (CODE,0x456b) overlaps instruction at (CODE,0x456a)
    */
/* WARNING: Removing unreachable block (CODE,0x453c) */
/* WARNING: Removing unreachable block (CODE,0x4540) */
/* WARNING: Removing unreachable block (CODE,0x4502) */

byte FUN_CODE_44c7(byte param_1,char param_2,byte *param_3,byte param_4,char param_5,char param_6,
                  byte param_7,byte param_8,byte param_9)

{
  bool bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte bVar9;
  
  nop();
  nop();
  nop();
  nop();
  _0_0 = 0xbd < (param_1 | param_4);
  bVar6 = ((param_1 | param_4) + 0x42 | param_4 + 1) & *param_3;
  DAT_INTMEM_36 = DAT_INTMEM_36 | 0x56;
  BANK0_R3 = BANK0_R3 | bVar6;
  if (_0_0 << 7 < '\0') {
    _4_4 = _0_0;
    bVar6 = FUN_CODE_453b();
    return bVar6;
  }
  _4_4 = 0xb6 < bVar6;
  pcVar4 = (char *)(param_4 + 2);
  bVar6 = (bVar6 + 0x49) * param_2;
  DAT_SFR_a4 = param_5;
  DAT_SFR_a4 = param_5;
  DAT_SFR_a4 = param_5;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  puVar8 = (undefined1 *)0x0;
  if (param_5 == '\x13') {
    bVar6 = bVar6 >> 1;
    bVar9 = 0;
    bVar7 = 0x13;
LAB_CODE_4548:
    bVar1 = bVar7 < 0x48;
    if (bVar7 == 0x48) {
      bVar6 = bVar6 >> 1 | bVar9 & 0x80 | (byte)param_3;
      pbVar3 = param_3;
      bVar5 = DAT_INTMEM_48;
      do {
        bVar9 = CARRY1(bVar6,bVar5) << 7;
        puVar8['\x01'] = 0x5c;
        puVar8['\x02'] = 0x45;
        bVar7 = FUN_CODE_440c();
        nop();
        nop();
        nop();
        nop();
        nop();
        if ((char)bVar9 < '\0') {
          param_3 = pbVar3 + '\x01';
          bVar6 = param_8 - ((char)bVar9 >> 7);
          bVar9 = (bVar7 < bVar6) << 7;
          bVar6 = bVar7 - bVar6;
LAB_CODE_457e:
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          DAT_SFR_9d = *puVar8;
          DAT_SFR_9d = puVar8[-1];
          DAT_SFR_9d = puVar8[-2];
          DAT_SFR_9d = puVar8[-3];
          DAT_SFR_9d = puVar8[-4];
          DAT_SFR_9d = puVar8[-5];
          DAT_SFR_9d = puVar8[-6];
          DAT_INTMEM_49 = puVar8[-7];
          DAT_INTMEM_25 = DAT_INTMEM_25 ^ bVar6;
          _c_4 = bVar9 >> 7;
          bVar5 = 0x85;
          if (_0_0 != '\0') {
            _0_0 = '\0';
          }
          nop();
          if (_9_1 == '\x01') {
            bVar1 = false;
            break;
          }
          _4_4 = 0xb6 < ((bVar6 | (byte)pcVar4) + *pcVar4 | (byte)pcVar4);
          bVar9 = _4_4 << 7;
          puVar8[-7] = 0xad;
          puVar8[-6] = 0x45;
          bVar6 = FUN_CODE_4691(0x89d);
          puVar8 = puVar8 + -8;
          pbVar3 = param_3 + -1;
          if (pbVar3 == (byte *)0x0) {
            bVar6 = FUN_CODE_4509(bVar6 + param_6);
            return bVar6;
          }
        }
        else {
          cVar2 = P0_1;
          if (cVar2 == '\x01') {
            puVar8['\x01'] = 0x6e;
            puVar8['\x02'] = 0x45;
            bVar6 = func_0xdada();
          }
          else {
            bVar6 = (byte)pbVar3 | bVar5;
            param_3 = (byte *)((bVar7 | (byte)pbVar3 | (byte)pcVar4) - 1);
            if (param_3 != (byte *)0x0) goto LAB_CODE_457e;
            bVar7 = bVar5 - 1;
            pbVar3 = (byte *)0x0;
            bVar5 = 0;
            if (bVar7 != 0) goto LAB_CODE_4548;
          }
          bVar7 = P1_1;
          bVar9 = (bVar9 >> 7 | bVar7 ^ 1) << 7;
          pbVar3 = pbVar3 + '\x01';
          cVar2 = P0_1;
          if (cVar2 != '\x01') {
            return bVar6 | (byte)pbVar3 | (byte)pbVar3;
          }
          bVar6 = bVar6 | (byte)pbVar3 | (byte)pcVar4;
        }
        _4_4 = bVar9 >> 7;
        P0_4 = bVar9 >> 7;
        bVar6 = bVar6 | (byte)pcVar4 | (byte)pcVar4 | (byte)pbVar3;
        nop();
        if (_9_1 != '\x01') {
          BANK0_R4 = pbVar3;
          nop();
          _4_4 = 0xb6 < bVar6;
          cVar2 = SBUF;
          return ((param_9 | bVar5) + *pbVar3 & param_8 | 0x82) + cVar2 | BANK0_R2;
        }
      } while( true );
    }
    bVar6 = DAT_SFR_92;
    *param_3 = bVar6;
    P1_5 = bVar1;
    bVar6 = param_7;
  }
  bVar6 = FUN_CODE_453b(bVar6);
  return bVar6;
}


// @@ dev_b5 4509 callers: 4552 4454 

/* WARNING: Instruction at (CODE,0x456b) overlaps instruction at (CODE,0x456a)
    */
/* WARNING: Removing unreachable block (CODE,0x453c) */
/* WARNING: Removing unreachable block (CODE,0x4540) */
/* WARNING: Removing unreachable block (CODE,0x4502) */

byte FUN_CODE_4509(byte param_1,char *param_2,char *param_3,char param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 *puVar7;
  
  DAT_SFR_a4 = param_4;
  DAT_SFR_a4 = param_4;
  DAT_SFR_a4 = param_4;
  DAT_SFR_a4 = param_4;
  DAT_SFR_a4 = param_4;
  DAT_SFR_a4 = param_4;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  puVar7 = (undefined1 *)0x0;
  if (param_4 == '\x13') {
    param_1 = param_1 >> 1;
    bVar5 = 0;
    bVar6 = 0x13;
LAB_CODE_4548:
    bVar1 = bVar6 < 0x48;
    if (bVar6 == 0x48) {
      bVar5 = param_1 >> 1 | bVar5 & 0x80 | (byte)param_2;
      pcVar3 = param_2;
      bVar4 = DAT_INTMEM_48;
      do {
        bVar5 = CARRY1(bVar5,bVar4) << 7;
        puVar7['\x01'] = 0x5c;
        puVar7['\x02'] = 0x45;
        bVar6 = FUN_CODE_440c();
        nop();
        nop();
        nop();
        nop();
        nop();
        if ((char)bVar5 < '\0') {
          param_2 = pcVar3 + '\x01';
          param_1 = param_7 - ((char)bVar5 >> 7);
          bVar5 = (bVar6 < param_1) << 7;
          param_1 = bVar6 - param_1;
LAB_CODE_457e:
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          DAT_SFR_9d = *puVar7;
          DAT_SFR_9d = puVar7[-1];
          DAT_SFR_9d = puVar7[-2];
          DAT_SFR_9d = puVar7[-3];
          DAT_SFR_9d = puVar7[-4];
          DAT_SFR_9d = puVar7[-5];
          DAT_SFR_9d = puVar7[-6];
          DAT_INTMEM_49 = puVar7[-7];
          DAT_INTMEM_25 = DAT_INTMEM_25 ^ param_1;
          _c_4 = bVar5 >> 7;
          bVar4 = 0x85;
          if (_0_0 != '\0') {
            _0_0 = '\0';
          }
          nop();
          if (_9_1 == '\x01') {
            bVar1 = false;
            break;
          }
          _4_4 = 0xb6 < ((param_1 | (byte)param_3) + *param_3 | (byte)param_3);
          bVar5 = _4_4 << 7;
          puVar7[-7] = 0xad;
          puVar7[-6] = 0x45;
          bVar6 = FUN_CODE_4691(0x89d);
          puVar7 = puVar7 + -8;
          pcVar3 = param_2 + -1;
          if (pcVar3 == (char *)0x0) {
            bVar5 = FUN_CODE_4509(bVar6 + param_5);
            return bVar5;
          }
        }
        else {
          cVar2 = P0_1;
          if (cVar2 == '\x01') {
            puVar7['\x01'] = 0x6e;
            puVar7['\x02'] = 0x45;
            param_1 = func_0xdada();
          }
          else {
            param_1 = (byte)pcVar3 | bVar4;
            param_2 = (char *)((bVar6 | (byte)pcVar3 | (byte)param_3) - 1);
            if (param_2 != (char *)0x0) goto LAB_CODE_457e;
            bVar6 = bVar4 - 1;
            pcVar3 = (char *)0x0;
            bVar4 = 0;
            if (bVar6 != 0) goto LAB_CODE_4548;
          }
          bVar6 = P1_1;
          bVar5 = (bVar5 >> 7 | bVar6 ^ 1) << 7;
          pcVar3 = pcVar3 + '\x01';
          cVar2 = P0_1;
          if (cVar2 != '\x01') {
            return param_1 | (byte)pcVar3 | (byte)pcVar3;
          }
          bVar6 = param_1 | (byte)pcVar3 | (byte)param_3;
        }
        _4_4 = bVar5 >> 7;
        P0_4 = bVar5 >> 7;
        bVar5 = bVar6 | (byte)param_3 | (byte)param_3 | (byte)pcVar3;
        nop();
        if (_9_1 != '\x01') {
          BANK0_R4 = pcVar3;
          nop();
          _4_4 = 0xb6 < bVar5;
          cVar2 = SBUF;
          return ((param_8 | bVar4) + *pcVar3 & param_7 | 0x82) + cVar2 | BANK0_R2;
        }
      } while( true );
    }
    cVar2 = DAT_SFR_92;
    *param_2 = cVar2;
    P1_5 = bVar1;
    param_1 = param_6;
  }
  bVar5 = FUN_CODE_453b(param_1);
  return bVar5;
}


// @@ dev_b5 453b callers: 44c7 
// decompile failed
// @@ dev_b5 4552 callers: 579c 

/* WARNING: Instruction at (CODE,0x456b) overlaps instruction at (CODE,0x456a)
    */
/* WARNING: Removing unreachable block (CODE,0x453c) */
/* WARNING: Removing unreachable block (CODE,0x4540) */
/* WARNING: Removing unreachable block (CODE,0x4544) */
/* WARNING: Removing unreachable block (CODE,0x4502) */

byte FUN_CODE_4552(byte param_1,char *param_2,char *param_3,char param_4,undefined1 param_5,
                  byte param_6,byte param_7)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 *puVar7;
  byte bVar8;
  
  puVar7 = (undefined1 *)0x0;
  param_1 = param_1 | (byte)param_2;
code_c0x4553:
  bVar4 = DAT_INTMEM_48;
  do {
    bVar8 = CARRY1(param_1,bVar4) << 7;
    puVar7['\x01'] = 0x5c;
    puVar7['\x02'] = 0x45;
    bVar5 = FUN_CODE_440c();
    nop();
    nop();
    nop();
    nop();
    nop();
    if ((char)bVar8 < '\0') {
      pcVar3 = param_2 + '\x01';
      bVar6 = param_6 - ((char)bVar8 >> 7);
      bVar8 = (bVar5 < bVar6) << 7;
      bVar6 = bVar5 - bVar6;
LAB_CODE_457e:
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      DAT_SFR_9d = *puVar7;
      DAT_SFR_9d = puVar7[-1];
      DAT_SFR_9d = puVar7[-2];
      DAT_SFR_9d = puVar7[-3];
      DAT_SFR_9d = puVar7[-4];
      DAT_SFR_9d = puVar7[-5];
      DAT_SFR_9d = puVar7[-6];
      DAT_INTMEM_49 = puVar7[-7];
      DAT_INTMEM_25 = DAT_INTMEM_25 ^ bVar6;
      _c_4 = bVar8 >> 7;
      bVar4 = 0x85;
      if (_0_0 != '\0') {
        _0_0 = '\0';
      }
      nop();
      if (_9_1 == '\x01') {
        bVar1 = false;
        goto LAB_CODE_44f6;
      }
      _4_4 = 0xb6 < ((bVar6 | (byte)param_3) + *param_3 | (byte)param_3);
      bVar8 = _4_4 << 7;
      puVar7[-7] = 0xad;
      puVar7[-6] = 0x45;
      bVar5 = FUN_CODE_4691(0x89d);
      puVar7 = puVar7 + -8;
      param_2 = pcVar3 + -1;
      if (param_2 == (char *)0x0) {
        bVar4 = FUN_CODE_4509(bVar5 + param_4);
        return bVar4;
      }
    }
    else {
      cVar2 = P0_1;
      if (cVar2 == '\x01') {
        puVar7['\x01'] = 0x6e;
        puVar7['\x02'] = 0x45;
        bVar6 = func_0xdada();
      }
      else {
        bVar6 = (byte)param_2 | bVar4;
        pcVar3 = (char *)((bVar5 | (byte)param_2 | (byte)param_3) - 1);
        if (pcVar3 != (char *)0x0) goto LAB_CODE_457e;
        bVar5 = bVar4 - 1;
        bVar1 = bVar4 != 1;
        param_2 = (char *)0x0;
        bVar4 = 0;
        if (bVar1) break;
      }
      bVar5 = P1_1;
      bVar8 = (bVar8 >> 7 | bVar5 ^ 1) << 7;
      param_2 = param_2 + '\x01';
      cVar2 = P0_1;
      if (cVar2 != '\x01') {
        return bVar6 | (byte)param_2 | (byte)param_2;
      }
      bVar5 = bVar6 | (byte)param_2 | (byte)param_3;
    }
    _4_4 = bVar8 >> 7;
    P0_4 = bVar8 >> 7;
    param_1 = bVar5 | (byte)param_3 | (byte)param_3 | (byte)param_2;
    nop();
    if (_9_1 != '\x01') {
      BANK0_R4 = param_2;
      nop();
      _4_4 = 0xb6 < param_1;
      cVar2 = SBUF;
      return ((param_7 | bVar4) + *param_2 & param_6 | 0x82) + cVar2 | BANK0_R2;
    }
  } while( true );
  param_1 = bVar6 >> 1 | bVar8 & 0x80;
  bVar1 = bVar5 < 0x48;
  if (bVar5 != 0x48) {
LAB_CODE_44f6:
    cVar2 = DAT_SFR_92;
    *pcVar3 = cVar2;
    P1_5 = bVar1;
    bVar4 = FUN_CODE_453b(param_5);
    return bVar4;
  }
  goto code_c0x4553;
}


// @@ dev_b5 4691 callers: 4552 4454 
// decompile failed
// @@ dev_b5 46e1 callers: 
// decompile failed
// @@ dev_b5 4800 callers: 6701 

void FUN_CODE_4800(byte param_1,short param_2,byte *param_3)

{
  byte in_PSW;
  
  _6_5 = in_PSW >> 7;
  DAT_SFR_9f = *param_3;
                    /* WARNING: Could not recover jumptable at 0x4806. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)((param_1 >> 1 | in_PSW & 0x80) ^ *param_3)))();
  return;
}


// @@ dev_b5 4820 callers: 6656 3d1b 

void FUN_CODE_4820(undefined1 *param_1,short param_2,byte param_3,byte param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte bVar5;
  char cVar6;
  
  puVar3 = (undefined1 *)P0;
  bVar1 = param_1 < puVar3;
  puVar3 = (undefined1 *)P0;
  if (param_1 != puVar3) {
    return;
  }
  do {
    cVar6 = bVar1 << 7;
    DAT_INTMEM_6b = param_4;
    bVar5 = FUN_CODE_67ae((byte)param_1 | param_5);
    pbVar4 = (byte *)DAT_SFR_aa;
    WDTRST = 0x8a;
    bVar2 = *pbVar4;
    bVar5 = bVar2 - (((0xa6U < (byte)((char)pbVar4 - ((CARRY1(bVar5,0xf4 - (cVar6 >> 7)) << 7) >> 7)
                                     )) << 7) >> 7);
    puVar3 = (undefined1 *)DAT_SFR_aa;
    bVar5 = (param_4 - bVar5) - (DAT_INTMEM_7a - (((param_4 < bVar5) << 7) >> 7));
    param_1 = puVar3 + ((bVar5 - 0x23) - (((0x22 < bVar5) << 7) >> 7));
    bVar1 = param_3 < 0xbb;
    param_4 = bVar2;
  } while (param_3 != 0xbb);
  *puVar3 = 0xef;
                    /* WARNING: Could not recover jumptable at 0x484f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)bVar2))();
  return;
}


// @@ dev_b5 4c9c callers: 

/* WARNING: Instruction at (CODE,0x4c2a) overlaps instruction at (CODE,0x4c29)
    */

void FUN_CODE_4c9c(byte param_1,byte *param_2,char *param_3,char param_4,char param_5,char param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char in_PSW;
  
  if (param_5 == '\x01') {
    bVar3 = DAT_SFR_aa;
    *param_2 = bVar3;
    uVar1 = EPCON;
    thunk_FUN_CODE_233a((char)param_3 - (param_4 - (in_PSW >> 7)),uVar1);
    return;
  }
  param_1 = param_1 & (byte)param_3;
  uVar1 = DAT_SFR_9b;
  DAT_INTMEM_34 = 0x2b;
  if (param_1 == 0) {
    param_3 = param_3 + -1;
  }
  else {
    nop();
    nop();
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  if (0x6f < param_1) {
    nop();
    uVar1 = DAT_SFR_ff;
    *param_3 = *param_3 + -1;
    FUN_CODE_29f6((param_1 + 0x90 ^ 0xd2) & (byte)param_3,param_1 + 0x90,param_3 + -1,BANK0_R1,
                  param_6 + '\x01');
    return;
  }
  BANK0_R7 = BANK0_R7 + -1;
  nop();
  nop();
  nop();
  nop();
  nop();
  uVar2 = DAT_SFR_ce;
  *param_2 = *param_2 + 1;
  nop();
  nop();
  nop();
  nop();
  nop();
  bVar3 = (byte)param_3 ^ *param_2;
  if (bVar3 == 0) {
    param_3 = param_3 + '\x01';
  }
  nop();
  nop();
  nop();
  nop();
  BANK1_R1 = BANK1_R1 + '\x01';
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_0924(param_2,bVar3,param_3,uVar1);
  return;
}


// @@ dev_b5 516b callers: 53e4 

/* WARNING: Instruction at (CODE,0x5172) overlaps instruction at (CODE,0x5171)
    */

void FUN_CODE_516b(byte param_1)

{
  if (param_1 < 0x70) {
    FUN_CODE_1f00(param_1 + 0x90);
    return;
  }
  return;
}


// @@ dev_b5 53e4 callers: 549c 

/* WARNING: Instruction at (CODE,0x539a) overlaps instruction at (CODE,0x5399)
    */

void FUN_CODE_53e4(byte param_1,short param_2,byte param_3,byte *param_4,byte *param_5,byte param_6,
                  byte param_7,byte param_8,byte param_9,char param_10,byte param_11)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  do {
    bVar3 = (param_9 < 0xab) << 7;
    if (param_9 != 0xab) goto LAB_CODE_53a1;
    *param_5 = param_1;
    param_10 = CCAP0L;
    param_10 = param_10 + -1;
    if (param_10 != '\0') {
      param_1 = decimal_adjust(param_1);
      goto LAB_CODE_53a1;
    }
    param_6 = DAT_SFR_9b;
    DAT_INTMEM_3d = param_1 + param_6 ^ (byte)param_5;
    *param_4 = 0xf5;
    bVar3 = param_7 & BANK1_R3;
    param_7 = bVar3 << 1 | CARRY1(param_1,param_6) & ~(param_3 >> 7);
    cVar2 = (char)bVar3 >> 7;
    bVar4 = DAT_INTMEM_3d + cVar2;
    bVar6 = (char)param_5 - (((DAT_INTMEM_3d < (byte)-cVar2) << 7) >> 7);
    bVar3 = (bVar4 < bVar6) << 7;
    bVar5 = bVar4 - bVar6;
    param_5 = param_5 + -1;
    param_8 = BANK1_R3;
    if (param_5 == (byte *)0x0) {
      TI = bVar4 < bVar6;
      bVar3 = (0xbc < bVar5) << 7;
      bVar5 = bVar5 + 0x43;
      goto LAB_CODE_5405;
    }
LAB_CODE_5399:
    param_1 = bVar5 & BANK1_R1 & BANK1_R1 & BANK1_R1 & BANK1_R1;
LAB_CODE_53a1:
    uVar1 = DAT_SFR_b5;
    HPINDEX = uVar1;
    DAT_SFR_af = 0x55;
    cVar2 = DAT_SFR_bd;
    DAT_SFR_bd = cVar2 + -1;
    cVar2 = DAT_SFR_bd;
    if (cVar2 != '\0') {
      bVar6 = (param_1 & BANK1_R1 & BANK1_R1 & (byte)param_4 | param_7) & DAT_INTMEM_33;
      break;
    }
    bVar4 = FUN_CODE_516b();
    cVar2 = DAT_SFR_d6;
    DAT_SFR_d6 = cVar2 + -1;
    bVar6 = T2MOD;
    T2MOD = bVar6 & bVar4;
    bVar6 = T2MOD;
    bVar5 = T2MOD;
    param_7 = (bVar4 & param_6 & bVar6 & param_6 & bVar5 & param_6) -
              (DAT_INTMEM_5e - ((char)bVar3 >> 7));
    SM2 = 1;
    if (param_6 != 0x93) {
      param_5 = (byte *)DAT_SFR_ce;
      param_6 = DAT_SFR_c4;
      bVar3 = param_8 + 0x5b & 0xef | (0xa4 < param_8) << 4;
      _4_4 = 0xb6 < bVar3;
      bVar6 = bVar3 + 0x49 | (byte)param_5;
LAB_CODE_537f_1:
      uVar1 = FIFLG_6;
      DAT_INTMEM_33 = DAT_INTMEM_33 & bVar6 + 0x49;
      bVar3 = (0xac < bVar6 + 0x48) << 7;
      param_5 = param_5 + '\x01';
      bVar5 = bVar6 + 0x9b & BANK1_R1 & BANK1_R1;
      goto LAB_CODE_5399;
    }
    bVar6 = (param_7 + 0x74 & param_7 | param_6) + param_7 | (byte)param_5;
    bVar3 = DAT_SFR_bb;
    bVar3 = (bVar6 < bVar3) << 7;
    bVar5 = DAT_SFR_bb;
    param_6 = 0x93;
    if (bVar6 != bVar5) goto LAB_CODE_537f_1;
    bVar6 = DAT_SFR_aa;
    *param_4 = bVar6;
    param_7 = 0xab;
    param_10 = param_10 + -1;
    if (param_10 != '\0') {
      param_5 = param_5 + '\x01';
      bVar5 = param_6;
      goto LAB_CODE_5399;
    }
    param_6 = CCAP4L;
    param_1 = param_11;
  } while( true );
code_c0x5409:
  if (-1 < (char)bVar3) {
                    /* WARNING: Could not recover jumptable at 0x5442. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(param_2 + (ushort)(bVar6 & 0xcd)))();
    return;
  }
  bVar5 = HPSC;
  HPSC = bVar5 | 0xc;
  bVar5 = bVar6 & 0xcd & DAT_INTMEM_33;
  if (-1 < (char)bVar3) {
LAB_CODE_544b:
    uVar1 = DAT_SFR_92;
    bVar5 = (byte)param_5 & 0x25 & *param_4 & BANK2_R6 & BANK0_R3;
    _4_4 = CARRY1(bVar5,DAT_INTMEM_49);
    bVar5 = bVar5 + DAT_INTMEM_49;
LAB_CODE_545d:
    _7_2 = _7_2 ^ 1;
    if (param_5 != (byte *)0x0) {
      nop();
    }
    nop();
    _3_2 = 0;
    nop();
    nop();
    nop();
    nop();
    nop();
    FUN_CODE_5687(*(undefined1 *)ZEXT12(param_5),0x3426,bVar5 | (byte)param_5,
                  (bVar5 | (byte)param_5) + 1);
    return;
  }
  bVar6 = HPSC;
  HPSC = bVar6 | 0x48;
  param_4 = param_4 + -1;
  if (param_4 == (byte *)0x0) {
    nop();
    nop();
    nop();
    nop();
    nop();
    uVar1 = DAT_SFR_92;
    goto LAB_CODE_544b;
  }
LAB_CODE_5405:
  BANK1_R4 = BANK1_R4 + -1;
  if (BANK1_R4 != '\0') goto LAB_CODE_545d;
  bVar6 = bVar5 << 1 | bVar3 >> 7;
  bVar3 = bVar5 & 0x80;
  goto code_c0x5409;
}


// @@ dev_b5 5441 callers: 3e9d 
// decompile failed
// @@ dev_b5 549c callers: 5687 
// decompile failed
// @@ dev_b5 5687 callers: 5441 
// decompile failed
// @@ dev_b5 579c callers: 2892 
// decompile failed
// @@ dev_b5 59c8 callers: 6203 

byte FUN_CODE_59c8(byte param_1,byte param_2)

{
  _4_4 = 0xb6 < param_1;
  return param_1 + 0x49 | param_2 | param_2;
}


// @@ dev_b5 5cd0 callers: 579c 

char FUN_CODE_5cd0(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  byte in_PSW;
  
  _d_6 = in_PSW >> 7;
  CR = in_PSW >> 7;
  *param_2 = *param_2 + -1;
  BANK0_R0 = BANK0_R0 + '\x01';
  nop();
  nop();
  nop();
  nop();
  bVar1 = FUN_CODE_8148(param_4 - ('4' - ((char)((in_PSW >> 7 & ~_2_7) << 7) >> 7)),param_3 + -1);
  nop();
  nop();
  nop();
  nop();
  nop();
  return (bVar1 | param_1) + 1;
}


// @@ dev_b5 6000 callers: 6149 
// decompile failed
// @@ dev_b5 6040 callers: 6701 
// decompile failed
// @@ dev_b5 6092 callers: 6203 

void FUN_CODE_6092(char param_1,byte param_2,byte param_3,byte param_4,undefined1 param_5)

{
  if (param_2 == 0xeb) {
    return;
  }
  *(undefined1 *)(ushort)param_3 = param_5;
  nop();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_61ab(-(DAT_INTMEM_7a - (((param_2 < 0xeb) << 7) >> 7)) ^ BANK0_R0 ^ param_4,param_2 + 1,
                param_1 + param_4);
  return;
}


// @@ dev_b5 6096 callers: 6203 

void FUN_CODE_6096(byte param_1,char *param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  
  RS1 = CARRY1(param_1,DAT_INTMEM_61);
  nop();
  _4_4 = 0xe6 < param_1 + DAT_INTMEM_61;
  bVar1 = DAT_SFR_95;
  uVar2 = T2MOD;
  cVar3 = T2MOD;
  _a_6 = _a_6 ^ 1;
  FUN_CODE_6149(*param_2 + 'k' + cVar3 & param_3 + 1U | (byte)param_2 | bVar1);
  return;
}


// @@ dev_b5 60a8 callers: 6464 

void FUN_CODE_60a8(char param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  char cVar2;
  
  uVar1 = T2MOD;
  cVar2 = T2MOD;
  _a_6 = _a_6 ^ 1;
  FUN_CODE_6149(param_1 + cVar2 & param_3 | param_2 | param_4);
  return;
}


// @@ dev_b5 6113 callers: 6203 
// decompile failed
// @@ dev_b5 6149 callers: 60a8 
// decompile failed
// @@ dev_b5 61ab callers: 67ae 

void FUN_CODE_61ab(char param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char in_PSW;
  
  cVar1 = *param_2;
  *param_2 = param_1;
  HPCON = param_2;
  cVar2 = *param_2;
  *param_2 = cVar1;
  _7_1 = 0;
  cVar1 = RXSTAT;
  thunk_FUN_CODE_233a(cVar2 - (cVar1 - (in_PSW >> 7)));
  return;
}


// @@ dev_b5 6203 callers: 638e 
// decompile failed
// @@ dev_b5 638e callers: 6040 

/* WARNING: Instruction at (CODE,0x642a) overlaps instruction at (CODE,0x6429)
    */

undefined1
FUN_CODE_638e(char param_1,char *param_2,char *param_3,byte *param_4,char param_5,byte param_6,
             char param_7,char param_8)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  undefined1 uVar11;
  char cVar12;
  byte bVar13;
  undefined1 uVar14;
  undefined1 uStackX_0;
  undefined1 in_stack_000000fc;
  
  uVar7 = BANK0_R7;
  cVar12 = BANK0_R6;
  uVar6 = BANK0_R5;
  uVar5 = BANK0_R4;
  uVar4 = BANK0_R3;
  uVar3 = BANK0_R2;
  uVar2 = BANK0_R1;
  uVar14 = BANK0_R0;
  bVar13 = param_1 + *param_3 | (byte)param_4;
  if (_0_6 == '\0') {
    DAT_EXTMEM_dceb = DAT_EXTMEM_fff4;
    TF0 = 0;
    TL0 = DAT_EXTMEM_d999;
    TH0 = DAT_EXTMEM_d998;
    TR0 = 1;
    cVar10 = '\x01';
    _4_4 = CARRY1((char)param_3 * '\x02',(byte)param_4);
    uVar11 = FUN_CODE_14f1(0,0xd969);
    if ((DAT_EXTMEM_d9c0 == BANK0_R6) && (DAT_EXTMEM_d9c1 == cVar10)) {
      DAT_EXTMEM_d969 = 0;
      DAT_EXTMEM_d96a = 0;
      FUN_CODE_0606(uVar11);
    }
    DAT_EXTMEM_fff4 = DAT_EXTMEM_dceb;
    BANK0_R7 = uVar7;
    BANK0_R6 = cVar12;
    BANK0_R5 = uVar6;
    BANK0_R4 = uVar5;
    BANK0_R3 = uVar4;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar14;
    return in_stack_000000fc;
  }
  _0_6 = 0;
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    param_4 = param_4 + -1;
    if (DAT_INTMEM_30 != -0x55) {
      bVar13 = bVar13 + DAT_INTMEM_30 ^ *param_4;
      goto code_c0x63e3;
    }
    bVar13 = FIE;
  } while (param_5 != -0x76);
  cVar12 = -0x55;
  bVar8 = 0x8a;
  do {
    cVar10 = FIE;
    bVar13 = FUN_CODE_00d0(param_8);
    nop();
    nop();
    bVar1 = 0xb6 < bVar13;
    DAT_INTMEM_24 = DAT_INTMEM_24 | bVar13 + 0x49;
    if (bVar1 << 7 < '\0') {
      bVar13 = cVar10 - 1;
      bVar9 = 0;
      if (param_7 != '\x01') {
        P1_3 = bVar1;
        DPXL = uStackX_0;
        bVar13 = (bVar13 | (byte)param_3 | (byte)param_4) & (byte)param_3 | bVar8 | (byte)param_3;
        _4_4 = bVar1;
        do {
          *param_2 = bVar13 - 1;
          DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - (((bVar13 != 0) << 7) >> 7));
          while( true ) {
            bVar13 = DAT_EXTMEM_d8b3;
            if (DAT_EXTMEM_d8b3 == 0) {
              bVar13 = DAT_EXTMEM_d8b4;
            }
            cVar12 = '\0';
            if ((bVar13 == 0) ||
               (cVar12 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae, DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2)) {
              uVar14 = FUN_CODE_2301(cVar12);
              return uVar14;
            }
            if ((DAT_EXTMEM_ff29 & 4) != 0) break;
            DAT_EXTMEM_ff26 =
                 FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af);
            DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
            DAT_EXTMEM_d8b3 = 0;
            DAT_EXTMEM_d8b4 = 0x32;
          }
          if (_0_7 != '\x01') {
            _0_7 = '\x01';
            DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
          }
          FUN_CODE_05e8(0,2);
          param_2 = &DAT_EXTMEM_d8b4;
          bVar13 = DAT_EXTMEM_d8b4;
        } while( true );
      }
      goto code_c0x644a;
    }
    param_6 = param_6 - 1;
    *param_3 = 'C';
    param_8 = param_8 + -1;
    *param_4 = DAT_INTMEM_57;
    uVar14 = IEN1;
    uVar14 = IEN1;
    bVar1 = *param_4 < 0xc4;
  } while (*param_4 != 0xc4);
  while( true ) {
    bVar9 = param_7 + 1;
    if (cVar10 != '\x01') break;
    param_7 = param_7 + '\x02';
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar10 = '\0';
    while( true ) {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      if (cVar12 != -0x55) break;
      cVar10 = FIE;
    }
    bVar1 = false;
  }
  bVar13 = (param_6 ^ 0x17) << 1 | bVar1 & ~_6_7;
  if (bVar13 == DAT_INTMEM_38) {
code_c0x63e3:
    uVar14 = FUN_CODE_6203(bVar13);
    return uVar14;
  }
code_c0x644a:
  uVar14 = thunk_FUN_CODE_233a(bVar13 ^ bVar9);
  return uVar14;
}


// @@ dev_b5 63e7 callers: 64d8 

/* WARNING: Instruction at (CODE,0x642a) overlaps instruction at (CODE,0x6429)
    */

void FUN_CODE_63e7(char *param_1,undefined1 *param_2,byte *param_3,char param_4,char param_5,
                  byte param_6,char param_7,char param_8,char param_9)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  undefined1 uStackX_0;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    param_3 = param_3 + -1;
    if (param_4 != -0x55) {
      bVar7 = param_8 + param_4 ^ *param_3;
      goto code_c0x63e3;
    }
    param_8 = FIE;
  } while (param_5 != -0x76);
  cVar6 = -0x55;
  bVar3 = 0x8a;
  do {
    cVar5 = FIE;
    bVar7 = FUN_CODE_00d0(param_9);
    nop();
    nop();
    bVar1 = 0xb6 < bVar7;
    DAT_INTMEM_24 = DAT_INTMEM_24 | bVar7 + 0x49;
    if (bVar1 << 7 < '\0') {
      bVar7 = cVar5 - 1;
      bVar4 = 0;
      if (param_7 != '\x01') {
        P1_3 = bVar1;
        DPXL = uStackX_0;
        bVar7 = (bVar7 | (byte)param_2 | (byte)param_3) & (byte)param_2 | bVar3 | (byte)param_2;
        _4_4 = bVar1;
        do {
          *param_1 = bVar7 - 1;
          DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - (((bVar7 != 0) << 7) >> 7));
          while( true ) {
            bVar7 = DAT_EXTMEM_d8b3;
            if (DAT_EXTMEM_d8b3 == 0) {
              bVar7 = DAT_EXTMEM_d8b4;
            }
            cVar6 = '\0';
            if ((bVar7 == 0) ||
               (cVar6 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae, DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2)) {
              FUN_CODE_2301(cVar6);
              return;
            }
            if ((DAT_EXTMEM_ff29 & 4) != 0) break;
            DAT_EXTMEM_ff26 =
                 FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af);
            DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
            DAT_EXTMEM_d8b3 = 0;
            DAT_EXTMEM_d8b4 = 0x32;
          }
          if (_0_7 != '\x01') {
            _0_7 = '\x01';
            DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
          }
          FUN_CODE_05e8(0,2);
          param_1 = &DAT_EXTMEM_d8b4;
          bVar7 = DAT_EXTMEM_d8b4;
        } while( true );
      }
      goto code_c0x644a;
    }
    param_6 = param_6 - 1;
    *param_2 = 0x43;
    param_9 = param_9 + -1;
    *param_3 = DAT_INTMEM_57;
    uVar2 = IEN1;
    uVar2 = IEN1;
    bVar1 = *param_3 < 0xc4;
  } while (*param_3 != 0xc4);
  while( true ) {
    bVar4 = param_7 + 1;
    if (cVar5 != '\x01') break;
    param_7 = param_7 + '\x02';
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar5 = '\0';
    while( true ) {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      if (cVar6 != -0x55) break;
      cVar5 = FIE;
    }
    bVar1 = false;
  }
  bVar7 = (param_6 ^ 0x17) << 1 | bVar1 & ~_6_7;
  if (bVar7 == DAT_INTMEM_38) {
code_c0x63e3:
    FUN_CODE_6203(bVar7);
    return;
  }
code_c0x644a:
  thunk_FUN_CODE_233a(bVar7 ^ bVar4);
  return;
}


// @@ dev_b5 6400 callers: 64bd 

/* WARNING: Instruction at (CODE,0x642a) overlaps instruction at (CODE,0x6429)
    */

void FUN_CODE_6400(char *param_1,undefined1 *param_2,byte *param_3,char param_4,byte param_5,
                  byte param_6,char param_7,char param_8,char param_9)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 uStackX_0;
  
  while (param_4 != -0x55) {
    nop();
    nop();
    do {
      nop();
      nop();
      nop();
      nop();
      nop();
      param_3 = param_3 + -1;
      if (param_4 != -0x55) {
        bVar5 = param_8 + param_4 ^ *param_3;
        goto code_c0x63e3;
      }
      param_8 = FIE;
    } while (param_5 != 0x8a);
  }
  do {
    cVar4 = FIE;
    bVar5 = FUN_CODE_00d0(param_9);
    nop();
    nop();
    bVar1 = 0xb6 < bVar5;
    DAT_INTMEM_24 = DAT_INTMEM_24 | bVar5 + 0x49;
    if (bVar1 << 7 < '\0') {
      bVar5 = cVar4 - 1;
      bVar3 = 0;
      if (param_7 != '\x01') {
        P1_3 = bVar1;
        DPXL = uStackX_0;
        bVar5 = (bVar5 | (byte)param_2 | (byte)param_3) & (byte)param_2 | param_5 | (byte)param_2;
        _4_4 = bVar1;
        do {
          *param_1 = bVar5 - 1;
          DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - (((bVar5 != 0) << 7) >> 7));
          while( true ) {
            bVar5 = DAT_EXTMEM_d8b3;
            if (DAT_EXTMEM_d8b3 == 0) {
              bVar5 = DAT_EXTMEM_d8b4;
            }
            cVar4 = '\0';
            if ((bVar5 == 0) ||
               (cVar4 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae, DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2)) {
              FUN_CODE_2301(cVar4);
              return;
            }
            if ((DAT_EXTMEM_ff29 & 4) != 0) break;
            DAT_EXTMEM_ff26 =
                 FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af);
            DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
            DAT_EXTMEM_d8b3 = 0;
            DAT_EXTMEM_d8b4 = 0x32;
          }
          if (_0_7 != '\x01') {
            _0_7 = '\x01';
            DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
          }
          FUN_CODE_05e8(0,2);
          param_1 = &DAT_EXTMEM_d8b4;
          bVar5 = DAT_EXTMEM_d8b4;
        } while( true );
      }
      goto code_c0x644a;
    }
    param_6 = param_6 - 1;
    *param_2 = 0x43;
    param_9 = param_9 + -1;
    *param_3 = DAT_INTMEM_57;
    uVar2 = IEN1;
    uVar2 = IEN1;
    bVar1 = *param_3 < 0xc4;
  } while (*param_3 != 0xc4);
  while( true ) {
    bVar3 = param_7 + 1;
    if (cVar4 != '\x01') break;
    param_7 = param_7 + '\x02';
    nop();
    nop();
    nop();
    nop();
    nop();
    cVar4 = '\0';
    while( true ) {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      if (param_4 != -0x55) break;
      cVar4 = FIE;
    }
    bVar1 = false;
  }
  bVar5 = (param_6 ^ 0x17) << 1 | bVar1 & ~_6_7;
  if (bVar5 == DAT_INTMEM_38) {
code_c0x63e3:
    FUN_CODE_6203(bVar5);
    return;
  }
code_c0x644a:
  thunk_FUN_CODE_233a(bVar5 ^ bVar3);
  return;
}


// @@ dev_b5 6448 callers: 6000 

void FUN_CODE_6448(byte param_1,char *param_2,byte param_3,byte param_4,byte param_5,char param_6)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  undefined1 uStackX_0;
  
  if (param_6 == '\x01') {
    thunk_FUN_CODE_233a(param_1);
    return;
  }
  _4_4 = in_PSW >> 7;
  P1_3 = in_PSW >> 7;
  DPXL = uStackX_0;
  bVar2 = (param_1 | param_3 | param_4) & param_3 | param_5 | param_3;
LAB_CODE_2442:
  *param_2 = bVar2 - 1;
  DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - (((bVar2 != 0) << 7) >> 7));
  do {
    bVar2 = DAT_EXTMEM_d8b3;
    if (DAT_EXTMEM_d8b3 == 0) {
      bVar2 = DAT_EXTMEM_d8b4;
    }
    cVar1 = '\0';
    if (bVar2 == 0) {
LAB_CODE_2456:
      FUN_CODE_2301(cVar1);
      return;
    }
    cVar1 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae;
    if (DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2) goto LAB_CODE_2456;
    if ((DAT_EXTMEM_ff29 & 4) != 0) break;
    DAT_EXTMEM_ff26 = FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af)
    ;
    DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
    DAT_EXTMEM_d8b3 = 0;
    DAT_EXTMEM_d8b4 = 0x32;
  } while( true );
  if (_0_7 != '\x01') {
    _0_7 = '\x01';
    DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
  }
  FUN_CODE_05e8(0,2);
  param_2 = &DAT_EXTMEM_d8b4;
  bVar2 = DAT_EXTMEM_d8b4;
  goto LAB_CODE_2442;
}


// @@ dev_b5 6464 callers: 6203 

/* WARNING: Instruction at (CODE,0x642a) overlaps instruction at (CODE,0x6429)
    */

void FUN_CODE_6464(byte param_1,char *param_2,char param_3,byte *param_4,char param_5,byte param_6,
                  byte param_7,char param_8,char param_9,char param_10)

{
  bool bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  byte in_PSW;
  undefined1 uStackX_0;
  
  _4_4 = in_PSW >> 7;
  HIFLG_4 = in_PSW >> 7;
  bVar4 = (param_1 | (byte)param_4) + 0x44;
  DAT_INTMEM_6f = DAT_INTMEM_6f ^ bVar4;
  pbVar3 = (byte *)(param_3 + -1);
  if (pbVar3 != (byte *)0x0) {
    _4_4 = 0xb6 < bVar4;
    bVar4 = (param_1 | (byte)param_4) + 0x8d;
    cVar6 = CARRY1(bVar4,(byte)(param_4 + ('\x01' - ((char)(_4_4 << 7) >> 7)))) << 7;
    cVar7 = FUN_CODE_60a8((byte)(param_4 + ('\x01' - ((char)(_4_4 << 7) >> 7)) + bVar4) ^ *pbVar3,
                          param_4 + '\x02');
    FUN_CODE_65f6(cVar7 + '\x01' + (param_6 - (cVar6 >> 7)));
    return;
  }
  DAT_SFR_bd = bVar4;
  BANK0_R0 = bVar4;
  bVar5 = FUN_CODE_64bd();
  uVar2 = TXCNTH;
  bVar4 = TXCNTH;
  if (bVar5 == bVar4) {
    cVar6 = FUN_CODE_0096(bVar5 ^ 0x55);
    *param_2 = cVar6;
                    /* WARNING: Could not recover jumptable at 0x6480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(param_2 + ZEXT12(pbVar3)))(cVar6);
    return;
  }
  while( true ) {
    nop();
    nop();
    bVar1 = 0xb6 < bVar5;
    DAT_INTMEM_24 = DAT_INTMEM_24 | bVar5 + 0x49;
    if (bVar1 << 7 < '\0') break;
    param_7 = param_7 - 1;
    *pbVar3 = 0x43;
    param_10 = param_10 + -1;
    *param_4 = DAT_INTMEM_57;
    uVar2 = IEN1;
    uVar2 = IEN1;
    bVar1 = *param_4 < 0xc4;
    if (*param_4 == 0xc4) goto code_c0x6425;
    param_9 = FIE;
    bVar5 = FUN_CODE_00d0(param_10);
  }
  bVar5 = param_9 - 1;
  bVar4 = 0;
  if (param_8 != '\x01') {
    P1_3 = bVar1;
    DPXL = uStackX_0;
    bVar4 = (bVar5 | (byte)pbVar3 | (byte)param_4) & (byte)pbVar3 | param_6 | (byte)pbVar3;
    _4_4 = bVar1;
    do {
      *param_2 = bVar4 - 1;
      DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - (((bVar4 != 0) << 7) >> 7));
      while( true ) {
        bVar4 = DAT_EXTMEM_d8b3;
        if (DAT_EXTMEM_d8b3 == 0) {
          bVar4 = DAT_EXTMEM_d8b4;
        }
        cVar6 = '\0';
        if ((bVar4 == 0) ||
           (cVar6 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae, DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2)) {
          FUN_CODE_2301(cVar6);
          return;
        }
        if ((DAT_EXTMEM_ff29 & 4) != 0) break;
        DAT_EXTMEM_ff26 =
             FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af);
        DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
        DAT_EXTMEM_d8b3 = 0;
        DAT_EXTMEM_d8b4 = 0x32;
      }
      if (_0_7 != '\x01') {
        _0_7 = '\x01';
        DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
      }
      FUN_CODE_05e8(0,2);
      param_2 = &DAT_EXTMEM_d8b4;
      bVar4 = DAT_EXTMEM_d8b4;
    } while( true );
  }
code_c0x644a:
  thunk_FUN_CODE_233a(bVar5 ^ bVar4);
  return;
code_c0x6425:
  while( true ) {
    bVar4 = param_8 + 1;
    if (param_9 != '\x01') break;
    param_8 = param_8 + '\x02';
    nop();
    nop();
    nop();
    nop();
    nop();
    param_9 = '\0';
    while( true ) {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      if (param_5 != -0x55) break;
      param_9 = FIE;
    }
    bVar1 = false;
  }
  bVar5 = (param_7 ^ 0x17) << 1 | bVar1 & ~_6_7;
  if (bVar5 == DAT_INTMEM_38) {
    FUN_CODE_6203();
    return;
  }
  goto code_c0x644a;
}


// @@ dev_b5 64bd callers: 6464 

/* WARNING: Instruction at (CODE,0x612c) overlaps instruction at (CODE,0x612b)
    */

undefined1
FUN_CODE_64bd(byte param_1,short param_2,byte param_3,byte *param_4,undefined1 param_5,byte param_6)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  
  bVar4 = *param_4;
  *param_4 = *param_4 & 0xf0 | param_1 & 0xf;
  bVar4 = (param_1 & 0xf0 | bVar4 & 0xf) + 0x6b;
  _4_4 = CARRY1(bVar4,DAT_INTMEM_49);
  ES = _4_4;
  bVar5 = *(byte *)(param_2 + (ushort)(bVar4 + DAT_INTMEM_49 | (byte)param_4));
  cVar7 = '\0';
  bVar4 = 0;
  bVar6 = bVar5;
  if (param_3 != 0) {
    bVar6 = bVar5 / param_3;
    bVar4 = bVar5 % param_3;
  }
  FUN_CODE_6400(bVar6,bVar4);
  cVar2 = DAT_INTMEM_55;
  if (cVar7 < '\0') {
    param_6 = param_6 & DAT_INTMEM_50;
    DAT_INTMEM_55 = DAT_INTMEM_55 + '\x01';
    if (cVar7 < '\0') {
      uVar3 = FUN_CODE_0924(param_6 & DAT_INTMEM_40);
      return uVar3;
    }
  }
  else if (-1 < cVar7) {
    param_4 = param_4 + '\x01';
    bVar1 = 0x6f < param_6;
    param_6 = param_6 + 0x90;
    if (bVar1 << 7 < '\0') goto code_c0x6137;
  }
  param_6 = param_6 | (byte)(param_4 + '\x01');
code_c0x6137:
  DAT_INTMEM_55 = cVar2 + '\x01';
  bVar4 = DAT_SFR_92;
  DAT_SFR_92 = bVar4 | param_6;
  nop();
  nop();
  nop();
  nop();
  return param_5;
}


// @@ dev_b5 64d8 callers: 6656 

void FUN_CODE_64d8(byte param_1,byte param_2,char param_3,char param_4,char param_5,char param_6,
                  undefined1 param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  nop();
  bVar3 = param_6 - (in_PSW >> 7);
  bVar1 = param_1 - bVar3;
  bVar3 = param_4 - (((param_1 < bVar3) << 7) >> 7);
  bVar2 = bVar1 - bVar3;
  bVar3 = param_3 - (((bVar1 < bVar3) << 7) >> 7);
  bVar3 = (bVar2 - bVar3) - (param_6 - (((bVar2 < bVar3) << 7) >> 7));
  _4_4 = 0xb6 < bVar3;
  nop();
  nop();
  _e_3 = _4_4;
  FUN_CODE_63e7(param_7,0x92b1,param_5 + -1,bVar3 + 0x49 | param_2);
  return;
}


// @@ dev_b5 65b9 callers: 6000 
// decompile failed
// @@ dev_b5 65c9 callers: 6701 
// decompile failed
// @@ dev_b5 65f6 callers: 6464 
// decompile failed
// @@ dev_b5 661f callers: 65c9 
// decompile failed
// @@ dev_b5 6638 callers: 6656 

void FUN_CODE_6638(byte param_1,char param_2)

{
  undefined1 uVar1;
  
  nop();
  nop();
  uVar1 = HIE;
  thunk_FUN_CODE_233a((param_1 - 0x14) - (param_2 - (((0x13 < param_1) << 7) >> 7)));
  return;
}


// @@ dev_b5 6649 callers: 6113 

/* WARNING: Removing unreachable block (CODE,0x667b) */
/* WARNING: Removing unreachable block (CODE,0x66ef) */
/* WARNING: Removing unreachable block (CODE,0x6681) */

void FUN_CODE_6649(byte *param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  
  uVar2 = DAT_INTMEM_76;
  do {
    uVar1 = WDTRST;
    bVar3 = param_2 | param_4;
    *param_1 = *param_1 + 1;
    nop();
    nop();
    nop();
    nop();
    uVar1 = DAT_SFR_aa;
    nop();
    nop();
    nop();
    nop();
    nop();
    uVar1 = DAT_SFR_aa;
    nop();
    nop();
    nop();
    nop();
    nop();
    param_2 = DAT_INTMEM_2a + 1;
    bVar3 = bVar3 + BANK0_R0 + 0x68 ^ *param_1;
    if (BANK0_R0 != -0x67) {
      FUN_CODE_4820(bVar3 + 2,param_4);
      FUN_CODE_64d8();
      return;
    }
    nop();
  } while (param_1 != (byte *)0xc1);
  *(undefined1 *)(ushort)param_2 = uVar2;
  nop();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_61ab(-(DAT_INTMEM_7a + '\x01') ^ 0x99U ^ param_3,0xc2,bVar3 + 0x67,BANK1_R3);
  return;
}


// @@ dev_b5 6656 callers: 3c04 

/* WARNING: Removing unreachable block (CODE,0x667b) */
/* WARNING: Removing unreachable block (CODE,0x6681) */
/* WARNING: Removing unreachable block (CODE,0x66ef) */

void FUN_CODE_6656(byte param_1,byte *param_2,byte param_3,undefined1 param_4,byte param_5)

{
  undefined1 uVar1;
  byte bVar2;
  
  while( true ) {
    nop();
    nop();
    uVar1 = DAT_SFR_aa;
    nop();
    nop();
    nop();
    nop();
    nop();
    uVar1 = DAT_SFR_aa;
    nop();
    nop();
    nop();
    nop();
    nop();
    bVar2 = param_1 + BANK0_R0 + 0x68 ^ *param_2;
    if (BANK0_R0 != -0x67) {
      FUN_CODE_4820(bVar2 + 2,param_5);
      FUN_CODE_64d8();
      return;
    }
    nop();
    if (param_2 == (byte *)0xc1) break;
    uVar1 = WDTRST;
    param_1 = DAT_INTMEM_2a + 1U | param_5;
    *param_2 = *param_2 + 1;
    nop();
    nop();
  }
  *(undefined1 *)(ushort)(DAT_INTMEM_2a + 1U) = param_4;
  nop();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_61ab(-(DAT_INTMEM_7a + '\x01') ^ 0x99U ^ param_3,0xc2,bVar2 + 0x67,BANK1_R3);
  return;
}


// @@ dev_b5 6701 callers: 

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (CODE,0x66cd) overlaps instruction at (CODE,0x66cc)
    */
/* WARNING: Removing unreachable block (CODE,0x6762) */
/* WARNING: Restarted to delay deadcode elimination for space: INTMEM */

char FUN_CODE_6701(byte param_1,char *param_2,byte param_3,byte *param_4,byte *param_5,byte param_6,
                  byte param_7,char param_8,byte param_9,char param_10,byte param_11)

{
  undefined1 uVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  byte in_PSW;
  char cVar11;
  undefined1 uStackX_0;
  
  bVar6 = in_PSW & 0xdd;
  bVar10 = param_1 & param_11 ^ *param_4;
  nop();
  param_4 = param_4 + -1;
  if (param_4 == (byte *)0x0) {
    BANK0_R0 = BANK0_R0 & 0xf0 | bVar10 & 0xf;
    param_5 = param_5 + -1;
    if (param_5 == (byte *)0x0) {
      cVar11 = -0x80;
      BANK0_R0 = 0xf7;
      while( true ) {
        DAT_SFR_af = 0x95;
        param_9 = DAT_SFR_c3;
        uVar1 = 0xf7;
        DAT_INTMEM_6e = 0xf7;
        nop();
        if (-1 < cVar11) {
          nop();
          nop();
          bVar6 = param_6;
          goto LAB_CODE_643c;
        }
        bVar6 = param_6 - (cVar11 >> 7);
        bVar10 = param_6 + bVar6 ^ param_7;
        param_11 = param_11 - 1;
        if (param_11 == 0) break;
        param_6 = 0xf7 - ((CARRY1(param_6,bVar6) << 7) >> 7);
        cVar11 = CARRY1(bVar10,param_6) << 7;
        param_6 = bVar10 + param_6;
        param_10 = param_10 + -1;
        if (param_10 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      param_8 = SPH;
      param_5 = (byte *)0x0;
      DAT_INTMEM_6e = uVar1;
    }
    else {
      pbVar4 = (byte *)0xb9;
      param_4 = (byte *)0xda;
      cVar11 = CARRY1(param_11,param_9 + 1) << 7;
      param_11 = param_11 + param_9 + 1;
      *(byte *)ZEXT12(param_5) = param_11;
      cVar5 = P0_1;
      if (cVar5 == '\x01') {
        pbVar9 = (byte *)FUN_CODE_65c9(param_11 | 0xda);
        cVar5 = (char)((ushort)param_2 >> 8);
        pbVar3 = param_5;
        pbVar8 = pbVar4;
      }
      else {
        pbVar8 = (byte *)FUN_CODE_4800();
        cVar5 = (char)((ushort)param_2 >> 8);
        param_8 = param_8 + -1;
        if (param_8 != '\0') goto code_c0x6680;
        pbVar3 = pbVar8;
        pbVar8 = pbVar4;
        pbVar9 = param_5;
      }
      pbVar4 = pbVar9 + ((char)pbVar8 - (cVar11 >> 7));
      param_5 = pbVar3 + -1;
      if (param_5 == (byte *)0x0) {
        pbVar3 = (byte *)HSTAT;
        pbVar9 = (byte *)HSTAT;
        param_5 = (byte *)0x0;
        if (pbVar4 == pbVar9) {
          uVar1 = IPH1;
          cVar11 = ((pbVar4 < pbVar3) << 7) >> 7;
          cVar11 = FUN_CODE_6701((((byte)pbVar4 & BANK0_R0) + cVar11) -
                                 (cVar5 - (((((byte)pbVar4 & BANK0_R0) < (byte)-cVar11) << 7) >> 7))
                                 ,uVar1);
          FUN_CODE_4820(cVar11 + '\x02');
          cVar11 = FUN_CODE_64d8();
          return cVar11;
        }
code_c0x6680:
        CCAP2L = param_7;
        BANK0_R0 = 0x1b;
        CCAPM0 = param_9;
        param_6 = param_8 - (param_6 -
                            ((CARRY1((byte)pbVar4 & (byte)pbVar8 | 0x75,param_6) << 7) >> 7)) &
                  param_6 | param_6;
        bVar6 = *param_5;
        *param_5 = *param_5 & 0xf0 | param_6 & 0xf;
        P1 = 0x80;
        nop();
        cVar11 = FUN_CODE_6638(param_4,param_3 ^ 0x80,(param_6 & 0xf0 | bVar6 & 0xf) & (byte)param_5
                               ,param_7 - 1,0xce);
        return cVar11;
      }
    }
    bVar7 = SBUF;
    if (param_6 == 0xa6) {
      nop();
      nop();
      if (param_5 == &BANK0_R1) {
        RXCON = bVar7;
        DAT_INTMEM_49 = DAT_INTMEM_49 + -2;
        cVar11 = FUN_CODE_6040(0xa5);
        return cVar11;
      }
      nop();
      bVar7 = 0xa6;
      cVar11 = param_9 + 1;
      goto LAB_CODE_67dc;
    }
    bVar6 = (0xa5 < param_6) << 7;
    bVar10 = bVar7;
  }
  else {
    bVar7 = 0x2d;
    DAT_SFR_ce = 0xb3;
  }
  if (param_4 == (byte *)0xeb) {
    return bVar10 - (param_6 - ((char)bVar6 >> 7));
  }
  *(char *)ZEXT12(param_5) = param_8;
  nop();
  nop();
  nop();
  bVar7 = -(DAT_INTMEM_7a - (((param_4 < (byte *)0xeb) << 7) >> 7)) ^ BANK0_R0 ^ bVar7;
  cVar11 = BANK1_R3;
LAB_CODE_67dc:
  nop();
  nop();
  cVar11 = FUN_CODE_61ab(bVar7,param_4 + '\x01',cVar11);
  return cVar11;
LAB_CODE_643c:
  nop();
  DAT_INTMEM_2a = param_4;
  if (param_6 == 0xab) {
    bVar6 = FIE;
    if (param_7 == 0x8a) {
      bVar6 = 0xaa;
      bVar2 = param_9 != 1;
      param_9 = 0;
      if (bVar2) {
        P1_3 = 0;
        DPXL = uStackX_0;
        DAT_INTMEM_2a = (byte *)0x0;
        _4_4 = 0;
        cVar11 = -0x76;
        DAT_INTMEM_6e = uVar1;
        do {
          *param_2 = cVar11 + -1;
          DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - (((cVar11 != '\0') << 7) >> 7));
          while( true ) {
            cVar11 = DAT_EXTMEM_d8b3;
            if (DAT_EXTMEM_d8b3 == '\0') {
              cVar11 = DAT_EXTMEM_d8b4;
            }
            cVar5 = '\0';
            if ((cVar11 == '\0') ||
               (cVar5 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae, DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2)) {
              cVar11 = FUN_CODE_2301(cVar5);
              return cVar11;
            }
            if ((DAT_EXTMEM_ff29 & 4) != 0) break;
            DAT_EXTMEM_ff26 =
                 FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af);
            DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
            DAT_EXTMEM_d8b3 = '\0';
            DAT_EXTMEM_d8b4 = '2';
          }
          if (_0_7 != '\x01') {
            _0_7 = '\x01';
            DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
          }
          FUN_CODE_05e8(0,2);
          param_2 = &DAT_EXTMEM_d8b4;
          cVar11 = DAT_EXTMEM_d8b4;
        } while( true );
      }
code_c0x644a:
      DAT_INTMEM_6e = uVar1;
      cVar11 = thunk_FUN_CODE_233a(bVar6 ^ param_9);
      return cVar11;
    }
  }
  else {
    if (bVar6 != 1) {
      bVar6 = (param_6 ^ 0x17) << 1;
      if (bVar6 == DAT_INTMEM_38) {
        DAT_INTMEM_6e = uVar1;
        cVar11 = FUN_CODE_6203(param_6 + 1);
        return cVar11;
      }
      goto code_c0x644a;
    }
    param_9 = param_9 + 1;
    nop();
    nop();
    nop();
    nop();
    nop();
    bVar6 = 0;
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  goto LAB_CODE_643c;
}


// @@ dev_b5 67ae callers: 4820 

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (CODE,0x67db) overlaps instruction at (CODE,0x67d9)
    */

char FUN_CODE_67ae(char param_1,char *param_2,byte param_3,undefined1 *param_4,char *param_5,
                  char param_6,byte param_7,char param_8,char param_9)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined1 uStackX_0;
  
  nop();
  nop();
  nop();
  if (_2_1 == '\x01') {
    puVar5 = (undefined1 *)(param_1 + 9U + param_6 + -1);
    bVar8 = 0;
    param_4 = puVar5;
    if (param_3 != 0) {
      param_4 = (undefined1 *)((byte)puVar5 / param_3);
      bVar8 = (byte)puVar5 % param_3;
    }
    nop();
    cVar9 = -0x80;
    bVar6 = param_7 - 1 & BANK1_R2 | param_6 - 2U;
    nop();
    do {
      bVar1 = *param_5 - (cVar9 >> 7);
      bVar7 = bVar6 + bVar1;
      param_8 = param_8 + -1;
      if (param_8 == '\0') {
        if (param_4 == &BANK0_R1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      DAT_SFR_af = 0x95;
      bVar4 = DAT_SFR_c3;
      DAT_INTMEM_6e = *param_4;
      nop();
      if (!CARRY1(bVar6,bVar1)) {
        nop();
        nop();
        bVar6 = bVar7;
        goto LAB_CODE_643c;
      }
      bVar6 = bVar7 - ((CARRY1(bVar6,bVar1) << 7) >> 7);
      cVar9 = CARRY1(bVar7,bVar6) << 7;
      bVar6 = bVar7 + bVar6 ^ param_7;
      param_9 = param_9 + -1;
    } while (param_9 != '\0');
    uVar3 = SPH;
    bVar8 = SBUF;
    if (bVar7 == 0xa6) {
      nop();
      nop();
      if (param_5 == &BANK0_R1) {
        RXCON = bVar8;
        DAT_INTMEM_49 = DAT_INTMEM_49 + -2;
        cVar9 = FUN_CODE_6040(0xa5,bVar4 + 1);
        return cVar9;
      }
      nop();
      bVar8 = 0xa6;
    }
    else {
      if (param_4 == (undefined1 *)0xeb) {
        return bVar8 - (bVar7 - (((0xa5 < bVar7) << 7) >> 7));
      }
      *(undefined1 *)ZEXT12(param_5) = uVar3;
      nop();
      nop();
      nop();
      bVar8 = -(DAT_INTMEM_7a - (((param_4 < (undefined1 *)0xeb) << 7) >> 7)) ^ BANK0_R0 ^ bVar8;
    }
  }
  else {
    _4_4 = 0xb6 < param_1 + 9U;
    FIFLG_4 = _4_4;
    bVar8 = thunk_FUN_CODE_233a(param_1 + 0x52U | (byte)param_5);
  }
  nop();
  nop();
  cVar9 = FUN_CODE_61ab(bVar8,param_4 + '\x01');
  return cVar9;
LAB_CODE_643c:
  nop();
  DAT_INTMEM_2a = param_4;
  if (bVar7 == 0xab) {
    bVar6 = FIE;
    if (param_7 == 0x8a) goto code_c0x6447;
  }
  else {
    if (bVar6 != 1) {
      puVar5 = (undefined1 *)(((byte)(param_4 + bVar7) ^ 0x17) << 1);
      if (puVar5 == DAT_INTMEM_38) {
        cVar9 = FUN_CODE_6203(bVar8,bVar7 + 1);
        return cVar9;
      }
      goto code_c0x644a;
    }
    bVar4 = bVar4 + 1;
    nop();
    nop();
    nop();
    nop();
    nop();
    bVar6 = 0;
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  goto LAB_CODE_643c;
code_c0x6447:
  puVar5 = param_4 + bVar7 + -1;
  bVar2 = bVar4 == 1;
  bVar4 = 0;
  if (bVar2) {
code_c0x644a:
    cVar9 = thunk_FUN_CODE_233a((byte)puVar5 ^ bVar4);
    return cVar9;
  }
  P1_3 = 0;
  DPXL = uStackX_0;
  _4_4 = 0;
  bVar8 = ((byte)puVar5 | (byte)param_4 | (byte)param_5) & (byte)param_4 | 0x8a | (byte)param_4;
LAB_CODE_2442:
  *param_2 = bVar8 - 1;
  DAT_EXTMEM_d8b3 = DAT_EXTMEM_d8b3 + (-1 - (((bVar8 != 0) << 7) >> 7));
  do {
    bVar8 = DAT_EXTMEM_d8b3;
    if (DAT_EXTMEM_d8b3 == 0) {
      bVar8 = DAT_EXTMEM_d8b4;
    }
    cVar9 = '\0';
    if (bVar8 == 0) {
LAB_CODE_2456:
      cVar9 = FUN_CODE_2301(cVar9);
      return cVar9;
    }
    cVar9 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae;
    if (DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2) goto LAB_CODE_2456;
    if ((DAT_EXTMEM_ff29 & 4) != 0) break;
    DAT_EXTMEM_ff26 = FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af)
    ;
    DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
    DAT_EXTMEM_d8b3 = 0;
    DAT_EXTMEM_d8b4 = 0x32;
  } while( true );
  if (_0_7 != '\x01') {
    _0_7 = '\x01';
    DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
  }
  FUN_CODE_05e8(0,2);
  param_2 = &DAT_EXTMEM_d8b4;
  bVar8 = DAT_EXTMEM_d8b4;
  goto LAB_CODE_2442;
}


// @@ dev_b5 6800 callers: 6cac 6e53 

/* WARNING: Instruction at (CODE,0x6801) overlaps instruction at (CODE,0x6800)
    */
/* WARNING: Removing unreachable block (CODE,0x6811) */

byte FUN_CODE_6800(byte param_1,byte *param_2,byte param_3,byte *param_4,byte *param_5,char param_6,
                  char param_7,undefined1 param_8,char param_9)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  
  while( true ) {
    bVar2 = HSTAT;
    HSTAT = bVar2 ^ 0xe6;
    param_7 = param_7 + -1;
    if (param_7 == '\0') break;
    param_3 = (byte)((ushort)param_1 * (ushort)param_3 >> 8);
    param_1 = 99;
    param_9 = RXCNTL;
  }
  uVar1 = HIFLG_5;
  if (param_1 == 0) {
    cVar4 = CARRY1(*param_5,*param_4) << 7;
    FUN_CODE_7a27(*param_5 + *param_4);
    FUN_CODE_6df7(0xe6,param_9 + -1);
    cVar3 = FUN_CODE_6d77(param_6 + '\x01',0x57);
    bVar2 = RXCON;
    FUN_CODE_6cfb(bVar2 & DAT_INTMEM_7b,cVar3 - (DAT_INTMEM_4e - (cVar4 >> 7)));
    return *param_2 >> 4 | *param_2 << 4;
  }
  DAT_SFR_c5 = param_8;
  *param_4 = *param_4 + 1;
  *param_4 = *param_4 + 1;
  *param_4 = *param_4 - 1;
  bVar2 = FUN_CODE_61ab(param_3,param_9);
  return bVar2;
}


// @@ dev_b5 6922 callers: 6955 

undefined1 * FUN_CODE_6922(byte param_1,undefined1 *param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (DAT_INTMEM_49 == 0xad) {
    return param_2;
  }
  nop();
  nop();
  P1 = *param_2;
  uVar1 = RCAP2L;
  nop();
  nop();
  nop();
  _4_4 = DAT_INTMEM_49 < 0xad;
  puVar2 = (undefined1 *)
           FUN_CODE_6922(((param_1 | param_3) -
                          (DAT_INTMEM_24 - (((DAT_INTMEM_49 < 0xad) << 7) >> 7)) | param_4) & 0x54,
                         uVar1);
  return puVar2;
}


// @@ dev_b5 6939 callers: 6d00 

void FUN_CODE_6939(byte param_1,char param_2,byte param_3)

{
  byte bVar1;
  byte in_PSW;
  
  _b_5 = in_PSW >> 7;
  bVar1 = param_2 - ((char)in_PSW >> 7);
  _0_0 = CARRY1(param_1,bVar1);
  FUN_CODE_6981(param_1 + bVar1 ^ param_3);
  return;
}


// @@ dev_b5 6955 callers: 7000 

void FUN_CODE_6955(byte param_1,byte param_2)

{
  undefined1 uVar1;
  
  uVar1 = RCAP2L;
  nop();
  nop();
  nop();
  FUN_CODE_6922((param_1 | param_2) & 0x54,uVar1);
  return;
}


// @@ dev_b5 6969 callers: 7000 

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_6969(byte param_1,byte param_2)

{
  byte in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  ES = in_PSW >> 7;
  _4_4 = 0xb6 < (param_2 & param_1 ^ 0xc9 | param_1);
  _8_4 = _4_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// @@ dev_b5 6981 callers: 6939 
// decompile failed
// @@ dev_b5 6ab3 callers: 6d77 
// decompile failed
// @@ dev_b5 6b54 callers: 6981 
// decompile failed
// @@ dev_b5 6cac callers: 6981 
// decompile failed
// @@ dev_b5 6cfb callers: 6800 
// decompile failed
// @@ dev_b5 6d00 callers: 6ab3 
// decompile failed
// @@ dev_b5 6d77 callers: 6800 
// decompile failed
// @@ dev_b5 6dc1 callers: 6cac 
// decompile failed
// @@ dev_b5 6df7 callers: 6800 

void FUN_CODE_6df7(byte param_1,byte param_2)

{
  _0_1 = 0;
  FUN_CODE_6800(param_1 ^ param_2,0x1e,BANK1_R2);
  return;
}


// @@ dev_b5 6e53 callers: 6d00 

void FUN_CODE_6e53(void)

{
  FUN_CODE_6800(BANK1_R2);
  return;
}


// @@ dev_b5 6e83 callers: 6d00 
// decompile failed
// @@ dev_b5 6ebd callers: 6b54 
// decompile failed
// @@ dev_b5 7000 callers: 7c9c 
// decompile failed
// @@ dev_b5 74ac callers: 7000 

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (CODE,0x7381) overlaps instruction at (CODE,0x7380)
    */

void FUN_CODE_74ac(code param_1,code *param_2,code *param_3,code *param_4,byte param_5,byte param_6,
                  char param_7,code param_8,char param_9)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  code cVar5;
  code cVar6;
  code cVar7;
  byte bVar8;
  byte bVar9;
  code cVar10;
  byte bVar11;
  byte bVar12;
  code *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  
  nop();
  puVar15 = &BANK0_R1;
  uVar2 = DAT_SFR_ff;
  bVar8 = param_9 + 1;
  do {
    if (param_7 != -0x45) {
      cVar6 = (code)(param_7 + '\x01');
      cVar7 = param_8;
      goto LAB_CODE_7440;
    }
    pcVar13 = (code *)((byte)param_1 & 0xf0 | (byte)*param_3 & 0xf);
    *param_3 = (code)((byte)*param_3 & 0xf0 | (byte)param_1 & 0xf);
    bVar9 = 0xbb;
    bVar1 = false;
LAB_CODE_7482:
    *param_3 = (code)((byte)*param_3 & 0xf0 | (byte)param_4 & 0xf);
    nop();
    cVar7 = *param_2;
    DAT_INTMEM_7d = *puVar15;
    puVar14 = puVar15 + -1;
    puVar15 = puVar15 + -1;
    param_8 = (code)((byte)param_8 | param_6);
    *pcVar13 = param_8;
    bVar11 = (char)pcVar13 - ((char)((bVar1 & ~_e_5) << 7) >> 7);
    param_1 = (code)(((char)param_8 + bVar11) * '\x02' | CARRY1((byte)param_8,bVar11));
    cVar6 = (code)(bVar9 - 1);
    if (cVar6 == (code)0x0) {
      nop();
      DAT_INTMEM_27 = 0x6b;
      PCON = 0xa5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar1 = (byte)cVar6 < 0xbb;
    if (cVar6 != (code)0xbb) {
      do {
        bVar11 = (byte)param_1 & 0xf0 | (byte)*pcVar13 & 0xf;
        *pcVar13 = (code)((byte)*pcVar13 & 0xf0 | (byte)param_1 & 0xf);
        bVar9 = DAT_INTMEM_70 - ((bVar1 << 7) >> 7);
        param_1 = (code)(bVar11 - bVar9 & (byte)cVar6);
        param_4 = pcVar13 + '\x01';
        cVar4 = -0x61;
        pcVar13 = param_4;
        cVar5 = cVar6;
        cVar10 = param_1;
        if (bVar11 >= bVar9) {
          cVar3 = CCF_0;
          if (cVar3 == '\0') goto LAB_CODE_73e1;
          DAT_SFR_ab = *param_4;
          param_6 = ((byte)cVar7 | (byte)param_4) & param_6;
          bVar12 = *(byte *)(param_6 << 1 | (byte)param_1 & 1);
          cVar7 = *param_3;
          _a_3 = param_6 >> 7;
          *param_3 = (code)((char)*param_3 - 1);
          uVar2 = DAT_SFR_bd;
          FUN_CODE_751b((char)param_2[bVar8] - (-0x4b - ((char)param_6 >> 7)),uVar2,
                        (byte)param_1 >> 1 | (bVar11 < bVar9) << 7,
                        (byte)param_4 ^ bVar12 ^ (byte)cVar7);
          return;
        }
LAB_CODE_7417:
        cVar4 = -0x4d;
        bVar9 = (byte)cVar5 & param_5 & 0xf0 | (byte)*param_3 & 0xf;
        *param_3 = (code)((byte)*param_3 & 0xf0 | (byte)cVar5 & param_5 & 0xf);
        cVar7 = (code)((char)cVar7 - 1);
        if (cVar7 == (code)0x0) {
          bVar11 = (bVar9 < DAT_INTMEM_37) << 7;
          if (bVar9 != DAT_INTMEM_37) goto LAB_CODE_740d;
          uVar2 = HPSC;
          bVar9 = 0;
          cVar5 = cVar10;
          param_1 = cVar7;
LAB_CODE_7428:
          bVar12 = HPSC;
          HPSC = bVar12 | 0x6e;
          nop();
          param_2 = FUN_CODE_0dd4 + 5;
          bVar11 = cVar4 - ((char)bVar11 >> 7);
          PT2 = (bVar9 & 0x5d) < bVar11;
          *param_3 = (code)((bVar9 & 0x5d) - bVar11 ^ 0x6f | (byte)pcVar13);
          *param_3 = param_1;
          *param_3 = param_1;
          param_4 = pcVar13;
          cVar6 = cVar5;
          cVar7 = (code)((char)param_1 + 1);
          puVar15 = puVar14;
LAB_CODE_7440:
          nop();
          nop();
          cVar10 = (code)((byte)param_1 ^ (byte)param_3);
          BANK1_R5 = *puVar15;
          puVar14 = puVar15 + -1;
          cVar5 = (code)((char)cVar6 + -1);
          pcVar13 = param_4;
          if (cVar5 == (code)0x0) {
            DAT_INTMEM_7d = puVar15[-1];
            param_8 = (code)((char)cVar7 + 1);
            bVar9 = (char)cVar6 - 2;
            bVar11 = 0;
            if (bVar9 == 0) {
              nop();
              nop();
              nop();
              CT2 = 0;
              bVar11 = (byte)param_3 & param_5;
              param_3 = thunk_FUN_CODE_233a;
            }
            cVar4 = (0x94 < bVar11) << 7;
            puVar15[-1] = 0x58;
            *puVar15 = 0x74;
            bVar11 = FUN_CODE_74ac();
            puVar15 = puVar15 + -2;
            nop();
            nop();
            nop();
            nop();
            nop();
            nop();
            DAT_INTMEM_30 = DAT_INTMEM_30 & 3;
            nop();
            nop();
            nop();
            nop();
            nop();
            bVar12 = (bVar11 | BANK0_R0) & 0xad | bVar9;
            bVar11 = DAT_INTMEM_45 - (cVar4 >> 7);
            bVar1 = bVar12 < bVar11;
            pcVar13 = (code *)(bVar12 - bVar11);
            DAT_INTMEM_54 = DAT_INTMEM_54 + -1;
            goto LAB_CODE_7482;
          }
          goto LAB_CODE_7417;
        }
        cVar5 = *param_3;
        cVar6 = (code)0x1f;
        *pcVar13 = cVar5;
        bVar9 = (byte)cVar5 & 0x1f;
        bVar12 = bVar9 ^ bVar8;
        param_4 = pcVar13;
        if (pcVar13 != (code *)&DAT_INTMEM_6f) {
LAB_CODE_738b:
          *param_4 = (code)0xce;
          *param_4 = (code)0x92;
                    /* WARNING: Could not recover jumptable at 0x7390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(param_2 + (bVar12 | (byte)param_4)))();
          return;
        }
        nop();
        nop();
        nop();
        nop();
        DAT_INTMEM_6f = DAT_INTMEM_6f + -1;
        bVar11 = HPSTAT;
        param_1 = (code)(bVar9 & bVar11);
        BANK0_R0 = DAT_SFR_ba;
        nop();
        nop();
        nop();
LAB_CODE_73e1:
        nop();
        puVar15 = puVar14;
        if (param_3 != (code *)0xef) goto LAB_CODE_7440;
        cINTMEMef = cINTMEMef + '\x01';
        nop();
        nop();
        nop();
        nop();
        bVar1 = false;
        bVar12 = 0;
        if (*param_2 != (code)0x0) {
                    /* WARNING: Could not recover jumptable at 0x73ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(param_2 + (byte)*param_2))();
          return;
        }
        while( true ) {
          nop();
          nop();
          if (param_6 == 1) break;
          bVar1 = 0x46 < bVar12;
          bVar12 = bVar12 + 0xb9;
          param_6 = DAT_SFR_aa;
          nop();
        }
        cVar5 = (code)((char)cVar6 + -1);
        DAT_INTMEM_73 = cVar6;
        if (cVar5 == (code)0x0) {
          bVar12 = bVar12 | (byte)cVar7;
          goto LAB_CODE_738b;
        }
        bVar11 = bVar12 & 0x80;
        pcVar13 = param_4 + '\x01';
        BANK1_R1 = BANK1_R1 & 0xe3;
        DAT_INTMEM_3c = (bVar12 << 1 | bVar1) + 1 ^ BANK0_R0;
        nop();
        nop();
        bVar9 = DAT_INTMEM_3c | (byte)pcVar13;
        cVar3 = TXDAT;
        TXDAT = cVar3 + -1;
        cVar3 = TXDAT;
        param_6 = 0;
        param_5 = BANK0_R0;
        param_1 = cVar7;
        _7_2 = bVar1;
        _e_3 = bVar1;
        if (cVar3 != '\0') goto LAB_CODE_7428;
        cVar4 = TXFLG;
        cVar10 = (code)(bVar9 + (cVar4 - ((char)bVar12 >> 7)) + 'u');
        bVar9 = ((char)cVar6 + -0xe) - ((char)pcVar13 - (((0xc < (byte)cVar5) << 7) >> 7)) |
                (byte)pcVar13;
LAB_CODE_740d:
        bVar1 = CARRY1(bVar9,(byte)cVar7);
        param_1 = (code)(bVar9 + (char)cVar7);
        cVar6 = cVar10;
      } while( true );
    }
    param_7 = -0x45;
    param_4 = pcVar13;
    param_8 = cVar7;
  } while( true );
}


// @@ dev_b5 751b callers: 7000 

void FUN_CODE_751b(byte param_1,byte param_2)

{
  _5_2 = CARRY1(param_1,param_2);
  return;
}


// @@ dev_b5 764a callers: 7000 

void FUN_CODE_764a(char param_1)

{
  func_0x0983(param_1 + 'k');
  return;
}


// @@ dev_b5 7838 callers: 
// decompile failed
// @@ dev_b5 789a callers: 7e63 

byte FUN_CODE_789a(byte param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = CCAPM3;
  CCAPM3 = cVar2 + -1;
  param_1 = param_1 & DAT_INTMEM_74;
  bVar1 = *param_2;
  *param_2 = *param_2 & 0xf0 | param_1 & 0xf;
  return param_1 & 0xf0 | bVar1 & 0xf;
}


// @@ dev_b5 7a27 callers: 6800 

/* WARNING: Instruction at (CODE,0x7a8f) overlaps instruction at (CODE,0x7a8e)
    */

void FUN_CODE_7a27(char *param_1,byte param_2,byte *param_3,byte *param_4,byte param_5,char param_6,
                  byte param_7)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  
  uVar2 = PCON;
  nop();
  nop();
  nop();
  bVar3 = DPXL;
  bVar4 = param_5 | DAT_INTMEM_6b;
  bVar7 = DAT_INTMEM_6b;
  if (param_3 == &DAT_INTMEM_80) {
    nop();
    nop();
    TR2 = 0;
    FUN_CODE_7e5a(param_4,(bVar4 | (byte)param_4) & (byte)param_4,bVar3 + 1);
    return;
  }
  do {
    param_6 = param_6 + -1;
    bVar5 = DAT_SFR_ad;
    bVar5 = (bVar4 | (byte)param_3) & *param_4 & bVar5;
    bVar4 = DAT_SFR_aa;
    *param_3 = bVar4;
    cVar9 = (param_5 < 0x54) << 7;
    if (param_5 != 0x54) {
      bVar4 = bVar5 | (byte)param_4;
      nop();
      if (bVar4 == 0) {
        nop();
      }
      else {
        pbVar6 = (byte *)(param_7 & (byte)param_4);
        bVar3 = bVar3 - (cVar9 >> 7);
        bVar5 = (char)param_3 - ((!CARRY1((byte)param_4,bVar3) << 7) >> 7);
        bVar1 = CARRY1((byte)(param_4 + bVar3),bVar5);
        bVar5 = (byte)(param_4 + bVar3 + bVar5) & *param_3;
LAB_CODE_7b5a:
        cVar9 = bVar1 << 7;
        param_7 = bVar4;
        if (bVar5 != 0) {
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          _e_5 = 0;
          bVar4 = (*(byte *)ZEXT12(param_3) | bVar7) & *pbVar6;
          bVar3 = 0;
          bVar7 = bVar4;
          if (param_2 != 0) {
            bVar7 = bVar4 / param_2;
            bVar3 = bVar4 % param_2;
          }
          _0_0 = bVar1;
          FUN_CODE_9224(bVar7,bVar3);
          return;
        }
      }
      param_6 = param_6 - (cVar9 >> 7);
      param_6 = -(((param_6 != '\0') << 7) >> 7) - param_6;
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
      *param_1 = param_6;
      FUN_CODE_7f6b(0xc3,param_7,param_6 + '\x01');
      return;
    }
    param_5 = DAT_SFR_aa;
    bVar5 = bVar5 ^ bVar3;
    bVar7 = DAT_SFR_ba;
    *param_4 = 0x55;
    DAT_SFR_ef = 0x5d;
    cVar9 = DAT_SFR_bd;
    DAT_SFR_bd = cVar9 + -1;
    cVar9 = DAT_SFR_bd;
    bVar8 = 0;
    if (cVar9 != '\0') {
      nop();
      if (bVar5 + 0x49 != '\0') {
        bVar4 = (bVar5 + 0x49) - (bVar3 - (((0xb6 < bVar5) << 7) >> 7));
        goto LAB_CODE_7acf;
      }
      bVar1 = false;
      bVar5 = bVar5 + 0x92;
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
      pbVar6 = param_4;
      bVar4 = param_7;
      goto LAB_CODE_7b5a;
    }
    while( true ) {
      _0_0 = bVar8 >> 7;
      bVar5 = (bVar5 & BANK0_R3 | (byte)param_4) + 0x6b;
      param_5 = param_5 + 1;
      bVar4 = bVar5 & 0xf0 | *param_4 & 0xf;
      DAT_INTMEM_40 = param_4;
      *param_4 = *param_4 & 0xf0 | bVar5 & 0xf;
      DAT_INTMEM_75 = 0xce;
LAB_CODE_7acf:
      if (bVar3 == 0x86) {
        FUN_CODE_7c9c(bVar4 ^ param_5);
        return;
      }
      bVar4 = bVar4 & bVar7;
      bVar8 = (bVar3 < 0x86 & ~_2_6) << 7;
      if (_9_1 == '\x01') break;
      nop();
      nop();
      nop();
      nop();
      nop();
      bVar5 = bVar4 >> 1 | bVar4 << 7;
    }
    nop();
    nop();
    nop();
  } while( true );
}


// @@ dev_b5 7a2c callers: 7e63 

/* WARNING: Instruction at (CODE,0x7a8f) overlaps instruction at (CODE,0x7a8e)
    */

void FUN_CODE_7a2c(char *param_1,byte param_2,byte *param_3,byte *param_4,byte param_5,byte param_6,
                  char param_7,byte param_8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  char cVar7;
  
  nop();
  nop();
  nop();
  bVar2 = DPXL;
  bVar3 = param_6 | param_5;
  if (param_3 == &DAT_INTMEM_80) {
    nop();
    nop();
    TR2 = 0;
    FUN_CODE_7e5a(param_4,(bVar3 | (byte)param_4) & (byte)param_4,bVar2 + 1);
    return;
  }
  do {
    param_7 = param_7 + -1;
    bVar4 = DAT_SFR_ad;
    bVar4 = (bVar3 | (byte)param_3) & *param_4 & bVar4;
    bVar3 = DAT_SFR_aa;
    *param_3 = bVar3;
    cVar7 = (param_6 < 0x54) << 7;
    if (param_6 != 0x54) {
      bVar3 = bVar4 | (byte)param_4;
      nop();
      if (bVar3 == 0) {
        nop();
      }
      else {
        pbVar5 = (byte *)(param_8 & (byte)param_4);
        bVar2 = bVar2 - (cVar7 >> 7);
        bVar4 = (char)param_3 - ((!CARRY1((byte)param_4,bVar2) << 7) >> 7);
        bVar1 = CARRY1((byte)(param_4 + bVar2),bVar4);
        bVar4 = (byte)(param_4 + bVar2 + bVar4) & *param_3;
LAB_CODE_7b5a:
        cVar7 = bVar1 << 7;
        param_8 = bVar3;
        if (bVar4 != 0) {
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          _e_5 = 0;
          bVar4 = (*(byte *)ZEXT12(param_3) | param_5) & *pbVar5;
          bVar2 = 0;
          bVar3 = bVar4;
          if (param_2 != 0) {
            bVar3 = bVar4 / param_2;
            bVar2 = bVar4 % param_2;
          }
          _0_0 = bVar1;
          FUN_CODE_9224(bVar3,bVar2);
          return;
        }
      }
      param_7 = param_7 - (cVar7 >> 7);
      param_7 = -(((param_7 != '\0') << 7) >> 7) - param_7;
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
      *param_1 = param_7;
      FUN_CODE_7f6b(0xc3,param_8,param_7 + '\x01');
      return;
    }
    param_6 = DAT_SFR_aa;
    bVar4 = bVar4 ^ bVar2;
    param_5 = DAT_SFR_ba;
    *param_4 = 0x55;
    DAT_SFR_ef = 0x5d;
    cVar7 = DAT_SFR_bd;
    DAT_SFR_bd = cVar7 + -1;
    cVar7 = DAT_SFR_bd;
    bVar6 = 0;
    if (cVar7 != '\0') {
      nop();
      if (bVar4 + 0x49 != '\0') {
        bVar3 = (bVar4 + 0x49) - (bVar2 - (((0xb6 < bVar4) << 7) >> 7));
        goto LAB_CODE_7acf;
      }
      bVar1 = false;
      bVar4 = bVar4 + 0x92;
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
      pbVar5 = param_4;
      bVar3 = param_8;
      goto LAB_CODE_7b5a;
    }
    while( true ) {
      _0_0 = bVar6 >> 7;
      bVar4 = (bVar4 & BANK0_R3 | (byte)param_4) + 0x6b;
      param_6 = param_6 + 1;
      bVar3 = bVar4 & 0xf0 | *param_4 & 0xf;
      DAT_INTMEM_40 = param_4;
      *param_4 = *param_4 & 0xf0 | bVar4 & 0xf;
      DAT_INTMEM_75 = 0xce;
LAB_CODE_7acf:
      if (bVar2 == 0x86) {
        FUN_CODE_7c9c(bVar3 ^ param_6);
        return;
      }
      bVar3 = bVar3 & param_5;
      bVar6 = (bVar2 < 0x86 & ~_2_6) << 7;
      if (_9_1 == '\x01') break;
      nop();
      nop();
      nop();
      nop();
      nop();
      bVar4 = bVar3 >> 1 | bVar3 << 7;
    }
    nop();
    nop();
    nop();
  } while( true );
}


// @@ dev_b5 7c24 callers: 7a2c 7e0d 

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_7c24(byte param_1,byte *param_2,byte param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte in_PSW;
  
  _9_2 = in_PSW >> 7;
  param_3 = param_1 | param_3 | param_3 | param_3;
  P1_5 = in_PSW >> 7;
  pbVar3 = (byte *)(param_3 + 0x61 + (param_4 - (((0x9e < param_3) << 7) >> 7)));
  bVar1 = HSTAT;
  cVar2 = HSTAT;
  DAT_INTMEM_65 = DAT_INTMEM_64;
  _c_4 = CARRY1((byte)(pbVar3 + (char)(param_2 + (cVar2 - ((CARRY1((byte)pbVar3,bVar1) << 7) >> 7)))
                      ),*param_2);
  _4_4 = CARRY1((byte)(pbVar3 + (char)(param_2 + (cVar2 - ((CARRY1((byte)pbVar3,bVar1) << 7) >> 7)))
                      + *param_2) | (byte)pbVar3,*pbVar3);
  P1_5 = _4_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// @@ dev_b5 7c9c callers: 7a2c 
// decompile failed
// @@ dev_b5 7d03 callers: 7d03 
// decompile failed
// @@ dev_b5 7e0d callers: 7c9c 

void FUN_CODE_7e0d(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = DAT_SFR_9f;
  SADDR = param_1;
  CCAP2H = param_3;
  uVar1 = FUN_CODE_7c24(param_3,param_1,uVar1,0xcf);
  nop();
  *param_2 = uVar1;
  DAT_EXTMEM_001c = param_4;
  return;
}


// @@ dev_b5 7e5a callers: 7a2c 

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_7e5a(void)

{
  undefined1 uStackX_0;
  
  CCAP3L = uStackX_0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// @@ dev_b5 7e63 callers: 7c9c 
// decompile failed
// @@ dev_b5 7f6b callers: 7a2c 

void FUN_CODE_7f6b(byte param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  
  bVar1 = 0xb6 < param_1;
  cVar3 = param_1 + 0x49;
LAB_CODE_2449:
  *param_2 = cVar3 + (-1 - ((bVar1 << 7) >> 7));
  do {
    cVar3 = DAT_EXTMEM_d8b3;
    if (DAT_EXTMEM_d8b3 == '\0') {
      cVar3 = DAT_EXTMEM_d8b4;
    }
    cVar2 = '\0';
    if (cVar3 == '\0') {
LAB_CODE_2456:
      FUN_CODE_2301(cVar2);
      return;
    }
    cVar2 = DAT_EXTMEM_d8b2 - DAT_EXTMEM_d8ae;
    if (DAT_EXTMEM_d8ae <= DAT_EXTMEM_d8b2) goto LAB_CODE_2456;
    if ((DAT_EXTMEM_ff29 & 4) != 0) break;
    DAT_EXTMEM_ff26 = FUN_CODE_13f3(DAT_EXTMEM_d8b2,DAT_EXTMEM_d8b1,DAT_EXTMEM_d8b0,DAT_EXTMEM_d8af)
    ;
    DAT_EXTMEM_d8b2 = DAT_EXTMEM_d8b2 + 1;
    DAT_EXTMEM_d8b3 = '\0';
    DAT_EXTMEM_d8b4 = '2';
  } while( true );
  if (_0_7 != '\x01') {
    _0_7 = '\x01';
    DAT_EXTMEM_ff2e = DAT_EXTMEM_ff2e & 0xfe;
  }
  FUN_CODE_05e8(0,2);
  bVar1 = DAT_EXTMEM_d8b4 != '\0';
  DAT_EXTMEM_d8b4 = DAT_EXTMEM_d8b4 + -1;
  param_2 = &DAT_EXTMEM_d8b3;
  cVar3 = DAT_EXTMEM_d8b3;
  goto LAB_CODE_2449;
}


// @@ dev_b5 7fe6 callers: 
// decompile failed
// @@ dev_b5 8148 callers: 5cd0 
// decompile failed
// @@ dev_b5 8231 callers: 8148 

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_8231(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// @@ dev_b5 8362 callers: 

void FUN_CODE_8362(byte param_1)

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
  FUN_CODE_c5b9(0xda33,DAT_EXTMEM_da27,DAT_EXTMEM_da28);
  FUN_CODE_c597(0xda29);
  FUN_CODE_c5c1(0xd88d);
  FUN_CODE_c5d0();
  uVar9 = FUN_CODE_c575();
  FUN_CODE_15cc(uVar9);
  bVar17 = BANK0_R7;
  cVar7 = BANK0_R6;
  FUN_CODE_c589(0xda35);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar17;
  FUN_CODE_1657();
  FUN_CODE_c594();
  FUN_CODE_15cc();
  bVar17 = BANK0_R7;
  cVar7 = BANK0_R6;
  FUN_CODE_c589(0xda27);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar17;
  FUN_CODE_1657();
  FUN_CODE_181d(0xd88d);
  FUN_CODE_c5b9(0xda23,DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  FUN_CODE_c5d9();
  FUN_CODE_c59f(0xda17);
  FUN_CODE_c5c1(0xd889);
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xf7 | 8;
  if (DAT_EXTMEM_da0e < '\0') {
    FUN_CODE_db90(DAT_EXTMEM_da0e);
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
      FUN_CODE_c5b9(0xda21,DAT_EXTMEM_da14);
      bVar16 = DAT_EXTMEM_da36 * '\x02';
      bVar8 = DAT_EXTMEM_da35 << 1 | CARRY1(DAT_EXTMEM_da36,DAT_EXTMEM_da36);
      cVar7 = '\0';
      uVar9 = 0;
      bVar6 = BANK0_R7;
      FUN_CODE_1657();
      FUN_CODE_c5d9();
      FUN_CODE_c5fd();
      cVar5 = bVar6 + bVar16;
      bVar17 = bVar17 - ((CARRY1(bVar6,bVar16) << 7) >> 7);
      cVar4 = bVar8 + bVar17;
      cVar7 = cVar7 - ((CARRY1(bVar8,bVar17) << 7) >> 7);
    }
    FUN_CODE_c60e(uVar9,cVar7,cVar4,cVar5);
    uVar9 = FUN_CODE_c57b(0xd891,0,0,0,100);
    FUN_CODE_15cc(uVar9);
    bVar17 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c586();
    BANK0_R6 = cVar7;
    BANK0_R7 = bVar17;
    FUN_CODE_c60b();
    cVar7 = '\0';
    bVar17 = 0;
    uVar9 = FUN_CODE_c57b(0xd891,0,DAT_EXTMEM_d884);
    FUN_CODE_15cc(uVar9);
  }
  FUN_CODE_c60b(0,0,0,0x32);
  uVar10 = FUN_CODE_c57b(0xd889);
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar12 = BANK0_R1;
  uVar9 = BANK0_R0;
  bVar8 = DAT_EXTMEM_da13;
  bVar16 = DAT_EXTMEM_da14;
  uVar10 = FUN_CODE_c578(0xd891,uVar10);
  FUN_CODE_15cc(uVar10);
  bVar6 = 0;
  cVar5 = '\0';
  cVar4 = '\0';
  FUN_CODE_1657(100);
  BANK0_R0 = uVar9;
  BANK0_R1 = uVar12;
  BANK0_R2 = uVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_c5e2();
  FUN_CODE_c5fd();
  bVar11 = FUN_CODE_c575();
  DAT_INTMEM_3a = bVar11 + bVar16;
  bVar16 = bVar8 - ((CARRY1(bVar11,bVar16) << 7) >> 7);
  DAT_INTMEM_39 = bVar6 + bVar16;
  bVar16 = cVar5 - ((CARRY1(bVar6,bVar16) << 7) >> 7);
  DAT_INTMEM_38 = bVar17 + bVar16;
  DAT_INTMEM_37 = cVar7 + (cVar4 - ((CARRY1(bVar17,bVar16) << 7) >> 7));
  uVar9 = FUN_CODE_c5a8();
  cVar5 = -0x80;
  cVar4 = DAT_INTMEM_37;
  bVar6 = DAT_INTMEM_38;
  bVar16 = DAT_INTMEM_39;
  FUN_CODE_170c(DAT_INTMEM_3a,uVar9);
  if (-1 < cVar5) {
    cVar7 = FUN_CODE_c57b(0xd889);
    bVar11 = BANK0_R7;
    cVar13 = BANK0_R6;
    bVar17 = cVar7 - (cVar5 >> 7);
    bVar15 = DAT_INTMEM_3a - bVar17;
    bVar17 = bVar16 - (((DAT_INTMEM_3a < bVar17) << 7) >> 7);
    cVar5 = DAT_INTMEM_39 - bVar17;
    bVar8 = bVar6 - (((DAT_INTMEM_39 < bVar17) << 7) >> 7);
    bVar17 = DAT_INTMEM_38 - bVar8;
    cVar7 = DAT_INTMEM_37 - (cVar4 - (((DAT_INTMEM_38 < bVar8) << 7) >> 7));
    FUN_CODE_c586();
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
    FUN_CODE_fcd9();
    if (cVar5 < '\0') {
      FUN_CODE_c5d0();
      bVar8 = DAT_EXTMEM_da88 - (bVar8 - (((DAT_EXTMEM_da89 < bVar14) << 7) >> 7));
      bVar15 = DAT_EXTMEM_da89 - bVar14 >> 1 | bVar8 * -0x80;
      bVar11 = DAT_EXTMEM_d896 + bVar15;
      bVar8 = DAT_EXTMEM_d895 + ((bVar8 >> 1) - ((CARRY1(DAT_EXTMEM_d896,bVar15) << 7) >> 7));
    }
    else {
      bVar8 = DAT_EXTMEM_da23;
      bVar11 = DAT_EXTMEM_da24;
    }
    FUN_CODE_fc16(bVar8,bVar11);
    uVar12 = FUN_CODE_c57b(0xd889);
    uVar9 = BANK0_R0;
    bVar8 = DAT_EXTMEM_d895;
    FUN_CODE_c5b6(uVar12,DAT_EXTMEM_d896);
    BANK0_R0 = uVar9;
    FUN_CODE_c5e2();
  }
  uVar9 = FUN_CODE_c5ab(0xd88d);
  uVar9 = FUN_CODE_c57b(0xd889,uVar9);
  cVar5 = -0x80;
  FUN_CODE_170c(uVar9);
  if (cVar5 < '\0') {
    bVar15 = 0;
    bVar11 = 0;
    DAT_INTMEM_2c = 0;
    DAT_INTMEM_2b = 0;
  }
  else {
    cVar13 = FUN_CODE_c57b(0xd88d);
    bVar14 = FUN_CODE_c5a8();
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
  FUN_CODE_c5d0();
  cVar4 = '\0';
  bVar8 = 2;
  FUN_CODE_1937();
  FUN_CODE_c594();
  FUN_CODE_15cc();
  bVar17 = BANK0_R7;
  cVar7 = BANK0_R6;
  FUN_CODE_c589(0xda35);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar17;
  FUN_CODE_1657();
  bVar6 = BANK0_R7;
  cVar7 = BANK0_R6;
  bVar17 = DAT_INTMEM_2d - ((CARRY1(bVar15,DAT_INTMEM_2e) << 7) >> 7);
  bVar16 = DAT_INTMEM_2c - ((CARRY1(bVar11,bVar17) << 7) >> 7);
  FUN_CODE_c586(cVar4 + (DAT_INTMEM_2b - ((CARRY1(bVar8,bVar16) << 7) >> 7)),bVar8 + bVar16,
                bVar11 + bVar17,bVar15 + DAT_INTMEM_2e);
  BANK0_R6 = cVar7;
  BANK0_R7 = bVar6;
  FUN_CODE_1657();
  FUN_CODE_c62a();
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
    FUN_CODE_c62a();
    bVar1 = CARRY1(DAT_EXTMEM_da34,DAT_INTMEM_30);
    DAT_EXTMEM_da34 = DAT_EXTMEM_da34 + DAT_INTMEM_30;
    DAT_EXTMEM_da33 = DAT_EXTMEM_da33 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar1 = CARRY1(DAT_EXTMEM_da38,DAT_INTMEM_30);
    DAT_EXTMEM_da38 = DAT_EXTMEM_da38 + DAT_INTMEM_30;
    DAT_EXTMEM_da37 = DAT_EXTMEM_da37 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar16 = DAT_INTMEM_30;
    FUN_CODE_c5b6(DAT_INTMEM_2f);
    FUN_CODE_c5d9();
    FUN_CODE_c59f(0xda21);
    FUN_CODE_15cc();
    bVar17 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c589(0xda35);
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
  FUN_CODE_06de();
  if (bVar6 == 0) {
    FUN_CODE_d0dd();
    bVar16 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c586();
    BANK0_R6 = cVar7;
    BANK0_R7 = bVar16;
    FUN_CODE_1657();
    DAT_INTMEM_2b = bVar17;
    DAT_INTMEM_2c = bVar6;
    FUN_CODE_c586();
    bVar6 = FUN_CODE_c5ab(0xd885);
    FUN_CODE_1657();
    DAT_INTMEM_2d = bVar17;
    DAT_INTMEM_2e = bVar6;
    FUN_CODE_c5d0();
    FUN_CODE_1937(6,0xe);
    bVar16 = BANK0_R7;
    cVar7 = BANK0_R6;
    FUN_CODE_c589(0xda35);
    BANK0_R6 = cVar7;
    BANK0_R7 = bVar16;
    FUN_CODE_1657();
    DAT_INTMEM_2f = bVar17;
    DAT_INTMEM_30 = bVar6;
    FUN_CODE_8b64(bVar17,bVar6,DAT_INTMEM_2d,DAT_INTMEM_2e,DAT_INTMEM_2b,DAT_INTMEM_2c);
  }
  if ((DAT_EXTMEM_da10 >> 2 & 1) != 0) {
    if ((DAT_EXTMEM_0032 & 0xc0) == 0xc0) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 3;
      goto LAB_CODE_8769;
    }
    if ((DAT_EXTMEM_0032 & 0xc0) == 0x80) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 2;
      goto LAB_CODE_8769;
    }
  }
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfd;
LAB_CODE_8769:
  uVar9 = FUN_CODE_c5ab(0xd885);
  FUN_CODE_a429(uVar9);
  return;
}


// @@ dev_b5 851e callers: 8148 

void thunk_FUN_CODE_85ac(char param_1,char param_2,char param_3,char param_4,byte param_5,
                        byte param_6)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  
  uVar4 = FUN_CODE_c5ab(0xd88d);
  uVar4 = FUN_CODE_c57b(0xd889,uVar4);
  cVar9 = -0x80;
  FUN_CODE_170c(uVar4);
  if (cVar9 < '\0') {
    bVar7 = 0;
    bVar8 = 0;
    DAT_INTMEM_2c = 0;
    DAT_INTMEM_2b = 0;
  }
  else {
    cVar5 = FUN_CODE_c57b(0xd88d);
    bVar6 = FUN_CODE_c5a8();
    bVar8 = cVar5 - (cVar9 >> 7);
    bVar7 = bVar6 - bVar8;
    bVar6 = param_3 - (((bVar6 < bVar8) << 7) >> 7);
    bVar8 = param_6 - bVar6;
    bVar6 = param_2 - (((param_6 < bVar6) << 7) >> 7);
    DAT_INTMEM_2c = param_5 - bVar6;
    DAT_INTMEM_2b = param_4 - (param_1 - (((param_5 < bVar6) << 7) >> 7));
  }
  DAT_INTMEM_2d = bVar8;
  DAT_INTMEM_2e = bVar7;
  FUN_CODE_c5d0();
  cVar5 = '\0';
  bVar3 = 2;
  FUN_CODE_1937();
  FUN_CODE_c594();
  FUN_CODE_15cc();
  uVar4 = BANK0_R7;
  cVar9 = BANK0_R6;
  FUN_CODE_c589(0xda35);
  BANK0_R6 = cVar9;
  BANK0_R7 = uVar4;
  FUN_CODE_1657();
  uVar4 = BANK0_R7;
  cVar9 = BANK0_R6;
  bVar6 = DAT_INTMEM_2d - ((CARRY1(bVar7,DAT_INTMEM_2e) << 7) >> 7);
  bVar2 = DAT_INTMEM_2c - ((CARRY1(bVar8,bVar6) << 7) >> 7);
  FUN_CODE_c586(cVar5 + (DAT_INTMEM_2b - ((CARRY1(bVar3,bVar2) << 7) >> 7)),bVar3 + bVar2,
                bVar8 + bVar6,bVar7 + DAT_INTMEM_2e);
  BANK0_R6 = cVar9;
  BANK0_R7 = uVar4;
  FUN_CODE_1657();
  FUN_CODE_c62a();
  DAT_INTMEM_2f = DAT_INTMEM_2f & 0x1f;
  bVar8 = DAT_INTMEM_2f - (((DAT_EXTMEM_da24 < DAT_INTMEM_30 + 1) << 7) >> 7);
  bVar7 = DAT_EXTMEM_da23 - bVar8;
  if ((DAT_EXTMEM_da23 < bVar8) << 7 < '\0') {
    bVar1 = DAT_INTMEM_30 < DAT_EXTMEM_da24;
    bVar8 = DAT_INTMEM_30 - DAT_EXTMEM_da24;
    DAT_INTMEM_30 = bVar8 + 1;
    DAT_INTMEM_2f =
         (DAT_INTMEM_2f - (DAT_EXTMEM_da23 - ((bVar1 << 7) >> 7))) - (((0xfe < bVar8) << 7) >> 7);
    FUN_CODE_1454(DAT_EXTMEM_da35,DAT_EXTMEM_da36,DAT_INTMEM_2f,DAT_INTMEM_30);
    FUN_CODE_1466(DAT_EXTMEM_da21,DAT_EXTMEM_da22);
    FUN_CODE_c62a();
    bVar1 = CARRY1(DAT_EXTMEM_da34,DAT_INTMEM_30);
    DAT_EXTMEM_da34 = DAT_EXTMEM_da34 + DAT_INTMEM_30;
    DAT_EXTMEM_da33 = DAT_EXTMEM_da33 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar1 = CARRY1(DAT_EXTMEM_da38,DAT_INTMEM_30);
    DAT_EXTMEM_da38 = DAT_EXTMEM_da38 + DAT_INTMEM_30;
    DAT_EXTMEM_da37 = DAT_EXTMEM_da37 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar8 = DAT_INTMEM_30;
    FUN_CODE_c5b6(DAT_INTMEM_2f);
    FUN_CODE_c5d9();
    FUN_CODE_c59f(0xda21);
    FUN_CODE_15cc();
    uVar4 = BANK0_R7;
    cVar9 = BANK0_R6;
    FUN_CODE_c589(0xda35);
    BANK0_R6 = cVar9;
    BANK0_R7 = uVar4;
    FUN_CODE_1657();
    bVar1 = DAT_INTMEM_2e < bVar8;
    DAT_INTMEM_2e = DAT_INTMEM_2e - bVar8;
    bVar8 = BANK0_R6 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2d < bVar8;
    DAT_INTMEM_2d = DAT_INTMEM_2d - bVar8;
    bVar8 = BANK0_R5 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2c < bVar8;
    DAT_INTMEM_2c = DAT_INTMEM_2c - bVar8;
    bVar7 = DAT_INTMEM_2b - (BANK0_R4 - ((bVar1 << 7) >> 7));
    DAT_INTMEM_2b = bVar7;
  }
  bVar8 = DAT_INTMEM_2d;
  bVar6 = DAT_INTMEM_2e;
  FUN_CODE_181d(bVar7,0xd885,DAT_INTMEM_2b,DAT_INTMEM_2c);
  FUN_CODE_06de();
  if (bVar6 == 0) {
    FUN_CODE_d0dd();
    uVar4 = BANK0_R7;
    cVar9 = BANK0_R6;
    FUN_CODE_c586();
    BANK0_R6 = cVar9;
    BANK0_R7 = uVar4;
    FUN_CODE_1657();
    DAT_INTMEM_2b = bVar8;
    DAT_INTMEM_2c = bVar6;
    FUN_CODE_c586();
    bVar7 = FUN_CODE_c5ab(0xd885);
    FUN_CODE_1657();
    DAT_INTMEM_2d = bVar8;
    DAT_INTMEM_2e = bVar7;
    FUN_CODE_c5d0();
    FUN_CODE_1937(6,0xe);
    uVar4 = BANK0_R7;
    cVar9 = BANK0_R6;
    FUN_CODE_c589(0xda35);
    BANK0_R6 = cVar9;
    BANK0_R7 = uVar4;
    FUN_CODE_1657();
    DAT_INTMEM_2f = bVar8;
    DAT_INTMEM_30 = bVar7;
    FUN_CODE_8b64(bVar8,bVar7,DAT_INTMEM_2d,DAT_INTMEM_2e,DAT_INTMEM_2b,DAT_INTMEM_2c);
  }
  if ((DAT_EXTMEM_da10 >> 2 & 1) != 0) {
    if ((DAT_EXTMEM_0032 & 0xc0) == 0xc0) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 3;
      goto LAB_CODE_8769;
    }
    if ((DAT_EXTMEM_0032 & 0xc0) == 0x80) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 2;
      goto LAB_CODE_8769;
    }
  }
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfd;
LAB_CODE_8769:
  uVar4 = FUN_CODE_c5ab(0xd885);
  FUN_CODE_a429(uVar4);
  return;
}


// @@ dev_b5 85ac callers: 

void FUN_CODE_85ac(char param_1,char param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  
  uVar4 = FUN_CODE_c5ab(0xd88d);
  uVar4 = FUN_CODE_c57b(0xd889,uVar4);
  cVar9 = -0x80;
  FUN_CODE_170c(uVar4);
  if (cVar9 < '\0') {
    bVar7 = 0;
    bVar8 = 0;
    DAT_INTMEM_2c = 0;
    DAT_INTMEM_2b = 0;
  }
  else {
    cVar5 = FUN_CODE_c57b(0xd88d);
    bVar6 = FUN_CODE_c5a8();
    bVar8 = cVar5 - (cVar9 >> 7);
    bVar7 = bVar6 - bVar8;
    bVar6 = param_3 - (((bVar6 < bVar8) << 7) >> 7);
    bVar8 = param_6 - bVar6;
    bVar6 = param_2 - (((param_6 < bVar6) << 7) >> 7);
    DAT_INTMEM_2c = param_5 - bVar6;
    DAT_INTMEM_2b = param_4 - (param_1 - (((param_5 < bVar6) << 7) >> 7));
  }
  DAT_INTMEM_2d = bVar8;
  DAT_INTMEM_2e = bVar7;
  FUN_CODE_c5d0();
  cVar5 = '\0';
  bVar3 = 2;
  FUN_CODE_1937();
  FUN_CODE_c594();
  FUN_CODE_15cc();
  uVar4 = BANK0_R7;
  cVar9 = BANK0_R6;
  FUN_CODE_c589(0xda35);
  BANK0_R6 = cVar9;
  BANK0_R7 = uVar4;
  FUN_CODE_1657();
  uVar4 = BANK0_R7;
  cVar9 = BANK0_R6;
  bVar6 = DAT_INTMEM_2d - ((CARRY1(bVar7,DAT_INTMEM_2e) << 7) >> 7);
  bVar2 = DAT_INTMEM_2c - ((CARRY1(bVar8,bVar6) << 7) >> 7);
  FUN_CODE_c586(cVar5 + (DAT_INTMEM_2b - ((CARRY1(bVar3,bVar2) << 7) >> 7)),bVar3 + bVar2,
                bVar8 + bVar6,bVar7 + DAT_INTMEM_2e);
  BANK0_R6 = cVar9;
  BANK0_R7 = uVar4;
  FUN_CODE_1657();
  FUN_CODE_c62a();
  DAT_INTMEM_2f = DAT_INTMEM_2f & 0x1f;
  bVar8 = DAT_INTMEM_2f - (((DAT_EXTMEM_da24 < DAT_INTMEM_30 + 1) << 7) >> 7);
  bVar7 = DAT_EXTMEM_da23 - bVar8;
  if ((DAT_EXTMEM_da23 < bVar8) << 7 < '\0') {
    bVar1 = DAT_INTMEM_30 < DAT_EXTMEM_da24;
    bVar8 = DAT_INTMEM_30 - DAT_EXTMEM_da24;
    DAT_INTMEM_30 = bVar8 + 1;
    DAT_INTMEM_2f =
         (DAT_INTMEM_2f - (DAT_EXTMEM_da23 - ((bVar1 << 7) >> 7))) - (((0xfe < bVar8) << 7) >> 7);
    FUN_CODE_1454(DAT_EXTMEM_da35,DAT_EXTMEM_da36,DAT_INTMEM_2f,DAT_INTMEM_30);
    FUN_CODE_1466(DAT_EXTMEM_da21,DAT_EXTMEM_da22);
    FUN_CODE_c62a();
    bVar1 = CARRY1(DAT_EXTMEM_da34,DAT_INTMEM_30);
    DAT_EXTMEM_da34 = DAT_EXTMEM_da34 + DAT_INTMEM_30;
    DAT_EXTMEM_da33 = DAT_EXTMEM_da33 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar1 = CARRY1(DAT_EXTMEM_da38,DAT_INTMEM_30);
    DAT_EXTMEM_da38 = DAT_EXTMEM_da38 + DAT_INTMEM_30;
    DAT_EXTMEM_da37 = DAT_EXTMEM_da37 + (DAT_INTMEM_2f - ((bVar1 << 7) >> 7));
    bVar8 = DAT_INTMEM_30;
    FUN_CODE_c5b6(DAT_INTMEM_2f);
    FUN_CODE_c5d9();
    FUN_CODE_c59f(0xda21);
    FUN_CODE_15cc();
    uVar4 = BANK0_R7;
    cVar9 = BANK0_R6;
    FUN_CODE_c589(0xda35);
    BANK0_R6 = cVar9;
    BANK0_R7 = uVar4;
    FUN_CODE_1657();
    bVar1 = DAT_INTMEM_2e < bVar8;
    DAT_INTMEM_2e = DAT_INTMEM_2e - bVar8;
    bVar8 = BANK0_R6 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2d < bVar8;
    DAT_INTMEM_2d = DAT_INTMEM_2d - bVar8;
    bVar8 = BANK0_R5 - ((bVar1 << 7) >> 7);
    bVar1 = DAT_INTMEM_2c < bVar8;
    DAT_INTMEM_2c = DAT_INTMEM_2c - bVar8;
    bVar7 = DAT_INTMEM_2b - (BANK0_R4 - ((bVar1 << 7) >> 7));
    DAT_INTMEM_2b = bVar7;
  }
  bVar8 = DAT_INTMEM_2d;
  bVar6 = DAT_INTMEM_2e;
  FUN_CODE_181d(bVar7,0xd885,DAT_INTMEM_2b,DAT_INTMEM_2c);
  FUN_CODE_06de();
  if (bVar6 == 0) {
    FUN_CODE_d0dd();
    uVar4 = BANK0_R7;
    cVar9 = BANK0_R6;
    FUN_CODE_c586();
    BANK0_R6 = cVar9;
    BANK0_R7 = uVar4;
    FUN_CODE_1657();
    DAT_INTMEM_2b = bVar8;
    DAT_INTMEM_2c = bVar6;
    FUN_CODE_c586();
    bVar7 = FUN_CODE_c5ab(0xd885);
    FUN_CODE_1657();
    DAT_INTMEM_2d = bVar8;
    DAT_INTMEM_2e = bVar7;
    FUN_CODE_c5d0();
    FUN_CODE_1937(6,0xe);
    uVar4 = BANK0_R7;
    cVar9 = BANK0_R6;
    FUN_CODE_c589(0xda35);
    BANK0_R6 = cVar9;
    BANK0_R7 = uVar4;
    FUN_CODE_1657();
    DAT_INTMEM_2f = bVar8;
    DAT_INTMEM_30 = bVar7;
    FUN_CODE_8b64(bVar8,bVar7,DAT_INTMEM_2d,DAT_INTMEM_2e,DAT_INTMEM_2b,DAT_INTMEM_2c);
  }
  if ((DAT_EXTMEM_da10 >> 2 & 1) != 0) {
    if ((DAT_EXTMEM_0032 & 0xc0) == 0xc0) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 3;
      goto LAB_CODE_8769;
    }
    if ((DAT_EXTMEM_0032 & 0xc0) == 0x80) {
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfc | 2;
      goto LAB_CODE_8769;
    }
  }
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xfd;
LAB_CODE_8769:
  uVar4 = FUN_CODE_c5ab(0xd885);
  FUN_CODE_a429(uVar4);
  return;
}


// @@ dev_b5 8773 callers: d9fb 

void FUN_CODE_8773(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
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
  FUN_CODE_aaca();
  FUN_CODE_aad4();
  _0_6 = 0;
  FUN_CODE_aaca();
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
  FUN_CODE_aaba();
  bVar7 = 0;
  FUN_CODE_07b0(1,8,0,0x60);
  FUN_CODE_8b57(0x40);
  if (-1 < in_PSW) {
    bVar1 = CARRY1(DAT_EXTMEM_d88d,DAT_INTMEM_2b & 0x1f);
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d + (DAT_INTMEM_2b & 0x1f);
    bVar13 = -((bVar1 << 7) >> 7);
    in_PSW = CARRY1(DAT_EXTMEM_d88c,bVar13) << 7;
    DAT_EXTMEM_d88c = DAT_EXTMEM_d88c + bVar13;
  }
  FUN_CODE_8b57(0x10);
  if (-1 < in_PSW) {
    bVar1 = CARRY1(DAT_EXTMEM_d891,DAT_INTMEM_2b & 0x1f);
    DAT_EXTMEM_d891 = DAT_EXTMEM_d891 + (DAT_INTMEM_2b & 0x1f);
    DAT_EXTMEM_d890 = DAT_EXTMEM_d890 - ((bVar1 << 7) >> 7);
  }
  FUN_CODE_aaba();
  FUN_CODE_8b2c(3);
  FUN_CODE_aaae(0xd896);
  FUN_CODE_8b2c(0xe);
  DAT_EXTMEM_d898 = DAT_INTMEM_2b & 0x1f;
  DAT_EXTMEM_d899 = DAT_INTMEM_2c;
  bVar1 = CARRY1(DAT_EXTMEM_d88b,DAT_EXTMEM_d897);
  DAT_EXTMEM_d88b = DAT_EXTMEM_d88b + DAT_EXTMEM_d897;
  DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + (DAT_EXTMEM_d896 - ((bVar1 << 7) >> 7));
  bVar1 = CARRY1(DAT_EXTMEM_d88f,DAT_INTMEM_2c);
  DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + DAT_INTMEM_2c;
  bVar13 = CARRY1(DAT_EXTMEM_d88e,DAT_EXTMEM_d898 - ((bVar1 << 7) >> 7)) << 7;
  bVar8 = DAT_EXTMEM_d896;
  FUN_CODE_aab9();
  FUN_CODE_8b4b(5);
  FUN_CODE_aaae(0xd89a);
  FUN_CODE_8b38(7);
  FUN_CODE_aab5(0xd89c);
  FUN_CODE_8b38(0x10);
  FUN_CODE_aab5(0xd89e);
  bVar9 = 0x12;
  FUN_CODE_8b4b();
  DAT_EXTMEM_d8a0 = DAT_INTMEM_2b & 0x1f;
  bVar13 = bVar13 & 0xdd;
  DAT_EXTMEM_d8a1 = DAT_INTMEM_2c;
  puVar18 = (undefined1 *)0xd88a;
  cVar11 = DAT_EXTMEM_d89c;
  bVar15 = DAT_EXTMEM_d89d;
  cVar12 = FUN_CODE_ab21();
  if ((char)bVar13 < '\0') {
    FUN_CODE_ab5c();
    puVar18 = (undefined1 *)0xd89a;
    bVar13 = cVar11 - (((DAT_EXTMEM_d89b < bVar15 - ((char)bVar13 >> 7)) << 7) >> 7);
    cVar17 = (DAT_EXTMEM_d89a < bVar13) << 7;
    cVar12 = DAT_EXTMEM_d89a - bVar13;
    if (DAT_EXTMEM_d89a < bVar13) {
      puVar18 = (undefined1 *)0xd8a0;
      bVar13 = FUN_CODE_ab3d(cVar12);
      bVar13 = cVar11 - (((bVar13 < bVar15 - (cVar17 >> 7)) << 7) >> 7);
      cVar17 = (bVar8 < bVar13) << 7;
      cVar12 = bVar8 - bVar13;
      if (bVar8 < bVar13) {
        FUN_CODE_ab5c(cVar12);
        puVar18 = (undefined1 *)0xd89e;
        bVar13 = cVar11 - (((DAT_EXTMEM_d89f < bVar15 - (cVar17 >> 7)) << 7) >> 7);
        cVar12 = DAT_EXTMEM_d89e - bVar13;
        if (DAT_EXTMEM_d89e < bVar13) {
          _0_6 = '\x01';
          goto LAB_CODE_88b6;
        }
      }
    }
  }
  _0_6 = '\0';
LAB_CODE_88b6:
  if (_0_6 != '\x01') {
    uVar16 = FUN_CODE_ab6b(cVar12);
    *puVar18 = uVar16;
    DAT_EXTMEM_11dc = DAT_EXTMEM_11dc & 0xfd;
    return;
  }
  bVar13 = DAT_EXTMEM_d89a;
  bVar14 = FUN_CODE_ab44(DAT_EXTMEM_d89b,0xd88a);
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
  FUN_CODE_ab1c(DAT_EXTMEM_d88d,0xd89c);
  if (cVar11 < '\0') {
    DAT_EXTMEM_d8a4 = bVar8;
    DAT_EXTMEM_d8a5 = bVar9;
  }
  else {
    DAT_EXTMEM_d8a4 = bVar13;
    DAT_EXTMEM_d8a5 = bVar15;
  }
  bVar14 = FUN_CODE_ab3d(0xd89e);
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
  FUN_CODE_ab1c(DAT_EXTMEM_d891,0xd8a0);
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
  bVar15 = FUN_CODE_ab7a();
  if ((bVar15 & 1) != 0) {
    FUN_CODE_aaba();
    bVar7 = 0;
    bVar9 = 0;
    FUN_CODE_8b18(3,0);
    bVar15 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab11();
    BANK0_R3 = bVar15;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar16;
    FUN_CODE_aa26();
    DAT_EXTMEM_d8a4 = bVar9;
    DAT_EXTMEM_d8a5 = bVar13;
  }
  FUN_CODE_aadb();
  FUN_CODE_ab2b();
  bVar13 = 0xcc;
  bVar15 = 0x11;
  FUN_CODE_0b46();
  bVar9 = FUN_CODE_ab7a();
  if ((bVar9 >> 2 & 1) != 0) {
    FUN_CODE_aaba();
    bVar14 = 3;
    bVar7 = 0;
    bVar10 = 3;
    bVar15 = 0;
    FUN_CODE_8b18(3,3);
    bVar9 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab11();
    BANK0_R3 = bVar9;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar16;
    bVar7 = bVar7 | bVar15;
    param_2 = param_2 | bVar10;
    FUN_CODE_ab4b(bVar14 | bVar13 | DAT_INTMEM_2d,param_1 | bVar8,param_2);
    FUN_CODE_aa7e();
    FUN_CODE_aa78(0xd8a6);
    DAT_EXTMEM_d8a8 = bVar15;
    DAT_EXTMEM_d8a9 = bVar13;
  }
  pbVar19 = (byte *)0xda0f;
  if ((DAT_EXTMEM_da0f & 1) == 1) {
    FUN_CODE_aaba();
    FUN_CODE_8af0(1);
    FUN_CODE_ab72(0x13);
    bVar13 = BANK0_R7;
    uVar5 = BANK0_R6;
    uVar3 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab13(0xb);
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
    FUN_CODE_ab4b(BANK0_R7 | bVar13,BANK0_R4,BANK0_R5,BANK0_R6,bVar14 | bVar9,bVar10 | param_2);
    FUN_CODE_aa7e();
    FUN_CODE_aa78(0xd8a6);
    pbVar19 = (byte *)0xd8a9;
    DAT_EXTMEM_d8a8 = bVar15;
    DAT_EXTMEM_d8a9 = bVar13;
  }
  bVar7 = FUN_CODE_ab7a();
  if ((bVar7 >> 1 & 1) != 0) {
    FUN_CODE_aaba();
    FUN_CODE_8af0(5);
    FUN_CODE_ab72(DAT_INTMEM_2b,0x10);
    bVar7 = BANK0_R7;
    uVar3 = BANK0_R6;
    uVar2 = BANK0_R5;
    uVar16 = BANK0_R4;
    FUN_CODE_ab11();
    BANK0_R3 = bVar7;
    BANK0_R2 = uVar3;
    BANK0_R1 = uVar2;
    BANK0_R0 = uVar16;
    FUN_CODE_aa26();
    pbVar19 = (byte *)0xd8a5;
    DAT_EXTMEM_d8a4 = bVar15;
    DAT_EXTMEM_d8a5 = bVar13;
  }
  FUN_CODE_aadb();
  FUN_CODE_ab2b();
  FUN_CODE_0b46(0x11,0xd4);
  bVar7 = FUN_CODE_ab6b();
  *pbVar19 = bVar7 | 0x80;
  DAT_EXTMEM_11dc = DAT_EXTMEM_11dc & 0xfd | 2;
  return;
}


// @@ dev_b5 8af0 callers: 8773 

void FUN_CODE_8af0(void)

{
  FUN_CODE_07b0(0,3,0,0x24);
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2e;
  _1_3 = 0;
  FUN_CODE_07b0(0,1,0x42,0,0x24);
  return;
}


// @@ dev_b5 8b18 callers: 8773 

void FUN_CODE_8b18(void)

{
  FUN_CODE_07b0(0x33);
  FUN_CODE_1744(0x10,0,0,0,DAT_INTMEM_2b & 0xf);
  return;
}


// @@ dev_b5 8b2c callers: 8773 

void FUN_CODE_8b2c(void)

{
  FUN_CODE_07b0(0,2,0,0x2a);
  return;
}


// @@ dev_b5 8b38 callers: 8773 

undefined1 FUN_CODE_8b38(void)

{
  FUN_CODE_07b0(0,2,0,0x2a);
  return DAT_INTMEM_2c;
}


// @@ dev_b5 8b4b callers: 8773 

void FUN_CODE_8b4b(void)

{
  FUN_CODE_07b0(0,2,0,0x2a);
  return;
}


// @@ dev_b5 8b57 callers: 8773 

char FUN_CODE_8b57(void)

{
  char cVar1;
  
  cVar1 = '`';
  FUN_CODE_06ba(0xc,0,0x60);
  return cVar1 + -1;
}


// @@ dev_b5 8b64 callers: 85ac 

char FUN_CODE_8b64(undefined1 param_1,undefined1 param_2,byte param_3,char param_4,byte param_5)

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
  FUN_CODE_9d40();
  *puVar13 = param_1;
  FUN_CODE_9c05(param_2);
  *puVar13 = 0xff;
  DAT_EXTMEM_0041 = 0;
  DAT_EXTMEM_003f = DAT_EXTMEM_003f & 0xcc;
  DAT_EXTMEM_0042 = 0;
  if ((DAT_EXTMEM_0010 & 2) == 2) {
    FUN_CODE_fe6c();
    bVar1 = CARRY1(DAT_EXTMEM_da8b,param_5);
    param_5 = DAT_EXTMEM_da8b + param_5;
    cVar11 = DAT_EXTMEM_da8a;
  }
  else {
    FUN_CODE_fe6c();
    bVar4 = BANK0_R7;
    cVar11 = BANK0_R6;
    FUN_CODE_fc7c();
    bVar1 = CARRY1(bVar4,param_5);
    param_5 = bVar4 + param_5;
  }
  bVar6 = cVar11 + (param_4 - ((bVar1 << 7) >> 7));
  DAT_INTMEM_2c = DAT_EXTMEM_da22 + param_5;
  DAT_INTMEM_2b = DAT_EXTMEM_da21 + (bVar6 - ((CARRY1(DAT_EXTMEM_da22,param_5) << 7) >> 7));
  bVar4 = DAT_INTMEM_2b - (((DAT_EXTMEM_da1e < DAT_INTMEM_2c) << 7) >> 7);
  if (DAT_EXTMEM_da1d < bVar4) {
LAB_CODE_8e6c:
    cVar11 = FUN_CODE_ebc4(0xd899);
    return cVar11;
  }
  cVar7 = FUN_CODE_8e73(DAT_EXTMEM_da1d - bVar4);
  bVar4 = cVar7 - (((param_5 < param_3) << 7) >> 7);
  cVar11 = (bVar6 < bVar4) << 7;
  if (bVar6 < bVar4) {
    FUN_CODE_8e73();
    FUN_CODE_9d32();
    while (FUN_CODE_9c24(), -1 < cVar11) {
      FUN_CODE_eba4();
      cVar7 = FUN_CODE_8efe();
      if (cVar7 == '\0') break;
      FUN_CODE_9d84();
    }
    goto LAB_CODE_8e6c;
  }
  FUN_CODE_8e96(bVar6 - bVar4);
  bVar4 = cVar7 - (((param_5 < param_3 + 1) << 7) >> 7);
  if (bVar6 < bVar4) {
    return bVar6 - bVar4;
  }
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
  DAT_EXTMEM_0044 = DAT_EXTMEM_0044 & 0x7f | 0x80;
  FUN_CODE_06ea(8);
  FUN_CODE_9c62();
  bVar4 = 8;
  FUN_CODE_06f0();
  if (bVar4 == 8) {
    FUN_CODE_9c62();
  }
  FUN_CODE_8e96();
  FUN_CODE_9cd1(0xd8a1);
  bVar3 = DAT_EXTMEM_d8a1;
  FUN_CODE_9d11(DAT_EXTMEM_d8a2,0xda39);
  bVar6 = BANK0_R7;
  cVar11 = BANK0_R6;
  FUN_CODE_9c19(0xda21);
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
     )) goto LAB_CODE_8e6c;
  FUN_CODE_fc7c(cVar11,DAT_EXTMEM_d89e);
  FUN_CODE_9c55();
  bVar6 = DAT_EXTMEM_d899 +
          (DAT_EXTMEM_dcf1 - ((CARRY1(DAT_EXTMEM_d89a,DAT_EXTMEM_dcf2) << 7) >> 7));
  bVar4 = CARRY1(DAT_EXTMEM_da1d,
                 bVar6 - ((CARRY1(DAT_EXTMEM_da1e,DAT_EXTMEM_d89a + DAT_EXTMEM_dcf2) << 7) >> 7)) <<
          7;
  FUN_CODE_9d32(DAT_EXTMEM_da1e + DAT_EXTMEM_d89a + DAT_EXTMEM_dcf2);
  while (FUN_CODE_9c24(), -1 < (char)bVar4) {
    FUN_CODE_9c55();
    FUN_CODE_9d6e();
    if ((char)bVar4 < '\0') break;
    FUN_CODE_eba4();
    cVar11 = FUN_CODE_8efe();
    if (cVar11 == '\0') break;
    FUN_CODE_9d84();
  }
  _1_2 = 0;
  bVar2 = 0x30;
  cVar11 = '*';
  bVar3 = 0;
  FUN_CODE_06d8(0x30);
  DAT_EXTMEM_d89f = bVar3 & 0x3f;
  bVar4 = bVar4 & 0xdd;
  DAT_EXTMEM_d8a0 = cVar11;
  FUN_CODE_9cbd();
  if ((char)bVar4 < '\0') {
LAB_CODE_8ddc:
    cVar7 = FUN_CODE_9cbd();
    if ((char)bVar4 < '\0') {
      FUN_CODE_9c55();
      bVar4 = FUN_CODE_9cee();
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
        FUN_CODE_9c8a(0xd899,cVar11,cVar7,bVar9,bVar8);
        bVar4 = bVar4 - ((CARRY1(bVar8,bVar5) << 7) >> 7);
        bVar3 = cVar7 - ((CARRY1(bVar9,bVar4) << 7) >> 7);
        FUN_CODE_15cc(0,bVar6 + (cVar11 - ((CARRY1(bVar2,bVar3) << 7) >> 7)),bVar2 + bVar3,
                      bVar9 + bVar4,bVar8 + bVar5,DAT_EXTMEM_d89d,DAT_EXTMEM_d89e);
        bVar4 = BANK0_R7;
        cVar11 = BANK0_R6;
        puVar13 = &DAT_EXTMEM_da1d;
        FUN_CODE_9c19();
        BANK0_R6 = cVar11;
        BANK0_R7 = bVar4;
        uVar10 = FUN_CODE_8eba();
        *puVar13 = uVar10;
LAB_CODE_8e43:
        FUN_CODE_06e4(2);
        FUN_CODE_ebc4(0xd899);
        FUN_CODE_8ee5();
        goto LAB_CODE_8e59;
      }
    }
  }
  else {
    FUN_CODE_9c55();
    FUN_CODE_9d6e();
    if (-1 < (char)bVar4) goto LAB_CODE_8ddc;
    bVar1 = DAT_EXTMEM_d8a2 < DAT_EXTMEM_d89c;
    DAT_EXTMEM_d8a2 = DAT_EXTMEM_d8a2 - DAT_EXTMEM_d89c;
    DAT_EXTMEM_d8a1 = DAT_EXTMEM_d8a1 - (DAT_EXTMEM_d89b - ((bVar1 << 7) >> 7));
    FUN_CODE_9c55();
    FUN_CODE_9cee();
    FUN_CODE_9cd1(0xd897);
    bVar6 = BANK0_R5 + DAT_EXTMEM_d89c;
    bVar4 = DAT_EXTMEM_d89b - ((CARRY1(BANK0_R5,DAT_EXTMEM_d89c) << 7) >> 7);
    cVar7 = BANK0_R4 + bVar4;
    cVar12 = '\0';
    FUN_CODE_9c8a(0xd89d,0,CARRY1(BANK0_R4,bVar4));
    FUN_CODE_15cc();
    bVar4 = BANK0_R7;
    cVar11 = BANK0_R6;
    puVar13 = &DAT_EXTMEM_da1d;
    FUN_CODE_9c19();
    BANK0_R6 = cVar11;
    BANK0_R7 = bVar4;
    uVar10 = FUN_CODE_8eba();
    *puVar13 = uVar10;
    FUN_CODE_9c24();
    if (cVar12 < '\0') goto LAB_CODE_8e43;
    bVar4 = DAT_EXTMEM_d89c - (cVar12 >> 7);
    DAT_EXTMEM_d8a2 = bVar6 - bVar4;
    DAT_EXTMEM_d8a1 = cVar7 - (DAT_EXTMEM_d89b - (((bVar6 < bVar4) << 7) >> 7));
    bVar1 = CARRY1(DAT_EXTMEM_d898,DAT_EXTMEM_d89c);
    DAT_EXTMEM_d898 = DAT_EXTMEM_d898 + DAT_EXTMEM_d89c;
    bVar4 = DAT_EXTMEM_d89b - ((bVar1 << 7) >> 7);
    cVar11 = CARRY1(DAT_EXTMEM_d897,bVar4) << 7;
    DAT_EXTMEM_d897 = DAT_EXTMEM_d897 + bVar4;
    FUN_CODE_06e4(DAT_EXTMEM_d8a1,2);
    FUN_CODE_ebc4(0xd897);
    FUN_CODE_8ee5();
    while (cVar7 = FUN_CODE_9c24(), -1 < cVar11) {
      FUN_CODE_eba4();
      FUN_CODE_fafe(2);
      cVar7 = '\0';
      if (DAT_EXTMEM_d8a3 == '\0') break;
      FUN_CODE_9d84();
    }
  }
  FUN_CODE_ebc4(cVar7,0xd899);
LAB_CODE_8e59:
  cVar11 = FUN_CODE_07a4(DAT_EXTMEM_d89f & 0x3f,DAT_EXTMEM_d8a0,0x30,0,0x2a);
  return cVar11;
}


// @@ dev_b5 8e73 callers: 8b64 

char FUN_CODE_8e73(void)

{
  FUN_CODE_fc7c();
  return DAT_EXTMEM_d899 + (DAT_EXTMEM_dcf1 - ((CARRY1(DAT_EXTMEM_d89a,DAT_EXTMEM_dcf2) << 7) >> 7))
  ;
}


// @@ dev_b5 8e96 callers: 8b64 

char FUN_CODE_8e96(void)

{
  FUN_CODE_fc7c();
  return DAT_EXTMEM_d899 + (DAT_EXTMEM_dcf1 - ((CARRY1(DAT_EXTMEM_d89a,DAT_EXTMEM_dcf2) << 7) >> 7))
  ;
}


// @@ dev_b5 8eba callers: 8b64 

byte FUN_CODE_8eba(char param_1,byte param_2)

{
  FUN_CODE_1657();
  DAT_INTMEM_3a = param_2 + 1;
  DAT_INTMEM_39 = param_1 - (((0xfe < param_2) << 7) >> 7);
  FUN_CODE_07a4(DAT_INTMEM_39 & 0x3f,DAT_INTMEM_3a,0x30,0,0x2a);
  FUN_CODE_fae8(2);
  FUN_CODE_06e4(8);
  return DAT_EXTMEM_0028 & 0xf7;
}


// @@ dev_b5 8ee5 callers: 8b64 

void FUN_CODE_8ee5(void)

{
  FUN_CODE_fafe(1);
  FUN_CODE_06e4(2);
  FUN_CODE_06e4(1);
  DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xf7 | 8;
  return;
}


// @@ dev_b5 8efe callers: 8b64 

undefined1 FUN_CODE_8efe(void)

{
  FUN_CODE_fafe(2);
  return DAT_EXTMEM_d8a3;
}


// @@ dev_b5 8f08 callers: db90 

undefined1 FUN_CODE_8f08(void)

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
  FUN_CODE_9c05(100);
  FUN_CODE_9c09();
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
  FUN_CODE_918d(0x11);
  *puVar13 = 0xd8;
  puVar13 = puVar13 + 1;
  *puVar13 = 0xb0;
  _1_3 = 1;
  FUN_CODE_918d(0x16);
  *puVar13 = 0xd8;
  puVar13[1] = 0xb1;
  _1_3 = 1;
  bVar7 = 1;
  bVar6 = 0;
  FUN_CODE_07b0(1,0x17,0,0x33);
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
  FUN_CODE_9d29(uVar2,bVar8 & 0xf | bVar5,bVar9 & 0xf0 | bVar6,bVar7);
  FUN_CODE_9d50(0,bVar5 & 0xf,bVar7 | DAT_EXTMEM_d8b1 >> 4);
  uVar11 = FUN_CODE_9bfa(0xd8ab);
  FUN_CODE_9d4d(0xd);
  FUN_CODE_9c87();
  FUN_CODE_1744(0xd);
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c19(0xda35);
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
  FUN_CODE_de2e(cVar3);
  DAT_EXTMEM_d8a7 = bVar5;
  DAT_EXTMEM_d8a8 = bVar10;
  FUN_CODE_9d62(0xd8ab,0,0,0,100);
  FUN_CODE_15cc();
  FUN_CODE_9d4d(7);
  bVar6 = DAT_EXTMEM_da2a + DAT_EXTMEM_da2c;
  bVar5 = DAT_EXTMEM_da29 +
          (DAT_EXTMEM_da2b - ((CARRY1(DAT_EXTMEM_da2a,DAT_EXTMEM_da2c) << 7) >> 7));
  FUN_CODE_9d12(0xda21);
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c19(0xda35);
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar10;
  FUN_CODE_9ca4();
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c16();
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar10;
  FUN_CODE_1657();
  bVar10 = BANK0_R3;
  cVar3 = BANK0_R2;
  FUN_CODE_9cf7(0xd89e,BANK0_R6,BANK0_R7);
  cVar4 = '\a';
  do {
    bVar7 = bVar5 >> 1;
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar4 = cVar4 + -1;
    bVar5 = bVar7;
  } while (cVar4 != '\0');
  cVar4 = BANK0_R6;
  bVar5 = FUN_CODE_9d8b();
  bVar8 = (bVar5 - 0x38) - bVar6;
  DAT_EXTMEM_d8a2 = bVar8 - bVar6;
  DAT_EXTMEM_d8a1 =
       (bVar7 - (((0x37 < bVar5) << 7) >> 7)) + cVar4 * -2 + (((bVar5 - 0x38 < bVar6) << 7) >> 7) +
       (((bVar8 < bVar6) << 7) >> 7);
  bVar6 = 0;
  bVar5 = 0;
  BANK0_R2 = cVar3;
  BANK0_R3 = bVar10;
  FUN_CODE_9ca4(0,0,0,DAT_EXTMEM_da0e & 0x1f,0,1);
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_9c19(0xd8a7);
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar10;
  FUN_CODE_1657();
  cVar4 = bVar6 - 0x38;
  FUN_CODE_9cf7(0xd89d);
  cVar3 = '\a';
  do {
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar3 = cVar3 + -1;
    bVar5 = bVar5 >> 1;
  } while (cVar3 != '\0');
  cVar4 = cVar4 - bVar6;
  cVar12 = FUN_CODE_9d8b();
  bVar10 = BANK0_R7;
  cVar3 = BANK0_R6;
  bVar6 = cVar12 + cVar4;
  cVar12 = DAT_EXTMEM_da21;
  FUN_CODE_9d11(DAT_EXTMEM_da22,0xda29);
  bVar5 = BANK0_R7;
  cVar4 = BANK0_R6;
  FUN_CODE_9c19(0xda35);
  BANK0_R6 = cVar4;
  BANK0_R7 = bVar5;
  FUN_CODE_9ca4();
  bVar5 = BANK0_R7;
  cVar4 = BANK0_R6;
  FUN_CODE_9c16();
  BANK0_R6 = cVar4;
  BANK0_R7 = bVar5;
  FUN_CODE_1657();
  DAT_EXTMEM_d8a4 = bVar10 - bVar6;
  DAT_EXTMEM_d8a3 = cVar3 - (cVar12 - (((bVar10 < bVar6) << 7) >> 7));
  FUN_CODE_9c8a(0xd8a3);
  uVar11 = 0x10;
  FUN_CODE_1744(0x10);
  FUN_CODE_9d29();
  return uVar11;
}


// @@ dev_b5 9005 callers: 4077 

undefined1 FUN_CODE_9005(byte param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  
  while( true ) {
    bVar4 = DAT_EXTMEM_d89e;
    cVar2 = '\x06';
    do {
      param_2 = param_2 >> 1 | param_1 << 7;
      cVar2 = cVar2 + -1;
      param_1 = param_1 >> 1;
    } while (cVar2 != '\0');
    bVar5 = DAT_EXTMEM_d8ae + param_2 & 0x7f;
    if (DAT_EXTMEM_d89d + 1 <= bVar5) {
      DAT_EXTMEM_d89d = bVar5;
    }
    if (bVar5 < DAT_EXTMEM_d89e) {
      DAT_EXTMEM_d89e = bVar5;
    }
    param_2 = DAT_EXTMEM_d89f + 1;
    cVar2 = DAT_EXTMEM_d89f + 2;
    DAT_EXTMEM_d89f = param_2;
    DAT_EXTMEM_d8a0 = bVar5;
    if (param_2 == 0xff) break;
    param_1 = 0;
    FUN_CODE_1454(DAT_EXTMEM_d8a5,DAT_EXTMEM_d8a6);
  }
  FUN_CODE_de2e(cVar2);
  DAT_EXTMEM_d8a7 = bVar5;
  DAT_EXTMEM_d8a8 = bVar4;
  FUN_CODE_9d62(0xd8ab,0,0,0,100);
  FUN_CODE_15cc();
  FUN_CODE_9d4d(7);
  bVar6 = DAT_EXTMEM_da2a + DAT_EXTMEM_da2c;
  bVar5 = DAT_EXTMEM_da29 +
          (DAT_EXTMEM_da2b - ((CARRY1(DAT_EXTMEM_da2a,DAT_EXTMEM_da2c) << 7) >> 7));
  FUN_CODE_9d12(0xda21);
  bVar4 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_9c19(0xda35);
  BANK0_R6 = cVar2;
  BANK0_R7 = bVar4;
  FUN_CODE_9ca4();
  bVar4 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_9c16();
  BANK0_R6 = cVar2;
  BANK0_R7 = bVar4;
  FUN_CODE_1657();
  uVar1 = BANK0_R3;
  uVar3 = BANK0_R2;
  FUN_CODE_9cf7(0xd89e,BANK0_R6,BANK0_R7);
  cVar2 = '\a';
  do {
    bVar4 = bVar5 >> 1;
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar2 = cVar2 + -1;
    bVar5 = bVar4;
  } while (cVar2 != '\0');
  cVar2 = BANK0_R6;
  bVar5 = FUN_CODE_9d8b();
  bVar7 = (bVar5 - 0x38) - bVar6;
  DAT_EXTMEM_d8a2 = bVar7 - bVar6;
  DAT_EXTMEM_d8a1 =
       (bVar4 - (((0x37 < bVar5) << 7) >> 7)) + cVar2 * -2 + (((bVar5 - 0x38 < bVar6) << 7) >> 7) +
       (((bVar7 < bVar6) << 7) >> 7);
  bVar6 = 0;
  bVar5 = 0;
  BANK0_R2 = uVar3;
  BANK0_R3 = uVar1;
  FUN_CODE_9ca4(0,0,0,DAT_EXTMEM_da0e & 0x1f,0,1);
  bVar4 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_9c19(0xd8a7);
  BANK0_R6 = cVar2;
  BANK0_R7 = bVar4;
  FUN_CODE_1657();
  cVar8 = bVar6 - 0x38;
  FUN_CODE_9cf7(0xd89d);
  cVar2 = '\a';
  do {
    bVar6 = bVar6 >> 1 | bVar5 << 7;
    cVar2 = cVar2 + -1;
    bVar5 = bVar5 >> 1;
  } while (cVar2 != '\0');
  cVar8 = cVar8 - bVar6;
  cVar9 = FUN_CODE_9d8b();
  bVar4 = BANK0_R7;
  cVar2 = BANK0_R6;
  bVar6 = cVar9 + cVar8;
  cVar9 = DAT_EXTMEM_da21;
  FUN_CODE_9d11(DAT_EXTMEM_da22,0xda29);
  bVar5 = BANK0_R7;
  cVar8 = BANK0_R6;
  FUN_CODE_9c19(0xda35);
  BANK0_R6 = cVar8;
  BANK0_R7 = bVar5;
  FUN_CODE_9ca4();
  bVar5 = BANK0_R7;
  cVar8 = BANK0_R6;
  FUN_CODE_9c16();
  BANK0_R6 = cVar8;
  BANK0_R7 = bVar5;
  FUN_CODE_1657();
  DAT_EXTMEM_d8a4 = bVar4 - bVar6;
  DAT_EXTMEM_d8a3 = cVar2 - (cVar9 - (((bVar4 < bVar6) << 7) >> 7));
  FUN_CODE_9c8a(0xd8a3);
  uVar3 = 0x10;
  FUN_CODE_1744(0x10);
  FUN_CODE_9d29();
  return uVar3;
}


// @@ dev_b5 918d callers: 8f08 

void FUN_CODE_918d(void)

{
  FUN_CODE_07b0(0,1,0,0x33);
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b5 91a0 callers: f837 

void FUN_CODE_91a0(void)

{
  undefined1 uVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d8c1;
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_ae52(3);
  FUN_CODE_93da();
  *puVar2 = 0x20;
  FUN_CODE_ae61(0x5f);
  FUN_CODE_93da();
  *puVar2 = 0xe0;
  FUN_CODE_93bf(0x13,0x15);
  *puVar2 = 2;
  FUN_CODE_079e(0xfd,0x2d,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_93b2(0xf7,7);
  FUN_CODE_93e1(0xfc,10);
  FUN_CODE_938d(0x10,0xb);
  puVar2 = &DAT_EXTMEM_d8c1;
  DAT_EXTMEM_d8c1 = 0x1f;
  FUN_CODE_93bf(0x80,0xd);
  *puVar2 = 6;
  FUN_CODE_93b2(0xf8,0x1b);
  FUN_CODE_936f(0xa0);
  FUN_CODE_933d(0x20);
  FUN_CODE_938d(2,0x21);
  FUN_CODE_9351(0x22);
  FUN_CODE_9347(0x23);
  FUN_CODE_933d(0x24);
  FUN_CODE_93a2(0x40,0x25);
  FUN_CODE_9351(0x26);
  FUN_CODE_9347(0x27);
  DAT_EXTMEM_d8c1 = 0x60;
  FUN_CODE_9383(0x30);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_ae61(0xf9);
  FUN_CODE_079e();
  puVar2 = &DAT_EXTMEM_d8c1;
  DAT_EXTMEM_d8c1 = 3;
  FUN_CODE_9395(0x32);
  *puVar2 = 3;
  FUN_CODE_9395(0x33);
  *puVar2 = 0xf4;
  FUN_CODE_93e1(0xb,0x9f);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0x8f,0x8b,2,0xc9);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_9383(0x8c);
  FUN_CODE_af4f();
  if (in_PSW < '\0') {
    FUN_CODE_ae89();
  }
  else {
    FUN_CODE_af56();
  }
  uVar1 = FUN_CODE_aec3();
  FUN_CODE_07ec(uVar1,0x8e,2,0xc9);
  FUN_CODE_93a2(0,0x90);
  FUN_CODE_93aa(0x28,0x91);
  FUN_CODE_93aa(0x4c,0x92);
  FUN_CODE_93ca(0x5c,0x93);
  FUN_CODE_93ca(0x70,0x94);
  FUN_CODE_93d2(0xb0,0x95);
  FUN_CODE_935b(0x96);
  FUN_CODE_935b(0x97);
  FUN_CODE_9365(0x99);
  FUN_CODE_9379(0x9a);
  FUN_CODE_93d2(0x2c,0x9b);
  FUN_CODE_07ec(200,0x9c,2,0xc9);
  FUN_CODE_9365(0x9d);
  FUN_CODE_9379(0x9e);
  DAT_EXTMEM_d8c1 = 0x40;
  FUN_CODE_936f(0x8a);
  FUN_CODE_ae4b();
  FUN_CODE_079e();
  FUN_CODE_bd49(1);
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_aea0(0x74);
  FUN_CODE_079e();
  FUN_CODE_07ec(0xff,0x62,2,0xc9);
  FUN_CODE_af13();
  return;
}


// @@ dev_b5 9224 callers: 46e1 7a2c 

void FUN_CODE_9224(void)

{
  undefined1 uVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  FUN_CODE_93a2();
  FUN_CODE_9351(0x26);
  FUN_CODE_9347(0x27);
  DAT_EXTMEM_d8c1 = 0x60;
  FUN_CODE_9383(0x30);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_ae61(0xf9);
  FUN_CODE_079e();
  puVar2 = &DAT_EXTMEM_d8c1;
  DAT_EXTMEM_d8c1 = 3;
  FUN_CODE_9395(0x32);
  *puVar2 = 3;
  FUN_CODE_9395(0x33);
  *puVar2 = 0xf4;
  FUN_CODE_93e1(0xb,0x9f);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0x8f,0x8b,2,0xc9);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_9383(0x8c);
  FUN_CODE_af4f();
  if (in_PSW < '\0') {
    FUN_CODE_ae89();
  }
  else {
    FUN_CODE_af56();
  }
  uVar1 = FUN_CODE_aec3();
  FUN_CODE_07ec(uVar1,0x8e,2,0xc9);
  FUN_CODE_93a2(0,0x90);
  FUN_CODE_93aa(0x28,0x91);
  FUN_CODE_93aa(0x4c,0x92);
  FUN_CODE_93ca(0x5c,0x93);
  FUN_CODE_93ca(0x70,0x94);
  FUN_CODE_93d2(0xb0,0x95);
  FUN_CODE_935b(0x96);
  FUN_CODE_935b(0x97);
  FUN_CODE_9365(0x99);
  FUN_CODE_9379(0x9a);
  FUN_CODE_93d2(0x2c,0x9b);
  FUN_CODE_07ec(200,0x9c,2,0xc9);
  FUN_CODE_9365(0x9d);
  FUN_CODE_9379(0x9e);
  DAT_EXTMEM_d8c1 = 0x40;
  FUN_CODE_936f(0x8a);
  FUN_CODE_ae4b();
  FUN_CODE_079e();
  FUN_CODE_bd49(1);
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_aea0(0x74);
  FUN_CODE_079e();
  FUN_CODE_07ec(0xff,0x62,2,0xc9);
  FUN_CODE_af13();
  return;
}


// @@ dev_b5 9284 callers: 7000 6981 

void FUN_CODE_9284(void)

{
  undefined1 uVar1;
  char in_PSW;
  
  if (in_PSW < '\0') {
    FUN_CODE_ae89();
  }
  else {
    FUN_CODE_af56();
  }
  uVar1 = FUN_CODE_aec3();
  FUN_CODE_07ec(uVar1,0x8e,2,0xc9);
  FUN_CODE_93a2(0,0x90);
  FUN_CODE_93aa(0x28,0x91);
  FUN_CODE_93aa(0x4c,0x92);
  FUN_CODE_93ca(0x5c,0x93);
  FUN_CODE_93ca(0x70,0x94);
  FUN_CODE_93d2(0xb0,0x95);
  FUN_CODE_935b(0x96);
  FUN_CODE_935b(0x97);
  FUN_CODE_9365(0x99);
  FUN_CODE_9379(0x9a);
  FUN_CODE_93d2(0x2c,0x9b);
  FUN_CODE_07ec(200,0x9c,2,0xc9);
  FUN_CODE_9365(0x9d);
  FUN_CODE_9379(0x9e);
  DAT_EXTMEM_d8c1 = 0x40;
  FUN_CODE_936f(0x8a);
  FUN_CODE_ae4b();
  FUN_CODE_079e();
  FUN_CODE_bd49(1);
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_aea0(0x74);
  FUN_CODE_079e();
  FUN_CODE_07ec(0xff,0x62,2,0xc9);
  FUN_CODE_af13();
  return;
}


// @@ dev_b5 933d callers: 91a0 

void FUN_CODE_933d(void)

{
  FUN_CODE_07ec(0,2,0xc9);
  return;
}


// @@ dev_b5 9347 callers: 9224 91a0 

void FUN_CODE_9347(void)

{
  FUN_CODE_07ec(0xff,2,0xc9);
  return;
}


// @@ dev_b5 9351 callers: 9224 91a0 

void FUN_CODE_9351(void)

{
  FUN_CODE_07ec(0x7f,2,0xc9);
  return;
}


// @@ dev_b5 935b callers: 9284 

void FUN_CODE_935b(void)

{
  FUN_CODE_07ec(0xa0,2,0xc9);
  return;
}


// @@ dev_b5 9365 callers: 9284 

void FUN_CODE_9365(void)

{
  FUN_CODE_07ec(0xd8,2,0xc9);
  return;
}


// @@ dev_b5 936f callers: 91a0 9284 

void FUN_CODE_936f(void)

{
  FUN_CODE_079e(0xbf,2,0xc9);
  return;
}


// @@ dev_b5 9379 callers: 9284 

void FUN_CODE_9379(void)

{
  FUN_CODE_07ec(0x47,2,0xc9);
  return;
}


// @@ dev_b5 9383 callers: 9224 

void FUN_CODE_9383(void)

{
  FUN_CODE_079e(0x9f,2,0xc9);
  return;
}


// @@ dev_b5 938d callers: 91a0 

void FUN_CODE_938d(void)

{
  FUN_CODE_07ec(2,0xc9);
  return;
}


// @@ dev_b5 9395 callers: 9224 

void FUN_CODE_9395(void)

{
  FUN_CODE_079e(0xf0,2,0xc9);
  return;
}


// @@ dev_b5 93a2 callers: 9224 9284 

void FUN_CODE_93a2(void)

{
  FUN_CODE_07ec(2,0xc9);
  return;
}


// @@ dev_b5 93aa callers: 9284 

void FUN_CODE_93aa(void)

{
  FUN_CODE_07ec(2,0xc9);
  return;
}


// @@ dev_b5 93b2 callers: 91a0 

void FUN_CODE_93b2(void)

{
  FUN_CODE_079e(2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  return;
}


// @@ dev_b5 93bf callers: 91a0 

void FUN_CODE_93bf(void)

{
  FUN_CODE_079e(2,0xc9);
  return;
}


// @@ dev_b5 93ca callers: 9284 

void FUN_CODE_93ca(void)

{
  FUN_CODE_07ec(2,0xc9);
  return;
}


// @@ dev_b5 93d2 callers: 9284 

void FUN_CODE_93d2(void)

{
  FUN_CODE_07ec(2,0xc9);
  return;
}


// @@ dev_b5 93da callers: 91a0 

void FUN_CODE_93da(void)

{
  FUN_CODE_079e();
  return;
}


// @@ dev_b5 93e1 callers: 9224 91a0 

void FUN_CODE_93e1(void)

{
  FUN_CODE_079e(2,0xc9);
  return;
}


// @@ dev_b5 93e9 callers: 9d95 

char FUN_CODE_93e9(void)

{
  return -0x27 - (((100U < (byte)(DAT_EXTMEM_d852 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 93ec callers: 9620 9823 

char FUN_CODE_93ec(char *param_1)

{
  return -0x27 - (((100U < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 93ed callers: 9620 9823 9d95 

char FUN_CODE_93ed(char param_1)

{
  return -0x27 - (((100U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 93fb callers: d1e4 cfcf be24 fea3 fe9d fb53 fd15 

char FUN_CODE_93fb(char param_1)

{
  return -0x27 - (((0x94U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 93fc callers: d1e4 cfcf f7a7 ef1a f550 ef4b d366 

char FUN_CODE_93fc(char param_1)

{
  return -0x27 - (((0x94U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 940a callers: 9d95 

char FUN_CODE_940a(void)

{
  return -0x27 - (((0x65U < (byte)(DAT_EXTMEM_d852 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 940e callers: f74c fa07 9620 9823 9d95 

char FUN_CODE_940e(char param_1)

{
  return -0x27 - (((0x65U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 941c callers: 9823 

void FUN_CODE_941c(void)

{
  short sVar1;
  
  sVar1 = (ushort)(DAT_EXTMEM_d95f & 0x7f) * 0x20;
  uEXTMEMd961 = (char)((ushort)sVar1 >> 8);
  DAT_EXTMEM_d962 = (byte)sVar1 | DAT_EXTMEM_d960 >> 3;
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 941f callers: 9620 

void FUN_CODE_941f(byte *param_1)

{
  short sVar1;
  
  sVar1 = (ushort)(*param_1 & 0x7f) * 0x20;
  param_1[2] = (byte)((ushort)sVar1 >> 8);
  param_1[3] = (byte)sVar1 | param_1[1] >> 3;
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 9432 callers: 9d95 

void FUN_CODE_9432(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 9439 callers: efdc eeb7 

void FUN_CODE_9439(void)

{
  DAT_EXTMEM_ffea = DAT_EXTMEM_ffea | 0x40;
  return;
}


// @@ dev_b5 9441 callers: 9620 9823 9d95 

void FUN_CODE_9441(char *param_1)

{
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf | *param_1 << 4;
  DAT_EXTMEM_ffae = param_1[1];
  return;
}


// @@ dev_b5 9446 callers: 9620 9823 

void FUN_CODE_9446(char param_1,undefined1 param_2)

{
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf | param_1 << 4;
  DAT_EXTMEM_ffae = param_2;
  return;
}


// @@ dev_b5 9462 callers: 9823 

void FUN_CODE_9462(void)

{
  DAT_EXTMEM_ffeb = DAT_EXTMEM_ffeb & 0x7f | 8;
  _8_0 = 0;
  DAT_EXTMEM_d95f = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d960 = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 946d callers: 9823 

void FUN_CODE_946d(void)

{
  DAT_EXTMEM_d95f = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d960 = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 947e callers: 9620 

void FUN_CODE_947e(void)

{
  DAT_EXTMEM_ffeb = DAT_EXTMEM_ffeb & 0x7f | 8;
  _8_0 = 0;
  DAT_EXTMEM_d85e = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d85f = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 9489 callers: 9620 

void FUN_CODE_9489(void)

{
  DAT_EXTMEM_d85e = DAT_EXTMEM_ffac;
  DAT_EXTMEM_d85f = DAT_EXTMEM_ffab;
  return;
}


// @@ dev_b5 949a callers: 9620 9823 

undefined1 FUN_CODE_949a(void)

{
  return DAT_EXTMEM_ffae;
}


// @@ dev_b5 94aa callers: 9620 9823 

void FUN_CODE_94aa(undefined1 *param_1)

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


// @@ dev_b5 94b4 callers: be24 9d95 d366 

void FUN_CODE_94b4(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b5 94bb callers: d1e4 cfcf 

char FUN_CODE_94bb(char *param_1)

{
  return -0x27 - (((0x93U < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 94bd callers: be24 

char FUN_CODE_94bd(char *param_1)

{
  return -0x27 - (((0x93U < (byte)(*param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 94be callers: be24 fdfd 

char FUN_CODE_94be(char param_1)

{
  return -0x27 - (((0x93U < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b5 94cc callers: 9d95 

char FUN_CODE_94cc(char *param_1)

{
  return *param_1 - (DAT_EXTMEM_d857 - ((((byte)param_1[1] < cEXTMEMd858 + 1U) << 7) >> 7));
}


// @@ dev_b5 94d3 callers: 9823 

char FUN_CODE_94d3(byte param_1,char *param_2,char param_3)

{
  return param_3 - (*param_2 - (((param_1 < param_2[1] + 1U) << 7) >> 7));
}


// @@ dev_b5 94d4 callers: 9620 9823 

char FUN_CODE_94d4(char *param_1,char param_2,byte param_3)

{
  return param_2 - (*param_1 - (((param_3 < param_1[1] + 1U) << 7) >> 7));
}


// @@ dev_b5 94d8 callers: 9d95 

char FUN_CODE_94d8(char *param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 - (param_2 - (((param_4 < (byte)(*param_1 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 94df callers: 9620 9823 9d95 

void FUN_CODE_94df(void)

{
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf;
  DAT_EXTMEM_ffae = 1;
  return;
}


// @@ dev_b5 94ed callers: b1af 

void FUN_CODE_94ed(void)

{
  DAT_EXTMEM_d880 = 0xe2;
  DAT_EXTMEM_d881 = 0xf6;
  DAT_EXTMEM_d882 = 0xe2;
  DAT_EXTMEM_d883 = 0xf6;
  return;
}


// @@ dev_b5 94f6 callers: b1af 

void FUN_CODE_94f6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xe2;
  param_2[2] = 0xf6;
  return;
}


// @@ dev_b5 9500 callers: 9620 9823 

void FUN_CODE_9500(byte *param_1)

{
  short sVar1;
  
  sVar1 = (ushort)(*param_1 & 0x7f) * 0x20;
  param_1[2] = (byte)((ushort)sVar1 >> 8);
  param_1[3] = (byte)sVar1 | param_1[1] >> 3;
  return;
}


// @@ dev_b5 951c callers: 9d95 

char FUN_CODE_951c(char *param_1)

{
  return *param_1 - (DAT_EXTMEM_d857 - ((((byte)param_1[1] < cEXTMEMd858 + 1U) << 7) >> 7));
}


// @@ dev_b5 9523 callers: be24 

char FUN_CODE_9523(byte param_1,char *param_2,char param_3)

{
  return param_3 - (*param_2 - (((param_1 < param_2[1] + 1U) << 7) >> 7));
}


// @@ dev_b5 952f callers: d993 

char FUN_CODE_952f(void)

{
  return (*(byte *)CONCAT11(DAT_EXTMEM_d868,DAT_EXTMEM_d869) & DAT_EXTMEM_d86a) - 1;
}


// @@ dev_b5 9546 callers: 9823 

undefined1 FUN_CODE_9546(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 9550 callers: eb6b 9620 be24 c0b4 9823 

undefined1 FUN_CODE_9550(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return 0;
}


// @@ dev_b5 9557 callers: b1af c0b4 

void FUN_CODE_9557(void)

{
  FUN_CODE_1937();
  FUN_CODE_1657(0,0,3,0xe8);
  return;
}


// @@ dev_b5 955e callers: 9d95 

void FUN_CODE_955e(void)

{
  FUN_CODE_1657(0,0);
  return;
}


// @@ dev_b5 9564 callers: f06b 

void FUN_CODE_9564(void)

{
  DAT_EXTMEM_d8a1 = DAT_INTMEM_4a;
  DAT_EXTMEM_d8a2 = DAT_INTMEM_4b;
  return;
}


// @@ dev_b5 9567 callers: d993 

void FUN_CODE_9567(undefined1 *param_1)

{
  *param_1 = DAT_INTMEM_4a;
  param_1[1] = DAT_INTMEM_4b;
  return;
}


// @@ dev_b5 956f callers: efdc 9d95 eeb7 

byte FUN_CODE_956f(void)

{
  return DAT_EXTMEM_ffeb & 0x7f;
}


// @@ dev_b5 9576 callers: 9823 

byte FUN_CODE_9576(void)

{
  return DAT_EXTMEM_d95e ^ DAT_EXTMEM_d95d;
}


// @@ dev_b5 9579 callers: 9620 

byte FUN_CODE_9579(byte *param_1)

{
  return param_1[1] ^ *param_1;
}


// @@ dev_b5 9580 callers: 9620 9823 

void FUN_CODE_9580(byte param_1,char *param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  *param_2 = param_3 - (param_4 - ((((param_6 | param_1) < param_5) << 7) >> 7));
  param_2[1] = (param_6 | param_1) - param_5;
  return;
}


// @@ dev_b5 958e callers: b1af 

undefined1 FUN_CODE_958e(void)

{
  return DAT_EXTMEM_d9c3;
}


// @@ dev_b5 9597 callers: be24 

undefined1 FUN_CODE_9597(void)

{
  return DAT_EXTMEM_d89d;
}


// @@ dev_b5 95a0 callers: be24 

void FUN_CODE_95a0(void)

{
  FUN_CODE_16f6(0,0,0xee,0x48,0,0);
  return;
}


// @@ dev_b5 95ad callers: 9620 9823 

char FUN_CODE_95ad(byte param_1,char *param_2,char param_3,byte param_4)

{
  return (*param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
         ('\x0f' - (((param_1 + param_4 != -1) << 7) >> 7));
}


// @@ dev_b5 95b0 callers: 7000 

char FUN_CODE_95b0(char param_1,char param_2,char param_3)

{
  char in_PSW;
  
  return (param_1 + (param_2 - (in_PSW >> 7))) - ('\x0f' - (((param_3 != -1) << 7) >> 7));
}


// @@ dev_b5 95ba callers: 9620 9823 

char FUN_CODE_95ba(char param_1,char param_2,char param_3,byte param_4)

{
  char in_PSW;
  
  return param_3 - (param_1 - (((param_4 < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 95c1 callers: d1e4 cfcf 

void FUN_CODE_95c1(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[3] = 0;
  return;
}


// @@ dev_b5 95ce callers: 9620 9823 9d95 

undefined1 FUN_CODE_95ce(void)

{
  return 0;
}


// @@ dev_b5 95d6 callers: 9620 9823 

char FUN_CODE_95d6(byte param_1,char *param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  return (*param_2 + (param_4 - ((CARRY1(param_1,param_5) << 7) >> 7))) -
         (param_3 - (((param_1 + param_5 < param_6) << 7) >> 7));
}


// @@ dev_b5 95e2 callers: d993 

char FUN_CODE_95e2(char param_1,byte param_2)

{
  return param_1 + (((param_2 < DAT_EXTMEM_d867 + 1U) << 7) >> 7);
}


// @@ dev_b5 95ee callers: 9d95 

undefined1 FUN_CODE_95ee(void)

{
  return DAT_EXTMEM_ffab;
}


// @@ dev_b5 95f9 callers: 9d95 

char FUN_CODE_95f9(char *param_1,char param_2,byte param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3) << 7) >> 7));
}


// @@ dev_b5 9604 callers: b1af c0b4 

byte FUN_CODE_9604(void)

{
  return (DAT_EXTMEM_ffed & 0x3c) >> 2;
}


// @@ dev_b5 960f callers: 9620 9823 9d95 

byte FUN_CODE_960f(byte *param_1)

{
  return param_1[1] | *param_1;
}


// @@ dev_b5 9616 callers: 9620 

undefined1 FUN_CODE_9616(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 9620 callers: 9d95 

char FUN_CODE_9620(char param_1,undefined1 param_2,char param_3,char param_4,undefined1 param_5,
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
  bVar7 = FUN_CODE_94aa(0xd85c);
  uVar2 = BANK3_R7;
  uVar1 = BANK3_R6;
  uVar6 = BANK3_R5;
  uVar4 = BANK3_R4;
  cVar10 = (char)((DAT_EXTMEM_0009 >> 3) << 7) < '\0';
  if ((bool)cVar10) {
    uVar8 = FUN_CODE_95ce(bVar7);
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
    FUN_CODE_940e(DAT_EXTMEM_d85c);
    bVar5 = *pcVar12 != '\0';
    if (!(bool)bVar5) break;
    DAT_EXTMEM_d85c = DAT_EXTMEM_d85c + 1;
  }
  FUN_CODE_947e();
  if (_8_0 != '\0') {
    FUN_CODE_9489();
  }
  FUN_CODE_9500(0xd85e);
  pcVar12 = &DAT_EXTMEM_d85c;
  bVar3 = DAT_EXTMEM_d85c;
  cVar11 = DAT_EXTMEM_d85b;
  FUN_CODE_940e(DAT_EXTMEM_d85c);
  *pcVar12 = cVar11;
  FUN_CODE_95ad(DAT_EXTMEM_d85a,0xd859);
  if (cVar10 < '\0') {
    FUN_CODE_949a();
    FUN_CODE_9616(0xd859);
    FUN_CODE_95d6(DAT_EXTMEM_d861,0xd860);
    if (-1 < cVar10) {
      puVar13 = &DAT_EXTMEM_d85c;
      FUN_CODE_93ec();
      *puVar13 = param_2;
      puVar13[1] = param_3;
      return param_3;
    }
    if ((DAT_EXTMEM_d85a == '\0' && bVar7 == 0) || (cVar11 == '\0' && bVar7 == 0)) {
      FUN_CODE_94df();
    }
    else {
      FUN_CODE_9441(0xd859);
    }
    FUN_CODE_947e();
    if (_8_0 != '\0') {
      FUN_CODE_9489();
    }
    FUN_CODE_941f(0xd85e);
    uVar4 = DAT_EXTMEM_d859;
    FUN_CODE_93ec(0xd85c,DAT_EXTMEM_d859,DAT_EXTMEM_d85a);
    DAT_EXTMEM_d85d = FUN_CODE_9550();
    while( true ) {
      pcVar12 = &DAT_EXTMEM_d85d;
      cVar10 = (DAT_EXTMEM_d85d < 0xc) << 7;
      if (DAT_EXTMEM_d85d >= 0xc) break;
      FUN_CODE_940e(DAT_EXTMEM_d85d);
      if (*pcVar12 != '\0') {
        puVar13 = &DAT_EXTMEM_d85c;
        cVar11 = FUN_CODE_9579();
        if (cVar11 != '\0') {
          FUN_CODE_93ed(uVar4);
          uVar4 = *puVar13;
          uVar6 = puVar13[1];
          FUN_CODE_94d4(0xd860);
          if (cVar10 < '\0') {
            uVar4 = 0;
            uVar6 = 0;
          }
          else {
            FUN_CODE_95ba();
          }
          puVar13 = &DAT_EXTMEM_d85d;
          FUN_CODE_93ec();
          *puVar13 = uVar4;
          puVar13[1] = uVar6;
        }
      }
      DAT_EXTMEM_d85d = DAT_EXTMEM_d85d + 1;
    }
    return DAT_EXTMEM_d85d - 0xc;
  }
  FUN_CODE_949a();
  bVar9 = FUN_CODE_9616(0xd860);
  bVar5 = param_1 - (((bVar9 < bVar5) << 7) >> 7);
  if (bVar7 < bVar5) {
    FUN_CODE_949a(bVar7 - bVar5);
    FUN_CODE_9580(0xd862);
    cVar10 = FUN_CODE_960f(0xd862);
    if (cVar10 != '\0') {
      FUN_CODE_9446();
      goto LAB_CODE_96f2;
    }
  }
  FUN_CODE_94df();
LAB_CODE_96f2:
  FUN_CODE_947e();
  if (_8_0 != '\0') {
    FUN_CODE_9489();
  }
  FUN_CODE_941f(0xd85e);
  uVar4 = DAT_EXTMEM_d859;
  FUN_CODE_93ed(bVar3,DAT_EXTMEM_d859,DAT_EXTMEM_d85a);
  DAT_EXTMEM_d85d = FUN_CODE_9550();
  while( true ) {
    pcVar12 = &DAT_EXTMEM_d85d;
    cVar10 = (DAT_EXTMEM_d85d < 0xc) << 7;
    if (DAT_EXTMEM_d85d >= 0xc) break;
    FUN_CODE_940e(DAT_EXTMEM_d85d);
    if (*pcVar12 != '\0') {
      puVar13 = &DAT_EXTMEM_d85c;
      cVar11 = FUN_CODE_9579();
      if (cVar11 != '\0') {
        FUN_CODE_93ed(uVar4);
        uVar4 = *puVar13;
        uVar6 = puVar13[1];
        FUN_CODE_94d4(0xd860);
        if (cVar10 < '\0') {
          uVar4 = 0;
          uVar6 = 0;
        }
        else {
          FUN_CODE_95ba();
        }
        puVar13 = &DAT_EXTMEM_d85d;
        FUN_CODE_93ec();
        *puVar13 = uVar4;
        puVar13[1] = uVar6;
      }
    }
    DAT_EXTMEM_d85d = DAT_EXTMEM_d85d + 1;
  }
  return DAT_EXTMEM_d85d - 0xc;
}


// @@ dev_b5 9823 callers: 

char FUN_CODE_9823(char param_1,undefined1 param_2,char param_3,char param_4,char param_5,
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
  bVar9 = FUN_CODE_94aa(0xd95d);
  uVar4 = BANK1_R7;
  uVar3 = BANK1_R6;
  uVar2 = BANK1_R5;
  uVar1 = BANK1_R4;
  cVar7 = (char)((DAT_EXTMEM_0009 >> 3) << 7) < '\0';
  if ((bool)cVar7) {
    uVar10 = FUN_CODE_95ce(bVar9);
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
    FUN_CODE_940e(DAT_EXTMEM_d95d);
    bVar8 = *pcVar14 != '\0';
    if (!(bool)bVar8) break;
    DAT_EXTMEM_d95d = DAT_EXTMEM_d95d + 1;
  }
  FUN_CODE_9462();
  if (_8_0 != '\0') {
    FUN_CODE_946d();
  }
  FUN_CODE_9500(0xd95f);
  pcVar14 = &DAT_EXTMEM_d95d;
  bVar5 = DAT_EXTMEM_d95d;
  cVar6 = DAT_EXTMEM_d95c;
  FUN_CODE_940e(DAT_EXTMEM_d95d);
  *pcVar14 = cVar6;
  FUN_CODE_95ad(DAT_EXTMEM_d95b,0xd95a);
  if (cVar7 < '\0') {
    FUN_CODE_949a();
    FUN_CODE_9546(0xd95a);
    FUN_CODE_95d6(DAT_EXTMEM_d962,0xd961);
    if (-1 < cVar7) {
      puVar15 = &DAT_EXTMEM_d95d;
      FUN_CODE_93ec();
      *puVar15 = param_2;
      puVar15[1] = param_3;
      return param_3;
    }
    if ((DAT_EXTMEM_d95b == '\0' && bVar9 == 0) || (cVar6 == '\0' && bVar9 == 0)) {
      FUN_CODE_94df();
    }
    else {
      FUN_CODE_9441(0xd95a);
    }
    FUN_CODE_9462();
    if (_8_0 != '\0') {
      FUN_CODE_946d();
    }
    FUN_CODE_941c();
    cVar7 = DAT_EXTMEM_d95a;
    FUN_CODE_93ec(0xd95d,DAT_EXTMEM_d95a,DAT_EXTMEM_d95b);
    DAT_EXTMEM_d95e = FUN_CODE_9550();
    while( true ) {
      pcVar14 = &DAT_EXTMEM_d95e;
      cVar6 = (DAT_EXTMEM_d95e < 0xc) << 7;
      if (DAT_EXTMEM_d95e >= 0xc) break;
      FUN_CODE_940e(DAT_EXTMEM_d95e);
      if ((*pcVar14 != '\0') && (cVar13 = FUN_CODE_9576(), cVar13 != '\0')) {
        FUN_CODE_93ed(cVar7);
        cVar7 = *pcVar14;
        cVar13 = pcVar14[1];
        FUN_CODE_94d4(0xd961);
        if (cVar6 < '\0') {
          cVar7 = '\0';
          cVar13 = '\0';
        }
        else {
          FUN_CODE_95ba();
        }
        pcVar14 = &DAT_EXTMEM_d95e;
        FUN_CODE_93ec();
        *pcVar14 = cVar7;
        pcVar14[1] = cVar13;
      }
      DAT_EXTMEM_d95e = DAT_EXTMEM_d95e + 1;
    }
    return DAT_EXTMEM_d95e - 0xc;
  }
  FUN_CODE_949a();
  bVar11 = FUN_CODE_9546(0xd961);
  bVar8 = param_1 - (((bVar11 < bVar8) << 7) >> 7);
  if (bVar9 < bVar8) {
    FUN_CODE_949a(bVar9 - bVar8);
    FUN_CODE_9580(0xd963);
    cVar7 = FUN_CODE_960f(0xd963);
    if (cVar7 != '\0') {
      FUN_CODE_9446();
      goto LAB_CODE_98f5;
    }
  }
  FUN_CODE_94df();
LAB_CODE_98f5:
  FUN_CODE_9462();
  if (_8_0 != '\0') {
    FUN_CODE_946d();
  }
  FUN_CODE_941c();
  cVar7 = DAT_EXTMEM_d95a;
  FUN_CODE_93ed(bVar5,DAT_EXTMEM_d95a,DAT_EXTMEM_d95b);
  DAT_EXTMEM_d95e = FUN_CODE_9550();
  while( true ) {
    pcVar14 = &DAT_EXTMEM_d95e;
    cVar6 = (DAT_EXTMEM_d95e < 0xc) << 7;
    if (DAT_EXTMEM_d95e >= 0xc) break;
    FUN_CODE_940e(DAT_EXTMEM_d95e);
    cVar13 = *pcVar14 != '\0';
    if (((bool)cVar13) && (cVar12 = FUN_CODE_9576(), cVar12 != '\0')) {
      FUN_CODE_93ed(cVar7);
      cVar7 = *pcVar14;
      FUN_CODE_94d3(pcVar14[1],0xd961);
      if (cVar6 < '\0') {
        cVar7 = '\0';
        cVar13 = '\0';
      }
      else {
        FUN_CODE_95ba();
      }
      pcVar14 = &DAT_EXTMEM_d95e;
      FUN_CODE_93ec();
      *pcVar14 = cVar7;
      pcVar14[1] = cVar13;
    }
    DAT_EXTMEM_d95e = DAT_EXTMEM_d95e + 1;
  }
  return DAT_EXTMEM_d95e - 0xc;
}


// @@ dev_b5 9a19 callers: 

void FUN_CODE_9a19(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte in_PSW;
  byte *pbVar4;
  
  cVar2 = FUN_CODE_ae42();
  cVar2 = cVar2 == '\0';
  if (((bool)cVar2) || (FUN_CODE_fddc(), (char)in_PSW < '\0')) {
    FUN_CODE_c840();
    if (cVar2 != '\0') {
      cVar2 = FUN_CODE_ae42();
      if (cVar2 == '\0') {
        DAT_EXTMEM_d8c1 = 0x60;
        cVar2 = -0x37;
        FUN_CODE_079e(0x9f,0x30,2);
        pbVar4 = (byte *)0xdcda;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9bcf();
          *pbVar4 = bVar3 | 1;
        }
        FUN_CODE_aee4();
        FUN_CODE_06ba();
        if (cVar2 == '\0') {
          DAT_EXTMEM_d8c1 = 0xc;
          FUN_CODE_aee6(0xf3);
          FUN_CODE_079e();
          FUN_CODE_ae4b();
          FUN_CODE_079e();
          DAT_EXTMEM_d8c1 = 2;
          FUN_CODE_079e(0xfc,0x8a,2,0xc9);
          pbVar4 = (byte *)0xd8c1;
          DAT_EXTMEM_d8c1 = 8;
          FUN_CODE_aea0(0xf4);
          FUN_CODE_079e();
        }
        bVar3 = FUN_CODE_af34();
        *pbVar4 = bVar3 | 0x40;
      }
      else {
        pbVar4 = &DAT_EXTMEM_dcda;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9bcf();
          *pbVar4 = bVar3 | 1;
        }
        cVar2 = FUN_CODE_af00();
        if (cVar2 == '\0') {
          FUN_CODE_ae3a();
          FUN_CODE_ae3a(0xb692);
          in_PSW = in_PSW & 0xdd;
          DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x9f | 0x40;
        }
        pbVar4 = &DAT_EXTMEM_b601;
        in_PSW = in_PSW & 0xdd;
        if ((DAT_EXTMEM_b601 & 0x10) == 0) {
          bVar3 = FUN_CODE_af34();
          *pbVar4 = bVar3 | 0x80;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b20;
          uVar1 = 1;
        }
        else {
          FUN_CODE_aeb8();
          in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b20;
          uVar1 = 0;
        }
        FUN_CODE_07f2(uVar1,1);
      }
LAB_CODE_9b20:
      FUN_CODE_af2d(0xdcd5);
      if ((char)in_PSW < '\0') {
        return;
      }
      FUN_CODE_cfcf(0x28,0,100);
      DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 | 0x20;
      return;
    }
    FUN_CODE_aee4();
    FUN_CODE_06ba();
    if (cVar2 != '\0') {
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_aea0(0xf4);
      FUN_CODE_079e();
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_aee6(0xf3);
      FUN_CODE_079e();
      FUN_CODE_ae4b();
      FUN_CODE_079e();
      FUN_CODE_ae59();
      FUN_CODE_079e();
      FUN_CODE_ae5e(0,0xd8c1);
      FUN_CODE_079e();
    }
    pbVar4 = &DAT_EXTMEM_dcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bc5();
      *pbVar4 = bVar3 & 0xfe;
    }
    cVar2 = FUN_CODE_af00();
    if (cVar2 == -0x80) {
      FUN_CODE_ae22();
    }
    pbVar4 = (byte *)0xdcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      FUN_CODE_bd49(1);
      FUN_CODE_af13();
    }
    bVar3 = FUN_CODE_af3e();
    in_PSW = (bVar3 < 2) << 7;
    if (bVar3 == 2) {
      pbVar4 = (byte *)0xdbd0;
      in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
      if (DAT_EXTMEM_dbd0 == 9) {
        FUN_CODE_07f2(0,1);
      }
    }
    FUN_CODE_aeb8();
    FUN_CODE_af2d();
  }
  else {
    cVar2 = FUN_CODE_af00();
    if (cVar2 == -0x80) {
      FUN_CODE_ae22();
    }
    pbVar4 = (byte *)0xdcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bc5();
      in_PSW = in_PSW & 0xdd;
      *pbVar4 = bVar3 & 0xfe;
    }
    FUN_CODE_aeb8();
    FUN_CODE_af2d();
  }
  if ((char)in_PSW < '\0') {
    FUN_CODE_f550(0x28);
    FUN_CODE_f88a();
    bVar3 = FUN_CODE_af26();
    *pbVar4 = bVar3;
  }
  return;
}


// @@ dev_b5 9bc5 callers: 9a19 

undefined1 FUN_CODE_9bc5(void)

{
  FUN_CODE_bd49(1);
  return DAT_EXTMEM_dcda;
}


// @@ dev_b5 9bcf callers: 9a19 

undefined1 FUN_CODE_9bcf(void)

{
  FUN_CODE_bd49(0);
  return DAT_EXTMEM_dcda;
}


// @@ dev_b5 9bd9 callers: a429 

undefined1 FUN_CODE_9bd9(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1657();
  DAT_INTMEM_2f = param_1;
  DAT_INTMEM_30 = param_2;
  FUN_CODE_1937(param_1,param_2,DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  return DAT_EXTMEM_d8c7;
}


// @@ dev_b5 9bf7 callers: a429 

undefined1 FUN_CODE_9bf7(void)

{
  return DAT_EXTMEM_d8c7;
}


// @@ dev_b5 9bfa callers: db90 c6f3 8f08 

undefined1 FUN_CODE_9bfa(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 9c05 callers: 8b64 8f08 

void FUN_CODE_9c05(undefined1 param_1,short param_2)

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


// @@ dev_b5 9c09 callers: 8f08 

void FUN_CODE_9c09(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  param_2[5] = param_1;
  return;
}


// @@ dev_b5 9c16 callers: c6f3 9005 

undefined1 FUN_CODE_9c16(void)

{
  return 0;
}


// @@ dev_b5 9c19 callers: 8b64 c6f3 a429 8f08 9005 

undefined1 FUN_CODE_9c19(void)

{
  return 0;
}


// @@ dev_b5 9c24 callers: 8b64 

char FUN_CODE_9c24(void)

{
  return DAT_EXTMEM_d8a1 -
         (DAT_EXTMEM_d89b - (((DAT_EXTMEM_d8a2 < DAT_EXTMEM_d89c + 1U) << 7) >> 7));
}


// @@ dev_b5 9c39 callers: a429 

char FUN_CODE_9c39(void)

{
  FUN_CODE_1937(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  return DAT_EXTMEM_d8c7 - BANK0_R7;
}


// @@ dev_b5 9c55 callers: 8b64 

char FUN_CODE_9c55(char param_1,byte param_2)

{
  return DAT_EXTMEM_d897 + (param_1 - ((CARRY1(DAT_EXTMEM_d898,param_2) << 7) >> 7));
}


// @@ dev_b5 9c62 callers: 8b64 

void FUN_CODE_9c62(void)

{
  DAT_EXTMEM_d89d = (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
  DAT_EXTMEM_d89e = DAT_EXTMEM_0045;
  return;
}


// @@ dev_b5 9c87 callers: c6f3 8f08 

undefined1 FUN_CODE_9c87(void)

{
  return 0;
}


// @@ dev_b5 9c8a callers: 8b64 c6f3 9005 

undefined1 FUN_CODE_9c8a(void)

{
  return 0;
}


// @@ dev_b5 9c93 callers: a429 

void FUN_CODE_9c93(byte param_1,char param_2,char param_3,char param_4,byte param_5,char param_6,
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


// @@ dev_b5 9c94 callers: a429 

void FUN_CODE_9c94(byte param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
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


// @@ dev_b5 9ca4 callers: 9005 

void FUN_CODE_9ca4(void)

{
  FUN_CODE_1657();
  FUN_CODE_15cc(0,0,0,100);
  return;
}


// @@ dev_b5 9cb0 callers: a429 

char FUN_CODE_9cb0(char param_1)

{
  return param_1 - ((DAT_INTMEM_32 >> 4 | DAT_INTMEM_32 << 4) ^ DAT_INTMEM_32 >> 4);
}


// @@ dev_b5 9cb2 callers: a429 

char FUN_CODE_9cb2(byte param_1,char param_2)

{
  return param_2 - ((param_1 >> 4 | param_1 << 4) ^ param_1 >> 4);
}


// @@ dev_b5 9cbd callers: 8b64 

char FUN_CODE_9cbd(void)

{
  return DAT_EXTMEM_d8a1 -
         (DAT_EXTMEM_d89b - (((DAT_EXTMEM_d8a2 < DAT_EXTMEM_d89c + 1U) << 7) >> 7));
}


// @@ dev_b5 9cd1 callers: 8b64 

void FUN_CODE_9cd1(char *param_1,char param_2,byte param_3,char param_4,byte param_5)

{
  *param_1 = param_4 - (param_2 - (((param_5 < param_3) << 7) >> 7));
  param_1[1] = param_5 - param_3;
  return;
}


// @@ dev_b5 9cdc callers: db90 

byte FUN_CODE_9cdc(char param_1,byte param_2)

{
  return DAT_EXTMEM_d898 + param_2 >> 1 |
         (DAT_EXTMEM_d897 + (param_1 - ((CARRY1(DAT_EXTMEM_d898,param_2) << 7) >> 7))) * -0x80;
}


// @@ dev_b5 9cee callers: db90 8b64 

undefined1 FUN_CODE_9cee(void)

{
  return DAT_EXTMEM_da1e;
}


// @@ dev_b5 9cf7 callers: 9005 

void FUN_CODE_9cf7(undefined1 *param_1)

{
  FUN_CODE_1454(0,100,0,*param_1);
  return;
}


// @@ dev_b5 9cfb callers: db90 

void FUN_CODE_9cfb(void)

{
  FUN_CODE_1454(0,100);
  return;
}


// @@ dev_b5 9d02 callers: a429 

char FUN_CODE_9d02(byte param_1,char param_2,byte param_3,char param_4,byte param_5,byte param_6)

{
  return param_4 + (((param_5 <
                     (byte)-(((param_6 < (byte)(param_2 - (((param_1 < param_3) << 7) >> 7))) << 7)
                            >> 7)) << 7) >> 7);
}


// @@ dev_b5 9d11 callers: 8b64 9005 

void FUN_CODE_9d11(undefined1 param_1,undefined1 *param_2)

{
  FUN_CODE_1937(*param_2,param_2[1],param_1);
  return;
}


// @@ dev_b5 9d12 callers: 9005 

void FUN_CODE_9d12(undefined1 *param_1)

{
  FUN_CODE_1937(*param_1,param_1[1]);
  return;
}


// @@ dev_b5 9d1a callers: db90 

char FUN_CODE_9d1a(void)

{
  return DAT_EXTMEM_da21 - (((0xfd < DAT_EXTMEM_da22) << 7) >> 7);
}


// @@ dev_b5 9d29 callers: c6f3 8f08 9005 

void FUN_CODE_9d29(void)

{
  return;
}


// @@ dev_b5 9d32 callers: 8b64 

void FUN_CODE_9d32(char param_1,byte param_2,char param_3,byte param_4)

{
  DAT_EXTMEM_d8a1 = param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7));
  DAT_EXTMEM_d8a2 = param_2 - param_4;
  return;
}


// @@ dev_b5 9d40 callers: 8b64 ddd2 

void FUN_CODE_9d40(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}


// @@ dev_b5 9d4d callers: 8f08 9005 

void FUN_CODE_9d4d(void)

{
  FUN_CODE_171d();
  FUN_CODE_181d(0xd8ab);
  return;
}


// @@ dev_b5 9d50 callers: 8f08 

void FUN_CODE_9d50(void)

{
  FUN_CODE_181d(0xd8ab);
  return;
}


// @@ dev_b5 9d56 callers: a429 

char FUN_CODE_9d56(byte param_1,short param_2)

{
  byte in_PSW;
  
  return (param_1 >> 1 | in_PSW & 0x80) -
         (((0xbf < (*(byte *)(param_2 + 1) >> 1 | param_1 << 7)) << 7) >> 7);
}


// @@ dev_b5 9d62 callers: a429 9005 

undefined1 FUN_CODE_9d62(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 9d6e callers: 8b64 

char FUN_CODE_9d6e(char param_1,char param_2)

{
  return DAT_EXTMEM_da1d - (param_1 - (((DAT_EXTMEM_da1e < param_2 + 1U) << 7) >> 7));
}


// @@ dev_b5 9d7a callers: ebc4 a429 

void FUN_CODE_9d7a(byte param_1)

{
  DAT_EXTMEM_003e = param_1 & 0x1f;
  return;
}


// @@ dev_b5 9d84 callers: 8b64 

void FUN_CODE_9d84(void)

{
  DAT_EXTMEM_d8a3 = DAT_EXTMEM_d8a3 + -1;
  return;
}


// @@ dev_b5 9d8b callers: 9005 

undefined1 FUN_CODE_9d8b(void)

{
  return DAT_EXTMEM_d8ae;
}


// @@ dev_b5 9d95 callers: 

void FUN_CODE_9d95(char param_1,char param_2,code param_3,byte param_4,char param_5)

{
  bool bVar1;
  undefined1 uVar2;
  code cVar3;
  code cVar4;
  byte bVar5;
  code cVar6;
  char cVar7;
  byte *pbVar8;
  code *pcVar9;
  undefined1 *puVar10;
  
  DAT_EXTMEM_d852 = 0;
  DAT_EXTMEM_d853 = (code)0xf;
  DAT_EXTMEM_d854 = (code)0xff;
  DAT_EXTMEM_d855 = -1;
  FUN_CODE_94b4(0);
  pbVar8 = &DAT_EXTMEM_ffeb;
  if (((DAT_EXTMEM_ffeb & 0x84) == 0x84) ||
     (pbVar8 = &DAT_EXTMEM_dd1a, DAT_EXTMEM_dd1a != (code)0x0)) {
    bVar5 = FUN_CODE_956f();
    *pbVar8 = bVar5 | 8;
    _8_0 = '\0';
    FUN_CODE_95ee();
    if (_8_0 != '\0') {
      FUN_CODE_95ee();
    }
    cVar6 = (code)(param_4 >> 3);
    pbVar8 = &DAT_EXTMEM_d857;
    FUN_CODE_9432(param_5 * ' ' | (byte)cVar6);
    bVar5 = FUN_CODE_956f();
    *pbVar8 = bVar5 | 0x80;
    DAT_EXTMEM_d852 = 0;
    while( true ) {
      pcVar9 = (code *)&DAT_EXTMEM_d852;
      cVar7 = (DAT_EXTMEM_d852 < 0xc) << 7;
      if (DAT_EXTMEM_d852 >= 0xc) break;
      FUN_CODE_940e(DAT_EXTMEM_d852);
      cVar3 = *pcVar9;
      uVar2 = cVar3 != (code)0x0;
      if ((bool)uVar2) {
        FUN_CODE_93e9();
        FUN_CODE_951c();
        if (cVar7 < '\0') {
          if ((char)cVar3 - 2U < 6) {
            _0_0 = 1;
            FUN_CODE_08a6();
          }
          else if ((char)cVar3 - 8U < 7) {
            FUN_CODE_940a();
            cVar3 = *pcVar9;
            DAT_EXTMEM_d85d = 1;
            DAT_EXTMEM_d85e = 0xd8;
            pcVar9 = FUN_CODE_d858 + 7;
            DAT_EXTMEM_d85f = 0x56;
            param_2 = '\x01';
            param_1 = -0x28;
            FUN_CODE_08ac(0x55,cVar3);
          }
          else if (cVar3 == (code)0x1) {
            FUN_CODE_940a();
            FUN_CODE_08a0(*pcVar9);
          }
          FUN_CODE_940a();
          *pcVar9 = (code)0x0;
        }
        else {
          pcVar9 = FUN_CODE_dd16 + 4;
          if (DAT_EXTMEM_dd1a == (code)0x0) {
            FUN_CODE_93e9();
            FUN_CODE_951c();
            if (cVar7 < '\0') {
              param_3 = (code)0x0;
              cVar6 = (code)0x0;
            }
            else {
              cVar3 = (code)(param_2 - (cVar7 >> 7));
              bVar1 = (byte)cVar6 < (byte)cVar3;
              cVar6 = (code)((char)cVar6 - (char)cVar3);
              param_3 = (code)((char)param_3 - (param_1 - ((bVar1 << 7) >> 7)));
            }
            FUN_CODE_93e9();
            *pcVar9 = param_3;
            pcVar9 = pcVar9 + 1;
            *pcVar9 = cVar6;
          }
          else {
            cVar3 = DAT_EXTMEM_dd1a;
            if (DAT_EXTMEM_dd1a == (code)0x2) {
              puVar10 = (undefined1 *)0xd852;
              bVar5 = DAT_EXTMEM_d852;
              FUN_CODE_93ed(DAT_EXTMEM_d852);
              FUN_CODE_94cc();
              if (cVar7 < '\0') {
                cVar3 = (code)0x0;
                uVar2 = 0;
              }
              else {
                FUN_CODE_93ed(bVar5);
                FUN_CODE_95f9();
                cVar6 = (code)0x60;
                FUN_CODE_1937(0x6d);
                param_2 = -0x12;
                param_1 = '7';
                FUN_CODE_955e();
              }
            }
            else {
              pcVar9 = (code *)&DAT_EXTMEM_dd1a;
              if (DAT_EXTMEM_dd1a != (code)0x1) goto LAB_CODE_9eec;
              puVar10 = (undefined1 *)0xd852;
              bVar5 = DAT_EXTMEM_d852;
              FUN_CODE_93ed(DAT_EXTMEM_d852);
              FUN_CODE_94cc();
              if (cVar7 < '\0') {
                cVar3 = (code)0x0;
                uVar2 = 0;
              }
              else {
                FUN_CODE_93ed(bVar5);
                FUN_CODE_95f9();
                cVar6 = (code)0xee;
                FUN_CODE_1937(0x37);
                FUN_CODE_95ce();
                FUN_CODE_1657();
              }
            }
            FUN_CODE_93e9();
            *puVar10 = uVar2;
            pcVar9 = (code *)(puVar10 + 1);
            *pcVar9 = cVar3;
          }
LAB_CODE_9eec:
          FUN_CODE_93e9();
          cVar3 = *pcVar9;
          cVar4 = pcVar9[1];
          cVar7 = '\0';
          param_3 = DAT_EXTMEM_d853;
          FUN_CODE_94d8(0xd854);
          if (cVar7 < '\0') {
            DAT_EXTMEM_d853 = cVar3;
            DAT_EXTMEM_d854 = cVar4;
          }
        }
      }
      DAT_EXTMEM_d852 = DAT_EXTMEM_d852 + 1;
    }
    cVar7 = FUN_CODE_960f(DAT_EXTMEM_d852 - 0xc,0xd853);
    if ((cVar7 == '\0') || (cVar6 == (code)0x0 && param_3 == (code)0x0)) {
      FUN_CODE_94df();
    }
    else {
      FUN_CODE_9441(0xd853);
    }
    DAT_EXTMEM_dd1a = (code)0x0;
  }
  if ((DAT_EXTMEM_d856 != '\0') && (DAT_EXTMEM_d855 != -1)) {
    FUN_CODE_9620(DAT_EXTMEM_d855,0,DAT_EXTMEM_d856);
  }
  return;
}


// @@ dev_b5 9f46 callers: 

void FUN_CODE_9f46(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  _0_7 = 0;
  bVar4 = DAT_EXTMEM_da0d & 7;
  if (((bVar4 != 0) && (bVar4 != 1)) && (bVar4 != 3)) {
    FUN_CODE_a0a4();
    return;
  }
  if ((DAT_EXTMEM_0010 & 2) == 2) {
    FUN_CODE_fe6c();
    bVar1 = CARRY1(DAT_EXTMEM_da8b,bVar4);
    bVar4 = DAT_EXTMEM_da8b + bVar4;
    cVar3 = DAT_EXTMEM_da8a;
  }
  else {
    FUN_CODE_fe6c();
    bVar2 = BANK0_R7;
    cVar3 = BANK0_R6;
    FUN_CODE_fc7c();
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
    uVar5 = FUN_CODE_a0eb(DAT_EXTMEM_da1d - bVar4,0x10);
    *puVar6 = uVar5;
    DAT_EXTMEM_d8c1 = 0;
    FUN_CODE_079e(0x7f,0x25,0,0x2a);
  }
  FUN_CODE_fafe(2);
  if (_0_7 != '\x01') goto LAB_CODE_a0a9;
  pbVar7 = &DAT_EXTMEM_da0d;
  bVar4 = DAT_EXTMEM_da0d >> 3 & 7;
  if ((bVar4 == 1) || (bVar4 == 2)) {
    FUN_CODE_a0ce();
    cVar3 = FUN_CODE_06e4(4);
    uVar5 = 1;
    while( true ) {
      FUN_CODE_06e4(cVar3,uVar5);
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
      FUN_CODE_a0ce();
      _1_2 = 0;
      bVar2 = 0x2a;
      bVar4 = 0;
      FUN_CODE_06d8(0x30);
      DAT_INTMEM_37 = bVar4 & 0x3f;
      DAT_INTMEM_38 = bVar2;
      FUN_CODE_06e4(4);
      FUN_CODE_06e4(1);
      FUN_CODE_06ea(8);
      FUN_CODE_f668();
      cVar3 = '\b';
      FUN_CODE_06f0();
      if (cVar3 == '\b') {
        FUN_CODE_f668();
      }
      bVar4 = DAT_INTMEM_37;
      bVar2 = DAT_INTMEM_38;
      FUN_CODE_1454(0,7);
      FUN_CODE_1466(10);
      bVar4 = bVar4 - (((DAT_INTMEM_2c < bVar2) << 7) >> 7);
      if (DAT_INTMEM_2b < bVar4) {
        while (cVar3 = DAT_INTMEM_3a + -1, DAT_INTMEM_3a != '\0') {
          DAT_INTMEM_3a = DAT_INTMEM_3a + -1;
          FUN_CODE_06e4(0x10);
        }
      }
      else {
        cVar3 = FUN_CODE_06e4(DAT_INTMEM_2b - bVar4,0x10);
      }
      FUN_CODE_a0ae(cVar3);
      DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
      goto LAB_CODE_a0a9;
    }
    if ((bVar4 != 5) && (bVar4 != 6)) {
      if (bVar4 == 0) {
        FUN_CODE_06e4(1);
        bVar4 = FUN_CODE_a0eb(0x20);
        *pbVar7 = bVar4 | 8;
      }
      goto LAB_CODE_a0a9;
    }
    FUN_CODE_06e4(1);
  }
  FUN_CODE_a0ae();
LAB_CODE_a0a9:
  FUN_CODE_fae8(2);
  return;
}


// @@ dev_b5 a049 callers: 6203 

void FUN_CODE_a049(byte param_1)

{
  char cVar1;
  byte bVar2;
  
  DAT_INTMEM_38 = param_1;
  FUN_CODE_06e4(4);
  FUN_CODE_06e4(1);
  FUN_CODE_06ea(8);
  FUN_CODE_f668();
  cVar1 = '\b';
  FUN_CODE_06f0();
  if (cVar1 == '\b') {
    FUN_CODE_f668();
  }
  cVar1 = DAT_INTMEM_37;
  bVar2 = DAT_INTMEM_38;
  FUN_CODE_1454(0,7);
  FUN_CODE_1466(10);
  bVar2 = cVar1 - (((DAT_INTMEM_2c < bVar2) << 7) >> 7);
  if (DAT_INTMEM_2b < bVar2) {
    while (cVar1 = DAT_INTMEM_3a + -1, DAT_INTMEM_3a != '\0') {
      DAT_INTMEM_3a = DAT_INTMEM_3a + -1;
      FUN_CODE_06e4(0x10);
    }
  }
  else {
    cVar1 = FUN_CODE_06e4(DAT_INTMEM_2b - bVar2,0x10);
  }
  FUN_CODE_a0ae(cVar1);
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
  FUN_CODE_fae8(2);
  return;
}


// @@ dev_b5 a0a4 callers: 9f46 

void FUN_CODE_a0a4(void)

{
  FUN_CODE_fafe(2);
  FUN_CODE_fae8(2);
  return;
}


// @@ dev_b5 a0ae callers: a049 9f46 

void FUN_CODE_a0ae(void)

{
  FUN_CODE_06e4(0x20);
  DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xf7 | 8;
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_079e(0x7f,0x25,0,0x2a);
  return;
}


// @@ dev_b5 a0ce callers: 9f46 

void FUN_CODE_a0ce(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x3a;
  _1_3 = 1;
  FUN_CODE_07b0(0,1,0x27,0,0x2a);
  return;
}


// @@ dev_b5 a0eb callers: 9f46 

byte FUN_CODE_a0eb(void)

{
  FUN_CODE_06e4();
  return DAT_EXTMEM_0028 & 0xf7;
}


// @@ dev_b5 a280 callers: a8b0 

undefined1 FUN_CODE_a280(void)

{
  FUN_CODE_fc7c();
  return DAT_EXTMEM_d87f;
}


// @@ dev_b5 a290 callers: b6e8 b7cf 

void FUN_CODE_a290(byte param_1)

{
  DAT_EXTMEM_d87c = param_1;
  if (param_1 < 0xe) {
                    /* WARNING: Could not recover jumptable at 0xa2a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xa2a4))();
    return;
  }
  return;
}


// @@ dev_b5 a3c9 callers: 

void FUN_CODE_a3c9(void)

{
  FUN_CODE_0528();
  FUN_CODE_e0fe(DAT_EXTMEM_d87c);
  FUN_CODE_054c(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a3dd callers: 

void FUN_CODE_a3dd(void)

{
  FUN_CODE_0546();
  FUN_CODE_054c(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a3e9 callers: 

void FUN_CODE_a3e9(void)

{
  FUN_CODE_051c();
  FUN_CODE_0522(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a3f5 callers: 

void FUN_CODE_a3f5(void)

{
  FUN_CODE_0528(DAT_EXTMEM_d87c);
  FUN_CODE_e0fe(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a406 callers: 

void FUN_CODE_a406(void)

{
  FUN_CODE_f76b();
  FUN_CODE_bc6b(1);
  FUN_CODE_e4d9(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a417 callers: 

void FUN_CODE_a417(void)

{
  FUN_CODE_0522(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a420 callers: 

void FUN_CODE_a420(void)

{
  FUN_CODE_054c(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 a429 callers: c6f3 85ac b556 

void FUN_CODE_a429(byte param_1)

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
  bVar8 = FUN_CODE_9bf7();
  FUN_CODE_171d(puVar11[1],puVar11[1]);
  FUN_CODE_181d(0xd8c4);
  if ((DAT_EXTMEM_0043 & 2) == 2) {
    FUN_CODE_9d56(DAT_EXTMEM_da13);
    cVar6 = BANK0_R1 + '\x01';
    while (cVar6 = cVar6 + -1, cVar6 != '\0') {
      bVar8 = bVar8 >> 1 | param_1 << 7;
      param_1 = param_1 >> 1;
    }
    FUN_CODE_9d62(0xd8c4,0,0);
    cVar6 = '\0';
    FUN_CODE_170c();
    if (-1 < cVar6) {
      FUN_CODE_9d56(DAT_EXTMEM_da13);
      cVar6 = BANK0_R5 + '\x01';
      bVar10 = bVar8;
      while (cVar6 = cVar6 + -1, cVar6 != '\0') {
        bVar10 = bVar10 >> 1 | param_1 << 7;
        param_1 = param_1 >> 1;
      }
      FUN_CODE_9bf7(BANK0_R6,bVar10,DAT_EXTMEM_d8c8);
      FUN_CODE_9d02();
      cVar6 = BANK0_R7;
      uVar3 = BANK0_R6;
      FUN_CODE_9c19(0xda13);
      BANK0_R6 = uVar3;
      BANK0_R7 = cVar6;
      FUN_CODE_9bd9();
      FUN_CODE_9c93();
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
      FUN_CODE_9bf7(BANK0_R6,bVar10);
      FUN_CODE_9d02();
      BANK0_R3 = cVar5;
      BANK0_R2 = uVar4;
      BANK0_R1 = cVar6;
      BANK0_R0 = uVar3;
      FUN_CODE_9c94(bVar9);
      DAT_INTMEM_33 = bVar8;
      DAT_INTMEM_34 = bVar9;
      FUN_CODE_9c39();
      DAT_INTMEM_35 = FUN_CODE_9cb0();
      FUN_CODE_9c39();
      DAT_INTMEM_36 = FUN_CODE_9cb2(DAT_INTMEM_34);
      goto LAB_CODE_a537;
    }
  }
  puVar11 = (undefined1 *)0xda13;
  FUN_CODE_9c19();
  bVar8 = FUN_CODE_9bf7();
  FUN_CODE_9bd9();
  FUN_CODE_9c93();
  DAT_INTMEM_33 = 0;
  DAT_INTMEM_34 = 0;
  DAT_INTMEM_31 = param_1;
  DAT_INTMEM_32 = bVar8;
  FUN_CODE_9c39();
  DAT_INTMEM_35 = FUN_CODE_9cb0();
  DAT_INTMEM_36 = 0;
LAB_CODE_a537:
  FUN_CODE_9d7a(DAT_INTMEM_2f);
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


// @@ dev_b5 a5bb callers: b7d9 

void FUN_CODE_a5bb(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x5a2d;
    bVar1 = FUN_CODE_d8c2(0);
                    /* WARNING: Could not recover jumptable at 0xa5d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 a739 callers: bd49 

void FUN_CODE_a739(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x58b4;
    bVar1 = FUN_CODE_d8c2(0);
                    /* WARNING: Could not recover jumptable at 0xa74b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 a8b0 callers: 

void FUN_CODE_a8b0(byte param_1,byte param_2)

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
  FUN_CODE_fcbb();
  DAT_EXTMEM_dcf1 = 0;
  DAT_EXTMEM_dcf2 = 0;
  FUN_CODE_fee7();
  if (in_PSW < '\0') {
    _0_7 = 1;
    FUN_CODE_aa0f();
    FUN_CODE_f646();
    cVar9 = DAT_EXTMEM_da7e;
    cVar3 = DAT_EXTMEM_da7f;
    bVar7 = FUN_CODE_db7b();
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
    FUN_CODE_eab7(cVar9,cVar8);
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
    FUN_CODE_fc16(cVar9,cVar8);
    FUN_CODE_e050(0,0);
    bVar7 = 0;
    bVar4 = 0;
  }
  else {
    DAT_EXTMEM_d87c = 0;
    DAT_EXTMEM_d87d = 0;
    _0_7 = 0;
    FUN_CODE_aa0f();
    FUN_CODE_f646();
    if (DAT_EXTMEM_da17 < (byte)-(((DAT_EXTMEM_da18 < 0xb) << 7) >> 7)) {
      DAT_EXTMEM_da17 = 0;
      DAT_EXTMEM_da18 = 0xb;
    }
    bVar7 = DAT_EXTMEM_da17;
    bVar4 = DAT_EXTMEM_da18;
    FUN_CODE_f9f0();
    bVar10 = FUN_CODE_db7b();
    DAT_EXTMEM_d87d = bVar10 - bVar4;
    DAT_EXTMEM_d87c = param_1 - (bVar7 - (((bVar10 < bVar4) << 7) >> 7));
    bVar7 = BANK0_R4;
    bVar4 = BANK0_R5;
    FUN_CODE_f9f0();
    DAT_EXTMEM_da17 = bVar7;
    DAT_EXTMEM_da18 = bVar4;
    FUN_CODE_eab7();
    bVar7 = DAT_EXTMEM_da23;
    bVar4 = DAT_EXTMEM_da24;
    bVar10 = DAT_EXTMEM_da21;
    bVar11 = DAT_EXTMEM_da22;
    FUN_CODE_db84();
    if (DAT_EXTMEM_da1d < bVar10 - (((DAT_EXTMEM_da1e < bVar11 + 1) << 7) >> 7)) {
      bVar10 = DAT_EXTMEM_da21;
      bVar11 = DAT_EXTMEM_da22;
      FUN_CODE_db84(bVar4);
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
    bVar7 = FUN_CODE_db72();
    if ((byte)-(((bVar7 < 0xf1) << 7) >> 7) <= bVar10) {
      bVar1 = CARRY1(DAT_EXTMEM_dcf2,bVar11 + 0x10);
      DAT_EXTMEM_dcf2 = DAT_EXTMEM_dcf2 + bVar11 + 0x10;
      DAT_EXTMEM_dcf1 = DAT_EXTMEM_dcf1 - ((bVar1 << 7) >> 7);
      DAT_EXTMEM_da23 = 0;
      DAT_EXTMEM_da24 = 0xf0;
    }
    cVar8 = DAT_EXTMEM_d87d;
    FUN_CODE_e050(DAT_EXTMEM_d87c);
    FUN_CODE_06de();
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
      FUN_CODE_06ea(8);
      FUN_CODE_db2c();
      cVar8 = '\b';
      FUN_CODE_06f0();
      if (cVar8 == '\b') {
        FUN_CODE_db2c();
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
        cVar8 = FUN_CODE_db51(DAT_EXTMEM_d885 -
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
        FUN_CODE_0750();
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
      FUN_CODE_fc7c(cVar8);
      bVar11 = DAT_EXTMEM_d87f - bVar10;
      bVar10 = DAT_EXTMEM_d87e - (bVar4 - (((DAT_EXTMEM_d87f < bVar10) << 7) >> 7));
      FUN_CODE_002e();
      bVar7 = DAT_EXTMEM_d880;
      bVar4 = DAT_EXTMEM_d881;
      FUN_CODE_1466();
      cVar8 = bVar11 + 1;
      DAT_EXTMEM_d884 = cVar8;
      do {
        bVar5 = FUN_CODE_a280(cVar8);
        bVar5 = bVar7 - (((bVar5 < bVar4 + 1) << 7) >> 7);
        if ((bVar10 < bVar5) << 7 < '\0') {
          FUN_CODE_a280(bVar10 - bVar5);
          bVar1 = bVar4 < bVar11;
          bVar4 = bVar4 - bVar11;
          bVar7 = bVar7 - (bVar10 - ((bVar1 << 7) >> 7));
          bVar5 = bVar7 - (((DAT_EXTMEM_d881 < bVar4) << 7) >> 7);
          if (bVar5 <= DAT_EXTMEM_d880) goto LAB_CODE_a225;
          FUN_CODE_fc7c(DAT_EXTMEM_d880 - bVar5);
          sVar12 = -0x2780;
          uVar6 = FUN_CODE_db52();
          *(undefined1 *)(sVar12 + 1) = uVar6;
          *(byte *)(sVar12 + 2) = bVar11;
          FUN_CODE_f0c7(uVar6);
          bVar10 = FUN_CODE_db51(0xd882,DAT_EXTMEM_da24 + DAT_EXTMEM_d87f);
        }
        else {
LAB_CODE_a225:
          FUN_CODE_f0c7();
          FUN_CODE_db72();
        }
        FUN_CODE_fc16();
        bVar11 = 2;
        FUN_CODE_fafe();
        DAT_EXTMEM_d884 = DAT_EXTMEM_d884 + -1;
        FUN_CODE_fc7c();
        bVar5 = DAT_EXTMEM_d87e ^ bVar10;
        if (bVar5 == 0) {
          bVar5 = DAT_EXTMEM_d87f ^ bVar11;
        }
        if ((bVar5 == 0) || (cVar8 = DAT_EXTMEM_d884 + -1, DAT_EXTMEM_d884 == '\0')) {
          return;
        }
      } while( true );
    }
    FUN_CODE_db72();
    FUN_CODE_fc16();
    bVar7 = DAT_EXTMEM_dcf1;
    bVar4 = DAT_EXTMEM_dcf2;
  }
  FUN_CODE_f0c7(bVar7,bVar4);
  return;
}


// @@ dev_b5 aa0f callers: a8b0 

undefined1 FUN_CODE_aa0f(void)

{
  FUN_CODE_fce8();
  FUN_CODE_e92f(DAT_EXTMEM_da15,DAT_EXTMEM_da16);
  return DAT_EXTMEM_da22;
}


// @@ dev_b5 aa12 callers: 3330 

undefined1 FUN_CODE_aa12(void)

{
  FUN_CODE_e92f(DAT_EXTMEM_da15,DAT_EXTMEM_da16);
  return DAT_EXTMEM_da22;
}


// @@ dev_b5 aa26 callers: 8773 

void FUN_CODE_aa26(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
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


// @@ dev_b5 aa78 callers: 8773 

void FUN_CODE_aa78(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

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


// @@ dev_b5 aa7e callers: 8773 

void FUN_CODE_aa7e(char *param_1)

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


// @@ dev_b5 aaae callers: 8773 

void FUN_CODE_aaae(byte *param_1)

{
  *param_1 = DAT_INTMEM_2b & 0x1f;
  param_1[1] = DAT_INTMEM_2c;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 aab5 callers: 8773 

void FUN_CODE_aab5(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 aab9 callers: 8773 

void FUN_CODE_aab9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 aaba callers: 8773 

void FUN_CODE_aaba(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b5 aaca callers: 8773 

void FUN_CODE_aaca(undefined1 param_1,short param_2)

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


// @@ dev_b5 aad4 callers: 8773 

void FUN_CODE_aad4(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b5 aadb callers: 8773 

byte FUN_CODE_aadb(void)

{
  DAT_INTMEM_2b = DAT_EXTMEM_d8a2 & 0x1f;
  DAT_INTMEM_2c = DAT_EXTMEM_d8a3;
  DAT_INTMEM_2d = DAT_EXTMEM_d8a4 & 0x1f;
  DAT_INTMEM_2e = DAT_EXTMEM_d8a5;
  DAT_INTMEM_2f = DAT_EXTMEM_d8a6 & 0x1f;
  DAT_INTMEM_30 = DAT_EXTMEM_d8a7;
  return DAT_EXTMEM_d8a8 & 0x1f;
}


// @@ dev_b5 ab11 callers: 8773 

void FUN_CODE_ab11(void)

{
  FUN_CODE_1744(8,0,0,0,DAT_INTMEM_2c);
  return;
}


// @@ dev_b5 ab13 callers: 8773 

void FUN_CODE_ab13(void)

{
  FUN_CODE_1744(0,0,0,DAT_INTMEM_2c);
  return;
}


// @@ dev_b5 ab1c callers: 8773 

char FUN_CODE_ab1c(byte param_1,char *param_2,char param_3,byte param_4,char param_5)

{
  return *param_2 -
         ((param_3 + (param_5 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
         ((((byte)param_2[1] < param_1 + param_4 + 1) << 7) >> 7));
}


// @@ dev_b5 ab21 callers: 8773 

char FUN_CODE_ab21(char *param_1,char param_2,char param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b5 ab2b callers: 8773 

void FUN_CODE_ab2b(undefined1 param_1,undefined1 param_2)

{
  DAT_INTMEM_31 = param_1;
  DAT_INTMEM_32 = param_2;
  _0_7 = 0;
  return;
}


// @@ dev_b5 ab3d callers: 8773 

undefined1 FUN_CODE_ab3d(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b5 ab44 callers: 8773 

undefined1 FUN_CODE_ab44(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 ab4b callers: 8773 

void FUN_CODE_ab4b(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_CODE_181d(0xd892,param_2,param_3,param_4,param_1);
  return;
}


// @@ dev_b5 ab5c callers: 8773 

char FUN_CODE_ab5c(short param_1,char param_2,byte param_3)

{
  return param_2 + (*(char *)(param_1 + 1) - ((CARRY1(param_3,*(byte *)(param_1 + 2)) << 7) >> 7));
}


// @@ dev_b5 ab6a callers: f8db 

byte FUN_CODE_ab6a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_11b9 & 0x7f;
}


// @@ dev_b5 ab6b callers: 8773 

byte FUN_CODE_ab6b(void)

{
  return DAT_EXTMEM_11b9 & 0x7f;
}


// @@ dev_b5 ab72 callers: 8773 

void FUN_CODE_ab72(undefined1 param_1)

{
  FUN_CODE_1744(0,0,0,param_1);
  return;
}


// @@ dev_b5 ab7a callers: 8773 

byte FUN_CODE_ab7a(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_da0e >> 4 | DAT_EXTMEM_da0e << 4) >> 1 | in_PSW & 0x80;
}


// @@ dev_b5 ab81 callers: e396 

void FUN_CODE_ab81(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_06a0 = DAT_EXTMEM_06a0 & 0x7f;
  bVar3 = in_PSW & 0xdd;
  FUN_CODE_eeb0(0x6a6);
  FUN_CODE_eeb0(0x6a3);
  FUN_CODE_f9c0(0,2);
  DAT_EXTMEM_06a0 = DAT_EXTMEM_06a0 & 0xc0 | 0x1c;
  DAT_EXTMEM_06a1 = -0x5c;
  DAT_EXTMEM_06a5 = DAT_EXTMEM_06a5 & 0xf0 | 7;
  DAT_EXTMEM_06a2 = DAT_EXTMEM_06a2 & 0x7f;
  bVar3 = bVar3 & 0xdd;
  DAT_EXTMEM_06a6 = DAT_EXTMEM_06a6 & 0xfc | 3;
  FUN_CODE_acbe(0x6a0);
  if ((char)bVar3 < '\0') {
    bVar3 = DAT_EXTMEM_06a2 & 0x38;
    cVar1 = '\x03';
    do {
      bVar3 = bVar3 >> 1;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    bVar4 = FUN_CODE_ee85(DAT_EXTMEM_06a2);
    DAT_INTMEM_2b = bVar4 | bVar3;
    bVar3 = FUN_CODE_ee85();
    DAT_INTMEM_2e = (DAT_INTMEM_2b & 0x38) >> 3 | bVar3;
    bVar3 = DAT_EXTMEM_06a5 & 0xf;
    DAT_INTMEM_36 = DAT_EXTMEM_06a1;
    DAT_INTMEM_39 = 0xf;
    DAT_INTMEM_3a = 0xff;
    DAT_EXTMEM_06a3 = DAT_EXTMEM_06a3 & 0xbf;
    DAT_INTMEM_35 = bVar3;
    FUN_CODE_eeb0(FUN_CODE_06a2);
    for (DAT_EXTMEM_d87c = 0xff; (DAT_EXTMEM_d87c ^ 0x80) < 0x82;
        DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1) {
      DAT_INTMEM_2c = DAT_INTMEM_2b + DAT_EXTMEM_d87c;
      bVar4 = FUN_CODE_ee85();
      DAT_INTMEM_2d = (DAT_INTMEM_2c & 0x38) >> 3 | bVar4;
      FUN_CODE_ee8d();
      DAT_EXTMEM_06a0 = DAT_EXTMEM_06a0 & 0x7f;
      FUN_CODE_acbe();
      bVar2 = 0;
      DAT_INTMEM_37 = (byte)((ushort)(DAT_EXTMEM_06a5 & 0xf0) * 0x10 >> 8);
      DAT_INTMEM_38 = DAT_EXTMEM_06a4;
      bVar4 = DAT_INTMEM_35 - (((DAT_EXTMEM_06a4 < DAT_INTMEM_36 + 1U) << 7) >> 7);
      if ((DAT_INTMEM_37 < bVar4) << 7 < '\0') {
        FUN_CODE_ee99(DAT_INTMEM_37 - bVar4);
      }
      else {
        FUN_CODE_eea5();
      }
      if (bVar3 < DAT_INTMEM_39 - (((bVar2 < DAT_INTMEM_3a) << 7) >> 7)) {
        bVar4 = DAT_INTMEM_35 - (((DAT_INTMEM_38 < DAT_INTMEM_36 + 1U) << 7) >> 7);
        if ((DAT_INTMEM_37 < bVar4) << 7 < '\0') {
          FUN_CODE_ee99(DAT_INTMEM_37 - bVar4);
        }
        else {
          FUN_CODE_eea5();
        }
        DAT_INTMEM_2e = DAT_INTMEM_2d;
        DAT_INTMEM_39 = bVar3;
        DAT_INTMEM_3a = bVar2;
      }
    }
    FUN_CODE_ee8d(DAT_INTMEM_2e);
  }
  return;
}


// @@ dev_b5 acbe callers: ab81 

void FUN_CODE_acbe(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  _1_2 = 1;
  FUN_CODE_dbf4(0x40,6,0xa0,0,10);
  return;
}


// @@ dev_b5 acd4 callers: af64 c634 

void FUN_CODE_acd4(undefined1 *param_1,undefined1 param_2)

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


// @@ dev_b5 acd8 callers: df42 

void FUN_CODE_acd8(undefined1 param_1,undefined1 *param_2)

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


// @@ dev_b5 acdb callers: c8e4 

void FUN_CODE_acdb(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(param_2 + 6) = param_1;
  return;
}


// @@ dev_b5 ace0 callers: c189 e73a 

void FUN_CODE_ace0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b5 ace1 callers: af64 

void FUN_CODE_ace1(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  return;
}


// @@ dev_b5 ace8 callers: df42 

char FUN_CODE_ace8(char param_1,byte param_2)

{
  return ((DAT_EXTMEM_da8a +
          (DAT_EXTMEM_d892 - ((CARRY1(DAT_EXTMEM_da8b,DAT_EXTMEM_d893) << 7) >> 7))) -
         (DAT_EXTMEM_d894 - (((DAT_EXTMEM_da8b + DAT_EXTMEM_d893 < DAT_EXTMEM_d895) << 7) >> 7))) -
         (param_1 - ((((DAT_EXTMEM_da8b + DAT_EXTMEM_d893) - DAT_EXTMEM_d895 < param_2) << 7) >> 7))
  ;
}


// @@ dev_b5 acfd callers: c8e4 

char FUN_CODE_acfd(char param_1,char *param_2,char param_3,byte param_4,char param_5,byte param_6)

{
  char in_PSW;
  
  return ((param_1 + (param_3 - (in_PSW >> 7))) -
         (*param_2 - (((param_4 < (byte)param_2[1]) << 7) >> 7))) -
         (param_5 - (((param_4 - param_2[1] < param_6) << 7) >> 7));
}


// @@ dev_b5 ad0a callers: e85c e73a 

char FUN_CODE_ad0a(char param_1,byte param_2,char param_3,byte param_4)

{
  return param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7));
}


// @@ dev_b5 ad12 callers: e85c 

char FUN_CODE_ad12(void)

{
  return DAT_EXTMEM_da7e + (DAT_EXTMEM_d887 - ((CARRY1(DAT_EXTMEM_da7f,DAT_EXTMEM_d888) << 7) >> 7))
  ;
}


// @@ dev_b5 ad15 callers: e73a 

char FUN_CODE_ad15(char *param_1)

{
  return DAT_EXTMEM_da7e + (*param_1 - ((CARRY1(DAT_EXTMEM_da7f,param_1[1]) << 7) >> 7));
}


// @@ dev_b5 ad26 callers: bc17 bb86 

undefined1 FUN_CODE_ad26(void)

{
  return DAT_EXTMEM_d893;
}


// @@ dev_b5 ad2c callers: bc17 

undefined1 FUN_CODE_ad2c(void)

{
  return DAT_EXTMEM_d893;
}


// @@ dev_b5 ad2f callers: af64 c634 

undefined1 FUN_CODE_ad2f(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 ad3a callers: df42 c8e4 

byte FUN_CODE_ad3a(char *param_1,char param_2,byte param_3)

{
  return param_3 - param_1[1] >> 1 |
         (param_2 - (*param_1 - (((param_3 < (byte)param_1[1]) << 7) >> 7))) * -0x80;
}


// @@ dev_b5 ad44 callers: d62f 

byte FUN_CODE_ad44(char param_1,char param_2,byte param_3)

{
  char in_PSW;
  
  return param_3 >> 1 | (param_1 - (param_2 - (in_PSW >> 7))) * -0x80;
}


// @@ dev_b5 ad45 callers: c189 af64 c634 

byte FUN_CODE_ad45(char param_1,byte param_2)

{
  return param_2 >> 1 | param_1 << 7;
}


// @@ dev_b5 ad4c callers: e8a4 

void FUN_CODE_ad4c(void)

{
  FUN_CODE_1937(3,0xff,DAT_EXTMEM_d87d,DAT_EXTMEM_d87e);
  FUN_CODE_1657(0,0,3,0xfc);
  return;
}


// @@ dev_b5 ad65 callers: baa1 

undefined1 FUN_CODE_ad65(void)

{
  return DAT_EXTMEM_d885;
}


// @@ dev_b5 ad68 callers: baa1 c189 af64 c634 

undefined1 FUN_CODE_ad68(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 ad6f callers: bb86 c8e4 

undefined1 FUN_CODE_ad6f(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 ad70 callers: baa1 d62f bb86 af64 

undefined1 FUN_CODE_ad70(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 ad77 callers: baa1 

void FUN_CODE_ad77(char param_1,char param_2)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = param_2 - (in_PSW >> 7);
  FUN_CODE_1937(0x27,0x10,DAT_EXTMEM_d87e - (param_1 - (((DAT_EXTMEM_d87f < bVar1) << 7) >> 7)),
                DAT_EXTMEM_d87f - bVar1);
  return;
}


// @@ dev_b5 ad8a callers: af64 c634 

void FUN_CODE_ad8a(short param_1,char param_2,byte param_3)

{
  DAT_EXTMEM_d88e =
       *(char *)(param_1 + 1) + (param_2 - ((CARRY1(*(byte *)(param_1 + 2),param_3) << 7) >> 7));
  DAT_EXTMEM_d88f = *(byte *)(param_1 + 2) + param_3;
  return;
}


// @@ dev_b5 ad9b callers: baa1 

void FUN_CODE_ad9b(void)

{
  FUN_CODE_1657();
  FUN_CODE_1657(0,0,0,2);
  return;
}


// @@ dev_b5 ada0 callers: bb86 

void FUN_CODE_ada0(void)

{
  FUN_CODE_1657(0,0,0);
  return;
}


// @@ dev_b5 ada7 callers: baa1 

void FUN_CODE_ada7(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_2;
  return;
}


// @@ dev_b5 adb0 callers: baa1 

undefined1 FUN_CODE_adb0(void)

{
  return DAT_EXTMEM_d881;
}


// @@ dev_b5 adb9 callers: baa1 c189 af64 

undefined1 FUN_CODE_adb9(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 adc0 callers: baa1 bb86 

void FUN_CODE_adc0(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}


// @@ dev_b5 adcc callers: baa1 

void FUN_CODE_adcc(void)

{
  FUN_CODE_1466(0,100,BANK0_R2,BANK0_R3);
  return;
}


// @@ dev_b5 add7 callers: af64 c634 

char FUN_CODE_add7(byte param_1,char *param_2,char param_3)

{
  return *param_2 - (param_3 - ((((byte)param_2[1] < param_1) << 7) >> 7));
}


// @@ dev_b5 ade2 callers: baa1 

char FUN_CODE_ade2(char param_1,char param_2)

{
  char in_PSW;
  
  return DAT_EXTMEM_d87e -
         (param_1 - (((DAT_EXTMEM_d87f < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 aded callers: baa1 

undefined1 FUN_CODE_aded(void)

{
  return 0;
}


// @@ dev_b5 adf8 callers: c189 

undefined1 FUN_CODE_adf8(void)

{
  return 0;
}


// @@ dev_b5 ae03 callers: c189 

void FUN_CODE_ae03(undefined1 param_1,byte param_2)

{
  FUN_CODE_1657();
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2 & 0xfc;
  return;
}


// @@ dev_b5 ae0e callers: af64 c634 

char FUN_CODE_ae0e(char *param_1,char param_2,byte param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3) << 7) >> 7));
}


// @@ dev_b5 ae18 callers: baa1 d62f 

char FUN_CODE_ae18(char *param_1,char param_2,char param_3)

{
  return *param_1 - (param_2 - ((((byte)param_1[1] < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b5 ae22 callers: 9a19 

void FUN_CODE_ae22(void)

{
  DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x9f;
  DAT_EXTMEM_b681 = DAT_EXTMEM_b681 & 0x7f;
  DAT_EXTMEM_b692 = DAT_EXTMEM_b692 & 0x7f;
  bEXTMEMb67c = bEXTMEMb67c & 0x7f | 0x80;
  return;
}


// @@ dev_b5 ae36 callers: bd49 b7d9 b3e4 

void FUN_CODE_ae36(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEMb67c = bEXTMEMb67c & 0x7f | 0x80;
  return;
}


// @@ dev_b5 ae3a callers: bd49 d457 b7d9 9a19 cabd dcb6 b3e4 

void FUN_CODE_ae3a(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b5 ae41 callers: c840 d457 f837 

byte FUN_CODE_ae41(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0b00 & 1 ^ 1;
}


// @@ dev_b5 ae42 callers: c840 bd49 e574 b7d9 9a19 f9a8 e527 dcb6 f277 

byte FUN_CODE_ae42(void)

{
  return DAT_EXTMEM_0b00 & 1 ^ 1;
}


// @@ dev_b5 ae4b callers: bd49 d457 9a19 cabd 9284 

void FUN_CODE_ae4b(void)

{
  DAT_EXTMEM_d8c1 = 0x10;
  return;
}


// @@ dev_b5 ae4e callers: b7d9 

void FUN_CODE_ae4e(undefined1 *param_1)

{
  *param_1 = 0x10;
  return;
}


// @@ dev_b5 ae52 callers: 91a0 

void FUN_CODE_ae52(void)

{
  return;
}


// @@ dev_b5 ae59 callers: bd49 9a19 

void FUN_CODE_ae59(void)

{
  DAT_EXTMEM_d8c1 = 0x40;
  return;
}


// @@ dev_b5 ae5c callers: b7d9 

void FUN_CODE_ae5c(undefined1 *param_1)

{
  *param_1 = 0x40;
  return;
}


// @@ dev_b5 ae5e callers: bd49 b7d9 9a19 

void FUN_CODE_ae5e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b5 ae61 callers: 9224 cabd 91a0 dcb6 

void FUN_CODE_ae61(void)

{
  return;
}


// @@ dev_b5 ae68 callers: bd49 b7d9 

undefined1 FUN_CODE_ae68(void)

{
  DAT_EXTMEM_b658 = DAT_EXTMEM_b658 & 0x7f;
  DAT_EXTMEM_b680 = DAT_EXTMEM_b680 & 0xbf | 0x40;
  DAT_EXTMEM_b65a = DAT_EXTMEM_b65a & 0x80 | 0x20;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 ae80 callers: bd49 b7d9 

undefined1 FUN_CODE_ae80(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 ae81 callers: bd49 b7d9 

undefined1 FUN_CODE_ae81(void)

{
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 ae89 callers: b08b b3e4 9284 

void FUN_CODE_ae89(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b5 ae9b callers: bd49 b7d9 

void FUN_CODE_ae9b(undefined1 *param_1)

{
  *param_1 = 0x40;
  return;
}


// @@ dev_b5 ae9d callers: bd49 b7d9 

void FUN_CODE_ae9d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b5 aea0 callers: 9a19 9284 

void FUN_CODE_aea0(void)

{
  return;
}


// @@ dev_b5 aea7 callers: cabd dcb6 

void FUN_CODE_aea7(void)

{
  DAT_EXTMEM_b674 = DAT_EXTMEM_b674 & 0x7f;
  DAT_EXTMEM_b670 = DAT_EXTMEM_b670 & 0xfc | 3;
  return;
}


// @@ dev_b5 aeae callers: cabd dcb6 

void FUN_CODE_aeae(void)

{
  DAT_EXTMEM_b670 = DAT_EXTMEM_b670 & 0xfc | 3;
  return;
}


// @@ dev_b5 aeb8 callers: fc8c 9a19 

void FUN_CODE_aeb8(void)

{
  DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 & 0x2f;
  return;
}


// @@ dev_b5 aec3 callers: b3e4 9284 

byte FUN_CODE_aec3(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_2 * '\x02';
  bVar2 = param_1 << 1 | CARRY1(param_2,param_2);
  FUN_CODE_1466(0,0xa0,bVar2,bVar1);
  return bVar1 + 1 >> 1 | (bVar2 - (((0xfe < bVar1) << 7) >> 7)) * -0x80;
}


// @@ dev_b5 aedc callers: bd49 b7d9 

undefined1 FUN_CODE_aedc(void)

{
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b5 aee4 callers: 9a19 cabd 

void FUN_CODE_aee4(void)

{
  return;
}


// @@ dev_b5 aee6 callers: 9a19 

void FUN_CODE_aee6(void)

{
  return;
}


// @@ dev_b5 aeed callers: cabd dcb6 

void FUN_CODE_aeed(void)

{
  DAT_EXTMEM_02cb = DAT_EXTMEM_02cb & 0xf9 | 6;
  return;
}


// @@ dev_b5 aef7 callers: f88a f277 

undefined1 FUN_CODE_aef7(void)

{
  return 0;
}


// @@ dev_b5 aef9 callers: e527 

undefined1 FUN_CODE_aef9(void)

{
  return 0;
}


// @@ dev_b5 af00 callers: 9a19 cabd 

byte FUN_CODE_af00(void)

{
  return DAT_EXTMEM_b681 & 0x80;
}


// @@ dev_b5 af07 callers: d457 f837 

byte FUN_CODE_af07(byte param_1)

{
  return DAT_EXTMEM_dcd6 & 0xfe | param_1 & 1;
}


// @@ dev_b5 af13 callers: 9a19 b3e4 9284 

void FUN_CODE_af13(void)

{
  DAT_EXTMEM_dcda = DAT_EXTMEM_dcda & 0xfe;
  return;
}


// @@ dev_b5 af1b callers: b3e4 

void FUN_CODE_af1b(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0x7f;
  *(undefined1 *)(param_2 + 3) = 0xff;
  return;
}


// @@ dev_b5 af26 callers: fc8c 9a19 f837 

byte FUN_CODE_af26(void)

{
  return DAT_EXTMEM_dcd5 & 0xdf;
}


// @@ dev_b5 af2d callers: 9a19 

byte FUN_CODE_af2d(byte *param_1)

{
  return *param_1 >> 6 | (*param_1 >> 4) << 7;
}


// @@ dev_b5 af34 callers: 9a19 

byte FUN_CODE_af34(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_dcd5;
  DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 | 0x10;
  return bVar1 & 0x3f | 0x10;
}


// @@ dev_b5 af3e callers: 9a19 cabd 

byte FUN_CODE_af3e(void)

{
  return DAT_EXTMEM_dcd5 >> 6;
}


// @@ dev_b5 af48 callers: cabd dcb6 

byte FUN_CODE_af48(void)

{
  return DAT_EXTMEM_b670 & 3;
}


// @@ dev_b5 af4f callers: 9224 b08b b3e4 

undefined1 FUN_CODE_af4f(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b5 af56 callers: b08b b3e4 9284 

undefined1 FUN_CODE_af56(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b5 af5d callers: bd49 b7d9 b3e4 

byte FUN_CODE_af5d(void)

{
  return DAT_EXTMEM_b680 & 0xbf;
}


// @@ dev_b5 af64 callers: 

void FUN_CODE_af64(undefined1 param_1)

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
  
  FUN_CODE_acd4(0xd87d);
  uVar4 = FUN_CODE_ace1();
  FUN_CODE_c8e4();
  uVar2 = 1;
  DAT_EXTMEM_d882 = param_1;
  DAT_EXTMEM_d883 = uVar4;
  FUN_CODE_c8e4();
  DAT_EXTMEM_d884 = param_1;
  DAT_EXTMEM_d885 = uVar2;
  FUN_CODE_ad2f(0xd882,param_1,uVar2);
  FUN_CODE_add7(0xd882);
  FUN_CODE_ad45();
  FUN_CODE_ad8a();
  bVar3 = DAT_EXTMEM_d87d;
  FUN_CODE_bb86();
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = bVar3;
  FUN_CODE_fcd9();
  if (-1 < in_PSW) {
    _0_7 = 0;
    FUN_CODE_cd1a();
    FUN_CODE_fe6c();
    bVar5 = FUN_CODE_ae0e(0xd87e);
    if ((bVar5 ^ 0x80) < 0x80) {
      bVar5 = 0;
      bVar3 = 0;
    }
    DAT_EXTMEM_d886 = bVar5;
    DAT_EXTMEM_d887 = bVar3;
    FUN_CODE_0b5e();
    FUN_CODE_0b64();
    DAT_EXTMEM_d880 = bVar5;
    DAT_EXTMEM_d881 = bVar3;
    FUN_CODE_fc7c();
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
      FUN_CODE_b080(cVar7);
      bVar8 = FUN_CODE_adb9();
      bVar8 = bVar3 - (((bVar8 < bVar9 - (cVar10 >> 7)) << 7) >> 7);
      cVar10 = (bVar5 < bVar8) << 7;
      if (cVar10 < '\0') {
        FUN_CODE_b080(bVar5 - bVar8);
        FUN_CODE_ad68();
        bVar8 = bVar6 - (cVar10 >> 7);
        bVar1 = bVar9 < bVar8;
        bVar9 = bVar9 - bVar8;
        bVar3 = bVar3 - (bVar5 - ((bVar1 << 7) >> 7));
        bVar8 = bVar3 - (((DAT_EXTMEM_d881 < bVar9) << 7) >> 7);
        cVar10 = (DAT_EXTMEM_d880 < bVar8) << 7;
        if (cVar10 < '\0') {
          FUN_CODE_fc7c(DAT_EXTMEM_d880 - bVar8);
          FUN_CODE_ad70(0xd880);
          bVar5 = bVar5 - (bVar3 - (((bVar6 < bVar9 - (cVar10 >> 7)) << 7) >> 7));
        }
      }
      FUN_CODE_f0c7();
      bVar6 = 2;
      FUN_CODE_fafe();
      DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + -1;
      FUN_CODE_fc7c();
      bVar8 = DAT_EXTMEM_d886 ^ bVar5;
      if (bVar8 == 0) {
        bVar8 = DAT_EXTMEM_d887 ^ bVar6;
      }
      if (bVar8 == 0) break;
      cVar10 = (DAT_EXTMEM_d888 == '\0') << 7;
      cVar7 = DAT_EXTMEM_d888 + -1;
    } while (DAT_EXTMEM_d888 != '\0');
    FUN_CODE_06e4(1);
    _0_7 = 1;
    FUN_CODE_cd1a();
  }
  return;
}


// @@ dev_b5 b080 callers: af64 

void FUN_CODE_b080(void)

{
  FUN_CODE_fc7c();
  return;
}


// @@ dev_b5 b08b callers: f837 

void FUN_CODE_b08b(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  char in_PSW;
  undefined1 *puVar7;
  
  FUN_CODE_b17b(0x80,0xd8c1);
  FUN_CODE_af4f();
  if (in_PSW < '\0') {
    uVar5 = FUN_CODE_ae89();
  }
  else {
    FUN_CODE_af56();
    uVar5 = 0;
  }
  bVar4 = 0x40;
  cVar3 = '\x12';
  uVar2 = 0x17;
  uVar1 = 0;
  FUN_CODE_1657(uVar5,BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,0x17,0x12,0x40);
  cVar6 = bVar4 + 1;
  FUN_CODE_1657(0,0,0,2,uVar1,uVar2,cVar3 - (((0xfe < bVar4) << 7) >> 7),cVar6);
  FUN_CODE_07ec(cVar6 + -2,0x11,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_b188(0xcf);
  DAT_EXTMEM_d8c1 = 0x10;
  FUN_CODE_b192(0xe0,0x10);
  DAT_EXTMEM_d8c1 = 0x10;
  FUN_CODE_b1a5(0xe7);
  DAT_EXTMEM_d8c1 = 4;
  FUN_CODE_b1a5(0x7b);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_b192(0xfd,0x3f);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0xfe,0x3b,2,0xc9);
  puVar7 = &DAT_EXTMEM_d8c1;
  FUN_CODE_b17b(0);
  FUN_CODE_b19a();
  *puVar7 = 1;
  FUN_CODE_b188(0xfe);
  FUN_CODE_b19a();
  *puVar7 = 2;
  FUN_CODE_079e(0xfd,0x38,2,0xc9);
  FUN_CODE_f9c0(0,2);
  DAT_EXTMEM_d8c1 = 4;
  FUN_CODE_079e(0xfb,0x38,2,0xc9);
  return;
}


// @@ dev_b5 b17b callers: b08b 

void FUN_CODE_b17b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_079e(0x7f,0x38,2,0xc9);
  return;
}


// @@ dev_b5 b188 callers: b08b 

void FUN_CODE_b188(void)

{
  FUN_CODE_079e(0x38,2,0xc9);
  return;
}


// @@ dev_b5 b192 callers: b08b 

void FUN_CODE_b192(void)

{
  FUN_CODE_079e(2,0xc9);
  return;
}


// @@ dev_b5 b19a callers: b08b 

void FUN_CODE_b19a(void)

{
  FUN_CODE_f9c0(0,2);
  return;
}


// @@ dev_b5 b1a5 callers: b08b 

void FUN_CODE_b1a5(void)

{
  FUN_CODE_079e(0x3a,2,0xc9);
  return;
}


// @@ dev_b5 b1af callers: bc6b 

byte FUN_CODE_b1af(char param_1)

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
    if ((DAT_EXTMEM_d968 == '\x01') || (DAT_EXTMEM_d968 = '\x01', _0_6 == 0)) goto LAB_CODE_b26f;
    FUN_CODE_958e();
    uVar1 = 0x1c;
    uVar2 = 0x8c;
  }
  else {
    if (DAT_EXTMEM_d87f != '\x02') {
      if (DAT_EXTMEM_d87f == '\x04') {
        DAT_EXTMEM_d880 = 0xd3;
        FUN_CODE_94f6(0,0xd881);
      }
      else {
        DAT_EXTMEM_d880 = 0x56;
        DAT_EXTMEM_d881 = 0xfb;
        DAT_EXTMEM_d882 = 0x56;
        DAT_EXTMEM_d883 = 0xfb;
      }
      goto LAB_CODE_b26f;
    }
    cVar5 = FUN_CODE_9604();
    if (cVar5 == '\x01') {
      FUN_CODE_94ed();
      if ((DAT_EXTMEM_d968 == '\x03') || (DAT_EXTMEM_d968 = '\x03', _0_6 == 0)) goto LAB_CODE_b26f;
      FUN_CODE_958e();
      uVar1 = 9;
      uVar2 = 0x1d;
    }
    else {
      FUN_CODE_94ed();
      if ((DAT_EXTMEM_d968 == '\x02') || (DAT_EXTMEM_d968 = '\x02', _0_6 == 0)) goto LAB_CODE_b26f;
      FUN_CODE_958e();
      uVar1 = 9;
      uVar2 = 0x1d;
    }
  }
  FUN_CODE_9557(uVar1,uVar2);
  DAT_EXTMEM_d9bf = -cVar4 - 1;
  DAT_EXTMEM_d9be = -cVar3 - 1;
LAB_CODE_b26f:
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


// @@ dev_b5 b2ce callers: c984 

void FUN_CODE_b2ce(byte param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  char in_PSW;
  
  FUN_CODE_fe54();
  if (((param_1 != 0) && (FUN_CODE_fe54(), param_1 != 1)) && (FUN_CODE_fe54(), param_1 != 2)) {
    FUN_CODE_030c();
    bVar2 = BANK0_R7;
    FUN_CODE_0312();
    bVar5 = BANK0_R7;
    BANK0_R7 = bVar2;
    FUN_CODE_f9a8(bVar5);
    if (-1 < in_PSW) {
      FUN_CODE_0318();
      bVar2 = BANK0_R7;
      FUN_CODE_f6ab();
      bVar1 = BANK0_R7 == param_1;
      BANK0_R7 = bVar2;
      if (bVar1) goto LAB_CODE_b376;
    }
    _0_6 = 0;
    FUN_CODE_fd5e();
    FUN_CODE_f853();
    FUN_CODE_fb29();
    bVar5 = 1;
    FUN_CODE_fbcb();
    FUN_CODE_0318();
    bVar2 = BANK0_R7;
    FUN_CODE_f6ab();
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
        if ((DAT_EXTMEM_daff >> 1 & 0xf) != 0) goto LAB_CODE_b376;
      }
      param_1 = 0x18;
      BANK0_R7 = bVar2;
      FUN_CODE_f550(bVar7);
      FUN_CODE_f179();
      FUN_CODE_030c();
      bVar2 = BANK0_R7;
      FUN_CODE_0312();
      bVar5 = BANK0_R7;
      BANK0_R7 = bVar2;
      FUN_CODE_d457(bVar5);
    }
    else {
      BANK0_R7 = bVar2;
      FUN_CODE_f550(0x18);
      FUN_CODE_f179();
      _0_6 = 0;
      FUN_CODE_fd42();
      param_1 = 2;
      FUN_CODE_fc5c();
    }
  }
LAB_CODE_b376:
  FUN_CODE_fe54();
  if (param_1 == 1) {
    FUN_CODE_fdd1();
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_fe5c();
    uVar3 = 0x16;
  }
  else {
    if (param_1 == 2) {
      FUN_CODE_fdd1();
      if (-1 < in_PSW) {
        return;
      }
      FUN_CODE_fe5c();
      FUN_CODE_f550(0x18);
      FUN_CODE_f550(0x17);
      FUN_CODE_0318();
      FUN_CODE_f508();
      _0_6 = 1;
      FUN_CODE_fd42();
      uVar3 = 0x17;
      uVar6 = 0xf4;
      uVar4 = 1;
      goto LAB_CODE_b3d8;
    }
    if (param_1 != 3) {
      if (param_1 == 4) {
        FUN_CODE_fdd1();
      }
      else {
        in_PSW = (0xfb < param_1 - 4) << 7;
        if (param_1 != 0) {
          return;
        }
        FUN_CODE_fdd1();
      }
      if (in_PSW < '\0') {
        FUN_CODE_fe5c();
      }
      return;
    }
    FUN_CODE_fdd1();
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_031e();
    if (in_PSW < '\0') {
      return;
    }
    FUN_CODE_fe5c();
    FUN_CODE_f121();
    uVar3 = 0x18;
  }
  uVar6 = 100;
  uVar4 = 0;
LAB_CODE_b3d8:
  FUN_CODE_d1e4(uVar3,uVar4,uVar6);
  return;
}


// @@ dev_b5 b3e4 callers: f837 

void FUN_CODE_b3e4(void)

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
  FUN_CODE_af4f();
  if ((char)bVar1 < '\0') {
    FUN_CODE_ae89();
  }
  else {
    FUN_CODE_af56();
  }
  DAT_EXTMEM_b651 = FUN_CODE_aec3();
  puVar2 = &DAT_EXTMEM_b680;
  FUN_CODE_ae3a();
  puVar2[1] = puVar2[1] & 0x7f;
  DAT_EXTMEM_b683 = 0;
  FUN_CODE_af1b(0x40);
  DAT_EXTMEM_b692 = DAT_EXTMEM_b692 & 0x7f;
  DAT_EXTMEM_b699 = 0;
  FUN_CODE_af1b(2);
  DAT_EXTMEM_b6b0 = DAT_EXTMEM_b6b0 & 0x5f | 0xa0;
  DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xfe;
  DAT_EXTMEM_dcd7 = 0;
  DAT_EXTMEM_dcd8 = DAT_EXTMEM_dcd8 & 0xfe;
  DAT_EXTMEM_b6b1 = 0;
  pbVar3 = &DAT_EXTMEM_b658;
  DAT_EXTMEM_b658 = DAT_EXTMEM_b658 & 0x7f;
  bVar1 = FUN_CODE_af5d();
  *pbVar3 = bVar1 | 0x40;
  DAT_EXTMEM_b658 = DAT_EXTMEM_b658 & 0x80 | 0x30;
  DAT_EXTMEM_b659 = DAT_EXTMEM_b659 & 0x80 | 0x20;
  DAT_EXTMEM_b65a = DAT_EXTMEM_b65a & 0x80 | 0x20;
  DAT_EXTMEM_b65b = 0x29;
  DAT_EXTMEM_b65c = 0xe0;
  DAT_EXTMEM_b65d = 0xd3;
  DAT_EXTMEM_b65e = 0x34;
  DAT_EXTMEM_b65f = 0x29;
  FUN_CODE_ae36(0xe0,0xb660);
  FUN_CODE_bd49(1);
  _0_6 = 0;
  FUN_CODE_f1a4();
  DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x3f | 0x80;
  DAT_EXTMEM_b6b8 = DAT_EXTMEM_b6b8 & 0xf0 | 0xf;
  DAT_EXTMEM_b6a9 = DAT_EXTMEM_b6a9 & 0xf0 | 0xf;
  FUN_CODE_af13();
  return;
}


// @@ dev_b5 b4e9 callers: 

void FUN_CODE_b4e9(byte param_1)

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
  FUN_CODE_fcd9();
  if (-1 < in_PSW) {
    if ((DAT_EXTMEM_0043 & 2) == 2) {
      FUN_CODE_d0dd();
      param_1 = param_1 - (DAT_EXTMEM_da14 >> 1 | DAT_EXTMEM_da13 << 7);
    }
    else {
      FUN_CODE_d0dd();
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
    FUN_CODE_db72();
    FUN_CODE_fc16();
    FUN_CODE_db5e();
    bVar8 = DAT_EXTMEM_dcf2 + bVar6;
    bVar9 = DAT_EXTMEM_dcf1 + (bVar7 - ((CARRY1(DAT_EXTMEM_dcf2,bVar6) << 7) >> 7));
    FUN_CODE_f0c7();
    FUN_CODE_d0dd();
    bVar6 = BANK0_R7;
    cVar2 = BANK0_R6;
    cVar1 = BANK0_R5;
    cVar5 = BANK0_R4;
    FUN_CODE_db5e();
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
    FUN_CODE_a429(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  }
  return;
}


// @@ dev_b5 b556 callers: 579c 

void FUN_CODE_b556(byte *param_1,char param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar6 = DAT_EXTMEM_da24 - *param_1;
  bVar7 = DAT_EXTMEM_da23 - (param_2 - (((DAT_EXTMEM_da24 < *param_1) << 7) >> 7));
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
  FUN_CODE_db72();
  FUN_CODE_fc16();
  FUN_CODE_db5e();
  bVar8 = DAT_EXTMEM_dcf2 + bVar6;
  bVar9 = DAT_EXTMEM_dcf1 + (bVar7 - ((CARRY1(DAT_EXTMEM_dcf2,bVar6) << 7) >> 7));
  FUN_CODE_f0c7();
  FUN_CODE_d0dd();
  bVar6 = BANK0_R7;
  cVar3 = BANK0_R6;
  cVar2 = BANK0_R5;
  cVar1 = BANK0_R4;
  FUN_CODE_db5e();
  cVar4 = DAT_EXTMEM_da13;
  bVar5 = DAT_EXTMEM_da14;
  FUN_CODE_1937();
  DAT_INTMEM_2e = bVar8 - BANK0_R7;
  bVar7 = BANK0_R6 - (((bVar8 < BANK0_R7) << 7) >> 7);
  DAT_INTMEM_2d = bVar9 - bVar7;
  bVar7 = BANK0_R5 - (((bVar9 < bVar7) << 7) >> 7);
  DAT_INTMEM_2c = bVar5 - bVar7;
  DAT_INTMEM_2b = cVar4 - (BANK0_R4 - (((bVar5 < bVar7) << 7) >> 7));
  BANK0_R4 = cVar1;
  BANK0_R5 = cVar2;
  BANK0_R6 = cVar3;
  BANK0_R7 = bVar6;
  FUN_CODE_a429(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  return;
}


// @@ dev_b5 b5ec callers: d3df 

void FUN_CODE_b5ec(char param_1)

{
  ushort uVar1;
  
  DAT_EXTMEM_d87e = param_1;
  if (param_1 - 0x1eU < 0x2f) {
    uVar1 = (ushort)(param_1 - 0x1eU) * 3;
                    /* WARNING: Could not recover jumptable at 0xb608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x4a,9) + (uVar1 & 0xff)))();
    return;
  }
  return;
}


// @@ dev_b5 b6e8 callers: 

void FUN_CODE_b6e8(void)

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
    bVar2 = FUN_CODE_ef02();
    if (bVar2 == 0) {
      uVar1 = 3;
    }
    else {
      cVar4 = (1 < bVar2) << 7;
      if (bVar2 == 2) {
        FUN_CODE_ee21();
        pbVar5 = &DAT_EXTMEM_dd0f;
        if (cVar4 < '\0') {
          DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 0x40;
          uVar1 = 9;
          goto LAB_CODE_b7ba;
        }
        DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xbf;
        uVar1 = 8;
      }
      else {
        if (bVar2 != 3) goto LAB_CODE_b7c7;
        uVar1 = 6;
      }
    }
    bVar2 = FUN_CODE_b7cf(uVar1);
    *pbVar5 = bVar2 | 0x10;
    goto LAB_CODE_b7c7;
  }
  if (bVar2 == 3) {
    pbVar5 = (byte *)0xdd0f;
    bVar2 = FUN_CODE_ef02();
    cVar4 = (1 < bVar2) << 7;
    if (bVar2 != 2) goto LAB_CODE_b7c7;
    FUN_CODE_04fe();
    if (-1 < cVar4) {
      bVar2 = FUN_CODE_b7cf(7);
      *pbVar5 = bVar2 | 0x30;
      goto LAB_CODE_b7c7;
    }
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f | 0x20;
    uVar1 = 0xb;
LAB_CODE_b7ba:
    FUN_CODE_a290(uVar1);
    goto LAB_CODE_b7c7;
  }
  if (bVar2 != 2) goto LAB_CODE_b7c7;
  bVar2 = DAT_EXTMEM_dd0e >> 4;
  if (bVar2 == 0) {
    uVar1 = 2;
LAB_CODE_b753:
    FUN_CODE_a290(uVar1);
  }
  else {
    cVar4 = (1 < bVar2) << 7;
    if (bVar2 == 2) {
      cVar3 = FUN_CODE_eefb();
      if ((cVar3 == '\a') || (FUN_CODE_eee9(), cVar4 < '\0')) {
        DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xbf;
        FUN_CODE_f550(0x15);
        uVar1 = 0xd;
      }
      else {
        if (-1 < (char)((DAT_EXTMEM_dd0f >> 5) << 7)) goto LAB_CODE_b756;
        DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xdf;
        uVar1 = 0xc;
      }
      goto LAB_CODE_b753;
    }
    if (bVar2 == 3) {
      uVar1 = 5;
      goto LAB_CODE_b753;
    }
    cVar4 = (0xfd < bVar2 - 3) << 7;
    if (bVar2 == 1) {
      FUN_CODE_febb();
      if (cVar4 < '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      goto LAB_CODE_b753;
    }
  }
LAB_CODE_b756:
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf | 0x20;
LAB_CODE_b7c7:
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e | 0xf;
  return;
}


// @@ dev_b5 b7cf callers: b6e8 

byte FUN_CODE_b7cf(void)

{
  FUN_CODE_a290();
  return DAT_EXTMEM_dd0e & 0xf;
}


// @@ dev_b5 b7d9 callers: 

void FUN_CODE_b7d9(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  if (param_2 == '\0') {
    cVar3 = FUN_CODE_ae42();
    uVar1 = cVar3 == '\0';
    if ((bool)uVar1) {
      FUN_CODE_b8c1(0xb0,0x95);
      FUN_CODE_b8c1(0xd8,0x99);
      FUN_CODE_f2c9(0x47,0x9a,2,0xc9);
      FUN_CODE_ae9b(0xd956);
      FUN_CODE_d858();
      FUN_CODE_ae4e(0xd956);
      FUN_CODE_d858();
    }
    else {
      FUN_CODE_ae68();
      FUN_CODE_ce33();
      FUN_CODE_ae80(param_1,0xb69d);
      FUN_CODE_ce33();
      FUN_CODE_ae36(uVar1,0xb6a0);
    }
  }
  else {
    FUN_CODE_ae9d(0,0xd956);
    FUN_CODE_d858();
    FUN_CODE_aedc();
    FUN_CODE_a5bb();
    FUN_CODE_b8b7(0x12);
    FUN_CODE_aedc();
    FUN_CODE_ce33();
    bVar2 = 0xc9;
    uVar1 = 2;
    FUN_CODE_f2c9(param_1,0x13,2,0xc9);
    FUN_CODE_aedc();
    FUN_CODE_ce33();
    FUN_CODE_b8b7(0x14);
    FUN_CODE_ae4e(0xd956);
    FUN_CODE_d858();
    FUN_CODE_ae5c(0xd956);
    FUN_CODE_d858();
    FUN_CODE_ae5e(0,0xd956);
    FUN_CODE_d858();
    FUN_CODE_ae81();
    FUN_CODE_a5bb();
    FUN_CODE_ae80(DAT_EXTMEM_b65a & 0x80 | bVar2);
    FUN_CODE_ce33();
    FUN_CODE_ae80(uVar1,0xb69d);
    FUN_CODE_ce33();
    FUN_CODE_ae36(bVar2,0xb6a0);
    puVar4 = &DAT_EXTMEM_b658;
    FUN_CODE_ae3a();
    uVar1 = FUN_CODE_af5d();
    *puVar4 = uVar1;
  }
  return;
}


// @@ dev_b5 b8b7 callers: b7d9 

void FUN_CODE_b8b7(void)

{
  FUN_CODE_f2c9(BANK1_R7,2,0xc9);
  return;
}


// @@ dev_b5 b8c1 callers: b7d9 

void FUN_CODE_b8c1(void)

{
  FUN_CODE_f2c9(2,0xc9);
  return;
}


// @@ dev_b5 b8c9 callers: f00c ec47 

void FUN_CODE_b8c9(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  bool bVar1;
  short sVar2;
  
  if (DAT_EXTMEM_d89c == '\x01') {
    DAT_EXTMEM_d89d = 0xc5;
  }
  else if (DAT_EXTMEM_d89c == '\x02') {
    DAT_EXTMEM_d89d = 0x85;
  }
  else if (DAT_EXTMEM_d89c == '\x03') {
    DAT_EXTMEM_d89d = 0x44;
  }
  else {
    DAT_EXTMEM_d89d = 0;
  }
  DAT_EXTMEM_d892 = param_3;
  DAT_EXTMEM_d893 = param_2;
  DAT_EXTMEM_d894 = param_1;
  DAT_EXTMEM_d895 = param_4;
  DAT_EXTMEM_d896 = param_5;
  FUN_CODE_f7e2();
  FUN_CODE_f7f3();
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d897;
  DAT_EXTMEM_d8dd = 0x3a;
  DAT_EXTMEM_d8de = 0xf;
  DAT_EXTMEM_d8df = 2;
  _1_3 = 0;
  FUN_CODE_0756(0,8);
  FUN_CODE_1454(0,9);
  bVar1 = CARRY1(DAT_EXTMEM_d899,DAT_EXTMEM_d89b);
  DAT_EXTMEM_d899 = DAT_EXTMEM_d899 + DAT_EXTMEM_d89b;
  DAT_EXTMEM_d898 = DAT_EXTMEM_d898 + (DAT_EXTMEM_d89a - ((bVar1 << 7) >> 7));
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc | 1;
  FUN_CODE_14f1(0,0xd893,10);
  sVar2 = -0x2767;
  FUN_CODE_12d8(0xe0,DAT_EXTMEM_d898,DAT_EXTMEM_d899);
  FUN_CODE_f7f3();
  DAT_EXTMEM_d8d5 = *(undefined1 *)(sVar2 + 3);
  DAT_EXTMEM_d8d6 = 3;
  _1_2 = 0;
  FUN_CODE_12ae(*(undefined1 *)(sVar2 + 1),*(undefined1 *)(sVar2 + 2));
  FUN_CODE_f9c0(0,2);
  DAT_EXTMEM_3a17 = DAT_EXTMEM_3a17 & 0xfc;
  if ((DAT_EXTMEM_d89c == '\x02') || (DAT_EXTMEM_d89c == '\x01')) {
    DAT_EXTMEM_d89d = 1;
  }
  else {
    DAT_EXTMEM_d89d = 0;
  }
  FUN_CODE_f7e2();
  return;
}


// @@ dev_b5 b9b8 callers: d92b 

char FUN_CODE_b9b8(undefined1 param_1,char param_2,byte param_3)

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
      FUN_CODE_06cc(0,1,cVar1,BANK0_R7,cVar1,DAT_EXTMEM_d887);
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
      FUN_CODE_eca9(3,0x7d2);
      FUN_CODE_ec7d();
      FUN_CODE_0756(0,100);
      FUN_CODE_eca9(0x6f,0x7d2);
      FUN_CODE_ec7d();
      FUN_CODE_0756(0,0x18);
    }
  }
  return cVar1;
}


// @@ dev_b5 baa1 callers: 

void FUN_CODE_baa1(short param_1,byte param_2,byte param_3,char param_4,byte param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char in_PSW;
  char *pcVar7;
  
  FUN_CODE_ada7();
  FUN_CODE_adc0(param_1 + 1);
  FUN_CODE_adb0();
  bVar3 = FUN_CODE_ad70(0xd87e);
  bVar3 = param_4 - (((bVar3 < param_5 - (in_PSW >> 7)) << 7) >> 7);
  if (param_2 < bVar3) {
    param_4 = BANK0_R4;
    param_5 = BANK0_R5;
  }
  else {
    FUN_CODE_adb0(param_2 - bVar3);
  }
  FUN_CODE_ada7();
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
  FUN_CODE_ada7();
  FUN_CODE_adb9(0xd882);
  bVar4 = cVar5 - (((DAT_EXTMEM_d881 < bVar3 - (cVar6 >> 7)) << 7) >> 7);
  cVar6 = (DAT_EXTMEM_d880 < bVar4) << 7;
  if (DAT_EXTMEM_d880 >= bVar4) {
    FUN_CODE_ae18(DAT_EXTMEM_d880 - bVar4,0xd884);
    if (-1 < cVar6) {
      FUN_CODE_adb0();
      bVar4 = cVar5 - (((param_3 < bVar3 - (cVar6 >> 7)) << 7) >> 7);
      cVar6 = (param_2 < bVar4) << 7;
      if (cVar6 < '\0') {
        FUN_CODE_ad65(param_2 - bVar4);
        FUN_CODE_ade2();
        if (cVar6 < '\0') {
          FUN_CODE_ad68(0xd882);
          FUN_CODE_ad77();
          bVar3 = BANK0_R7;
          cVar6 = BANK0_R6;
          FUN_CODE_ad68(0xd882);
          FUN_CODE_aded(DAT_EXTMEM_d885,0xd884);
          BANK0_R6 = cVar6;
          BANK0_R7 = bVar3;
          FUN_CODE_ad9b();
          cVar5 = BANK0_R6;
          bVar4 = BANK0_R7;
        }
        else {
          FUN_CODE_adb9(0xd884);
          FUN_CODE_ade2();
          if (cVar6 < '\0') {
            return;
          }
          FUN_CODE_ad77();
          bVar4 = BANK0_R7;
          cVar6 = BANK0_R6;
          FUN_CODE_ad65();
          FUN_CODE_aded(DAT_EXTMEM_d881,0xd880);
          BANK0_R6 = cVar6;
          BANK0_R7 = bVar4;
          FUN_CODE_ad9b();
          bVar4 = bVar3 + 0x88;
          cVar5 = cVar5 + ('\x13' - (((0x77 < bVar3) << 7) >> 7));
        }
        goto LAB_CODE_bb6f;
      }
    }
  }
  cVar5 = '\0';
  bVar4 = 0;
LAB_CODE_bb6f:
  FUN_CODE_adcc(cVar5,bVar4);
  cVar2 = ((param_3 < 0x32) << 7) >> 7;
  cVar6 = param_2 + cVar2;
  if ((byte)-cVar2 <= param_2) {
    cVar6 = cVar5 - (((0x9b < bVar4) << 7) >> 7);
  }
  FUN_CODE_adcc(cVar6);
  return;
}


// @@ dev_b5 bb86 callers: af64 c634 

byte FUN_CODE_bb86(char param_1,char param_2,byte param_3)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  char *pcVar7;
  
  FUN_CODE_adc0(0xd88a);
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
    FUN_CODE_ad70(DAT_EXTMEM_d889 - 0x32,0xd88c,DAT_EXTMEM_d889);
    bVar6 = param_2 - (cVar4 >> 7);
    cVar3 = DAT_EXTMEM_d88f - bVar6;
    cVar4 = DAT_EXTMEM_d88e - (param_1 - (((DAT_EXTMEM_d88f < bVar6) << 7) >> 7));
  }
  else {
    cVar4 = '\0';
    FUN_CODE_ad6f(0xd88e,DAT_EXTMEM_d889 - 0x32);
    bVar6 = param_2 - (cVar4 >> 7);
    cVar3 = DAT_EXTMEM_d88b - bVar6;
    cVar4 = DAT_EXTMEM_d88a - (param_1 - (((DAT_EXTMEM_d88b < bVar6) << 7) >> 7));
  }
  FUN_CODE_1937(cVar4,cVar3);
  FUN_CODE_15cc(0,0,0,10);
  FUN_CODE_ada0(0x32);
  FUN_CODE_181d(0xd890);
  uVar5 = FUN_CODE_ad26();
  FUN_CODE_1657(uVar5);
  cVar3 = '\0';
  uVar5 = BANK0_R0;
  uVar2 = BANK0_R1;
  cVar4 = BANK0_R2;
  FUN_CODE_170c(0,0,0,5,BANK0_R3);
  if (cVar3 < '\0') {
    bVar6 = FUN_CODE_ad2c();
    cVar4 = cVar4 - (((0xf5 < bVar6) << 7) >> 7);
    FUN_CODE_181d(0xd890,uVar5,uVar2,cVar4,bVar6 + 10);
  }
  cVar3 = (DAT_EXTMEM_d889 < 0x33) << 7;
  bVar6 = FUN_CODE_ad26(DAT_EXTMEM_d889 - 0x33);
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


// @@ dev_b5 bc17 callers: 6203 

char FUN_CODE_bc17(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  char *pcVar7;
  
  cVar6 = '\0';
  uVar2 = BANK0_R0;
  uVar3 = BANK0_R1;
  cVar4 = BANK0_R2;
  FUN_CODE_170c(0,0,0,5,BANK0_R3);
  if (cVar6 < '\0') {
    bVar5 = FUN_CODE_ad2c();
    cVar4 = cVar4 - (((0xf5 < bVar5) << 7) >> 7);
    FUN_CODE_181d(0xd890,uVar2,uVar3,cVar4,bVar5 + 10);
  }
  cVar6 = (DAT_EXTMEM_d889 < 0x33) << 7;
  bVar5 = FUN_CODE_ad26(DAT_EXTMEM_d889 - 0x33);
  if (cVar6 < '\0') {
    FUN_CODE_1657(bVar5);
    bVar1 = CARRY1(DAT_EXTMEM_d88d,bVar5);
    pcVar7 = &DAT_EXTMEM_d88c;
  }
  else {
    FUN_CODE_1657(bVar5);
    bVar1 = CARRY1(DAT_EXTMEM_d88f,bVar5);
    pcVar7 = &DAT_EXTMEM_d88e;
  }
  return *pcVar7 + (cVar4 - ((bVar1 << 7) >> 7));
}


// @@ dev_b5 bc6b callers: a406 

void FUN_CODE_bc6b(char param_1)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87d = param_1;
  if (param_1 == '\x02') {
    FUN_CODE_ebdb(1);
    uVar1 = 1;
    FUN_CODE_0552();
    FUN_CODE_fe85();
    _0_7 = 0;
    DAT_EXTMEM_d87e = uVar1;
    FUN_CODE_fcac();
    _0_6 = 1;
    FUN_CODE_0558();
    FUN_CODE_055e(2);
    FUN_CODE_fe7f(DAT_EXTMEM_d87e);
    FUN_CODE_b1af(1);
    FUN_CODE_0564(2);
    FUN_CODE_056a(0);
    FUN_CODE_0570(1);
    FUN_CODE_bd3e();
    FUN_CODE_0576(2);
    FUN_CODE_dac7(2);
  }
  else {
    if (param_1 == '\x01') {
      FUN_CODE_f0f4(1);
      FUN_CODE_057c(1);
      FUN_CODE_0570(1);
      FUN_CODE_dac7(1);
      FUN_CODE_0564(1);
      FUN_CODE_056a(1);
      FUN_CODE_055e(1);
      _0_6 = 1;
      FUN_CODE_0558();
      FUN_CODE_b1af(2);
      FUN_CODE_0576(1);
      FUN_CODE_f81b(1);
      FUN_CODE_0552(0);
      FUN_CODE_ebdb(0);
      return;
    }
    FUN_CODE_bd3e();
    FUN_CODE_0570(1);
    FUN_CODE_dac7(0);
    FUN_CODE_0564(0);
    FUN_CODE_056a(0);
    FUN_CODE_055e(0);
    _0_6 = 1;
    FUN_CODE_0558();
    FUN_CODE_b1af(0);
    FUN_CODE_0576(0);
  }
  FUN_CODE_f81b(0);
  return;
}


// @@ dev_b5 bd3e callers: bc6b 

void FUN_CODE_bd3e(void)

{
  FUN_CODE_f0f4(0);
  FUN_CODE_057c(0);
  return;
}


// @@ dev_b5 bd49 callers: 9bc5 9bcf fd78 9a19 b3e4 9284 

void FUN_CODE_bd49(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  if (param_2 != '\0') {
    FUN_CODE_ae9d(0,0xd8c1);
    FUN_CODE_079e();
    FUN_CODE_aedc();
    FUN_CODE_a739();
    FUN_CODE_be12(0x12);
    FUN_CODE_aedc();
    FUN_CODE_d161();
    bVar2 = 0xc9;
    uVar1 = 2;
    FUN_CODE_07ec(param_1,0x13,2,0xc9);
    FUN_CODE_aedc();
    FUN_CODE_d161();
    FUN_CODE_be12(0x14);
    FUN_CODE_ae4b();
    FUN_CODE_079e();
    FUN_CODE_ae59();
    FUN_CODE_079e();
    FUN_CODE_ae5e(0,0xd8c1);
    FUN_CODE_079e();
    FUN_CODE_ae81();
    FUN_CODE_a739();
    FUN_CODE_ae80(DAT_EXTMEM_b65a & 0x80 | bVar2);
    FUN_CODE_d161();
    FUN_CODE_ae80(uVar1,0xb69d);
    FUN_CODE_d161();
    FUN_CODE_ae36(bVar2,0xb6a0);
    puVar4 = &DAT_EXTMEM_b658;
    FUN_CODE_ae3a();
    uVar1 = FUN_CODE_af5d();
    *puVar4 = uVar1;
    return;
  }
  cVar3 = FUN_CODE_ae42();
  uVar1 = cVar3 == '\0';
  if ((bool)uVar1) {
    FUN_CODE_be1c(0xb0,0x95);
    FUN_CODE_be1c(0xd8,0x99);
    FUN_CODE_07ec(0x47,0x9a,2,0xc9);
    FUN_CODE_ae9b(0xd8c1);
    FUN_CODE_079e();
    FUN_CODE_ae4b();
    FUN_CODE_079e();
    return;
  }
  FUN_CODE_ae68();
  FUN_CODE_d161();
  FUN_CODE_ae80(param_1,0xb69d);
  FUN_CODE_d161();
  FUN_CODE_ae36(uVar1,0xb6a0);
  return;
}


// @@ dev_b5 be12 callers: bd49 

void FUN_CODE_be12(void)

{
  FUN_CODE_07ec(BANK0_R7,2,0xc9);
  return;
}


// @@ dev_b5 be1c callers: bd49 

void FUN_CODE_be1c(void)

{
  FUN_CODE_07ec(2,0xc9);
  return;
}


// @@ dev_b5 be24 callers: d1e4 cfcf 

/* WARNING: Removing unreachable block (CODE,0xbe82) */

byte FUN_CODE_be24(char param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  FUN_CODE_9550(0xd89c);
  FUN_CODE_94b4();
  FUN_CODE_f06b();
  DAT_EXTMEM_d89f = param_3;
  DAT_EXTMEM_d8a0 = param_4;
  FUN_CODE_9597();
  FUN_CODE_95a0();
  if (in_PSW < '\0') {
    DAT_EXTMEM_d89c = 0xee;
    DAT_EXTMEM_d89d = 0x48;
  }
  FUN_CODE_9597();
  bVar1 = DAT_EXTMEM_d8a0 + param_4;
  param_3 = param_3 - ((CARRY1(DAT_EXTMEM_d8a0,param_4) << 7) >> 7);
  cVar3 = CARRY1(DAT_EXTMEM_d89f,param_3) << 7;
  cVar2 = DAT_EXTMEM_d89f + param_3;
  FUN_CODE_95a0();
  if ((cVar3 < '\0') ||
     (FUN_CODE_9597(),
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
      FUN_CODE_93fb(DAT_EXTMEM_d89e - 0xf,DAT_EXTMEM_d89e);
      if (*pcVar4 != '\0') {
        puVar5 = &DAT_EXTMEM_d89e;
        bVar1 = DAT_EXTMEM_d89e;
        FUN_CODE_94be(DAT_EXTMEM_d89e);
        pcVar4 = &DAT_EXTMEM_d89f;
        FUN_CODE_9523(puVar5[1],*puVar5);
        if (cVar3 < '\0') {
          puVar5 = &DAT_EXTMEM_d89e;
          FUN_CODE_94bd();
          *puVar5 = 0;
          puVar5[1] = 0;
        }
        else {
          FUN_CODE_94be(bVar1);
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


// @@ dev_b5 beff callers: 

void FUN_CODE_beff(undefined1 param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  
  bVar1 = 0;
  FUN_CODE_f03c();
  if (2 < bVar1) {
    return;
  }
  cVar3 = FUN_CODE_f8a5();
  cVar2 = cVar3 == '\0';
  cVar3 = !(bool)cVar2 << 7;
  if ((bool)cVar2) {
    if ((DAT_EXTMEM_02cb & 0x10) == 0) {
      return;
    }
    return;
  }
  FUN_CODE_cabd();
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
      FUN_CODE_c840();
      DAT_EXTMEM_b6b0 = DAT_EXTMEM_b6b0 & 0xdf;
      if (cVar2 == '\0') {
        param_1 = 1;
        cVar2 = '\x01';
      }
      DAT_EXTMEM_d87e = cVar2;
      uVar4 = FUN_CODE_df9d();
      bVar1 = 0x80;
      cVar3 = '\x01';
      FUN_CODE_14bb(uVar4,param_1,cVar2);
      DAT_EXTMEM_d87c = cVar3;
      DAT_EXTMEM_d87d = bVar1;
      FUN_CODE_f9c0(cVar3 - (((0xfd < bVar1) << 7) >> 7),bVar1 + 2);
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


// @@ dev_b5 bfda callers: 

void FUN_CODE_bfda(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_4;
  if ((DAT_EXTMEM_0067 & 0x40) == 0x40) {
    FUN_CODE_06e4(0x20);
    FUN_CODE_0bb2(0);
    FUN_CODE_c01b();
    DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
    FUN_CODE_06e4(0x20);
    FUN_CODE_0bb2(1);
    return;
  }
  FUN_CODE_c01b();
  DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
  return;
}


// @@ dev_b5 c01b callers: bfda 

void FUN_CODE_c01b(void)

{
  _0_6 = 0;
  FUN_CODE_f14d(0,0,0);
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d881;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x66;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0756(DAT_EXTMEM_d880,DAT_EXTMEM_d87f,DAT_EXTMEM_d87e,8,4);
  _0_6 = 0;
  FUN_CODE_f14d(0,0,1);
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d881;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x66;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0756(DAT_EXTMEM_d880 + 4,
                DAT_EXTMEM_d87f + ('\b' - (((0xfb < DAT_EXTMEM_d880) << 7) >> 7)),DAT_EXTMEM_d87e,8,
                4);
  _0_6 = 0;
  FUN_CODE_f14d(0,0,2);
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d881;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x66;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0756(DAT_EXTMEM_d880 + 8,
                DAT_EXTMEM_d87f + ('\x10' - (((0xf7 < DAT_EXTMEM_d880) << 7) >> 7)),DAT_EXTMEM_d87e,
                8,4);
  return;
}


// @@ dev_b5 c0b4 callers: 

void FUN_CODE_c0b4(char param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  short sVar7;
  
  uVar6 = FUN_CODE_9550(0xd87f);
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
    FUN_CODE_eb6b(uVar6,DAT_EXTMEM_d87f,DAT_EXTMEM_d880,0,8);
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
    FUN_CODE_9604();
    uVar6 = 9;
    uVar1 = 0x1d;
  }
  FUN_CODE_9557(uVar6,uVar1);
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


// @@ dev_b5 c189 callers: 

byte FUN_CODE_c189(byte param_1)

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
  
  FUN_CODE_ace0(0,0xd87c);
  FUN_CODE_0b70();
  cVar8 = (1 < param_1) << 7;
  if (param_1 == 2) {
    param_1 = FUN_CODE_0b7c();
  }
  else {
    param_1 = param_1 - 1;
    if (param_1 == 0) {
      DAT_EXTMEM_d883 = 1;
      DAT_EXTMEM_d884 = 0xd8;
      DAT_EXTMEM_d885 = 0x7e;
      FUN_CODE_0b76(0x7c,0xd8,1);
      sVar9 = -0x2783;
      bVar4 = DAT_EXTMEM_da35;
      bVar5 = DAT_EXTMEM_da36;
      FUN_CODE_1937(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
      uVar3 = BANK0_R7;
      uVar2 = BANK0_R6;
      FUN_CODE_adf8(sVar9 + 1);
      BANK0_R6 = uVar2;
      BANK0_R7 = uVar3;
      FUN_CODE_ae03();
      bVar6 = FUN_CODE_ad68(0xda2b);
      bVar6 = DAT_INTMEM_2b - (((bVar6 < DAT_INTMEM_2c - (cVar8 >> 7)) << 7) >> 7);
      cVar8 = (bVar4 < bVar6) << 7;
      if (bVar4 < bVar6) {
        FUN_CODE_1937(DAT_EXTMEM_d87e,DAT_EXTMEM_d87f);
        uVar3 = BANK0_R7;
        uVar2 = BANK0_R6;
        FUN_CODE_adf8(0xd87c);
        BANK0_R6 = uVar2;
        BANK0_R7 = uVar3;
        FUN_CODE_ae03();
        bVar6 = DAT_EXTMEM_da36 - DAT_INTMEM_2c;
        FUN_CODE_ad45(DAT_EXTMEM_da35 -
                      (DAT_INTMEM_2b - (((DAT_EXTMEM_da36 < DAT_INTMEM_2c) << 7) >> 7)));
        bVar1 = CARRY1(DAT_EXTMEM_da34,bVar6);
        DAT_EXTMEM_da34 = DAT_EXTMEM_da34 + bVar6;
        DAT_EXTMEM_da33 = DAT_EXTMEM_da33 + (bVar4 - ((bVar1 << 7) >> 7));
        pcVar10 = &DAT_EXTMEM_da35;
      }
      else {
        bVar6 = FUN_CODE_adb9(bVar4 - bVar6,0xda2b);
        bVar6 = DAT_INTMEM_2b - (((bVar6 < DAT_INTMEM_2c - (cVar8 >> 7)) << 7) >> 7);
        cVar8 = (bVar4 < bVar6) << 7;
        if (cVar8 < '\0') {
          return bVar4 - bVar6;
        }
        bVar6 = DAT_INTMEM_2c - (cVar8 >> 7);
        bVar7 = bVar5 - bVar6;
        FUN_CODE_ad45(bVar4 - (DAT_INTMEM_2b - (((bVar5 < bVar6) << 7) >> 7)));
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


// @@ dev_b5 c25c callers: d9fb 

void FUN_CODE_c25c(byte param_1,char param_2,char param_3,char param_4,byte param_5,char param_6)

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
      FUN_CODE_fee5();
      if (-1 < in_PSW) {
        FUN_CODE_06e4(0x20);
      }
      FUN_CODE_07ec(DAT_EXTMEM_d88a & 0x1f,0,0,0x60);
      FUN_CODE_c320(0xd88a,1);
      FUN_CODE_c307(DAT_EXTMEM_d88b + DAT_EXTMEM_d88d,0xd88a,2,DAT_EXTMEM_d88c);
      FUN_CODE_c314(0xd88a,3,DAT_EXTMEM_d88d);
      FUN_CODE_07ec(DAT_EXTMEM_d88e & 0x1f,4,0,0x60);
      FUN_CODE_c320(0xd88e,5);
      FUN_CODE_c307(DAT_EXTMEM_d88f + DAT_EXTMEM_d891,0xd88e,6,DAT_EXTMEM_d890);
      FUN_CODE_c314(0xd88e,7,DAT_EXTMEM_d891);
    }
  }
  return;
}


// @@ dev_b5 c307 callers: c25c 

void FUN_CODE_c307(char *param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_07ec(*param_1 + (param_2 - (in_PSW >> 7)) & 0x1f,0,0x60);
  return;
}


// @@ dev_b5 c314 callers: c25c 

void FUN_CODE_c314(short param_1,char param_2)

{
  FUN_CODE_07ec(*(char *)(param_1 + 1) + param_2,0,0x60);
  return;
}


// @@ dev_b5 c320 callers: c25c 

void FUN_CODE_c320(short param_1)

{
  FUN_CODE_07ec(*(undefined1 *)(param_1 + 1),0,0x60);
  return;
}


// @@ dev_b5 c32b callers: e4d9 

byte FUN_CODE_c32b(byte param_1)

{
  DAT_EXTMEM_d87d = 0;
  if (param_1 != 3) {
    if (param_1 == 4) {
      FUN_CODE_f9d8();
      DAT_EXTMEM_d87d = 0x1f;
      return 0x1f;
    }
    if (param_1 < 6) {
      FUN_CODE_e814(1);
      FUN_CODE_e24e(0);
      FUN_CODE_de8a(0);
      FUN_CODE_dff7(0);
      FUN_CODE_dee6(0);
      FUN_CODE_e659(0);
      FUN_CODE_e0a8(0);
      FUN_CODE_f5de(0);
      FUN_CODE_f5bb(0);
      FUN_CODE_f98f(0);
      FUN_CODE_fc9c(0);
      FUN_CODE_e814(0);
      _0_6 = 1;
      FUN_CODE_f7c5();
      return DAT_EXTMEM_d87d;
    }
    if ((param_1 != 7) && (param_1 != 8)) {
      DAT_EXTMEM_d87d = 0;
      return 0;
    }
  }
  _0_6 = 0;
  FUN_CODE_f7c5();
  FUN_CODE_e0a8(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 3;
  FUN_CODE_f5bb(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 4;
  FUN_CODE_f5de(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 8;
  FUN_CODE_f98f(1);
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d | 0x10;
  FUN_CODE_fc9c(1);
  FUN_CODE_dff7(1);
  FUN_CODE_de8a(1);
  FUN_CODE_dee6(1);
  FUN_CODE_e659(1);
  FUN_CODE_e24e(1);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b5 c3f2 callers: e5b4 

void FUN_CODE_c3f2(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0x31) {
    sVar2 = -0x3bfb;
    bVar1 = FUN_CODE_d8c2(0xf);
                    /* WARNING: Could not recover jumptable at 0xc404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 c4b5 callers: 

void FUN_CODE_c4b5(byte param_1,undefined1 param_2,byte param_3,undefined1 param_4)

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
  FUN_CODE_07ec(param_1 & 0xf | param_3 << 4,0,0,0x30);
  pbVar3 = &DAT_EXTMEM_d884;
  FUN_CODE_c567(1);
  FUN_CODE_c567(2);
  DAT_EXTMEM_d8c1 = DAT_EXTMEM_d884 & 0x10 | (*pbVar3 & 0x10) >> 4;
  uVar1 = 3;
  bVar2 = 0x30;
  FUN_CODE_079e(0xee,0);
  DAT_EXTMEM_05bc = 0;
  DAT_EXTMEM_05bd = 0;
  sVar4 = 0x5be;
  FUN_CODE_c614(DAT_EXTMEM_d885,DAT_EXTMEM_d884);
  *(undefined1 *)(sVar4 + 1) = uVar1;
  puVar5 = &DAT_EXTMEM_05b7;
  FUN_CODE_c614(DAT_EXTMEM_d887,DAT_EXTMEM_d886);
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


// @@ dev_b5 c567 callers: c4b5 

void FUN_CODE_c567(short param_1)

{
  FUN_CODE_07ec(*(undefined1 *)(param_1 + 1),0,0x30);
  return;
}


// @@ dev_b5 c575 callers: 8362 

undefined1 FUN_CODE_c575(void)

{
  return DAT_EXTMEM_d890;
}


// @@ dev_b5 c578 callers: 8362 

undefined1 FUN_CODE_c578(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 c57b callers: 8148 85ac 8362 

undefined1 FUN_CODE_c57b(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 c586 callers: 8148 85ac 8362 

undefined1 FUN_CODE_c586(void)

{
  return 0;
}


// @@ dev_b5 c589 callers: 85ac 8362 

undefined1 FUN_CODE_c589(void)

{
  return 0;
}


// @@ dev_b5 c594 callers: 85ac 8362 

undefined1 FUN_CODE_c594(void)

{
  return 0;
}


// @@ dev_b5 c597 callers: 8362 

undefined1 FUN_CODE_c597(void)

{
  return 0;
}


// @@ dev_b5 c59f callers: 85ac 8362 d0dd 

undefined1 FUN_CODE_c59f(void)

{
  return 0;
}


// @@ dev_b5 c5a8 callers: 85ac 8362 

undefined1 FUN_CODE_c5a8(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b5 c5ab callers: 85ac 

undefined1 FUN_CODE_c5ab(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b5 c5b6 callers: 8148 85ac 

void FUN_CODE_c5b6(void)

{
  FUN_CODE_1937(DAT_EXTMEM_da13,DAT_EXTMEM_da14);
  return;
}


// @@ dev_b5 c5b9 callers: 8362 

void FUN_CODE_c5b9(undefined1 *param_1)

{
  FUN_CODE_1937(*param_1,param_1[1]);
  return;
}


// @@ dev_b5 c5c1 callers: 8362 

void FUN_CODE_c5c1(char param_1,char param_2,byte param_3,byte param_4,char param_5,byte param_6,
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


// @@ dev_b5 c5d0 callers: 8148 85ac 8362 

undefined1 FUN_CODE_c5d0(void)

{
  return DAT_EXTMEM_da22;
}


// @@ dev_b5 c5d9 callers: 85ac 8362 d0dd 

void FUN_CODE_c5d9(void)

{
  return;
}


// @@ dev_b5 c5e2 callers: 8148 8362 

void FUN_CODE_c5e2(char param_1,byte param_2,byte param_3,byte param_4,char param_5,char param_6,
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


// @@ dev_b5 c5f4 callers: de2e 

void FUN_CODE_c5f4(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  _1_3 = 1;
  return;
}


// @@ dev_b5 c5f5 callers: de2e 

void FUN_CODE_c5f5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  _1_3 = 1;
  return;
}


// @@ dev_b5 c5fd callers: 8362 

byte FUN_CODE_c5fd(void)

{
  return DAT_EXTMEM_da13 << 1 | CARRY1(DAT_EXTMEM_da14,DAT_EXTMEM_da14);
}


// @@ dev_b5 c60b callers: 8362 

void FUN_CODE_c60b(void)

{
  FUN_CODE_1657();
  FUN_CODE_181d(0xd891);
  return;
}


// @@ dev_b5 c60e callers: 8362 

void FUN_CODE_c60e(void)

{
  FUN_CODE_181d(0xd891);
  return;
}


// @@ dev_b5 c614 callers: c4b5 

void FUN_CODE_c614(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2 & 0xf;
  return;
}


// @@ dev_b5 c61f callers: d0dd 

char FUN_CODE_c61f(char param_1,char param_2,char param_3,char param_4,byte param_5,byte param_6)

{
  char in_PSW;
  
  return param_4 + (param_1 -
                   ((CARRY1(param_5,param_2 - ((CARRY1(param_6,param_3 - (in_PSW >> 7)) << 7) >> 7))
                    << 7) >> 7));
}


// @@ dev_b5 c62a callers: 85ac 

void FUN_CODE_c62a(char param_1,byte param_2)

{
  DAT_INTMEM_30 = param_2 + 1;
  DAT_INTMEM_2f = param_1 - (((0xfe < param_2) << 7) >> 7);
  return;
}


// @@ dev_b5 c634 callers: 

void FUN_CODE_c634(byte param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  uVar3 = FUN_CODE_acd4(0xd87d);
  FUN_CODE_e85c();
  uVar2 = 1;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = uVar3;
  FUN_CODE_e85c();
  uVar3 = BANK0_R7;
  cVar6 = (100 < DAT_EXTMEM_d87d) << 7;
  bVar4 = 100 - DAT_EXTMEM_d87d;
  DAT_EXTMEM_d882 = param_1;
  DAT_EXTMEM_d883 = uVar2;
  FUN_CODE_ad2f(0xd880,param_1,uVar2);
  FUN_CODE_add7(0xd880);
  FUN_CODE_ad45();
  FUN_CODE_ad8a();
  BANK0_R7 = uVar3;
  FUN_CODE_bb86();
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = bVar4;
  FUN_CODE_fcd9();
  if (cVar6 < '\0') {
    return;
  }
  _0_7 = 0;
  FUN_CODE_cd1a();
  FUN_CODE_f1f9();
  DAT_EXTMEM_d884 = FUN_CODE_ae0e(0xd87e);
  DAT_EXTMEM_d885 = bVar4;
  FUN_CODE_0b58();
  if (bVar4 != 1) {
    FUN_CODE_0b58();
    bVar1 = bVar4 < 3;
    if (bVar4 != 3) goto LAB_CODE_c6c4;
  }
  FUN_CODE_f52c();
  bVar4 = DAT_EXTMEM_d885 - bVar4 & 1;
  bVar1 = CARRY1(DAT_EXTMEM_d885,bVar4);
  DAT_EXTMEM_d885 = DAT_EXTMEM_d885 + bVar4;
  bVar5 = -((bVar1 << 7) >> 7);
  bVar1 = CARRY1(DAT_EXTMEM_d884,bVar5);
  DAT_EXTMEM_d884 = DAT_EXTMEM_d884 + bVar5;
LAB_CODE_c6c4:
  cVar6 = bVar1 << 7;
  bVar5 = FUN_CODE_ad68(0xd884);
  if ((param_1 ^ 0x80) < 0x80U - (((bVar5 < 1U - (cVar6 >> 7)) << 7) >> 7)) {
    param_1 = 0;
    bVar4 = 1;
  }
  DAT_EXTMEM_d884 = param_1;
  DAT_EXTMEM_d885 = bVar4;
  FUN_CODE_e050();
  FUN_CODE_fafe(2);
  _0_7 = 1;
  FUN_CODE_cd1a();
  return;
}


// @@ dev_b5 c6f3 callers: 

void FUN_CODE_c6f3(byte param_1,byte param_2,byte param_3,byte param_4)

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
  FUN_CODE_d0dd();
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2e = param_4;
  bVar4 = FUN_CODE_9bfa(0xd8b8);
  cVar6 = BANK0_R4;
  cVar2 = BANK0_R5;
  cVar3 = BANK0_R6;
  bVar5 = FUN_CODE_9bfa(0xd8b4);
  bVar8 = cVar3 - (((bVar5 < bVar4) << 7) >> 7);
  bVar1 = cVar2 - (((param_3 < bVar8) << 7) >> 7);
  FUN_CODE_9c87(param_1 - (cVar6 - (((param_2 < bVar1) << 7) >> 7)),param_2 - bVar1,param_3 - bVar8,
                bVar5 - bVar4);
  FUN_CODE_15cc();
  uVar7 = BANK0_R7;
  cVar6 = BANK0_R6;
  FUN_CODE_9c19(0xda31);
  BANK0_R6 = cVar6;
  BANK0_R7 = uVar7;
  FUN_CODE_253e();
  FUN_CODE_9d29();
  FUN_CODE_9c8a(0xda13);
  FUN_CODE_15cc();
  uVar7 = BANK0_R7;
  cVar6 = BANK0_R6;
  FUN_CODE_9c16();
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
  uVar7 = FUN_CODE_9bfa(0xd8c0);
  bVar8 = cVar6 << 1 | bVar8 >> 7;
  if (-1 < cVar6) {
    bVar8 = FUN_CODE_181d(DAT_EXTMEM_d8c3,0xd8bc,uVar7);
  }
  uVar7 = FUN_CODE_9bfa(bVar8,0xd8bc);
  FUN_CODE_a429(uVar7);
  return;
}


// @@ dev_b5 c79b callers: 

/* WARNING: Removing unreachable block (CODE,0xc7da) */

void FUN_CODE_c79b(void)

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


// @@ dev_b5 c840 callers: fad2 beff 9a19 

void FUN_CODE_c840(undefined1 param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = FUN_CODE_ae41(0,0xd886);
  if (cVar2 == '\0') {
    bVar1 = 0xc9;
    param_1 = 2;
    FUN_CODE_06ba(0xf,0x8b);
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
    cVar2 = FUN_CODE_ae42();
    if (cVar2 != '\0') {
      bVar1 = DAT_EXTMEM_d886;
      FUN_CODE_df9d();
      _1_5 = 0;
      DAT_EXTMEM_d887 = param_1;
      DAT_EXTMEM_d888 = bVar1;
      FUN_CODE_cf46();
    }
  }
  DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 & 0xf0 | DAT_EXTMEM_d886 & 0xf;
  return;
}


// @@ dev_b5 c8e4 callers: af64 

char FUN_CODE_c8e4(char param_1,byte param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_d889 = param_4;
  FUN_CODE_acdb(0);
  DAT_EXTMEM_d88e = DAT_EXTMEM_da88;
  DAT_EXTMEM_d88f = DAT_EXTMEM_da89;
  bVar4 = DAT_EXTMEM_da89;
  FUN_CODE_fc6c();
  bVar1 = param_3 - (((DAT_EXTMEM_d88f < bVar4 + 1) << 7) >> 7);
  cVar3 = (DAT_EXTMEM_d88e < bVar1) << 7;
  if (DAT_EXTMEM_d88e < bVar1) {
    FUN_CODE_fc6c(DAT_EXTMEM_d88e - bVar1);
    FUN_CODE_ad3a(0xd88e);
    DAT_EXTMEM_d88c = param_3;
    DAT_EXTMEM_d88d = bVar4;
  }
  if (DAT_EXTMEM_d889 == '\0') {
    cVar2 = FUN_CODE_c96e();
    return ((cVar2 + (param_1 - (cVar3 >> 7))) -
           (DAT_EXTMEM_d88c - (((param_2 < DAT_EXTMEM_d88d) << 7) >> 7))) +
           (param_3 - ((CARRY1(param_2 - DAT_EXTMEM_d88d,bVar4) << 7) >> 7));
  }
  if (DAT_EXTMEM_d889 == '\x01') {
    FUN_CODE_c96e();
    cVar3 = FUN_CODE_acfd(0xd88c);
    return cVar3;
  }
  bVar4 = DAT_EXTMEM_da8b + DAT_EXTMEM_d88b;
  bVar1 = DAT_EXTMEM_d88a - ((CARRY1(DAT_EXTMEM_da8b,DAT_EXTMEM_d88b) << 7) >> 7);
  cVar3 = CARRY1(DAT_EXTMEM_da8a,bVar1) << 7;
  cVar2 = DAT_EXTMEM_d88a;
  FUN_CODE_ad6f(DAT_EXTMEM_da8a + bVar1,0xd88c,bVar4);
  return cVar2 - (param_1 - (((bVar4 < param_2 - (cVar3 >> 7)) << 7) >> 7));
}


// @@ dev_b5 c96e callers: c8e4 

undefined1 FUN_CODE_c96e(void)

{
  FUN_CODE_df42();
  return DAT_EXTMEM_da8a;
}


// @@ dev_b5 c984 callers: 

void FUN_CODE_c984(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  FUN_CODE_b2ce();
  FUN_CODE_fc04();
  bVar2 = DAT_EXTMEM_dd18;
  bVar1 = DAT_EXTMEM_dd18 >> 4 & 3;
  if (bVar1 == 2) {
    bVar1 = DAT_EXTMEM_dd18 >> 7 | (DAT_EXTMEM_dd18 >> 5) << 7;
    cVar3 = (DAT_EXTMEM_dd18 >> 6) << 7;
    if (cVar3 < '\0') {
      bVar2 = DAT_EXTMEM_dd18 & 0xbf;
      bVar1 = DAT_EXTMEM_dd18 & 0xb0 | DAT_EXTMEM_db0f & 0xf;
      DAT_EXTMEM_dd18 = bVar1;
    }
    FUN_CODE_02f4(bVar1);
    if (-1 < cVar3) {
      _0_6 = 0;
      FUN_CODE_fd5e();
      FUN_CODE_f853();
      FUN_CODE_fb29();
      FUN_CODE_f92a();
      if (bVar2 == 3) {
        FUN_CODE_f853();
        FUN_CODE_fd9f(BANK0_R7,1);
      }
      FUN_CODE_fbcb(1);
    }
  }
  else if (bVar1 == 1) {
    bVar1 = DAT_EXTMEM_dd18 >> 7 | (DAT_EXTMEM_dd18 >> 5) << 7;
    cVar3 = (DAT_EXTMEM_dd18 >> 6) << 7;
    if (cVar3 < '\0') {
      bVar1 = DAT_EXTMEM_dd18 & 0xbf | 0xf;
      DAT_EXTMEM_dd18 = bVar1;
    }
    FUN_CODE_02f4(bVar1);
    if (cVar3 < '\0') {
      FUN_CODE_f92a();
      if (bVar2 == 3) {
        FUN_CODE_f853();
        FUN_CODE_fd9f(BANK0_R7,0);
      }
      FUN_CODE_f853();
      FUN_CODE_fb14();
      _0_6 = 1;
      FUN_CODE_fd5e();
      FUN_CODE_fbcb(2);
      FUN_CODE_fe73();
      FUN_CODE_fd78();
      return;
    }
  }
  return;
}


// @@ dev_b5 ca21 callers: 

void FUN_CODE_ca21(void)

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
  FUN_CODE_e9be(0x80);
  *puVar2 = 5;
  puVar2[1] = 1;
  puVar2[2] = 0;
  DAT_EXTMEM_1012 = 1;
  DAT_EXTMEM_1013 = 2;
  DAT_EXTMEM_1014 = 1;
  pcVar3 = &DAT_EXTMEM_1015;
  DAT_EXTMEM_1015 = 0;
  cVar1 = FUN_CODE_e9b5(2);
  *pcVar3 = cVar1 + -1;
  pcVar3 = pcVar3 + 1;
  *pcVar3 = cVar1 + -1;
  cVar1 = FUN_CODE_e9b5(4);
  *pcVar3 = cVar1;
  pcVar3[1] = cVar1;
  pcVar3[2] = '\x02';
  pcVar3[3] = '\x02';
  pcVar3 = pcVar3 + 4;
  FUN_CODE_e9bc(3);
  *pcVar3 = '\x01';
  pcVar3[1] = '\x04';
  pcVar3 = pcVar3 + 2;
  cVar1 = FUN_CODE_e9c0(2);
  FUN_CODE_e9c0(cVar1 + '\x01');
  *pcVar3 = '\0';
  pcVar3[1] = '\x03';
  pcVar3[2] = '\x03';
  pcVar3[3] = '\0';
  pcVar3[4] = '\x03';
  pcVar3 = pcVar3 + 5;
  cVar1 = FUN_CODE_e9c0(0);
  *pcVar3 = cVar1;
  FUN_CODE_f76b(cVar1);
  FUN_CODE_feec(0,0);
  FUN_CODE_eaf4(0xff);
  DAT_EXTMEM_1005 = 1;
  DAT_EXTMEM_1011 = 1;
  FUN_CODE_f8c0();
  FUN_CODE_f6ec();
  return;
}


// @@ dev_b5 cabd callers: fd50 beff 

byte FUN_CODE_cabd(void)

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
    FUN_CODE_aee4();
    FUN_CODE_06ba();
    if (bVar1 == 0) {
      return 0;
    }
    pbVar4 = (byte *)0x2cb;
    bVar2 = 0;
    if ((DAT_EXTMEM_02cb & 6) != 0) {
      FUN_CODE_ae61(6);
      FUN_CODE_06ba();
      if (bVar1 == 0) {
        FUN_CODE_aeed();
        bVar1 = 0;
        if ((*pbVar4 & 6) != 0) {
          FUN_CODE_ae4b();
          FUN_CODE_079e();
          bVar1 = FUN_CODE_aeed();
        }
      }
      return bVar1;
    }
  }
  else {
    bVar2 = FUN_CODE_af3e();
    bVar2 = bVar2 ^ 2;
    if (bVar2 == 0) {
      if ((DAT_EXTMEM_b674 & 0x80) == 0) {
        return 0;
      }
      cVar3 = FUN_CODE_af00();
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = FUN_CODE_af48();
      bVar2 = 0;
      if (cVar3 != '\0') {
        bVar2 = DAT_EXTMEM_b639 & 0xc0;
        if (bVar2 == 0) {
          FUN_CODE_aeae();
          FUN_CODE_f9c0(0,3);
          cVar3 = FUN_CODE_af48();
          bVar2 = 0;
          if (cVar3 != '\0') {
            FUN_CODE_aea7();
            FUN_CODE_ae3a(0xb674);
            bVar2 = FUN_CODE_f9c0(0,3);
          }
        }
        return bVar2;
      }
    }
  }
  return bVar2;
}


// @@ dev_b5 cb58 callers: fa7a 

void FUN_CODE_cb58(byte param_1,byte param_2)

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
  FUN_CODE_f42a(0,0);
  FUN_CODE_f853();
  FUN_CODE_fad2();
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
  uVar6 = FUN_CODE_d90c(BANK0_R6,BANK0_R7);
  FUN_CODE_15cc(uVar6,uVar6,uVar6,0x14);
  uVar2 = BANK0_R7;
  uVar6 = BANK0_R6;
  FUN_CODE_d918();
  BANK0_R6 = uVar6;
  BANK0_R7 = uVar2;
  FUN_CODE_d8cd();
  if (cVar3 < '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_31;
    DAT_INTMEM_2c = DAT_INTMEM_32;
  }
  else {
    DAT_INTMEM_2b = 0xf;
    DAT_INTMEM_2c = 0xff;
  }
  FUN_CODE_d8eb();
  return;
}


// @@ dev_b5 cbf0 callers: fa4c 

/* WARNING: Instruction at (CODE,0xcc1b) overlaps instruction at (CODE,0xcc1a)
    */

void FUN_CODE_cbf0(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,
                  undefined1 param_6,byte param_7)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  byte *pbVar8;
  
  pbVar8 = &DAT_EXTMEM_d87e;
  DAT_EXTMEM_d87d = param_6;
  do {
    *pbVar8 = param_7;
    pbVar8[1] = param_4;
    pbVar8[2] = param_5;
    pbVar8[3] = param_2;
    pbVar8[4] = param_3;
    FUN_CODE_1829(0xd884);
    nop();
    nop();
    nop();
    nop();
    DAT_EXTMEM_d888 = 0;
    uVar6 = FUN_CODE_fe11(0xd87d);
    FUN_CODE_f4be(uVar6);
    param_3 = FUN_CODE_fe11(0xd87f);
    while( true ) {
      FUN_CODE_e783(0x30);
      param_5 = DAT_EXTMEM_d883;
      cVar4 = DAT_EXTMEM_d881;
      FUN_CODE_f4e3(DAT_EXTMEM_d882);
      pbVar8 = &DAT_EXTMEM_d884;
      param_7 = FUN_CODE_1829();
      nop();
      nop();
      nop();
      cVar1 = P1_0;
      if (cVar1 == '\0') {
        bVar5 = (byte)((ushort)param_1 * 0x10 >> 8);
        bVar7 = (byte)((ushort)param_1 * 0x10) | 4;
        bVar2 = 0;
        bVar3 = 0;
        FUN_CODE_1744(8,0,0,bVar5,bVar7);
        FUN_CODE_181d(0xd884,DAT_EXTMEM_d884 | bVar2,DAT_EXTMEM_d885 | bVar3,DAT_EXTMEM_d886 | bVar5
                      ,DAT_EXTMEM_d887 | bVar7);
        FUN_CODE_d056(DAT_EXTMEM_d884,DAT_EXTMEM_d885,DAT_EXTMEM_d886,DAT_EXTMEM_d887);
        return;
      }
      P1_0 = 0;
      param_7 = ~param_7;
      if (cVar4 != -0x70) break;
      func_0xc8fb(param_7,0x12);
    }
  } while( true );
}


// @@ dev_b5 cc85 callers: e344 

void FUN_CODE_cc85(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  bVar1 = BANK0_R7;
  bVar2 = FUN_CODE_f270();
  *param_1 = bVar2 | bVar1;
  cVar3 = FUN_CODE_f261(0x53,param_1 + 1);
  cVar3 = FUN_CODE_f24d(cVar3 + '%');
  cVar3 = FUN_CODE_f24d(cVar3 + '#');
  cVar3 = FUN_CODE_f24d(cVar3 + '\'');
  cVar3 = FUN_CODE_f24d(cVar3 + '!');
  cVar3 = FUN_CODE_f24d(cVar3 + ')');
  cVar3 = FUN_CODE_f24d(cVar3 + -0x1b);
  cVar3 = FUN_CODE_f24d(cVar3 + -0x19);
  cVar3 = FUN_CODE_f24d(cVar3 + -0x17);
  FUN_CODE_f24d(cVar3 + -0x15);
  DAT_EXTMEM_07d2 = 0x85;
  DAT_EXTMEM_07d3 = 0;
  return;
}


// @@ dev_b5 cd1a callers: d5ba af64 c634 edee 

void FUN_CODE_cd1a(undefined1 *param_1)

{
  code cVar1;
  byte bVar2;
  undefined1 uVar3;
  code *pcVar4;
  byte *pbVar5;
  
  if (_0_7 != '\x01') {
    uVar3 = FUN_CODE_f392(0);
    *param_1 = uVar3;
    return;
  }
  pcVar4 = (code *)0xda0d;
  if ((DAT_EXTMEM_da0d & 7) == 0) {
    DAT_EXTMEM_d8d0 = 0;
    pcVar4 = FUN_CODE_d8cd + 4;
    DAT_EXTMEM_d8d1 = 0x2b;
    _1_3 = 0;
    DAT_EXTMEM_d8cf = DAT_EXTMEM_da0d & 7;
    FUN_CODE_07b0(0,2,0xb,0,0x2a);
    DAT_INTMEM_2c = DAT_INTMEM_2c + '\x01';
    if (DAT_INTMEM_2c == '\0') {
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    }
    FUN_CODE_07a4(DAT_INTMEM_2b & 0x3f,DAT_INTMEM_2c,0x30,0,0x2a);
    FUN_CODE_fae8(2);
  }
  FUN_CODE_0732(0,0,0);
  cVar1 = (code)FUN_CODE_f392(1);
  *pcVar4 = cVar1;
  uEXTMEM0002 = 0xff;
  DAT_EXTMEM_1616 = DAT_EXTMEM_1616 & 0x8f | 0x70;
  DAT_EXTMEM_1603 = 0xff;
  DAT_EXTMEM_000c = DAT_EXTMEM_000c & 0x51 | 0xae;
  DAT_EXTMEM_1617 = DAT_EXTMEM_1617 & 0xf8 | 7;
  pbVar5 = &DAT_EXTMEM_1618;
  bVar2 = FUN_CODE_f3a1(DAT_EXTMEM_1618 & 0xcf | 0x30);
  *pbVar5 = bVar2 | 0x80;
  return;
}


// @@ dev_b5 cda7 callers: d2ea 

void FUN_CODE_cda7(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte in_PSW;
  
  FUN_CODE_f853(0,0);
  FUN_CODE_fad2();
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
  uVar5 = FUN_CODE_d90c(BANK0_R6,BANK0_R7);
  FUN_CODE_15cc(uVar5,uVar5,1,0x90);
  cVar2 = BANK0_R7;
  uVar5 = BANK0_R6;
  FUN_CODE_d918();
  BANK0_R6 = uVar5;
  BANK0_R7 = cVar2;
  FUN_CODE_d8cd();
  if ((char)in_PSW < '\0') {
    DAT_INTMEM_2b = DAT_INTMEM_31;
    DAT_INTMEM_2c = DAT_INTMEM_32;
  }
  else {
    DAT_INTMEM_2b = 0xf;
    DAT_INTMEM_2c = 0xff;
  }
  FUN_CODE_d8eb();
  return;
}


// @@ dev_b5 ce33 callers: b7d9 

void FUN_CODE_ce33(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x31b7;
    bVar1 = FUN_CODE_d8c2(0,0);
                    /* WARNING: Could not recover jumptable at 0xce48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 cebd callers: d3df 

void FUN_CODE_cebd(char param_1)

{
  ushort uVar1;
  
  if (param_1 - 0x11U < 0xc) {
    uVar1 = (ushort)(param_1 - 0x11U) * 3;
                    /* WARNING: Could not recover jumptable at 0xced5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(CONCAT11((char)(uVar1 >> 8) + -0x32,0xd6) + (uVar1 & 0xff)))();
    return;
  }
  return;
}


// @@ dev_b5 cf46 callers: f1a4 c840 

void FUN_CODE_cf46(void)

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


// @@ dev_b5 cfcf callers: 9a19 

void FUN_CODE_cfcf(void)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  FUN_CODE_95c1(0xd885);
  while( true ) {
    pcVar3 = &DAT_EXTMEM_d888;
    if (0xe < DAT_EXTMEM_d888) break;
    FUN_CODE_93fb(DAT_EXTMEM_d888 - 0xf,DAT_EXTMEM_d888);
    if ((*pcVar3 != '\0') && (DAT_EXTMEM_d887 == BANK0_R7)) goto LAB_CODE_d02c;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1;
  }
  DAT_EXTMEM_d888 = 0;
  while( true ) {
    pcVar3 = &DAT_EXTMEM_d888;
    if (0xe < DAT_EXTMEM_d888) {
      return;
    }
    FUN_CODE_93fb(DAT_EXTMEM_d888 - 0xf,DAT_EXTMEM_d888);
    if (*pcVar3 == '\0') break;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1;
  }
  pcVar3 = &DAT_EXTMEM_d888;
  cVar2 = DAT_EXTMEM_d887;
  FUN_CODE_93fc(DAT_EXTMEM_d888);
  *pcVar3 = cVar2;
LAB_CODE_d02c:
  uVar1 = DAT_EXTMEM_d885;
  cVar2 = DAT_EXTMEM_d886;
  FUN_CODE_be24();
  cVar2 = DAT_EXTMEM_d886 + cVar2;
  puVar4 = &DAT_EXTMEM_d888;
  FUN_CODE_94bb(DAT_EXTMEM_d885);
  *puVar4 = uVar1;
  puVar4[1] = cVar2;
  return;
}


// @@ dev_b5 d056 callers: cbf0 

void FUN_CODE_d056(void)

{
  undefined1 *puVar1;
  
  FUN_CODE_181d(0xd889);
  DAT_EXTMEM_006a = DAT_EXTMEM_d88c & 0x3f | DAT_EXTMEM_006a & 0x2c;
  DAT_EXTMEM_006b = 0;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f099(0,8,DAT_EXTMEM_d88b & 0x7f,0);
  *puVar1 = 2;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f09b(0x10,0,DAT_EXTMEM_d88a,0,0);
  *puVar1 = 3;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f099(7,0,DAT_EXTMEM_d88c & 0x80);
  *puVar1 = 0xd;
  puVar1 = &DAT_EXTMEM_d88c;
  FUN_CODE_f09b(DAT_EXTMEM_d889,0x18,0,0,0);
  *puVar1 = 1;
  DAT_EXTMEM_006b = 1;
  DAT_EXTMEM_0069 = DAT_EXTMEM_0069 | 0x80;
  return;
}


// @@ dev_b5 d0dd callers: c6f3 85ac b556 b4e9 

void FUN_CODE_d0dd(void)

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
  FUN_CODE_c59f(0xda13,0,0,bVar6 & 0x1f,DAT_EXTMEM_0040);
  FUN_CODE_15cc();
  BANK0_R3 = uVar4;
  BANK0_R2 = uVar3;
  BANK0_R1 = uVar2;
  BANK0_R0 = uVar1;
  FUN_CODE_c61f(cVar7 + cVar5);
  FUN_CODE_c5d9();
  FUN_CODE_c61f(cVar5 + (DAT_EXTMEM_003d >> 4),0,0,0);
  return;
}


// @@ dev_b5 d161 callers: bd49 

void FUN_CODE_d161(char param_1)

{
  byte bVar1;
  short sVar2;
  
  if (param_1 - 1U < 0xf) {
    sVar2 = -0x2e8e;
    bVar1 = FUN_CODE_d8c2(0,0);
                    /* WARNING: Could not recover jumptable at 0xd171. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(sVar2 + (ushort)bVar1))();
    return;
  }
  return;
}


// @@ dev_b5 d1e4 callers: b2ce 

void FUN_CODE_d1e4(void)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  FUN_CODE_95c1(0xd898);
  while( true ) {
    pcVar3 = &DAT_EXTMEM_d89b;
    if (0xe < DAT_EXTMEM_d89b) {
      DAT_EXTMEM_d89b = 0;
      while( true ) {
        pcVar3 = &DAT_EXTMEM_d89b;
        if (0xe < DAT_EXTMEM_d89b) {
          return;
        }
        FUN_CODE_93fb(DAT_EXTMEM_d89b - 0xf,DAT_EXTMEM_d89b);
        if (*pcVar3 == '\0') break;
        DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + 1;
      }
      pcVar3 = &DAT_EXTMEM_d89b;
      cVar2 = DAT_EXTMEM_d89a;
      FUN_CODE_93fc(DAT_EXTMEM_d89b);
      *pcVar3 = cVar2;
      uVar1 = DAT_EXTMEM_d898;
      cVar2 = DAT_EXTMEM_d899;
      FUN_CODE_be24();
      cVar2 = DAT_EXTMEM_d899 + cVar2;
      puVar4 = &DAT_EXTMEM_d89b;
      FUN_CODE_94bb(DAT_EXTMEM_d898);
      *puVar4 = uVar1;
      puVar4[1] = cVar2;
      return;
    }
    FUN_CODE_93fb(DAT_EXTMEM_d89b - 0xf,DAT_EXTMEM_d89b);
    if ((*pcVar3 != '\0') && (DAT_EXTMEM_d89a == *pcVar3)) break;
    DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + 1;
  }
  return;
}


// @@ dev_b5 d267 callers: f76b 

void FUN_CODE_d267(byte *param_1,char param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\x01') {
    if (param_2 == '\x01') {
      bVar1 = FUN_CODE_e9f0();
      *param_1 = bVar1 | 3;
      return;
    }
    if (param_2 == '\x02') {
      bVar1 = FUN_CODE_e9f0();
      *param_1 = bVar1 | 4;
      return;
    }
    if (param_2 == '\x03') {
      bVar1 = FUN_CODE_e9f0();
      *param_1 = bVar1 | 5;
      return;
    }
    if (param_2 == '\x04') {
      bVar1 = FUN_CODE_e9f0();
      *param_1 = bVar1 | 6;
      return;
    }
    if (param_2 == '\x05') {
      bVar1 = FUN_CODE_e9f0();
      *param_1 = bVar1 | 7;
    }
    else if (param_2 == '\0') {
      bVar1 = FUN_CODE_e9f0();
      *param_1 = bVar1 | 2;
      return;
    }
  }
  else if (param_3 == '\0') {
    if (param_2 == '\x01') {
      bVar1 = FUN_CODE_e9e9();
      *param_1 = bVar1 | 0x18;
      return;
    }
    if (param_2 == '\x02') {
      bVar1 = FUN_CODE_e9e9();
      *param_1 = bVar1 | 0x20;
      return;
    }
    if (param_2 == '\x03') {
      bVar1 = FUN_CODE_e9e9();
      *param_1 = bVar1 | 0x28;
      return;
    }
    if (param_2 == '\x04') {
      bVar1 = FUN_CODE_e9e9();
      *param_1 = bVar1 | 0x30;
      return;
    }
    if (param_2 == '\x05') {
      bVar1 = FUN_CODE_e9e9();
      *param_1 = bVar1 | 0x38;
      return;
    }
    if (param_2 == '\0') {
      bVar1 = FUN_CODE_e9e9();
      *param_1 = bVar1 | 0x10;
      return;
    }
  }
  return;
}


// @@ dev_b5 d2ea callers: fa90 

void FUN_CODE_d2ea(void)

{
  char cVar1;
  byte bVar2;
  
  _1_3 = 0;
  FUN_CODE_f42a();
  _1_3 = _1_2 & 1;
  DAT_EXTMEM_d884 = DAT_EXTMEM_d882;
  DAT_EXTMEM_d885 = DAT_EXTMEM_d883;
  _1_4 = 0;
  FUN_CODE_cda7();
  DAT_INTMEM_2b = DAT_EXTMEM_08a7;
  DAT_INTMEM_2c = DAT_EXTMEM_08a8;
  if (_1_2 == 0) {
    bVar2 = DAT_EXTMEM_d883 ^ DAT_EXTMEM_08a8;
    if (bVar2 == 0) {
      bVar2 = DAT_EXTMEM_d882 ^ DAT_EXTMEM_08a7;
    }
    if (bVar2 != 0) {
      FUN_CODE_fabc(DAT_EXTMEM_d883);
    }
  }
  else if (DAT_EXTMEM_08a8 != 0 || DAT_EXTMEM_08a7 != 0) {
    FUN_CODE_fabc(0,0);
    cVar1 = '\0';
    DAT_INTMEM_2d = 0;
    DAT_INTMEM_2e = 0;
    do {
      FUN_CODE_f9c0(cVar1,0,1);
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


// @@ dev_b5 d366 callers: fbf1 

char FUN_CODE_d366(byte param_1,byte param_2,byte param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char *pcVar5;
  
  DAT_EXTMEM_d899 = param_3;
  DAT_EXTMEM_d89a = FUN_CODE_94b4(0);
  do {
    if (0xe < DAT_EXTMEM_d89a) {
      return DAT_EXTMEM_d89c;
    }
    bVar3 = DAT_EXTMEM_d89a;
    FUN_CODE_fea3(DAT_EXTMEM_d89a - 0xf);
    if (DAT_EXTMEM_d899 == bVar3) {
      pcVar5 = &DAT_EXTMEM_d89a;
      bVar3 = DAT_EXTMEM_d89a;
      FUN_CODE_93fc();
      cVar2 = *pcVar5 != '\0';
      if ((bool)cVar2) {
        FUN_CODE_fdfd();
        bVar4 = BANK0_R7;
        cVar1 = BANK0_R6;
        FUN_CODE_f06b();
        BANK0_R5 = bVar4;
        BANK0_R4 = cVar1;
        if (param_1 < (byte)(cVar2 - (((param_2 < bVar3 + 1) << 7) >> 7))) {
          return DAT_EXTMEM_d89c;
        }
        bVar4 = DAT_EXTMEM_d89a;
        FUN_CODE_fdfd();
        bVar3 = BANK0_R7;
        cVar1 = BANK0_R6;
        FUN_CODE_f06b();
        DAT_EXTMEM_d89c = bVar3 - bVar4;
        DAT_EXTMEM_d89b = cVar1 - (cVar2 - (((bVar3 < bVar4) << 7) >> 7));
        return DAT_EXTMEM_d89c;
      }
    }
    DAT_EXTMEM_d89a = DAT_EXTMEM_d89a + 1;
  } while( true );
}


// @@ dev_b5 d3df callers: 

void FUN_CODE_d3df(char param_1,char param_2,byte param_3)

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
    FUN_CODE_fb53(DAT_EXTMEM_d87c - 0xf,DAT_EXTMEM_d87c);
    if (cVar4 < '\0') {
      bVar3 = DAT_EXTMEM_d87c;
      FUN_CODE_fdfd();
      uVar2 = BANK0_R7;
      uVar1 = BANK0_R6;
      FUN_CODE_f06b();
      BANK0_R5 = uVar2;
      BANK0_R4 = uVar1;
      if ((byte)(param_1 - (((bVar3 < param_2 + 1U) << 7) >> 7)) <= param_3) {
        bVar3 = DAT_EXTMEM_d87c;
        FUN_CODE_fea3();
        DAT_EXTMEM_d87d = bVar3;
        FUN_CODE_fe9d(DAT_EXTMEM_d87c);
        if (DAT_EXTMEM_d87d < 0x10) {
          FUN_CODE_05ee(DAT_EXTMEM_d87d - 0x10,DAT_EXTMEM_d87d);
        }
        else if (DAT_EXTMEM_d87d < 0x1d) {
          FUN_CODE_cebd(DAT_EXTMEM_d87d - 0x1d,DAT_EXTMEM_d87d);
        }
        else {
          FUN_CODE_b5ec(DAT_EXTMEM_d87d);
        }
      }
    }
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  return;
}


// @@ dev_b5 d457 callers: b2ce f7ff 

void FUN_CODE_d457(undefined1 param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae41(param_1,0xd87d);
  FUN_CODE_af07(cVar1 == '\0');
  cVar1 = FUN_CODE_ae41();
  DAT_EXTMEM_02ab = DAT_EXTMEM_02ab & 0xfe | cVar1 == '\0';
  if (cVar1 == '\0') {
    FUN_CODE_ae4b();
    FUN_CODE_079e();
  }
  else if ((DAT_EXTMEM_b674 & 0x80) == 0x80) {
    DAT_EXTMEM_b674 = DAT_EXTMEM_b674 & 0x7f;
    FUN_CODE_ae3a();
  }
  if (DAT_EXTMEM_d87d == '\x01') {
    DAT_EXTMEM_06d1 = DAT_EXTMEM_06d1 & 0xf7;
    FUN_CODE_f86f(0);
    FUN_CODE_fc8c();
    FUN_CODE_f910();
    FUN_CODE_ee53(0,1);
    FUN_CODE_ee53(0,2);
  }
  return;
}


// @@ dev_b5 d4ce callers: 

void FUN_CODE_d4ce(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  _1_2 = 0;
  uVar1 = 100;
  DAT_EXTMEM_d88a = param_3;
  DAT_EXTMEM_d88b = param_2;
  DAT_EXTMEM_d88c = param_1;
  FUN_CODE_dbf4(0x80,0x23,0xb0,0,100);
  if (_9_1 == '\0') {
    return;
  }
  FUN_CODE_efce(0xdcb7);
  FUN_CODE_1420(uVar1);
  FUN_CODE_efce(0xdcb8);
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


// @@ dev_b5 d544 callers: dc56 

void FUN_CODE_d544(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_02c0 = DAT_EXTMEM_02c0 & 0x7d | 0x80;
    DAT_EXTMEM_02a9 = DAT_EXTMEM_02a9 & 0xb | 0x90;
    _0_7 = 1;
    FUN_CODE_fcac();
    EX0 = 1;
    DAT_EXTMEM_02aa = DAT_EXTMEM_02aa & 0xef | 0x10;
    return;
  }
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_079e(0xbf,0x40,2,0xc3);
  DAT_EXTMEM_02ae = DAT_EXTMEM_02ae & 0xfc | 1;
  DAT_EXTMEM_02a9 = DAT_EXTMEM_02a9 & 0xef;
  DAT_EXTMEM_0b00 = DAT_EXTMEM_0b00 & 0xfe | 1;
  DAT_EXTMEM_02c0 = DAT_EXTMEM_02c0 & 0x7c | 0x83;
  DAT_EXTMEM_02c2 = DAT_EXTMEM_02c2 & 0x3f | 0xc0;
  DAT_EXTMEM_02ac = DAT_EXTMEM_02ac & 0xef;
  return;
}


// @@ dev_b5 d5ba callers: 

void FUN_CODE_d5ba(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  if ((param_2 == '\x02') || (param_2 == '\x03')) {
    if (param_2 == '\x02') {
      FUN_CODE_06e4(0x20);
      FUN_CODE_d622();
    }
    _0_7 = 0;
    FUN_CODE_cd1a();
    FUN_CODE_fd24();
    return;
  }
  if ((param_2 == '\x06') || (param_2 == '\a')) {
    FUN_CODE_fd6b();
    _0_7 = 0;
    FUN_CODE_cd1a();
    FUN_CODE_072c(DAT_EXTMEM_d87f);
  }
  else if (param_2 == '\x01') {
    FUN_CODE_d622();
    _0_7 = 0;
    FUN_CODE_cd1a();
    _0_7 = 0;
    FUN_CODE_ea78();
    _0_6 = 0;
    FUN_CODE_d7ed(0x11);
    FUN_CODE_fa35(1);
    FUN_CODE_072c(DAT_EXTMEM_d87f);
    FUN_CODE_fe64();
    return;
  }
  return;
}


// @@ dev_b5 d622 callers: d5ba 

void FUN_CODE_d622(void)

{
  FUN_CODE_0732(0,0,0);
  _0_6 = 1;
  FUN_CODE_0738();
  return;
}


// @@ dev_b5 d62f callers: 

char FUN_CODE_d62f(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char in_PSW;
  
  cVar2 = FUN_CODE_0b6a();
  if (in_PSW < '\0') {
    bVar1 = DAT_EXTMEM_dcef;
    cVar2 = DAT_EXTMEM_dcf0;
    bVar3 = FUN_CODE_ad70(0xda21);
    bVar3 = bVar1 - (((bVar3 < (byte)(cVar2 - (in_PSW >> 7))) << 7) >> 7);
    cVar2 = param_1 - bVar3;
    if (param_1 < bVar3) {
      bVar3 = DAT_EXTMEM_dcf0 - param_2;
      FUN_CODE_ad44(DAT_EXTMEM_dcef);
      DAT_EXTMEM_d87c = bVar1;
      DAT_EXTMEM_d87d = bVar3;
      FUN_CODE_fec0();
      cVar4 = DAT_EXTMEM_d87d + bVar3;
      bVar1 = bVar1 - ((CARRY1(DAT_EXTMEM_d87d,bVar3) << 7) >> 7);
      cVar2 = CARRY1(DAT_EXTMEM_d87c,bVar1) << 7;
      cVar5 = DAT_EXTMEM_d87c + bVar1;
      FUN_CODE_ae18(0xda23);
      if (cVar2 < '\0') {
        FUN_CODE_fec0();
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


// @@ dev_b5 d6a1 callers: d92b 

void FUN_CODE_d6a1(byte param_1,byte param_2)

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


// @@ dev_b5 d712 callers: f00c 

undefined1 FUN_CODE_d712(char param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  uVar1 = 0x2d2b;
  FUN_CODE_1898(param_2,3);
  return *(undefined1 *)(CONCAT11(param_1 * '\x03' + (char)((ushort)uVar1 >> 8),(char)uVar1) + 2);
}


// @@ dev_b5 d715 callers: ec47 

undefined1 FUN_CODE_d715(undefined2 param_1,char param_2,undefined1 param_3)

{
  FUN_CODE_1898(param_3,3);
  return *(undefined1 *)
          (CONCAT11(param_2 * '\x03' + (char)((ushort)param_1 >> 8),(char)param_1) + 2);
}


// @@ dev_b5 d731 callers: f00c ec47 

void FUN_CODE_d731(byte *param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)*param_1 * 0x18);
  DAT_EXTMEM_d898 = (char)((ushort)*param_1 * 0x18 >> 8) - (((0xcd < bVar1) << 7) >> 7);
  DAT_EXTMEM_d899 = bVar1 + 0x32;
  DAT_EXTMEM_d89a = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d89b = DAT_EXTMEM_dca7;
  return;
}


// @@ dev_b5 d753 callers: f00c ec47 

void FUN_CODE_d753(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_13f3(8);
  FUN_CODE_13f3(9,uVar1);
  DAT_EXTMEM_d897 = uEXTMEMffff;
  return;
}


// @@ dev_b5 d771 callers: f00c ec47 

byte FUN_CODE_d771(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  return DAT_EXTMEM_d9d2 >> 6;
}


// @@ dev_b5 d780 callers: fae8 d9fb e6f0 fafe 

void FUN_CODE_d780(char param_1)

{
  byte in_PSW;
  
  DAT_EXTMEM_d8bd = param_1;
  FUN_CODE_fea9();
  if ((char)in_PSW < '\0') {
    if (DAT_EXTMEM_d8bd != '\0') {
      if ((((DAT_EXTMEM_0028 & 1) == 0) || ((DAT_EXTMEM_01d1 & 1) != 0)) ||
         ((DAT_EXTMEM_0010 & 1) == 0)) {
LAB_CODE_d7d2:
        DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0x7f;
        return;
      }
      in_PSW = in_PSW & 0xdd;
      DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0xbf | 0x40;
      if (DAT_EXTMEM_d8bd == '\x02') {
        _1_2 = 0;
        FUN_CODE_dbf4(0x40,0x31,0xc0,0,0xa8);
        if (-1 < (char)in_PSW) goto LAB_CODE_d7d2;
      }
    }
  }
  else if (DAT_EXTMEM_d8bd != '\0') {
    FUN_CODE_eb30(DAT_EXTMEM_d8bd);
    FUN_CODE_e5c1(DAT_EXTMEM_d8bd);
  }
  return;
}


// @@ dev_b5 d7ed callers: d5ba 

void FUN_CODE_d7ed(byte param_1)

{
  byte in_PSW;
  byte bVar1;
  byte bVar2;
  
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_d880 = param_1;
  if ((param_1 & 1) == 1) {
    FUN_CODE_fea9();
    bVar2 = bVar1;
    if ((-1 < (char)bVar1) && (bVar2 = bVar1 & 0xdd, (DAT_EXTMEM_0010 & 1) == 1)) {
      FUN_CODE_06e4(4);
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
    FUN_CODE_fe1b();
    FUN_CODE_fea9();
    if (-1 < (char)bVar1) {
      FUN_CODE_06e4(8);
    }
  }
  return;
}


// @@ dev_b5 d858 callers: b7d9 

void FUN_CODE_d858(char param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  
  bVar1 = BANK1_R3;
  DAT_EXTMEM_d952 = param_1;
  DAT_EXTMEM_d953 = param_2;
  uVar2 = FUN_CODE_f718(BANK1_R3,0,BANK1_R5);
  DAT_EXTMEM_d957 = *(undefined1 *)CONCAT11(param_1,uVar2);
  FUN_CODE_fe25();
  uVar2 = BANK1_R7;
  uVar3 = FUN_CODE_f718();
  *(undefined1 *)CONCAT11(param_1,uVar3) = uVar2;
  FUN_CODE_fe25(DAT_EXTMEM_d956 |
                *(byte *)CONCAT11(param_1 - (((0xfe < param_2) << 7) >> 7),param_2 + 1) & bVar1,
                BANK1_R4);
  pbVar4 = &DAT_EXTMEM_d952;
  FUN_CODE_f70c();
  bVar1 = BANK1_R3;
  FUN_CODE_f721();
  *pbVar4 = bVar1;
  FUN_CODE_f718();
  FUN_CODE_fef1();
  FUN_CODE_f711(DAT_EXTMEM_d953,DAT_EXTMEM_d952,DAT_EXTMEM_d957);
  return;
}


// @@ dev_b5 d8c2 callers: a739 a5bb ce33 df9d c3f2 d161 

char FUN_CODE_d8c2(char param_1)

{
  return param_1 * '\x03';
}


// @@ dev_b5 d8cd callers: cb58 cda7 

void FUN_CODE_d8cd(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_CODE_1657();
  DAT_INTMEM_2f = param_1;
  DAT_INTMEM_30 = param_2;
  DAT_INTMEM_31 = param_3;
  DAT_INTMEM_32 = param_4;
  FUN_CODE_170c(param_1,param_2,param_3,param_4,0,0,0xf,0xff);
  return;
}


// @@ dev_b5 d8eb callers: cb58 cda7 

void FUN_CODE_d8eb(void)

{
  DAT_EXTMEM_08a3 = DAT_EXTMEM_08a3 & 0xf0 | DAT_INTMEM_2b;
  DAT_EXTMEM_08a4 = DAT_INTMEM_2c;
  return;
}


// @@ dev_b5 d8fb callers: ece9 f910 

void FUN_CODE_d8fb(void)

{
  DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 d8fe callers: fabc 

void FUN_CODE_d8fe(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 d905 callers: f508 

byte FUN_CODE_d905(void)

{
  return DAT_EXTMEM_06c0 & 0xcf;
}


// @@ dev_b5 d90c callers: cb58 cda7 

undefined1 FUN_CODE_d90c(void)

{
  return 0;
}


// @@ dev_b5 d918 callers: cb58 cda7 

undefined1 FUN_CODE_d918(void)

{
  return 0;
}


// @@ dev_b5 d924 callers: f6ab 

byte FUN_CODE_d924(void)

{
  return DAT_EXTMEM_06c0 & 0x30;
}


// @@ dev_b5 d92b callers: 

void FUN_CODE_d92b(undefined1 param_1,char param_2,byte param_3)

{
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_3;
  DAT_EXTMEM_d882 = param_1;
  FUN_CODE_13b4(0x83,0x60,0x83,0xff,0xd8,1,0,2);
  if (DAT_EXTMEM_d881 == 0 && DAT_EXTMEM_d880 == '\0') {
    FUN_CODE_d6a1(0,0);
    return;
  }
  DAT_EXTMEM_d8dd = 1;
  DAT_EXTMEM_d8de = 0xd8;
  DAT_EXTMEM_d8df = 0x83;
  FUN_CODE_06cc(0,2,DAT_EXTMEM_d880 - (((0xfe < DAT_EXTMEM_d881) << 7) >> 7),DAT_EXTMEM_d881 + 1,
                DAT_EXTMEM_d882);
  FUN_CODE_d6a1(DAT_EXTMEM_d884,DAT_EXTMEM_d883);
  FUN_CODE_b9b8(DAT_EXTMEM_d882,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
  return;
}


// @@ dev_b5 d993 callers: 

void FUN_CODE_d993(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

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
    FUN_CODE_9567(0xd86b,0);
    do {
      FUN_CODE_952f();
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
        FUN_CODE_9567(0xd86b);
      }
      FUN_CODE_95e2();
    } while ((char)bVar3 < '\0');
  }
  else {
    TF2 = 0;
    do {
      FUN_CODE_eeb7();
      FUN_CODE_952f();
      if (_0_0 != '\0') {
        bVar3 = (bVar3 >> 7 ^ 1) << 7;
      }
    } while (((char)bVar3 < '\0') && (FUN_CODE_95e2(), (char)bVar3 < '\0'));
  }
  return;
}


// @@ dev_b5 d9fb callers: 

void FUN_CODE_d9fb(undefined1 param_1,undefined1 param_2)

{
  short sVar1;
  
  sVar1 = -0x277d;
  DAT_EXTMEM_d881 = param_1;
  DAT_EXTMEM_d882 = param_2;
  FUN_CODE_fdb9();
  DAT_EXTMEM_d890 = *(undefined1 *)(sVar1 + 1);
  DAT_EXTMEM_d891 = *(undefined1 *)(sVar1 + 2);
  FUN_CODE_c25c();
  DAT_EXTMEM_d890 = DAT_EXTMEM_d887;
  DAT_EXTMEM_d891 = DAT_EXTMEM_d888;
  FUN_CODE_8773(DAT_EXTMEM_d885,DAT_EXTMEM_d886,DAT_EXTMEM_d883,DAT_EXTMEM_d884,DAT_EXTMEM_d881,
                DAT_EXTMEM_d882);
  if ((DAT_EXTMEM_da10 >> 2 & 1) == 0) {
    FUN_CODE_d780(DAT_EXTMEM_d889);
    return;
  }
  FUN_CODE_fafe(DAT_EXTMEM_d889);
  FUN_CODE_fae8(DAT_EXTMEM_d889);
  return;
}


// @@ dev_b5 da62 callers: e972 

void FUN_CODE_da62(void)

{
  char cVar1;
  
  FUN_CODE_fdb9(0xd880);
  DAT_EXTMEM_d885 = 0;
  DAT_EXTMEM_d886 = 0;
  FUN_CODE_f474(DAT_EXTMEM_d884);
  FUN_CODE_edba(DAT_EXTMEM_d884,0x18,DAT_EXTMEM_d880,DAT_EXTMEM_d881);
  cVar1 = DAT_EXTMEM_d883;
  FUN_CODE_f499(DAT_EXTMEM_d884,DAT_EXTMEM_d882);
  FUN_CODE_06c6();
  if ((cVar1 == '\b') || (FUN_CODE_06c6(), cVar1 != '\x06')) {
    DAT_EXTMEM_d886 = 0x10;
  }
  else {
    DAT_EXTMEM_d886 = 0x90;
  }
  DAT_EXTMEM_d885 = 0;
  FUN_CODE_f2f2(0,DAT_EXTMEM_d886);
  FUN_CODE_fe2f();
  return;
}


// @@ dev_b5 dac7 callers: bc6b 

void FUN_CODE_dac7(char param_1)

{
  DAT_EXTMEM_d87f = param_1;
  if (param_1 == '\x02') {
    FUN_CODE_074a(0xd);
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


// @@ dev_b5 db2c callers: a8b0 

void FUN_CODE_db2c(void)

{
  DAT_EXTMEM_d885 = (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
  DAT_EXTMEM_d886 = DAT_EXTMEM_0045;
  return;
}


// @@ dev_b5 db51 callers: a8b0 

char FUN_CODE_db51(char param_1,char *param_2,byte param_3)

{
  return param_1 - (*param_2 - (((param_3 < (byte)param_2[1]) << 7) >> 7));
}


// @@ dev_b5 db52 callers: a8b0 

char FUN_CODE_db52(char *param_1,char param_2,byte param_3)

{
  return param_2 - (*param_1 - (((param_3 < (byte)param_1[1]) << 7) >> 7));
}


// @@ dev_b5 db5e callers: b556 

char FUN_CODE_db5e(void)

{
  return DAT_EXTMEM_d884 + (((DAT_EXTMEM_d885 < DAT_EXTMEM_d886) << 7) >> 7);
}


// @@ dev_b5 db72 callers: b556 a8b0 

undefined1 FUN_CODE_db72(void)

{
  return DAT_EXTMEM_da24;
}


// @@ dev_b5 db7b callers: a8b0 

undefined1 FUN_CODE_db7b(void)

{
  return DAT_EXTMEM_da18;
}


// @@ dev_b5 db84 callers: a8b0 

char FUN_CODE_db84(byte param_1,char param_2,char param_3,byte param_4)

{
  return (param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7))) -
         (((0xfc < param_1 + param_4) << 7) >> 7);
}


// @@ dev_b5 db90 callers: 8362 

void FUN_CODE_db90(byte param_1,byte param_2)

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
  FUN_CODE_8f08(0);
  FUN_CODE_181d(0xd899);
  DAT_EXTMEM_d897 = DAT_EXTMEM_d89b;
  DAT_EXTMEM_d898 = DAT_EXTMEM_d89c;
  bVar4 = FUN_CODE_9bfa(0xd899);
  FUN_CODE_171d(0x10);
  FUN_CODE_9cdc();
  FUN_CODE_9d1a();
  bVar5 = FUN_CODE_9cee();
  bVar5 = cVar3 - (((bVar5 < bVar4 + 1) << 7) >> 7);
  if ((param_1 < bVar5) << 7 < '\0') {
    cVar3 = '\0';
    bVar5 = 0;
  }
  else {
    FUN_CODE_9d1a(param_1 - bVar5);
    bVar5 = param_2 - bVar4;
    cVar3 = param_1 - (cVar3 - (((param_2 < bVar4) << 7) >> 7));
  }
  DAT_INTMEM_2b = cVar3;
  DAT_INTMEM_2c = bVar5;
  FUN_CODE_9cfb();
  bVar5 = cVar3 - (((bVar2 < bVar5) << 7) >> 7);
  if (bVar5 <= bVar1) {
    FUN_CODE_9cdc(bVar1 - bVar5);
  }
  return;
}


// @@ dev_b5 dbf4 callers: acbe d780 e5c1 eb30 d4ce 

/* WARNING: Removing unreachable block (CODE,0xdc2e) */
/* WARNING: Removing unreachable block (CODE,0xdc36) */
/* WARNING: Removing unreachable block (CODE,0xdc3c) */

char FUN_CODE_dbf4(undefined1 param_1,undefined1 param_2,char param_3,char param_4)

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


// @@ dev_b5 dc56 callers: e396 

void FUN_CODE_dc56(void)

{
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_eef4(0,0,0x40);
  FUN_CODE_1b0e();
  _0_6 = 1;
  FUN_CODE_d544();
  DAT_EXTMEM_d87c = 0;
  while( true ) {
    if (0x13 < DAT_EXTMEM_d87c) break;
    FUN_CODE_eef4((char)((ushort)DAT_EXTMEM_d87c * 0x10 >> 8),(char)((ushort)DAT_EXTMEM_d87c * 0x10)
                 );
    FUN_CODE_0582(0,0x10);
    FUN_CODE_eef4();
    FUN_CODE_fdac(0,0x10);
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  FUN_CODE_eef4(DAT_EXTMEM_d87c - 0x14);
  FUN_CODE_0588(5,0);
  FUN_CODE_eef4();
  FUN_CODE_e2a0(5,0);
  _0_6 = 0;
  FUN_CODE_d544();
  return;
}


// @@ dev_b5 dcb6 callers: fb67 

void FUN_CODE_dcb6(void)

{
  char cVar1;
  
  if (_0_7 == '\0') {
    cVar1 = FUN_CODE_ae42();
    if (cVar1 != '\0') {
      DAT_EXTMEM_b639 = DAT_EXTMEM_b639 & 0x3f;
      cVar1 = FUN_CODE_af48();
      if (cVar1 != '\0') {
        FUN_CODE_aea7();
        FUN_CODE_ae3a(0xb674);
        FUN_CODE_f9c0(0,3);
      }
      return;
    }
    DAT_EXTMEM_d8c1 = 0;
  }
  else {
    cVar1 = FUN_CODE_ae42();
    if (cVar1 != '\0') {
      FUN_CODE_aeae();
      DAT_EXTMEM_b639 = DAT_EXTMEM_b639 & 0x3f | 0xc0;
      return;
    }
    FUN_CODE_aeed();
    DAT_EXTMEM_d8c1 = 6;
  }
  FUN_CODE_ae61(0xf9);
  FUN_CODE_079e();
  return;
}


// @@ dev_b5 dd16 callers: e1fb 

void FUN_CODE_dd16(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2b;
  _1_3 = 0;
  FUN_CODE_07b0(0,3,3,0,0x33);
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  DAT_EXTMEM_d8d1 = 0x2e;
  _1_3 = 0;
  FUN_CODE_07b0(0,3,0,0,0x33);
  if (((((DAT_INTMEM_2b & 0xf) == 0xf) && (DAT_INTMEM_2c == -1)) && (DAT_INTMEM_2d == -1)) &&
     ((((DAT_INTMEM_2e & 0xf) == 0xf && (DAT_INTMEM_2f == -1)) && (DAT_INTMEM_30 == -1)))) {
    return;
  }
  return;
}


// @@ dev_b5 dd75 callers: 

void FUN_CODE_dd75(undefined1 param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_efb9(0xd87e,param_3,BANK0_R6);
  FUN_CODE_efc6(0xa0);
  cVar1 = FUN_CODE_ddc8(10);
  FUN_CODE_efac(cVar1 + '\n');
  FUN_CODE_efc6(0xae);
  cVar1 = FUN_CODE_ddc8(6);
  FUN_CODE_efac(cVar1 + '\x10');
  FUN_CODE_efc6(0xd0);
  FUN_CODE_0756(0,8);
  FUN_CODE_efac(DAT_EXTMEM_d87d + '\x18');
  FUN_CODE_efc6(0xda);
  FUN_CODE_0756(0,8);
  return;
}


// @@ dev_b5 ddc8 callers: dd75 

undefined1 FUN_CODE_ddc8(void)

{
  FUN_CODE_0756(0);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b5 ddd2 callers: e1fb 

void FUN_CODE_ddd2(undefined1 param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  
  puVar2 = &DAT_EXTMEM_d87e;
  FUN_CODE_9d40();
  *puVar2 = param_1;
  FUN_CODE_06e4(0x20);
  DAT_EXTMEM_0035 = DAT_EXTMEM_0035 & 0x3f | 0x80;
  pbVar3 = &DAT_EXTMEM_d882;
  bVar1 = FUN_CODE_de0b(DAT_EXTMEM_d87f,DAT_EXTMEM_d87e);
  *pbVar3 = bVar1 & 0x3f | 0xc0;
  pbVar3 = &DAT_EXTMEM_d882;
  bVar1 = FUN_CODE_de0b(DAT_EXTMEM_d881,DAT_EXTMEM_d880);
  *pbVar3 = bVar1 & 0xf | 0x10;
  return;
}


// @@ dev_b5 de0b callers: ddd2 

undefined1 FUN_CODE_de0b(undefined1 param_1,undefined1 *param_2)

{
  DAT_EXTMEM_d8dc = *param_2;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x36;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  FUN_CODE_0756(param_1,BANK0_R6,0xff,0,0x80);
  return DAT_EXTMEM_0035;
}


// @@ dev_b5 de2e callers: 9005 

void FUN_CODE_de2e(void)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d8cf = 0;
  puVar1 = &DAT_EXTMEM_d8d0;
  DAT_EXTMEM_d8d0 = 0;
  FUN_CODE_c5f4(0x2d);
  FUN_CODE_de7e(0,0);
  *puVar1 = 0;
  FUN_CODE_c5f4(0x2e);
  FUN_CODE_de7e(1,0);
  *puVar1 = 0;
  FUN_CODE_c5f5(0x2f,puVar1 + 1);
  FUN_CODE_07b0(3,0,0x30);
  DAT_INTMEM_2b = DAT_INTMEM_2f & 0x10 | (byte)((ushort)DAT_INTMEM_2d * 0x10 >> 8);
  DAT_INTMEM_2c = DAT_INTMEM_2e;
  return;
}


// @@ dev_b5 de7e callers: de2e 

void FUN_CODE_de7e(void)

{
  FUN_CODE_07b0(0x30);
  DAT_EXTMEM_d8cf = 0;
  return;
}


// @@ dev_b5 de8a callers: c32b 

void FUN_CODE_de8a(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xcf;
    FUN_CODE_eda3(0x6f29);
    return;
  }
  FUN_CODE_ed8f(0x6f29);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f29 & 0x40) != 0x40 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_ed99(0x6f29);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f29 & 0x80) != 0x80 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xcf | 0x30;
  return;
}


// @@ dev_b5 dee6 callers: c32b 

void FUN_CODE_dee6(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xfc;
    FUN_CODE_eda3(0x6f28);
    return;
  }
  DAT_EXTMEM_6f2a = DAT_EXTMEM_6f2a & 0xfc | 3;
  FUN_CODE_ed8f(0x6f28);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f28 & 0x40) != 0x40 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_ed99(0x6f28);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f28 & 0x80) != 0x80 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 df42 callers: c96e 

void FUN_CODE_df42(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  FUN_CODE_acd8(0,0xd890);
  DAT_EXTMEM_d896 = DAT_EXTMEM_da88;
  DAT_EXTMEM_d897 = DAT_EXTMEM_da89;
  bVar3 = DAT_EXTMEM_da89;
  FUN_CODE_fc6c();
  bVar1 = param_1 - (((DAT_EXTMEM_d897 < bVar3 + 1) << 7) >> 7);
  if (DAT_EXTMEM_d896 < bVar1) {
    FUN_CODE_fc6c(DAT_EXTMEM_d896 - bVar1);
    FUN_CODE_ad3a(0xd896);
    DAT_EXTMEM_d894 = param_1;
    DAT_EXTMEM_d895 = bVar3;
  }
  FUN_CODE_fe6c();
  FUN_CODE_ace8();
  cVar2 = ((bVar3 < 0x32) << 7) >> 7;
  if (param_1 < (byte)-cVar2) {
    FUN_CODE_fe6c(param_1 + cVar2);
    FUN_CODE_ace8();
  }
  else {
    param_1 = 0;
    bVar3 = 0x32;
  }
  DAT_EXTMEM_d890 = param_1;
  DAT_EXTMEM_d891 = bVar3;
  return;
}


// @@ dev_b5 df9d callers: c840 fad2 beff 

undefined1 FUN_CODE_df9d(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  
  if (param_1 - 1U < 9) {
    sVar3 = -0x2055;
    bVar1 = FUN_CODE_d8c2();
                    /* WARNING: Could not recover jumptable at 0xdfaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(sVar3 + (ushort)bVar1))();
    return uVar2;
  }
  return 0;
}


// @@ dev_b5 dff7 callers: c32b 

void FUN_CODE_dff7(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_eda3(0x6f26);
    DAT_EXTMEM_1d15 = DAT_EXTMEM_1d15 & 0xfe;
    return;
  }
  FUN_CODE_edac(0x1d15);
  FUN_CODE_ed8f(0x6f26);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f26 & 0x40) != 0x40 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_ed99(0x6f26);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f26 & 0x80) != 0x80 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 e050 callers: e2f2 a8b0 c634 

void FUN_CODE_e050(byte param_1,byte param_2)

{
  char in_PSW;
  
  DAT_EXTMEM_d886 = param_1;
  DAT_EXTMEM_d887 = param_2;
  FUN_CODE_fcd9();
  if (-1 < in_PSW) {
    if (2 < DAT_EXTMEM_d886) {
      FUN_CODE_f6cc(DAT_EXTMEM_d886 + (-4 - (((0xfe < DAT_EXTMEM_d887) << 7) >> 7)),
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


// @@ dev_b5 e0a8 callers: c32b 

void FUN_CODE_e0a8(char param_1)

{
  bool bVar1;
  char cVar2;
  
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xcf;
    FUN_CODE_edb3(9);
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
    FUN_CODE_f9c0(0,1);
  }
  FUN_CODE_f9c0(0,10);
  return;
}


// @@ dev_b5 e0fe callers: a3f5 a3c9 

void FUN_CODE_e0fe(char param_1)

{
  undefined1 uVar1;
  
  if (param_1 != '\x02') {
    if (param_1 == '\x04') {
      return;
    }
    if (param_1 != '\x05') {
      if (param_1 == '\a') {
        FUN_CODE_e147();
        FUN_CODE_02fa(3);
        FUN_CODE_ece9();
        uVar1 = 0;
        goto LAB_CODE_e143;
      }
      if (param_1 - 3U < 7) {
        FUN_CODE_e147();
        FUN_CODE_02fa(1);
        FUN_CODE_ece9();
        uVar1 = 0;
        goto LAB_CODE_e143;
      }
      if (param_1 != '\0') {
        return;
      }
    }
  }
  FUN_CODE_fe73();
  FUN_CODE_f7ff();
  FUN_CODE_02fa(2);
  uVar1 = 1;
LAB_CODE_e143:
  FUN_CODE_fbcb(uVar1);
  return;
}


// @@ dev_b5 e147 callers: e0fe 

void FUN_CODE_e147(void)

{
  _0_6 = 0;
  FUN_CODE_fd5e();
  FUN_CODE_f853();
  FUN_CODE_fb29();
  return;
}


// @@ dev_b5 e153 callers: 

void FUN_CODE_e153(char param_1)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d87c = '\0';
  FUN_CODE_058e();
  if (param_1 == '\x01') {
    FUN_CODE_ef13();
  }
  cVar2 = FUN_CODE_eefb();
  if (cVar2 == '\x04') {
    FUN_CODE_ef13();
  }
  FUN_CODE_0462();
  if (cVar2 == '\x01') {
    FUN_CODE_0594();
    if (cVar2 == '\x01') {
      FUN_CODE_ef13();
    }
  }
  if (DAT_EXTMEM_d87c == '\0') {
    return;
  }
  cVar2 = FUN_CODE_eefb();
  if (((cVar2 != '\x04') && (cVar2 != '\x03')) &&
     (bVar1 = *(byte *)CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                                DAT_EXTMEM_db0f * '\x02' - 0x1b), (char)(bVar1 << 7) < '\0')) {
    FUN_CODE_0534(bVar1 >> 1);
  }
  return;
}


// @@ dev_b5 e1a7 callers: 

void FUN_CODE_e1a7(byte param_1,byte param_2,undefined1 param_3)

{
  bool bVar1;
  
  bVar1 = param_1 < (byte)-(((param_2 < 0x9f) << 7) >> 7);
  DAT_EXTMEM_d88d = param_3;
  DAT_EXTMEM_d88e = param_1;
  DAT_EXTMEM_d88f = param_2;
  if ((!bVar1) && (param_1 < (byte)-(((param_2 < 0xa5U - ((bVar1 << 7) >> 7)) << 7) >> 7))) {
    FUN_CODE_f00c(param_2,param_3);
    return;
  }
  if (param_1 < (byte)-(((param_2 < 0x3a) << 7) >> 7)) {
    FUN_CODE_ec47(param_2);
    return;
  }
  FUN_CODE_1290(param_1 + (-1 - (((0x39 < param_2) << 7) >> 7)),param_2 - 0x3a,param_3);
  return;
}


// @@ dev_b5 e1fb callers: 

void FUN_CODE_e1fb(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char in_PSW;
  
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_0b9a();
  if (param_1 != '\0') {
    return;
  }
  FUN_CODE_dd16();
  if ((in_PSW < '\0') || (FUN_CODE_0ba0(), in_PSW < '\0')) {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  FUN_CODE_0ba6(DAT_EXTMEM_d87d,uVar5);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_0ba6(DAT_EXTMEM_d87d,BANK0_R2,0);
  uVar1 = BANK0_R5;
  uVar5 = BANK0_R4;
  FUN_CODE_0bac(BANK0_R2,BANK0_R1);
  uVar4 = BANK0_R7;
  BANK0_R4 = uVar5;
  BANK0_R5 = uVar1;
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_ddd2(uVar4);
  return;
}


// @@ dev_b5 e24e callers: c32b 

void FUN_CODE_e24e(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_eda3(9);
    return;
  }
  FUN_CODE_ed8f(9);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_0009 & 0x40) != 0x40 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_ed99(9);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_0009 & 0x80) != 0x80 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  DAT_EXTMEM_fe07 = 1;
  return;
}


// @@ dev_b5 e2a0 callers: dc56 

void FUN_CODE_e2a0(undefined1 param_1,undefined1 param_2,undefined1 param_3,byte param_4,
                  byte param_5)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d8bd = param_4;
  DAT_EXTMEM_d8be = param_3;
  DAT_EXTMEM_d8bf = param_2;
  DAT_EXTMEM_d8c0 = param_1;
  for (DAT_INTMEM_2b = param_5; DAT_INTMEM_2b < DAT_EXTMEM_d8bd; DAT_INTMEM_2b = DAT_INTMEM_2b + 1)
  {
    uVar1 = FUN_CODE_fba6(DAT_INTMEM_2b - DAT_EXTMEM_d8bd,0xd8be);
    FUN_CODE_07ec(uVar1,DAT_INTMEM_2b,2,0xc3);
    DAT_EXTMEM_d8c4 = FUN_CODE_fba3();
    FUN_CODE_080a(DAT_INTMEM_2b,0x80,6);
    DAT_EXTMEM_0b1b = DAT_EXTMEM_0b1b & 0x7f | 0x80;
    FUN_CODE_fba3();
    *(undefined1 *)(DAT_INTMEM_2b + 0x4d) = BANK0_R7;
  }
  return;
}


// @@ dev_b5 e2f2 callers: 

void FUN_CODE_e2f2(void)

{
  FUN_CODE_f36b(BANK0_R5);
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xe0 | 0xc;
  DAT_EXTMEM_0012 = DAT_EXTMEM_0012 & 0xe3;
  DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xd7;
  DAT_EXTMEM_0020 = DAT_EXTMEM_0020 & 0xf8 | 1;
  _0_6 = 0;
  FUN_CODE_fcca();
  _0_7 = 0;
  FUN_CODE_fce8();
  FUN_CODE_e050(0,0);
  FUN_CODE_f0c7(0,0);
  FUN_CODE_eab7(0,0);
  FUN_CODE_fc16(0,0);
  _0_7 = 1;
  FUN_CODE_fce8();
  return;
}


// @@ dev_b5 e344 callers: 

void FUN_CODE_e344(void)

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
  FUN_CODE_f26f(DAT_EXTMEM_07cd & 0xef);
  bVar2 = FUN_CODE_f268();
  bVar2 = FUN_CODE_f268(bVar2 | 1);
  bVar2 = FUN_CODE_f268(bVar2 | 2);
  bVar2 = FUN_CODE_f268(bVar2 | 3);
  bVar2 = FUN_CODE_f268(bVar2 | 4);
  *pcVar3 = (code)(bVar2 | 5);
  pcVar3[1] = (code)0x67;
  pcVar3[2] = (code)0x0;
  do {
    FUN_CODE_cc85(BANK0_R6);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x06');
  return;
}


// @@ dev_b5 e396 callers: 

void FUN_CODE_e396(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  FUN_CODE_04c2();
  FUN_CODE_ab81();
  FUN_CODE_feeb(0);
  FUN_CODE_04c8();
  FUN_CODE_04ce();
  FUN_CODE_dc56();
  FUN_CODE_fe07();
  FUN_CODE_04d4(3);
  uVar1 = BANK0_R7;
  FUN_CODE_04da(3);
  uVar2 = BANK0_R7;
  FUN_CODE_04e0();
  uVar3 = BANK0_R7;
  uVar4 = 3;
  FUN_CODE_04e6();
  DAT_EXTMEM_d87f = uVar3;
  BANK0_R3 = uVar2;
  BANK0_R5 = uVar1;
  DAT_EXTMEM_d880 = uVar4;
  FUN_CODE_04ec(3);
  FUN_CODE_04f2();
  FUN_CODE_04f8();
  FUN_CODE_feed();
  FUN_CODE_e4d9(4);
  return;
}


// @@ dev_b5 e3e7 callers: 

byte FUN_CODE_e3e7(byte *param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  FUN_CODE_ef0c();
  if (in_PSW < '\0') {
    *param_1 = param_2 & 0xfe;
    FUN_CODE_feaf();
  }
  pbVar4 = (byte *)0xdd0f;
  bVar1 = DAT_EXTMEM_dd0f >> 2 | DAT_EXTMEM_dd0f << 7;
  bVar3 = DAT_EXTMEM_dd0f;
  if ((char)((DAT_EXTMEM_dd0f >> 1) << 7) < '\0') {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xfd;
    bVar1 = FUN_CODE_feee();
  }
  bVar1 = FUN_CODE_ef0c(bVar1);
  bVar2 = (bVar1 >> 1 & 0x3f) >> 1 | bVar1 << 7;
  if ((char)((bVar1 >> 1) << 7) < '\0') {
    *pbVar4 = bVar3 & 0xfb;
    bVar2 = FUN_CODE_e489();
  }
  bVar1 = FUN_CODE_ef0c(bVar2);
  bVar1 = (bVar1 >> 2) << 7;
  if ((char)bVar1 < '\0') {
    *pbVar4 = bVar3 & 0xf7;
    FUN_CODE_feef();
  }
  bVar3 = DAT_EXTMEM_dd0f >> 5 | bVar1 & 0x80;
  if ((char)((DAT_EXTMEM_dd0f >> 4) << 7) < '\0') {
    DAT_EXTMEM_dd0f = DAT_EXTMEM_dd0f & 0xef;
    bVar3 = FUN_CODE_fef0();
  }
  return bVar3;
}


// @@ dev_b5 e438 callers: 

void FUN_CODE_e438(char param_1,char param_2)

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
    uVar2 = FUN_CODE_e9db();
    *puVar3 = uVar2;
    return;
  }
  if (param_2 != '\b') {
    if (param_2 == '\x10') {
      if (param_1 == '\x01') goto LAB_CODE_e468;
      goto LAB_CODE_e475;
    }
    if (param_2 != '\x04') {
      return;
    }
  }
  if (param_1 != '\x01') {
LAB_CODE_e468:
    pbVar4 = &DAT_EXTMEM_10a2;
    bVar1 = FUN_CODE_e9e1(DAT_EXTMEM_10a2 & 0x3f | 0x80);
    *pbVar4 = bVar1 | 1;
    return;
  }
LAB_CODE_e475:
  pbVar4 = &DAT_EXTMEM_10a2;
  bVar1 = FUN_CODE_e9e1(DAT_EXTMEM_10a2 & 0x3f | 0x40);
  *pbVar4 = bVar1 | 2;
  return;
}


// @@ dev_b5 e489 callers: e3e7 

void FUN_CODE_e489(void)

{
  DAT_EXTMEM_0b1b = DAT_EXTMEM_0b1b & 0x7f | 0x80;
  if (DAT_EXTMEM_da55 == '\"') {
    DAT_EXTMEM_0b1a = DAT_EXTMEM_0b1a & 0xcf | 0x20;
    FUN_CODE_edb3();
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


// @@ dev_b5 e4d9 callers: a406 e396 

void FUN_CODE_e4d9(void)

{
  FUN_CODE_c32b(0);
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


// @@ dev_b5 e527 callers: fc04 

void FUN_CODE_e527(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae42();
  if (cVar1 != '\0') {
    _0_7 = _0_6 & 1 ^ 1;
    DAT_EXTMEM_d87c = 3;
    FUN_CODE_fb7b();
    return;
  }
  if ((char)((_0_6 & 1 ^ 1) << 7) < '\0') {
    DAT_EXTMEM_d8c1 = 3;
  }
  else {
    DAT_EXTMEM_d8c1 = 0;
  }
  FUN_CODE_079e(0xfc,7,2,0xc9);
  FUN_CODE_aef9(8);
  FUN_CODE_07ec();
  FUN_CODE_07ec(0,9,2,0xc9);
  return;
}


// @@ dev_b5 e574 callers: fd9f 

void FUN_CODE_e574(char param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  if (param_1 == '\0') {
    cVar2 = FUN_CODE_ae42();
    bVar1 = cVar2 == '\0';
    if (!(bool)bVar1) {
      return;
    }
    FUN_CODE_e5b4();
    bVar3 = BANK0_R6;
    FUN_CODE_e5b4(bVar1 << 4);
    bVar3 = bVar3 | bVar1;
  }
  else {
    cVar2 = FUN_CODE_ae42();
    if (cVar2 != '\0') {
      return;
    }
    bVar3 = 0xff;
  }
  FUN_CODE_07ec(bVar3,0x62,2,0xc9);
  return;
}


// @@ dev_b5 e5b4 callers: e574 

void FUN_CODE_e5b4(void)

{
  FUN_CODE_e9f7(0x18,2,0xcd);
  FUN_CODE_c3f2();
  return;
}


// @@ dev_b5 e5c1 callers: fae8 d780 

void FUN_CODE_e5c1(byte param_1)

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
    FUN_CODE_dbf4(0x40,0,0x2f,0,0xa8);
    if (cVar1 < '\0') {
      return;
    }
  }
  DAT_EXTMEM_002f = DAT_EXTMEM_002f & 0x7f;
  return;
}


// @@ dev_b5 e60d callers: f9d8 

void FUN_CODE_e60d(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_eda3(0x6f27);
    return;
  }
  FUN_CODE_ed8f(0x6f27);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f27 & 0x40) != 0x40 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_ed99(0x6f27);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_6f27 & 0x80) != 0x80 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 e659 callers: c32b 

void FUN_CODE_e659(char param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    FUN_CODE_eda3(0x800b);
    return;
  }
  FUN_CODE_ed8f(0x800b);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_800b & 0x40) != 0x40 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  FUN_CODE_ed99(0x800b);
  while ((bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_800b & 0x80) != 0x80 &&
         (FUN_CODE_ed86(), -1 < (char)bVar1))) {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
  }
  return;
}


// @@ dev_b5 e6a5 callers: 

void FUN_CODE_e6a5(char param_1,char param_2)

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
    uVar2 = FUN_CODE_e9db();
    *puVar3 = uVar2;
    return;
  }
  if (param_2 != '\b') {
    if (param_2 == '\x10') {
      if (param_1 == '\x01') goto LAB_CODE_e6d3;
      goto LAB_CODE_e6df;
    }
    if (param_2 != '\x04') {
      return;
    }
  }
  if (param_1 != '\x01') {
LAB_CODE_e6d3:
    pbVar4 = &DAT_EXTMEM_10a2;
    bVar1 = FUN_CODE_e9e1(DAT_EXTMEM_10a2 & 0x3f | 0x80);
    *pbVar4 = bVar1 | 1;
    return;
  }
LAB_CODE_e6df:
  pbVar4 = &DAT_EXTMEM_10a2;
  bVar1 = FUN_CODE_e9e1(DAT_EXTMEM_10a2 & 0x3f | 0x40);
  *pbVar4 = bVar1 | 2;
  return;
}


// @@ dev_b5 e6f0 callers: 

void FUN_CODE_e6f0(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_ecb3();
  bVar1 = 0x60;
  FUN_CODE_06ba(0xc,0xe,0);
  FUN_CODE_06c0(bVar1 >> 2);
  FUN_CODE_f8db(DAT_EXTMEM_d87e);
  if ((DAT_EXTMEM_da10 >> 2 & 1) == 0) {
    FUN_CODE_d780(DAT_EXTMEM_d87f);
    return;
  }
  FUN_CODE_fafe(DAT_EXTMEM_d87f);
  FUN_CODE_fae8(DAT_EXTMEM_d87f);
  return;
}


// @@ dev_b5 e73a callers: e85c 

void FUN_CODE_e73a(byte param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  FUN_CODE_ace0(0,0xd889);
  bVar1 = DAT_EXTMEM_da7c;
  bVar2 = DAT_EXTMEM_da7d;
  FUN_CODE_f1f9();
  FUN_CODE_ad15(0xd88b);
  FUN_CODE_ad0a();
  cVar3 = ((bVar2 < 0x33) << 7) >> 7;
  if (bVar1 < (byte)-cVar3) {
    FUN_CODE_f1f9(bVar1 + cVar3);
    cVar3 = FUN_CODE_ad15(0xd88b);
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


// @@ dev_b5 e783 callers: cbf0 

void FUN_CODE_e783(undefined1 param_1,byte param_2,byte param_3)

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
    FUN_CODE_0756(param_3,BANK0_R6,0xff,0,param_2);
    DAT_EXTMEM_006a = DAT_EXTMEM_006a & 0x3f;
  }
  return;
}


// @@ dev_b5 e7cc callers: 

void FUN_CODE_e7cc(void)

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


// @@ dev_b5 e814 callers: c32b 

void FUN_CODE_e814(char param_1)

{
  if (param_1 == '\x01') {
    FUN_CODE_edac();
    DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xfa | 5;
    FUN_CODE_edac(0x6f26);
    FUN_CODE_edac(0x6f28);
    FUN_CODE_edac(0x800b);
    return;
  }
  DAT_EXTMEM_0009 = DAT_EXTMEM_0009 & 0xfe;
  DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xfa;
  DAT_EXTMEM_6f26 = DAT_EXTMEM_6f26 & 0xfe;
  DAT_EXTMEM_6f28 = DAT_EXTMEM_6f28 & 0xfe;
  DAT_EXTMEM_800b = DAT_EXTMEM_800b & 0xfe;
  return;
}


// @@ dev_b5 e85c callers: c634 

char FUN_CODE_e85c(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d886 = param_2;
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = 0;
  if (param_2 == 0) {
    bVar1 = DAT_EXTMEM_da7d;
    FUN_CODE_e73a(DAT_EXTMEM_da7c,DAT_EXTMEM_da7d);
    cVar2 = FUN_CODE_ad12();
    return cVar2 + (param_1 - ((CARRY1(bVar1,param_2) << 7) >> 7));
  }
  if (param_2 == 1) {
    FUN_CODE_e73a(DAT_EXTMEM_da7c,DAT_EXTMEM_da7d);
    FUN_CODE_ad12();
    cVar2 = FUN_CODE_ad0a();
    return cVar2;
  }
  return DAT_EXTMEM_da7e;
}


// @@ dev_b5 e8a4 callers: 

char FUN_CODE_e8a4(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_EXTMEM_d87d = param_1;
  DAT_EXTMEM_d87e = param_2;
  FUN_CODE_fb3e();
  if (param_2 == '\b') {
    FUN_CODE_ad4c();
    cVar2 = '\0';
    FUN_CODE_170c(0,0,0xf,0xff);
    uVar1 = 0;
    cVar2 = cVar2 < '\0';
    if ((bool)cVar2) {
      uVar1 = 0xf;
      cVar2 = -1;
    }
    else {
      FUN_CODE_ad4c();
    }
    DAT_EXTMEM_d87d = uVar1;
    DAT_EXTMEM_d87e = cVar2;
  }
  return DAT_EXTMEM_d87e;
}


// @@ dev_b5 e8ea callers: 

void FUN_CODE_e8ea(void)

{
  byte in_PSW;
  byte bVar1;
  
  DAT_EXTMEM_05b7 = DAT_EXTMEM_05b7 & 0xf | 0x40;
  DAT_EXTMEM_05cd = DAT_EXTMEM_05cd & 0xf;
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_05b9 = 0x82;
  DAT_EXTMEM_05cf = 5;
  DAT_EXTMEM_05e4 = 0;
  FUN_CODE_fe1b();
  DAT_EXTMEM_05f2 = DAT_EXTMEM_05f2 & 0xfd;
  bVar1 = bVar1 & 0xdd;
  if ((DAT_EXTMEM_da0d & 7) != 3) {
    _0_7 = 0;
    FUN_CODE_f944();
  }
  FUN_CODE_fea9();
  if (-1 < (char)bVar1) {
    FUN_CODE_06e4(8);
  }
  return;
}


// @@ dev_b5 e92f callers: aa12 

void FUN_CODE_e92f(void)

{
  DAT_EXTMEM_dcf5 = DAT_EXTMEM_0014 & 0xf | BANK0_R6 << 4;
  DAT_EXTMEM_dcf4 = DAT_EXTMEM_0016 & 0xfe | (BANK0_R6 & 0x10) >> 4;
  DAT_EXTMEM_0014 = DAT_EXTMEM_dcf5;
  DAT_EXTMEM_0016 = DAT_EXTMEM_dcf4;
  DAT_EXTMEM_0017 = BANK0_R7;
  return;
}


// @@ dev_b5 e972 callers: 

void FUN_CODE_e972(char param_1)

{
  undefined1 uVar1;
  
  DAT_EXTMEM_d87c = 0x82;
  DAT_EXTMEM_d87d = 1;
  FUN_CODE_fbb7();
  FUN_CODE_06c6();
  if (param_1 != '\b') {
    FUN_CODE_06c6();
    if (param_1 == '\n') {
      uVar1 = 0xd1;
      goto LAB_CODE_e99d;
    }
    FUN_CODE_06c6();
    if (param_1 != '\x06') {
      return;
    }
  }
  uVar1 = 0xb9;
LAB_CODE_e99d:
  DAT_EXTMEM_d884 = uEXTMEMffff;
  FUN_CODE_da62(DAT_EXTMEM_d87c,DAT_EXTMEM_d87d,0x81,0xe9,0x81,uVar1);
  return;
}


// @@ dev_b5 e9b5 callers: fdf2 ca21 

void FUN_CODE_e9b5(undefined1 param_1,short param_2)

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


// @@ dev_b5 e9bc callers: ca21 

void FUN_CODE_e9bc(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  return;
}


// @@ dev_b5 e9be callers: ca21 

void FUN_CODE_e9be(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b5 e9c0 callers: ca21 

void FUN_CODE_e9c0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  return;
}


// @@ dev_b5 e9c7 callers: f6ec 

void FUN_CODE_e9c7(undefined1 param_1)

{
  FUN_CODE_13b4(0x7c,0xff,0xd8,1,param_1,1);
  DAT_EXTMEM_d87c = 0;
  return;
}


// @@ dev_b5 e9d0 callers: f6ec 

void FUN_CODE_e9d0(void)

{
  FUN_CODE_13b4(1);
  DAT_EXTMEM_d87c = 0;
  return;
}


// @@ dev_b5 e9db callers: e6a5 e438 

byte FUN_CODE_e9db(void)

{
  DAT_EXTMEM_10a2 = DAT_EXTMEM_10a2 & 0x3f;
  return DAT_EXTMEM_10a1 & 0xfc;
}


// @@ dev_b5 e9e1 callers: e6a5 e438 

byte FUN_CODE_e9e1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_10a1 & 0xfc;
}


// @@ dev_b5 e9e9 callers: d267 

byte FUN_CODE_e9e9(void)

{
  return DAT_EXTMEM_10c0 & 199;
}


// @@ dev_b5 e9f0 callers: d267 

byte FUN_CODE_e9f0(void)

{
  return DAT_EXTMEM_10c0 & 0xf8;
}


// @@ dev_b5 e9f7 callers: e5b4 

undefined1 FUN_CODE_e9f7(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_1b0e(0x7f,0xd8,1,0,0,1);
  DAT_EXTMEM_d8cf = 1;
  DAT_EXTMEM_d8d0 = 0xd8;
  DAT_EXTMEM_d8d1 = 0x7f;
  _1_3 = 1;
  FUN_CODE_07b0(0,1,DAT_EXTMEM_d87e,DAT_EXTMEM_d87c,DAT_EXTMEM_d87d);
  return DAT_EXTMEM_d87f;
}


// @@ dev_b5 ea39 callers: 

void FUN_CODE_ea39(void)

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


// @@ dev_b5 ea78 callers: fd24 d5ba edee 

void FUN_CODE_ea78(void)

{
  if ((DAT_EXTMEM_da0f >> 1 & 3) == 1) {
    FUN_CODE_f3a9();
    _1_0 = _0_7 & 1;
    FUN_CODE_fcf7();
    _1_0 = _0_7 & 1;
    FUN_CODE_fd33();
    return;
  }
  _1_0 = 0;
  FUN_CODE_fcf7(DAT_EXTMEM_da0f);
  _1_0 = 0;
  FUN_CODE_fd33();
  if (_0_7 == 0) {
    DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0x3f;
    return;
  }
  FUN_CODE_f3a9(DAT_EXTMEM_31c0 & 0x3f | 0x80);
  return;
}


// @@ dev_b5 eab7 callers: e2f2 a8b0 f6cc 

void FUN_CODE_eab7(byte param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  char in_PSW;
  
  DAT_EXTMEM_d88a = param_1;
  DAT_EXTMEM_d88b = param_2;
  FUN_CODE_fcd9();
  if ((-1 < in_PSW) &&
     ((byte)-(((DAT_EXTMEM_d88b < 2U - (in_PSW >> 7)) << 7) >> 7) <= DAT_EXTMEM_d88a)) {
    bVar1 = 1 < DAT_EXTMEM_d88b;
    DAT_EXTMEM_d88b = DAT_EXTMEM_d88b - 2;
    DAT_EXTMEM_d88a = DAT_EXTMEM_d88a + (-1 - ((bVar1 << 7) >> 7));
  }
  bVar2 = DAT_EXTMEM_d88b;
  DAT_EXTMEM_0014 = FUN_CODE_f793(0xdcf5,DAT_EXTMEM_d88a);
  DAT_EXTMEM_0015 = bVar2;
  return;
}


// @@ dev_b5 eaf4 callers: ca21 

void FUN_CODE_eaf4(char param_1)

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


// @@ dev_b5 eb30 callers: d780 fafe 

void FUN_CODE_eb30(byte param_1)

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
    FUN_CODE_dbf4(0x20,0,0x10,0,0xa8);
    if (cVar1 < '\0') {
      return;
    }
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xef;
  return;
}


// @@ dev_b5 eb6b callers: c0b4 

undefined1 FUN_CODE_eb6b(char param_1,char param_2)

{
  undefined1 uVar1;
  short sVar2;
  
  sVar2 = -0x277f;
  uVar1 = FUN_CODE_9550();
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


// @@ dev_b5 eba4 callers: 8b64 

void FUN_CODE_eba4(char param_1,byte param_2)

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
  FUN_CODE_9d7a(cVar3,DAT_EXTMEM_d897,DAT_EXTMEM_d898);
  *pcVar5 = cVar4;
  return;
}


// @@ dev_b5 ebc4 callers: 8b64 

void FUN_CODE_ebc4(undefined1 *param_1)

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
  FUN_CODE_9d7a(cVar1,*param_1,*pcVar3);
  *pcVar3 = cVar2;
  return;
}


// @@ dev_b5 ebdb callers: bc6b 

void FUN_CODE_ebdb(char param_1)

{
  if (param_1 == '\x01') {
    if ((DAT_EXTMEM_800e & 0x80) == 0) {
      DAT_EXTMEM_800f = DAT_EXTMEM_800f & 0xe7;
      DAT_EXTMEM_800e = DAT_EXTMEM_800e & 0x7f | 0x80;
      FUN_CODE_f9c0(0,6);
    }
  }
  else {
    DAT_EXTMEM_800e = DAT_EXTMEM_800e & 0x7f;
  }
  DAT_EXTMEM_800f = DAT_EXTMEM_800f & 0xe7 | 0x18;
  return;
}


// @@ dev_b5 ec11 callers: 

void FUN_CODE_ec11(void)

{
  byte bVar1;
  
  bVar1 = 0;
  FUN_CODE_f03c();
  if (bVar1 < 3) {
    DAT_EXTMEM_d8cf = 0;
    DAT_EXTMEM_d8d0 = 0;
    DAT_EXTMEM_d8d1 = 0x2b;
    _1_3 = 1;
    FUN_CODE_07b0(0,1,0x15,2,0xcd);
    if (((DAT_INTMEM_2b & 0xf0) == 0) || ((DAT_INTMEM_2b & 0xf0) == 0x10)) {
      return;
    }
  }
  return;
}


// @@ dev_b5 ec47 callers: e1a7 

void FUN_CODE_ec47(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d891 = FUN_CODE_d771(0xd890);
  FUN_CODE_d715(0x810b);
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar1 = BANK0_R1;
  FUN_CODE_d715(0x810b);
  FUN_CODE_d753();
  FUN_CODE_d731(0xd890);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  BANK0_R1 = uVar1;
  BANK0_R2 = uVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_b8c9();
  return;
}


// @@ dev_b5 ec7d callers: b9b8 

void FUN_CODE_ec7d(void)

{
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d887;
  DAT_EXTMEM_d8dd = 7;
  DAT_EXTMEM_d8de = 0xd3;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 eca9 callers: b9b8 

char FUN_CODE_eca9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d888 * -0x7a;
}


// @@ dev_b5 ecb3 callers: e6f0 

void FUN_CODE_ecb3(char param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_fee5();
  if (-1 < in_PSW) {
    FUN_CODE_06e4(0x20);
  }
  DAT_EXTMEM_d8c1 = DAT_EXTMEM_d880 == '\x01';
  FUN_CODE_079e(0xfe,0xc,0,0x60);
  return;
}


// @@ dev_b5 ece9 callers: e0fe 

void FUN_CODE_ece9(void)

{
  FUN_CODE_f550(0x16);
  FUN_CODE_f550(0x18);
  FUN_CODE_f550(0x17);
  FUN_CODE_f179();
  _0_6 = 0;
  FUN_CODE_fd42();
  DAT_EXTMEM_06d4 = DAT_EXTMEM_06d4 & 0xef;
  DAT_EXTMEM_06c0 = 0;
  DAT_EXTMEM_06c1 = DAT_EXTMEM_06c1 & 0xf;
  DAT_EXTMEM_dd19 = DAT_EXTMEM_dd19 & 0xf8;
  FUN_CODE_d8fb();
  FUN_CODE_fc3a();
  return;
}


// @@ dev_b5 ed1e callers: fd5e 

void FUN_CODE_ed1e(void)

{
  char in_PSW;
  
  if (_0_7 == '\0') {
    FUN_CODE_fec8();
    if (in_PSW < '\0') {
      FUN_CODE_ed46();
      _1_0 = 0;
      FUN_CODE_fa90();
      _1_0 = 0;
      FUN_CODE_0300();
    }
  }
  else {
    FUN_CODE_fec8();
    if (-1 < in_PSW) {
      _1_0 = 1;
      FUN_CODE_0300();
      FUN_CODE_ed46();
      _1_0 = 1;
      FUN_CODE_fa90();
      return;
    }
  }
  return;
}


// @@ dev_b5 ed46 callers: ed1e 

void FUN_CODE_ed46(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_0306();
  DAT_EXTMEM_d87e = param_1;
  DAT_EXTMEM_d87f = param_2;
  return;
}


// @@ dev_b5 ed52 callers: 

void FUN_CODE_ed52(char param_1)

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


// @@ dev_b5 ed86 callers: dff7 de8a e60d e24e dee6 e659 

char FUN_CODE_ed86(void)

{
  char cVar1;
  
  cVar1 = DAT_INTMEM_2b;
  DAT_INTMEM_2b = DAT_INTMEM_2b + -1;
  return cVar1 + -1;
}


// @@ dev_b5 ed8f callers: dff7 de8a e60d e24e dee6 e659 

void FUN_CODE_ed8f(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  DAT_INTMEM_2b = 0x32;
  return;
}


// @@ dev_b5 ed99 callers: dff7 de8a e60d e24e dee6 e659 

void FUN_CODE_ed99(byte *param_1)

{
  *param_1 = *param_1 & 0xdf | 0x20;
  DAT_INTMEM_2b = 0x32;
  return;
}


// @@ dev_b5 eda3 callers: dff7 de8a e60d e24e dee6 e659 

void FUN_CODE_eda3(byte *param_1)

{
  *param_1 = *param_1 & 0xdf;
  *param_1 = *param_1 & 0xef;
  return;
}


// @@ dev_b5 edac callers: f9d8 dff7 f5de e814 

void FUN_CODE_edac(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b5 edb3 callers: e489 f5bb fc9c e0a8 f601 f98f 

void FUN_CODE_edb3(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b5 edba callers: da62 

void FUN_CODE_edba(undefined1 param_1,byte param_2,byte param_3)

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
    bVar1 = FUN_CODE_f745();
    *pbVar3 = bVar1 | 0x40;
    puVar4 = (undefined1 *)0xd889;
    FUN_CODE_f732(DAT_EXTMEM_d888,BANK0_R6,0xff,0,DAT_EXTMEM_d887);
    FUN_CODE_0756();
    uVar2 = FUN_CODE_f745();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 edee callers: 

void FUN_CODE_edee(undefined1 param_1,char param_2)

{
  _0_7 = 1;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_cd1a();
  _0_7 = 1;
  FUN_CODE_ea78();
  if (DAT_EXTMEM_d87c == '\x03') {
LAB_CODE_ee10:
    FUN_CODE_073e(DAT_EXTMEM_d87d);
    return;
  }
  if (DAT_EXTMEM_d87c == '\x04') {
    FUN_CODE_0744(4,DAT_EXTMEM_d87d);
  }
  else if (DAT_EXTMEM_d87c == '\x02') goto LAB_CODE_ee10;
  return;
}


// @@ dev_b5 ee21 callers: b6e8 

void FUN_CODE_ee21(char param_1)

{
  char cVar1;
  char cVar2;
  
  FUN_CODE_059a();
  cVar2 = (param_1 == '\0') << 7;
  if (param_1 == '\x01') {
    return;
  }
  cVar1 = DAT_EXTMEM_dd0f;
  FUN_CODE_eeed();
  if (cVar2 < '\0') {
    FUN_CODE_045c();
    if (cVar1 == '\x01') {
      FUN_CODE_0594();
      if (cVar1 == '\x01') {
        return;
      }
    }
  }
  else {
    FUN_CODE_045c();
    if (cVar1 == '\x01') {
      FUN_CODE_0594();
      if (cVar1 == '\x01') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b5 ee53 callers: d457 

void FUN_CODE_ee53(byte param_1,char param_2)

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


// @@ dev_b5 ee85 callers: ab81 

char FUN_CODE_ee85(byte param_1)

{
  return (param_1 & 7) << 3;
}


// @@ dev_b5 ee8d callers: ab81 

void FUN_CODE_ee8d(byte param_1)

{
  DAT_EXTMEM_06a3 = DAT_EXTMEM_06a3 & 0xc0 | param_1 & 0x3f;
  return;
}


// @@ dev_b5 ee99 callers: ab81 

char FUN_CODE_ee99(void)

{
  return DAT_INTMEM_35 - (DAT_INTMEM_37 - (((DAT_INTMEM_36 < DAT_INTMEM_38) << 7) >> 7));
}


// @@ dev_b5 eea5 callers: ab81 

char FUN_CODE_eea5(void)

{
  char in_PSW;
  
  return DAT_INTMEM_37 -
         (DAT_INTMEM_35 - (((DAT_INTMEM_38 < (byte)(DAT_INTMEM_36 - (in_PSW >> 7))) << 7) >> 7));
}


// @@ dev_b5 eeb0 callers: ab81 

void FUN_CODE_eeb0(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b5 eeb7 callers: d993 

void FUN_CODE_eeb7(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = TF2;
  if (cVar1 != '\0') {
    TF2 = 0;
    bVar2 = FUN_CODE_956f(BANK3_R6);
    *param_1 = bVar2 | 8;
    _8_0 = 1;
    if (4 < (DAT_EXTMEM_ffad & 7)) {
      FUN_CODE_9439((DAT_EXTMEM_ffad & 7) - 5);
    }
    _7_7 = 1;
  }
  return;
}


// @@ dev_b5 eee9 callers: febb b6e8 

byte FUN_CODE_eee9(void)

{
  return DAT_EXTMEM_dd0f >> 7 | (DAT_EXTMEM_dd0f >> 5) << 7;
}


// @@ dev_b5 eeed callers: ef7c f68a ee21 

byte FUN_CODE_eeed(byte param_1)

{
  return param_1 >> 7 | (param_1 >> 5) << 7;
}


// @@ dev_b5 eef4 callers: dc56 

void FUN_CODE_eef4(void)

{
  return;
}


// @@ dev_b5 eefb callers: b6e8 e153 

byte FUN_CODE_eefb(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b5 ef02 callers: b6e8 

byte FUN_CODE_ef02(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dd0e >> 4;
}


// @@ dev_b5 ef0c callers: e3e7 

byte FUN_CODE_ef0c(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_dd0f >> 1 | in_PSW & 0x80;
}


// @@ dev_b5 ef13 callers: e153 

void FUN_CODE_ef13(void)

{
  DAT_EXTMEM_d87c = 1;
  return;
}


// @@ dev_b5 ef1a callers: 

void FUN_CODE_ef1a(char *param_1)

{
  DAT_INTMEM_41 = '\0';
  while( true ) {
    FUN_CODE_93fc(DAT_INTMEM_41);
    if ((*param_1 != '\0') && (*param_1 == BANK1_R7)) break;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    if (DAT_INTMEM_41 == '\x0f') {
      return;
    }
  }
  FUN_CODE_93fc(DAT_INTMEM_41);
  *param_1 = '\0';
  return;
}


// @@ dev_b5 ef4b callers: 

void FUN_CODE_ef4b(char *param_1)

{
  DAT_INTMEM_41 = '\0';
  while( true ) {
    FUN_CODE_93fc(DAT_INTMEM_41);
    if ((*param_1 != '\0') && (*param_1 == BANK2_R7)) break;
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    if (DAT_INTMEM_41 == '\x0f') {
      return;
    }
  }
  FUN_CODE_93fc(DAT_INTMEM_41);
  *param_1 = '\0';
  return;
}


// @@ dev_b5 ef7c callers: 

byte FUN_CODE_ef7c(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  
  cVar3 = (1 < DAT_EXTMEM_dd0e >> 4) << 7;
  if (DAT_EXTMEM_dd0e >> 4 != 2) {
    return DAT_EXTMEM_dd0e >> 4;
  }
  bVar1 = DAT_EXTMEM_dd0f;
  bVar2 = FUN_CODE_eeed(2);
  if (cVar3 < '\0') {
    return bVar2;
  }
  bVar2 = bVar1 >> 6 | (bVar1 >> 4) << 7;
  if ((char)((bVar1 >> 5) << 7) < '\0') {
    return bVar2;
  }
  return bVar2;
}


// @@ dev_b5 efac callers: dd75 

void FUN_CODE_efac(void)

{
  DAT_EXTMEM_d8dc = DAT_EXTMEM_d87e;
  DAT_EXTMEM_d8dd = 0x23;
  return;
}


// @@ dev_b5 efb9 callers: dd75 

void FUN_CODE_efb9(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0x23;
  return;
}


// @@ dev_b5 efc6 callers: dd75 

void FUN_CODE_efc6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 2;
  _1_3 = 0;
  return;
}


// @@ dev_b5 efce callers: d4ce 

undefined1 FUN_CODE_efce(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b5 efdc callers: 

void FUN_CODE_efdc(void)

{
  byte bVar1;
  byte *pbVar2;
  
  DAT_EXTMEM_ffc4 = DAT_EXTMEM_ffc4 & 199 | 0x10;
  HIFLG_0 = 1;
  DAT_EXTMEM_ffb0 = DAT_EXTMEM_ffb0 & 0xf | 0xf0;
  pbVar2 = &DAT_EXTMEM_ffae;
  DAT_EXTMEM_ffae = 0xff;
  bVar1 = FUN_CODE_956f();
  *pbVar2 = bVar1 | 0x10;
  FUN_CODE_9439();
  bVar1 = FUN_CODE_956f();
  *pbVar2 = bVar1 | 0x80;
  *pbVar2 = *pbVar2 & 0x7f | 4;
  return;
}


// @@ dev_b5 f00c callers: e1a7 

void FUN_CODE_f00c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d891 = FUN_CODE_d771(0xd890);
  FUN_CODE_d712();
  uVar3 = BANK0_R3;
  uVar2 = BANK0_R2;
  uVar1 = BANK0_R1;
  FUN_CODE_d712();
  FUN_CODE_d753();
  FUN_CODE_d731(0xd890);
  DAT_EXTMEM_d89c = DAT_EXTMEM_d891;
  BANK0_R1 = uVar1;
  BANK0_R2 = uVar2;
  BANK0_R3 = uVar3;
  FUN_CODE_b8c9();
  return;
}


// @@ dev_b5 f03c callers: ec11 f92a beff f853 f31b 

byte FUN_CODE_f03c(byte param_1)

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


// @@ dev_b5 f06b callers: d3df be24 d366 

byte FUN_CODE_f06b(void)

{
  byte bVar1;
  byte bVar2;
  
  FUN_CODE_9564();
  bVar1 = DAT_INTMEM_4b - DAT_EXTMEM_d8a2;
  bVar2 = DAT_INTMEM_4a - (DAT_EXTMEM_d8a1 - (((DAT_INTMEM_4b < DAT_EXTMEM_d8a2) << 7) >> 7));
  FUN_CODE_002e();
  bVar1 = 0x80 - (((bVar1 < 0x80) << 7) >> 7);
  if (bVar1 <= (bVar2 ^ 0x80)) {
    FUN_CODE_9564((bVar2 ^ 0x80) - bVar1);
  }
  return DAT_EXTMEM_d8a2;
}


// @@ dev_b5 f099 callers: d056 

void FUN_CODE_f099(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_171d(param_1,param_1);
  DAT_EXTMEM_0069 = param_2;
  return;
}


// @@ dev_b5 f09b callers: d056 

void FUN_CODE_f09b(undefined1 param_1)

{
  FUN_CODE_171d();
  DAT_EXTMEM_0069 = param_1;
  return;
}


// @@ dev_b5 f0a7 callers: f4be f4e3 

void FUN_CODE_f0a7(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x69;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 f0c0 callers: f4be f4e3 

byte FUN_CODE_f0c0(void)

{
  return DAT_EXTMEM_006a & 0x3f;
}


// @@ dev_b5 f0c7 callers: e2f2 b556 a8b0 af64 

void FUN_CODE_f0c7(byte param_1,undefined1 param_2)

{
  char in_PSW;
  
  DAT_EXTMEM_d889 = param_1;
  DAT_EXTMEM_d88a = param_2;
  FUN_CODE_fcd9();
  if (-1 < in_PSW) {
    DAT_EXTMEM_001e = DAT_EXTMEM_dcf3 & 0xfd | (DAT_EXTMEM_d889 & 1) * '\x02';
    DAT_EXTMEM_001c = DAT_EXTMEM_d88a;
    DAT_EXTMEM_dcf3 = DAT_EXTMEM_001e;
  }
  return;
}


// @@ dev_b5 f0f4 callers: bc6b bd3e 

byte FUN_CODE_f0f4(byte param_1)

{
  byte bVar1;
  
  if (param_1 == 1) {
    DAT_EXTMEM_0009 = DAT_EXTMEM_0009 & 0xf7 | 8;
    DAT_EXTMEM_dd1a = 2;
  }
  else {
    if (param_1 != 0) {
      return param_1;
    }
    DAT_EXTMEM_0009 = DAT_EXTMEM_0009 & 0xf7;
    DAT_EXTMEM_dd1a = 1;
  }
  bVar1 = DAT_SFR_91;
  bVar1 = bVar1 & 0xef | 0x10;
  DAT_SFR_91 = bVar1;
  return bVar1;
}


// @@ dev_b5 f121 callers: b2ce 

void FUN_CODE_f121(void)

{
  _0_6 = 0;
  FUN_CODE_fd42();
  if ((DAT_EXTMEM_06c0 & 0x20) == 0x20) {
    DAT_EXTMEM_06c6 = DAT_EXTMEM_06c6 & 0x3f;
  }
  if ((DAT_EXTMEM_06c0 & 0x10) == 0x10) {
    DAT_EXTMEM_06c7 = DAT_EXTMEM_06c7 & 0x3f;
  }
  _0_6 = 1;
  FUN_CODE_fd42();
  return;
}


// @@ dev_b5 f14d callers: c01b 

void FUN_CODE_f14d(undefined1 param_1,char param_2)

{
  DAT_EXTMEM_0066 = param_1;
  DAT_EXTMEM_0067 = (DAT_EXTMEM_0067 & 0x4b | param_2 << 4 | ((_0_6 << 7) >> 7) * -4) & 0x77 | 0x80;
  return;
}


// @@ dev_b5 f179 callers: f405 ece9 b2ce f910 

void FUN_CODE_f179(void)

{
  _0_6 = 0;
  FUN_CODE_fd42();
  DAT_EXTMEM_06c6 = DAT_EXTMEM_06c6 & 0x37 | 0xc0;
  DAT_EXTMEM_06c7 = DAT_EXTMEM_06c7 & 0x37 | 0xc0;
  _0_6 = 1;
  FUN_CODE_fd42();
  FUN_CODE_fc5c(3);
  return;
}


// @@ dev_b5 f1a4 callers: b3e4 

void FUN_CODE_f1a4(void)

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
  FUN_CODE_cf46();
  return;
}


// @@ dev_b5 f1cf callers: 

void FUN_CODE_f1cf(void)

{
  DAT_EXTMEM_d8a1 = 0;
  DAT_EXTMEM_d8a2 = 0;
  FUN_CODE_070e(0,0,0,8);
  FUN_CODE_0714(0);
  _0_6 = 0;
  FUN_CODE_071a();
  FUN_CODE_0720();
  _0_7 = 1;
  FUN_CODE_0726();
  FUN_CODE_f44f(0,10,1);
  return;
}


// @@ dev_b5 f1f9 callers: f6cc e73a c634 

byte FUN_CODE_f1f9(char param_1,byte param_2)

{
  bool bVar1;
  char in_PSW;
  
  FUN_CODE_f789(0x14);
  DAT_EXTMEM_d88d = param_1;
  DAT_EXTMEM_d88e = param_2;
  FUN_CODE_fcd9();
  if (-1 < in_PSW) {
    bVar1 = 0xfd < DAT_EXTMEM_d88e;
    DAT_EXTMEM_d88e = DAT_EXTMEM_d88e + 2;
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d88e;
}


// @@ dev_b5 f223 callers: f405 

void FUN_CODE_f223(char param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_f8a5();
  if (cVar1 == '\0') {
    return;
  }
  if ((param_1 == '\x03') && ((DAT_EXTMEM_0b00 & 3) == 0)) {
    return;
  }
  return;
}


// @@ dev_b5 f24d callers: cc85 

char FUN_CODE_f24d(undefined1 param_1,undefined1 param_2,char param_3)

{
  DAT_EXTMEM_07d3 = *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
  return param_3 * '\n';
}


// @@ dev_b5 f261 callers: cc85 

char FUN_CODE_f261(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  return param_3 * '\n';
}


// @@ dev_b5 f268 callers: e344 

byte FUN_CODE_f268(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x67;
  param_2[2] = 0;
  return DAT_EXTMEM_07d1 & 0xf8;
}


// @@ dev_b5 f26f callers: e344 

byte FUN_CODE_f26f(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_07d1 & 0xf8;
}


// @@ dev_b5 f270 callers: cc85 

byte FUN_CODE_f270(void)

{
  return DAT_EXTMEM_07d1 & 0xf8;
}


// @@ dev_b5 f277 callers: 

void FUN_CODE_f277(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae42();
  if (cVar1 == '\0') {
    FUN_CODE_aef7();
    FUN_CODE_07ec();
    FUN_CODE_07ec(2,0x25,2,0xc9);
    return;
  }
  DAT_EXTMEM_b683 = 0;
  DAT_EXTMEM_b684 = 2;
  return;
}


// @@ dev_b5 f2a0 callers: 

void FUN_CODE_f2a0(undefined1 param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  
  cVar1 = (param_3 == '\0') << 7;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  if ((param_3 == '\x01') && (FUN_CODE_fee9(), -1 < cVar1)) {
    FUN_CODE_0b88();
  }
  else {
    FUN_CODE_0b8e(0,0);
  }
  FUN_CODE_0b94(DAT_EXTMEM_d87f,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b5 f2c9 callers: b8c1 b8b7 b7d9 

void FUN_CODE_f2c9(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_d952 = param_2;
  DAT_EXTMEM_d953 = param_3;
  FUN_CODE_fe25();
  puVar1 = &DAT_EXTMEM_d952;
  FUN_CODE_f70c();
  FUN_CODE_f721();
  *puVar1 = param_1;
  FUN_CODE_fef1(DAT_EXTMEM_d952,DAT_EXTMEM_d953);
  return;
}


// @@ dev_b5 f2f2 callers: da62 

void FUN_CODE_f2f2(void)

{
  DAT_EXTMEM_0089 = DAT_EXTMEM_0089 & 0xe0 | BANK0_R5 & 0x1f;
  DAT_EXTMEM_008a = DAT_EXTMEM_008a & 0x81 | BANK0_R6 & 0x7e;
  DAT_EXTMEM_0020 = DAT_EXTMEM_0020 & 0x7f | BANK0_R5 & 0x80;
  return;
}


// @@ dev_b5 f31b callers: 

void FUN_CODE_f31b(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = 0;
  FUN_CODE_f03c();
  if (((bVar1 < 3) && (cVar2 = FUN_CODE_f8a5(), cVar2 != '\0')) && ((DAT_EXTMEM_dcd8 & 1) != 0)) {
    DAT_EXTMEM_dcd8 = DAT_EXTMEM_dcd8 & 0xfe;
    return;
  }
  return;
}


// @@ dev_b5 f343 callers: fb14 

void FUN_CODE_f343(char param_1)

{
  char cVar1;
  
  if ((param_1 - 3U < 3) && (cVar1 = FUN_CODE_f8a5(), cVar1 != '\0')) {
    DAT_EXTMEM_dcd8 = DAT_EXTMEM_dcd8 & 0xfe;
    DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xfe | 1;
  }
  return;
}


// @@ dev_b5 f36b callers: e2f2 

void FUN_CODE_f36b(char param_1)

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


// @@ dev_b5 f392 callers: cd1a 

byte FUN_CODE_f392(undefined1 param_1)

{
  DAT_EXTMEM_000c = param_1;
  DAT_EXTMEM_1617 = DAT_EXTMEM_1617 & 0xf8;
  DAT_EXTMEM_1618 = DAT_EXTMEM_1618 & 0xcf;
  return DAT_EXTMEM_161c & 0x7f;
}


// @@ dev_b5 f3a1 callers: cd1a 

byte FUN_CODE_f3a1(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_161c & 0x7f;
}


// @@ dev_b5 f3a9 callers: ea78 

void FUN_CODE_f3a9(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_31a0 = DAT_EXTMEM_31a0 & 0x77;
  DAT_EXTMEM_31b0 = DAT_EXTMEM_31b0 & 0x3f;
  return;
}


// @@ dev_b5 f3b9 callers: 

void FUN_CODE_f3b9(void)

{
  byte bVar1;
  
  bVar1 = *(byte *)CONCAT11(-0x26 - (((0x1bU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                            DAT_EXTMEM_db0f * '\x02' - 0x1c) & 7;
  if (((bVar1 == 3) || (bVar1 == 2)) || (bVar1 == 5)) {
    FUN_CODE_0312();
    FUN_CODE_fd92();
  }
  return;
}


// @@ dev_b5 f3df callers: fc4b 

void FUN_CODE_f3df(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = _0_7 << 7;
  bVar2 = FUN_CODE_13da(DAT_EXTMEM_dcd1 + 1,DAT_EXTMEM_dcd0 - (((0xfe < DAT_EXTMEM_dcd1) << 7) >> 7)
                        ,DAT_EXTMEM_dccf,bVar1);
  FUN_CODE_1420(bVar2 & 0x7f | bVar1);
  return;
}


// @@ dev_b5 f405 callers: 

void FUN_CODE_f405(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_f223();
  if (in_PSW < '\0') {
    _0_6 = 0;
    FUN_CODE_fd5e();
    FUN_CODE_f853();
    FUN_CODE_fb29();
    FUN_CODE_f179();
    FUN_CODE_fbcb(1);
  }
  FUN_CODE_0330(DAT_EXTMEM_d87c);
  return;
}


// @@ dev_b5 f42a callers: cb58 d2ea f624 

void FUN_CODE_f42a(void)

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


// @@ dev_b5 f44f callers: f1cf 

void FUN_CODE_f44f(undefined1 param_1,byte param_2,char param_3)

{
  if (param_3 == '\0') {
    DAT_EXTMEM_3a2c = param_1;
    DAT_EXTMEM_3a2f = param_2;
    return;
  }
  DAT_EXTMEM_3a32 = param_2 & 0xf;
  return;
}


// @@ dev_b5 f474 callers: da62 

void FUN_CODE_f474(undefined1 param_1,byte param_2,byte param_3)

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
    bVar1 = FUN_CODE_f745();
    *pbVar3 = bVar1 | 0x80;
    puVar4 = (undefined1 *)0xd887;
    FUN_CODE_f72c();
    FUN_CODE_0756(0,0x18);
    uVar2 = FUN_CODE_f745();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f499 callers: da62 

void FUN_CODE_f499(undefined1 param_1,byte param_2,byte param_3)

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
    bVar1 = FUN_CODE_f745();
    *pbVar3 = bVar1 | 0xc0;
    puVar4 = (undefined1 *)0xd887;
    FUN_CODE_f72c();
    FUN_CODE_0756(0,4);
    uVar2 = FUN_CODE_f745();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f4be callers: cbf0 

void FUN_CODE_f4be(undefined1 param_1,byte param_2,byte param_3)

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
    bVar1 = FUN_CODE_f0c0();
    *pbVar3 = bVar1 | 0x80;
    puVar4 = (undefined1 *)0xd889;
    FUN_CODE_f0a7();
    FUN_CODE_0756(0,0x90);
    uVar2 = FUN_CODE_f0c0();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f4e3 callers: cbf0 

void FUN_CODE_f4e3(undefined1 param_1,byte param_2,byte param_3)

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
    bVar1 = FUN_CODE_f0c0();
    *pbVar3 = bVar1 | 0xc0;
    puVar4 = (undefined1 *)0xd889;
    FUN_CODE_f0a7();
    FUN_CODE_0756(0,0x20);
    uVar2 = FUN_CODE_f0c0();
    *puVar4 = uVar2;
  }
  return;
}


// @@ dev_b5 f508 callers: b2ce 

void FUN_CODE_f508(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x01') {
    bVar1 = FUN_CODE_d905();
    *param_1 = bVar1 | 0x20;
    return;
  }
  if (param_2 == '\x02') {
    bVar1 = FUN_CODE_d905();
    *param_1 = bVar1 | 0x10;
    return;
  }
  if (param_2 == '\x03') {
    bVar1 = FUN_CODE_d905();
    *param_1 = bVar1 | 0x30;
    return;
  }
  bVar1 = FUN_CODE_d905();
  *param_1 = bVar1;
  return;
}


// @@ dev_b5 f52c callers: c634 

void FUN_CODE_f52c(void)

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
  FUN_CODE_f7a0(bVar1,0x1d,bVar3 | DAT_EXTMEM_001e & 1);
  return;
}


// @@ dev_b5 f550 callers: fbf1 ece9 b2ce fc8c b6e8 9a19 

void FUN_CODE_f550(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_93fc(cVar1);
    if ((*param_1 != '\0') && (*param_1 == BANK0_R7)) break;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\x0f') {
      return;
    }
  }
  FUN_CODE_93fc(cVar1);
  *param_1 = '\0';
  return;
}


// @@ dev_b5 f574 callers: fb29 

void FUN_CODE_f574(char param_1)

{
  char cVar1;
  
  if ((param_1 - 3U < 3) && (cVar1 = FUN_CODE_f8a5(), cVar1 != '\0')) {
    DAT_EXTMEM_b63b = DAT_EXTMEM_b63b & 0xfe;
    DAT_EXTMEM_dcd7 = 0;
  }
  return;
}


// @@ dev_b5 f598 callers: 

void FUN_CODE_f598(void)

{
  DAT_EXTMEM_23aa = 1;
  DAT_EXTMEM_23ab = 0x1d;
  DAT_EXTMEM_23bb = DAT_EXTMEM_23bb & 0x80 | 0x7f;
  DAT_EXTMEM_23b2 = DAT_EXTMEM_23b2 & 0xfa | 5;
  return;
}


// @@ dev_b5 f5bb callers: c32b 

void FUN_CODE_f5bb(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f1 = DAT_EXTMEM_00f1 & 0xbf;
    FUN_CODE_edb3(0x6f26);
    return;
  }
  DAT_EXTMEM_6f26 = DAT_EXTMEM_6f26 & 0xfd;
  DAT_EXTMEM_00f1 = DAT_EXTMEM_00f1 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 f5de callers: c32b 

void FUN_CODE_f5de(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xfe;
    DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xf5 | 10;
    return;
  }
  DAT_EXTMEM_6f29 = DAT_EXTMEM_6f29 & 0xf5;
  FUN_CODE_edac(0xf0);
  return;
}


// @@ dev_b5 f601 callers: f9d8 

void FUN_CODE_f601(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xfb;
    FUN_CODE_edb3(0x6f27);
    return;
  }
  DAT_EXTMEM_6f27 = DAT_EXTMEM_6f27 & 0xfd;
  DAT_EXTMEM_00f0 = DAT_EXTMEM_00f0 & 0xfb | 4;
  return;
}


// @@ dev_b5 f624 callers: fe79 

void FUN_CODE_f624(void)

{
  DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0x3f | 0x80;
  DAT_EXTMEM_08a3 = DAT_EXTMEM_08a3 & 0xf0;
  DAT_EXTMEM_08a4 = 0x30;
  _1_3 = 0;
  FUN_CODE_f42a();
  FUN_CODE_fabc(0,0);
  _8_6 = 1;
  return;
}


// @@ dev_b5 f646 callers: a8b0 

void FUN_CODE_f646(void)

{
  DAT_EXTMEM_dcf6 = DAT_EXTMEM_0018 & 0xf | BANK0_R6 << 4;
  DAT_EXTMEM_0018 = DAT_EXTMEM_dcf6;
  DAT_EXTMEM_001b = BANK0_R7;
  return;
}


// @@ dev_b5 f668 callers: a049 

void FUN_CODE_f668(void)

{
  DAT_INTMEM_2b = (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
  DAT_INTMEM_2c = DAT_EXTMEM_0045;
  return;
}


// @@ dev_b5 f68a callers: 

void FUN_CODE_f68a(char param_1)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  byte *pbVar3;
  
  pbVar3 = &DAT_EXTMEM_dd0f;
  bVar1 = BANK0_R7;
  bVar2 = DAT_EXTMEM_dd0f;
  FUN_CODE_eeed();
  if ((in_PSW < '\0') && (param_1 == '\x02')) {
    *pbVar3 = bVar2 & 0xbf;
  }
  DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | bVar1 & 0xf;
  return;
}


// @@ dev_b5 f6ab callers: b2ce 

void FUN_CODE_f6ab(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_d924();
  if (cVar1 == '0') {
    return;
  }
  cVar1 = FUN_CODE_d924();
  if (cVar1 == ' ') {
    return;
  }
  cVar1 = FUN_CODE_d924();
  if (cVar1 == '\x10') {
    return;
  }
  return;
}


// @@ dev_b5 f6cc callers: e050 

void FUN_CODE_f6cc(char param_1,byte param_2)

{
  DAT_EXTMEM_d888 = param_1;
  DAT_EXTMEM_d889 = param_2;
  FUN_CODE_f1f9();
  FUN_CODE_eab7(DAT_EXTMEM_d888 + (param_1 - ((CARRY1(DAT_EXTMEM_d889,param_2) << 7) >> 7)) +
                (-1 - (((1 < DAT_EXTMEM_d889 + param_2) << 7) >> 7)),(DAT_EXTMEM_d889 + param_2) - 2
               );
  return;
}


// @@ dev_b5 f6ec callers: ca21 

void FUN_CODE_f6ec(void)

{
  FUN_CODE_e9d0(0x7c,0x5d,0x83,0xff,0xd8,1,0);
  FUN_CODE_e9c7(0x5e,0x83);
  FUN_CODE_e9c7(0x5f,0x83);
  return;
}


// @@ dev_b5 f70c callers: f2c9 d858 

void FUN_CODE_f70c(undefined2 *param_1,undefined1 param_2)

{
  *(undefined1 *)*param_1 = param_2;
  return;
}


// @@ dev_b5 f711 callers: d858 

void FUN_CODE_f711(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_2,param_1) = param_3;
  return;
}


// @@ dev_b5 f718 callers: d858 

undefined1 FUN_CODE_f718(void)

{
  return DAT_EXTMEM_d953;
}


// @@ dev_b5 f721 callers: f2c9 d858 

char FUN_CODE_f721(char param_1,byte param_2)

{
  return param_1 - (((0xfe < param_2) << 7) >> 7);
}


// @@ dev_b5 f72c callers: f499 f474 

void FUN_CODE_f72c(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x88;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 f732 callers: edba 

void FUN_CODE_f732(undefined1 *param_1)

{
  DAT_EXTMEM_d8dc = *param_1;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x88;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b5 f745 callers: f499 edba f474 

byte FUN_CODE_f745(void)

{
  return DAT_EXTMEM_0089 & 0x3f;
}


// @@ dev_b5 f74c callers: 

void FUN_CODE_f74c(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    FUN_CODE_940e(cVar1);
    if (*param_1 == BANK1_R7) {
      FUN_CODE_940e(cVar1);
      *param_1 = '\0';
      return;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\f');
  return;
}


// @@ dev_b5 f76b callers: a406 ca21 

void FUN_CODE_f76b(char param_1)

{
  if (((param_1 != '\x02') && (param_1 != '\x03')) && (param_1 == '\0')) {
    FUN_CODE_d267(2,0);
    FUN_CODE_d267(2,1);
    FUN_CODE_fdc5();
  }
  return;
}


// @@ dev_b5 f789 callers: f1f9 fe6c 

undefined1 FUN_CODE_f789(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 f793 callers: fc16 eab7 

void FUN_CODE_f793(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2 & 0xf;
  return;
}


// @@ dev_b5 f79d callers: fc7c fc6c 

byte FUN_CODE_f79d(char param_1,byte *param_2,char param_3)

{
  return param_1 * param_3 | *param_2;
}


// @@ dev_b5 f7a0 callers: f52c 

byte FUN_CODE_f7a0(byte param_1,byte *param_2)

{
  return param_1 | *param_2;
}


// @@ dev_b5 f7a7 callers: 

void FUN_CODE_f7a7(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_93fc(cVar1);
    if ((*param_1 == BANK0_R7) && (*param_1 != '\0')) break;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\x0f') {
      return;
    }
  }
  return;
}


// @@ dev_b5 f7c5 callers: c32b 

void FUN_CODE_f7c5(void)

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


// @@ dev_b5 f7e2 callers: b8c9 

void FUN_CODE_f7e2(void)

{
  DAT_EXTMEM_3a0b = DAT_EXTMEM_d89d | DAT_EXTMEM_3a0b & 0x3a;
  return;
}


// @@ dev_b5 f7f3 callers: b8c9 

undefined1 FUN_CODE_f7f3(void)

{
  return DAT_EXTMEM_d894;
}


// @@ dev_b5 f7ff callers: e0fe 

void FUN_CODE_f7ff(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_fe79();
  FUN_CODE_030c();
  uVar1 = BANK0_R7;
  FUN_CODE_0312();
  uVar2 = BANK0_R7;
  BANK0_R7 = uVar1;
  FUN_CODE_d457(uVar2);
  _0_6 = 1;
  FUN_CODE_fd42();
  FUN_CODE_fc5c(1);
  return;
}


// @@ dev_b5 f81b callers: bc6b 

void FUN_CODE_f81b(char param_1)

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


// @@ dev_b5 f837 callers: fe79 

void FUN_CODE_f837(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  FUN_CODE_b08b();
  FUN_CODE_91a0();
  FUN_CODE_b3e4();
  FUN_CODE_af26();
  cVar1 = FUN_CODE_ae41();
  uVar2 = FUN_CODE_af07(cVar1 == '\0');
  *param_1 = uVar2;
  return;
}


// @@ dev_b5 f853 callers: c984 cb58 f405 e147 b2ce cda7 

void FUN_CODE_f853(void)

{
  char cVar1;
  
  cVar1 = '\0';
  FUN_CODE_f03c();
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


// @@ dev_b5 f86f callers: d457 

void FUN_CODE_f86f(byte param_1)

{
  DAT_EXTMEM_6f01 = DAT_EXTMEM_6f01 & 0xf8 | param_1;
  DAT_EXTMEM_6f00 = DAT_EXTMEM_6f00 & 0x88 | param_1 << 4 | param_1;
  return;
}


// @@ dev_b5 f88a callers: fc8c 9a19 

void FUN_CODE_f88a(void)

{
  FUN_CODE_aef7();
  FUN_CODE_07ec();
  FUN_CODE_07ec(0x40,0x25,2,0xc9);
  DAT_EXTMEM_b683 = 0;
  DAT_EXTMEM_b684 = 0x40;
  return;
}


// @@ dev_b5 f8a5 callers: f574 f223 f92a f343 beff f31b 

byte FUN_CODE_f8a5(void)

{
  return DAT_EXTMEM_0b00 & 1 ^ 1;
}


// @@ dev_b5 f8ae callers: f95d fc28 

void FUN_CODE_f8ae(void)

{
  byte in_PSW;
  
  DAT_EXTMEM_b674 = DAT_EXTMEM_b674 & 0x7f | in_PSW & 0x80;
  return;
}


// @@ dev_b5 f8c0 callers: ca21 

void FUN_CODE_f8c0(void)

{
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_09c6(0x7c,0xd8,1,1,2);
  DAT_EXTMEM_1046 = DAT_EXTMEM_d87c;
  return;
}


// @@ dev_b5 f8db callers: e6f0 

void FUN_CODE_f8db(char param_1)

{
  byte bVar1;
  code cVar2;
  code *pcVar3;
  
  pcVar3 = FUN_CODE_11dc;
  if (param_1 == '\x01') {
    bVar1 = FUN_CODE_ab6a(DAT_EXTMEM_11dc & 0xfd | 2);
    *pcVar3 = (code)(bVar1 | 0x80);
    return;
  }
  cVar2 = (code)FUN_CODE_ab6a(DAT_EXTMEM_11dc & 0xfd);
  *pcVar3 = cVar2;
  return;
}


// @@ dev_b5 f910 callers: d457 

void FUN_CODE_f910(char param_1)

{
  FUN_CODE_fe54();
  if (param_1 == '\x04') {
    FUN_CODE_f179();
  }
  FUN_CODE_d8fb();
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_08a0 = DAT_EXTMEM_08a0 & 0xbf;
  return;
}


// @@ dev_b5 f92a callers: c984 

void FUN_CODE_f92a(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = 0;
  FUN_CODE_f03c();
  if (2 < bVar1) {
    return;
  }
  cVar2 = FUN_CODE_f8a5();
  if (cVar2 == '\0') {
    return;
  }
  return;
}


// @@ dev_b5 f944 callers: e8ea 

void FUN_CODE_f944(void)

{
  DAT_EXTMEM_d8c1 = _0_7 << 7;
  FUN_CODE_079e(0x7f,0x25,0,0x2a);
  return;
}


// @@ dev_b5 f95d callers: 

void FUN_CODE_f95d(void)

{
  if (DAT_EXTMEM_d952 - 3U < 3) {
    FUN_CODE_f8ae();
  }
  return;
}


// @@ dev_b5 f976 callers: 

void FUN_CODE_f976(char param_1)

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


// @@ dev_b5 f98f callers: c32b 

void FUN_CODE_f98f(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_6f28 = DAT_EXTMEM_6f28 & 0xf5 | 10;
    return;
  }
  DAT_EXTMEM_6f28 = DAT_EXTMEM_6f28 & 0xf5;
  FUN_CODE_edb3(0xf0);
  return;
}


// @@ dev_b5 f9a8 callers: b2ce 

void FUN_CODE_f9a8(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_ae42();
  if ((bool)(DAT_EXTMEM_dcd6 & 1) == (cVar1 == '\0')) {
    return;
  }
  return;
}


// @@ dev_b5 f9c0 callers: ab81 b19a b8c9 fbf1 b08b beff cabd e0a8 dcb6 d2ea ebdb 

/* WARNING: Removing unreachable block (CODE,0xf9cc) */
/* WARNING: Removing unreachable block (CODE,0xf9d2) */
/* WARNING: Removing unreachable block (CODE,0xf9d3) */

void FUN_CODE_f9c0(char param_1,char param_2)

{
  char cVar1;
  
  if ((param_2 == '\0' && param_1 == '\0') || (cVar1 = TR2, cVar1 == '\0')) {
    return;
  }
  do {
  } while( true );
}


// @@ dev_b5 f9d8 callers: c32b 

void FUN_CODE_f9d8(void)

{
  FUN_CODE_edac(0x6f27);
  FUN_CODE_e60d(0);
  FUN_CODE_f601(0);
  DAT_EXTMEM_6f27 = DAT_EXTMEM_6f27 & 0xfe;
  return;
}


// @@ dev_b5 f9f0 callers: a8b0 

char FUN_CODE_f9f0(byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = 3 - (((param_2 < 0xd8) << 7) >> 7);
  if (param_1 < bVar1) {
    return param_1 - bVar1;
  }
  return param_1 + (-4 - (((0xcc < param_2) << 7) >> 7));
}


// @@ dev_b5 fa07 callers: 

void FUN_CODE_fa07(char *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    FUN_CODE_940e(cVar1);
    if (*param_1 == BANK0_R7) {
      FUN_CODE_940e(cVar1);
      *param_1 = '\0';
      return;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\f');
  return;
}


// @@ dev_b5 fa1e callers: 

byte FUN_CODE_fa1e(char param_1)

{
  if (param_1 - 3U < 3) {
    return DAT_EXTMEM_dcd5 >> 6;
  }
  return param_1 - 6;
}


// @@ dev_b5 fa35 callers: d5ba 

void FUN_CODE_fa35(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_05cf = DAT_EXTMEM_05cf & 0xf9 | 4;
  }
  else {
    DAT_EXTMEM_05cf = DAT_EXTMEM_05cf & 0xf9;
  }
  FUN_CODE_fe1b();
  return;
}


// @@ dev_b5 fa4c callers: 

void FUN_CODE_fa4c(void)

{
  DAT_EXTMEM_d883 = uEXTMEMffff;
  FUN_CODE_cbf0(0x82,0xc5,0x82,0x95,0x82,5);
  return;
}


// @@ dev_b5 fa63 callers: fc4b 

byte FUN_CODE_fa63(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13f3(1,DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 >> 5 & 3;
}


// @@ dev_b5 fa7a callers: 

void FUN_CODE_fa7a(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d87d = param_1;
  DAT_EXTMEM_d87e = param_2;
  FUN_CODE_cb58();
  FUN_CODE_fabc(DAT_EXTMEM_d87d,DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b5 fa90 callers: ed1e 

void FUN_CODE_fa90(void)

{
  _1_1 = _1_0 & 1;
  DAT_EXTMEM_d880 = DAT_EXTMEM_d87e;
  DAT_EXTMEM_d881 = DAT_EXTMEM_d87f;
  _1_2 = _1_0 & 1;
  DAT_EXTMEM_d882 = DAT_EXTMEM_d87e;
  DAT_EXTMEM_d883 = DAT_EXTMEM_d87f;
  FUN_CODE_d2ea();
  return;
}


// @@ dev_b5 fabc callers: d2ea f624 fa7a 

void FUN_CODE_fabc(void)

{
  DAT_EXTMEM_08a5 = DAT_EXTMEM_08a5 & 0xc0 | BANK0_R6;
  DAT_EXTMEM_08a6 = BANK0_R7;
  FUN_CODE_d8fe(0x8a7);
  return;
}


// @@ dev_b5 fad2 callers: cb58 cda7 

void FUN_CODE_fad2(char param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_1 - 3U < 3) {
    FUN_CODE_c840(0);
    uVar1 = BANK0_R7;
  }
  FUN_CODE_df9d(uVar1,BANK0_R6);
  return;
}


// @@ dev_b5 fae8 callers: cd1a d9fb e6f0 a0a4 8eba 

void FUN_CODE_fae8(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8bc = param_1;
  FUN_CODE_fea9();
  if (in_PSW < '\0') {
    FUN_CODE_d780();
    return;
  }
  FUN_CODE_e5c1(DAT_EXTMEM_d8bc);
  return;
}


// @@ dev_b5 fafe callers: 8b64 a8b0 8efe d9fb e6f0 af64 9f46 c634 a0a4 8ee5 

void FUN_CODE_fafe(undefined1 param_1)

{
  char in_PSW;
  
  DAT_EXTMEM_d8a4 = param_1;
  FUN_CODE_fea9();
  if (in_PSW < '\0') {
    FUN_CODE_d780();
    return;
  }
  FUN_CODE_eb30(DAT_EXTMEM_d8a4);
  return;
}


// @@ dev_b5 fb14 callers: c984 

void FUN_CODE_fb14(undefined1 param_1)

{
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_f343();
  _0_6 = 1;
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87c;
  FUN_CODE_fb67();
  return;
}


// @@ dev_b5 fb29 callers: c984 f405 e147 b2ce 

void FUN_CODE_fb29(undefined1 param_1)

{
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_f574();
  _0_6 = 0;
  DAT_EXTMEM_d87f = DAT_EXTMEM_d87e;
  FUN_CODE_fb67();
  return;
}


// @@ dev_b5 fb3e callers: e8a4 

byte FUN_CODE_fb3e(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return bVar1 >> 3;
}


// @@ dev_b5 fb53 callers: d3df 

void FUN_CODE_fb53(void)

{
  FUN_CODE_93fb();
  return;
}


// @@ dev_b5 fb67 callers: fb14 fb29 

void FUN_CODE_fb67(void)

{
  if (DAT_EXTMEM_d87f - 3U < 3) {
    _0_7 = _0_6 & 1;
    FUN_CODE_dcb6();
  }
  return;
}


// @@ dev_b5 fb7b callers: e527 

void FUN_CODE_fb7b(void)

{
  if (DAT_EXTMEM_d87c - 3U < 3) {
    _1_0 = _0_7 & 1;
    FUN_CODE_fd06();
  }
  return;
}


// @@ dev_b5 fb8f callers: 

void FUN_CODE_fb8f(void)

{
  if (((bEXTMEM0002 & 99) == 0) && ((DAT_EXTMEM_000c & 1) == 0)) {
    return;
  }
  return;
}


// @@ dev_b5 fba3 callers: e2a0 

void FUN_CODE_fba3(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2b,DAT_EXTMEM_d8c0,DAT_EXTMEM_d8bf,DAT_EXTMEM_d8be);
  return;
}


// @@ dev_b5 fba6 callers: e2a0 

void FUN_CODE_fba6(undefined1 *param_1)

{
  FUN_CODE_13f3(DAT_INTMEM_2b,param_1[2],param_1[1],*param_1);
  return;
}


// @@ dev_b5 fbb7 callers: e972 

void FUN_CODE_fbb7(char param_1)

{
  FUN_CODE_06c6();
  if (param_1 == '\b') {
    DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0xfe | 1;
    return;
  }
  DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0xfe;
  return;
}


// @@ dev_b5 fbcb callers: c984 f405 b2ce e0fe 

void FUN_CODE_fbcb(byte param_1)

{
  DAT_EXTMEM_dd18 = DAT_EXTMEM_dd18 & 0xcf | (param_1 & 3) << 4 | 0x40;
  return;
}


// @@ dev_b5 fbde callers: 

void FUN_CODE_fbde(char param_1)

{
  if (param_1 == '\x01') {
    DAT_EXTMEM_006a = DAT_EXTMEM_006a & 0xdf | 0x20;
    return;
  }
  DAT_EXTMEM_006a = DAT_EXTMEM_006a & 0xdf;
  return;
}


// @@ dev_b5 fbf1 callers: 

void FUN_CODE_fbf1(undefined1 param_1)

{
  DAT_EXTMEM_d898 = param_1;
  FUN_CODE_d366();
  FUN_CODE_f9c0();
  FUN_CODE_f550(DAT_EXTMEM_d898);
  return;
}


// @@ dev_b5 fc04 callers: c984 

void FUN_CODE_fc04(char param_1)

{
  FUN_CODE_0324();
  _0_6 = param_1 == '\x01';
  FUN_CODE_e527();
  thunk_FUN_CODE_9a19();
  return;
}


// @@ dev_b5 fc16 callers: 8148 e2f2 b556 a8b0 

void FUN_CODE_fc16(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R7;
  DAT_EXTMEM_0018 = FUN_CODE_f793(0xdcf6,BANK0_R6);
  DAT_EXTMEM_0019 = uVar1;
  return;
}


// @@ dev_b5 fc28 callers: 

void FUN_CODE_fc28(void)

{
  if (DAT_EXTMEM_d882 - 3U < 3) {
    FUN_CODE_f8ae();
  }
  return;
}


// @@ dev_b5 fc3a callers: ece9 

void FUN_CODE_fc3a(void)

{
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_079e(0x7f,0x38,2,0xc9);
  return;
}


// @@ dev_b5 fc4b callers: 

void FUN_CODE_fc4b(void)

{
  byte in_PSW;
  
  FUN_CODE_fa63();
  _0_6 = 0;
  FUN_CODE_0b82();
  _0_6 = in_PSW >> 7;
  _0_7 = _0_6;
  FUN_CODE_f3df();
  return;
}


// @@ dev_b5 fc5c callers: b2ce f179 f7ff 

void FUN_CODE_fc5c(byte param_1)

{
  DAT_EXTMEM_dd19 = DAT_EXTMEM_dd19 & 0xf8 | param_1 & 7 | 8;
  return;
}


// @@ dev_b5 fc6c callers: df42 c8e4 

void FUN_CODE_fc6c(void)

{
  FUN_CODE_f79d(DAT_EXTMEM_0018 & 0xf0,0x1b,0x10);
  return;
}


// @@ dev_b5 fc7c callers: a280 8b64 8e73 a8b0 b080 af64 9f46 8e96 

void FUN_CODE_fc7c(void)

{
  FUN_CODE_f79d(DAT_EXTMEM_001e & 2,0x1c,0x80);
  return;
}


// @@ dev_b5 fc8c callers: d457 

void FUN_CODE_fc8c(undefined1 *param_1)

{
  undefined1 uVar1;
  
  FUN_CODE_aeb8();
  FUN_CODE_f550(0x28);
  FUN_CODE_f88a();
  uVar1 = FUN_CODE_af26();
  *param_1 = uVar1;
  return;
}


// @@ dev_b5 fc9c callers: c32b 

void FUN_CODE_fc9c(char param_1)

{
  if (param_1 == '\x01') {
    FUN_CODE_edb3();
    return;
  }
  DAT_EXTMEM_800b = DAT_EXTMEM_800b & 0xfd;
  return;
}


// @@ dev_b5 fcac callers: bc6b d544 

void FUN_CODE_fcac(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_0004 = DAT_EXTMEM_0004 & 0x7f;
    return;
  }
  DAT_EXTMEM_0004 = DAT_EXTMEM_0004 & 0x7f | 0x80;
  return;
}


// @@ dev_b5 fcbb callers: a8b0 

void FUN_CODE_fcbb(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfe;
    return;
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfe | 1;
  return;
}


// @@ dev_b5 fcca callers: e2f2 

void FUN_CODE_fcca(void)

{
  if (_0_6 == '\0') {
    DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xbf;
    return;
  }
  DAT_EXTMEM_0011 = DAT_EXTMEM_0011 & 0xbf | 0x40;
  return;
}


// @@ dev_b5 fcd9 callers: 8148 e050 f0c7 eab7 af64 f1f9 c634 b4e9 

void FUN_CODE_fcd9(void)

{
  return;
}


// @@ dev_b5 fce8 callers: e2f2 aa0f 

void FUN_CODE_fce8(void)

{
  if (_0_7 == '\0') {
    DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfd;
    return;
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xfd | 2;
  return;
}


// @@ dev_b5 fcf7 callers: fd24 ea78 

void FUN_CODE_fcf7(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xcf;
    return;
  }
  DAT_EXTMEM_0010 = DAT_EXTMEM_0010 & 0xcf | 0x10;
  return;
}


// @@ dev_b5 fd06 callers: fb7b 

void FUN_CODE_fd06(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_b6b3 = 0;
  }
  else {
    DAT_EXTMEM_b6b3 = 0xff;
  }
  return;
}


// @@ dev_b5 fd15 callers: 

void FUN_CODE_fd15(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    FUN_CODE_93fb();
    *param_1 = 0;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x0f');
  TR2 = 1;
  return;
}


// @@ dev_b5 fd24 callers: d5ba 

void FUN_CODE_fd24(void)

{
  _0_7 = 0;
  FUN_CODE_ea78();
  _1_0 = 1;
  FUN_CODE_fcf7();
  _1_0 = 1;
  FUN_CODE_fd33();
  return;
}


// @@ dev_b5 fd33 callers: fd24 ea78 

void FUN_CODE_fd33(void)

{
  if (_1_0 == '\0') {
    DAT_EXTMEM_002f = DAT_EXTMEM_002f & 0x3f;
    return;
  }
  DAT_EXTMEM_002f = DAT_EXTMEM_002f & 0x3f | 0x80;
  return;
}


// @@ dev_b5 fd42 callers: ece9 b2ce f179 f121 f7ff 

void FUN_CODE_fd42(void)

{
  DAT_EXTMEM_06c5 = DAT_EXTMEM_06c5 & 0xfe | _0_6 & 1;
  return;
}


// @@ dev_b5 fd50 callers: 

void FUN_CODE_fd50(char param_1)

{
  if (param_1 - 3U < 3) {
    FUN_CODE_cabd();
    return;
  }
  return;
}


// @@ dev_b5 fd5e callers: c984 f405 e147 b2ce 

void FUN_CODE_fd5e(void)

{
  _0_7 = _0_6 != '\x01';
  FUN_CODE_ed1e();
  return;
}


// @@ dev_b5 fd6b callers: d5ba 

void FUN_CODE_fd6b(void)

{
  DAT_EXTMEM_3a0b = DAT_EXTMEM_3a0b & 0x30;
  DAT_EXTMEM_3a41 = 0;
  return;
}


// @@ dev_b5 fd78 callers: c984 

void FUN_CODE_fd78(void)

{
  if ((DAT_EXTMEM_dcda & 1) != 1) {
    FUN_CODE_bd49(1);
  }
  return;
}


// @@ dev_b5 fd85 callers: 

void FUN_CODE_fd85(char param_1)

{
  if (param_1 == '\x04') {
    FUN_CODE_08e2(BANK0_R5);
    return;
  }
  return;
}


// @@ dev_b5 fd92 callers: f3b9 

void FUN_CODE_fd92(char param_1)

{
  if (param_1 == '\x04') {
    DAT_EXTMEM_dbab = DAT_EXTMEM_dbab | 2;
  }
  return;
}


// @@ dev_b5 fd9f callers: c984 

void FUN_CODE_fd9f(char param_1)

{
  if (param_1 - 3U < 3) {
    FUN_CODE_e574();
  }
  return;
}


// @@ dev_b5 fdac callers: dc56 

void FUN_CODE_fdac(void)

{
  _0_7 = 1;
  FUN_CODE_0b46(BANK0_R6,BANK0_R7,2,0xc1);
  return;
}


// @@ dev_b5 fdb9 callers: d9fb da62 

void FUN_CODE_fdb9(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return;
}


// @@ dev_b5 fdc5 callers: f76b 

void FUN_CODE_fdc5(void)

{
  DAT_EXTMEM_1080 = DAT_EXTMEM_1080 & 0x3f;
  return;
}


// @@ dev_b5 fdd1 callers: b2ce 

byte FUN_CODE_fdd1(void)

{
  return DAT_EXTMEM_dd19 >> 4 | (DAT_EXTMEM_dd19 >> 2) << 7;
}


// @@ dev_b5 fddc callers: 9a19 

void FUN_CODE_fddc(void)

{
  if (DAT_EXTMEM_dbd0 == '\t') {
    return;
  }
  return;
}


// @@ dev_b5 fde7 callers: 

void FUN_CODE_fde7(void)

{
  DAT_EXTMEM_31c0 = DAT_EXTMEM_31c0 & 0xc0;
  DAT_EXTMEM_31c1 = 0;
  return;
}


// @@ dev_b5 fdf2 callers: feb5 

void FUN_CODE_fdf2(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_1020;
  DAT_EXTMEM_1020 = 4;
  uVar1 = FUN_CODE_e9b5();
  *puVar2 = uVar1;
  return;
}


// @@ dev_b5 fdfd callers: d3df d366 

undefined1 FUN_CODE_fdfd(short param_1,undefined1 param_2)

{
  FUN_CODE_94be(param_2);
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b5 fe07 callers: e396 

void FUN_CODE_fe07(void)

{
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x7b | 0x80;
  return;
}


// @@ dev_b5 fe11 callers: cbf0 

undefined1 FUN_CODE_fe11(void)

{
  return DAT_EXTMEM_d883;
}


// @@ dev_b5 fe1b callers: e8ea fa35 d7ed 

void FUN_CODE_fe1b(void)

{
  DAT_EXTMEM_05d0 = DAT_EXTMEM_05d0 & 0xef | 0x10;
  return;
}


// @@ dev_b5 fe25 callers: f2c9 d858 

void FUN_CODE_fe25(void)

{
  return;
}


// @@ dev_b5 fe2f callers: da62 

void FUN_CODE_fe2f(void)

{
  DAT_EXTMEM_008a = DAT_EXTMEM_008a & 0xfe | 1;
  return;
}


// @@ dev_b5 fe39 callers: 

byte FUN_CODE_fe39(void)

{
  return DAT_EXTMEM_dd18 >> 4 & 3;
}


// @@ dev_b5 fe4b callers: 

undefined1 FUN_CODE_fe4b(void)

{
  return DAT_EXTMEM_dbbe;
}


// @@ dev_b5 fe54 callers: b2ce f910 

byte FUN_CODE_fe54(void)

{
  return DAT_EXTMEM_dd19 & 7;
}


// @@ dev_b5 fe5c callers: b2ce 

void FUN_CODE_fe5c(void)

{
  DAT_EXTMEM_dd19 = DAT_EXTMEM_dd19 & 0xf7;
  return;
}


// @@ dev_b5 fe64 callers: d5ba 

void FUN_CODE_fe64(void)

{
  DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf0;
  return;
}


// @@ dev_b5 fe6c callers: 8b64 af64 9f46 df42 

void FUN_CODE_fe6c(void)

{
  FUN_CODE_f789(0x18);
  return;
}


// @@ dev_b5 fe73 callers: c984 e0fe 

void FUN_CODE_fe73(void)

{
  FUN_CODE_032a();
  FUN_CODE_fe97();
  return;
}


// @@ dev_b5 fe79 callers: f7ff 

void FUN_CODE_fe79(void)

{
  FUN_CODE_f837();
  FUN_CODE_f624();
  return;
}


// @@ dev_b5 fe7f callers: bc6b 

void FUN_CODE_fe7f(undefined1 param_1)

{
  DAT_EXTMEM_0004 = param_1;
  return;
}


// @@ dev_b5 fe85 callers: bc6b 

undefined1 FUN_CODE_fe85(void)

{
  return DAT_EXTMEM_0004;
}


// @@ dev_b5 fe8b callers: 

undefined1 FUN_CODE_fe8b(void)

{
  return DAT_EXTMEM_dcbf;
}


// @@ dev_b5 fe91 callers: 

void FUN_CODE_fe91(void)

{
  DAT_EXTMEM_dcbf = 0;
  return;
}


// @@ dev_b5 fe97 callers: fe73 

void FUN_CODE_fe97(undefined1 param_1)

{
  DAT_EXTMEM_dcd9 = param_1;
  return;
}


// @@ dev_b5 fe9d callers: d3df 

void FUN_CODE_fe9d(undefined1 *param_1)

{
  FUN_CODE_93fb();
  *param_1 = 0;
  return;
}


// @@ dev_b5 fea3 callers: d3df d366 

undefined1 FUN_CODE_fea3(undefined1 *param_1)

{
  FUN_CODE_93fb();
  return *param_1;
}


// @@ dev_b5 fea9 callers: e8ea fae8 d7ed d780 fafe 

byte FUN_CODE_fea9(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_31c0 << 1 | in_PSW >> 7;
}


// @@ dev_b5 feaf callers: e3e7 

void FUN_CODE_feaf(void)

{
  FUN_CODE_feb5();
  thunk_FUN_CODE_0b3a();
  return;
}


// @@ dev_b5 feb5 callers: feaf 

void FUN_CODE_feb5(void)

{
  FUN_CODE_fdf2();
  FUN_CODE_0b34();
  return;
}


// @@ dev_b5 febb callers: b6e8 

void FUN_CODE_febb(void)

{
  FUN_CODE_eee9();
  return;
}


// @@ dev_b5 fec0 callers: d62f 

void FUN_CODE_fec0(void)

{
  return;
}


// @@ dev_b5 fec5 callers: 

void thunk_FUN_CODE_0612(void)

{
  FUN_CODE_0204(0x72bf);
  return;
}


// @@ dev_b5 fec8 callers: ed1e 

void FUN_CODE_fec8(void)

{
  return;
}


// @@ dev_b5 fecb callers: 

void thunk_FUN_CODE_e344(void)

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
  FUN_CODE_f26f(DAT_EXTMEM_07cd & 0xef);
  bVar2 = FUN_CODE_f268();
  bVar2 = FUN_CODE_f268(bVar2 | 1);
  bVar2 = FUN_CODE_f268(bVar2 | 2);
  bVar2 = FUN_CODE_f268(bVar2 | 3);
  bVar2 = FUN_CODE_f268(bVar2 | 4);
  *pcVar3 = (code)(bVar2 | 5);
  pcVar3[1] = (code)0x67;
  pcVar3[2] = (code)0x0;
  do {
    FUN_CODE_cc85(BANK0_R6);
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x06');
  return;
}


// @@ dev_b5 fece callers: 

void thunk_FUN_CODE_06d2(void)

{
  FUN_CODE_024c(0x7e42);
  return;
}


// @@ dev_b5 fed1 callers: 

void thunk_FUN_CODE_e8ea(void)

{
  byte bVar1;
  byte in_PSW;
  
  DAT_EXTMEM_05b7 = DAT_EXTMEM_05b7 & 0xf | 0x40;
  DAT_EXTMEM_05cd = DAT_EXTMEM_05cd & 0xf;
  bVar1 = in_PSW & 0xdd;
  DAT_EXTMEM_05b9 = 0x82;
  DAT_EXTMEM_05cf = 5;
  DAT_EXTMEM_05e4 = 0;
  FUN_CODE_fe1b();
  DAT_EXTMEM_05f2 = DAT_EXTMEM_05f2 & 0xfd;
  bVar1 = bVar1 & 0xdd;
  if ((DAT_EXTMEM_da0d & 7) != 3) {
    _0_7 = 0;
    FUN_CODE_f944();
  }
  FUN_CODE_fea9();
  if (-1 < (char)bVar1) {
    FUN_CODE_06e4(8);
  }
  return;
}


// @@ dev_b5 fed4 callers: fc04 

void thunk_FUN_CODE_9a19(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte in_PSW;
  byte *pbVar4;
  
  cVar2 = FUN_CODE_ae42();
  cVar2 = cVar2 == '\0';
  if (((bool)cVar2) || (FUN_CODE_fddc(), (char)in_PSW < '\0')) {
    FUN_CODE_c840();
    if (cVar2 != '\0') {
      cVar2 = FUN_CODE_ae42();
      if (cVar2 == '\0') {
        DAT_EXTMEM_d8c1 = 0x60;
        cVar2 = -0x37;
        FUN_CODE_079e(0x9f,0x30,2);
        pbVar4 = (byte *)0xdcda;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9bcf();
          *pbVar4 = bVar3 | 1;
        }
        FUN_CODE_aee4();
        FUN_CODE_06ba();
        if (cVar2 == '\0') {
          DAT_EXTMEM_d8c1 = 0xc;
          FUN_CODE_aee6(0xf3);
          FUN_CODE_079e();
          FUN_CODE_ae4b();
          FUN_CODE_079e();
          DAT_EXTMEM_d8c1 = 2;
          FUN_CODE_079e(0xfc,0x8a,2,0xc9);
          pbVar4 = (byte *)0xd8c1;
          DAT_EXTMEM_d8c1 = 8;
          FUN_CODE_aea0(0xf4);
          FUN_CODE_079e();
        }
        bVar3 = FUN_CODE_af34();
        *pbVar4 = bVar3 | 0x40;
      }
      else {
        pbVar4 = &DAT_EXTMEM_dcda;
        if ((DAT_EXTMEM_dcda & 1) != 1) {
          bVar3 = FUN_CODE_9bcf();
          *pbVar4 = bVar3 | 1;
        }
        cVar2 = FUN_CODE_af00();
        if (cVar2 == '\0') {
          FUN_CODE_ae3a();
          FUN_CODE_ae3a(0xb692);
          in_PSW = in_PSW & 0xdd;
          DAT_EXTMEM_b650 = DAT_EXTMEM_b650 & 0x9f | 0x40;
        }
        pbVar4 = &DAT_EXTMEM_b601;
        in_PSW = in_PSW & 0xdd;
        if ((DAT_EXTMEM_b601 & 0x10) == 0) {
          bVar3 = FUN_CODE_af34();
          *pbVar4 = bVar3 | 0x80;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b20;
          uVar1 = 1;
        }
        else {
          FUN_CODE_aeb8();
          in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
          if (DAT_EXTMEM_dbd0 != 9) goto LAB_CODE_9b20;
          uVar1 = 0;
        }
        FUN_CODE_07f2(uVar1,1);
      }
LAB_CODE_9b20:
      FUN_CODE_af2d(0xdcd5);
      if ((char)in_PSW < '\0') {
        return;
      }
      FUN_CODE_cfcf(0x28,0,100);
      DAT_EXTMEM_dcd5 = DAT_EXTMEM_dcd5 | 0x20;
      return;
    }
    FUN_CODE_aee4();
    FUN_CODE_06ba();
    if (cVar2 != '\0') {
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_aea0(0xf4);
      FUN_CODE_079e();
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_aee6(0xf3);
      FUN_CODE_079e();
      FUN_CODE_ae4b();
      FUN_CODE_079e();
      FUN_CODE_ae59();
      FUN_CODE_079e();
      FUN_CODE_ae5e(0,0xd8c1);
      FUN_CODE_079e();
    }
    pbVar4 = &DAT_EXTMEM_dcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bc5();
      *pbVar4 = bVar3 & 0xfe;
    }
    cVar2 = FUN_CODE_af00();
    if (cVar2 == -0x80) {
      FUN_CODE_ae22();
    }
    pbVar4 = (byte *)0xdcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      FUN_CODE_bd49(1);
      FUN_CODE_af13();
    }
    bVar3 = FUN_CODE_af3e();
    in_PSW = (bVar3 < 2) << 7;
    if (bVar3 == 2) {
      pbVar4 = (byte *)0xdbd0;
      in_PSW = (DAT_EXTMEM_dbd0 < 9) << 7;
      if (DAT_EXTMEM_dbd0 == 9) {
        FUN_CODE_07f2(0,1);
      }
    }
    FUN_CODE_aeb8();
    FUN_CODE_af2d();
  }
  else {
    cVar2 = FUN_CODE_af00();
    if (cVar2 == -0x80) {
      FUN_CODE_ae22();
    }
    pbVar4 = (byte *)0xdcda;
    if ((DAT_EXTMEM_dcda & 1) != 0) {
      bVar3 = FUN_CODE_9bc5();
      in_PSW = in_PSW & 0xdd;
      *pbVar4 = bVar3 & 0xfe;
    }
    FUN_CODE_aeb8();
    FUN_CODE_af2d();
  }
  if ((char)in_PSW < '\0') {
    FUN_CODE_f550(0x28);
    FUN_CODE_f88a();
    bVar3 = FUN_CODE_af26();
    *pbVar4 = bVar3;
  }
  return;
}


// @@ dev_b5 fed7 callers: feaf 

void thunk_FUN_CODE_0b3a(void)

{
  FUN_CODE_0b3a();
  return;
}


// @@ dev_b5 feda callers: 

void thunk_FUN_CODE_bfda(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4
                        )

{
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_4;
  if ((DAT_EXTMEM_0067 & 0x40) == 0x40) {
    FUN_CODE_06e4(0x20);
    FUN_CODE_0bb2(0);
    FUN_CODE_c01b();
    DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
    FUN_CODE_06e4(0x20);
    FUN_CODE_0bb2(1);
    return;
  }
  FUN_CODE_c01b();
  DAT_EXTMEM_0067 = DAT_EXTMEM_0067 & 0x7f;
  return;
}


// @@ dev_b5 fedd callers: 

void thunk_FUN_CODE_0bb2(void)

{
  FUN_CODE_025e(0x3d38);
  return;
}


// @@ dev_b5 fee0 callers: 

void thunk_FUN_CODE_0bb8(void)

{
  FUN_CODE_024c(0xb702);
  return;
}


// @@ dev_b5 fee3 callers: 

void FUN_CODE_fee3(void)

{
  return;
}


// @@ dev_b5 fee5 callers: ecb3 c25c 

void FUN_CODE_fee5(void)

{
  return;
}


// @@ dev_b5 fee7 callers: a8b0 

void FUN_CODE_fee7(void)

{
  return;
}


// @@ dev_b5 fee9 callers: f2a0 

void FUN_CODE_fee9(void)

{
  return;
}


// @@ dev_b5 feeb callers: e396 

void FUN_CODE_feeb(void)

{
  return;
}


// @@ dev_b5 feec callers: ca21 

void FUN_CODE_feec(void)

{
  return;
}


// @@ dev_b5 feed callers: e396 

void FUN_CODE_feed(void)

{
  return;
}


// @@ dev_b5 feee callers: e3e7 

void FUN_CODE_feee(void)

{
  return;
}


// @@ dev_b5 feef callers: e3e7 

void FUN_CODE_feef(void)

{
  return;
}


// @@ dev_b5 fef0 callers: e3e7 

void FUN_CODE_fef0(void)

{
  return;
}


// @@ dev_b5 fef1 callers: f2c9 d858 

void FUN_CODE_fef1(void)

{
  return;
}


