// @@ dev_b3 42ff callers: 48ae 
// decompile failed
// @@ dev_b3 470f callers: 48ae 

void FUN_CODE_470f(undefined1 param_1,code *UNRECOVERED_JUMPTABLE,undefined1 *param_3)

{
  undefined1 uVar1;
  
  uVar1 = *param_3;
  *param_3 = param_1;
                    /* WARNING: Could not recover jumptable at 0x4719. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,0,uVar1,0);
  return;
}


// @@ dev_b3 48ae callers: 

/* WARNING: Instruction at (CODE,0x4959) overlaps instruction at (CODE,0x4958)
    */
/* WARNING: Removing unreachable block (CODE,0x47d9) */
/* WARNING: Removing unreachable block (CODE,0x47f7) */
/* WARNING: Removing unreachable block (CODE,0x47f9) */
/* WARNING: Removing unreachable block (CODE,0x47fa) */
/* WARNING: Removing unreachable block (CODE,0x4801) */
/* WARNING: Removing unreachable block (CODE,0x4806) */
/* WARNING: Removing unreachable block (CODE,0x4808) */
/* WARNING: Removing unreachable block (CODE,0x4810) */
/* WARNING: Removing unreachable block (CODE,0x4812) */
/* WARNING: Removing unreachable block (CODE,0x4858) */
/* WARNING: Removing unreachable block (CODE,0x48f7) */
/* WARNING: Removing unreachable block (CODE,0x483a) */
/* WARNING: Removing unreachable block (CODE,0x4911) */
/* WARNING: Removing unreachable block (CODE,0x4914) */
/* WARNING: Removing unreachable block (CODE,0x495f) */

void FUN_CODE_48ae(byte *param_1,byte *param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char in_PSW;
  char cVar10;
  byte *pbVar11;
  
  puVar8 = (undefined1 *)0x0;
  DAT_EXTMEM_d87e = 0;
  pbVar11 = &DAT_EXTMEM_dc5b;
  DAT_EXTMEM_d87c = param_4;
  DAT_EXTMEM_d87d = param_5;
  DAT_EXTMEM_dc5b = param_4;
LAB_CODE_48be:
  pbVar11 = pbVar11 + 1;
  *pbVar11 = param_5;
  if (param_6 != 0) {
    return;
  }
  bVar5 = FUN_CODE_18a4(param_7);
  bVar4 = DAT_INTMEM_49;
  param_6 = param_6 - (in_PSW >> 7);
  bVar1 = CARRY1(bVar5 | (byte)param_2,param_6);
  *param_2 = 0xaf;
  bVar5 = (bVar5 | (byte)param_2) + param_6 | (byte)param_2;
  bVar7 = param_4;
  param_6 = bVar4;
LAB_CODE_48d2:
  bVar4 = param_3;
  P3 = param_5;
  param_4 = func_0x4d49((bVar5 | (byte)param_2) - (bVar7 - ((bVar1 << 7) >> 7)));
  cVar10 = IPL1;
  param_4 = param_4 | (byte)param_2;
  if (bVar4 != 0xb3) goto LAB_CODE_4927;
  in_PSW = (bVar7 < 0x49) << 7;
  param_3 = 0xb3;
  if (bVar7 == 0x49) goto code_c0x48e2;
  goto LAB_CODE_48be;
code_c0x48e2:
  bVar1 = 0x49 < DAT_INTMEM_49;
  bVar5 = 0x49;
  bVar7 = param_4;
  if (DAT_INTMEM_49 != 0x49) goto LAB_CODE_48d2;
  bVar5 = 0x49;
  if (*param_1 != 0x49) {
    param_6 = (byte)param_2 | 0x49;
    bVar5 = param_6;
  }
  if (*param_2 == 0x4a) {
    puVar9 = puVar8;
    if (param_1 == &DAT_INTMEM_4a) {
      if (param_2 != &DAT_INTMEM_4a) {
LAB_CODE_4927:
        uVar2 = RXCON;
        if (DAT_INTMEM_4c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_CODE_4ce8(*param_2 | bVar7,DAT_INTMEM_4c | bVar4,uVar2);
        }
        *pbVar11 = 0x20;
        pbVar11[1] = 0x10;
        uVar2 = 0x14;
        uVar3 = 0xc;
LAB_CODE_4cd2:
        BANK0_R1 = 0xd5;
        BANK0_R2 = 0x4c;
        FUN_CODE_894b(uVar2,uVar3);
        return;
      }
      if (cVar10 != 'J') {
        nop();
        nop();
        param_5 = param_4 | 0x4a;
        BANK2_R2 = BANK2_R2 + -1;
        if (BANK2_R2 != '\0') {
          *pbVar11 = 0x21;
          pbVar11[1] = 8;
          uVar2 = 0xd;
          uVar3 = 0xb;
          goto LAB_CODE_4cd2;
        }
        P1 = 0xdc;
        pbVar11 = &DAT_EXTMEM_d87c;
        bVar5 = param_4;
      }
      *pbVar11 = bVar5;
      pbVar11[1] = param_5;
      bVar5 = DAT_EXTMEM_dce4;
LAB_CODE_4952:
      DAT_EXTMEM_dca9 = bVar5;
      goto LAB_CODE_4956_2;
    }
  }
  else {
    if (param_5 != 0x4a) {
      *param_1 = *param_1 - 1;
      FUN_CODE_6da3(bVar5 | param_7,3,0x14,5);
      DAT_EXTMEM_d9e3 = DAT_EXTMEM_dc5c;
      return;
    }
    if (param_6 != 0x4a) {
      bVar5 = (bVar5 >> 1 | bVar5 << 7) ^ (byte)param_1;
      bVar4 = bVar5 >> 1 | bVar5 << 7;
      cVar10 = CARRY1(bVar4,param_6) << 7;
      bVar4 = bVar4 + param_6;
      bVar5 = bVar4 >> 1;
      bVar4 = (bVar5 | bVar4 * -0x80) >> 1 | bVar5 << 7;
      bVar5 = 0x4a;
      while ((*pbVar11 != bVar4 && (FUN_CODE_aba8(), cVar10 < '\0'))) {
        pbVar11 = (byte *)0xdb0f;
        param_7 = DAT_EXTMEM_db0f;
        FUN_CODE_ab45();
        cVar6 = FUN_CODE_abf6();
        if (cVar6 == '\0') {
          FUN_CODE_ab44();
          FUN_CODE_a8b4();
          if (cVar10 < '\0') {
            bVar7 = FUN_CODE_ac1e();
            *pbVar11 = bVar7;
          }
        }
        FUN_CODE_ab69();
        FUN_CODE_ac2f();
      }
      if (bVar5 != param_7) {
        bVar5 = FUN_CODE_abcc();
        *pbVar11 = bVar5;
        *pbVar11 = bVar5 | 0x10;
      }
      return;
    }
    if (param_7 != 0x4a) {
      if (bVar5 != 0) {
        do {
          do {
          } while (*param_2 != 0xff);
          while (*param_1 == 0xff) {
            param_1 = param_2;
          }
        } while( true );
      }
      puVar9 = (undefined1 *)0x0;
      CCAPM0 = *param_2;
      uVar2 = 0;
      goto code_c0x4964;
    }
    puVar8 = &BANK0_R1;
    puVar9 = &BANK0_R1;
    if (bVar5 != 0xc1) goto LAB_CODE_4952;
    param_7 = *param_2;
    puVar8 = &BANK0_R1;
    if (cVar10 == '\x01') goto code_c0x495d;
LAB_CODE_4956_2:
    puVar8['\x01'] = 0x5d;
    puVar8['\x02'] = 0x49;
    FUN_CODE_891a(param_7 & 0xef);
    puVar9 = puVar8;
  }
code_c0x495d:
  puVar9['\x01'] = 0x61;
  puVar9['\x02'] = 0x49;
  FUN_CODE_878b(param_6);
  puVar9['\x01'] = 100;
  puVar9['\x02'] = 0x49;
  uVar2 = FUN_CODE_87da();
code_c0x4964:
  puVar9['\x01'] = 0x6d;
  puVar9['\x02'] = 0x49;
  FUN_CODE_6da3(uVar2,0x22,0x14,4);
  DAT_EXTMEM_dca9 = DAT_EXTMEM_d87d;
  return;
}


// @@ dev_b3 4ce8 callers: 48ae 

void FUN_CODE_4ce8(byte param_1)

{
  _0_6 = 0;
  FUN_CODE_d79f(0,0,0,0xff);
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_d9eb = param_1 >> 4;
  DAT_EXTMEM_d9ec = (DAT_EXTMEM_d9eb | param_1 << 4) ^ DAT_EXTMEM_d9eb;
  DAT_EXTMEM_dc5c = param_1;
  FUN_CODE_c4de(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
}


// @@ dev_b3 4f6e callers: 

void FUN_CODE_4f6e(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = DAT_EXTMEM_dc5b << 4;
  bVar2 = DAT_EXTMEM_dc5c >> 4 | bVar1;
  _0_6 = 0;
  FUN_CODE_d79f(0,0,0,0xff,(DAT_EXTMEM_dc5b >> 4 | bVar1) ^ bVar1);
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = bVar2;
  return;
}


// @@ dev_b3 4ff6 callers: 

void FUN_CODE_4ff6(undefined1 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_0f96(param_1);
  uVar2 = 0x2a1d;
  cVar1 = DAT_EXTMEM_dc5b;
  FUN_CODE_1898(DAT_EXTMEM_dc5c,3);
  puVar3 = (undefined1 *)CONCAT11(cVar1 * '\x03' + (char)((ushort)uVar2 >> 8),(char)uVar2);
  DAT_EXTMEM_d898 = *puVar3;
  DAT_EXTMEM_d899 = puVar3[1];
  DAT_EXTMEM_d89a = puVar3[2];
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0xaa;
  DAT_EXTMEM_d89b = 0;
  return;
}


// @@ dev_b3 503c callers: 

void FUN_CODE_503c(char param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = param_2 >> 4;
  DAT_EXTMEM_d9ec = (bVar1 | param_2 << 4) ^ bVar1;
  DAT_EXTMEM_d9eb = param_1 << 4 | bVar1;
  FUN_CODE_c4de(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
}


// @@ dev_b3 5075 callers: 

void FUN_CODE_5075(void)

{
  _0_6 = 1;
  FUN_CODE_d79f(0,0,0,1,DAT_EXTMEM_dc5b);
  DAT_EXTMEM_dc5b = 0;
  return;
}


// @@ dev_b3 50b1 callers: 

void FUN_CODE_50b1(char param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = param_2 >> 4;
  DAT_EXTMEM_d9ee = (bVar1 | param_2 << 4) ^ bVar1;
  DAT_EXTMEM_d9ed = param_1 << 4 | bVar1;
  FUN_CODE_c4de(DAT_EXTMEM_d9ff,DAT_EXTMEM_da00);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
}


// @@ dev_b3 50ea callers: 

void FUN_CODE_50ea(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = DAT_EXTMEM_dc5b << 4;
  bVar2 = DAT_EXTMEM_dc5c >> 4 | bVar1;
  _0_6 = 0;
  FUN_CODE_d79f(0,0,0,0xff,(DAT_EXTMEM_dc5b >> 4 | bVar1) ^ bVar1);
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = bVar2;
  return;
}


// @@ dev_b3 513b callers: 

undefined1 FUN_CODE_513b(undefined1 param_1)

{
  FUN_CODE_0f96(param_1);
  FUN_CODE_1200();
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 514a callers: 

void FUN_CODE_514a(undefined1 param_1)

{
  FUN_CODE_d79f(0,0,0,0xf);
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b3 515e callers: 

void FUN_CODE_515e(void)

{
  _0_6 = 1;
  FUN_CODE_d79f(0,0,0,1);
  return;
}


// @@ dev_b3 516a callers: 

void FUN_CODE_516a(void)

{
  _0_6 = 0;
  FUN_CODE_d79f(0,0,0,0xff);
  return;
}


// @@ dev_b3 5176 callers: 

void FUN_CODE_5176(undefined1 param_1)

{
  FUN_CODE_d79f();
  DAT_EXTMEM_dc5b = 0;
  DAT_EXTMEM_dc5c = param_1;
  return;
}


// @@ dev_b3 5184 callers: 

void FUN_CODE_5184(byte param_1,byte param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  short sVar11;
  code *pcVar12;
  
  bVar6 = 0;
  DAT_EXTMEM_d958 = 0;
  DAT_EXTMEM_d959 = 0;
  DAT_EXTMEM_d952 = DAT_EXTMEM_02c9;
  puVar9 = &DAT_EXTMEM_d953;
  uVar1 = FUN_CODE_6c1a(DAT_EXTMEM_02c8);
  *puVar9 = uVar1;
  DAT_EXTMEM_d954 = DAT_EXTMEM_02c3;
  bVar6 = bVar6 & 0xdd;
  pbVar10 = &DAT_EXTMEM_d955;
  bVar2 = FUN_CODE_6c52();
  *pbVar10 = bVar2 | 1;
  DAT_EXTMEM_d956 = DAT_EXTMEM_0239;
  bVar6 = bVar6 & 0xdd;
  puVar9 = &DAT_EXTMEM_d957;
  uVar1 = FUN_CODE_6bfa();
  *puVar9 = uVar1;
  bVar6 = bVar6 & 0xdd;
  if ((DAT_EXTMEM_02ef & 0xc0) == 0xc0) {
    FUN_CODE_6be6();
    DAT_EXTMEM_0239 = 0x40;
    FUN_CODE_6b56(FUN_CODE_023a);
    FUN_CODE_6d3d();
    bVar2 = FUN_CODE_6b9b();
    bVar6 = bVar6 & 0xdd;
    if (((bVar2 & 1) == 0) && (FUN_CODE_6b56(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a97(0x21b);
      FUN_CODE_6b11();
    }
    bVar6 = bVar6 & 0xdd;
    DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0xf9 | 6;
    sVar11 = 0x2ec;
    FUN_CODE_6a97();
    DAT_EXTMEM_d958 = *(byte *)(sVar11 + 1) & 0x7f;
    bVar6 = bVar6 & 0xdd;
    DAT_EXTMEM_d959 = *(byte *)(sVar11 + 2);
    FUN_CODE_6ab6();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      if ((char)bVar6 < '\0') {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    uVar1 = 0;
    cVar7 = '\0';
    bVar2 = DAT_EXTMEM_d958;
    bVar6 = DAT_EXTMEM_d959;
    FUN_CODE_15cc(BANK1_R4,BANK1_R5,BANK1_R6,BANK1_R7);
    bVar3 = bVar6 + 0x50;
    bVar6 = 0xc3 - (((0xaf < bVar6) << 7) >> 7);
    bVar4 = bVar2 + bVar6;
    FUN_CODE_1657(0,1,0x86,0xa0,uVar1,cVar7 - ((CARRY1(bVar2,bVar6) << 7) >> 7));
    bVar6 = (bVar4 < 0xbU - (((bVar3 < 0xb9) << 7) >> 7)) << 7;
    DAT_EXTMEM_dbbd = bVar4;
    DAT_EXTMEM_dbbe = bVar3;
    if ((char)bVar6 < '\0') {
      DAT_EXTMEM_02c9 = 0x28;
      DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 0xbf;
    }
    else {
      FUN_CODE_6cc2();
    }
    bVar2 = FUN_CODE_6c99();
    if ((bVar2 & 1) == 0) {
LAB_CODE_52b7:
      bVar2 = 3;
      FUN_CODE_dee8();
      DAT_EXTMEM_dc9e = bVar4;
      DAT_EXTMEM_dc9f = bVar2;
      bVar3 = FUN_CODE_6ada(0x28);
      bVar6 = bVar6 & 0xdd;
      if ((bVar3 & 0x40) == 0x40) {
        FUN_CODE_6ab6();
        if ((char)bVar6 < '\0') {
          FUN_CODE_6a6d();
        }
        else {
          FUN_CODE_6b4c();
          bVar2 = (char)bVar6 < '\0';
          if ((bool)bVar2) {
            FUN_CODE_6b2d();
          }
          else {
            FUN_CODE_6b35();
          }
        }
        uVar1 = 8;
      }
      else {
        FUN_CODE_6ab6();
        if ((char)bVar6 < '\0') {
          FUN_CODE_6a6d();
        }
        else {
          FUN_CODE_6b4c();
          bVar2 = (char)bVar6 < '\0';
          if ((bool)bVar2) {
            FUN_CODE_6b2d();
          }
          else {
            FUN_CODE_6b35();
          }
        }
        uVar1 = 4;
      }
      FUN_CODE_15cc(0,0,uVar1,0);
      FUN_CODE_6d67();
      uVar1 = BANK1_R7;
      bVar6 = BANK1_R6;
      uVar5 = FUN_CODE_6d14();
      bVar3 = BANK1_R6;
      BANK1_R6 = bVar6;
      BANK1_R7 = uVar1;
      FUN_CODE_1657(0,0,bVar3,uVar5);
      DAT_EXTMEM_dbbf = bVar4;
      DAT_EXTMEM_dbc0 = bVar2;
      FUN_CODE_6373();
    }
    else {
      cVar7 = FUN_CODE_6d14();
      FUN_CODE_cfa7();
      bVar6 = (cVar7 != '\0') << 7;
      if (cVar7 == '\0') goto LAB_CODE_52b7;
    }
    cVar7 = '\x06';
    bVar6 = BANK1_R4;
    bVar2 = DAT_EXTMEM_d959;
    do {
      bVar2 = bVar2 >> 1 | bVar6 << 7;
      cVar7 = cVar7 + -1;
      bVar6 = bVar6 >> 1;
    } while (cVar7 != '\0');
    DAT_EXTMEM_02e8 =
         DAT_EXTMEM_d958 + (BANK1_R6 - ((CARRY1(bVar2,DAT_EXTMEM_d959) << 7) >> 7)) & 0x7f;
    DAT_EXTMEM_02e9 = DAT_EXTMEM_d959 + BANK1_R3;
    cVar7 = '\x06';
    bVar6 = BANK1_R2;
    bVar2 = DAT_EXTMEM_d959;
    do {
      param_1 = bVar6 >> 1;
      bVar2 = bVar2 >> 1 | bVar6 << 7;
      cVar7 = cVar7 + -1;
      bVar6 = param_1;
    } while (cVar7 != '\0');
    DAT_EXTMEM_02ea = DAT_EXTMEM_d958 - (param_1 - (((DAT_EXTMEM_d959 < bVar2) << 7) >> 7)) & 0x7f;
    DAT_EXTMEM_02eb = DAT_EXTMEM_d959 - BANK1_R3;
    bVar6 = FUN_CODE_6ae1();
    FUN_CODE_1420(bVar6 & 7 | 0x40);
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 0x40;
    bVar6 = FUN_CODE_6ca3();
    uVar1 = FUN_CODE_6bed(bVar6 | 7);
    FUN_CODE_1466(0,10,uVar1);
    DAT_EXTMEM_0214 = DAT_EXTMEM_0214 & 0xf0 | BANK1_R6;
    DAT_EXTMEM_0215 = BANK1_R5;
    DAT_EXTMEM_020b = DAT_EXTMEM_020b & 3 | 0xfc;
    DAT_EXTMEM_0218 = DAT_EXTMEM_0218 & 0xf8 | 7;
    param_2 = BANK1_R5;
  }
  if ((DAT_EXTMEM_02e6 & 6) == 6) {
    FUN_CODE_6c06();
    bVar2 = 3;
    FUN_CODE_dee8();
    bVar6 = DAT_EXTMEM_dc9e - (param_1 - (((DAT_EXTMEM_dc9f < bVar2) << 7) >> 7));
    FUN_CODE_002e(DAT_EXTMEM_dc9f - bVar2);
    bVar2 = FUN_CODE_6b5d(0xdc9e);
    cVar7 = '\x06';
    do {
      param_1 = bVar6 >> 1;
      bVar4 = bVar6 << 7;
      cVar8 = bVar2 << 7;
      cVar7 = cVar7 + -1;
      bVar6 = param_1;
      bVar2 = bVar2 >> 1 | bVar4;
    } while (cVar7 != '\0');
    FUN_CODE_6bae();
    if (cVar8 < '\0') {
      bVar6 = FUN_CODE_6ae1();
      if ((bVar6 & 7) == 1) {
        bVar6 = 8;
      }
      else {
        bVar6 = bVar6 >> 3;
      }
      cVar7 = '\x03';
      bVar2 = DAT_EXTMEM_dbbf;
      bVar4 = DAT_EXTMEM_dbc0;
      do {
        bVar3 = bVar4 << 1;
        bVar2 = bVar2 << 1 | bVar4 >> 7;
        cVar7 = cVar7 + -1;
        bVar4 = bVar3;
      } while (cVar7 != '\0');
      FUN_CODE_1466(0,bVar6);
      param_2 = DAT_EXTMEM_dbbe - bVar3;
      bVar6 = DAT_EXTMEM_dbbd - (bVar2 - (((DAT_EXTMEM_dbbe < bVar3) << 7) >> 7));
      FUN_CODE_002e();
      bVar2 = FUN_CODE_6b5d(0xdbbd);
      cVar7 = '\x06';
      do {
        param_1 = bVar6 >> 1;
        bVar4 = bVar6 << 7;
        cVar8 = bVar2 << 7;
        cVar7 = cVar7 + -1;
        bVar6 = param_1;
        bVar2 = bVar2 >> 1 | bVar4;
      } while (cVar7 != '\0');
      FUN_CODE_6bae();
      if (cVar8 < '\0') goto LAB_CODE_5562;
    }
    param_2 = (DAT_EXTMEM_0b00 & 1) == 1;
    bVar6 = !(bool)param_2 << 7;
    if ((bool)param_2) {
      DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0xd7 | 0x20;
    }
    DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 0x87;
    DAT_EXTMEM_020b = DAT_EXTMEM_020b & 3;
    pbVar10 = &DAT_EXTMEM_020c;
    FUN_CODE_6a97();
    bVar2 = FUN_CODE_6ca3();
    *pbVar10 = bVar2 | 7;
    pbVar10 = pbVar10 + 1;
    bVar6 = bVar6 & 0xdd;
    bVar2 = FUN_CODE_6b9b();
    bVar6 = bVar6 & 0xdd;
    *pbVar10 = bVar2 & 0xfc;
    FUN_CODE_6b9e(0x40);
    bVar6 = bVar6 & 0xdd;
    bVar2 = FUN_CODE_6d3c();
    FUN_CODE_6d2c(bVar2 | 0x80);
    FUN_CODE_6ab5();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6c64();
    FUN_CODE_6aa6();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6c64();
    FUN_CODE_6b6e();
    FUN_CODE_6ab5();
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6c64();
    FUN_CODE_6b23();
    FUN_CODE_6ab5(param_1,0x2ea);
    if ((char)bVar6 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      param_2 = (char)bVar6 < '\0';
      if ((bool)param_2) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6c64();
    FUN_CODE_6b23();
    DAT_EXTMEM_02eb = param_2;
    FUN_CODE_6a93(0x2e6);
    FUN_CODE_6c5a();
    FUN_CODE_6d0c();
  }
LAB_CODE_5562:
  if (((DAT_EXTMEM_0226 & 0x10) == 0x10) && ((DAT_EXTMEM_0225 & 0x10) == 0x10)) {
    DAT_EXTMEM_0225 = 0x10;
    DAT_EXTMEM_0239 = 0x20;
    pbVar10 = &DAT_EXTMEM_023a;
    if ((DAT_EXTMEM_023a & 1) == 1) {
      bVar6 = FUN_CODE_6d81();
      *pbVar10 = bVar6 | 0x10;
      bVar6 = FUN_CODE_6d56();
      *pbVar10 = bVar6;
    }
  }
  if (((DAT_EXTMEM_0225 & 8) == 8) && ((DAT_EXTMEM_0226 & 8) == 8)) {
    FUN_CODE_6aef();
  }
  if (((DAT_EXTMEM_0217 & 4) == 4) && (pbVar10 = &DAT_EXTMEM_0218, (DAT_EXTMEM_0218 & 4) == 4)) {
    bVar6 = FUN_CODE_6ca3();
    *pbVar10 = bVar6 | 4;
    if ((*pbVar10 & 0x20) == 0x20) {
      DAT_EXTMEM_0239 = 0x40;
      FUN_CODE_6b14(FUN_CODE_023a);
    }
    else {
      DAT_EXTMEM_0239 = 0x40;
      DAT_EXTMEM_023a = DAT_EXTMEM_023a & 0xf7;
    }
    bVar6 = FUN_CODE_6b9c();
    if (((bVar6 & 1) == 0) && (FUN_CODE_6b56(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a97(0x21b);
      FUN_CODE_6b11();
    }
  }
  if (((DAT_EXTMEM_0217 & 2) == 2) && (pbVar10 = &DAT_EXTMEM_0218, (DAT_EXTMEM_0218 & 2) == 2)) {
    bVar6 = FUN_CODE_6ca3();
    *pbVar10 = bVar6 | 2;
    if ((*pbVar10 & 0x10) == 0x10) {
      DAT_EXTMEM_0239 = 0x40;
      FUN_CODE_6c06(FUN_CODE_023a);
    }
    else {
      DAT_EXTMEM_0239 = 0x40;
      DAT_EXTMEM_023a = DAT_EXTMEM_023a & 0xfb;
    }
    bVar6 = FUN_CODE_6b9c();
    if (((bVar6 & 1) == 0) && (FUN_CODE_6b56(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a97(0x21b);
      FUN_CODE_6b11();
    }
  }
  if (((DAT_EXTMEM_0217 & 1) == 1) && (pbVar10 = &DAT_EXTMEM_0218, (DAT_EXTMEM_0218 & 1) == 1)) {
    bVar6 = FUN_CODE_6ca3();
    *pbVar10 = bVar6 | 1;
    if ((*pbVar10 & 8) == 8) {
      DAT_EXTMEM_0239 = 0x40;
      FUN_CODE_6bc1(FUN_CODE_023a);
    }
    else {
      DAT_EXTMEM_0239 = 0x40;
      DAT_EXTMEM_023a = DAT_EXTMEM_023a & 0xfd;
    }
    bVar6 = FUN_CODE_6b9c();
    if (((bVar6 & 1) == 0) && (FUN_CODE_6b56(), (DAT_EXTMEM_dc99 & 1) != 0)) {
      FUN_CODE_6a97(0x21b);
      FUN_CODE_6b11();
    }
  }
  pcVar12 = (code *)0x21f;
  if (((DAT_EXTMEM_021f & 8) == 8) &&
     (pcVar12 = FUN_CODE_0216 + 6, (DAT_EXTMEM_021c & 0x80) == 0x80)) {
    FUN_CODE_6a97();
    param_2 = (byte)*pcVar12 & 0x70;
    FUN_CODE_e65b();
  }
  cVar7 = FUN_CODE_6ccb();
  if ((cVar7 == '\0') && (((byte)pcVar12[1] & 0x10) == 0x10)) {
    FUN_CODE_6bb5();
  }
  bVar6 = FUN_CODE_6b45(0x8a);
  if ((bVar6 & 10) == 10) {
    DAT_EXTMEM_02c9 = 0x8a;
    pbVar10 = (byte *)0x2ca;
    FUN_CODE_6bc1();
    bVar6 = FUN_CODE_6c82(0x15);
    bVar6 = FUN_CODE_6abd(bVar6 & 0xf3);
    *pbVar10 = bVar6 & 0xbf;
    if ((DAT_EXTMEM_02ca & 0xf) == 0) {
      DAT_EXTMEM_02c9 = 0x8a;
      DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 0xbf;
      FUN_CODE_6c42(0x12);
      FUN_CODE_0b88();
      DAT_EXTMEM_02ca = param_2;
      FUN_CODE_6c42(0x13);
      FUN_CODE_0b8e();
      DAT_EXTMEM_02ca = param_1;
      FUN_CODE_6c45(0x14,0x2c9);
      FUN_CODE_0b8e();
      pbVar10 = &DAT_EXTMEM_02ca;
      bVar6 = FUN_CODE_6abd(param_2);
      *pbVar10 = bVar6 & 0xbf;
      DAT_EXTMEM_dcda = DAT_EXTMEM_dcda & 0xfe;
    }
  }
  DAT_EXTMEM_02c9 = 0x60;
  FUN_CODE_6a97(0x2ca);
  bVar6 = FUN_CODE_6c1d();
  DAT_EXTMEM_02c8 = DAT_EXTMEM_d953 | bVar6;
  bVar6 = FUN_CODE_6c4e(0xd952);
  DAT_EXTMEM_02c2 = DAT_EXTMEM_d955 | bVar6;
  bVar6 = FUN_CODE_6bf6(0xd954);
  DAT_EXTMEM_0238 = DAT_EXTMEM_d957 | bVar6;
  DAT_EXTMEM_0239 = DAT_EXTMEM_d956;
  return;
}


// @@ dev_b3 576c callers: ccea 

void FUN_CODE_576c(void)

{
  FUN_CODE_a345(0,0xd884);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(FUN_CODE_d88c);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd890);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd894);
  nop();
  nop();
  nop();
  nop();
  _0_7 = 1;
  FUN_CODE_a290(0xda01);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd898);
}


// @@ dev_b3 5bc3 callers: 

void FUN_CODE_5bc3(void)

{
  FUN_CODE_a0fe();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd894);
}


// @@ dev_b3 5bcd callers: 

void FUN_CODE_5bcd(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  char *pcVar5;
  undefined1 *puVar6;
  
  FUN_CODE_72ae(0xd87c);
  DAT_EXTMEM_dce5 = 0;
  FUN_CODE_f000();
  DAT_EXTMEM_dc61 = 0;
  FUN_CODE_7281(0xad);
  FUN_CODE_ba60();
  FUN_CODE_7196();
  FUN_CODE_1236();
  FUN_CODE_f562();
  FUN_CODE_7089();
  FUN_CODE_706c(0x28c8);
  FUN_CODE_718f();
  FUN_CODE_6da3(1);
  FUN_CODE_7089();
  sVar4 = 0x28cb;
  FUN_CODE_706c();
  *(undefined1 *)(sVar4 + 1) = 0;
  FUN_CODE_6da3(0,0xc,1);
  FUN_CODE_7089();
  sVar4 = 0x28ce;
  FUN_CODE_706c();
  *(undefined1 *)(sVar4 + 1) = 0;
  FUN_CODE_6da3(0,0x15,1);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28d1);
  FUN_CODE_718f();
  FUN_CODE_6da3(3);
  FUN_CODE_7089();
  FUN_CODE_706c(0x2904);
  FUN_CODE_718f();
  FUN_CODE_6da3(4);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28d4);
  FUN_CODE_718f();
  FUN_CODE_6da3(5);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28d7);
  FUN_CODE_718f();
  FUN_CODE_6da3(6);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28da);
  FUN_CODE_718f();
  FUN_CODE_6da3(7);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28dd);
  FUN_CODE_718f();
  FUN_CODE_6da3(8);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28e0);
  FUN_CODE_718f();
  FUN_CODE_6da3(9);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28e3);
  FUN_CODE_718f();
  FUN_CODE_6da3(10);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28e6);
  FUN_CODE_718f();
  FUN_CODE_6da3(0xb);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28e9);
  FUN_CODE_718f();
  FUN_CODE_6da3(0xc);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28ec);
  FUN_CODE_718f();
  FUN_CODE_6da3(0xd);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28ef);
  FUN_CODE_718f();
  FUN_CODE_6da3(0xe);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28f2);
  FUN_CODE_718f();
  FUN_CODE_6da3(0xf);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28f5);
  FUN_CODE_718f();
  FUN_CODE_6da3(0x10);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28f8);
  FUN_CODE_718f();
  FUN_CODE_6da3(0x11);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28fb);
  FUN_CODE_718f();
  FUN_CODE_6da3(0x12);
  FUN_CODE_7089();
  FUN_CODE_706c(0x28fe);
  FUN_CODE_718f();
  FUN_CODE_6da3(0x13);
  FUN_CODE_7089();
  FUN_CODE_706c(0x2901);
  FUN_CODE_718f();
  FUN_CODE_6da3(0x14);
  DAT_EXTMEM_d87c = 0;
  while (DAT_EXTMEM_d87c < 8) {
    FUN_CODE_7086(DAT_EXTMEM_d87c);
    sVar4 = 0x2a0d;
    FUN_CODE_706c();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_6da3(0,9);
    FUN_CODE_7082();
    sVar4 = 0x2a10;
    FUN_CODE_706c();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_6da3(0,0xf);
    FUN_CODE_7082();
    sVar4 = 0x2a13;
    FUN_CODE_706c();
    pcVar5 = (char *)(sVar4 + 1);
    *pcVar5 = '\0';
    cVar3 = FUN_CODE_5f98(0x15);
    *pcVar5 = cVar3 + '\x01';
  }
  DAT_EXTMEM_d87c = 0;
  while( true ) {
    if (5 < DAT_EXTMEM_d87c) break;
    FUN_CODE_1110();
    uVar2 = BANK0_R7;
    sVar4 = -0x2615;
    FUN_CODE_7110(DAT_EXTMEM_d87c,DAT_EXTMEM_d87c + 0xb);
    cVar3 = FUN_CODE_72bc();
    *(char *)(sVar4 + 1) = cVar3 + '\b';
    BANK0_R7 = uVar2;
    FUN_CODE_5f8c(0xd);
    uVar2 = BANK0_R7;
    sVar4 = -0x2613;
    FUN_CODE_7110();
    cVar3 = FUN_CODE_72bc();
    *(char *)(sVar4 + 1) = cVar3 + '\t';
    BANK0_R7 = uVar2;
    FUN_CODE_5f8c(0x13);
    uVar2 = BANK0_R7;
    sVar4 = -0x2611;
    FUN_CODE_7110();
    cVar3 = FUN_CODE_72bc();
    *(char *)(sVar4 + 1) = cVar3 + '\n';
    BANK0_R7 = uVar2;
    FUN_CODE_894b(0x19);
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  FUN_CODE_717a(DAT_EXTMEM_d87c - 6,DAT_EXTMEM_d87c);
  FUN_CODE_1110();
  puVar6 = &DAT_EXTMEM_d881;
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  *puVar6 = 0x1b;
  FUN_CODE_5f83(0x13);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  *puVar6 = 0x1f;
  FUN_CODE_5fa1(0x13);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  FUN_CODE_7061();
  FUN_CODE_7089();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6da3(3,0x14,5);
  for (DAT_EXTMEM_d87c = 0; DAT_EXTMEM_d87c < 2; DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1) {
    FUN_CODE_7088();
    sVar4 = 0x2a3c;
    FUN_CODE_706c();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_5f98(0x11);
    FUN_CODE_7088();
    sVar4 = 0x2a3f;
    FUN_CODE_706c();
    *(undefined1 *)(sVar4 + 1) = 0;
    FUN_CODE_6da3(0,0x17);
  }
  DAT_EXTMEM_dce4 = DAT_EXTMEM_dca9;
  bVar1 = (DAT_EXTMEM_d9db >> 4 & 1) * '\x03';
  FUN_CODE_706a('*' - (((0xab < bVar1) << 7) >> 7),CONCAT11(0xd9,bVar1 + 0x54));
  FUN_CODE_7089();
  puVar6 = (undefined1 *)0xd89b;
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6da3(0x22,0x14,4);
  FUN_CODE_72ed();
  FUN_CODE_711e();
  *puVar6 = 0x40;
  puVar6 = puVar6 + 1;
  *puVar6 = 4;
  FUN_CODE_894b(0xd,7);
  FUN_CODE_72ed();
  FUN_CODE_711e();
  *puVar6 = 0x20;
  puVar6[1] = 5;
  FUN_CODE_894b(0x14,7);
  puVar6 = &DAT_EXTMEM_d9c7;
  FUN_CODE_711e(DAT_EXTMEM_d9c7,DAT_EXTMEM_d9c6);
  *puVar6 = 0x40;
  puVar6[1] = 6;
  FUN_CODE_894b(0xd,9);
  puVar6 = &DAT_EXTMEM_d9c8;
  FUN_CODE_7291();
  FUN_CODE_7122();
  *puVar6 = 0x20;
  puVar6[1] = 7;
  FUN_CODE_894b(0x14,9);
  FUN_CODE_71f3();
  FUN_CODE_9cce();
  FUN_CODE_d050(0,0xad);
  FUN_CODE_e1b3(0,0,0,0,0);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b3 5f83 callers: 5bcd 

void FUN_CODE_5f83(void)

{
  FUN_CODE_894b(0x11);
  return;
}


// @@ dev_b3 5f8c callers: 5bcd 

char FUN_CODE_5f8c(void)

{
  FUN_CODE_894b();
  return DAT_EXTMEM_d87c + '\v';
}


// @@ dev_b3 5f98 callers: 5bcd 

undefined1 FUN_CODE_5f98(undefined1 param_1)

{
  FUN_CODE_6da3(param_1);
  return DAT_EXTMEM_d87c;
}


// @@ dev_b3 5fa1 callers: 5bcd 

void FUN_CODE_5fa1(void)

{
  FUN_CODE_894b(0x12);
  return;
}


// @@ dev_b3 5faa callers: f366 

void FUN_CODE_5faa(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  DAT_EXTMEM_d883 = param_2;
  DAT_EXTMEM_d884 = param_3;
  DAT_EXTMEM_d885 = param_1;
  FUN_CODE_1829(0xd886);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d88a = 0;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_b500 = DAT_EXTMEM_b500 & 0xfb;
  DAT_EXTMEM_b5a0 = DAT_EXTMEM_b5a0 & 0x1f | 0x80;
  cVar2 = -0x37;
  FUN_CODE_06c0(0x40,0x28,2);
  if (cVar2 == '@') {
    if ((char)((DAT_EXTMEM_8006 >> 4) << 7) < '\0') {
      FUN_CODE_ca71();
    }
    uVar1 = 8;
  }
  else {
    if ((char)((DAT_EXTMEM_8006 >> 4) << 7) < '\0') {
      FUN_CODE_ca71();
    }
    uVar1 = 4;
  }
  FUN_CODE_15cc(0,0,uVar1,0);
  FUN_CODE_1657(0,0,BANK0_R6,DAT_EXTMEM_d884,DAT_EXTMEM_d883);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd886);
}


// @@ dev_b3 6366 callers: 

undefined1 FUN_CODE_6366(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_05ee(0,2);
  return DAT_EXTMEM_b5bd;
}


// @@ dev_b3 6373 callers: 5184 

void FUN_CODE_6373(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  short sVar9;
  
  DAT_EXTMEM_d95a = 0;
  DAT_EXTMEM_1d21 = DAT_EXTMEM_1d21 & 0x7f;
  DAT_EXTMEM_1d20 = 0xf0;
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xf3;
  FUN_CODE_6b14(0x1d15);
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
  DAT_INTMEM_3f = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
  } while (DAT_INTMEM_3f != '\0');
  puVar7 = &DAT_EXTMEM_1d20;
  bVar2 = DAT_EXTMEM_1d20 & 0xf0;
  DAT_EXTMEM_1d20 = bVar2 | 3;
  FUN_CODE_6d34(bVar2 | 7);
  puVar7[1] = puVar7[1] & 0xfe;
  DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 & 0xef;
  if (7U - (((DAT_EXTMEM_dbbe < 0xd0) << 7) >> 7) <= DAT_EXTMEM_dbbd) {
    DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 | 0x10;
  }
  DAT_EXTMEM_1d0f = DAT_EXTMEM_1d0f & 0xfe;
  bVar2 = DAT_EXTMEM_dbbd;
  bVar6 = DAT_EXTMEM_dbbe;
  cVar3 = FUN_CODE_6cba();
  pbVar8 = (byte *)0x1d23;
  if (cVar3 == '\0') {
    bVar4 = FUN_CODE_6c89(DAT_EXTMEM_1d23 & 0x3f | 0x80);
    *pbVar8 = bVar4 | 0xc;
  }
  else {
    bVar4 = FUN_CODE_6c89();
    *pbVar8 = bVar4 | 6;
  }
  DAT_EXTMEM_d95a = DAT_EXTMEM_1d31 & 0xf;
  FUN_CODE_6b14(0x1d21);
  DAT_EXTMEM_1d24 = DAT_EXTMEM_1d24 & 0x8f | 0x60;
  pbVar8 = (byte *)0x1d31;
  DAT_EXTMEM_1d31 = DAT_EXTMEM_1d31 & 0x8f | 0x40;
  cVar3 = ((bVar6 < 0xdc) << 7) >> 7;
  bVar1 = bVar2 < (byte)-cVar3;
  cVar3 = bVar2 + cVar3;
  if (!bVar1) {
    pbVar8 = (byte *)0xdbbd;
    bVar2 = 1 - (((DAT_EXTMEM_dbbe < 0xb3U - ((bVar1 << 7) >> 7)) << 7) >> 7);
    cVar3 = DAT_EXTMEM_dbbd - bVar2;
    if (DAT_EXTMEM_dbbd < bVar2) {
      FUN_CODE_6be3();
      pbVar8 = pbVar8 + 1;
      *pbVar8 = 0x1d;
      bVar2 = FUN_CODE_6c11(0xdf);
      bVar2 = FUN_CODE_6c91(bVar2 | 4);
      FUN_CODE_6d70(bVar2 | 3);
      *pbVar8 = 0x4c;
      goto LAB_CODE_6510;
    }
  }
  bVar6 = FUN_CODE_6bee(cVar3);
  bVar2 = 1 - (((bVar6 < 0xb3) << 7) >> 7);
  cVar3 = (param_1 < bVar2) << 7;
  if ((cVar3 < '\0') || (bVar2 = 3 - (((bVar6 < 0x6bU - (cVar3 >> 7)) << 7) >> 7), bVar2 <= param_1)
     ) {
    bVar2 = FUN_CODE_6bee(param_1 - bVar2);
    cVar3 = (param_1 < 3U - (((bVar2 < 0x6b) << 7) >> 7)) << 7;
    if ((cVar3 < '\0') ||
       (bVar2 = 6 - (((bVar2 < 0xd6U - (cVar3 >> 7)) << 7) >> 7), bVar2 <= param_1)) {
      puVar7 = (undefined1 *)0xdbbd;
      bVar2 = 6 - (((DAT_EXTMEM_dbbe < 0xd6) << 7) >> 7);
      if ((DAT_EXTMEM_dbbd < bVar2) << 7 < '\0') goto LAB_CODE_6510;
      FUN_CODE_6be3(DAT_EXTMEM_dbbd - bVar2);
      bVar2 = FUN_CODE_6c0d(0xf9);
      uVar5 = FUN_CODE_6c91(bVar2 | 1);
      *puVar7 = uVar5;
      pbVar8 = puVar7 + 1;
      bVar2 = *pbVar8 & 0xcf | 0x10;
    }
    else {
      FUN_CODE_6be3(param_1 - bVar2);
      bVar2 = FUN_CODE_6c0d(0x7c);
      bVar2 = FUN_CODE_6c91(bVar2 | 2);
      *pbVar8 = bVar2 | 1;
      pbVar8 = pbVar8 + 1;
      bVar2 = *pbVar8 & 0xcf;
    }
    *pbVar8 = bVar2;
    DAT_EXTMEM_1d1e = 0x10;
  }
  else {
    FUN_CODE_6be3();
    pbVar8[1] = 0x31;
    pbVar8 = pbVar8 + 2;
    bVar2 = FUN_CODE_6c12(0x8f);
    bVar2 = FUN_CODE_6c91(bVar2 | 3);
    FUN_CODE_6d70(bVar2 | 2);
    *pbVar8 = 0x24;
  }
LAB_CODE_6510:
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xfc | 1;
  FUN_CODE_6a97(0x1d34);
  if (DAT_EXTMEM_dbbd < 5U - (((DAT_EXTMEM_dbbe < 0xdc) << 7) >> 7)) {
    DAT_EXTMEM_1d56 = 0x20;
  }
  else {
    DAT_EXTMEM_1d56 = 0x14;
  }
  DAT_EXTMEM_1d57 = DAT_EXTMEM_1d56;
  DAT_EXTMEM_1d58 = DAT_EXTMEM_1d56;
  FUN_CODE_6d7a(0x1d0e);
  sVar9 = 0x1d10;
  FUN_CODE_6d7a(0x1d10);
  FUN_CODE_6d7a(sVar9 + 1);
  pbVar8 = &DAT_EXTMEM_1d2e;
  cVar3 = FUN_CODE_6cba();
  if (cVar3 == '\0') {
    *pbVar8 = *pbVar8 & 0xf0;
  }
  else {
    DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 & 0xe0 | 0x15;
  }
  DAT_EXTMEM_1d38 = DAT_EXTMEM_1d38 & 0xf | 0xf0;
  FUN_CODE_d816();
  bVar2 = FUN_CODE_6bed();
  DAT_EXTMEM_1d28 = DAT_EXTMEM_1d28 & 0xbf;
  if (param_1 < 7U - (((bVar2 < 0xd0) << 7) >> 7)) {
    DAT_EXTMEM_1d28 = DAT_EXTMEM_1d28 | 0x40;
  }
  DAT_EXTMEM_1d2c = DAT_EXTMEM_1d2c & 0x1f;
  if (param_1 < 7U - (((bVar2 < 0xd0) << 7) >> 7)) {
    DAT_EXTMEM_1d2d = DAT_EXTMEM_1d2d & 0x1f | 0x60;
  }
  else {
    DAT_EXTMEM_1d2c = DAT_EXTMEM_1d2c | 0x40;
    DAT_EXTMEM_1d2d = DAT_EXTMEM_1d2d & 0x1f | 0x20;
  }
  pbVar8 = &DAT_EXTMEM_1d29;
  FUN_CODE_6cc2();
  FUN_CODE_6a92(*pbVar8 & 0x7f | 0x80);
  DAT_INTMEM_3c = '%';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  DAT_EXTMEM_1d2e = DAT_EXTMEM_1d2e & 0xf8 | 7;
  cVar3 = FUN_CODE_6cba();
  if (cVar3 == '\0') {
    FUN_CODE_6d35();
  }
  else {
    DAT_EXTMEM_1d38 = DAT_EXTMEM_1d38 & 0xf0 | 6;
  }
  DAT_EXTMEM_1d2f = DAT_EXTMEM_1d2f & 0x71 | 0x80;
  DAT_EXTMEM_1d12 = DAT_EXTMEM_1d12 & 0xdf | 0x20;
  FUN_CODE_6a97(0x1d2e);
  DAT_EXTMEM_1d30 = DAT_EXTMEM_1d30 & 0xbf;
  FUN_CODE_6a97(0x1d31);
  FUN_CODE_6a97(0x1d33);
  DAT_EXTMEM_1d32 = DAT_EXTMEM_1d32 & 0x33 | 0xc;
  FUN_CODE_6c5d();
  DAT_INTMEM_3c = 'Z';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  cVar3 = FUN_CODE_6cbb();
  if (cVar3 == '\0') {
    FUN_CODE_6a97(0x1d21);
    DAT_INTMEM_3c = '%';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
    FUN_CODE_6b53();
  }
  else {
    FUN_CODE_6b53();
    FUN_CODE_bc45();
    pbVar8 = (byte *)0xd95a;
    if ((DAT_EXTMEM_d95a < 8) << 7 < '\0') {
      bVar2 = DAT_EXTMEM_d95a * '\x02';
      bVar6 = FUN_CODE_6c8a();
      *pbVar8 = bVar6 | bVar2;
    }
    else {
      bVar2 = FUN_CODE_6c8a(DAT_EXTMEM_d95a - 8);
      *pbVar8 = bVar2 | 0xf;
    }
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
    FUN_CODE_6c06(0x1d2f);
    DAT_INTMEM_3c = '\x14';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
    bVar2 = FUN_CODE_6c8a();
    DAT_EXTMEM_1d31 = DAT_EXTMEM_d95a | bVar2;
    DAT_INTMEM_3c = '\x14';
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3b;
      do {
        DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
      } while (DAT_INTMEM_3f != '\0');
      DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
    } while (DAT_INTMEM_3c != '\0');
    FUN_CODE_6b14(0x1d12);
    FUN_CODE_6bc1();
  }
  FUN_CODE_6b56(0x1d10);
  DAT_INTMEM_3c = 'H';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    DAT_INTMEM_3c = DAT_INTMEM_3c + -1;
  } while (DAT_INTMEM_3c != '\0');
  DAT_EXTMEM_1d10 = DAT_EXTMEM_1d10 & 0xfe;
  FUN_CODE_6b56(0x1d11);
  FUN_CODE_6d34(DAT_EXTMEM_02a7 & 0xe0);
  pbVar8 = &DAT_EXTMEM_02b0;
  FUN_CODE_6cc4();
  *pbVar8 = *pbVar8 & 0x3f | 0x80;
  DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 0xe0;
  return;
}


// @@ dev_b3 6709 callers: 

void FUN_CODE_6709(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd88d);
}


// @@ dev_b3 6a6d callers: 77eb 5184 bb55 

void FUN_CODE_6a6d(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b3 6a7f callers: 77eb 5184 bb55 

void FUN_CODE_6a7f(void)

{
  FUN_CODE_15cc(0,0,0,2);
  FUN_CODE_1657(0,0,7,0xd0);
  return;
}


// @@ dev_b3 6a92 callers: 77eb bc45 6373 

void FUN_CODE_6a92(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0x7f;
  *param_2 = *param_2 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a93 callers: 5184 

void FUN_CODE_6a93(byte *param_1)

{
  *param_1 = *param_1 & 0x7f;
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a96 callers: dcb9 bc45 

void FUN_CODE_6a96(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a97 callers: bc45 9876 e744 bb55 e772 c415 f245 e0cd 77eb e442 6373 5184 e65b 

void FUN_CODE_6a97(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 6a9e callers: 77eb bb55 

undefined1 FUN_CODE_6a9e(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x65;
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,5,0x40);
  DAT_EXTMEM_02e8 = uVar1;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6aa6 callers: 5184 

undefined1 FUN_CODE_6aa6(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x65;
  FUN_CODE_1657(0,5,0x40);
  DAT_EXTMEM_02e8 = uVar1;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6ab4 callers: bb55 

undefined1 FUN_CODE_6ab4(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6ab5 callers: 77eb 5184 bb55 

undefined1 FUN_CODE_6ab5(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6ab6 callers: 77eb 5184 

undefined1 FUN_CODE_6ab6(void)

{
  return DAT_EXTMEM_8006;
}


// @@ dev_b3 6abd callers: 5184 

byte FUN_CODE_6abd(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 0xaf | 0x50;
  DAT_EXTMEM_02c9 = 0x31;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6ada callers: 5184 

undefined1 FUN_CODE_6ada(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6ae1 callers: 8b31 77eb 5184 

void FUN_CODE_6ae1(void)

{
  FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return;
}


// @@ dev_b3 6aef callers: c415 5184 

void FUN_CODE_6aef(void)

{
  DAT_EXTMEM_0225 = DAT_EXTMEM_0225 & 0xf7 | 8;
  DAT_EXTMEM_dc99 = DAT_EXTMEM_dc99 | 1;
  DAT_EXTMEM_021c = DAT_EXTMEM_021c & 0xfd | 2;
  DAT_EXTMEM_0224 = DAT_EXTMEM_0224 & 0xfe | 1;
  DAT_EXTMEM_021f = DAT_EXTMEM_021f & 0xf7 | 8;
  return;
}


// @@ dev_b3 6b11 callers: 5184 

void FUN_CODE_6b11(void)

{
  DAT_EXTMEM_021f = DAT_EXTMEM_021f & 0xf7 | 8;
  return;
}


// @@ dev_b3 6b14 callers: ed36 77eb 6373 5184 

void FUN_CODE_6b14(byte *param_1)

{
  *param_1 = *param_1 & 0xf7 | 8;
  return;
}


// @@ dev_b3 6b1b callers: 77eb bb55 

void FUN_CODE_6b1b(void)

{
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,0,0x5d,0xc0);
  return;
}


// @@ dev_b3 6b23 callers: 5184 

void FUN_CODE_6b23(void)

{
  FUN_CODE_1657(0,0,0x5d,0xc0);
  return;
}


// @@ dev_b3 6b2d callers: 77eb 5184 bb55 

undefined1 FUN_CODE_6b2d(void)

{
  return 0;
}


// @@ dev_b3 6b35 callers: 77eb 5184 bb55 

undefined1 FUN_CODE_6b35(void)

{
  return 0;
}


// @@ dev_b3 6b3d callers: dee8 e408 

undefined1 FUN_CODE_6b3d(void)

{
  DAT_EXTMEM_1d20 = 0xff;
  DAT_EXTMEM_02c9 = 0x28;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b42 callers: e408 

undefined1 FUN_CODE_6b42(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_02c9 = 0x28;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b43 callers: dee8 e408 

undefined1 FUN_CODE_6b43(void)

{
  DAT_EXTMEM_02c9 = 0x28;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b45 callers: 5184 

undefined1 FUN_CODE_6b45(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6b4c callers: 77eb 5184 bb55 

undefined1 FUN_CODE_6b4c(void)

{
  return DAT_EXTMEM_0009;
}


// @@ dev_b3 6b53 callers: 6373 

void FUN_CODE_6b53(void)

{
  bEXTMEM1d0e = bEXTMEM1d0e & 0xfe | 1;
  return;
}


// @@ dev_b3 6b56 callers: 9876 6373 5184 d901 bb55 

void FUN_CODE_6b56(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 6b5d callers: 5184 

undefined1 FUN_CODE_6b5d(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 6b66 callers: 77eb bb55 

undefined1 FUN_CODE_6b66(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x40;
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,0,5,0x65,0x40);
  return uVar1;
}


// @@ dev_b3 6b6e callers: 5184 

undefined1 FUN_CODE_6b6e(void)

{
  undefined1 uVar1;
  
  uVar1 = 0x40;
  FUN_CODE_1657(0,5,0x65,0x40);
  return uVar1;
}


// @@ dev_b3 6b7e callers: cace 

byte FUN_CODE_6b7e(void)

{
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x1f | DAT_EXTMEM_d886 & 0x80;
  return DAT_EXTMEM_02e6 & 0xb9;
}


// @@ dev_b3 6b94 callers: cace 

byte FUN_CODE_6b94(void)

{
  return DAT_EXTMEM_02e6 & 0xb9;
}


// @@ dev_b3 6b9b callers: 5184 

undefined1 FUN_CODE_6b9b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_0239 = 0x10;
  return DAT_EXTMEM_023a;
}


// @@ dev_b3 6b9c callers: 5184 

undefined1 FUN_CODE_6b9c(void)

{
  DAT_EXTMEM_0239 = 0x10;
  return DAT_EXTMEM_023a;
}


// @@ dev_b3 6b9e callers: 5184 

undefined1 FUN_CODE_6b9e(undefined1 param_1)

{
  DAT_EXTMEM_0239 = param_1;
  return DAT_EXTMEM_023a;
}


// @@ dev_b3 6ba5 callers: 8b31 77eb d0f7 

byte FUN_CODE_6ba5(void)

{
  return DAT_EXTMEM_dc9b >> 2 & 7;
}


// @@ dev_b3 6bae callers: cfa7 5184 cace 

char FUN_CODE_6bae(char param_1,char param_2,byte param_3,char param_4)

{
  return param_2 - (param_4 - (((param_3 < param_1 + 1U) << 7) >> 7));
}


// @@ dev_b3 6bb5 callers: c415 5184 

void FUN_CODE_6bb5(void)

{
  DAT_EXTMEM_02a9 = DAT_EXTMEM_02a9 & 0x1b | 0xc0;
  DAT_EXTMEM_02ae = DAT_EXTMEM_02ae & 0xfd | 2;
  return;
}


// @@ dev_b3 6bc1 callers: 6373 5184 

void FUN_CODE_6bc1(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  return;
}


// @@ dev_b3 6bc8 callers: 8b31 d901 

void FUN_CODE_6bc8(void)

{
  DAT_EXTMEM_0201 = DAT_EXTMEM_0201 & 0x77;
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 0x80;
  return;
}


// @@ dev_b3 6be3 callers: 6373 

void FUN_CODE_6be3(void)

{
  bEXTMEM1d35 = bEXTMEM1d35 & 0x3f | 0x40;
  return;
}


// @@ dev_b3 6be6 callers: 5184 

void FUN_CODE_6be6(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0x40;
  return;
}


// @@ dev_b3 6bed callers: 6373 5184 

undefined1 FUN_CODE_6bed(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dbbe;
}


// @@ dev_b3 6bee callers: 77eb d816 6373 

undefined1 FUN_CODE_6bee(void)

{
  return DAT_EXTMEM_dbbe;
}


// @@ dev_b3 6bf6 callers: c415 5184 

byte FUN_CODE_6bf6(undefined1 *param_1)

{
  DAT_EXTMEM_02c3 = *param_1;
  return DAT_EXTMEM_0238 & 0xf8;
}


// @@ dev_b3 6bfa callers: c415 9876 5184 

byte FUN_CODE_6bfa(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0238 & 0xf8;
}


// @@ dev_b3 6c02 callers: dcb9 bc45 

void FUN_CODE_6c02(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0xfb | 4;
  return;
}


// @@ dev_b3 6c06 callers: 9876 6373 5184 

void FUN_CODE_6c06(byte *param_1)

{
  *param_1 = *param_1 & 0xfb | 4;
  return;
}


// @@ dev_b3 6c0d callers: 6373 

byte FUN_CODE_6c0d(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = 0xf3;
  return DAT_EXTMEM_1d3c & 0xf8;
}


// @@ dev_b3 6c11 callers: 6373 

byte FUN_CODE_6c11(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_1d3c & 0xf8;
}


// @@ dev_b3 6c12 callers: 6373 

byte FUN_CODE_6c12(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d3c & 0xf8;
}


// @@ dev_b3 6c1a callers: c415 5184 

byte FUN_CODE_6c1a(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 1;
  return DAT_EXTMEM_02c8 & 0xfe;
}


// @@ dev_b3 6c1c callers: 9876 

byte FUN_CODE_6c1c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_02c8 & 0xfe;
}


// @@ dev_b3 6c1d callers: c415 5184 dee8 

byte FUN_CODE_6c1d(void)

{
  return DAT_EXTMEM_02c8 & 0xfe;
}


// @@ dev_b3 6c24 callers: d976 e28a 

void FUN_CODE_6c24(void)

{
  return;
}


// @@ dev_b3 6c2d callers: d0f7 

void FUN_CODE_6c2d(void)

{
  FUN_CODE_1454(0,100,0,DAT_EXTMEM_dba6 & 0xf);
  return;
}


// @@ dev_b3 6c42 callers: 5184 

undefined1 FUN_CODE_6c42(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b3 6c45 callers: 5184 

undefined1 FUN_CODE_6c45(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcd9;
}


// @@ dev_b3 6c4e callers: c415 5184 

byte FUN_CODE_6c4e(undefined1 *param_1)

{
  DAT_EXTMEM_02c9 = *param_1;
  return DAT_EXTMEM_02c2 & 0xee;
}


// @@ dev_b3 6c52 callers: c415 5184 

byte FUN_CODE_6c52(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_02c2 & 0xee;
}


// @@ dev_b3 6c5a callers: 77eb 5184 bb55 

void FUN_CODE_6c5a(void)

{
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x3f | 0xc0;
  return;
}


// @@ dev_b3 6c5d callers: 6373 

void FUN_CODE_6c5d(byte *param_1)

{
  *param_1 = *param_1 & 0x3f | 0xc0;
  return;
}


// @@ dev_b3 6c64 callers: 5184 

void FUN_CODE_6c64(void)

{
  return;
}


// @@ dev_b3 6c6d callers: dcb9 e47c 

void FUN_CODE_6c6d(byte param_1)

{
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 0xc;
  DAT_EXTMEM_dc9a = param_1 & 0xdf;
  return;
}


// @@ dev_b3 6c80 callers: dee8 e408 

undefined1 FUN_CODE_6c80(void)

{
  DAT_EXTMEM_02c9 = 0x29;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6c82 callers: 5184 

undefined1 FUN_CODE_6c82(undefined1 param_1)

{
  DAT_EXTMEM_02c9 = param_1;
  return DAT_EXTMEM_02ca;
}


// @@ dev_b3 6c89 callers: 6373 

byte FUN_CODE_6c89(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d31 & 0xf0;
}


// @@ dev_b3 6c8a callers: 6373 

byte FUN_CODE_6c8a(void)

{
  return DAT_EXTMEM_1d31 & 0xf0;
}


// @@ dev_b3 6c91 callers: 6373 

byte FUN_CODE_6c91(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d24 & 0xfc;
}


// @@ dev_b3 6c99 callers: 77eb e47c 5184 

byte FUN_CODE_6c99(void)

{
  return DAT_EXTMEM_dc98 >> 6;
}


// @@ dev_b3 6ca3 callers: 5184 

byte FUN_CODE_6ca3(void)

{
  return DAT_EXTMEM_0217 & 0xf8;
}


// @@ dev_b3 6caa callers: dee8 e408 

byte FUN_CODE_6caa(char param_1)

{
  return DAT_EXTMEM_02ad & 0x8f | param_1 << 5 | 0x10U;
}


// @@ dev_b3 6cba callers: 6373 

byte FUN_CODE_6cba(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_1d12 & 0x10;
}


// @@ dev_b3 6cbb callers: 6373 

byte FUN_CODE_6cbb(void)

{
  return DAT_EXTMEM_1d12 & 0x10;
}


// @@ dev_b3 6cc2 callers: 6373 5184 

void FUN_CODE_6cc2(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xbf | 0x40;
  return;
}


// @@ dev_b3 6cc4 callers: 77eb 6373 

void FUN_CODE_6cc4(byte *param_1)

{
  *param_1 = *param_1 & 0xbf | 0x40;
  return;
}


// @@ dev_b3 6ccb callers: c415 8b31 5184 

byte FUN_CODE_6ccb(void)

{
  return DAT_EXTMEM_02a9 & 0x80 ^ 0x80;
}


// @@ dev_b3 6cd4 callers: 8b31 d901 

byte FUN_CODE_6cd4(void)

{
  return DAT_EXTMEM_daeb >> 4;
}


// @@ dev_b3 6cdd callers: 8b31 d901 

byte FUN_CODE_6cdd(void)

{
  return DAT_EXTMEM_0200 & 1 ^ 1;
}


// @@ dev_b3 6ce6 callers: 8b31 e592 

byte FUN_CODE_6ce6(void)

{
  return DAT_EXTMEM_02c0 & 1 ^ 1;
}


// @@ dev_b3 6cef callers: 8b31 e592 

byte FUN_CODE_6cef(void)

{
  return DAT_EXTMEM_02a9 & 0x40 ^ 0x40;
}


// @@ dev_b3 6cf8 callers: d816 

void FUN_CODE_6cf8(undefined1 param_1)

{
  DAT_EXTMEM_1daa = param_1;
  DAT_EXTMEM_1dba = param_1;
  DAT_EXTMEM_1dca = param_1;
  return;
}


// @@ dev_b3 6d05 callers: 8b31 

byte FUN_CODE_6d05(void)

{
  return DAT_EXTMEM_02cb & 1;
}


// @@ dev_b3 6d0c callers: 77eb 5184 bb55 

void FUN_CODE_6d0c(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xbf;
  return;
}


// @@ dev_b3 6d14 callers: 77eb 5184 

undefined1 FUN_CODE_6d14(void)

{
  return DAT_EXTMEM_dc9f;
}


// @@ dev_b3 6d1c callers: d976 e28a 

void FUN_CODE_6d1c(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b3 6d24 callers: e28a e772 

byte FUN_CODE_6d24(void)

{
  return DAT_EXTMEM_daea >> 4;
}


// @@ dev_b3 6d2c callers: 5184 bb55 

byte FUN_CODE_6d2c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_02e6 & 0xfd;
}


// @@ dev_b3 6d2d callers: 77eb 

byte FUN_CODE_6d2d(void)

{
  return DAT_EXTMEM_02e6 & 0xfd;
}


// @@ dev_b3 6d34 callers: 6373 

void FUN_CODE_6d34(byte param_1,byte *param_2)

{
  *param_2 = param_1;
  *param_2 = *param_2 & 0xf0 | 0xf;
  return;
}


// @@ dev_b3 6d35 callers: 6373 

void FUN_CODE_6d35(byte *param_1)

{
  *param_1 = *param_1 & 0xf0 | 0xf;
  return;
}


// @@ dev_b3 6d3c callers: 77eb 5184 

byte FUN_CODE_6d3c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0201 & 0x77;
}


// @@ dev_b3 6d3d callers: 5184 

byte FUN_CODE_6d3d(void)

{
  return DAT_EXTMEM_0201 & 0x77;
}


// @@ dev_b3 6d44 callers: 8b31 77eb 

undefined1 FUN_CODE_6d44(void)

{
  return DAT_EXTMEM_dc9f;
}


// @@ dev_b3 6d4f callers: f91d 9876 e772 

void FUN_CODE_6d4f(void)

{
  return;
}


// @@ dev_b3 6d56 callers: fe1f 5184 bb55 

byte FUN_CODE_6d56(void)

{
  return DAT_EXTMEM_0226 & 0xef;
}


// @@ dev_b3 6d5d callers: bc45 

void FUN_CODE_6d5d(byte param_1,byte *param_2)

{
  DAT_EXTMEM_1d33 = *param_2 | param_1 & 0x80;
  return;
}


// @@ dev_b3 6d67 callers: 5184 

void FUN_CODE_6d67(void)

{
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b3 6d70 callers: 6373 

void FUN_CODE_6d70(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_2[1] & 0xcf;
  return;
}


// @@ dev_b3 6d7a callers: 6373 

void FUN_CODE_6d7a(byte *param_1)

{
  *param_1 = *param_1 & 0xfc | 2;
  return;
}


// @@ dev_b3 6d81 callers: ed36 f8db 5184 

byte FUN_CODE_6d81(void)

{
  return DAT_EXTMEM_0238 & 0xe9;
}


// @@ dev_b3 6d88 callers: dcb9 e47c 

byte FUN_CODE_6d88(void)

{
  return DAT_EXTMEM_dc9a >> 5;
}


// @@ dev_b3 6d92 callers: dcb9 e47c 

byte FUN_CODE_6d92(void)

{
  return DAT_EXTMEM_dc9a >> 5;
}


// @@ dev_b3 6d9c callers: e28a d0f7 e772 

byte FUN_CODE_6d9c(void)

{
  return DAT_EXTMEM_1d17 & 0xf0;
}


// @@ dev_b3 6da3 callers: 8132 48ae 894b 5bcd 7eef 5f98 

byte FUN_CODE_6da3(undefined1 param_1,byte param_2,byte param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  undefined2 uVar7;
  byte *pbVar8;
  
  _1_0 = 0;
  DAT_EXTMEM_d892 = param_4;
  DAT_EXTMEM_d893 = param_3;
  DAT_EXTMEM_d894 = param_2;
  FUN_CODE_13b4(0x9c,0xa4,0x35,0xff,0xd8,1,0,0x1b);
  bVar2 = 0;
  bVar1 = 0x2b;
  FUN_CODE_1b0e(0,0,0,0x10);
  while (DAT_EXTMEM_d89b != '\0') {
    bVar1 = DAT_EXTMEM_d89a;
    bVar2 = DAT_EXTMEM_d899;
    cVar3 = FUN_CODE_13da(DAT_EXTMEM_d898);
    if (cVar3 == -1) {
      DAT_EXTMEM_d89b = DAT_EXTMEM_d89b + -1;
    }
    param_1 = 1;
    FUN_CODE_14f1(0,0xd899);
  }
  bVar6 = DAT_EXTMEM_d894;
  FUN_CODE_855a();
  uVar7 = 0xff03;
  DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0x5f | 0x40;
  DAT_INTMEM_36 = bVar6;
  while( true ) {
    DAT_INTMEM_35 = '\0';
    cVar3 = FUN_CODE_8837();
    if (cVar3 == -1) break;
    if (cVar3 == -1) {
      _1_0 = 1;
    }
    else {
      DAT_INTMEM_2c = cVar3;
      bVar6 = FUN_CODE_8906();
      if ((bVar6 == 0) && (bVar6 = bVar1 ^ (byte)uVar7, bVar6 == 0)) {
        bVar6 = bVar2 ^ (byte)((ushort)uVar7 >> 8);
      }
      if (bVar6 == 0) {
        FUN_CODE_88aa(DAT_INTMEM_2c);
      }
      else {
        DAT_INTMEM_2d = 0xc;
      }
      DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
    }
    if (DAT_INTMEM_2e == 0) {
      DAT_INTMEM_2e = DAT_INTMEM_2d;
    }
    DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 & 0xfb | 8;
    DAT_EXTMEM_ff04 = (DAT_INTMEM_2d - DAT_INTMEM_2e) * '\x10' | DAT_INTMEM_2e;
    DAT_INTMEM_2f = DAT_INTMEM_2b;
    DAT_INTMEM_30 = DAT_INTMEM_2e;
    DAT_INTMEM_32 = '\0';
    do {
      uVar7 = 0xff03;
      DAT_EXTMEM_ff03 = DAT_EXTMEM_ff03 | 1;
      uVar4 = FUN_CODE_8884();
      FUN_CODE_8796(DAT_INTMEM_2c,uVar4);
      DAT_INTMEM_2b = DAT_INTMEM_2f;
      DAT_INTMEM_2e = DAT_INTMEM_30;
      if ((DAT_INTMEM_30 == 0xc) || (cVar3 = FUN_CODE_8837(), cVar3 == -1)) {
        uVar7 = 0xff06;
        DAT_EXTMEM_ff06 = 0;
      }
      else {
        DAT_INTMEM_31 = cVar3;
        FUN_CODE_88aa(cVar3);
        DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
        uVar4 = FUN_CODE_8884();
        FUN_CODE_8796(cVar3,uVar4);
        DAT_INTMEM_2e = DAT_INTMEM_2d + DAT_INTMEM_2e;
      }
      while( true ) {
        uVar4 = (undefined1)((ushort)uVar7 >> 8);
        if ((0xb < DAT_INTMEM_2e) || (cVar5 = FUN_CODE_8837(DAT_INTMEM_2e - 0xc), cVar5 == -1))
        break;
        DAT_EXTMEM_ff05 = DAT_INTMEM_2e << 4 | DAT_INTMEM_2e;
        uVar7 = 0xff05;
        if (cVar5 == -1) {
          _1_0 = 1;
        }
        else {
          DAT_INTMEM_31 = FUN_CODE_8837();
          bVar6 = FUN_CODE_8906();
          if ((bVar6 == 0) && (bVar6 = bVar1 ^ (byte)uVar7, bVar6 == 0)) {
            bVar6 = bVar2 ^ (byte)((ushort)uVar7 >> 8);
          }
          if (bVar6 == 0) {
            FUN_CODE_88aa(DAT_INTMEM_31);
          }
          else {
            DAT_INTMEM_2d = 0xc;
          }
          DAT_INTMEM_2b = DAT_INTMEM_2b + '\x01';
        }
        DAT_INTMEM_2e = DAT_INTMEM_2d + DAT_INTMEM_2e;
        uVar4 = FUN_CODE_8884();
        FUN_CODE_8798(DAT_INTMEM_31,param_1,uVar4);
      }
      cVar5 = FUN_CODE_887f();
      cVar5 = FUN_CODE_887b(CONCAT11(uVar4,cVar5 + -0x62));
      bVar6 = FUN_CODE_887b(cVar5 + -99);
      *(char *)CONCAT11(-0x28 - (((99 < bVar6) << 7) >> 7),bVar6 + 0x9c) = cVar3;
      DAT_INTMEM_32 = DAT_INTMEM_32 + '\x01';
    } while (DAT_INTMEM_32 != '\t');
    if (DAT_INTMEM_2e < 0xd) {
      DAT_INTMEM_2e = 0;
    }
    else {
      DAT_INTMEM_2e = DAT_INTMEM_2e - 0xc;
      DAT_INTMEM_2b = DAT_INTMEM_2b + -1;
    }
    cVar3 = (DAT_EXTMEM_d894 < 2) << 7;
    cVar5 = DAT_EXTMEM_d894 - 2;
    if ((cVar3 < '\0') ||
       (bVar1 = 0x25 - (cVar3 >> 7), cVar5 = DAT_EXTMEM_d894 - bVar1, bVar1 <= DAT_EXTMEM_d894)) {
      cVar3 = DAT_INTMEM_35;
    }
    else {
      cVar5 = DAT_INTMEM_35 + '\x01';
      cVar3 = cVar5;
    }
    bVar1 = DAT_INTMEM_36;
    FUN_CODE_1454(cVar5,0,9);
    DAT_INTMEM_3a = DAT_EXTMEM_dca7 + bVar1;
    DAT_INTMEM_39 = DAT_EXTMEM_dca6 + (cVar3 - ((CARRY1(DAT_EXTMEM_dca7,bVar1) << 7) >> 7));
    FUN_CODE_128a(0,0,0);
    _1_1 = 0;
    FUN_CODE_1290(0);
    if ((DAT_INTMEM_39 < 0xf) << 7 < '\0') {
      FUN_CODE_129c(DAT_INTMEM_39 - 0xf);
    }
    else {
      FUN_CODE_1296();
    }
    DAT_EXTMEM_d8d4 = 0;
    FUN_CODE_12a2(DAT_INTMEM_39,DAT_INTMEM_3a,0xe0,8);
    bVar2 = 0xd8;
    bVar1 = 0x9c;
    DAT_EXTMEM_d8d5 = uEXTMEMffff;
    DAT_EXTMEM_d8d6 = 3;
    _1_2 = 1;
    cVar3 = '\0';
    FUN_CODE_12a8(1,0x1b);
    cVar5 = '\0';
    FUN_CODE_05ee(1);
    _1_1 = 0;
    bVar6 = 0;
    FUN_CODE_1290();
    FUN_CODE_129c();
    FUN_CODE_8936(DAT_EXTMEM_d892,0xdca8);
    DAT_INTMEM_3a = DAT_EXTMEM_d893 + bVar6 + DAT_INTMEM_33;
    DAT_INTMEM_39 =
         (cVar3 * '\x02' + (cVar5 - ((CARRY1(DAT_EXTMEM_d893,bVar6) << 7) >> 7))) -
         ((CARRY1(DAT_EXTMEM_d893 + bVar6,DAT_INTMEM_33) << 7) >> 7);
    cVar3 = (DAT_EXTMEM_d894 < 2) << 7;
    cVar5 = DAT_EXTMEM_d894 - 2;
    if ((cVar3 < '\0') ||
       (bVar6 = 0x25 - (cVar3 >> 7), cVar5 = DAT_EXTMEM_d894 - bVar6, bVar6 <= DAT_EXTMEM_d894)) {
      FUN_CODE_88cb(cVar5);
      uVar4 = 0x4c;
    }
    else {
      FUN_CODE_88cb(cVar5);
      uVar4 = 0x6c;
    }
    FUN_CODE_123c(uVar4,0x20);
    FUN_CODE_88cb();
    FUN_CODE_123c(DAT_INTMEM_36,0x40);
    DAT_INTMEM_33 = DAT_INTMEM_33 + 1;
    uVar7 = 0xd894;
    bVar6 = DAT_EXTMEM_d894;
    FUN_CODE_7575(DAT_INTMEM_36);
    DAT_INTMEM_36 = bVar6;
  }
  if (DAT_EXTMEM_d894 == 0) {
    pbVar8 = &DAT_EXTMEM_dca9;
  }
  else if (DAT_EXTMEM_d894 == 1) {
    pbVar8 = &DAT_EXTMEM_dcaa;
  }
  else {
    if ((DAT_EXTMEM_d894 < 2) << 7 < '\0') {
      return DAT_EXTMEM_d894 - 2;
    }
    if (0x1f < DAT_EXTMEM_d894) {
      return DAT_EXTMEM_d894 - 0x20;
    }
    pbVar8 = &DAT_EXTMEM_dcab;
  }
  *pbVar8 = DAT_INTMEM_36;
  return DAT_INTMEM_36;
}


// @@ dev_b3 705d callers: 7eef 

void FUN_CODE_705d(byte param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = (byte)((ushort)param_1 * 3);
  puVar2 = (undefined1 *)
           CONCAT11((char)((ushort)param_1 * 3 >> 8) + ('*' - (((0xe2 < bVar1) << 7) >> 7)),
                    bVar1 + 0x1d);
  DAT_EXTMEM_d898 = *puVar2;
  DAT_EXTMEM_d899 = puVar2[1];
  DAT_EXTMEM_d89a = puVar2[2];
  return;
}


// @@ dev_b3 7061 callers: 5bcd 7eef 

void FUN_CODE_7061(byte param_1,byte param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  puVar2 = (undefined1 *)
           CONCAT11((char)((ushort)param_1 * (ushort)param_2 >> 8) +
                    ('*' - (((0xe2 < bVar1) << 7) >> 7)),bVar1 + 0x1d);
  DAT_EXTMEM_d898 = *puVar2;
  DAT_EXTMEM_d899 = puVar2[1];
  DAT_EXTMEM_d89a = puVar2[2];
  return;
}


// @@ dev_b3 706a callers: 5bcd 7eef 

void FUN_CODE_706a(undefined1 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)CONCAT11(param_1,param_2);
  DAT_EXTMEM_d898 = *puVar1;
  DAT_EXTMEM_d899 = puVar1[1];
  DAT_EXTMEM_d89a = puVar1[2];
  return;
}


// @@ dev_b3 706c callers: 5bcd 7eef 

void FUN_CODE_706c(undefined1 *param_1)

{
  DAT_EXTMEM_d898 = *param_1;
  DAT_EXTMEM_d899 = param_1[1];
  DAT_EXTMEM_d89a = param_1[2];
  return;
}


// @@ dev_b3 7082 callers: 5bcd 

void FUN_CODE_7082(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0xaa;
  return;
}


// @@ dev_b3 7086 callers: 5bcd 

void FUN_CODE_7086(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0xaa;
  return;
}


// @@ dev_b3 7088 callers: 5bcd 7eef 

void FUN_CODE_7088(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0xaa;
  return;
}


// @@ dev_b3 7089 callers: 5bcd 7eef 

void FUN_CODE_7089(void)

{
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0xaa;
  return;
}


// @@ dev_b3 709b callers: 

undefined1 FUN_CODE_709b(void)

{
  return DAT_EXTMEM_dc58;
}


// @@ dev_b3 70a7 callers: 

undefined1 FUN_CODE_70a7(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 70b4 callers: 

undefined1 FUN_CODE_70b4(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 70c1 callers: 

undefined1 FUN_CODE_70c1(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 70ce callers: 

undefined1 FUN_CODE_70ce(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 70dc callers: 

void FUN_CODE_70dc(undefined1 *param_1)

{
  DAT_EXTMEM_dc58 = *param_1;
  DAT_EXTMEM_dc59 = param_1[1];
  return;
}


// @@ dev_b3 70e1 callers: 

void FUN_CODE_70e1(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b3 70eb callers: 

undefined1 FUN_CODE_70eb(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 70f8 callers: 

undefined1 FUN_CODE_70f8(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 7105 callers: 

undefined1 FUN_CODE_7105(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 7110 callers: 5bcd 

void FUN_CODE_7110(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1 << 4;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0,0,(*param_1 >> 4 | bVar1) ^ bVar1,param_1[1] >> 4 | bVar1);
}


// @@ dev_b3 711e callers: 5bcd 7eef 

void FUN_CODE_711e(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0,0,param_1);
}


// @@ dev_b3 711f callers: 7eef 

void FUN_CODE_711f(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0,0);
}


// @@ dev_b3 7122 callers: 5bcd 7eef 

void FUN_CODE_7122(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881);
}


// @@ dev_b3 712e callers: 

undefined1 FUN_CODE_712e(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 713b callers: 

undefined1 FUN_CODE_713b(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 7148 callers: 

undefined1 FUN_CODE_7148(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 7155 callers: 

undefined1 FUN_CODE_7155(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 7162 callers: 

undefined1 FUN_CODE_7162(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 716f callers: 

undefined1 FUN_CODE_716f(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 717a callers: 5bcd 

byte FUN_CODE_717a(void)

{
  return DAT_EXTMEM_d9d1 & 0xf;
}


// @@ dev_b3 7184 callers: 

undefined1 FUN_CODE_7184(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 718f callers: 5bcd 7eef 

void FUN_CODE_718f(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


// @@ dev_b3 7196 callers: 5bcd 7eef 

void FUN_CODE_7196(void)

{
  DAT_EXTMEM_d897 = uEXTMEMffff;
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = 0;
  DAT_EXTMEM_d89a = DAT_EXTMEM_dca6;
  DAT_EXTMEM_d89b = DAT_EXTMEM_dca7;
  DAT_EXTMEM_d89c = 0;
  return;
}


// @@ dev_b3 71cf callers: 

undefined1 FUN_CODE_71cf(void)

{
  return DAT_EXTMEM_d9ec;
}


// @@ dev_b3 71dc callers: 

undefined1 FUN_CODE_71dc(void)

{
  return DAT_EXTMEM_dce5;
}


// @@ dev_b3 71e8 callers: 

undefined1 FUN_CODE_71e8(void)

{
  return DAT_EXTMEM_d9ee;
}


// @@ dev_b3 71f3 callers: 5bcd 7eef 

void FUN_CODE_71f3(void)

{
  DAT_EXTMEM_d882 = 0;
  DAT_EXTMEM_d883 = 0;
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0x4f;
  DAT_EXTMEM_d886 = 1;
  DAT_EXTMEM_d887 = 0x9e;
  DAT_EXTMEM_d888 = 0;
  return;
}


// @@ dev_b3 721a callers: 

undefined1 FUN_CODE_721a(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 7221 callers: 

void FUN_CODE_7221(undefined1 param_1)

{
  DAT_EXTMEM_dc58 = 0;
  DAT_EXTMEM_dc59 = param_1;
  return;
}


// @@ dev_b3 7223 callers: 

void FUN_CODE_7223(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b3 7224 callers: 

void FUN_CODE_7224(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc58 = param_1;
  DAT_EXTMEM_dc59 = param_2;
  return;
}


// @@ dev_b3 722c callers: 

void FUN_CODE_722c(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d9eb = param_1;
  DAT_EXTMEM_d9ec = param_2;
  return;
}


// @@ dev_b3 7235 callers: 

void FUN_CODE_7235(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d9ed = param_1;
  DAT_EXTMEM_d9ee = param_2;
  return;
}


// @@ dev_b3 723e callers: 

void FUN_CODE_723e(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d9ef = param_1;
  DAT_EXTMEM_d9f0 = param_2;
  return;
}


// @@ dev_b3 7247 callers: 7eef 

byte FUN_CODE_7247(void)

{
  return DAT_EXTMEM_dc5f >> 3 & 1;
}


// @@ dev_b3 7253 callers: 

undefined1 FUN_CODE_7253(void)

{
  return DAT_EXTMEM_d9f0;
}


// @@ dev_b3 726b callers: 

undefined1 FUN_CODE_726b(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 7272 callers: 

void FUN_CODE_7272(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_dc5b = param_1;
  DAT_EXTMEM_dc5c = param_2;
  return;
}


// @@ dev_b3 727a callers: 

void FUN_CODE_727a(void)

{
  DAT_EXTMEM_dc63 = 0xb;
  return;
}


// @@ dev_b3 7281 callers: 5bcd 7eef 

void FUN_CODE_7281(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e | 8;
  return;
}


// @@ dev_b3 7291 callers: 5bcd 7eef 

undefined1 FUN_CODE_7291(void)

{
  return 0;
}


// @@ dev_b3 7298 callers: 

byte FUN_CODE_7298(byte param_1)

{
  return DAT_EXTMEM_dc59 ^ param_1;
}


// @@ dev_b3 72a7 callers: 

undefined1 FUN_CODE_72a7(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 72ae callers: 5bcd 7eef 

void FUN_CODE_72ae(undefined1 *param_1)

{
  *param_1 = 0;
  DAT_EXTMEM_dca9 = 1;
  DAT_EXTMEM_dcaa = 0xa1;
  return;
}


// @@ dev_b3 72bc callers: 5bcd 

char FUN_CODE_72bc(undefined1 *param_1,char param_2)

{
  *param_1 = 0x21;
  return param_2 * '\x03';
}


// @@ dev_b3 72c5 callers: 

undefined1 FUN_CODE_72c5(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b3 72ce callers: 

undefined1 FUN_CODE_72ce(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b3 72d7 callers: 

undefined1 FUN_CODE_72d7(undefined1 param_1)

{
  return param_1;
}


// @@ dev_b3 72ed callers: 5bcd 7eef 

undefined1 FUN_CODE_72ed(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 72f5 callers: 

void FUN_CODE_72f5(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  char *pcVar14;
  
  DAT_EXTMEM_d87c = '\0';
  DAT_EXTMEM_d87d = 0;
  cVar1 = '~';
  bVar2 = 0;
  bVar3 = 6;
  FUN_CODE_13b4(0xa8,0x48,0xff,0xd8,1);
  cVar4 = FUN_CODE_b216();
  bVar10 = DAT_EXTMEM_d87d;
  if (cVar4 == '\0') goto LAB_CODE_7383;
  bVar5 = (byte)((ushort)DAT_EXTMEM_d87d * 3);
  param_1 = (char)((ushort)DAT_EXTMEM_d87d * 3 >> 8);
  puVar12 = (undefined1 *)CONCAT11(-0x28 - (((0x7e < bVar5) << 7) >> 7),bVar5 + 0x81);
  *puVar12 = 4;
  if (bVar3 == 1) {
    FUN_CODE_b1b4();
    uVar7 = SUB21(puVar12,0);
LAB_CODE_735d:
    uVar6 = FUN_CODE_b187(bVar10);
    *(byte *)CONCAT11(uVar6,uVar7) = bVar2;
    ((byte *)CONCAT11(uVar6,uVar7))[1] = bVar3;
  }
  else {
    FUN_CODE_b216(bVar10);
    uVar7 = SUB21(puVar12,0);
    if (bVar3 == 2) {
      uVar6 = FUN_CODE_b183();
      *(undefined1 *)CONCAT11(uVar6,uVar7) = 3;
      ((undefined1 *)CONCAT11(uVar6,uVar7))[1] = 0xe8;
    }
    else {
      if (bVar3 != 4) {
        FUN_CODE_b1b4();
        uVar7 = 0x7d;
        bVar10 = DAT_EXTMEM_d87d;
        goto LAB_CODE_735d;
      }
      uVar6 = FUN_CODE_b183();
      *(undefined1 *)CONCAT11(uVar6,uVar7) = 2;
      ((undefined1 *)CONCAT11(uVar6,uVar7))[1] = 0x58;
    }
  }
  _0_7 = DAT_EXTMEM_dbb8 != '\x02';
  FUN_CODE_e28a(4);
  puVar12 = &DAT_EXTMEM_d87d;
  DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + 1;
  uVar7 = FUN_CODE_b208();
  *puVar12 = uVar7;
LAB_CODE_7383:
  if (DAT_EXTMEM_d87d != 0) {
    for (DAT_INTMEM_2b = 1; bVar10 = (DAT_INTMEM_2b < DAT_EXTMEM_d87d) << 7,
        DAT_INTMEM_2b < DAT_EXTMEM_d87d; DAT_INTMEM_2b = DAT_INTMEM_2b + 1) {
      for (DAT_INTMEM_2c = 1; DAT_INTMEM_2c < (DAT_EXTMEM_d87d - DAT_INTMEM_2b) + 1;
          DAT_INTMEM_2c = DAT_INTMEM_2c + 1) {
        FUN_CODE_b187(DAT_INTMEM_2c);
        cVar4 = FUN_CODE_b149();
        bVar10 = FUN_CODE_b19a();
        pbVar13 = (byte *)CONCAT11(-0x28 - (((0x80 < bVar10) << 7) >> 7),bVar10 + 0x7f);
        bVar10 = *pbVar13;
        bVar3 = bVar2 - (((pbVar13[1] < cVar4 + 1U) << 7) >> 7);
        if (bVar3 <= bVar10) {
          bVar2 = FUN_CODE_b19a(bVar10 - bVar3);
          bVar2 = FUN_CODE_b193(0x7e,bVar2 + 0x7e,(param_1 - (((0x81 < bVar2) << 7) >> 7)) + -0x28,1
                                ,0xd8,1);
          bVar10 = FUN_CODE_b193(BANK0_R1,bVar2 + 0x7e,
                                 (param_1 - (((0x7e < bVar2) << 7) >> 7)) + -0x28,1,
                                 (param_1 - (((0x81 < bVar2) << 7) >> 7)) + -0x28,1);
          bVar2 = 0;
          cVar1 = BANK0_R1;
          FUN_CODE_13b4(0x7e,0xd8,1,(param_1 - (((0x7e < bVar10) << 7) >> 7)) + -0x28,1,3);
        }
      }
    }
    bVar5 = DAT_EXTMEM_d87d;
    bVar3 = 0;
    if (DAT_EXTMEM_dbb8 == '\x01') {
      bVar3 = DAT_EXTMEM_d87d;
      FUN_CODE_7566(0xdbb9);
      while( true ) {
        bVar8 = FUN_CODE_b177();
        bVar5 = bVar3 - ((char)bVar10 >> 7);
        bVar10 = (bVar8 < bVar5) << 7;
        if (bVar8 >= bVar5) break;
        cVar4 = FUN_CODE_b13d(bVar8 - bVar5);
        if ((cVar4 != '\0' || bVar2 != 0) && (cVar4 = FUN_CODE_b128(), cVar4 == '\0')) {
          bVar8 = FUN_CODE_b165();
          bVar5 = bVar2;
          do {
            bVar2 = bVar5 >> 1;
            bVar9 = bVar8 >> 1 | bVar5 << 7;
            bVar10 = bVar8 << 7;
            cVar1 = cVar1 + -1;
            bVar5 = bVar2;
            bVar8 = bVar9;
          } while (cVar1 != '\0');
          if ((bVar9 == 1 && bVar2 == 0) && (bVar5 = FUN_CODE_b1d5(), (bVar5 & 1) != 0)) {
            FUN_CODE_b1c4();
          }
        }
        FUN_CODE_b1dd();
      }
      bVar2 = DAT_EXTMEM_dbbb;
      bVar5 = DAT_EXTMEM_dbbc;
      FUN_CODE_05ee();
      bVar3 = bVar10;
    }
    DAT_EXTMEM_d87f = 0;
    DAT_EXTMEM_d880 = 0;
    DAT_EXTMEM_d87c = 1;
    while( true ) {
      bVar8 = FUN_CODE_b177();
      bVar10 = bVar5 - ((char)bVar3 >> 7);
      bVar3 = (bVar8 < bVar10) << 7;
      if (bVar8 >= bVar10) break;
      cVar4 = FUN_CODE_b13d(bVar8 - bVar10);
      if ((cVar4 != '\0' || bVar2 != 0) && (cVar4 = FUN_CODE_b128(), cVar4 == '\0')) {
        FUN_CODE_efca(4);
        bVar5 = 4;
        FUN_CODE_ed36();
      }
      FUN_CODE_b1dd();
    }
    DAT_EXTMEM_d87c = '\x01';
    while( true ) {
      bVar8 = FUN_CODE_b177();
      bVar10 = bVar5 - ((char)bVar3 >> 7);
      bVar3 = (bVar8 < bVar10) << 7;
      if (bVar8 >= bVar10) break;
      bVar5 = FUN_CODE_b13d(bVar8 - bVar10);
      if ((bVar5 != 0 || bVar2 != 0) && (cVar4 = FUN_CODE_b128(), cVar4 == '\0')) {
        pcVar14 = (char *)CONCAT11(-0x28 - (((0x83U < (byte)(DAT_EXTMEM_d87c * '\x03')) << 7) >> 7),
                                   DAT_EXTMEM_d87c * '\x03' + 0x7c);
        bVar10 = pcVar14[1];
        bVar8 = *pcVar14 - (((bVar5 < bVar10) << 7) >> 7);
        bVar3 = (bVar2 < bVar8) << 7;
        FUN_CODE_ef93(bVar2 - bVar8,bVar5 - bVar10,4);
        _0_7 = DAT_EXTMEM_dbb8 == '\0';
        bVar5 = 4;
        FUN_CODE_e772();
      }
      FUN_CODE_b1dd();
    }
    if (DAT_EXTMEM_dbb8 == '\x02') {
      FUN_CODE_7566(0xdbbb);
      while( true ) {
        bVar8 = FUN_CODE_b177();
        bVar10 = bVar5 - ((char)bVar3 >> 7);
        bVar3 = (bVar8 < bVar10) << 7;
        if (bVar8 >= bVar10) break;
        cVar4 = FUN_CODE_b13d(bVar8 - bVar10);
        if ((cVar4 != '\0' || bVar2 != 0) && (cVar4 = FUN_CODE_b128(), cVar4 == '\0')) {
          bVar8 = FUN_CODE_b165();
          bVar10 = bVar2;
          do {
            bVar2 = bVar10 >> 1;
            bVar9 = bVar8 >> 1 | bVar10 << 7;
            bVar3 = bVar8 << 7;
            cVar1 = cVar1 + -1;
            bVar10 = bVar2;
            bVar8 = bVar9;
          } while (cVar1 != '\0');
          if ((bVar9 == 1 && bVar2 == 0) && (bVar10 = FUN_CODE_b1d5(), (bVar10 & 1) != 0)) {
            DAT_EXTMEM_1d17 = DAT_EXTMEM_1d17 & 0xf0;
            bVar3 = bVar3 & 0xdd;
          }
        }
        FUN_CODE_b1dd();
      }
      bVar2 = DAT_EXTMEM_dbb9;
      cVar4 = DAT_EXTMEM_dbba;
      FUN_CODE_05ee();
      DAT_EXTMEM_d87c = '\x01';
      while( true ) {
        bVar5 = FUN_CODE_b177();
        bVar10 = cVar4 - ((char)bVar3 >> 7);
        bVar3 = (bVar5 < bVar10) << 7;
        if (bVar5 >= bVar10) break;
        cVar11 = FUN_CODE_b13d(bVar5 - bVar10);
        if ((cVar11 != '\0' || bVar2 != 0) && (cVar11 = FUN_CODE_b128(), cVar11 == '\0')) {
          bVar5 = FUN_CODE_b165();
          bVar10 = bVar2;
          do {
            bVar2 = bVar10 >> 1;
            bVar8 = bVar5 >> 1 | bVar10 << 7;
            bVar3 = bVar5 << 7;
            cVar1 = cVar1 + -1;
            bVar10 = bVar2;
            bVar5 = bVar8;
          } while (cVar1 != '\0');
          if ((bVar8 == 1 && bVar2 == 0) && (bVar10 = FUN_CODE_b1d5(), (bVar10 & 1) != 0)) {
            FUN_CODE_b1c4();
          }
        }
        FUN_CODE_b1dd();
      }
    }
  }
  return;
}


// @@ dev_b3 7566 callers: 72f5 

void FUN_CODE_7566(undefined1 *param_1)

{
  FUN_CODE_05ee(*param_1,param_1[1]);
  DAT_EXTMEM_d87c = 1;
  return;
}


// @@ dev_b3 7575 callers: 6da3 

char FUN_CODE_7575(char param_1,char param_2)

{
  if (param_2 == '\0') {
    param_2 = param_1 + 'a';
  }
  else if (param_2 == '\x01') {
    param_2 = param_1 + '\x11';
  }
  else if (param_2 == '\x02') {
    param_2 = param_1 + -4;
    if (4 < param_1 + 1U) {
      param_2 = '\0';
    }
  }
  else if (param_2 == '\x03') {
    param_2 = param_1 + -9;
  }
  else if (param_2 == '\x04') {
    param_2 = param_1 + -0xe;
  }
  else if (param_2 == '\x05') {
    param_2 = param_1 + -0x13;
  }
  else if (param_2 == '\x06') {
    param_2 = param_1 + -0x17;
  }
  else if (param_2 == '\a') {
    param_2 = param_1 + -0x1c;
  }
  else if (param_2 == '\b') {
    param_2 = param_1 + -0x21;
  }
  else if (param_2 == '\t') {
    param_2 = param_1 + -0x26;
  }
  else if (param_2 == '\n') {
    param_2 = param_1 + -0x2b;
  }
  else if (param_2 == '\v') {
    param_2 = param_1 + -0x30;
  }
  else if (param_2 == '\f') {
    param_2 = param_1 + -0x35;
  }
  else if (param_2 == '\r') {
    param_2 = param_1 + -0x3a;
  }
  else if (param_2 == '\x0e') {
    param_2 = param_1 + -0x3f;
  }
  else if (param_2 == '\x0f') {
    param_2 = param_1 + -0x44;
  }
  else if (param_2 == '\x10') {
    param_2 = param_1 + -0x49;
  }
  else if (param_2 == '\x11') {
    param_2 = param_1 + -0x4e;
  }
  else if (param_2 == '\x12') {
    param_2 = param_1 + -0x53;
  }
  else if (param_2 == '\x13') {
    param_2 = param_1 + -0x58;
  }
  else if (param_2 == '\x14') {
    param_2 = param_1 + -0x5d;
  }
  else if (param_2 == '\x15') {
    param_2 = param_1 + -0x62;
  }
  else if (param_2 == '\x16') {
    param_2 = param_1 + -0x67;
  }
  else if (param_2 == '\x17') {
    param_2 = param_1 + -0x6c;
  }
  else if (param_2 == '\x18') {
    param_2 = param_1 + -0x71;
  }
  else if (param_2 == '\x19') {
    param_2 = param_1 + -0x76;
  }
  else if (param_2 == '\x1a') {
    param_2 = param_1 + -0x7b;
  }
  else if (param_2 == '\x1b') {
    param_2 = param_1 + -0x80;
  }
  else if (param_2 == '\x1c') {
    param_2 = param_1 + '{';
  }
  else if (param_2 == '\x1d') {
    param_2 = param_1 + 'v';
  }
  else if (param_2 == '\x1e') {
    param_2 = param_1 + 'q';
  }
  else if (param_2 == '\x1f') {
    param_2 = param_1 + 'l';
  }
  else if (param_2 == ' ') {
    param_2 = param_1 + 'g';
  }
  else if (param_2 == '!') {
    param_2 = param_1 + 'b';
  }
  else if (param_2 == '\"') {
    param_2 = param_1 + ']';
  }
  else if (param_2 == '#') {
    param_2 = param_1 + 'X';
  }
  else if (param_2 == '$') {
    param_2 = param_1 + 'S';
  }
  return param_2;
}


// @@ dev_b3 77eb callers: b872 

byte FUN_CODE_77eb(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  
  DAT_EXTMEM_d87f = 5;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = 0;
  DAT_EXTMEM_d882 = 0;
  cVar1 = (3 < param_1) << 7;
  DAT_EXTMEM_d87e = param_1;
  if ((param_1 == 4) && (bVar5 = FUN_CODE_6ba5(), bVar5 != 0)) {
    return bVar5;
  }
  bVar5 = FUN_CODE_6c99();
  if ((bVar5 & 1) != 1) {
    return bVar5;
  }
  bVar3 = 2;
  uVar2 = 0;
  FUN_CODE_05ee(0);
  FUN_CODE_6d44(0xd87e);
  FUN_CODE_cace();
  bVar5 = bVar3;
  if (-1 < cVar1) {
LAB_CODE_782e:
    FUN_CODE_6ab6();
    if (cVar1 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6a9e();
    if (cVar1 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6b66();
    FUN_CODE_6ab5();
    if (cVar1 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6b1b();
    FUN_CODE_6ab5(uVar2,0x2ea);
    if (cVar1 < '\0') {
      FUN_CODE_6a6d();
    }
    else {
      FUN_CODE_6b4c();
      bVar5 = cVar1 < '\0';
      if ((bool)bVar5) {
        FUN_CODE_6b2d();
      }
      else {
        FUN_CODE_6b35();
      }
    }
    FUN_CODE_6a7f();
    FUN_CODE_6b1b();
    DAT_EXTMEM_02ec = 0x3f;
    DAT_EXTMEM_02eb = bVar5;
    FUN_CODE_6d0c();
    FUN_CODE_6d2d();
    FUN_CODE_6a92();
    bVar5 = FUN_CODE_6c5a();
    return bVar5;
  }
  _0_6 = 1;
  FUN_CODE_d37c();
  bVar5 = 0;
  if (bVar3 == 0) goto LAB_CODE_782e;
  if ((DAT_EXTMEM_0238 & 0x10) == 0) {
    bVar3 = 0xe8;
    FUN_CODE_03b4(0x25,3);
  }
  DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 0xf8;
  pbVar8 = &DAT_EXTMEM_02ad;
  FUN_CODE_6b14();
  *pbVar8 = *pbVar8 & 0xf7;
  pbVar8 = &DAT_EXTMEM_02cc;
  FUN_CODE_6cc4();
  bVar5 = FUN_CODE_6d3c(*pbVar8 & 0xdf | 0x20);
  *pbVar8 = bVar5;
  FUN_CODE_d901();
  if (bVar3 == 3) {
    puVar9 = &DAT_EXTMEM_d8c1;
    DAT_EXTMEM_d8c1 = 2;
    FUN_CODE_7a47(2);
    *puVar9 = 3;
  }
  else {
    puVar9 = &DAT_EXTMEM_d8c1;
    DAT_EXTMEM_d8c1 = 0;
    FUN_CODE_7a47(2);
    *puVar9 = 2;
  }
  _0_6 = 1;
  FUN_CODE_d37c();
  DAT_EXTMEM_d880 = bVar3;
  if (bVar3 == 1) {
    if (DAT_EXTMEM_d87f != 2) {
      return DAT_EXTMEM_d87f;
    }
  }
  else if (bVar3 != 2) {
    return bVar3;
  }
  FUN_CODE_6a97(0x2a7);
  if (DAT_EXTMEM_d87f == 3) {
    _0_6 = 1;
    FUN_CODE_aa05();
    FUN_CODE_ac6d();
    FUN_CODE_e55c();
    bVar3 = bVar3 << 3;
    bVar5 = FUN_CODE_6ae1(bVar3);
    FUN_CODE_1420(bVar5 & 7 | bVar3);
    bVar3 = FUN_CODE_6ae1();
    bVar5 = bVar3 >> 3;
    if ((bVar5 != 8) && ((bVar3 & 7) != 1)) {
      DAT_EXTMEM_d881 = DAT_EXTMEM_dbbd;
      DAT_EXTMEM_d882 = DAT_EXTMEM_dbbe;
      bVar3 = FUN_CODE_6bee(0,bVar5);
      cVar1 = '\x03';
      do {
        bVar4 = bVar3 << 1;
        bVar6 = bVar5 << 1 | bVar3 >> 7;
        bVar7 = bVar5 & 0x80;
        cVar1 = cVar1 + -1;
        bVar5 = bVar6;
        bVar3 = bVar4;
      } while (cVar1 != '\0');
      FUN_CODE_1466();
      DAT_EXTMEM_dbbd = bVar6;
      DAT_EXTMEM_dbbe = bVar4;
      uVar2 = FUN_CODE_6d14();
      FUN_CODE_f366(uVar2);
      if (-1 < (char)bVar7) {
        DAT_EXTMEM_dbbd = DAT_EXTMEM_d881;
        DAT_EXTMEM_dbbe = DAT_EXTMEM_d882;
        return DAT_EXTMEM_d882;
      }
      FUN_CODE_6a97(0x2b5);
      goto LAB_CODE_7a14;
    }
  }
  else {
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xf3;
    _0_7 = 0;
    FUN_CODE_c7e4(3);
    FUN_CODE_e1fe(DAT_EXTMEM_d87e);
    bVar5 = FUN_CODE_6ae1();
    FUN_CODE_1420(bVar5 & 7 | 0x40);
  }
  DAT_EXTMEM_02b5 = DAT_EXTMEM_02b5 & 0x7f;
LAB_CODE_7a14:
  DAT_EXTMEM_d8c1 = 8;
  FUN_CODE_07c8(0xf7,0x30,2,0xc9);
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_07c8(0x7f,0x80,2,0xc9);
  DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 0x87 | 0x78;
  return DAT_EXTMEM_d87f;
}


// @@ dev_b3 7a47 callers: 77eb 

void FUN_CODE_7a47(void)

{
  FUN_CODE_07c8(0xfd,0x40,0xc3);
  return;
}


// @@ dev_b3 7a54 callers: 

undefined1 FUN_CODE_7a54(void)

{
  return DAT_EXTMEM_d899;
}


// @@ dev_b3 7a5e callers: 93c4 

undefined1 FUN_CODE_7a5e(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 7a64 callers: 93c4 9fa1 

undefined1 FUN_CODE_7a64(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 7a70 callers: 93c4 a0fe 

undefined1 FUN_CODE_7a70(void)

{
  FUN_CODE_1657();
  return 0;
}


// @@ dev_b3 7a76 callers: 

undefined1 FUN_CODE_7a76(void)

{
  return 0;
}


// @@ dev_b3 7a7e callers: 93c4 

undefined1 FUN_CODE_7a7e(void)

{
  return 0;
}


// @@ dev_b3 7a87 callers: e391 8d01 a0fe 

byte FUN_CODE_7a87(void)

{
  return (DAT_EXTMEM_0046 & 1) << 5 | DAT_EXTMEM_0044 & 0x1f;
}


// @@ dev_b3 7aa5 callers: dc56 

void FUN_CODE_7aa5(byte param_1,char *param_2)

{
  *param_2 = *param_2 - (((0xfe < param_1) << 7) >> 7);
  param_2[1] = param_1 + 1 & 0xfe;
  return;
}


// @@ dev_b3 7aa8 callers: dc56 

void FUN_CODE_7aa8(char *param_1,byte param_2)

{
  char in_PSW;
  
  *param_1 = *param_1 - (in_PSW >> 7);
  param_1[1] = param_2 & 0xfe;
  return;
}


// @@ dev_b3 7ab6 callers: 93c4 a0fe 

undefined1 FUN_CODE_7ab6(void)

{
  return 0;
}


// @@ dev_b3 7ab9 callers: 93c4 a0fe 

undefined1 FUN_CODE_7ab9(void)

{
  return 0;
}


// @@ dev_b3 7ac4 callers: 93c4 

void FUN_CODE_7ac4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(DAT_EXTMEM_da11,DAT_EXTMEM_da12,DAT_EXTMEM_da27,DAT_EXTMEM_da28);
}


// @@ dev_b3 7ad4 callers: 93c4 

void FUN_CODE_7ad4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937();
}


// @@ dev_b3 7ad7 callers: 

void FUN_CODE_7ad7(void)

{
  FUN_CODE_1657(0,0,0,10);
  return;
}


// @@ dev_b3 7ada callers: 

void FUN_CODE_7ada(undefined1 param_1)

{
  FUN_CODE_1657(param_1,param_1,param_1);
  return;
}


// @@ dev_b3 7ae0 callers: 9fa1 8ebe 

void FUN_CODE_7ae0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}


// @@ dev_b3 7ae2 callers: 8d01 

void FUN_CODE_7ae2(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  *(undefined1 *)(param_2 + 2) = param_1;
  *(undefined1 *)(param_2 + 3) = param_1;
  *(undefined1 *)(param_2 + 4) = param_1;
  return;
}


// @@ dev_b3 7ae3 callers: a0fe 

void FUN_CODE_7ae3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b3 7aeb callers: 8d01 

void FUN_CODE_7aeb(byte *param_1)

{
  DAT_EXTMEM_002b = *param_1 & 0x1f;
  return;
}


// @@ dev_b3 7af1 callers: 8d01 a0fe 

void FUN_CODE_7af1(byte param_1)

{
  DAT_EXTMEM_002b = param_1 & 0x1f;
  return;
}


// @@ dev_b3 7afb callers: 

undefined1 FUN_CODE_7afb(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 7b07 callers: 

void FUN_CODE_7b07(char param_1,byte param_2,char param_3,byte param_4,byte param_5,byte param_6)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = param_1 - (((param_6 < param_2) << 7) >> 7);
  cVar2 = ((param_5 < bVar1) << 7) >> 7;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(param_3 + (((param_4 < (byte)-cVar2) << 7) >> 7),param_4 + cVar2,param_5 - bVar1,
                param_6 - param_2);
}


// @@ dev_b3 7b19 callers: 93c4 

void FUN_CODE_7b19(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_3 - ((CARRY1(param_8,param_4) << 7) >> 7);
  bVar2 = param_2 - ((CARRY1(param_7,bVar1) << 7) >> 7);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd88e,param_5 + (param_1 - ((CARRY1(param_6,bVar2) << 7) >> 7)),param_6 + bVar2,
                param_7 + bVar1,param_8 + param_4);
}


// @@ dev_b3 7b1c callers: 

void FUN_CODE_7b1c(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_3 - ((CARRY1(param_8,param_4) << 7) >> 7);
  bVar2 = param_2 - ((CARRY1(param_7,bVar1) << 7) >> 7);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(param_5 + (param_1 - ((CARRY1(param_6,bVar2) << 7) >> 7)),param_6 + bVar2,
                param_7 + bVar1,param_8 + param_4);
}


// @@ dev_b3 7b2b callers: 93c4 8d01 9fa1 8ebe 

undefined1 FUN_CODE_7b2b(void)

{
  return DAT_EXTMEM_da36;
}


// @@ dev_b3 7b34 callers: 8d01 

void FUN_CODE_7b34(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  uEXTMEMd8d1 = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b3 7b43 callers: f179 

void FUN_CODE_7b43(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  _1_3 = 0;
  return;
}


// @@ dev_b3 7b4c callers: 93c4 9fa1 

undefined1 FUN_CODE_7b4c(void)

{
  return DAT_EXTMEM_da28;
}


// @@ dev_b3 7b54 callers: d5a6 

undefined1 FUN_CODE_7b54(void)

{
  return DAT_EXTMEM_d886;
}


// @@ dev_b3 7b57 callers: ef20 d5a6 

undefined1 FUN_CODE_7b57(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 7b60 callers: 9fa1 

byte FUN_CODE_7b60(char param_1,byte param_2)

{
  DAT_EXTMEM_d88b = DAT_EXTMEM_d88b - (param_1 - (((DAT_EXTMEM_d88c < param_2) << 7) >> 7));
  DAT_EXTMEM_d88c = DAT_EXTMEM_d88c - param_2;
  return DAT_EXTMEM_d88b & 0x1f;
}


// @@ dev_b3 7b78 callers: 

undefined1 FUN_CODE_7b78(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b3 7b8f callers: 8d01 

void FUN_CODE_7b8f(short param_1,char param_2)

{
  DAT_EXTMEM_002b = param_2 + *(char *)(param_1 + 1);
  return;
}


// @@ dev_b3 7b99 callers: e391 a0fe 

void FUN_CODE_7b99(void)

{
  DAT_EXTMEM_0043 = DAT_EXTMEM_0043 & 0xdf;
  DAT_EXTMEM_0044 = DAT_EXTMEM_0044 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 7ba1 callers: 8d01 

void FUN_CODE_7ba1(byte *param_1)

{
  *param_1 = *param_1 & 0x7f | 0x80;
  return;
}


// @@ dev_b3 7baa callers: a8ca 

void FUN_CODE_7baa(void)

{
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
  return;
}


// @@ dev_b3 7bbf callers: e391 8d01 9fa1 8ebe ccea 

byte FUN_CODE_7bbf(void)

{
  return DAT_EXTMEM_da0d & 7;
}


// @@ dev_b3 7bc6 callers: 93c4 

void FUN_CODE_7bc6(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8cb);
}


// @@ dev_b3 7bcc callers: 9fa1 

char FUN_CODE_7bcc(byte param_1,char param_2)

{
  DAT_EXTMEM_d88b = param_2;
  DAT_EXTMEM_d88c = param_1;
  return param_2 + (((param_1 < 4) << 7) >> 7);
}


// @@ dev_b3 7bde callers: e391 

void FUN_CODE_7bde(undefined1 *param_1)

{
  DAT_EXTMEM_da31 = *param_1;
  DAT_EXTMEM_da32 = param_1[1];
  return;
}


// @@ dev_b3 7be3 callers: 93c4 

void FUN_CODE_7be3(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_da31 = param_1;
  DAT_EXTMEM_da32 = param_2;
  return;
}


// @@ dev_b3 7beb callers: 8ebe 

char FUN_CODE_7beb(char param_1,char *param_2,char param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return DAT_EXTMEM_d889 - (param_1 - (((DAT_EXTMEM_d88a < param_3 + 1U) << 7) >> 7));
}


// @@ dev_b3 7bfc callers: 8ebe 

void FUN_CODE_7bfc(undefined1 *param_1)

{
  DAT_EXTMEM_d889 = *param_1;
  DAT_EXTMEM_d88a = param_1[1];
  return;
}


// @@ dev_b3 7c01 callers: 8ebe 

void FUN_CODE_7c01(undefined1 param_1,undefined1 param_2)

{
  DAT_EXTMEM_d889 = param_1;
  DAT_EXTMEM_d88a = param_2;
  return;
}


// @@ dev_b3 7c09 callers: 93c4 

void FUN_CODE_7c09(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8c7);
}


// @@ dev_b3 7c0f callers: 93c4 

void FUN_CODE_7c0f(void)

{
  return;
}


// @@ dev_b3 7c18 callers: a8ca 

undefined1 FUN_CODE_7c18(void)

{
  return 0;
}


// @@ dev_b3 7c19 callers: a8ca 

void FUN_CODE_7c19(void)

{
  return;
}


// @@ dev_b3 7c20 callers: 93c4 ccea 

undefined1 FUN_CODE_7c20(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 7c27 callers: 

void FUN_CODE_7c27(undefined1 *param_1)

{
  DAT_EXTMEM_d8a7 = *param_1;
  DAT_EXTMEM_d8a8 = param_1[1];
  return;
}


// @@ dev_b3 7c34 callers: 8d01 

undefined1 FUN_CODE_7c34(void)

{
  return DAT_EXTMEM_d891;
}


// @@ dev_b3 7c41 callers: 8ebe 

char FUN_CODE_7c41(char param_1,byte param_2)

{
  return DAT_EXTMEM_da84 - (param_1 - (((DAT_EXTMEM_da85 < param_2) << 7) >> 7));
}


// @@ dev_b3 7c4e callers: a0fe 

char FUN_CODE_7c4e(byte param_1,char param_2)

{
  return DAT_EXTMEM_da33 + (param_2 - ((CARRY1(DAT_EXTMEM_da34,param_1) << 7) >> 7));
}


// @@ dev_b3 7c5b callers: a8ca 

void FUN_CODE_7c5b(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd87c);
}


// @@ dev_b3 7c73 callers: a0fe 

undefined1 FUN_CODE_7c73(void)

{
  DAT_EXTMEM_002a = 0x12;
  return DAT_EXTMEM_da35;
}


// @@ dev_b3 7c7e callers: e391 8d01 a0fe 

void FUN_CODE_7c7e(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return;
}


// @@ dev_b3 7c85 callers: f179 e877 

void FUN_CODE_7c85(void)

{
  DAT_EXTMEM_d8cf = 0;
  DAT_EXTMEM_d8d0 = 0;
  return;
}


// @@ dev_b3 7c8f callers: 

void FUN_CODE_7c8f(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd884);
}


// @@ dev_b3 7c99 callers: 

void FUN_CODE_7c99(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd880);
}


// @@ dev_b3 7ca3 callers: ef20 

void FUN_CODE_7ca3(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  byte bVar9;
  byte in_PSW;
  char cVar10;
  
  DAT_EXTMEM_da0f = DAT_EXTMEM_da0f & 0xfe;
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0xbf;
  DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf0;
  bVar5 = in_PSW & 0xdd;
  DAT_EXTMEM_d88a = param_4;
  DAT_EXTMEM_d88b = param_3;
  DAT_EXTMEM_d88c = param_2;
  FUN_CODE_b235();
  FUN_CODE_151d();
  FUN_CODE_b315(0xda15);
  if ((char)bVar5 < '\0') {
    FUN_CODE_7eb3(4);
    FUN_CODE_7ebc(0x10,0);
    FUN_CODE_7eaa(0);
    uVar6 = 7;
    bVar5 = 0;
  }
  else {
    FUN_CODE_b227(DAT_EXTMEM_da0e | 0x40);
    uVar6 = FUN_CODE_151d();
    FUN_CODE_b2db(0xd8cb,param_1,uVar6);
    FUN_CODE_b2b4(0x10);
    FUN_CODE_06de();
    FUN_CODE_b25f();
    FUN_CODE_b235();
    uVar6 = FUN_CODE_b2f3();
    FUN_CODE_1657(uVar6,0x10,uVar6,uVar6);
    uVar4 = BANK0_R3;
    uVar3 = BANK0_R2;
    uVar2 = BANK0_R1;
    uVar6 = BANK0_R0;
    FUN_CODE_b235();
    uVar7 = FUN_CODE_151d();
    FUN_CODE_1466(param_1,uVar7,DAT_EXTMEM_da15,DAT_EXTMEM_da16);
    BANK0_R0 = uVar6;
    BANK0_R1 = uVar2;
    BANK0_R2 = uVar3;
    BANK0_R3 = uVar4;
    FUN_CODE_15cc(0,0,BANK0_R4,BANK0_R5);
    uVar2 = BANK0_R7;
    uVar6 = BANK0_R6;
    FUN_CODE_b235();
    FUN_CODE_b2f3();
    BANK0_R6 = uVar6;
    BANK0_R7 = uVar2;
    FUN_CODE_1657();
    cVar10 = '\0';
    cVar8 = FUN_CODE_170c(0,0,0,0,BANK0_R0,BANK0_R1,BANK0_R2,BANK0_R3);
    if (cVar8 != '\0') {
      bVar1 = 0xfe < DAT_INTMEM_2e;
      DAT_INTMEM_2e = DAT_INTMEM_2e + 1;
      DAT_INTMEM_2d = DAT_INTMEM_2d - ((bVar1 << 7) >> 7);
      cVar10 = '\0';
    }
    uVar6 = FUN_CODE_b26a(0x10);
    FUN_CODE_7ebc(uVar6);
    FUN_CODE_b268();
    FUN_CODE_7eaa();
    FUN_CODE_7e97(DAT_INTMEM_2e,7);
    FUN_CODE_b279();
    if (-1 < cVar10) {
      FUN_CODE_b321();
    }
    uVar6 = 4;
    bVar5 = DAT_INTMEM_2e;
  }
  FUN_CODE_0816(bVar5,uVar6,0,0x24);
  bVar9 = FUN_CODE_b336();
  bVar5 = bVar9 << 7;
  if ((bVar9 >> 1 & 1) != 0) {
    DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf5 | 2;
  }
  FUN_CODE_b235();
  FUN_CODE_b33d();
  FUN_CODE_b315(0xda21);
  if ((char)bVar5 < '\0') {
    FUN_CODE_0816(0,0,0,0x24);
    FUN_CODE_7ee7(2,1);
    FUN_CODE_7eb3(2);
    FUN_CODE_7ecf(0);
    bVar5 = 0;
    uVar6 = 0x42;
  }
  else {
    FUN_CODE_b227(DAT_EXTMEM_da0f | 1);
    uVar6 = FUN_CODE_b33d();
    FUN_CODE_b2a9(param_1,uVar6);
    FUN_CODE_06de();
    FUN_CODE_b241();
    FUN_CODE_b30e(0x13);
    FUN_CODE_7e97(1);
    FUN_CODE_b272(0xb);
    FUN_CODE_7ed8(2);
    FUN_CODE_b272(3);
    FUN_CODE_7ecf();
    bVar9 = 0;
    bVar5 = bVar5 & 0xdd;
    FUN_CODE_1744(5,0,0,0);
    bVar5 = bVar5 & 0xdd;
    FUN_CODE_7ed8(0,BANK0_R7,0x42,bVar9 & 0xe0);
    FUN_CODE_b279();
    if (-1 < (char)bVar5) {
      FUN_CODE_b321();
    }
    uVar6 = 0;
    bVar5 = DAT_INTMEM_2e;
  }
  FUN_CODE_0816(bVar5,uVar6,0,0x24);
  FUN_CODE_b235();
  DAT_INTMEM_2c = FUN_CODE_b33d();
  if ((DAT_EXTMEM_da0f & 1) != 0) {
    DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xfe | 1;
  }
  DAT_INTMEM_2b = param_1;
  FUN_CODE_151d();
  FUN_CODE_7ec4(param_1,0x36);
  FUN_CODE_b235();
  uVar6 = FUN_CODE_151d();
  FUN_CODE_7ee7(uVar6,0x37);
  FUN_CODE_7ec4(DAT_INTMEM_2b,0x38);
  FUN_CODE_0816(DAT_INTMEM_2c,0x39,0,0x24);
  DAT_EXTMEM_0023 = DAT_EXTMEM_0023 & 0xf7;
  return;
}


// @@ dev_b3 7e97 callers: 7ca3 

void FUN_CODE_7e97(void)

{
  FUN_CODE_0816(BANK0_R7,0,0x24);
  return;
}


// @@ dev_b3 7eaa callers: 7ca3 

void FUN_CODE_7eaa(undefined1 param_1)

{
  FUN_CODE_0816(6,param_1,0x24);
  return;
}


// @@ dev_b3 7eb3 callers: 7ca3 

void FUN_CODE_7eb3(void)

{
  FUN_CODE_0816(0,0,0x24);
  return;
}


// @@ dev_b3 7ebc callers: 7ca3 

void FUN_CODE_7ebc(void)

{
  FUN_CODE_0816(5,0x24);
  return;
}


// @@ dev_b3 7ec4 callers: 7ca3 

void FUN_CODE_7ec4(byte param_1)

{
  FUN_CODE_0816(param_1 & 0xf,0,0x24);
  return;
}


// @@ dev_b3 7ecf callers: 7ca3 

void FUN_CODE_7ecf(undefined1 param_1)

{
  FUN_CODE_0816(3,param_1,0x24);
  return;
}


// @@ dev_b3 7ed8 callers: 7ca3 

void FUN_CODE_7ed8(undefined1 param_1)

{
  FUN_CODE_0816(param_1,0x24);
  return;
}


// @@ dev_b3 7ee7 callers: 7ca3 

void FUN_CODE_7ee7(void)

{
  FUN_CODE_0816(0,0x24);
  return;
}


// @@ dev_b3 7eef callers: 

void FUN_CODE_7eef(void)

{
  byte bVar1;
  short sVar2;
  undefined1 *puVar3;
  
  FUN_CODE_72ae(0xd87c);
  FUN_CODE_f000();
  DAT_EXTMEM_dc61 = 0;
  FUN_CODE_7281(0xd9);
  FUN_CODE_ba60();
  FUN_CODE_7196();
  FUN_CODE_1236();
  FUN_CODE_f562();
  DAT_EXTMEM_d87c = 0;
  while( true ) {
    if (0xc < DAT_EXTMEM_d87c) break;
    bVar1 = DAT_EXTMEM_d87c;
    FUN_CODE_706a(CONCAT11(0xd8,DAT_EXTMEM_d87c * '\x03' + -0x26));
    FUN_CODE_7088(bVar1 + 1);
    DAT_EXTMEM_d89b = 0;
    FUN_CODE_6da3(0,1);
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  }
  FUN_CODE_7089(DAT_EXTMEM_d87c - 0xd);
  FUN_CODE_706c(0x2a01);
  FUN_CODE_718f();
  FUN_CODE_6da3(0x13);
  FUN_CODE_7089();
  FUN_CODE_706c(0x2a04);
  FUN_CODE_718f();
  FUN_CODE_6da3(0x14);
  FUN_CODE_7089();
  sVar2 = 0x2a0d;
  FUN_CODE_706c();
  *(undefined1 *)(sVar2 + 1) = 0;
  FUN_CODE_8132(9);
  FUN_CODE_7089();
  sVar2 = 0x2a10;
  FUN_CODE_706c();
  *(undefined1 *)(sVar2 + 1) = 0;
  FUN_CODE_8132(0xf);
  FUN_CODE_7089();
  sVar2 = 0x2a13;
  FUN_CODE_706c();
  puVar3 = (undefined1 *)(sVar2 + 1);
  *puVar3 = 0;
  FUN_CODE_6da3(0,0x15,2);
  FUN_CODE_72ed();
  FUN_CODE_711e();
  *puVar3 = 0x20;
  puVar3[1] = 2;
  FUN_CODE_894b(0x14,1);
  FUN_CODE_7089();
  sVar2 = 0x2a1d;
  FUN_CODE_706c();
  *(undefined1 *)(sVar2 + 1) = 0;
  FUN_CODE_6da3(2,0x14,1);
  puVar3 = &DAT_EXTMEM_dce3;
  FUN_CODE_7291();
  FUN_CODE_7122();
  *puVar3 = 0x20;
  puVar3[1] = 3;
  FUN_CODE_894b(0xd,2);
  puVar3 = &DAT_EXTMEM_dce2;
  FUN_CODE_7291();
  FUN_CODE_7122();
  *puVar3 = 0x20;
  puVar3[1] = 4;
  FUN_CODE_894b(0x13,2);
  puVar3 = &DAT_EXTMEM_dce1;
  FUN_CODE_7291();
  FUN_CODE_7122();
  *puVar3 = 0x20;
  puVar3[1] = 5;
  FUN_CODE_894b(0x19,2);
  puVar3 = &DAT_EXTMEM_dce5;
  FUN_CODE_7291();
  FUN_CODE_7122();
  *puVar3 = 0x10;
  puVar3 = puVar3 + 1;
  *puVar3 = 6;
  FUN_CODE_8123(3);
  FUN_CODE_7122();
  *puVar3 = 0x10;
  puVar3 = puVar3 + 1;
  *puVar3 = 7;
  FUN_CODE_8123(4);
  FUN_CODE_7122();
  *puVar3 = 0x10;
  puVar3[1] = 8;
  FUN_CODE_894b(0x14,5);
  FUN_CODE_045c(6);
  FUN_CODE_705d();
  FUN_CODE_7089();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6da3(10,0x14,6);
  FUN_CODE_045c(7);
  FUN_CODE_705d();
  FUN_CODE_7089();
  puVar3 = (undefined1 *)0xd89b;
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6da3(0xb,0x14,7);
  FUN_CODE_045c(8);
  FUN_CODE_7122(0,0,0);
  *puVar3 = 0x20;
  puVar3[1] = 0xc;
  FUN_CODE_894b(0x14,8);
  FUN_CODE_045c(9);
  FUN_CODE_705d();
  FUN_CODE_7089();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6da3(0xd,0x14,9);
  FUN_CODE_7247();
  FUN_CODE_7061(3);
  FUN_CODE_7089();
  DAT_EXTMEM_d89b = 0;
  FUN_CODE_6da3(0xf,0x14,10);
  DAT_EXTMEM_d884 = 1;
  puVar3 = (undefined1 *)0xd885;
  DAT_EXTMEM_d885 = 0x60;
  FUN_CODE_e11a(0x1b,0,0xb);
  FUN_CODE_045c(10);
  FUN_CODE_7122(0,0,0);
  *puVar3 = 0x20;
  puVar3 = puVar3 + 1;
  *puVar3 = 0x10;
  FUN_CODE_894b(0x14,0xc);
  bVar1 = 0x1a;
  FUN_CODE_045c(0x1a);
  FUN_CODE_711f((char)((ushort)bVar1 * 10 >> 8),(char)((ushort)bVar1 * 10));
  *puVar3 = 0x30;
  puVar3[1] = 0x11;
  FUN_CODE_894b(0x14,0xd);
  FUN_CODE_71f3();
  FUN_CODE_9cce();
  FUN_CODE_d050(0,0xd9);
  FUN_CODE_e1b3(0,0,0,0,0);
  thunk_FUN_CODE_1266();
  return;
}


// @@ dev_b3 8123 callers: 7eef 

undefined1 FUN_CODE_8123(void)

{
  FUN_CODE_894b(0x14);
  return 0;
}


// @@ dev_b3 8132 callers: 7eef 

void FUN_CODE_8132(undefined1 param_1)

{
  FUN_CODE_6da3(param_1,2);
  return;
}


// @@ dev_b3 8139 callers: ef20 

void FUN_CODE_8139(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  byte param_5,char param_6)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0x5f;
  DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xfc;
  DAT_EXTMEM_d88a = param_4;
  DAT_EXTMEM_d88b = param_3;
  DAT_EXTMEM_d88c = param_2;
  FUN_CODE_b238(0xd88a);
  cVar4 = FUN_CODE_1548(6);
  bVar5 = param_1 - (((DAT_EXTMEM_da36 < cVar4 + 1U) << 7) >> 7);
  if (DAT_EXTMEM_da35 < bVar5) {
    FUN_CODE_834c(DAT_EXTMEM_da35 - bVar5,0xf,3);
    FUN_CODE_832f(4);
    bVar5 = FUN_CODE_832f(5);
    bVar3 = 0xff;
  }
  else {
    FUN_CODE_b2d3(DAT_EXTMEM_da0e | 0x80);
    FUN_CODE_b2a4(0xda35);
    FUN_CODE_06de();
    FUN_CODE_b241();
    uVar6 = FUN_CODE_b30c();
    FUN_CODE_8343(0,3,uVar6);
    FUN_CODE_b268();
    FUN_CODE_8354(4);
    FUN_CODE_8322(5);
    FUN_CODE_b238(0xd88a);
    param_6 = FUN_CODE_1548(6);
    pbVar7 = &DAT_EXTMEM_da35;
    FUN_CODE_b2ff(DAT_EXTMEM_da36);
    uVar2 = BANK0_R7;
    uVar6 = BANK0_R6;
    param_5 = *pbVar7;
    FUN_CODE_b2f8(pbVar7[1]);
    BANK0_R6 = uVar6;
    BANK0_R7 = uVar2;
    FUN_CODE_1657();
    FUN_CODE_b25f();
    bVar5 = FUN_CODE_b32c();
    if ((bVar5 & 1) != 0) {
      FUN_CODE_0b7c();
      bVar5 = 0;
      if (param_6 != '\x02') {
        FUN_CODE_b238(0xd88a);
        bVar5 = FUN_CODE_b2e1();
        if ((bVar5 == BANK0_R5) && (bVar5 = param_5, param_5 == param_1)) {
          param_6 = '\x01';
        }
        else {
          param_6 = '\0';
        }
        if (param_6 != '\x01') {
          bVar5 = DAT_INTMEM_2e + 0x40;
          if ((DAT_INTMEM_2e < 0xc0) << 7 < '\0') {
            bVar5 = DAT_INTMEM_2e + 0x40;
            DAT_INTMEM_2e = bVar5;
          }
          else {
            DAT_INTMEM_2e = 0xff;
          }
        }
      }
    }
    bVar3 = DAT_INTMEM_2e;
  }
  FUN_CODE_834c(bVar5,bVar3,0x11);
  bVar5 = FUN_CODE_b336();
  if ((bVar5 >> 2 & 1) != 0) {
    DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xfd | 2;
    bVar5 = FUN_CODE_b32c();
    if (((bVar5 & 1) != 0) && (FUN_CODE_0b7c(), param_6 != '\x02')) {
      FUN_CODE_b238(0xd88a);
      bVar5 = FUN_CODE_b2e1();
      if ((bVar5 == BANK0_R5) && (param_5 == param_1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0x7f | 0x80;
        goto LAB_CODE_8273;
      }
    }
  }
  DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0x7f;
LAB_CODE_8273:
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e | 0x20;
  FUN_CODE_b238(0xd88a);
  cVar4 = FUN_CODE_1548(4);
  if ((DAT_EXTMEM_da2b < param_1 - (((DAT_EXTMEM_da2c < cVar4 + 1U) << 7) >> 7)) << 7 < '\0') {
    FUN_CODE_0816(0xf,0,0,0x33);
    FUN_CODE_8339(1);
    FUN_CODE_8339(2);
    bVar5 = 0xff;
  }
  else {
    FUN_CODE_b2d3(DAT_EXTMEM_da0e | 0x20);
    FUN_CODE_b2a4(0xda2b);
    FUN_CODE_06de();
    FUN_CODE_b241();
    uVar6 = FUN_CODE_b30c();
    FUN_CODE_8343(0,uVar6);
    FUN_CODE_b268();
    FUN_CODE_8354(1);
    FUN_CODE_8322(2);
    FUN_CODE_b238(0xd88a);
    uVar6 = FUN_CODE_1548(4);
    puVar8 = &DAT_EXTMEM_da2b;
    FUN_CODE_b2ff(DAT_EXTMEM_da2c,uVar6);
    uVar2 = BANK0_R7;
    uVar6 = BANK0_R6;
    FUN_CODE_b2f8(puVar8[1],*puVar8);
    BANK0_R6 = uVar6;
    BANK0_R7 = uVar2;
    FUN_CODE_1657();
    FUN_CODE_b25f();
    bVar5 = DAT_INTMEM_2e;
  }
  FUN_CODE_0816(bVar5,0x10,0,0x33);
  bVar5 = FUN_CODE_b336();
  if ((bVar5 & 1) != 0) {
    DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xfe | 1;
  }
  return;
}


// @@ dev_b3 8322 callers: 8139 

void FUN_CODE_8322(void)

{
  FUN_CODE_0816(BANK0_R7,0,0x33);
  return;
}


// @@ dev_b3 832f callers: 8139 

void FUN_CODE_832f(void)

{
  FUN_CODE_0816(0xff,0,0x33);
  return;
}


// @@ dev_b3 8339 callers: 8139 

void FUN_CODE_8339(void)

{
  FUN_CODE_0816(0xff,0,0x33);
  return;
}


// @@ dev_b3 8343 callers: 8139 

void FUN_CODE_8343(undefined1 param_1)

{
  FUN_CODE_0816(BANK0_R7,param_1,0x33);
  return;
}


// @@ dev_b3 834c callers: 8139 

void FUN_CODE_834c(void)

{
  FUN_CODE_0816(0,0x33);
  return;
}


// @@ dev_b3 8354 callers: 8139 

void FUN_CODE_8354(undefined1 param_1)

{
  FUN_CODE_0816(param_1,0x33);
  return;
}


// @@ dev_b3 835b callers: d5a6 ccea 

void FUN_CODE_835b(char param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  DAT_EXTMEM_d887 = param_2;
  DAT_EXTMEM_d888 = param_1;
  FUN_CODE_1829(0xd889);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_d88f = 0;
  DAT_EXTMEM_01ca = DAT_EXTMEM_01ca & 0x7b;
  _1_2 = 0;
  FUN_CODE_071a(0x80,1,0xca,0,2);
  if ((DAT_EXTMEM_d888 == '\0') || ((DAT_EXTMEM_d887 != '\0' && (DAT_EXTMEM_d887 != '\x01')))) {
    return;
  }
  if (DAT_EXTMEM_d887 == '\0') {
    DAT_EXTMEM_d890 = 0x21;
  }
  else {
    DAT_EXTMEM_d890 = 0x42;
  }
  if ((DAT_EXTMEM_01d0 & 0x10) == 0x10) {
    bVar7 = 0xee;
    cVar6 = '7';
  }
  else {
    bVar7 = 0xee;
    cVar6 = '7';
    FUN_CODE_1657(0,0,0xfd < DAT_EXTMEM_01c9,BANK0_R7,0,0);
  }
  DAT_EXTMEM_d88d = cVar6;
  DAT_EXTMEM_d88e = bVar7;
  FUN_CODE_1466(0,DAT_EXTMEM_d890);
  bVar8 = bVar7 + 2;
  cVar3 = '\x02';
  bVar7 = cVar6 - (((0xfd < bVar7) << 7) >> 7);
  do {
    DAT_EXTMEM_d88d = bVar7 >> 1;
    bVar8 = bVar8 >> 1 | bVar7 << 7;
    cVar3 = cVar3 + -1;
    bVar7 = DAT_EXTMEM_d88d;
  } while (cVar3 != '\0');
  cVar6 = '\x02';
  do {
    DAT_EXTMEM_d88e = bVar8 << 1;
    DAT_EXTMEM_d88d = DAT_EXTMEM_d88d << 1 | bVar8 >> 7;
    cVar6 = cVar6 + -1;
    bVar8 = DAT_EXTMEM_d88e;
  } while (cVar6 != '\0');
  DAT_EXTMEM_01ca = DAT_EXTMEM_01ca & 0xfb;
  FUN_CODE_a332();
  FUN_CODE_171d(5);
  FUN_CODE_15cc(0,0,0,5);
  FUN_CODE_a2bd();
  FUN_CODE_a399(0xd888);
  FUN_CODE_15cc();
  FUN_CODE_15cc(0,0,0,2);
  bVar5 = 0xe8;
  bVar8 = 3;
  cVar6 = '\0';
  uVar4 = 0;
  FUN_CODE_1657(0,0,3,0xe8);
  FUN_CODE_a2bd();
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  bVar9 = DAT_EXTMEM_d88e >> 1 | DAT_EXTMEM_d88d << 7;
  bVar7 = (DAT_EXTMEM_d88d >> 1) - ((CARRY1(bVar5,bVar9) << 7) >> 7);
  FUN_CODE_a351(0xd88d,uVar4,cVar6 - ((CARRY1(bVar8,bVar7) << 7) >> 7),bVar8 + bVar7,bVar5 + bVar9);
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  FUN_CODE_1657(0,0);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd889);
}


// @@ dev_b3 855a callers: 6da3 

char FUN_CODE_855a(char param_1)

{
  if (param_1 == '\0') {
    param_1 = DAT_EXTMEM_dca9;
  }
  else if (param_1 == '\x01') {
    param_1 = DAT_EXTMEM_dcaa;
  }
  else if (param_1 == '\x02') {
    param_1 = '\0';
    DAT_EXTMEM_dcab = 0;
  }
  else if (param_1 == '\x03') {
    param_1 = '\x05';
    DAT_EXTMEM_dcab = 5;
  }
  else if (param_1 == '\x04') {
    param_1 = '\n';
    DAT_EXTMEM_dcab = 10;
  }
  else if (param_1 == '\x05') {
    param_1 = '\x0f';
    DAT_EXTMEM_dcab = 0xf;
  }
  else if (param_1 == '\x06') {
    param_1 = '\x14';
    DAT_EXTMEM_dcab = 0x14;
  }
  else if (param_1 == '\a') {
    param_1 = '\x18';
    DAT_EXTMEM_dcab = 0x18;
  }
  else if (param_1 == '\b') {
    param_1 = '\x1d';
    DAT_EXTMEM_dcab = 0x1d;
  }
  else if (param_1 == '\t') {
    param_1 = '\"';
    DAT_EXTMEM_dcab = 0x22;
  }
  else if (param_1 == '\n') {
    param_1 = '\'';
    DAT_EXTMEM_dcab = 0x27;
  }
  else if (param_1 == '\v') {
    param_1 = ',';
    DAT_EXTMEM_dcab = 0x2c;
  }
  else if (param_1 == '\f') {
    param_1 = '1';
    DAT_EXTMEM_dcab = 0x31;
  }
  else if (param_1 == '\r') {
    param_1 = '6';
    DAT_EXTMEM_dcab = 0x36;
  }
  else if (param_1 == '\x0e') {
    param_1 = ';';
    DAT_EXTMEM_dcab = 0x3b;
  }
  else if (param_1 == '\x0f') {
    param_1 = '@';
    DAT_EXTMEM_dcab = 0x40;
  }
  else if (param_1 == '\x10') {
    param_1 = 'E';
    DAT_EXTMEM_dcab = 0x45;
  }
  else if (param_1 == '\x11') {
    param_1 = 'J';
    DAT_EXTMEM_dcab = 0x4a;
  }
  else if (param_1 == '\x12') {
    param_1 = 'O';
    DAT_EXTMEM_dcab = 0x4f;
  }
  else if (param_1 == '\x13') {
    param_1 = 'T';
    DAT_EXTMEM_dcab = 0x54;
  }
  else if (param_1 == '\x14') {
    param_1 = 'Y';
    DAT_EXTMEM_dcab = 0x59;
  }
  else if (param_1 == '\x15') {
    param_1 = '^';
    DAT_EXTMEM_dcab = 0x5e;
  }
  else if (param_1 == '\x16') {
    param_1 = 'c';
    DAT_EXTMEM_dcab = 99;
  }
  else if (param_1 == '\x17') {
    param_1 = 'h';
    DAT_EXTMEM_dcab = 0x68;
  }
  else if (param_1 == '\x18') {
    param_1 = 'm';
    DAT_EXTMEM_dcab = 0x6d;
  }
  else if (param_1 == '\x19') {
    param_1 = 'r';
    DAT_EXTMEM_dcab = 0x72;
  }
  else if (param_1 == '\x1a') {
    param_1 = 'w';
    DAT_EXTMEM_dcab = 0x77;
  }
  else if (param_1 == '\x1b') {
    param_1 = '|';
    DAT_EXTMEM_dcab = 0x7c;
  }
  else if (param_1 == '\x1c') {
    param_1 = -0x7f;
    DAT_EXTMEM_dcab = 0x81;
  }
  else if (param_1 == '\x1d') {
    param_1 = -0x7a;
    DAT_EXTMEM_dcab = 0x86;
  }
  else if (param_1 == '\x1e') {
    param_1 = -0x75;
    DAT_EXTMEM_dcab = 0x8b;
  }
  else if (param_1 == '\x1f') {
    param_1 = -0x70;
    DAT_EXTMEM_dcab = 0x90;
  }
  else if (param_1 == ' ') {
    param_1 = -0x6b;
    DAT_EXTMEM_dcab = 0x95;
  }
  else if (param_1 == '!') {
    param_1 = -0x66;
    DAT_EXTMEM_dcab = 0x9a;
  }
  else if (param_1 == '\"') {
    param_1 = -0x61;
    DAT_EXTMEM_dcab = 0x9f;
  }
  else if (param_1 == '#') {
    param_1 = -0x5c;
    DAT_EXTMEM_dcab = 0xa4;
  }
  else if (param_1 == '$') {
    param_1 = -0x57;
    DAT_EXTMEM_dcab = 0xa9;
  }
  return param_1;
}


// @@ dev_b3 8753 callers: d050 

undefined1 FUN_CODE_8753(byte param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  cVar1 = param_1 + 0x71;
  cVar2 = *param_2 + (-1 - (((0x8e < param_1) << 7) >> 7));
  uVar3 = 0x26e1;
  DAT_EXTMEM_d87f = cVar2;
  DAT_EXTMEM_d880 = cVar1;
  FUN_CODE_1898(3,cVar2,cVar1,cVar1,cVar2);
  uVar4 = 0x26e2;
  FUN_CODE_1898(cVar1,3,*(undefined1 *)
                         CONCAT11(cVar2 * '\x03' + (char)((ushort)uVar3 >> 8),(char)uVar3));
  return *(undefined1 *)CONCAT11(cVar2 * '\x03' + (char)((ushort)uVar4 >> 8),(char)uVar4);
}


// @@ dev_b3 8782 callers: d050 

undefined1 FUN_CODE_8782(undefined1 param_1,undefined2 param_2,char param_3,undefined1 param_4)

{
  FUN_CODE_1898(param_4,3,param_1);
  return *(undefined1 *)CONCAT11(param_3 * '\x03' + (char)((ushort)param_2 >> 8),(char)param_2);
}


// @@ dev_b3 8783 callers: d050 

undefined1 FUN_CODE_8783(undefined2 param_1,char param_2,undefined1 param_3)

{
  FUN_CODE_1898(param_3,3);
  return *(undefined1 *)CONCAT11(param_2 * '\x03' + (char)((ushort)param_1 >> 8),(char)param_1);
}


// @@ dev_b3 8787 callers: d050 

undefined1 FUN_CODE_8787(undefined2 param_1,char param_2)

{
  FUN_CODE_1898();
  return *(undefined1 *)CONCAT11(param_2 * '\x03' + (char)((ushort)param_1 >> 8),(char)param_1);
}


// @@ dev_b3 878b callers: 48ae d050 

undefined1 FUN_CODE_878b(char param_1,undefined2 param_2)

{
  return *(undefined1 *)CONCAT11(param_1 * '\x03' + (char)((ushort)param_2 >> 8),(char)param_2);
}


// @@ dev_b3 8796 callers: 6da3 

void FUN_CODE_8796(byte param_1,char param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)((ushort)param_1 * 0x1b);
  DAT_INTMEM_38 = bVar2 + param_3;
  DAT_INTMEM_37 =
       (char)((ushort)param_1 * 0x1b >> 8) + (param_2 - ((CARRY1(bVar2,param_3) << 7) >> 7));
  bVar2 = DAT_EXTMEM_d897;
  cVar1 = DAT_EXTMEM_d896;
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(CONCAT11(DAT_INTMEM_37,DAT_INTMEM_38),DAT_EXTMEM_d897,DAT_EXTMEM_d896,
                     DAT_EXTMEM_d895);
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(1,bVar2 + DAT_INTMEM_38,
                     cVar1 + (DAT_INTMEM_37 - ((CARRY1(bVar2,DAT_INTMEM_38) << 7) >> 7)));
  DAT_EXTMEM_ff06 = FUN_CODE_13f3(2);
  return;
}


// @@ dev_b3 8798 callers: 6da3 

void FUN_CODE_8798(byte param_1,char param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = (byte)((ushort)param_1 * 0x1b);
  DAT_INTMEM_38 = bVar2 + param_3;
  DAT_INTMEM_37 =
       (char)((ushort)param_1 * 0x1b >> 8) + (param_2 - ((CARRY1(bVar2,param_3) << 7) >> 7));
  bVar2 = DAT_EXTMEM_d897;
  cVar1 = DAT_EXTMEM_d896;
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(CONCAT11(DAT_INTMEM_37,DAT_INTMEM_38),DAT_EXTMEM_d897,DAT_EXTMEM_d896,
                     DAT_EXTMEM_d895);
  DAT_EXTMEM_ff06 =
       FUN_CODE_13f3(1,bVar2 + DAT_INTMEM_38,
                     cVar1 + (DAT_INTMEM_37 - ((CARRY1(bVar2,DAT_INTMEM_38) << 7) >> 7)));
  DAT_EXTMEM_ff06 = FUN_CODE_13f3(2);
  return;
}


// @@ dev_b3 87da callers: 48ae 

void FUN_CODE_87da(undefined1 param_1,short param_2)

{
  DAT_EXTMEM_d898 = param_1;
  DAT_EXTMEM_d899 = *(undefined1 *)(param_2 + 1);
  DAT_EXTMEM_d89a = *(undefined1 *)(param_2 + 2);
  DAT_EXTMEM_d895 = 0xff;
  DAT_EXTMEM_d896 = 0x2a;
  DAT_EXTMEM_d897 = 0xaa;
  DAT_EXTMEM_d89b = 0;
  return;
}


// @@ dev_b3 8801 callers: 

void FUN_CODE_8801(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0,DAT_EXTMEM_dc5b,DAT_EXTMEM_dc5c);
}


// @@ dev_b3 880b callers: 

void FUN_CODE_880b(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,0);
}


// @@ dev_b3 880c callers: d23f 

void FUN_CODE_880c(undefined1 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881,param_1);
}


// @@ dev_b3 880d callers: d23f 

void FUN_CODE_880d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd881);
}


// @@ dev_b3 8817 callers: 894b 

void FUN_CODE_8817(void)

{
  FUN_CODE_1657(1,0x86,0xa0,DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884);
  return;
}


// @@ dev_b3 881d callers: 894b 

void FUN_CODE_881d(void)

{
  FUN_CODE_1657(DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884);
  return;
}


// @@ dev_b3 882e callers: 

undefined1 FUN_CODE_882e(void)

{
  return DAT_EXTMEM_dc5c;
}


// @@ dev_b3 8837 callers: 6da3 

void FUN_CODE_8837(void)

{
  FUN_CODE_13f3(DAT_INTMEM_2b,DAT_EXTMEM_d89a,DAT_EXTMEM_d899,DAT_EXTMEM_d898);
  return;
}


// @@ dev_b3 884b callers: 894b 

char FUN_CODE_884b(void)

{
  return -0x28 - (((0x76 < DAT_EXTMEM_d891) << 7) >> 7);
}


// @@ dev_b3 884f callers: 894b 

char FUN_CODE_884f(byte param_1)

{
  return -0x28 - (((0x76 < param_1) << 7) >> 7);
}


// @@ dev_b3 8851 callers: 894b 

char FUN_CODE_8851(void)

{
  char in_PSW;
  
  return -0x28 - (in_PSW >> 7);
}


// @@ dev_b3 8859 callers: e11a ddd9 

char FUN_CODE_8859(undefined1 *param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  *param_1 = param_2;
  cVar3 = '\0';
  cVar2 = '\0';
  bVar1 = BANK0_R5;
  FUN_CODE_1454(BANK0_R5,0,DAT_EXTMEM_dca8,0);
  return DAT_EXTMEM_dca4 +
         ((cVar2 + (cVar3 - ((CARRY1(param_3,bVar1) << 7) >> 7))) -
         ((CARRY1(DAT_EXTMEM_dca5,param_3 + bVar1) << 7) >> 7));
}


// @@ dev_b3 887b callers: 6da3 

char FUN_CODE_887b(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)CONCAT11(param_1,param_2) = param_3;
  return DAT_INTMEM_32 * '\x03';
}


// @@ dev_b3 887f callers: 6da3 

char FUN_CODE_887f(void)

{
  return DAT_INTMEM_32 * '\x03';
}


// @@ dev_b3 8884 callers: 6da3 

char FUN_CODE_8884(void)

{
  return DAT_INTMEM_32 * '\x03';
}


// @@ dev_b3 888b callers: d050 

char FUN_CODE_888b(byte param_1,char *param_2)

{
  DAT_EXTMEM_d87f = *param_2 + (-1 - (((200 < param_1) << 7) >> 7));
  DAT_EXTMEM_d880 = param_1 + 0x37;
  return param_1 + 0x37;
}


// @@ dev_b3 88aa callers: 6da3 

void FUN_CODE_88aa(char param_1)

{
  DAT_INTMEM_2d =
       *(undefined1 *)
        CONCAT11('4' - (((0x34U < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x35);
  return;
}


// @@ dev_b3 88ba callers: e1b3 

void FUN_CODE_88ba(undefined1 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(*param_1,param_1[1]);
}


// @@ dev_b3 88c2 callers: 894b 

void FUN_CODE_88c2(void)

{
  FUN_CODE_1657(0,0,0,100);
  return;
}


// @@ dev_b3 88c4 callers: 894b 

void FUN_CODE_88c4(void)

{
  FUN_CODE_1657(0,0,0);
  return;
}


// @@ dev_b3 88cb callers: 6da3 

char FUN_CODE_88cb(void)

{
  return DAT_EXTMEM_dca4 + (DAT_INTMEM_39 - ((CARRY1(DAT_EXTMEM_dca5,DAT_INTMEM_3a) << 7) >> 7));
}


// @@ dev_b3 88da callers: 9cce 

void FUN_CODE_88da(short param_1)

{
  DAT_EXTMEM_d893 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b3 88e7 callers: 9cce 

void FUN_CODE_88e7(short param_1)

{
  DAT_EXTMEM_d893 = *(undefined1 *)(param_1 + 1);
  return;
}


// @@ dev_b3 88ef callers: ddd9 

void FUN_CODE_88ef(void)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = DAT_EXTMEM_d87f;
  return;
}


// @@ dev_b3 88f2 callers: e11a 

void FUN_CODE_88f2(undefined1 *param_1)

{
  DAT_EXTMEM_d898 = 0;
  DAT_EXTMEM_d899 = *param_1;
  return;
}


// @@ dev_b3 88fd callers: 894b 

void FUN_CODE_88fd(void)

{
  return;
}


// @@ dev_b3 8906 callers: 6da3 

byte FUN_CODE_8906(void)

{
  return DAT_EXTMEM_d895 ^ 0xff;
}


// @@ dev_b3 8918 callers: d050 

void FUN_CODE_8918(undefined1 param_1,undefined1 param_2)

{
  FUN_CODE_1898(param_2,3,param_1);
  return;
}


// @@ dev_b3 8919 callers: d050 

void FUN_CODE_8919(undefined1 param_1)

{
  FUN_CODE_1898(param_1,3);
  return;
}


// @@ dev_b3 891a callers: 48ae 

void FUN_CODE_891a(void)

{
  FUN_CODE_1898(3);
  return;
}


// @@ dev_b3 8920 callers: 9cce 

byte FUN_CODE_8920(void)

{
  return DAT_EXTMEM_d889 >> 7;
}


// @@ dev_b3 892e callers: e11a d050 ddd9 

void FUN_CODE_892e(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  param_2[2] = 0;
  return;
}


// @@ dev_b3 8936 callers: 6da3 ba60 

void FUN_CODE_8936(undefined1 param_1,undefined1 *param_2)

{
  FUN_CODE_1454(0,*param_2,0,param_1);
  return;
}


// @@ dev_b3 8940 callers: d23f 

undefined1 FUN_CODE_8940(void)

{
  return 0;
}


// @@ dev_b3 894b callers: 5f8c d23f 48ae 5bcd 5f83 5fa1 7eef 8123 

void FUN_CODE_894b(char param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char *pcVar4;
  undefined1 *puVar5;
  
  DAT_EXTMEM_d887 = 0;
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d87f = param_2;
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_13b4(0x89,0xbf,0x35,0xff,0xd8,1,0,7);
  _0_6 = (DAT_EXTMEM_d885 & 2) != 0;
  _0_7 = (DAT_EXTMEM_d885 & 1) != 0;
  bVar3 = DAT_EXTMEM_d885 & 0x70;
  DAT_EXTMEM_d890 = (bVar3 >> 4) + 1;
  DAT_EXTMEM_d891 = 0;
  FUN_CODE_8817(0);
  DAT_EXTMEM_d889 = bVar3 + 1;
  FUN_CODE_8817(0);
  FUN_CODE_88fd();
  FUN_CODE_1657(0,0,0x27,0x10);
  DAT_EXTMEM_d88a = bVar3 + 1;
  FUN_CODE_881d(0,0,0x27,0x10);
  FUN_CODE_88fd();
  FUN_CODE_1657(0,0,3,0xe8);
  DAT_EXTMEM_d88b = bVar3 + 1;
  FUN_CODE_881d(0,0,3,0xe8);
  FUN_CODE_88fd();
  FUN_CODE_88c2();
  DAT_EXTMEM_d88c = bVar3 + 1;
  FUN_CODE_881d(0,0,0,100);
  FUN_CODE_88fd();
  FUN_CODE_88c4(10);
  DAT_EXTMEM_d88d = bVar3 + 1;
  cVar1 = '\n';
  FUN_CODE_881d(0,0,0);
  DAT_EXTMEM_d88e = cVar1 + '\x01';
  DAT_EXTMEM_d887 = 0;
  do {
    pcVar4 = &DAT_EXTMEM_d887;
    if (5 < DAT_EXTMEM_d887) {
LAB_CODE_8a4b:
      cVar1 = FUN_CODE_170c(DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883,DAT_EXTMEM_d884,0,0,0,0)
      ;
      if ((cVar1 == '\0') && (_0_6 != '\x01')) {
        DAT_EXTMEM_d887 = 1;
      }
      DAT_EXTMEM_d888 = DAT_EXTMEM_d890;
      if (_0_6 == '\0') {
        if (DAT_EXTMEM_d890 < DAT_EXTMEM_d887) {
          DAT_EXTMEM_d888 = DAT_EXTMEM_d887;
        }
      }
      else {
        DAT_EXTMEM_d887 = DAT_EXTMEM_d890;
      }
      for (DAT_EXTMEM_d891 = 0; DAT_EXTMEM_d891 < DAT_EXTMEM_d888;
          DAT_EXTMEM_d891 = DAT_EXTMEM_d891 + 1) {
        puVar5 = &DAT_EXTMEM_d887;
        if ((DAT_EXTMEM_d887 < DAT_EXTMEM_d888 - DAT_EXTMEM_d891) << 7 < '\0') {
          FUN_CODE_884b(DAT_EXTMEM_d887 - (DAT_EXTMEM_d888 - DAT_EXTMEM_d891));
          *puVar5 = 0;
        }
        else {
          puVar5 = &DAT_EXTMEM_d891;
          FUN_CODE_884f();
          uVar2 = *puVar5;
          FUN_CODE_8851();
          *puVar5 = uVar2;
        }
      }
      puVar5 = (undefined1 *)0xd887;
      bVar3 = DAT_EXTMEM_d887 - 2;
      if (DAT_EXTMEM_d887 < 2) {
        FUN_CODE_884b(bVar3);
        *puVar5 = 0;
        puVar5 = &DAT_EXTMEM_d891;
        bVar3 = DAT_EXTMEM_d891 + 1;
        DAT_EXTMEM_d891 = bVar3;
      }
      FUN_CODE_884b(bVar3);
      *puVar5 = 0xff;
      FUN_CODE_06f0(0x20);
      if ((DAT_EXTMEM_d885 & 1) == 1) {
        cVar1 = DAT_EXTMEM_d880 + -2;
      }
      else {
        cVar1 = DAT_EXTMEM_d880;
      }
      DAT_EXTMEM_d895 = 0xff;
      DAT_EXTMEM_d896 = 0x2a;
      DAT_EXTMEM_d897 = 0xaa;
      DAT_EXTMEM_d898 = 1;
      DAT_EXTMEM_d899 = 0xd8;
      DAT_EXTMEM_d89a = 0x89;
      DAT_EXTMEM_d89b = 0;
      FUN_CODE_6da3(DAT_EXTMEM_d886,cVar1,DAT_EXTMEM_d87f);
      return;
    }
    bVar3 = DAT_EXTMEM_d887;
    FUN_CODE_8851();
    if (*pcVar4 != '\x01') {
      DAT_EXTMEM_d887 = 6 - bVar3;
      goto LAB_CODE_8a4b;
    }
    DAT_EXTMEM_d887 = DAT_EXTMEM_d887 + 1;
  } while( true );
}


// @@ dev_b3 8b31 callers: e6ba 

void FUN_CODE_8b31(char param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_dc9a = DAT_EXTMEM_dc9a & 0xdf;
  DAT_EXTMEM_dc9c = DAT_EXTMEM_dc9c & 0xdf;
  cVar3 = (3 < param_2) << 7;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  if ((param_2 == 4) && (cVar1 = FUN_CODE_6ba5(), cVar1 != '\0')) {
    return;
  }
  FUN_CODE_6d44(0xd87c);
  FUN_CODE_cace();
  if (-1 < cVar3) {
    return;
  }
  if ((DAT_EXTMEM_02a6 & 8) == 0) {
    return;
  }
  bVar2 = FUN_CODE_6cd4();
  if ((((bVar2 & 1) == 0) || ((param_2 >> 5 & 1) != 1)) && (cVar3 = FUN_CODE_6cdd(), cVar3 == '\0'))
  {
    if (DAT_EXTMEM_d87d == '\x03') {
      param_2 = DAT_EXTMEM_dc98;
      if (-1 < (char)DAT_EXTMEM_dc98) {
        param_2 = 0xc9;
        FUN_CODE_06c0(8,0,2);
        if (param_2 != 8) {
          return;
        }
        cVar3 = FUN_CODE_6d05();
        if (cVar3 == '\0') {
          return;
        }
        FUN_CODE_6bc8();
        FUN_CODE_0348();
      }
    }
    else {
      cVar3 = FUN_CODE_6d05();
      if (cVar3 == '\x01') {
        return;
      }
    }
  }
  else if (DAT_EXTMEM_d87d == '\x03') {
    cVar3 = FUN_CODE_6d05();
    if (cVar3 == '\0') {
      return;
    }
  }
  else {
    cVar3 = FUN_CODE_6d05();
    if (cVar3 == '\x01') {
      return;
    }
  }
  if (((DAT_EXTMEM_d87c == 4) && ((DAT_EXTMEM_dc98 >> 4 & 1) != 0)) &&
     (bVar2 = DAT_EXTMEM_dc98, cVar3 = FUN_CODE_6ce6(), cVar3 == '\0')) {
    cVar3 = FUN_CODE_6cef();
    if ((cVar3 == '\0') && (((DAT_EXTMEM_02ae & 2) != 2 || ((DAT_EXTMEM_02a9 & 0x20) != 0x20)))) {
      DAT_EXTMEM_dc9b = DAT_EXTMEM_dc9b & 0xe3 | 4;
      DAT_EXTMEM_dc98 = bVar2 & 0xef;
      return;
    }
    cVar3 = FUN_CODE_6ccb();
    if (((cVar3 == '\0') || ((DAT_EXTMEM_02ae & 2) == 2)) && ((DAT_EXTMEM_02a9 & 0x20) == 0x20)) {
      DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xef;
    }
  }
  if ((DAT_EXTMEM_d87d == '\x02') && ((DAT_EXTMEM_dc98 & 1) != 1)) {
    _0_6 = 0;
    FUN_CODE_d37c();
    if (param_2 == 0) {
      return;
    }
  }
  if ((DAT_EXTMEM_d87d == '\x03') && ((DAT_EXTMEM_dc98 >> 1 & 1) == 0)) {
    _0_6 = 0;
    FUN_CODE_aa05(DAT_EXTMEM_dc98);
    cVar3 = (DAT_EXTMEM_dc98 >> 1) << 7;
    if ((DAT_EXTMEM_dc98 >> 2 & 1) == 0) {
      bVar2 = FUN_CODE_6ae1(DAT_EXTMEM_dc98);
      if ((bVar2 & 7) != 0) {
        return;
      }
      bVar2 = FUN_CODE_13f3(1);
      if ((bVar2 >> 5 & 3) != 3) {
        return;
      }
      if (DAT_EXTMEM_dbac != '\0') {
        return;
      }
    }
    else {
      FUN_CODE_9075();
      if (cVar3 < '\0') {
        return;
      }
      FUN_CODE_f552();
      if (cVar3 < '\0') {
        return;
      }
    }
    cVar3 = -0x37;
    FUN_CODE_06c0(1,0x41,2);
    if ((cVar3 == '\x01') && ((DAT_EXTMEM_02cc & 1) == 1)) {
      return;
    }
    if ((DAT_EXTMEM_dc98 >> 3 & 1) == 0) {
      bVar2 = FUN_CODE_6ae1();
      if (((bVar2 & 7) != 1) && (bVar2 >> 3 != 8)) {
        return;
      }
    }
    else {
      bVar2 = DAT_EXTMEM_dc98;
      bVar4 = FUN_CODE_6ae1();
      if ((bVar4 & 7) != 1) {
        FUN_CODE_e55c();
        bVar4 = FUN_CODE_6ae1();
        if (bVar4 >> 3 != bVar2) {
          return;
        }
      }
    }
  }
  return;
}


// @@ dev_b3 8d01 callers: 9fa1 

void FUN_CODE_8d01(char param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  short sVar8;
  undefined1 *puVar9;
  
  sVar8 = -0x2773;
  DAT_EXTMEM_d88d = 0;
  FUN_CODE_7ae2();
  uVar2 = FUN_CODE_7ae2();
  *(undefined1 *)(sVar8 + 1) = uVar2;
  FUN_CODE_f179();
  DAT_EXTMEM_d88d = param_1;
  DAT_EXTMEM_d88e = param_2;
  FUN_CODE_e877();
  FUN_CODE_7b34(param_1,0xd88f);
  uVar3 = FUN_CODE_8eb1(5);
  FUN_CODE_7b34(param_2,0xd891);
  uVar2 = 0x10;
  DAT_EXTMEM_d894 = FUN_CODE_8eb1();
  DAT_EXTMEM_002b = 4;
  DAT_EXTMEM_002a = 3;
  puVar9 = &DAT_EXTMEM_da2d;
  DAT_EXTMEM_d893 = uVar3;
  FUN_CODE_7aeb();
  *puVar9 = uVar2;
  DAT_EXTMEM_002a = 9;
  FUN_CODE_7af1();
  FUN_CODE_7b8f(0xda2f);
  DAT_EXTMEM_002a = 5;
  puVar9 = &DAT_EXTMEM_da29;
  FUN_CODE_7aeb();
  *puVar9 = uVar2;
  FUN_CODE_7af1();
  FUN_CODE_7b8f(0xda2b);
  DAT_EXTMEM_002b = 2;
  DAT_EXTMEM_002a = 0xe;
  puVar9 = &DAT_EXTMEM_da37;
  FUN_CODE_7aeb();
  *puVar9 = uVar2;
  DAT_EXTMEM_002a = 0x14;
  FUN_CODE_7af1();
  FUN_CODE_7b8f(0xda39);
  DAT_EXTMEM_002a = 0x10;
  puVar9 = &DAT_EXTMEM_da33;
  FUN_CODE_7aeb();
  *puVar9 = uVar2;
  FUN_CODE_7b2b();
  FUN_CODE_7af1();
  FUN_CODE_7b8f(0xda35);
  puVar9 = &DAT_EXTMEM_d88e;
  cVar7 = DAT_EXTMEM_d88d;
  bVar1 = DAT_EXTMEM_da38;
  if ((((DAT_EXTMEM_d88e == BANK0_R7) && (DAT_EXTMEM_d88d == BANK0_R6)) &&
      (bVar5 = DAT_EXTMEM_da37, cVar4 = FUN_CODE_7c34(DAT_EXTMEM_d88e), cVar4 == BANK0_R6)) &&
     (puVar9[1] == BANK0_R7)) {
    FUN_CODE_7b2b();
    bVar5 = DAT_EXTMEM_d88f ^ bVar5;
    if (bVar5 == 0) {
      bVar5 = DAT_EXTMEM_d890 ^ bVar1;
    }
    if (bVar5 == 0) {
      return;
    }
    cVar4 = FUN_CODE_7bbf();
    if (cVar4 != '\0') {
      return;
    }
  }
  puVar9 = &DAT_EXTMEM_da38;
  bVar5 = DAT_EXTMEM_da37;
  if ((DAT_EXTMEM_da38 == BANK0_R5) && (cVar7 == BANK0_R6)) {
    bVar6 = FUN_CODE_7c34();
    bVar6 = bVar6 ^ bVar5;
    if (bVar6 == 0) {
      bVar6 = puVar9[1] ^ bVar1;
    }
    if (bVar6 == 0) {
      cVar7 = FUN_CODE_7bbf();
      if (cVar7 == '\0') {
        bVar1 = 2;
        FUN_CODE_07d4();
      }
      goto LAB_CODE_8e58;
    }
  }
  FUN_CODE_e79f();
LAB_CODE_8e58:
  FUN_CODE_7ba1(0x44);
  FUN_CODE_06f6();
  FUN_CODE_7a87();
  FUN_CODE_7c7e(0xd895);
  FUN_CODE_06fc();
  if (bVar1 == 8) {
    DAT_EXTMEM_d895 = FUN_CODE_7a87();
    DAT_EXTMEM_d896 = bVar1;
  }
  FUN_CODE_8e98();
  bVar5 = DAT_EXTMEM_d895 + (bVar5 - ((CARRY1(DAT_EXTMEM_d896,bVar1) << 7) >> 7));
  bVar1 = 6 - (((DAT_EXTMEM_d896 + bVar1 < 0x30) << 7) >> 7);
  if (bVar5 < bVar1) {
    FUN_CODE_8e98(bVar5 - bVar1);
  }
  return;
}


// @@ dev_b3 8e98 callers: 8d01 

void FUN_CODE_8e98(void)

{
  FUN_CODE_002e(DAT_EXTMEM_d893 -
                (DAT_EXTMEM_da33 - (((DAT_EXTMEM_d894 < DAT_EXTMEM_da34) << 7) >> 7)),
                DAT_EXTMEM_d894 - DAT_EXTMEM_da34);
  return;
}


// @@ dev_b3 8eb1 callers: 8d01 

undefined1 FUN_CODE_8eb1(void)

{
  FUN_CODE_07da(0,0x2a);
  return DAT_INTMEM_2c;
}


// @@ dev_b3 8ebe callers: 

undefined1 FUN_CODE_8ebe(char param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = 1;
  FUN_CODE_905f();
  bVar2 = param_1 - (((DAT_EXTMEM_da85 < param_2 + 1) << 7) >> 7);
  if (bVar2 <= DAT_EXTMEM_da84) {
    FUN_CODE_905f(DAT_EXTMEM_da84 - bVar2);
    FUN_CODE_7c41();
    FUN_CODE_7c01();
  }
  cVar3 = FUN_CODE_7bbf();
  if (cVar3 != '\x02') {
    FUN_CODE_7b2b();
                    /* WARNING: Subroutine does not return */
    FUN_CODE_1937(DAT_EXTMEM_da1d,DAT_EXTMEM_da1e,
                  (DAT_EXTMEM_da31 - (param_1 - (((DAT_EXTMEM_da32 < param_2) << 7) >> 7))) -
                  (DAT_EXTMEM_da33 - (((DAT_EXTMEM_da32 - param_2 < DAT_EXTMEM_da34) << 7) >> 7)),
                  (DAT_EXTMEM_da32 - param_2) - DAT_EXTMEM_da34);
  }
  if ((DAT_EXTMEM_da0d >> 3 & 7) == 0) {
    bVar4 = DAT_EXTMEM_003e & 0x1f;
    bVar2 = DAT_EXTMEM_0040;
    DAT_EXTMEM_d88b = bVar4;
    FUN_CODE_7ae0(DAT_EXTMEM_0040,FUN_CODE_d88c);
    FUN_CODE_07e0();
    DAT_EXTMEM_d88f = bVar4;
    DAT_EXTMEM_d890 = bVar2;
    bVar4 = FUN_CODE_7c41();
    if (bVar4 < (DAT_EXTMEM_d88b - (((0xfb < DAT_EXTMEM_d88c) << 7) >> 7)) -
                (((bVar2 < DAT_EXTMEM_d88c + 4) << 7) >> 7)) {
      DAT_EXTMEM_d88e = (DAT_EXTMEM_d88c + 4) - (DAT_EXTMEM_da85 - DAT_EXTMEM_d890);
      DAT_EXTMEM_d88d =
           (DAT_EXTMEM_d88b - (((0xfb < DAT_EXTMEM_d88c) << 7) >> 7)) -
           ((DAT_EXTMEM_da84 - (DAT_EXTMEM_d88f - (((DAT_EXTMEM_da85 < DAT_EXTMEM_d890) << 7) >> 7))
            ) - (((DAT_EXTMEM_d88c + 4 < DAT_EXTMEM_da85 - DAT_EXTMEM_d890) << 7) >> 7));
      bVar1 = DAT_EXTMEM_d88f <
              (byte)(DAT_EXTMEM_d88d - (((DAT_EXTMEM_d890 < DAT_EXTMEM_d88e + 1U) << 7) >> 7));
      if (!bVar1) {
        bVar2 = DAT_EXTMEM_d88e - ((bVar1 << 7) >> 7);
        bVar4 = DAT_EXTMEM_d88d - (((DAT_EXTMEM_d890 < bVar2) << 7) >> 7);
        cVar3 = (DAT_EXTMEM_d88f < bVar4) << 7;
        FUN_CODE_7beb(DAT_EXTMEM_d88f - bVar4,0xd88d,DAT_EXTMEM_d890 - bVar2);
        if (-1 < cVar3) {
          FUN_CODE_7bfc(0xd88d);
        }
      }
    }
  }
  return DAT_EXTMEM_d88a;
}


// @@ dev_b3 905f callers: 8ebe 

char FUN_CODE_905f(char param_1,byte param_2)

{
  FUN_CODE_07e6();
  return (DAT_EXTMEM_da88 + (param_1 - ((CARRY1(DAT_EXTMEM_da89,param_2) << 7) >> 7))) -
         (((0xfc < DAT_EXTMEM_da89 + param_2) << 7) >> 7);
}


// @@ dev_b3 9075 callers: 8b31 

void FUN_CODE_9075(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  
  cVar1 = '\0';
  FUN_CODE_c95c();
  FUN_CODE_b114();
  cVar3 = FUN_CODE_b170();
  if (cVar3 != cVar1) {
    return;
  }
  bVar2 = 1;
  FUN_CODE_c95c();
  if ((DAT_EXTMEM_dbcd & 0xf) == bVar2) {
    uVar4 = FUN_CODE_b114();
    bVar2 = FUN_CODE_13f3(2,uVar4);
    if ((bVar2 >> 3 & 0xf) == 0xd) {
      bVar2 = 2;
      FUN_CODE_c95c();
      if (DAT_EXTMEM_dbcd >> 4 != bVar2) {
        if (_5_4 == '\x01') {
          return;
        }
        FUN_CODE_9215(DAT_EXTMEM_dbcd,2);
        DAT_EXTMEM_d87f = DAT_EXTMEM_dbcd >> 4;
        FUN_CODE_c0c7(DAT_EXTMEM_dbcd);
        FUN_CODE_b114();
        cVar1 = FUN_CODE_b170();
        if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
          if (((DAT_EXTMEM_d87e == '\x04') && (DAT_EXTMEM_d87f == 7)) ||
             ((DAT_EXTMEM_d87f == 4 && (DAT_EXTMEM_d87e == '\a')))) goto LAB_CODE_919c;
        }
        else {
          bVar2 = FUN_CODE_13da();
          if (((bVar2 & 7) != 0) ||
             (((DAT_EXTMEM_d87e != '\x04' && (DAT_EXTMEM_d87e != '\x06')) &&
              ((DAT_EXTMEM_d87f != 4 && (DAT_EXTMEM_d87f != 6)))))) goto LAB_CODE_919c;
        }
        DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 2;
      }
    }
  }
  else {
    if (_5_4 == '\x01') {
      return;
    }
    FUN_CODE_9215(1);
    DAT_EXTMEM_d87f = DAT_EXTMEM_dbcd & 0xf;
    FUN_CODE_cefb();
    FUN_CODE_b114();
    cVar1 = FUN_CODE_b170();
    if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
      if (((DAT_EXTMEM_d87e == '\0') && (DAT_EXTMEM_d87f == 1)) ||
         ((DAT_EXTMEM_d87e == '\x01' && (DAT_EXTMEM_d87f == 0)))) goto LAB_CODE_919c;
    }
    else {
      bVar2 = FUN_CODE_13da();
      if (((bVar2 & 7) != 0) || ((DAT_EXTMEM_d87e != '\x03' && (DAT_EXTMEM_d87f != 3))))
      goto LAB_CODE_919c;
    }
    DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 1;
  }
LAB_CODE_919c:
  FUN_CODE_b114();
  cVar1 = FUN_CODE_b170();
  if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    cVar1 = '\x03';
    FUN_CODE_c95c();
    cVar3 = FUN_CODE_b1f2();
    if (cVar3 != cVar1) {
      if (_5_4 == '\x01') {
        return;
      }
      cVar1 = '\x03';
      FUN_CODE_c95c();
      DAT_EXTMEM_d87f = DAT_EXTMEM_dbce >> 3 & 3;
      DAT_EXTMEM_d87e = cVar1;
      FUN_CODE_c725(DAT_EXTMEM_dbce);
      if ((DAT_EXTMEM_d87e == '\0') || (DAT_EXTMEM_d87f == 0)) {
        DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 4;
      }
    }
  }
  FUN_CODE_b114();
  cVar1 = FUN_CODE_b170();
  if (cVar1 == '\0') {
    cVar1 = '\x04';
    FUN_CODE_c95c();
    cVar3 = FUN_CODE_b1f2();
    if (cVar3 != cVar1) {
      if (_5_4 == '\x01') {
        return;
      }
      FUN_CODE_c725();
      DAT_EXTMEM_dba8 = DAT_EXTMEM_dba8 | 4;
    }
  }
  return;
}


// @@ dev_b3 9215 callers: 9075 

void FUN_CODE_9215(undefined1 param_1)

{
  FUN_CODE_c95c();
  DAT_EXTMEM_d87e = param_1;
  return;
}


// @@ dev_b3 921e callers: 

void FUN_CODE_921e(byte *param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte in_PSW;
  byte *pbVar7;
  
  FUN_CODE_ecb7();
  if ((char)in_PSW < '\0') {
    return;
  }
  cVar3 = FUN_CODE_dd5d();
  if (cVar3 != '\x01') {
    if (cVar3 == '\x02') {
      cVar3 = (DAT_EXTMEM_dd02 >> 5) << 7;
      if ((-1 < cVar3) &&
         (FUN_CODE_f15f(DAT_EXTMEM_dd02 >> 6 | (DAT_EXTMEM_dd02 >> 4) << 7,DAT_EXTMEM_dd02),
         cVar3 < '\0')) {
        FUN_CODE_047a();
        DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 | 0x20;
        DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf;
        FUN_CODE_03ba(0x13);
      }
      goto LAB_CODE_93bc;
    }
    if (cVar3 == '\x03') {
      bVar6 = DAT_EXTMEM_dd03 >> 3 | (DAT_EXTMEM_dd03 >> 1) << 7;
      if ((char)((DAT_EXTMEM_dd03 >> 2) << 7) < '\0') {
        bVar6 = FUN_CODE_dd1b(bVar6);
        uVar1 = BANK0_R7;
        FUN_CODE_f8c9(bVar6 & 7);
        uVar2 = BANK0_R7;
        BANK0_R7 = uVar1;
        FUN_CODE_0480(uVar2);
        FUN_CODE_0486();
        FUN_CODE_048c(2);
        bVar6 = FUN_CODE_fed4();
      }
      bVar6 = FUN_CODE_dd1b(bVar6);
      FUN_CODE_f8d2(bVar6 & 7);
      goto LAB_CODE_93bc;
    }
    in_PSW = (1 < cVar3 - 3U) << 7;
    if ((cVar3 != '\x05') && (cVar3 != '\x06')) {
      if ((cVar3 == '\a') && (FUN_CODE_0462(), param_2 == 1)) {
        FUN_CODE_ec96();
        if (param_2 == 0) {
          cVar3 = FUN_CODE_dd42();
          if (cVar3 != '\x01') {
            *param_1 = param_2 & 0xf0 | 1;
          }
        }
        else {
          FUN_CODE_ec96();
          if (((param_2 == 1) && (FUN_CODE_0462(), param_2 == 1)) &&
             (cVar3 = FUN_CODE_dd42(), cVar3 == '\x01')) {
            *param_1 = param_2 & 0xf0 | 2;
            param_1[1] = param_1[1] | 0x40;
          }
        }
      }
      goto LAB_CODE_93bc;
    }
  }
  pbVar7 = (byte *)0xdb0f;
  bVar5 = DAT_EXTMEM_db0f;
  bVar6 = FUN_CODE_dd64();
  bVar4 = bVar6 >> 1 | in_PSW & 0x80;
  bVar6 = bVar6 << 7;
  if ((char)bVar6 < '\0') {
    pbVar7 = (byte *)0xdd02;
    bVar4 = DAT_EXTMEM_dd02 >> 7 | (DAT_EXTMEM_dd02 >> 5) << 7;
    bVar6 = (DAT_EXTMEM_dd02 >> 6) << 7;
    if (-1 < (char)bVar6) {
      _9_2 = 0;
      bVar5 = FUN_CODE_dd1f(bVar5,DAT_EXTMEM_dd02);
      uVar1 = BANK0_R7;
      bVar5 = bVar5 & 7;
      bVar6 = bVar6 & 0xdd;
      FUN_CODE_f8c9();
      uVar2 = BANK0_R7;
      BANK0_R7 = uVar1;
      bVar4 = FUN_CODE_bf06(uVar2);
      if ((char)bVar6 < '\0') {
        pbVar7 = (byte *)0xdd02;
        bVar4 = DAT_EXTMEM_dd02 | 0x40;
        _9_2 = 1;
        DAT_EXTMEM_dd02 = bVar4;
      }
    }
  }
  cVar3 = FUN_CODE_dd5d(bVar4);
  if (cVar3 == '\x06') {
    FUN_CODE_0468();
    if (bVar5 == 1) {
      FUN_CODE_ec96();
      if (bVar5 == 0) {
        cVar3 = FUN_CODE_dd42();
        if (cVar3 != '\x03') {
          bVar6 = bVar6 & 0xdd;
          *pbVar7 = bVar5 & 0xf0 | 3;
        }
      }
      else {
        FUN_CODE_ec96();
        bVar6 = (bVar5 == 0) << 7;
        if (bVar5 == 1) {
          cVar3 = FUN_CODE_dd42();
          if (cVar3 != '\x02') {
            bVar6 = bVar6 & 0xdd;
            *pbVar7 = bVar5 & 0xf0 | 2;
          }
        }
        else {
          bVar4 = FUN_CODE_dd71();
          if (((bVar4 & 1) != 0) && (FUN_CODE_046e(), (char)bVar6 < '\0')) {
            FUN_CODE_0342();
            goto joined_c0x932e;
          }
        }
      }
    }
    else {
      bVar4 = FUN_CODE_dd71();
      if (((bVar4 & 1) != 0) && (FUN_CODE_046e(), (char)bVar6 < '\0')) {
        FUN_CODE_0342();
joined_c0x932e:
        if (bVar5 != 3) {
          DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 3;
          DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xf7;
          bVar6 = bVar6 & 0xdd;
        }
      }
    }
  }
  FUN_CODE_0474();
  if ((char)bVar6 < '\0') {
    FUN_CODE_0342();
    if (bVar5 != 2) {
      DAT_EXTMEM_dd0e = DAT_EXTMEM_dd0e & 0xf0 | 2;
    }
    DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf | 0x10;
    FUN_CODE_fed3();
  }
LAB_CODE_93bc:
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xfb;
  return;
}


// @@ dev_b3 93c4 callers: 9fa1 d5a6 

byte FUN_CODE_93c4(undefined1 param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  
  _0_7 = 0;
  DAT_EXTMEM_d88d = param_2;
  FUN_CODE_1829(0xd88e);
  nop();
  nop();
  nop();
  nop();
  if (param_2 != '\0') {
    bVar7 = FUN_CODE_1829(0xd88e);
    nop();
    return bVar7 >> 1 | bVar7 << 7;
  }
  _0_7 = 1;
  FUN_CODE_7a7e(0xda1d);
  cVar3 = BANK0_R7;
  cVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar10 = BANK0_R4;
  FUN_CODE_7b2b();
  FUN_CODE_7c09(0);
  FUN_CODE_7a7e(0xda21);
  FUN_CODE_7bc6();
  BANK0_R4 = uVar10;
  BANK0_R5 = uVar1;
  BANK0_R6 = cVar2;
  BANK0_R7 = cVar3;
  FUN_CODE_06de();
  FUN_CODE_7be3(param_1);
  FUN_CODE_7ac4();
  cVar3 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_7ab6();
  BANK0_R6 = cVar2;
  BANK0_R7 = cVar3;
  FUN_CODE_1657();
  FUN_CODE_7a7e(0xda35);
  FUN_CODE_15cc();
  cVar3 = BANK0_R7;
  cVar2 = BANK0_R6;
  FUN_CODE_7ab6();
  BANK0_R6 = cVar2;
  BANK0_R7 = cVar3;
  FUN_CODE_1657();
  cVar4 = BANK0_R7;
  cVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar10 = BANK0_R4;
  FUN_CODE_7ac4();
  cVar5 = BANK0_R7;
  cVar3 = BANK0_R6;
  FUN_CODE_7ab6();
  BANK0_R6 = cVar3;
  BANK0_R7 = cVar5;
  FUN_CODE_7a70();
  FUN_CODE_15cc();
  BANK0_R3 = cVar4;
  BANK0_R2 = cVar2;
  BANK0_R1 = uVar1;
  BANK0_R0 = uVar10;
  FUN_CODE_7b19();
  FUN_CODE_7a64(0xd88e);
  DAT_EXTMEM_d89a = DAT_EXTMEM_d88d;
  _1_0 = _0_7 & 1;
  FUN_CODE_be1f();
  bVar6 = 0xd8;
  FUN_CODE_13b4(0x92,1,0,4);
  bVar7 = DAT_EXTMEM_da31;
  bVar8 = DAT_EXTMEM_da32;
  if ((DAT_EXTMEM_d894 == BANK0_R6) && (DAT_EXTMEM_d895 == BANK0_R7)) {
    bVar8 = FUN_CODE_7b4c(DAT_EXTMEM_da32);
    bVar9 = DAT_EXTMEM_d892 ^ bVar7;
    if (bVar9 == 0) {
      bVar9 = DAT_EXTMEM_d893 ^ bVar8;
    }
    if (bVar9 == 0) goto LAB_CODE_955e;
  }
  bVar8 = FUN_CODE_7b4c(bVar8);
  bVar7 = DAT_EXTMEM_d892 ^ bVar7;
  if (bVar7 == 0) {
    bVar7 = DAT_EXTMEM_d893 ^ bVar8;
  }
  if (bVar7 != 0) {
    FUN_CODE_7a64(0xd88e,0,0,BANK0_R6,BANK0_R7);
    FUN_CODE_1657();
    FUN_CODE_7a7e(0xd892);
    FUN_CODE_15cc();
    cVar3 = BANK0_R7;
    cVar2 = BANK0_R6;
    FUN_CODE_7ab9(0xda27);
    BANK0_R6 = cVar2;
    BANK0_R7 = cVar3;
    FUN_CODE_1657();
    cVar3 = BANK0_R7;
    cVar2 = BANK0_R6;
    uVar1 = BANK0_R5;
    uVar10 = BANK0_R4;
    FUN_CODE_7b4c();
    FUN_CODE_7a5e(0xd88e);
    FUN_CODE_1657();
    FUN_CODE_7c0f();
    FUN_CODE_7a7e(0xd892);
    FUN_CODE_15cc();
    BANK0_R3 = cVar3;
    BANK0_R2 = cVar2;
    BANK0_R1 = uVar1;
    BANK0_R0 = uVar10;
    FUN_CODE_7b19();
    DAT_EXTMEM_da27 = DAT_EXTMEM_d892;
    DAT_EXTMEM_da28 = DAT_EXTMEM_d893;
    bVar8 = DAT_EXTMEM_d893;
  }
  bVar7 = DAT_EXTMEM_da31;
  bVar9 = FUN_CODE_7c20(DAT_EXTMEM_da32,0xd894);
  bVar9 = bVar9 ^ bVar8;
  if (bVar9 == 0) {
    bVar9 = bVar6 ^ bVar7;
  }
  if (bVar9 != 0) {
    uVar10 = FUN_CODE_7b4c();
    FUN_CODE_7ad4(uVar10);
    FUN_CODE_7c0f();
    FUN_CODE_7a7e(0xda0b);
    FUN_CODE_15cc();
    FUN_CODE_1657(0,0,3,0xe8);
                    /* WARNING: Subroutine does not return */
    FUN_CODE_181d(0xd88e);
  }
LAB_CODE_955e:
  FUN_CODE_7a64(0xd88e);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xda01);
}


// @@ dev_b3 956a callers: aec2 

byte FUN_CODE_956a(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  bVar1 = BANK0_R7;
  bVar2 = BANK0_R5;
  FUN_CODE_ef03();
  bVar3 = BANK0_R7;
  FUN_CODE_f7b7(BANK0_R3);
  bVar4 = bVar2 - 10;
  if (((bVar2 < 10) << 7 < '\0') && (bVar4 = bVar1 - 0xb, (bVar1 < 0xb) << 7 < '\0')) {
    if (bVar3 == bVar2) {
      bVar4 = 0;
    }
    else {
      bVar4 = BANK0_R7;
      FUN_CODE_ab45(bVar2);
      bVar5 = *param_1 & 0x18;
      DAT_EXTMEM_dade = DAT_EXTMEM_dade & 0xe0 | *param_1 & 7 | bVar5;
      FUN_CODE_ab5c(bVar2);
      FUN_CODE_ac5f();
      bVar5 = DAT_EXTMEM_dadf & 0xfe | bVar5;
      DAT_EXTMEM_dadf = bVar5;
      FUN_CODE_ab5c(bVar2);
      bVar6 = FUN_CODE_ac25();
      DAT_EXTMEM_dadf = bVar5 & 0xfd | bVar6;
      pbVar8 = &DAT_EXTMEM_dadf;
      FUN_CODE_ab45(bVar2);
      pbVar9 = &DAT_EXTMEM_dade;
      DAT_EXTMEM_dade = DAT_EXTMEM_dade & 0x9f | *pbVar8 & 0x20 | *pbVar8 & 0x40;
      FUN_CODE_ab45(bVar2);
      bVar5 = *pbVar9;
      DAT_EXTMEM_dade = DAT_EXTMEM_dade & 0x7f | bVar5 & 0x80;
      pbVar8 = &DAT_EXTMEM_dade;
      FUN_CODE_ab45(bVar3);
      bVar6 = *pbVar8 & 7;
      FUN_CODE_ab45(bVar2);
      *pbVar8 = bVar5 & 0xf8 | bVar6;
      FUN_CODE_ab45(bVar3);
      bVar5 = *pbVar8 & 0x18;
      FUN_CODE_ab45(bVar2);
      *pbVar8 = *pbVar8 & 0xe7 | bVar5;
      FUN_CODE_ab5c(bVar3);
      FUN_CODE_ac5f();
      bVar6 = FUN_CODE_ab5c(bVar2);
      *pbVar8 = bVar6 & 0xfe | bVar5;
      FUN_CODE_ab5c(bVar3);
      bVar5 = FUN_CODE_ac25();
      bVar6 = FUN_CODE_ab5c(bVar2);
      *pbVar8 = bVar6 & 0xfd | bVar5;
      FUN_CODE_ab45(bVar3);
      bVar5 = *pbVar8 & 0x20;
      FUN_CODE_ab45(bVar2);
      *pbVar8 = *pbVar8 & 0xdf | bVar5;
      FUN_CODE_ab45(bVar3);
      bVar5 = *pbVar8 & 0x40;
      FUN_CODE_ab45(bVar2);
      *pbVar8 = *pbVar8 & 0xbf | bVar5;
      FUN_CODE_ab45(bVar3);
      FUN_CODE_ab45(bVar2,*pbVar8 & 0x80);
      bVar6 = FUN_CODE_ac66(*pbVar8 & 0x7f);
      bVar5 = bVar6 & 7;
      FUN_CODE_ab45(bVar3);
      *pbVar8 = *pbVar8 & 0xf8 | bVar5;
      bVar6 = bVar6 & 0x18;
      FUN_CODE_ab45(bVar3);
      *pbVar8 = *pbVar8 & 0xe7 | bVar6;
      pbVar8 = &DAT_EXTMEM_dadf;
      FUN_CODE_ac5f(DAT_EXTMEM_dadf);
      bVar5 = FUN_CODE_ab5c(bVar3);
      *pbVar8 = bVar5 & 0xfe | bVar6;
      pbVar8 = (byte *)0xdadf;
      uVar7 = FUN_CODE_ac25(DAT_EXTMEM_dadf);
      bVar5 = FUN_CODE_ab5c(bVar3,uVar7);
      bVar6 = FUN_CODE_ac66(bVar5 & 0xfd);
      bVar5 = bVar6 & 0x20;
      FUN_CODE_ab45(bVar3,bVar6);
      *pbVar8 = *pbVar8 & 0xdf | bVar5;
      FUN_CODE_ab45(bVar3,bVar6 & 0x40);
      bVar5 = FUN_CODE_ac66(*pbVar8 & 0xbf);
      bVar5 = bVar5 & 0x80;
      FUN_CODE_ab45(bVar3);
      *pbVar8 = *pbVar8 & 0x7f | bVar5;
      bVar5 = DAT_EXTMEM_db0f;
      if (DAT_EXTMEM_db0f == BANK0_R3) {
        DAT_EXTMEM_db0f = bVar3;
      }
      else if (bVar3 == BANK0_R7) {
        DAT_EXTMEM_db0f = bVar2;
      }
      pbVar8 = &DAT_EXTMEM_db0f;
      FUN_CODE_ac41(bVar2 - 0x11,bVar5);
      *pbVar8 = bVar1;
      FUN_CODE_ac41(bVar3 - 0x11);
      *pbVar8 = bVar4;
    }
  }
  return bVar4;
}


// @@ dev_b3 96f7 callers: 

void FUN_CODE_96f7(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x7f;
  FUN_CODE_0342();
  bVar5 = (1 < param_1) << 7;
  if (param_1 != 2) {
    if (param_1 == 3) {
      cVar4 = FUN_CODE_e60a();
      if (cVar4 != '\x06') {
        FUN_CODE_dfe1(6);
      }
    }
    else {
      bVar5 = (0xfd < param_1 - 3) << 7;
      if ((param_1 == 1) && (cVar4 = FUN_CODE_e60a(), cVar4 != '\a')) {
        FUN_CODE_dfe1(7);
      }
    }
    goto LAB_CODE_9832;
  }
  FUN_CODE_f9da();
  if ((char)bVar5 < '\0') {
    FUN_CODE_fcfc();
    FUN_CODE_03a8(0x14);
    if ((char)bVar5 < '\0') {
      FUN_CODE_0348(0x14,3,0xe8);
    }
    FUN_CODE_03a8(0x13);
    if ((char)bVar5 < '\0') {
      bVar3 = FUN_CODE_e60a();
      bVar5 = (bVar3 < 2) << 7;
      if (bVar3 == 2) {
        uVar2 = 0xd0;
        uVar1 = 7;
      }
      else {
        uVar2 = 0xf4;
        uVar1 = 1;
      }
      FUN_CODE_0348(0x13,uVar1,uVar2);
    }
  }
  cVar4 = FUN_CODE_e60a();
  if (cVar4 == '\0') {
    FUN_CODE_dfe1(1);
    return;
  }
  if (cVar4 == '\x01') {
    FUN_CODE_03ae();
    if ((char)bVar5 < '\0') {
      return;
    }
    FUN_CODE_e618();
    if (-1 < (char)bVar5) {
      bVar5 = (DAT_EXTMEM_dafa >> 2) << 7;
      if (((DAT_EXTMEM_dafa >> 3 & 1) != 0) && (FUN_CODE_dfe1(5), (char)bVar5 < '\0')) {
        DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xf7;
        bVar5 = bVar5 & 0xdd;
      }
      goto LAB_CODE_9832;
    }
    FUN_CODE_03b4(0x14,3,0xe8);
    FUN_CODE_f7ac();
    if (-1 < (char)bVar5) goto LAB_CODE_9832;
    FUN_CODE_03ba(0x14);
    FUN_CODE_03c0();
    if (-1 < (char)bVar5) {
      FUN_CODE_986b();
      goto LAB_CODE_9832;
    }
LAB_CODE_9829:
    uVar1 = 0x13;
  }
  else {
    if (cVar4 != '\x02') {
      bVar5 = (2 < cVar4 - 2U) << 7;
      if ((cVar4 != '\x05') && (cVar4 != '\x06')) {
        if (cVar4 == '\a') {
          FUN_CODE_dfe1(0);
        }
        goto LAB_CODE_9832;
      }
      FUN_CODE_f7ac();
      if (-1 < (char)bVar5) goto LAB_CODE_9832;
      FUN_CODE_03d2();
      FUN_CODE_03c0();
      if (-1 < (char)bVar5) {
        FUN_CODE_986b();
        goto LAB_CODE_9832;
      }
      goto LAB_CODE_9829;
    }
    FUN_CODE_f8ed();
    if ((char)bVar5 < '\0') {
      FUN_CODE_03c6();
      if (((char)bVar5 < '\0') && (FUN_CODE_dfe1(3), (char)bVar5 < '\0')) {
        DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfd;
        bVar5 = bVar5 & 0xdd;
      }
      goto LAB_CODE_9832;
    }
    FUN_CODE_f85c();
    if ((char)bVar5 < '\0') {
      FUN_CODE_03cc();
      if ((char)bVar5 < '\0') goto LAB_CODE_9829;
      FUN_CODE_e91b();
      uVar1 = 0x12;
    }
    else {
      uVar1 = 0x13;
    }
  }
  FUN_CODE_03b4(uVar1);
LAB_CODE_9832:
  FUN_CODE_bd35();
  FUN_CODE_d725();
  if (-1 < (char)bVar5) {
    DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x7f;
    DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 8;
    FUN_CODE_d19d(1);
    cVar4 = FUN_CODE_e60a();
    if ((cVar4 != '\x05') && (cVar4 != '\x06')) {
      FUN_CODE_dfe1(1);
    }
  }
  return;
}


// @@ dev_b3 986b callers: 96f7 

void FUN_CODE_986b(void)

{
  FUN_CODE_03ba(0x13);
  FUN_CODE_dfe1(2);
  return;
}


// @@ dev_b3 9876 callers: f213 

void FUN_CODE_9876(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 7;
  puVar2 = &DAT_EXTMEM_02ab;
  DAT_EXTMEM_d87f = param_1;
  uVar1 = FUN_CODE_6c1c(DAT_EXTMEM_02ab & 0x3f);
  *puVar2 = uVar1;
  _0_7 = 0;
  FUN_CODE_c7e4(3);
  DAT_EXTMEM_02b8 = DAT_EXTMEM_02b8 & 0xf3 | 4;
  DAT_EXTMEM_d8c1 = 0x4e;
  FUN_CODE_99de(0xb1,2);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_99c0(0x1f);
  DAT_EXTMEM_d8c1 = 0x20;
  FUN_CODE_99de(0xdf,0x32);
  FUN_CODE_99e6(0x82,0x43);
  FUN_CODE_99e6(3,0x44);
  FUN_CODE_99ca(0x45);
  FUN_CODE_99ca(0x46);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0xf0,0x47,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_99d4(0xa9);
  FUN_CODE_0816(0,0xaa,2,0xc9);
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_99d4(0xab);
  if ((DAT_EXTMEM_02e6 & 2) == 0) {
    DAT_EXTMEM_0219 = DAT_EXTMEM_0219 & 0x7f;
  }
  puVar2 = &DAT_EXTMEM_0201;
  uVar1 = FUN_CODE_6bfa(DAT_EXTMEM_0201 & 0xd0 | 0x27);
  *puVar2 = uVar1;
  DAT_EXTMEM_021c = DAT_EXTMEM_021c & 0xfb;
  DAT_EXTMEM_021a = DAT_EXTMEM_021a & 0xf7;
  DAT_EXTMEM_021b = DAT_EXTMEM_021b & 0xc0 | 9;
  FUN_CODE_6b56(0x200);
  FUN_CODE_6a97(0x219);
  DAT_EXTMEM_02ac = DAT_EXTMEM_02ac & 0x1f | 0xe0;
  DAT_EXTMEM_d8c1 = 0x3a;
  FUN_CODE_6d4f(0x80);
  FUN_CODE_07c8();
  FUN_CODE_0816(0x81,0x40,2,0xc3);
  FUN_CODE_6b56(0xb00);
  FUN_CODE_6a97(0x1d05);
  DAT_EXTMEM_1d16 = DAT_EXTMEM_1d16 & 0xdf;
  DAT_EXTMEM_02ad = DAT_EXTMEM_02ad & 0xfd;
  DAT_EXTMEM_02a7 = DAT_EXTMEM_02a7 & 0x80 | 0xf;
  FUN_CODE_6c06(0x2ad);
  DAT_EXTMEM_d8c1 = 2;
  FUN_CODE_99c0(0x2d);
  DAT_EXTMEM_02b7 = DAT_EXTMEM_02b7 & 0x1f | 0x60;
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0x37,0,2,0xc9);
  return;
}


// @@ dev_b3 99c0 callers: 9876 

void FUN_CODE_99c0(void)

{
  FUN_CODE_07c8(0,2,0xc9);
  return;
}


// @@ dev_b3 99ca callers: 9876 

void FUN_CODE_99ca(void)

{
  FUN_CODE_0816(0,2,0xc9);
  return;
}


// @@ dev_b3 99d4 callers: 9876 

void FUN_CODE_99d4(void)

{
  FUN_CODE_07c8(0x1f,2,0xc9);
  return;
}


// @@ dev_b3 99de callers: 9876 

void FUN_CODE_99de(void)

{
  FUN_CODE_07c8(2,0xc9);
  return;
}


// @@ dev_b3 99e6 callers: 9876 

void FUN_CODE_99e6(void)

{
  FUN_CODE_0816(2,0xc9);
  return;
}


// @@ dev_b3 99ee callers: bf06 bfc8 

void FUN_CODE_99ee(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  
  DAT_EXTMEM_d87e = param_4;
  DAT_EXTMEM_d87f = param_3;
  FUN_CODE_b790(param_2);
  bVar4 = FUN_CODE_13da();
  if ((bVar4 & 1) == 0) {
    FUN_CODE_1548(3);
    param_5 = FUN_CODE_b7fc(1);
  }
  else {
    FUN_CODE_b86b(3);
  }
  FUN_CODE_b78d(0xda80);
  bVar4 = FUN_CODE_13da();
  cVar7 = bVar4 << 7;
  if ((bVar4 >> 1 & 1) == 0) {
    FUN_CODE_1548(7);
    param_5 = FUN_CODE_b7fc(5);
  }
  else {
    FUN_CODE_b86b(7);
  }
  FUN_CODE_b78d(0xda8c);
  DAT_EXTMEM_da85 = FUN_CODE_1548(5);
  DAT_EXTMEM_da84 = param_1;
  uVar5 = FUN_CODE_1548(9);
  DAT_EXTMEM_da7a = param_1;
  cVar6 = FUN_CODE_b81f(uVar5);
  uVar5 = cVar6 == '\0';
  if ((bool)uVar5) {
    FUN_CODE_b828();
    uVar5 = cVar7 < '\0';
    if ((bool)uVar5) {
      FUN_CODE_b778();
    }
    else {
      FUN_CODE_b7d1();
    }
  }
  else {
    FUN_CODE_b7d2();
  }
  FUN_CODE_15cc(0,0,0,0x14);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_b792();
  FUN_CODE_b809();
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_b7e3();
  DAT_EXTMEM_da78 = param_5;
  cVar6 = FUN_CODE_b81f(uVar5);
  uVar5 = cVar6 == '\0';
  if ((bool)uVar5) {
    FUN_CODE_b828();
    uVar5 = cVar7 < '\0';
    if ((bool)uVar5) {
      FUN_CODE_b778();
    }
    else {
      FUN_CODE_b7d1();
    }
  }
  else {
    FUN_CODE_b7d2();
  }
  FUN_CODE_15cc(0,0,0x4e,0x20);
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_b792();
  FUN_CODE_b809();
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_1657();
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  FUN_CODE_b792();
  FUN_CODE_b80c(5);
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_b7e3();
  DAT_EXTMEM_da82 = param_5;
  DAT_EXTMEM_da83 = uVar5;
  FUN_CODE_b795(0xdccf);
  bVar4 = FUN_CODE_13da();
  bVar4 = bVar4 & 7;
  if (bVar4 == 3) {
    bVar1 = CARRY1(DAT_EXTMEM_da7b,DAT_EXTMEM_da7b);
    DAT_EXTMEM_da7b = DAT_EXTMEM_da7b * '\x02';
    DAT_EXTMEM_da7a = DAT_EXTMEM_da7a << 1 | bVar1;
  }
  FUN_CODE_b795(0xd881);
  FUN_CODE_b86b(4);
  DAT_EXTMEM_da7e = param_5;
  DAT_EXTMEM_da7f = bVar4;
  FUN_CODE_b7ff(6);
  FUN_CODE_b852(0xda7c);
  DAT_INTMEM_2c = FUN_CODE_151d();
  DAT_INTMEM_2b = param_1;
  DAT_EXTMEM_da8a = param_1;
  DAT_EXTMEM_da8b = DAT_INTMEM_2c;
  FUN_CODE_b7ff(2,DAT_INTMEM_2c);
  FUN_CODE_b852(0xda88);
  return;
}


// @@ dev_b3 9b62 callers: db24 

void FUN_CODE_9b62(char param_1,char param_2,char param_3,byte param_4,char param_5)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  
  DAT_EXTMEM_d87e = param_5;
  DAT_EXTMEM_d87f = param_3;
  DAT_EXTMEM_d880 = param_2;
  if (param_3 != '\x01') {
    FUN_CODE_08b8();
  }
  FUN_CODE_f4be(DAT_EXTMEM_d87e);
  if ((((DAT_EXTMEM_d87f != '\x02') && (DAT_EXTMEM_d87f != '\x03')) && (DAT_EXTMEM_d87f != '\x05'))
     && (DAT_EXTMEM_d87f != '\a')) {
    FUN_CODE_df91();
    FUN_CODE_fe1f();
  }
  FUN_CODE_08be(DAT_EXTMEM_d87e);
  if (DAT_EXTMEM_d87e == '\x04') {
    if (DAT_EXTMEM_d880 != '\0') {
      bVar6 = FUN_CODE_b1fd();
      bVar5 = param_4;
      do {
        param_4 = bVar5 >> 1;
        bVar6 = bVar6 >> 1 | bVar5 << 7;
        param_1 = param_1 + -1;
        bVar5 = param_4;
      } while (param_1 != '\0');
      if (bVar6 == 1 && param_4 == 0) {
        FUN_CODE_0888(10,3);
      }
    }
    bVar5 = FUN_CODE_b165();
    do {
      bVar6 = param_4 >> 1;
      bVar5 = bVar5 >> 1 | param_4 << 7;
      param_1 = param_1 + -1;
      param_4 = bVar6;
    } while (param_1 != '\0');
    if (((bVar5 == 1 && bVar6 == 0) &&
        ((cVar4 = FUN_CODE_b150(), cVar4 == '\0' && bVar6 == 0 || ((DAT_EXTMEM_dbab >> 1 & 1) != 0))
        )) && (DAT_EXTMEM_dbb8 == '\0')) {
      FUN_CODE_9cb8();
    }
    FUN_CODE_08c4(4);
    cVar4 = '\0';
    cVar1 = '\0';
    bVar5 = (DAT_EXTMEM_dbb7 & 0x10) >> 4;
    if (bVar5 != 0) {
      return;
    }
    bVar7 = FUN_CODE_b165();
    do {
      bVar2 = bVar6 >> 1;
      bVar7 = bVar7 >> 1 | bVar6 << 7;
      cVar4 = cVar4 + -1;
      bVar6 = bVar2;
    } while (cVar4 != '\0');
    if (((bVar7 == 1 && bVar2 == 0) &&
        ((bVar5 == 0 && cVar1 == '\0' || ((DAT_EXTMEM_dbab >> 1 & 1) != 0)))) &&
       (DAT_EXTMEM_dbb8 == '\x01')) {
      FUN_CODE_0888(0,4);
      FUN_CODE_9cb8();
      return;
    }
    bVar5 = FUN_CODE_b165();
    do {
      bVar6 = bVar2 >> 1;
      bVar5 = bVar5 >> 1 | bVar2 << 7;
      cVar4 = cVar4 + -1;
      bVar2 = bVar6;
    } while (cVar4 != '\0');
    if ((bVar5 == 1 && bVar6 == 0) &&
       (((cVar4 = FUN_CODE_b150(), cVar4 == '\0' && bVar6 == 0 || ((DAT_EXTMEM_dbab >> 1 & 1) != 0))
        && (pbVar8 = &DAT_EXTMEM_dbb8, DAT_EXTMEM_dbb8 == '\x02')))) {
      bVar5 = FUN_CODE_b208();
      *pbVar8 = bVar5 | 4;
      FUN_CODE_d0f7(4);
      DAT_EXTMEM_dbab = DAT_EXTMEM_dbab & 0xfd;
      uVar3 = 4;
    }
    else {
      uVar3 = 4;
    }
  }
  else {
    if (DAT_EXTMEM_d87e != '\x03') {
      return;
    }
    if ((DAT_EXTMEM_d880 != '\0') && (cVar4 = FUN_CODE_b150(), cVar4 == '\x01' && param_4 == 0)) {
      FUN_CODE_0888(10,4);
    }
    FUN_CODE_08c4(3);
    bVar5 = FUN_CODE_b1fd();
    do {
      bVar6 = param_4 >> 1;
      bVar5 = bVar5 >> 1 | param_4 << 7;
      param_1 = param_1 + -1;
      param_4 = bVar6;
    } while (param_1 != '\0');
    if (bVar5 != 0 || bVar6 != 0) {
      return;
    }
    uVar3 = 3;
  }
  FUN_CODE_0888(0,uVar3);
  return;
}


// @@ dev_b3 9cb8 callers: 9b62 

void FUN_CODE_9cb8(void)

{
  DAT_EXTMEM_dc9b = DAT_EXTMEM_dc9b & 0xe3 | 4;
  FUN_CODE_d0f7(4);
  DAT_EXTMEM_dbab = DAT_EXTMEM_dbab & 0xfd;
  return;
}


// @@ dev_b3 9cce callers: 5bcd 7eef 

void FUN_CODE_9cce(undefined1 param_1,byte param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  
  DAT_EXTMEM_d889 = 0;
  DAT_EXTMEM_d88a = 0;
  DAT_EXTMEM_d88b = 0;
  DAT_EXTMEM_d88c = 0;
  DAT_EXTMEM_d88d = 0;
  DAT_EXTMEM_d88e = 0;
  DAT_EXTMEM_d880 = param_1;
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d889 = FUN_CODE_13da();
  DAT_EXTMEM_d88a = FUN_CODE_13f3(1);
  DAT_EXTMEM_d88b = FUN_CODE_13f3(2);
  bVar3 = FUN_CODE_13f3(3);
  DAT_EXTMEM_d88c = bVar3;
  DAT_EXTMEM_d88d = FUN_CODE_13f3(4);
  DAT_EXTMEM_d88e = FUN_CODE_13f3(5);
  sVar6 = -0x2772;
  if (((bVar3 >> 6 & 1) == 0) ||
     (((DAT_EXTMEM_d88c >> 6 & 1) == 1 &&
      ((((sVar6 = -0x2777, DAT_EXTMEM_d889 == '\0' || (DAT_EXTMEM_d889 == '\x05')) ||
        (DAT_EXTMEM_d889 == '\x06')) ||
       (((DAT_EXTMEM_d889 == '\a' || (DAT_EXTMEM_d889 == '\b')) || (DAT_EXTMEM_d889 == '\t'))))))))
  {
    FUN_CODE_06f0(8);
    cVar4 = FUN_CODE_8920();
    cVar5 = (param_2 & 0xf) * '\x04';
    FUN_CODE_88e7(*(undefined1 *)(sVar6 + 1),cVar4 + '\x01',cVar5);
    DAT_EXTMEM_d894 = DAT_EXTMEM_d88d;
    bVar3 = FUN_CODE_9e16();
    uVar2 = BANK0_R7;
    uVar1 = BANK0_R6;
    cVar4 = bVar3 + 1;
    FUN_CODE_88da(DAT_EXTMEM_d880,0xd880,DAT_EXTMEM_d882 & 0xf,
                  cVar5 + ('\x01' - (((0xfe < bVar3) << 7) >> 7)),cVar4);
    DAT_EXTMEM_d894 = DAT_EXTMEM_d883;
    BANK0_R6 = uVar1;
    BANK0_R7 = uVar2;
    bVar3 = FUN_CODE_9e16();
    uVar2 = BANK0_R7;
    uVar1 = BANK0_R6;
    FUN_CODE_88da(DAT_EXTMEM_d884,0xd884,DAT_EXTMEM_d886 & 0xf,
                  cVar4 + ('\x01' - (((0xfd < bVar3) << 7) >> 7)),bVar3 + 2);
    DAT_EXTMEM_d894 = DAT_EXTMEM_d887;
    bVar3 = 0;
    BANK0_R6 = uVar1;
    BANK0_R7 = uVar2;
    FUN_CODE_12ae(0);
    cVar5 = FUN_CODE_8920();
    bVar3 = (bVar3 & 0xf) * '\x04';
    DAT_EXTMEM_d893 = DAT_EXTMEM_d88e | DAT_EXTMEM_d888 & 0x1f;
    DAT_EXTMEM_d894 = DAT_EXTMEM_d88c | 1;
    FUN_CODE_12ae(DAT_EXTMEM_d888 & 0x20,0,cVar5 + ('\x01' - (((0xfc < bVar3) << 7) >> 7)),bVar3 + 3
                 );
  }
  return;
}


// @@ dev_b3 9e16 callers: 9cce 

char FUN_CODE_9e16(void)

{
  FUN_CODE_12ae(0);
  return (DAT_EXTMEM_d889 & 0xf) * '\x04';
}


// @@ dev_b3 9e38 callers: 

void FUN_CODE_9e38(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  code cVar9;
  code *pcVar10;
  byte *pbVar11;
  
  DAT_EXTMEM_d87c = param_2;
  FUN_CODE_03ba(0xd);
  if (DAT_EXTMEM_d87c == '\0') {
    return;
  }
  cVar4 = DAT_EXTMEM_d87c;
  cVar3 = FUN_CODE_c229();
  if ((cVar3 == '\0') && (param_1 == '\b')) {
    DAT_EXTMEM_dcc6 = '\0';
    DAT_EXTMEM_dcc7 = '\0';
  }
  else {
    FUN_CODE_c1bb(0xdcc6);
  }
  bVar8 = DAT_EXTMEM_da35;
  if ((DAT_EXTMEM_da36 == 0) && (DAT_EXTMEM_da35 == 6)) {
    DAT_EXTMEM_dcc0 = 0;
    pcVar10 = (code *)0xdcc1;
    DAT_EXTMEM_dcc1 = 0;
  }
  else {
    pcVar10 = FUN_CODE_dcb9 + 7;
    FUN_CODE_c245('\x06' - (DAT_EXTMEM_da35 - (((DAT_EXTMEM_da36 != 0) << 7) >> 7)),0xdcc0,
                  -DAT_EXTMEM_da36);
  }
  if (cVar4 == '\x02') {
    DAT_EXTMEM_dcc4 = DAT_EXTMEM_da2b >> 1;
    bVar8 = DAT_EXTMEM_da2c >> 1 | DAT_EXTMEM_da2b << 7;
LAB_CODE_9ec0:
    pcVar10 = (code *)0xdcc5;
    DAT_EXTMEM_dcc5 = bVar8;
    FUN_CODE_c1fa();
  }
  else {
    if (cVar4 == '\x03') {
      FUN_CODE_c251();
      FUN_CODE_c208(0xdcc4);
      bVar8 = DAT_EXTMEM_da35 >> 1;
      cVar9 = (code)(DAT_EXTMEM_da36 >> 1 | DAT_EXTMEM_da35 << 7);
      pbVar11 = &DAT_EXTMEM_dcc2;
    }
    else {
      if (cVar4 != '\x04') {
        if (cVar4 == '\x05') {
          bVar8 = DAT_EXTMEM_da2b;
          bVar2 = DAT_EXTMEM_da2c;
          bVar6 = BANK0_R2;
          bVar1 = DAT_EXTMEM_da2c;
          FUN_CODE_1466(DAT_EXTMEM_da2b,DAT_EXTMEM_da2c,0,6);
          DAT_EXTMEM_dcc4 = bVar6;
          DAT_EXTMEM_dcc5 = bVar1;
          FUN_CODE_c1fa(bVar6,bVar1);
          pcVar10 = (code *)0xdcc6;
          FUN_CODE_c245(bVar8 - (bVar6 - (((bVar2 < bVar1) << 7) >> 7)),0xdcc6,bVar2 - bVar1);
          FUN_CODE_03b4(0xd,0,10);
          goto LAB_CODE_9f95;
        }
        cVar3 = (0xfb < cVar4 - 5U) << 7;
        if (cVar4 != '\x01') goto LAB_CODE_9f95;
        cVar4 = FUN_CODE_c251();
        DAT_EXTMEM_dcc4 = cVar4 + (-1 - (cVar3 >> 7));
        goto LAB_CODE_9ec0;
      }
      bVar8 = DAT_EXTMEM_da2b >> 1;
      DAT_EXTMEM_dcc5 = DAT_EXTMEM_da2c >> 1 | DAT_EXTMEM_da2b << 7;
      DAT_EXTMEM_dcc2 = DAT_EXTMEM_da35 >> 1;
      DAT_EXTMEM_dcc3 = DAT_EXTMEM_da36 >> 1 | DAT_EXTMEM_da35 << 7;
      bVar5 = DAT_EXTMEM_da2c - DAT_EXTMEM_dcc5;
      bVar6 = DAT_EXTMEM_da2b - (bVar8 - (((DAT_EXTMEM_da2c < DAT_EXTMEM_dcc5) << 7) >> 7));
      bVar2 = bVar6 >> 1;
      bVar7 = bVar5 >> 1 | bVar6 * -0x80;
      bVar6 = DAT_EXTMEM_da35;
      bVar1 = DAT_EXTMEM_da36;
      DAT_EXTMEM_dcc4 = bVar8;
      FUN_CODE_c229();
      cVar4 = bVar8 - (((bVar5 != 0) << 7) >> 7);
      bVar8 = -bVar5 >> 1 | cVar4 * -0x80;
      cVar3 = bVar8 + bVar7;
      DAT_EXTMEM_dcc7 = cVar3 + -1;
      DAT_EXTMEM_dcc6 =
           bVar2 + ((8U - cVar4 >> 1) - ((CARRY1(bVar8,bVar7) << 7) >> 7)) +
           (-1 - (((cVar3 != '\0') << 7) >> 7));
      bVar6 = bVar6 - (DAT_EXTMEM_dcc2 - (((bVar1 < DAT_EXTMEM_dcc3) << 7) >> 7));
      bVar8 = bVar1 - DAT_EXTMEM_dcc3 >> 1 | bVar6 * -0x80;
      cVar9 = (code)(bVar8 - 1);
      bVar8 = (bVar6 >> 1) + (-1 - (((bVar8 != 0) << 7) >> 7));
      pbVar11 = &DAT_EXTMEM_dcc0;
    }
    *pbVar11 = bVar8;
    pcVar10 = (code *)(pbVar11 + 1);
    *pcVar10 = cVar9;
  }
LAB_CODE_9f95:
  FUN_CODE_c1ce();
  FUN_CODE_c26d(0,pcVar10 + 1);
  FUN_CODE_10a4();
  return;
}


// @@ dev_b3 9fa1 callers: ccea 

void FUN_CODE_9fa1(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  
  FUN_CODE_7ae0(param_1,0xd884);
  DAT_EXTMEM_d889 = FUN_CODE_a0db();
  DAT_EXTMEM_d88a = param_1;
  FUN_CODE_7b2b();
  if ((DAT_EXTMEM_da39 == BANK0_R6) && (DAT_EXTMEM_da3a == BANK0_R7)) {
    DAT_EXTMEM_da37 = DAT_EXTMEM_da33;
    DAT_EXTMEM_da38 = DAT_EXTMEM_da34;
  }
  if (DAT_EXTMEM_d884 == '\x03') {
    cVar2 = '*';
    FUN_CODE_06c0(0x80,0x25,0);
    if (cVar2 == -0x80) {
      _1_2 = 0;
      bVar3 = 0x2a;
      bVar1 = 0;
      FUN_CODE_06e4(0);
      DAT_EXTMEM_da28 = bVar3 + 4;
      DAT_EXTMEM_da27 = (bVar1 & 0x1f) - (((0xfb < bVar3) << 7) >> 7);
    }
  }
  FUN_CODE_8d01();
  if (DAT_EXTMEM_d884 == '\0') {
    DAT_EXTMEM_d888 = DAT_EXTMEM_da32 + 0x40;
    DAT_EXTMEM_d887 = DAT_EXTMEM_da31 - (((0xbf < DAT_EXTMEM_da32) << 7) >> 7);
    DAT_EXTMEM_d885 = DAT_EXTMEM_da31;
    DAT_EXTMEM_d886 = DAT_EXTMEM_da32;
    cVar2 = '\0';
    DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0x74 | 0xb;
  }
  else {
    DAT_INTMEM_2f = DAT_EXTMEM_da31;
    DAT_INTMEM_30 = DAT_EXTMEM_da32;
    DAT_EXTMEM_d888 = DAT_EXTMEM_da32 + 0x40;
    DAT_EXTMEM_d887 = DAT_EXTMEM_da31 - (((0xbf < DAT_EXTMEM_da32) << 7) >> 7);
    DAT_EXTMEM_d886 = DAT_EXTMEM_da32 + 1;
    DAT_EXTMEM_d885 = DAT_EXTMEM_da31 - (((0xfe < DAT_EXTMEM_da32) << 7) >> 7);
    cVar2 = '\0';
    DAT_EXTMEM_0028 = DAT_EXTMEM_0028 & 0x74 | 0x83;
    DAT_EXTMEM_d8c1 = 0;
    FUN_CODE_07c8(0x7f,0x25,0,0x2a);
    FUN_CODE_93c4(4);
  }
  FUN_CODE_7b4c();
  FUN_CODE_7bcc();
  if (cVar2 < '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  FUN_CODE_7b60(uVar4);
  FUN_CODE_07ce(0,0,0x2a);
  FUN_CODE_7b4c();
  FUN_CODE_7bcc();
  if (cVar2 < '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  FUN_CODE_7b60(uVar4);
  bVar1 = 0x2a;
  FUN_CODE_07ce(0x32,0);
  FUN_CODE_a0ef(0xd887,0xb);
  FUN_CODE_a0ef(0xd885,0x30);
  cVar2 = FUN_CODE_7bbf();
  if (cVar2 == '\0') {
    bVar3 = FUN_CODE_a0db();
    bVar3 = DAT_EXTMEM_d889 ^ bVar3;
    if (bVar3 == 0) {
      bVar3 = DAT_EXTMEM_d88a ^ bVar1;
    }
    if (bVar3 != 0) {
      FUN_CODE_07d4(2);
    }
  }
  FUN_CODE_7a64(0xda01);
  thunk_FUN_CODE_6709();
  return;
}


// @@ dev_b3 a0db callers: 9fa1 

char FUN_CODE_a0db(byte param_1)

{
  byte bVar1;
  
  _1_2 = 0;
  bVar1 = 0x2a;
  FUN_CODE_06e4(param_1,param_1,0x2a);
  return (param_1 & 0x1f) - (((0xfb < bVar1) << 7) >> 7);
}


// @@ dev_b3 a0ef callers: 9fa1 

void FUN_CODE_a0ef(byte *param_1)

{
  FUN_CODE_07ce(*param_1 & 0x3f,param_1[1],0,0x2a);
  return;
}


// @@ dev_b3 a0fe callers: 5bc3 

void FUN_CODE_a0fe(char param_1,char param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  
  _1_0 = 0;
  sVar6 = -0x274c;
  FUN_CODE_7ae3(0,0xd8b4);
  FUN_CODE_1829(sVar6 + 1);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_7b99();
  FUN_CODE_06f0();
  FUN_CODE_06f0(8);
  bVar3 = 8;
  FUN_CODE_06f6();
  FUN_CODE_7a87();
  FUN_CODE_7c7e(0xd8b6);
  FUN_CODE_06fc();
  if (bVar3 == 8) {
    DAT_EXTMEM_d8b6 = FUN_CODE_7a87();
    DAT_EXTMEM_d8b7 = bVar3;
  }
  FUN_CODE_07ec();
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  FUN_CODE_7ab9(0xda13);
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  FUN_CODE_7a70();
  FUN_CODE_15cc();
  uVar2 = BANK0_R7;
  uVar1 = BANK0_R6;
  FUN_CODE_7ab6();
  BANK0_R6 = uVar1;
  BANK0_R7 = uVar2;
  FUN_CODE_1657();
  bVar4 = DAT_EXTMEM_da36 + DAT_EXTMEM_da34 + bVar3;
  puVar7 = &DAT_EXTMEM_d8b6;
  bVar4 = ((DAT_EXTMEM_da35 +
           ((DAT_EXTMEM_da33 + (param_2 - ((CARRY1(DAT_EXTMEM_da34,bVar3) << 7) >> 7))) -
           ((CARRY1(DAT_EXTMEM_da36,DAT_EXTMEM_da34 + bVar3) << 7) >> 7))) -
          (((0xfd < bVar4) << 7) >> 7)) - (((DAT_EXTMEM_d8b7 < bVar4 + 2) << 7) >> 7);
  cVar5 = (DAT_EXTMEM_d8b6 < bVar4) << 7;
  if (DAT_EXTMEM_d8b6 >= bVar4) {
    cVar5 = '\0';
  }
  _1_0 = -(cVar5 >> 7);
  DAT_EXTMEM_d8b4 = param_2;
  DAT_EXTMEM_d8b5 = bVar3;
  if (_1_0 != '\0') {
    bVar3 = FUN_CODE_7c73(DAT_EXTMEM_d8b6 - bVar4);
    pbVar8 = puVar7 + 1;
    FUN_CODE_7c4e(*pbVar8 >> 1 | bVar3 << 7,bVar3 >> 1);
    FUN_CODE_7af1();
    *pbVar8 = param_1 + BANK0_R5;
    FUN_CODE_07d4(2);
  }
  FUN_CODE_f9d3(0);
  _1_1 = 1;
  FUN_CODE_f4aa();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b8);
}


// @@ dev_b3 a290 callers: 576c 

undefined1 FUN_CODE_a290(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a292 callers: 

undefined1 FUN_CODE_a292(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a295 callers: 

undefined1 FUN_CODE_a295(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 a29c callers: 

undefined1 FUN_CODE_a29c(void)

{
  return uEXTMEMd8a3;
}


// @@ dev_b3 a2a3 callers: 

undefined1 FUN_CODE_a2a3(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a2a8 callers: 

undefined1 FUN_CODE_a2a8(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 a2bd callers: 835b 

void FUN_CODE_a2bd(void)

{
  return;
}


// @@ dev_b3 a2bf callers: 

void FUN_CODE_a2bf(void)

{
  return;
}


// @@ dev_b3 a2c6 callers: 

void FUN_CODE_a2c6(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,0,0);
  return;
}


// @@ dev_b3 a2c8 callers: 

void FUN_CODE_a2c8(void)

{
  FUN_CODE_170c(DAT_INTMEM_2f,DAT_INTMEM_30,DAT_INTMEM_31,DAT_INTMEM_32,0);
  return;
}


// @@ dev_b3 a2d6 callers: 

char FUN_CODE_a2d6(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6,
                  byte param_7,byte param_8)

{
  return param_5 - (param_1 -
                   (((param_6 <
                     (byte)(param_2 -
                           (((param_7 < (byte)(param_3 - (((param_8 < param_4) << 7) >> 7))) << 7)
                           >> 7))) << 7) >> 7));
}


// @@ dev_b3 a302 callers: 

void FUN_CODE_a302(void)

{
  FUN_CODE_170c(0,0,0);
  return;
}


// @@ dev_b3 a303 callers: 

void FUN_CODE_a303(undefined1 param_1)

{
  FUN_CODE_170c(param_1,param_1,param_1);
  return;
}


// @@ dev_b3 a318 callers: f276 

void FUN_CODE_a318(void)

{
  DAT_EXTMEM_01d2 = DAT_EXTMEM_01d2 & 0xfb;
  DAT_EXTMEM_01d1 = DAT_EXTMEM_01d1 & 0xfe | 1;
  return;
}


// @@ dev_b3 a322 callers: de8f 

void FUN_CODE_a322(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 a32b callers: 

undefined1 FUN_CODE_a32b(void)

{
  return 0;
}


// @@ dev_b3 a332 callers: 835b 

byte FUN_CODE_a332(void)

{
  return DAT_EXTMEM_01c0 & 0xf;
}


// @@ dev_b3 a345 callers: 576c 

void FUN_CODE_a345(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}


// @@ dev_b3 a351 callers: 835b 

undefined1 FUN_CODE_a351(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a362 callers: 

undefined1 FUN_CODE_a362(void)

{
  FUN_CODE_171d(8);
  return 0;
}


// @@ dev_b3 a38f callers: 

undefined1 FUN_CODE_a38f(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a399 callers: 835b 

undefined1 FUN_CODE_a399(void)

{
  return 0;
}


// @@ dev_b3 a3a0 callers: 

void FUN_CODE_a3a0(byte param_1)

{
  DAT_EXTMEM_01d0 = DAT_EXTMEM_01d0 & 0x8f | param_1;
  return;
}


// @@ dev_b3 a3aa callers: 

void thunk_FUN_CODE_181d(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b3 a3b1 callers: ccea 

void FUN_CODE_a3b1(undefined1 *param_1,byte param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte in_PSW;
  byte *pbVar8;
  
  uVar2 = FUN_CODE_b85d();
  *param_1 = uVar2;
  DAT_EXTMEM_1617 = DAT_EXTMEM_1617 & 0xf8;
  DAT_EXTMEM_1616 = DAT_EXTMEM_1616 & 0x8f;
  in_PSW = in_PSW & 0xdd;
  cVar3 = FUN_CODE_b821();
  bVar5 = cVar3 == '\0';
  if ((bool)bVar5) {
    FUN_CODE_b828();
    bVar5 = (char)in_PSW < '\0';
    if ((bool)bVar5) {
      FUN_CODE_b778();
    }
    else {
      FUN_CODE_b7d1();
    }
  }
  else {
    FUN_CODE_b7d2();
  }
  FUN_CODE_1657(0,0,2,0);
  FUN_CODE_15cc(0,0,0x27,0x10);
  FUN_CODE_1657(0,0,8,0);
  cVar3 = '\x02';
  bVar6 = param_2;
  bVar4 = bVar5;
  do {
    bVar1 = bVar6 >> 1;
    bVar4 = bVar4 >> 1 | bVar6 << 7;
    cVar3 = cVar3 + -1;
    bVar6 = bVar1;
  } while (cVar3 != '\0');
  DAT_INTMEM_2e = bVar4 + bVar5;
  DAT_INTMEM_2d = param_2 + (bVar1 - ((CARRY1(bVar4,bVar5) << 7) >> 7));
  pbVar8 = (byte *)0xda83;
  bVar6 = DAT_INTMEM_2d - (((DAT_EXTMEM_da83 < DAT_INTMEM_2e + 1) << 7) >> 7);
  cVar3 = (DAT_EXTMEM_da82 < bVar6) << 7;
  DAT_INTMEM_2b = param_2;
  DAT_INTMEM_2c = bVar5;
  if (cVar3 < '\0') {
    bVar5 = (DAT_INTMEM_2d >> 1) -
            (((DAT_EXTMEM_da83 < (DAT_INTMEM_2e >> 1 | DAT_INTMEM_2d * -0x80) + 1) << 7) >> 7);
    cVar3 = (DAT_EXTMEM_da82 < bVar5) << 7;
    if (cVar3 < '\0') {
      cVar3 = '\x02';
      bVar5 = DAT_INTMEM_2d;
      bVar6 = DAT_INTMEM_2e;
      do {
        bVar4 = bVar5 >> 1;
        bVar6 = bVar6 >> 1 | bVar5 << 7;
        cVar3 = cVar3 + -1;
        bVar5 = bVar4;
      } while (cVar3 != '\0');
      pbVar8 = &DAT_EXTMEM_da82;
      bVar4 = bVar4 - (((DAT_EXTMEM_da83 < bVar6 + 1) << 7) >> 7);
      cVar3 = (DAT_EXTMEM_da82 < bVar4) << 7;
      bVar5 = FUN_CODE_b864(DAT_EXTMEM_da82 - bVar4);
      if (cVar3 < '\0') {
        *pbVar8 = bVar5 | 0xc0;
      }
      else {
        *pbVar8 = bVar5 | 0x80;
      }
    }
    else {
      bVar5 = FUN_CODE_b864(DAT_EXTMEM_da82 - bVar5);
      *pbVar8 = bVar5 | 0x40;
    }
  }
  else {
    bVar5 = FUN_CODE_b864(DAT_EXTMEM_da82 - bVar6);
    *pbVar8 = bVar5;
  }
  pbVar8 = (byte *)0x1615;
  DAT_EXTMEM_1615 = 0xbd;
  cVar7 = FUN_CODE_b821();
  if (cVar7 == '\0') {
    FUN_CODE_b828();
    if (cVar3 < '\0') {
      FUN_CODE_b778();
    }
    else {
      FUN_CODE_b7d1();
    }
  }
  else {
    FUN_CODE_b7d2();
  }
  FUN_CODE_b848();
  cVar3 = -0x80;
  FUN_CODE_170c(0,0,0,10);
  if (cVar3 < '\0') {
    uVar2 = 0;
  }
  else {
    cVar7 = FUN_CODE_b821();
    if (cVar7 == '\0') {
      FUN_CODE_b828();
      if (cVar3 < '\0') {
        FUN_CODE_b778();
      }
      else {
        FUN_CODE_b7d1();
      }
    }
    else {
      FUN_CODE_b7d2();
    }
    FUN_CODE_b848();
    FUN_CODE_b83f();
    uVar2 = FUN_CODE_1657(0,0,0,0x14);
  }
  FUN_CODE_05ee(uVar2);
  bVar5 = FUN_CODE_b85d();
  *pbVar8 = bVar5 | 0x21;
  return;
}


// @@ dev_b3 a4fc callers: 

void FUN_CODE_a4fc(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8a5);
}


// @@ dev_b3 a647 callers: b45c 

void FUN_CODE_a647(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a653 callers: b45c 

undefined1 FUN_CODE_a653(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b3 a654 callers: b45c 

undefined1 FUN_CODE_a654(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b3 a657 callers: c8a0 bfe8 

undefined1 FUN_CODE_a657(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 a65f callers: b45c 

void FUN_CODE_a65f(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a66b callers: c277 b45c 

void FUN_CODE_a66b(void)

{
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
  return;
}


// @@ dev_b3 a680 callers: ad98 

undefined1 FUN_CODE_a680(byte param_1,undefined1 *param_2,undefined1 param_3,byte param_4)

{
  *param_2 = param_3;
  param_2[1] = param_4 | param_1;
  return DAT_EXTMEM_0080;
}


// @@ dev_b3 a68a callers: c8a0 

undefined1 FUN_CODE_a68a(void)

{
  return DAT_EXTMEM_0080;
}


// @@ dev_b3 a699 callers: c8a0 ad98 

undefined1 FUN_CODE_a699(void)

{
  return uEXTMEM007f;
}


// @@ dev_b3 a69c callers: cd9b 

undefined1 FUN_CODE_a69c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a6a7 callers: b45c 

void FUN_CODE_a6a7(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a6b3 callers: eea9 ad98 

void FUN_CODE_a6b3(void)

{
  DAT_EXTMEM_001a = DAT_EXTMEM_001a & 0xdf | 0x20;
  return;
}


// @@ dev_b3 a6bd callers: eea9 ad98 

void FUN_CODE_a6bd(void)

{
  DAT_EXTMEM_d8c1 = 0x60;
  return;
}


// @@ dev_b3 a6c5 callers: ad98 

void FUN_CODE_a6c5(void)

{
  return;
}


// @@ dev_b3 a6cc callers: ad98 

byte FUN_CODE_a6cc(void)

{
  DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0xfe | 1;
  return DAT_EXTMEM_0032 & 0xbf;
}


// @@ dev_b3 a6d4 callers: ad98 

byte FUN_CODE_a6d4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_0032 & 0xbf;
}


// @@ dev_b3 a6dc callers: c277 b45c 

undefined1 FUN_CODE_a6dc(void)

{
  return 0;
}


// @@ dev_b3 a6dd callers: c277 b45c 

void FUN_CODE_a6dd(void)

{
  return;
}


// @@ dev_b3 a6e4 callers: c277 b45c 

undefined1 FUN_CODE_a6e4(void)

{
  FUN_CODE_1657(0,0,6,0x66);
  return 0;
}


// @@ dev_b3 a6f8 callers: b45c 

void FUN_CODE_a6f8(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = FUN_CODE_151d(param_1,param_3 - (in_PSW >> 7));
  FUN_CODE_1580(param_2 << 1 | CARRY1(bVar1,bVar1),bVar1 * '\x02');
  return;
}


// @@ dev_b3 a70a callers: bf06 

undefined1 FUN_CODE_a70a(void)

{
  return DAT_EXTMEM_d87d;
}


// @@ dev_b3 a713 callers: b96a 

undefined1 FUN_CODE_a713(void)

{
  return DAT_EXTMEM_daa2;
}


// @@ dev_b3 a716 callers: cd9b e822 

undefined1 FUN_CODE_a716(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a71d callers: b45c c8a0 bfe8 

void FUN_CODE_a71d(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  return;
}


// @@ dev_b3 a726 callers: bfe8 

void FUN_CODE_a726(byte param_1)

{
  DAT_EXTMEM_da77 = DAT_EXTMEM_da77 & 0xfd | (param_1 & 1) * '\x02';
  return;
}


// @@ dev_b3 a734 callers: cd9b bfe8 ad98 

byte FUN_CODE_a734(void)

{
  return DAT_EXTMEM_02a4 & 0x18 ^ 0x18;
}


// @@ dev_b3 a73d callers: b96a 

void FUN_CODE_a73d(void)

{
  DAT_EXTMEM_0032 = DAT_EXTMEM_0032 & 0xbf | ~DAT_EXTMEM_0032 & 0x40;
  return;
}


// @@ dev_b3 a74b callers: b45c 

undefined1 FUN_CODE_a74b(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a752 callers: bfe8 

byte FUN_CODE_a752(void)

{
  return DAT_EXTMEM_da77 & 0xfe;
}


// @@ dev_b3 a755 callers: bfe8 

byte FUN_CODE_a755(void)

{
  return DAT_EXTMEM_da77 & 0xfe;
}


// @@ dev_b3 a75c callers: cd9b 

void FUN_CODE_a75c(void)

{
  DAT_EXTMEM_007d = DAT_EXTMEM_007d & 0xfe | 1;
  return;
}


// @@ dev_b3 a75f callers: e969 

void FUN_CODE_a75f(byte *param_1)

{
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 a766 callers: c8a0 

void FUN_CODE_a766(byte param_1,char param_2)

{
  FUN_CODE_159f(param_2 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b3 a770 callers: c277 b45c 

byte FUN_CODE_a770(void)

{
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b3 a777 callers: c277 b45c 

undefined1 FUN_CODE_a777(void)

{
  return DAT_EXTMEM_4007;
}


// @@ dev_b3 a77e callers: b45c 

undefined1 FUN_CODE_a77e(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 a785 callers: bf06 

void FUN_CODE_a785(void)

{
  return;
}


// @@ dev_b3 a78c callers: d6a8 

void FUN_CODE_a78c(byte param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char in_PSW;
  char cVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = 0;
  pbVar6 = &DAT_EXTMEM_d87d;
  cVar1 = FUN_CODE_ab9e(DAT_EXTMEM_db0f);
  if (cVar1 == '\x01') {
    do {
      pbVar6 = (byte *)0xdb0f;
      bVar4 = DAT_EXTMEM_db0f;
      FUN_CODE_ab45();
      cVar1 = FUN_CODE_abf6();
      if (cVar1 == '\0') {
        FUN_CODE_ab44();
        FUN_CODE_a8b4();
        if (in_PSW < '\0') {
          bVar2 = FUN_CODE_ac1e();
          *pbVar6 = bVar2;
        }
      }
      FUN_CODE_ab69();
      FUN_CODE_ac2f();
    } while ((*pbVar6 != param_2) && (FUN_CODE_aba8(), in_PSW < '\0'));
    if (param_1 == bVar4) {
      return;
    }
  }
  else {
    if (cVar1 != '\x02') {
      cVar5 = (5 < cVar1 - 2U) << 7;
      if ((cVar1 != '\b') && (cVar1 != '\t')) {
        if (cVar1 != '\0') {
          return;
        }
        FUN_CODE_ab44();
        bVar4 = *pbVar6;
        bVar2 = bVar4 >> 3;
        if ((bVar2 & 3) == 0) {
          pbVar6 = &DAT_EXTMEM_db0f;
          FUN_CODE_ab45(DAT_EXTMEM_db0f);
          *pbVar6 = (bVar2 + 1 & 3) << 3 | bVar4 & 0xe7;
          bVar4 = FUN_CODE_ac1e();
          *pbVar6 = bVar4;
          return;
        }
        return;
      }
      do {
        pbVar6 = (byte *)0xdb0f;
        bVar4 = DAT_EXTMEM_db0f;
        FUN_CODE_ab45();
        cVar1 = FUN_CODE_abf6();
        if (cVar1 == '\0') {
          FUN_CODE_ab44();
          bVar4 = param_2 & 0xe7;
          param_2 = param_1 + 1 & 3;
          cVar5 = '\0';
          *pbVar6 = param_2 << 3 | bVar4;
          bVar4 = 1;
          FUN_CODE_ef77();
          if (cVar5 < '\0') {
            FUN_CODE_ac1e();
            bVar4 = FUN_CODE_ab9e();
            if (bVar4 == 9) {
              bVar4 = 1;
              FUN_CODE_045c();
              FUN_CODE_ef03();
              pbVar6 = &DAT_EXTMEM_db0f;
              DAT_EXTMEM_db0f = bVar4;
              bVar4 = FUN_CODE_ac58();
              *pbVar6 = bVar4;
            }
            else {
              FUN_CODE_abeb();
              if (param_2 == 8) {
                *pbVar6 = bVar4 & 0xe1 | 2;
              }
            }
            bVar4 = FUN_CODE_abcc();
            bVar4 = bVar4 | 0x40;
            goto LAB_CODE_a8af;
          }
        }
        FUN_CODE_ab69();
        FUN_CODE_ac2f();
      } while ((*pbVar6 != param_2) && (FUN_CODE_aba8(), cVar5 < '\0'));
      if (param_1 == bVar4) {
        return;
      }
      bVar4 = FUN_CODE_abcc();
      bVar4 = bVar4 | 0x40;
      goto LAB_CODE_a8af;
    }
    puVar7 = (undefined1 *)0xdb0f;
    FUN_CODE_ab45(DAT_EXTMEM_db0f);
    cVar1 = FUN_CODE_abf6();
    if (cVar1 == '\0') {
      FUN_CODE_ab44();
      FUN_CODE_a8b4();
      if (in_PSW < '\0') {
        uVar3 = FUN_CODE_ac1e();
        *puVar7 = uVar3;
      }
    }
    pbVar6 = (byte *)0xdb0f;
    DAT_EXTMEM_db0f = DAT_EXTMEM_db0f + 1 & 1;
  }
  bVar4 = FUN_CODE_abcc();
LAB_CODE_a8af:
  *pbVar6 = bVar4;
  *pbVar6 = bVar4 | 0x10;
  return;
}


// @@ dev_b3 a8b4 callers: a78c 

void FUN_CODE_a8b4(byte *param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = param_2 + 1U & 3;
  *param_1 = bVar1 << 3 | param_3 & 0xe7;
  FUN_CODE_ef77(bVar1,1);
  return;
}


// @@ dev_b3 a8ca callers: e030 

void FUN_CODE_a8ca(void)

{
  char cVar1;
  
  FUN_CODE_1829(0xd87c);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd880);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd884);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_da52(DAT_EXTMEM_da21,DAT_EXTMEM_da22,DAT_EXTMEM_da15,DAT_EXTMEM_da16);
  cVar1 = FUN_CODE_7c5b();
  if (cVar1 == '\0') {
    if ((char)((DAT_EXTMEM_4007 >> 4) << 7) < '\0') {
      FUN_CODE_7baa();
    }
    else {
      FUN_CODE_7c18();
    }
  }
  else {
    FUN_CODE_7c19();
  }
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(0,100,DAT_EXTMEM_da21,DAT_EXTMEM_da22);
}


// @@ dev_b3 aa05 callers: 77eb 8b31 

void FUN_CODE_aa05(void)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  byte *pbVar3;
  
  if (_0_6 != '\x01') {
    pbVar3 = (byte *)0x2cc;
    if ((DAT_EXTMEM_02cc & 0x40) == 0x40) {
      _0_7 = 1;
      bVar2 = FUN_CODE_ab21();
      *pbVar3 = bVar2 | 8;
    }
    else {
      _0_7 = 0;
      bVar2 = FUN_CODE_ab21();
      *pbVar3 = bVar2 & 0xf7;
    }
    if ((DAT_EXTMEM_02cc & 0x20) == 0x20) {
      pbVar3 = &DAT_EXTMEM_d8c1;
      DAT_EXTMEM_d8c1 = 0x44;
      FUN_CODE_ab2b(0xbb);
      _0_7 = 1;
      bVar2 = FUN_CODE_ab35();
      *pbVar3 = bVar2 | 4;
    }
    else {
      pbVar3 = (byte *)0xd8c1;
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_ab2b(0x83);
      FUN_CODE_ca83();
      FUN_CODE_07c8();
      FUN_CODE_05ee(0,0x14);
      _0_7 = 0;
      bVar2 = FUN_CODE_ab35();
      *pbVar3 = bVar2 & 0xfb;
    }
    DAT_EXTMEM_02cc = DAT_EXTMEM_02cc & 0x9f | 0x60;
    DAT_EXTMEM_d8c1 = 0x80;
    FUN_CODE_07c8(0x3f,0,2,0xc9);
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 2;
    FUN_CODE_03b4(0x1f,0,0x82);
    return;
  }
  _1_2 = 1;
  FUN_CODE_071a(0x60,2,0xcc,0,0x82);
  if (in_PSW < '\0') {
    cVar1 = FUN_CODE_cabd();
    if (cVar1 == '`') {
      DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 8;
    }
    else {
      cVar1 = FUN_CODE_cabd();
      if (cVar1 == ' ') {
        DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 4;
        _1_2 = 1;
        FUN_CODE_ab15(0x40);
        if (in_PSW < '\0') {
          DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 8;
        }
        else {
          DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xf7;
        }
        goto LAB_CODE_aa7b;
      }
      cVar1 = FUN_CODE_cabd();
      if (cVar1 != '@') goto LAB_CODE_aa7b;
      DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 8;
      _1_2 = 1;
      FUN_CODE_ab15(0x20);
      if (-1 < in_PSW) goto LAB_CODE_aa78;
    }
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 4;
  }
  else {
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xf7;
LAB_CODE_aa78:
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfb;
  }
LAB_CODE_aa7b:
  FUN_CODE_05ee(0,0x46);
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfd;
  return;
}


// @@ dev_b3 ab15 callers: aa05 

void FUN_CODE_ab15(void)

{
  FUN_CODE_071a(2,0xcc,0,0xb4);
  return;
}


// @@ dev_b3 ab21 callers: aa05 

undefined1 FUN_CODE_ab21(void)

{
  FUN_CODE_c7e4(2);
  return DAT_EXTMEM_dc98;
}


// @@ dev_b3 ab2b callers: aa05 

void FUN_CODE_ab2b(void)

{
  FUN_CODE_07c8(0x51,2,0xc9);
  return;
}


// @@ dev_b3 ab35 callers: aa05 

undefined1 FUN_CODE_ab35(void)

{
  FUN_CODE_c7e4(1);
  return DAT_EXTMEM_dc98;
}


// @@ dev_b3 ab3f callers: ec96 

char FUN_CODE_ab3f(void)

{
  char cVar1;
  
  cVar1 = '\x03';
  FUN_CODE_ef03(3);
  return -0x26 - (((0x1bU < (byte)(cVar1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab41 callers: f866 f6e0 

char FUN_CODE_ab41(char param_1)

{
  FUN_CODE_ef03();
  return -0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab44 callers: aec2 b56c a78c 

char FUN_CODE_ab44(char param_1)

{
  return -0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab45 callers: d521 b872 aec2 d88c b56c ef77 a78c e6ba f6c8 956a 

char FUN_CODE_ab45(char param_1)

{
  return -0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b3 ab51 callers: b872 

undefined1 FUN_CODE_ab51(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_d87c * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_d87c * '\x02' - 0x1b);
}


// @@ dev_b3 ab58 callers: b872 

undefined1 FUN_CODE_ab58(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_d87c * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_d87c * '\x02' - 0x1b);
}


// @@ dev_b3 ab5b callers: d521 d6a8 

undefined1 FUN_CODE_ab5b(char *param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(*param_1 * '\x02')) << 7) >> 7),
                   *param_1 * '\x02' - 0x1b);
}


// @@ dev_b3 ab5c callers: d521 b872 d88c f6d4 f7c2 956a 

undefined1 FUN_CODE_ab5c(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x1b)
  ;
}


// @@ dev_b3 ab69 callers: a78c 

undefined1 FUN_CODE_ab69(void)

{
  DAT_EXTMEM_db0f = DAT_EXTMEM_db0f + 1 & 1;
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x10 < DAT_EXTMEM_db0f) << 7) >> 7),DAT_EXTMEM_db0f - 0x11);
}


// @@ dev_b3 ab93 callers: b872 f4e6 cc39 

undefined1 FUN_CODE_ab93(byte param_1)

{
  return *(undefined1 *)CONCAT11(-0x26 - (((0x10 < param_1) << 7) >> 7),param_1 - 0x11);
}


// @@ dev_b3 ab95 callers: b872 b56c ef03 f592 f7b7 db24 

undefined1 FUN_CODE_ab95(undefined1 param_1)

{
  char in_PSW;
  
  return *(undefined1 *)CONCAT11(-0x26 - (in_PSW >> 7),param_1);
}


// @@ dev_b3 ab9e callers: a78c 

byte FUN_CODE_ab9e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_daff >> 1 & 0xf;
}


// @@ dev_b3 ab9f callers: d521 cc39 d88c e942 fe15 f5eb 

byte FUN_CODE_ab9f(void)

{
  return DAT_EXTMEM_daff >> 1 & 0xf;
}


// @@ dev_b3 aba8 callers: a78c 

char FUN_CODE_aba8(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  return -0x80 - (-0x80 - (((DAT_EXTMEM_d87c < 2) << 7) >> 7));
}


// @@ dev_b3 abae callers: aec2 

char FUN_CODE_abae(byte *param_1)

{
  return -0x80 - (-0x80 - (((*param_1 < 2) << 7) >> 7));
}


// @@ dev_b3 abaf callers: d88c b56c ef77 ef03 

char FUN_CODE_abaf(byte param_1)

{
  return -0x80 - (-0x80 - (((param_1 < 2) << 7) >> 7));
}


// @@ dev_b3 abb7 callers: b872 db24 d6a8 

byte FUN_CODE_abb7(void)

{
  return DAT_EXTMEM_dd0e >> 4;
}


// @@ dev_b3 abbf callers: aec2 fcf6 

byte FUN_CODE_abbf(void)

{
  return DAT_EXTMEM_daff & 0xe1;
}


// @@ dev_b3 abc2 callers: aec2 

byte FUN_CODE_abc2(byte *param_1)

{
  return *param_1 & 0xe1;
}


// @@ dev_b3 abcc callers: a78c 

byte FUN_CODE_abcc(void)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_dafa;
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 3;
  return bVar1 & 0x3f | 3;
}


// @@ dev_b3 abd0 callers: d521 

byte FUN_CODE_abd0(byte param_1,byte *param_2)

{
  *param_2 = param_1 | 1;
  *param_2 = param_1 | 3;
  return param_1 & 0x3f | 3;
}


// @@ dev_b3 abd9 callers: b872 cc39 b56c ef03 f7b7 

byte FUN_CODE_abd9(byte param_1)

{
  return (byte)(&DAT_CODE_489d)[param_1] >> 4;
}


// @@ dev_b3 abe1 callers: b872 d88c 

byte FUN_CODE_abe1(void)

{
  return DAT_EXTMEM_dafa >> 6;
}


// @@ dev_b3 abe4 callers: cc39 

byte FUN_CODE_abe4(byte *param_1)

{
  return *param_1 >> 6;
}


// @@ dev_b3 abeb callers: d521 e942 

byte FUN_CODE_abeb(void)

{
  return DAT_EXTMEM_daff >> 1 & 0xf;
}


// @@ dev_b3 abf6 callers: a78c 

byte FUN_CODE_abf6(byte *param_1)

{
  return *param_1 >> 3 & 3;
}


// @@ dev_b3 ac01 callers: b56c 

void FUN_CODE_ac01(byte param_1)

{
  DAT_EXTMEM_daea = DAT_EXTMEM_daea & 0xf7 | (param_1 & 1) << 3;
  return;
}


// @@ dev_b3 ac13 callers: b56c 

undefined1 FUN_CODE_ac13(void)

{
  return DAT_EXTMEM_daea;
}


// @@ dev_b3 ac1e callers: a78c ecf8 

byte FUN_CODE_ac1e(void)

{
  return DAT_EXTMEM_dafa | 8;
}


// @@ dev_b3 ac25 callers: 956a 

char FUN_CODE_ac25(byte param_1)

{
  return (param_1 >> 1 & 1) * '\x02';
}


// @@ dev_b3 ac2f callers: a78c 

char FUN_CODE_ac2f(byte param_1)

{
  return -0x25 - (((0xfb < param_1) << 7) >> 7);
}


// @@ dev_b3 ac31 callers: f418 

char FUN_CODE_ac31(void)

{
  char in_PSW;
  
  return -0x25 - (in_PSW >> 7);
}


// @@ dev_b3 ac39 callers: d88c ecf8 d6a8 

byte FUN_CODE_ac39(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b3 ac41 callers: cc39 956a 

char FUN_CODE_ac41(void)

{
  char in_PSW;
  
  return -0x26 - (in_PSW >> 7);
}


// @@ dev_b3 ac49 callers: d88c b56c 

void FUN_CODE_ac49(void)

{
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 2;
  return;
}


// @@ dev_b3 ac51 callers: b872 f4e6 cc39 

byte FUN_CODE_ac51(byte param_1)

{
  return (&DAT_CODE_489d)[param_1] & 0xf;
}


// @@ dev_b3 ac58 callers: d521 e942 a78c 

byte FUN_CODE_ac58(void)

{
  return DAT_EXTMEM_daff & 0xe1;
}


// @@ dev_b3 ac5f callers: 956a 

byte FUN_CODE_ac5f(byte param_1)

{
  return param_1 & 1;
}


// @@ dev_b3 ac66 callers: 956a 

undefined1 FUN_CODE_ac66(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 | param_3;
  return DAT_EXTMEM_dade;
}


// @@ dev_b3 ac6d callers: 77eb 

void FUN_CODE_ac6d(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  if ((DAT_EXTMEM_dc98 >> 2 & 1) == 1) {
    DAT_EXTMEM_d8c1 = 0x44;
    cVar1 = FUN_CODE_ad8d(0xbb);
    FUN_CODE_c95c();
    DAT_INTMEM_2b = cVar1;
    if (cVar1 == '\0') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b1e4();
    }
    else if (cVar1 == '\x01') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b1e4();
      bVar2 = bVar2 | 1;
    }
    else if (cVar1 == '\x03') {
      FUN_CODE_b117(0xdccf);
      bVar2 = FUN_CODE_b1e4();
      bVar2 = bVar2 | 3;
    }
    else {
      FUN_CODE_b117(0xdccf);
      bVar2 = FUN_CODE_b1e4();
      bVar2 = bVar2 | 2;
    }
    FUN_CODE_1420(bVar2);
    uVar3 = 7;
    FUN_CODE_c95c();
    switch(uVar3) {
    case 0:
    default:
      DAT_EXTMEM_dbac = 0;
      break;
    case 1:
      DAT_EXTMEM_dbac = 1;
      break;
    case 2:
      DAT_EXTMEM_dbac = 2;
      break;
    case 3:
      DAT_EXTMEM_dbac = 3;
      break;
    case 4:
      DAT_EXTMEM_dbac = 4;
      break;
    case 5:
      DAT_EXTMEM_dbac = 5;
      break;
    case 6:
      DAT_EXTMEM_dbac = 6;
      break;
    case 7:
      DAT_EXTMEM_dbac = 7;
      break;
    case 8:
      DAT_EXTMEM_dbac = 8;
      break;
    case 9:
      DAT_EXTMEM_dbac = 9;
    }
    FUN_CODE_cefb();
    FUN_CODE_c725();
  }
  else {
    FUN_CODE_b114();
    FUN_CODE_b1e4();
    FUN_CODE_1420();
    FUN_CODE_b114();
    bVar2 = FUN_CODE_b11f();
    FUN_CODE_1420(bVar2 | 0x60);
    DAT_EXTMEM_d8c1 = 0;
    DAT_EXTMEM_d8c1 = FUN_CODE_ad8d(0x83);
    FUN_CODE_07c8(0xf0,0x50,2,0xc9);
    DAT_EXTMEM_dbac = 0;
    FUN_CODE_05ee(0,0x14);
  }
  FUN_CODE_b114();
  uVar3 = FUN_CODE_b170();
  FUN_CODE_e4ed(uVar3);
  return;
}


// @@ dev_b3 ad8d callers: ac6d 

undefined1 FUN_CODE_ad8d(void)

{
  FUN_CODE_07c8(0x51,2,0xc9);
  return 0;
}


// @@ dev_b3 ad98 callers: bf06 

void FUN_CODE_ad98(undefined1 param_1,char param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  DAT_EXTMEM_d87e = 0;
  DAT_EXTMEM_d87f = 0;
  DAT_EXTMEM_d880 = 0;
  DAT_EXTMEM_d881 = '\0';
  if (param_2 != '\x03') {
    if (param_2 == '\x04') {
      if ((DAT_EXTMEM_b557 & 0xc0) == 0x80) {
        if (_9_2 != '\x01') {
          pbVar5 = &DAT_EXTMEM_0013;
          bVar3 = FUN_CODE_a6d4(DAT_EXTMEM_0013 & 0xfe);
          *pbVar5 = bVar3 | 0x40;
        }
        return;
      }
      if (((DAT_EXTMEM_b557 & 0xc0) != 0xc0) ||
         (puVar6 = &DAT_EXTMEM_001a, (DAT_EXTMEM_001a & 0x20) != 0x20)) {
        if ((DAT_EXTMEM_b601 & 4) == 4) {
          DAT_EXTMEM_da77 = DAT_EXTMEM_da77 | 8;
        }
        FUN_CODE_a6b3();
        return;
      }
      if (_9_2 != '\x01') {
        uVar4 = FUN_CODE_a6cc();
        *puVar6 = uVar4;
      }
      goto LAB_CODE_ae94;
    }
    if (param_2 != '\x02') {
      DAT_EXTMEM_d87e = 0;
      DAT_EXTMEM_d87f = 0;
      DAT_EXTMEM_d880 = 0;
      DAT_EXTMEM_d881 = 0;
      return;
    }
  }
  FUN_CODE_a6b3();
  DAT_EXTMEM_d8c1 = 0x40;
  FUN_CODE_a6c5(0xbf);
  FUN_CODE_07c8();
  uVar4 = 1;
  if (_9_2 == '\x01') {
    FUN_CODE_06f0();
    cVar1 = '\x01';
    FUN_CODE_06f0();
  }
  else {
    FUN_CODE_06f0();
    FUN_CODE_a699();
    FUN_CODE_a680(0xdaa1);
    cVar1 = '\x01';
    DAT_EXTMEM_daa3 = param_1;
    DAT_EXTMEM_daa4 = uVar4;
    FUN_CODE_06f0();
    FUN_CODE_a699();
    FUN_CODE_a680(0xd87e);
    DAT_EXTMEM_d880 = param_1;
    DAT_EXTMEM_d881 = cVar1;
  }
  cVar2 = FUN_CODE_a734();
  if (cVar2 == '\0') {
    FUN_CODE_a6c5(0x40);
    FUN_CODE_06c0();
    if (cVar1 == '@') {
      FUN_CODE_a6c5(0x20);
      FUN_CODE_06c0();
      if (cVar1 == '\0') {
        if (_9_2 != '\x01') {
          bVar3 = FUN_CODE_a6d4(DAT_EXTMEM_0013 & 0xfe);
          FUN_CODE_aeaf(bVar3 | 0x40);
        }
        DAT_EXTMEM_d8c1 = 0x40;
        FUN_CODE_a6c5(0xbf);
        FUN_CODE_07c8();
        return;
      }
    }
  }
  else if ((DAT_EXTMEM_001a & 0x20) == 0x20) {
    if (_9_2 != '\x01') {
      FUN_CODE_a6cc();
      FUN_CODE_aeaf();
    }
LAB_CODE_ae94:
    FUN_CODE_a6b3();
    return;
  }
  FUN_CODE_a6b3();
  FUN_CODE_a6bd();
  FUN_CODE_07c8();
  return;
}


// @@ dev_b3 aeaf callers: ad98 

void FUN_CODE_aeaf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_b96a(DAT_EXTMEM_d880,DAT_EXTMEM_d881,DAT_EXTMEM_d87e,DAT_EXTMEM_d87f);
  return;
}


// @@ dev_b3 aec2 callers: 

void FUN_CODE_aec2(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte in_PSW;
  byte *pbVar5;
  
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_956a(10,0xb);
  FUN_CODE_f418(10,0xb);
  FUN_CODE_e9de(7,8,0);
  FUN_CODE_e9de(7,0xd0,1);
  FUN_CODE_e9de(7,0xd0,2);
  FUN_CODE_e9de(0xb,0xb8,3);
  FUN_CODE_e9de(0x11,0x94,4);
  FUN_CODE_ea03(1,0xf4,0);
  FUN_CODE_ea03(7,0xd0,1);
  FUN_CODE_ea03(7,0xd0,2);
  FUN_CODE_ea03(0xb,0xb8,3);
  FUN_CODE_ea03(0x11,0x94,4);
  cVar3 = FUN_CODE_afe2();
  if ((cVar3 != '\x01') && (cVar3 = FUN_CODE_afe2(), cVar3 != '\x02')) {
    cVar3 = '\x02';
    FUN_CODE_045c();
    if (cVar3 != '\0') {
      FUN_CODE_05dc();
    }
  }
  uVar1 = 1;
  FUN_CODE_045c();
  FUN_CODE_ef03();
  pbVar5 = &DAT_EXTMEM_db0f;
  bVar2 = 2;
  DAT_EXTMEM_db0f = uVar1;
  FUN_CODE_045c();
  bVar4 = FUN_CODE_abbf();
  *pbVar5 = bVar4 | bVar2;
  DAT_EXTMEM_d87c = '\0';
  while( true ) {
    pbVar5 = &DAT_EXTMEM_d87c;
    FUN_CODE_abae();
    if (-1 < (char)in_PSW) break;
    FUN_CODE_ab45(*pbVar5);
    in_PSW = in_PSW & 0xdd;
    *pbVar5 = *pbVar5 & 0xdf;
    FUN_CODE_ab44();
    in_PSW = in_PSW & 0xdd;
    *pbVar5 = *pbVar5 & 0xbf;
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
  }
  cVar3 = '\x06';
  FUN_CODE_045c();
  _5_6 = cVar3 == '\x01';
  cVar3 = '\t';
  FUN_CODE_045c();
  if (cVar3 == '\x01') {
    DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf | 1;
  }
  else {
    DAT_EXTMEM_dbcf = DAT_EXTMEM_dbcf & 0xfe;
  }
  bVar2 = 10;
  FUN_CODE_045c();
  pbVar5 = &DAT_EXTMEM_dbcf;
  bVar4 = FUN_CODE_abc2();
  *pbVar5 = bVar4 | bVar2;
  uVar1 = 0x1a;
  FUN_CODE_045c();
  _5_5 = 0;
  cVar3 = '\a';
  DAT_EXTMEM_dba9 = uVar1;
  FUN_CODE_045c();
  if (cVar3 == '\x01') {
    DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 | 0x80;
  }
  else {
    DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 & 0x7f;
  }
  bVar2 = 8;
  FUN_CODE_045c();
  DAT_EXTMEM_dba6 = DAT_EXTMEM_dba6 & 0xf0 | bVar2;
  _5_4 = 1;
  return;
}


// @@ dev_b3 afe2 callers: aec2 

undefined1 FUN_CODE_afe2(void)

{
  undefined1 uVar1;
  
  uVar1 = 2;
  FUN_CODE_045c(2);
  return uVar1;
}


// @@ dev_b3 afe9 callers: d725 

void FUN_CODE_afe9(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte in_PSW;
  char cVar5;
  
  _0_6 = 0;
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_1b0e(0x7e,0xd8,1,0,0,0xf);
  if ((DAT_EXTMEM_3003 & 0xb0) != 0) {
    return;
  }
  bVar2 = DAT_EXTMEM_3002 & 0x80;
  in_PSW = in_PSW & 0xdd;
  if (bVar2 != 0) goto LAB_CODE_b0d4;
  FUN_CODE_b45c(0x7e,0xd8,1,DAT_EXTMEM_d87d);
  if (-1 < (char)in_PSW) {
    return;
  }
  bVar3 = DAT_EXTMEM_da92 & 1;
  if ((DAT_EXTMEM_d87e & 1) == bVar3) {
    bVar2 = DAT_EXTMEM_da92 >> 1 & 1;
    cVar5 = DAT_EXTMEM_d87e << 7;
    if ((DAT_EXTMEM_d87e >> 1 & 1) != bVar2) goto LAB_CODE_b0a1;
    FUN_CODE_b818(0xda93);
    FUN_CODE_b0de(DAT_EXTMEM_d880,0xd87f);
    if (-1 < cVar5) goto LAB_CODE_b0a1;
    FUN_CODE_b818(0xda9b);
    FUN_CODE_b0de(DAT_EXTMEM_d888,0xd887);
    if (-1 < cVar5) goto LAB_CODE_b0a1;
    FUN_CODE_b818(0xda9d);
    bVar2 = bVar2 - (cVar5 >> 7);
    cVar4 = DAT_EXTMEM_d88a - bVar2;
    bVar3 = bVar3 - (((DAT_EXTMEM_d88a < bVar2) << 7) >> 7);
    cVar5 = (DAT_EXTMEM_d889 < bVar3) << 7;
    bVar3 = DAT_EXTMEM_d889 - bVar3;
    FUN_CODE_002e();
    FUN_CODE_b7d9();
    if (-1 < cVar5) goto LAB_CODE_b0a1;
    FUN_CODE_b818(0xda9f);
    bVar2 = cVar4 - (cVar5 >> 7);
    bVar3 = bVar3 - (((DAT_EXTMEM_d88c < bVar2) << 7) >> 7);
    cVar5 = (DAT_EXTMEM_d88b < bVar3) << 7;
    bVar3 = DAT_EXTMEM_d88b - bVar3;
    FUN_CODE_002e(DAT_EXTMEM_d88c - bVar2);
    FUN_CODE_b7d9();
    if (-1 < cVar5) goto LAB_CODE_b0a1;
    _0_6 = 0;
  }
  else {
LAB_CODE_b0a1:
    _0_6 = 1;
  }
  cVar5 = (DAT_EXTMEM_da77 >> 1) << 7;
  if ((DAT_EXTMEM_da77 >> 2 & 1) == 0) {
    FUN_CODE_b0f0();
    bVar2 = FUN_CODE_b7db();
    if (cVar5 < '\0') {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
  }
  else {
    bVar2 = FUN_CODE_b0f0();
    bVar1 = 0x80 - (((bVar2 < 3U - (cVar5 >> 7)) << 7) >> 7);
    bVar2 = (bVar3 ^ 0x80) - bVar1;
    if (((bVar3 ^ 0x80) < bVar1) << 7 < '\0') {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
  }
  in_PSW = (bVar3 | _0_6) << 7;
  _0_6 = bVar3 | _0_6 & 1;
LAB_CODE_b0d4:
  FUN_CODE_de35(bVar2);
  _0_6 = in_PSW >> 7 | _0_6 & 1;
  return;
}


// @@ dev_b3 b0de callers: afe9 

char FUN_CODE_b0de(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  bVar2 = param_4 - (in_PSW >> 7);
  bVar1 = param_1 - bVar2;
  bVar2 = *param_2 - (param_3 - (((param_1 < bVar2) << 7) >> 7));
  FUN_CODE_002e(bVar2,bVar1);
  return (bVar2 ^ 0x80) - (-0x80 - (((bVar1 < 3) << 7) >> 7));
}


// @@ dev_b3 b0f0 callers: afe9 

char FUN_CODE_b0f0(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d884 - DAT_EXTMEM_da98;
  FUN_CODE_002e(DAT_EXTMEM_d883 -
                (DAT_EXTMEM_da97 - (((DAT_EXTMEM_d884 < DAT_EXTMEM_da98) << 7) >> 7)),cVar1);
  return cVar1;
}


// @@ dev_b3 b10b callers: c725 

undefined1 FUN_CODE_b10b(void)

{
  DAT_EXTMEM_dbce = DAT_EXTMEM_dbce & 0xe7 | 0x10;
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b3 b113 callers: cefb c725 

undefined1 FUN_CODE_b113(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b3 b114 callers: c0c7 cefb 9075 c725 ac6d 

undefined1 FUN_CODE_b114(void)

{
  return DAT_EXTMEM_dcd1;
}


// @@ dev_b3 b117 callers: ac6d 

undefined1 FUN_CODE_b117(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 b11f callers: c0c7 c725 ac6d 

void FUN_CODE_b11f(byte param_1,char param_2)

{
  FUN_CODE_13da(param_1 + 1,param_2 - (((0xfe < param_1) << 7) >> 7));
  return;
}


// @@ dev_b3 b121 callers: cefb c725 

void FUN_CODE_b121(undefined1 param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_13da(param_1,param_2 - (in_PSW >> 7));
  return;
}


// @@ dev_b3 b128 callers: 72f5 

char FUN_CODE_b128(void)

{
  return *(char *)CONCAT11(-0x28 - (((0x81U < (byte)(DAT_EXTMEM_d87c * '\x03')) << 7) >> 7),
                           DAT_EXTMEM_d87c * '\x03' + 0x7e) + -4;
}


// @@ dev_b3 b13d callers: 72f5 

undefined1 FUN_CODE_b13d(char param_1)

{
  return *(undefined1 *)
          (CONCAT11(-0x28 - (((0x80U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x7f
                   ) + 1);
}


// @@ dev_b3 b149 callers: 72f5 

undefined1 FUN_CODE_b149(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)(CONCAT11(param_1,param_2) + 1);
}


// @@ dev_b3 b150 callers: db8c 9b62 

byte FUN_CODE_b150(void)

{
  return (DAT_EXTMEM_dbb7 & 0x10) >> 4;
}


// @@ dev_b3 b165 callers: 9b62 72f5 

byte FUN_CODE_b165(void)

{
  return DAT_EXTMEM_dba6 & 0x80;
}


// @@ dev_b3 b170 callers: c0c7 cefb 9075 c725 ac6d 

byte FUN_CODE_b170(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 7;
}


// @@ dev_b3 b177 callers: 72f5 

undefined1 FUN_CODE_b177(void)

{
  return DAT_EXTMEM_d87c;
}


// @@ dev_b3 b183 callers: 72f5 

char FUN_CODE_b183(void)

{
  return -0x28 - (((0x7dU < (byte)(DAT_EXTMEM_d87d * '\x03')) << 7) >> 7);
}


// @@ dev_b3 b187 callers: 72f5 

char FUN_CODE_b187(char param_1)

{
  return -0x28 - (((0x7dU < (byte)(param_1 * '\x03')) << 7) >> 7);
}


// @@ dev_b3 b193 callers: 72f5 

char FUN_CODE_b193(void)

{
  FUN_CODE_13b4(0,3);
  return DAT_INTMEM_2c * '\x03';
}


// @@ dev_b3 b19a callers: 72f5 

char FUN_CODE_b19a(void)

{
  return DAT_INTMEM_2c * '\x03';
}


// @@ dev_b3 b1a1 callers: ce4c 

undefined1 FUN_CODE_b1a1(void)

{
  return DAT_EXTMEM_d882;
}


// @@ dev_b3 b1b4 callers: 72f5 

void FUN_CODE_b1b4(void)

{
  FUN_CODE_1454(0,100,0,DAT_EXTMEM_dba6 & 0xf);
  return;
}


// @@ dev_b3 b1c4 callers: 72f5 

void FUN_CODE_b1c4(void)

{
  DAT_EXTMEM_1d17 = DAT_EXTMEM_dca1 | DAT_EXTMEM_1d17 & 0xf0;
  return;
}


// @@ dev_b3 b1d5 callers: 72f5 f51f 

byte FUN_CODE_b1d5(void)

{
  return DAT_EXTMEM_daea >> 4;
}


// @@ dev_b3 b1dd callers: 72f5 

void FUN_CODE_b1dd(void)

{
  DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + '\x01';
  return;
}


// @@ dev_b3 b1e4 callers: ac6d 

byte FUN_CODE_b1e4(undefined1 param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_13da(param_1);
  return bVar1 & 0xf8;
}


// @@ dev_b3 b1eb callers: cefb 

byte FUN_CODE_b1eb(void)

{
  return DAT_EXTMEM_dbcd & 0xf0;
}


// @@ dev_b3 b1f2 callers: 9075 

byte FUN_CODE_b1f2(void)

{
  return DAT_EXTMEM_dbce >> 3 & 3;
}


// @@ dev_b3 b1f5 callers: d2e1 

byte FUN_CODE_b1f5(byte *param_1)

{
  return *param_1 >> 3 & 3;
}


// @@ dev_b3 b1fd callers: 9b62 

byte FUN_CODE_b1fd(void)

{
  return DAT_EXTMEM_dbb7 & 0x20;
}


// @@ dev_b3 b208 callers: 9b62 72f5 f51f 

byte FUN_CODE_b208(void)

{
  return DAT_EXTMEM_dc9b & 0xe3;
}


// @@ dev_b3 b20f callers: ce4c 

void FUN_CODE_b20f(undefined1 param_1)

{
  DAT_EXTMEM_d882 = param_1;
  DAT_EXTMEM_d883 = param_1;
  return;
}


// @@ dev_b3 b216 callers: 72f5 

byte FUN_CODE_b216(void)

{
  return DAT_EXTMEM_dc9b >> 2 & 7;
}


// @@ dev_b3 b220 callers: c725 

byte FUN_CODE_b220(void)

{
  return DAT_EXTMEM_dbce & 0xe7;
}


// @@ dev_b3 b227 callers: 7ca3 

void FUN_CODE_b227(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8c7,0,0,BANK0_R2,BANK0_R3);
}


// @@ dev_b3 b235 callers: 7ca3 

undefined1 FUN_CODE_b235(void)

{
  return DAT_EXTMEM_d88c;
}


// @@ dev_b3 b238 callers: 8139 

undefined1 FUN_CODE_b238(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 b241 callers: 7ca3 8139 

void FUN_CODE_b241(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  char cVar1;
  char cVar2;
  
  cVar2 = param_4 + 1;
  cVar1 = param_3 - (((0xfe < param_4) << 7) >> 7);
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2e = param_4;
  FUN_CODE_171d(1);
  DAT_INTMEM_2e = cVar2;
  DAT_INTMEM_2d = cVar1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2b = param_1;
  return;
}


// @@ dev_b3 b25f callers: 7ca3 8139 

void FUN_CODE_b25f(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_INTMEM_2e = param_4;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2b = param_1;
  return;
}


// @@ dev_b3 b268 callers: 7ca3 8139 

undefined1 FUN_CODE_b268(void)

{
  FUN_CODE_171d(8,DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  return 0;
}


// @@ dev_b3 b26a callers: 7ca3 

undefined1 FUN_CODE_b26a(void)

{
  FUN_CODE_171d(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e);
  return 0;
}


// @@ dev_b3 b272 callers: 7ca3 

undefined1 FUN_CODE_b272(void)

{
  FUN_CODE_171d();
  return 0;
}


// @@ dev_b3 b279 callers: 7ca3 

void FUN_CODE_b279(char param_1,byte param_2,byte param_3,byte param_4)

{
  byte bVar1;
  
  FUN_CODE_171d(0xf);
  DAT_INTMEM_2e = param_4 - 0x20;
  bVar1 = 0xff - (((0x1f < param_4) << 7) >> 7);
  DAT_INTMEM_2d = param_3 + bVar1;
  bVar1 = 0xff - ((CARRY1(param_3,bVar1) << 7) >> 7);
  DAT_INTMEM_2c = param_2 + bVar1;
  DAT_INTMEM_2b = param_1 + (-1 - ((CARRY1(param_2,bVar1) << 7) >> 7));
  FUN_CODE_170c(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e,0,0,0,0x7f);
  return;
}


// @@ dev_b3 b2a4 callers: 8139 

void FUN_CODE_b2a4(undefined1 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8cb,0,0,*param_1,param_1[1]);
}


// @@ dev_b3 b2a9 callers: 7ca3 

void FUN_CODE_b2a9(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8cb,0,0);
}


// @@ dev_b3 b2b4 callers: 7ca3 

void FUN_CODE_b2b4(void)

{
  return;
}


// @@ dev_b3 b2bb callers: e716 

void FUN_CODE_b2bb(void)

{
  DAT_EXTMEM_d8dc = uEXTMEMffff;
  DAT_EXTMEM_d8dd = 0;
  DAT_EXTMEM_d8de = 0x27;
  DAT_EXTMEM_d8df = 1;
  _1_3 = 0;
  return;
}


// @@ dev_b3 b2d3 callers: 8139 

void FUN_CODE_b2d3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8c7,0,0,BANK0_R2,BANK0_R3);
}


// @@ dev_b3 b2db callers: 7ca3 

void FUN_CODE_b2db(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0,0);
}


// @@ dev_b3 b2e1 callers: 8139 

byte FUN_CODE_b2e1(void)

{
  FUN_CODE_1548(6);
  return DAT_EXTMEM_da36 >> 1 | DAT_EXTMEM_da35 << 7;
}


// @@ dev_b3 b2f3 callers: 7ca3 

undefined1 FUN_CODE_b2f3(void)

{
  FUN_CODE_151d();
  return 0;
}


// @@ dev_b3 b2f8 callers: 8139 

undefined1 FUN_CODE_b2f8(void)

{
  return 0;
}


// @@ dev_b3 b2ff callers: 8139 

void FUN_CODE_b2ff(byte param_1,char *param_2,char param_3,byte param_4)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(0,0x80,*param_2 + (param_3 - ((CARRY1(param_1,param_4) << 7) >> 7)),
                param_1 + param_4);
}


// @@ dev_b3 b30c callers: 8139 

byte FUN_CODE_b30c(byte param_1)

{
  FUN_CODE_171d(0x10);
  return param_1 & 0xf;
}


// @@ dev_b3 b30e callers: 7ca3 

byte FUN_CODE_b30e(byte param_1)

{
  FUN_CODE_171d();
  return param_1 & 0xf;
}


// @@ dev_b3 b315 callers: 7ca3 

char FUN_CODE_b315(char param_1,char *param_2,char param_3)

{
  return *param_2 - (param_3 - ((((byte)param_2[1] < param_1 + 1U) << 7) >> 7));
}


// @@ dev_b3 b321 callers: 7ca3 

void FUN_CODE_b321(void)

{
  DAT_INTMEM_2e = 0x7f;
  DAT_INTMEM_2d = 0;
  DAT_INTMEM_2c = 0;
  DAT_INTMEM_2b = 0;
  return;
}


// @@ dev_b3 b32c callers: 8139 

byte FUN_CODE_b32c(void)

{
  return DAT_EXTMEM_da10 >> 2;
}


// @@ dev_b3 b336 callers: 7ca3 8139 

byte FUN_CODE_b336(void)

{
  byte in_PSW;
  
  return (DAT_EXTMEM_da0e >> 4 | DAT_EXTMEM_da0e << 4) >> 1 | in_PSW & 0x80;
}


// @@ dev_b3 b33d callers: 7ca3 

void FUN_CODE_b33d(void)

{
  FUN_CODE_1548(2);
  return;
}


// @@ dev_b3 b343 callers: e79f f5dd 

byte FUN_CODE_b343(byte param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  char cVar3;
  
  DAT_EXTMEM_d899 = 0;
  DAT_EXTMEM_d89a = 0;
  DAT_EXTMEM_d89b = 0;
  DAT_EXTMEM_d89c = 0;
  DAT_EXTMEM_d89d = 0;
  DAT_EXTMEM_d89e = 0;
  FUN_CODE_f3f7(0xd8cf);
  bVar1 = FUN_CODE_b449(3);
  DAT_EXTMEM_d89b = param_2;
  DAT_EXTMEM_d89c = bVar1;
  FUN_CODE_f3f7(0,0xd8cf);
  bVar2 = FUN_CODE_b449(0xe);
  DAT_EXTMEM_dd1e = 0;
  DAT_EXTMEM_d89d = bVar1;
  DAT_EXTMEM_d89e = bVar2;
  FUN_CODE_0810();
  if (in_PSW < '\0') {
    FUN_CODE_12c0();
    if (in_PSW < '\0') {
      bVar1 = FUN_CODE_f3ed();
      cVar3 = (param_1 < (byte)-(((bVar1 < 4U - (in_PSW >> 7)) << 7) >> 7)) << 7;
      if (cVar3 < '\0') {
        DAT_EXTMEM_d899 = 0;
        FUN_CODE_f3ed();
        bVar2 = bVar2 - (cVar3 >> 7);
        DAT_EXTMEM_dd1e = 4 - bVar2 >> 1 | (param_1 - (((4 < bVar2) << 7) >> 7)) * -0x80;
      }
      else {
        DAT_EXTMEM_d899 = bVar2 - 4 >> 1 | (param_1 + (-1 - (((3 < bVar2) << 7) >> 7))) * -0x80;
      }
      DAT_EXTMEM_d89a =
           DAT_EXTMEM_d89c + 0x10 >> 1 |
           (DAT_EXTMEM_d89b - (((0xef < DAT_EXTMEM_d89c) << 7) >> 7)) * -0x80;
      goto LAB_CODE_b407;
    }
  }
  bVar1 = FUN_CODE_f3ed();
  if ((param_1 < (byte)-(((bVar1 < 2U - (in_PSW >> 7)) << 7) >> 7)) << 7 < '\0') {
    DAT_EXTMEM_d899 = 0;
    DAT_EXTMEM_dd1e = 2 - DAT_EXTMEM_d89e;
  }
  else {
    DAT_EXTMEM_d899 = bVar2 - 2;
  }
  DAT_EXTMEM_d89a = DAT_EXTMEM_d89c + 0x20;
LAB_CODE_b407:
  DAT_EXTMEM_3a1e = DAT_EXTMEM_3a1e & 0x77;
  DAT_INTMEM_2b = DAT_EXTMEM_3a41;
  if (((DAT_EXTMEM_3a41 & 1) == 1) &&
     (((DAT_EXTMEM_3a41 & 0x30) == 0x10 || ((DAT_EXTMEM_3a41 & 0x30) == 0)))) {
    DAT_EXTMEM_d89a = DAT_EXTMEM_d89a - 1;
  }
  if (DAT_EXTMEM_d89a < 6) {
    DAT_EXTMEM_d89a = 6;
  }
  return DAT_EXTMEM_d899;
}


// @@ dev_b3 b449 callers: b343 

undefined1 FUN_CODE_b449(void)

{
  FUN_CODE_07da(0,2,0,0x2a);
  return DAT_INTMEM_2c;
}


// @@ dev_b3 b45c callers: afe9 bf06 

void FUN_CODE_b45c(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  char in_PSW;
  
  FUN_CODE_a71d(0xd88d);
  cVar1 = FUN_CODE_a770();
  if (cVar1 == '\0') {
    FUN_CODE_a777();
    if (in_PSW < '\0') {
      FUN_CODE_a66b();
    }
    else {
      FUN_CODE_a6dc();
    }
  }
  else {
    FUN_CODE_a6dd();
  }
  bVar2 = FUN_CODE_a6e4();
  cVar1 = '\x14';
  FUN_CODE_1657(bVar2,bVar2);
  bVar3 = bVar2 + 10;
  cVar1 = cVar1 - (((0xf5 < bVar2) << 7) >> 7);
  cVar5 = '\0';
  _1_2 = 0;
  FUN_CODE_071a(0x80,0x30,2,cVar1,bVar3);
  if (-1 < cVar5) {
    return;
  }
  if ((DAT_EXTMEM_3003 & 0xf0) != 0) {
    return;
  }
  DAT_EXTMEM_3002 = DAT_EXTMEM_3002 & 0xbf | 0x40;
  uVar4 = FUN_CODE_a653(DAT_EXTMEM_3004 >> 6 & 1);
  bVar2 = FUN_CODE_13da(uVar4);
  FUN_CODE_1420(bVar2 & 0xfe | bVar3);
  uVar4 = FUN_CODE_a653(((char)DAT_EXTMEM_3004 >> 7) * -2);
  bVar2 = FUN_CODE_13da(uVar4);
  FUN_CODE_1420(bVar2 & 0xfd | bVar3);
  bVar2 = FUN_CODE_a74b(0x3005);
  cVar5 = bVar2 + 1;
  cVar1 = cVar1 - (((0xfe < bVar2) << 7) >> 7);
  uVar4 = FUN_CODE_a654(cVar1,cVar5);
  FUN_CODE_159f(cVar1,1,cVar5,uVar4);
  FUN_CODE_a74b(0x300a);
  FUN_CODE_a647(3);
  FUN_CODE_a77e(0x3008);
  FUN_CODE_a647(5);
  FUN_CODE_a77e(0x300c);
  FUN_CODE_a65f(7);
  FUN_CODE_a74b(0x300e);
  FUN_CODE_a65f(9);
  FUN_CODE_a77e(0x3011);
  FUN_CODE_a6a7(0xd);
  FUN_CODE_a74b(0x3013);
  FUN_CODE_a6a7(0xb);
  if ((DAT_EXTMEM_3000 & 0x80) == 0x80) {
    cVar1 = FUN_CODE_a654();
    FUN_CODE_a6f8(cVar1 + '\t');
    cVar1 = FUN_CODE_a654();
    FUN_CODE_a6f8(cVar1 + '\v');
  }
  return;
}


// @@ dev_b3 b56c callers: d6a8 

void FUN_CODE_b56c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  byte *pbVar5;
  
  pbVar5 = &DAT_EXTMEM_d87c;
  DAT_EXTMEM_d87c = 0;
  FUN_CODE_05e8(3);
  bVar3 = FUN_CODE_ac01((char)in_PSW < '\0');
  *pbVar5 = bVar3 | 0x10;
  DAT_EXTMEM_d87c = 0;
  do {
    pbVar5 = &DAT_EXTMEM_d87c;
    bVar3 = DAT_EXTMEM_d87c;
    FUN_CODE_abaf();
    if (-1 < (char)in_PSW) {
      return;
    }
    FUN_CODE_ab45();
    *pbVar5 = *pbVar5 & 0x7f;
    FUN_CODE_ab95();
    bVar4 = FUN_CODE_abd9();
    in_PSW = (3 < bVar4) << 7;
    if (bVar4 == 4) {
      FUN_CODE_ab45(DAT_EXTMEM_d87c);
      bVar4 = FUN_CODE_ac13();
      in_PSW = in_PSW & 0xdd;
      if ((bVar4 >> 4 & 1) != bVar3) {
        bVar3 = 10;
        FUN_CODE_05ee(0);
        DAT_EXTMEM_daea = DAT_EXTMEM_daea | 0x10;
        FUN_CODE_ab45(DAT_EXTMEM_d87c);
        bVar4 = FUN_CODE_ac13();
        in_PSW = in_PSW & 0xdd;
        if ((bVar4 >> 4 & 1) != bVar3) {
          if ((bVar4 >> 4 & 1) != 1) {
            FUN_CODE_eab9(4);
            FUN_CODE_ed36(4);
          }
          FUN_CODE_ac49();
          bVar3 = DAT_EXTMEM_daea & 0x10;
          in_PSW = CARRY1(bVar3,bVar3) << 7;
          bVar3 = bVar3 * '\x02';
          pbVar5 = &DAT_EXTMEM_d87c;
          bVar4 = DAT_EXTMEM_d87c;
          FUN_CODE_ab45(DAT_EXTMEM_d87c);
          *pbVar5 = *pbVar5 & 0xdf | bVar3;
LAB_CODE_b667:
          in_PSW = in_PSW & 0xdd;
          FUN_CODE_ab45(bVar4);
          *pbVar5 = *pbVar5 | 0x80;
        }
      }
    }
    else if (bVar4 == 3) {
      FUN_CODE_ab44();
      bVar4 = FUN_CODE_ac13();
      in_PSW = (bVar4 >> 2) << 7;
      if ((bVar4 >> 3 & 1) != bVar3) {
        FUN_CODE_05ee(0,10);
        FUN_CODE_05e8(3);
        FUN_CODE_ac01((char)in_PSW < '\0');
        pbVar5 = &DAT_EXTMEM_d87c;
        bVar4 = DAT_EXTMEM_d87c;
        FUN_CODE_ab45(DAT_EXTMEM_d87c);
        bVar3 = *pbVar5;
        pbVar5 = &DAT_EXTMEM_daea;
        in_PSW = (DAT_EXTMEM_daea >> 2) << 7;
        if ((DAT_EXTMEM_daea >> 3 & 1) != (bVar3 >> 5 & 1)) {
          bVar1 = DAT_EXTMEM_daea;
          FUN_CODE_ac49();
          bVar2 = (bVar1 & 8) * '\x02';
          in_PSW = CARRY1(bVar2,bVar2) << 7;
          bVar2 = (bVar1 & 8) * '\x04';
          FUN_CODE_ab45(bVar4);
          *pbVar5 = bVar3 & 0xdf | bVar2;
          goto LAB_CODE_b667;
        }
      }
    }
    DAT_EXTMEM_d87c = DAT_EXTMEM_d87c + 1;
  } while( true );
}


// @@ dev_b3 b678 callers: 

void FUN_CODE_b678(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b4);
}


// @@ dev_b3 b778 callers: 99ee a3b1 

void FUN_CODE_b778(void)

{
  FUN_CODE_1657(0,0,0,DAT_EXTMEM_4007 & 0xf,0,5,0x5a,0x47);
  return;
}


// @@ dev_b3 b78d callers: 99ee 

undefined1 FUN_CODE_b78d(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return DAT_EXTMEM_d880;
}


// @@ dev_b3 b790 callers: 99ee 

undefined1 FUN_CODE_b790(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_d880;
}


// @@ dev_b3 b792 callers: 99ee 

undefined1 FUN_CODE_b792(void)

{
  return DAT_EXTMEM_d880;
}


// @@ dev_b3 b795 callers: 99ee 

undefined1 FUN_CODE_b795(short param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


// @@ dev_b3 b79e callers: d62a 

undefined1 FUN_CODE_b79e(void)

{
  return DAT_EXTMEM_da91;
}


// @@ dev_b3 b7a1 callers: 

undefined1 FUN_CODE_b7a1(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 b7a2 callers: d62a 

undefined1 FUN_CODE_b7a2(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 b7ac callers: f496 f4aa 

void FUN_CODE_b7ac(byte *param_1)

{
  *param_1 = *param_1 & 0xfd | 2;
  DAT_INTMEM_2e = param_1[4];
  DAT_INTMEM_2d = param_1[3];
  DAT_INTMEM_2c = param_1[2];
  DAT_INTMEM_2b = 0;
  return;
}


// @@ dev_b3 b7d1 callers: 99ee a3b1 

undefined1 FUN_CODE_b7d1(void)

{
  return 0;
}


// @@ dev_b3 b7d2 callers: 99ee a3b1 

void FUN_CODE_b7d2(void)

{
  return;
}


// @@ dev_b3 b7d9 callers: d40a afe9 

char FUN_CODE_b7d9(byte param_1,byte param_2)

{
  return (param_1 ^ 0x80) - (-0x80 - (((param_2 < 3) << 7) >> 7));
}


// @@ dev_b3 b7db callers: afe9 

char FUN_CODE_b7db(byte param_1,byte param_2)

{
  char in_PSW;
  
  return (param_2 ^ 0x80) - (-0x80 - (((param_1 < 2U - (in_PSW >> 7)) << 7) >> 7));
}


// @@ dev_b3 b7e3 callers: 99ee 

void FUN_CODE_b7e3(undefined1 param_1,undefined1 param_2,char param_3,byte param_4)

{
  FUN_CODE_1657();
  FUN_CODE_1657(0,0,0,2,param_1,param_2,param_3 - (((0xfe < param_4) << 7) >> 7),param_4 + 1);
  return;
}


// @@ dev_b3 b7fc callers: 99ee 

char FUN_CODE_b7fc(byte param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = param_2;
  bVar2 = FUN_CODE_1548(param_2,param_1);
  return cVar1 - (param_2 - (((bVar2 < param_1) << 7) >> 7));
}


// @@ dev_b3 b7ff callers: 99ee 

char FUN_CODE_b7ff(char param_1,char param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_1548();
  return param_1 - (param_2 - (((bVar1 < param_3) << 7) >> 7));
}


// @@ dev_b3 b809 callers: 99ee 

undefined1 FUN_CODE_b809(void)

{
  FUN_CODE_1548(1);
  return 0;
}


// @@ dev_b3 b80c callers: 99ee 

undefined1 FUN_CODE_b80c(void)

{
  FUN_CODE_1548();
  return 0;
}


// @@ dev_b3 b818 callers: d40a afe9 

undefined1 FUN_CODE_b818(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


// @@ dev_b3 b81f callers: 99ee 

byte FUN_CODE_b81f(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b3 b821 callers: a3b1 

byte FUN_CODE_b821(void)

{
  return DAT_EXTMEM_01e5 & 1;
}


// @@ dev_b3 b828 callers: 99ee a3b1 

undefined1 FUN_CODE_b828(void)

{
  return DAT_EXTMEM_4007;
}


// @@ dev_b3 b82f callers: f9d3 f9cc 

void FUN_CODE_b82f(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 6 | param_2 & 0x18;
  *param_1 = *param_1 & 0xfe | 1;
  return;
}


// @@ dev_b3 b83f callers: d62a a3b1 

void FUN_CODE_b83f(void)

{
  return;
}


// @@ dev_b3 b848 callers: a3b1 

void FUN_CODE_b848(void)

{
  FUN_CODE_1657(0,0,6,0x66);
  return;
}


// @@ dev_b3 b852 callers: 99ee 

void FUN_CODE_b852(char param_1,char *param_2,byte param_3)

{
  *param_2 = param_1 - (((0xfe < param_3) << 7) >> 7);
  param_2[1] = param_3 + 1;
  return;
}


// @@ dev_b3 b85d callers: e8cb a3b1 

byte FUN_CODE_b85d(void)

{
  return DAT_EXTMEM_1602 & 0xde;
}


// @@ dev_b3 b864 callers: a3b1 

byte FUN_CODE_b864(void)

{
  return DAT_EXTMEM_1601 & 0x27;
}


// @@ dev_b3 b86b callers: 99ee 

void FUN_CODE_b86b(void)

{
  FUN_CODE_1548();
  return;
}


// @@ dev_b3 b872 callers: d6a8 

byte FUN_CODE_b872(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_ab93(param_1);
  DAT_EXTMEM_d87d = FUN_CODE_abd9();
  pbVar4 = &DAT_EXTMEM_d87c;
  FUN_CODE_ab45();
  *pbVar4 = *pbVar4 & 0xf8 | 5;
  FUN_CODE_ab95();
  cVar1 = FUN_CODE_ac51();
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      bVar3 = FUN_CODE_abb7();
      cVar1 = (bVar3 < 2) << 7;
      if ((bVar3 == 2) && (bVar3 = FUN_CODE_05ac(DAT_EXTMEM_d87d), -1 < cVar1)) {
        return bVar3;
      }
      cVar1 = FUN_CODE_abb7();
      if (cVar1 == '\x03') {
        pbVar4 = (byte *)0xd87d;
        bVar3 = DAT_EXTMEM_d87d;
        FUN_CODE_05b2();
LAB_CODE_b935:
        bVar2 = FUN_CODE_ab51();
        *pbVar4 = bVar2 & 0xfd | bVar3;
      }
      else {
        bVar3 = FUN_CODE_abb7();
        if (bVar3 == 2) {
          pbVar4 = (byte *)0xd87d;
          bVar3 = DAT_EXTMEM_d87d;
          FUN_CODE_05b8();
          goto LAB_CODE_b935;
        }
      }
      FUN_CODE_0342();
      if ((bVar3 ^ 2) != 0) {
        return bVar3 ^ 2;
      }
      cVar1 = FUN_CODE_abe1();
      if (cVar1 == '\0') {
        return 0;
      }
      bVar3 = FUN_CODE_ab58();
      if (-1 < (char)((bVar3 >> 1) << 7)) {
        return bVar3 >> 2 | bVar3 << 7;
      }
      bVar3 = DAT_EXTMEM_d87d;
      FUN_CODE_05be();
      goto LAB_CODE_b959;
    }
    if (cVar1 - 2U != 0) {
      return cVar1 - 2U;
    }
  }
  cVar1 = FUN_CODE_abb7();
  if (cVar1 == '\x03') {
    pbVar4 = (byte *)0xd87d;
    bVar3 = DAT_EXTMEM_d87d;
    FUN_CODE_dcb9();
LAB_CODE_b8c7:
    bVar2 = FUN_CODE_ab51();
    *pbVar4 = bVar2 & 0xfd | bVar3;
  }
  else {
    bVar3 = FUN_CODE_abb7();
    if (bVar3 == 2) {
      pbVar4 = (byte *)0xd87d;
      bVar3 = DAT_EXTMEM_d87d;
      FUN_CODE_e47c();
      goto LAB_CODE_b8c7;
    }
  }
  FUN_CODE_0342();
  if ((bVar3 ^ 2) != 0) {
    return bVar3 ^ 2;
  }
  cVar1 = FUN_CODE_abe1();
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = DAT_EXTMEM_d87c;
  bVar3 = FUN_CODE_ab5c(DAT_EXTMEM_d87c);
  if (-1 < (char)((bVar3 >> 1) << 7)) {
    return bVar3 >> 2 | bVar3 << 7;
  }
  bVar3 = DAT_EXTMEM_d87d;
  bVar2 = FUN_CODE_ab95(cVar1 + -0x11);
  FUN_CODE_77eb((&DAT_CODE_489d)[bVar2]);
LAB_CODE_b959:
  bVar3 = bVar3 & 7;
  pbVar4 = &DAT_EXTMEM_d87c;
  FUN_CODE_ab45(DAT_EXTMEM_d87c);
  bVar3 = *pbVar4 & 0xf8 | bVar3;
  *pbVar4 = bVar3;
  return bVar3;
}


// @@ dev_b3 b96a callers: aeaf 

void FUN_CODE_b96a(char param_1,byte param_2,byte param_3,byte param_4)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  char cVar4;
  
  bVar3 = DAT_EXTMEM_daa2 ^ param_4;
  if (bVar3 == 0) {
    bVar3 = DAT_EXTMEM_daa1 ^ param_3;
  }
  DAT_EXTMEM_d882 = param_3;
  DAT_EXTMEM_d883 = param_4;
  if (bVar3 == 0) {
    bVar3 = param_1 - (param_3 - (((param_2 < param_4) << 7) >> 7));
    if (((param_2 - param_4 == BANK0_R7) && (bVar3 == BANK0_R6)) ||
       (cVar4 = ((param_2 - param_4 < 0xfa) << 7) >> 7, bVar1 = bVar3 < (byte)-cVar4,
       bVar3 = bVar3 + cVar4, bVar1)) {
      FUN_CODE_a73d(bVar3,DAT_EXTMEM_daa3 -
                          (DAT_EXTMEM_daa1 - (((DAT_EXTMEM_daa4 < DAT_EXTMEM_daa2) << 7) >> 7)),
                    DAT_EXTMEM_daa4 - DAT_EXTMEM_daa2);
    }
  }
  else {
    FUN_CODE_a713();
    param_4 = param_4 - (in_PSW >> 7);
    bVar3 = DAT_EXTMEM_d883 - param_4;
    param_3 = param_3 - (((DAT_EXTMEM_d883 < param_4) << 7) >> 7);
    cVar4 = (DAT_EXTMEM_d882 < param_3) << 7;
    param_3 = DAT_EXTMEM_d882 - param_3;
    FUN_CODE_002e();
    param_3 = bVar3 ^ 1 | param_3;
    if (param_3 == 0) {
      cVar2 = '\b';
      FUN_CODE_1b0e(0x84,0xd8,1,0);
      FUN_CODE_a713();
      bVar1 = false;
      if (DAT_EXTMEM_d882 < param_3 - (((DAT_EXTMEM_d883 < (byte)(cVar2 - (cVar4 >> 7))) << 7) >> 7)
         ) {
        bVar1 = DAT_EXTMEM_daa2 != 0;
        DAT_EXTMEM_daa2 = DAT_EXTMEM_daa2 - 1;
        DAT_EXTMEM_daa1 = DAT_EXTMEM_daa1 + (-1 - ((bVar1 << 7) >> 7));
        bVar1 = DAT_EXTMEM_daa4 != 0;
        DAT_EXTMEM_daa4 = DAT_EXTMEM_daa4 - 1;
        bVar3 = 0xff - ((bVar1 << 7) >> 7);
        bVar1 = CARRY1(DAT_EXTMEM_daa3,bVar3);
        DAT_EXTMEM_daa3 = DAT_EXTMEM_daa3 + bVar3;
      }
      cVar4 = bVar1 << 7;
      DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0x3f | 0x40;
      FUN_CODE_a73d();
      FUN_CODE_06f0(1);
      if (((-1 < cVar4) || (FUN_CODE_06f0(1), -1 < cVar4)) || (FUN_CODE_06f0(1), -1 < cVar4)) {
        return;
      }
      _0_6 = 0;
      FUN_CODE_c8a0(0x84,0xd8,1);
      if (-1 < cVar4) {
        return;
      }
      bVar3 = DAT_EXTMEM_d884 ^ DAT_EXTMEM_daa1;
      if (bVar3 == 0) {
        bVar3 = DAT_EXTMEM_d885 ^ DAT_EXTMEM_daa2;
      }
      if (bVar3 != 0) {
        DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0x7f | ~DAT_EXTMEM_0013 & 0x80;
      }
    }
  }
  return;
}


// @@ dev_b3 ba60 callers: 5bcd 7eef 

void FUN_CODE_ba60(undefined1 param_1,byte param_2,byte param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  DAT_EXTMEM_d881 = 0x11;
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  for (DAT_EXTMEM_d880 = 0; DAT_EXTMEM_d880 < DAT_EXTMEM_d87e; DAT_EXTMEM_d880 = DAT_EXTMEM_d880 + 1
      ) {
    DAT_EXTMEM_d89c = DAT_EXTMEM_d87d;
    FUN_CODE_122a(DAT_EXTMEM_d881,0x80,0,DAT_EXTMEM_d880);
  }
  FUN_CODE_123c(0,0x20,0,DAT_EXTMEM_d87e);
  DAT_EXTMEM_dca4 = 0xfe < DAT_EXTMEM_d87e;
  DAT_EXTMEM_dca5 = DAT_EXTMEM_d87e + 1;
  bVar2 = (byte)((ushort)DAT_EXTMEM_d87d * (ushort)DAT_EXTMEM_d87e);
  DAT_EXTMEM_d88c = bVar2 + DAT_EXTMEM_dca5;
  cVar3 = (char)((ushort)DAT_EXTMEM_d87d * (ushort)DAT_EXTMEM_d87e >> 8) +
          (DAT_EXTMEM_dca4 - ((CARRY1(bVar2,DAT_EXTMEM_dca5) << 7) >> 7));
  uVar1 = 0;
  DAT_EXTMEM_d88b = cVar3;
  DAT_EXTMEM_dca6 = cVar3;
  DAT_EXTMEM_dca7 = DAT_EXTMEM_d88c;
  FUN_CODE_1242(DAT_EXTMEM_dca4,0);
  DAT_EXTMEM_d881 = 0x4c;
  FUN_CODE_8936(DAT_EXTMEM_d87d,0xd87e);
  DAT_EXTMEM_d898 = cVar3;
  DAT_EXTMEM_d899 = uVar1;
  FUN_CODE_bb32(0x4c,0x20,DAT_EXTMEM_dca4,DAT_EXTMEM_dca5);
  FUN_CODE_bb32(0,0x40);
  FUN_CODE_1230(DAT_EXTMEM_d87f,0x80);
  DAT_EXTMEM_dca8 = DAT_EXTMEM_d87d;
  DAT_EXTMEM_dca3 = DAT_EXTMEM_d87e;
  return;
}


// @@ dev_b3 bb32 callers: ba60 

undefined1 FUN_CODE_bb32(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  FUN_CODE_1230();
  uVar1 = 0;
  uVar2 = DAT_EXTMEM_d87d;
  FUN_CODE_1454(0,DAT_EXTMEM_d87e);
  DAT_EXTMEM_d898 = uVar1;
  DAT_EXTMEM_d899 = uVar2;
  return DAT_EXTMEM_dca5;
}


// @@ dev_b3 bb55 callers: f213 

void FUN_CODE_bb55(undefined1 param_1)

{
  byte bVar1;
  byte in_PSW;
  short sVar2;
  byte *pbVar3;
  
  bVar1 = in_PSW & 0xdd;
  if ((DAT_EXTMEM_02e6 & 2) == 0) {
    FUN_CODE_6d0c();
  }
  sVar2 = 0x1d20;
  FUN_CODE_6a97(0x1d20);
  FUN_CODE_6b56(sVar2 + 1);
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x4f;
  bVar1 = bVar1 & 0xdd;
  FUN_CODE_6ab5(DAT_EXTMEM_02e7 & 0xf8 | 2);
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a6d();
  }
  else {
    FUN_CODE_6b4c();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6b2d();
    }
    else {
      FUN_CODE_6b35();
    }
  }
  FUN_CODE_6a7f();
  FUN_CODE_6a9e();
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a6d();
  }
  else {
    FUN_CODE_6b4c();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6b2d();
    }
    else {
      FUN_CODE_6b35();
    }
  }
  FUN_CODE_6a7f();
  FUN_CODE_6b66();
  FUN_CODE_6ab5();
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a6d();
  }
  else {
    FUN_CODE_6b4c();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6b2d();
    }
    else {
      FUN_CODE_6b35();
    }
  }
  FUN_CODE_6a7f();
  FUN_CODE_6b1b();
  FUN_CODE_6ab4(0x2ea);
  if ((char)bVar1 < '\0') {
    FUN_CODE_6a6d();
  }
  else {
    FUN_CODE_6b4c();
    param_1 = (char)bVar1 < '\0';
    if ((bool)param_1) {
      FUN_CODE_6b2d();
    }
    else {
      FUN_CODE_6b35();
    }
  }
  FUN_CODE_6a7f();
  FUN_CODE_6b1b();
  pbVar3 = &DAT_EXTMEM_02eb;
  bVar1 = FUN_CODE_6d2c(param_1);
  *pbVar3 = bVar1;
  FUN_CODE_6c5a();
  bVar1 = FUN_CODE_6d56();
  *pbVar3 = bVar1 | 0x10;
  DAT_EXTMEM_02ec = 0x3f;
  DAT_EXTMEM_d8c1 = 0x80;
  FUN_CODE_07c8(0x7f,0x60,2,0xc9);
  _0_7 = 1;
  FUN_CODE_0ab0();
  EX0 = 1;
  FUN_CODE_6a97(0x2e6);
  return;
}


// @@ dev_b3 bc45 callers: 6373 

void FUN_CODE_bc45(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  
  cVar2 = '\0';
  cVar1 = '\0';
  DAT_EXTMEM_d95b = 0;
  DAT_EXTMEM_d95c = 0;
  DAT_EXTMEM_d95e = 0;
  DAT_EXTMEM_d95d = DAT_EXTMEM_1d34 & 0x7f;
  FUN_CODE_6d5d(DAT_EXTMEM_1d33,0xd95d);
  DAT_EXTMEM_d95e = DAT_EXTMEM_02ec;
  DAT_EXTMEM_1d2e = DAT_EXTMEM_1d2e & 0x7f;
  DAT_EXTMEM_1d2f = DAT_EXTMEM_1d2f & 0xf9 | 2;
  DAT_EXTMEM_02ec = DAT_EXTMEM_02ec & 0x80 | 2;
  bVar3 = DAT_EXTMEM_02e6 & 0x4f;
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x7f;
  FUN_CODE_6a96(bVar3 | 0x10);
  DAT_EXTMEM_d95b = '\0';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    if ((DAT_EXTMEM_02e6 & 0x40) == 0x40) {
      sVar4 = 0x2ec;
      FUN_CODE_6a97();
                    /* WARNING: Subroutine does not return */
      FUN_CODE_1937(0,0x1b,*(undefined1 *)(sVar4 + 1),*(undefined1 *)(sVar4 + 2));
    }
    DAT_EXTMEM_d95b = DAT_EXTMEM_d95b + '\x01';
  } while (DAT_EXTMEM_d95b != '=');
  DAT_EXTMEM_d95c = DAT_EXTMEM_d95d;
  if ((byte)(cVar1 - (((DAT_EXTMEM_dbbe < cVar2 + 1U) << 7) >> 7)) <= DAT_EXTMEM_dbbd) {
    DAT_EXTMEM_d95c = DAT_EXTMEM_d95d + 1;
  }
  FUN_CODE_6d5d(DAT_EXTMEM_1d33,0xd95c);
  FUN_CODE_6a92(DAT_EXTMEM_02e6 & 0xcf);
  DAT_EXTMEM_d95b = '\0';
  while( true ) {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    if ((DAT_EXTMEM_02e6 & 0x40) == 0x40) break;
    DAT_EXTMEM_d95b = DAT_EXTMEM_d95b + '\x01';
    if (DAT_EXTMEM_d95b == '=') {
LAB_CODE_bd28:
      FUN_CODE_6c02(DAT_EXTMEM_d95e,0x2ec);
      return;
    }
  }
  FUN_CODE_6a97(0x2ec);
  goto LAB_CODE_bd28;
}


// @@ dev_b3 bd35 callers: 96f7 

void FUN_CODE_bd35(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0xdd03;
  bVar2 = DAT_EXTMEM_dd03 >> 4;
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf;
  cVar3 = (1 < BANK0_R6) << 7;
  if (BANK0_R6 == 2) {
    cVar1 = FUN_CODE_e60a(bVar2);
    if (cVar1 == '\x03') {
      FUN_CODE_d19d(2);
      FUN_CODE_dfe1(2);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e611();
        *pbVar4 = bVar2 | 0x20;
        return;
      }
    }
  }
  else if (BANK0_R6 == 3) {
    cVar1 = FUN_CODE_e60a(bVar2);
    if (cVar1 == '\x03') {
      FUN_CODE_d19d(3);
      FUN_CODE_dfe1(2);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e611();
        *pbVar4 = bVar2 | 0x30;
        return;
      }
    }
  }
  else if (BANK0_R6 == 4) {
    bVar2 = BANK0_R6;
    FUN_CODE_0342();
    if (bVar2 != 1) {
      FUN_CODE_d19d(4);
      FUN_CODE_03ba(0x13);
      FUN_CODE_dfe1(4);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e611();
        *pbVar4 = bVar2 | 0x40;
        return;
      }
    }
  }
  else if (BANK0_R6 == 5) {
    cVar1 = FUN_CODE_be18();
    if (cVar1 != '\0') {
      FUN_CODE_03ba(0x14);
      FUN_CODE_dfe1(5);
      if (cVar3 < '\0') {
        DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xf7;
        return;
      }
      bVar2 = FUN_CODE_e611();
      *pbVar4 = bVar2 | 0x50;
      return;
    }
  }
  else {
    cVar3 = (2 < BANK0_R6 - 5) << 7;
    if (BANK0_R6 == 8) {
      FUN_CODE_03ba(0x13);
      FUN_CODE_03ba(0x14);
      FUN_CODE_03ba(0x12);
      FUN_CODE_dfe1(8);
      if (-1 < cVar3) {
        bVar2 = FUN_CODE_e611();
        *pbVar4 = bVar2 | 0x80;
      }
    }
    else {
      cVar3 = (0xf8 < BANK0_R6 - 8) << 7;
      if ((BANK0_R6 == 1) && (cVar1 = FUN_CODE_be18(), cVar1 != '\0')) {
        FUN_CODE_d19d(1);
        FUN_CODE_dfe1(1);
        if (-1 < cVar3) {
          bVar2 = FUN_CODE_e611();
          *pbVar4 = bVar2 | 0x10;
          return;
        }
      }
    }
  }
  return;
}


// @@ dev_b3 be18 callers: bd35 

byte FUN_CODE_be18(byte param_1)

{
  FUN_CODE_0342();
  return param_1 ^ 1;
}


// @@ dev_b3 be1f callers: 93c4 

void FUN_CODE_be1f(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd896);
}


// @@ dev_b3 bf06 callers: 921e 

void FUN_CODE_bf06(undefined1 param_1,undefined1 param_2)

{
  char in_PSW;
  
  DAT_EXTMEM_d87c = param_2;
  DAT_EXTMEM_d87d = param_1;
  FUN_CODE_e969(0x7d,0xd8,1);
  FUN_CODE_a70a();
  FUN_CODE_e8cb();
  FUN_CODE_a70a();
  FUN_CODE_eea9();
  FUN_CODE_ecb7();
  if (in_PSW < '\0') {
    return;
  }
  FUN_CODE_06f0(1);
  if (in_PSW < '\0') {
    FUN_CODE_06f0(1);
    if (in_PSW < '\0') {
      FUN_CODE_a785();
      FUN_CODE_b45c(DAT_EXTMEM_d87d);
      if (in_PSW < '\0') {
        FUN_CODE_a70a();
        FUN_CODE_a785();
        FUN_CODE_bfe8();
        FUN_CODE_0b5e(DAT_EXTMEM_d87c);
        DAT_EXTMEM_d881 = 1;
        DAT_EXTMEM_d882 = 0xda;
        DAT_EXTMEM_d883 = 0xa1;
        FUN_CODE_a785();
        FUN_CODE_99ee();
        FUN_CODE_e167(2);
        FUN_CODE_ecb7();
        if (in_PSW < '\0') {
          return;
        }
        FUN_CODE_06f0(1);
        if (in_PSW < '\0') {
          FUN_CODE_06f0(1);
          if (in_PSW < '\0') {
            _0_6 = 0;
            FUN_CODE_c8a0(0xa1,0xda,1);
            if (in_PSW < '\0') {
              FUN_CODE_ecb7();
              if (in_PSW < '\0') {
                return;
              }
              FUN_CODE_bfc8();
              FUN_CODE_ad98();
              if (in_PSW < '\0') {
                DAT_EXTMEM_da77 = DAT_EXTMEM_da77 | 4;
              }
              FUN_CODE_bfc8();
              FUN_CODE_d40a();
              if (-1 < in_PSW) {
                return;
              }
              FUN_CODE_ecb7();
              if (in_PSW < '\0') {
                return;
              }
              FUN_CODE_a70a();
              FUN_CODE_e822();
              if (in_PSW < '\0') {
                return;
              }
              return;
            }
          }
        }
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 bfc8 callers: bf06 

undefined1 FUN_CODE_bfc8(void)

{
  DAT_EXTMEM_d881 = 1;
  DAT_EXTMEM_d882 = 0xda;
  DAT_EXTMEM_d883 = 0xa1;
  FUN_CODE_99ee(0x92,0xda,1);
  return DAT_EXTMEM_d87d;
}


// @@ dev_b3 bfe8 callers: bf06 

void FUN_CODE_bfe8(byte param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  
  FUN_CODE_a71d(0xd87e);
  if ((param_1 == 2) || (param_1 == 3)) {
    if ((DAT_EXTMEM_02a7 & 0x80) == 0x80) {
      cVar2 = FUN_CODE_a734();
      if (cVar2 == '\0') {
        pbVar6 = &DAT_EXTMEM_02c0;
        bVar1 = (DAT_EXTMEM_02c0 & 0x40) == 0;
        bVar3 = FUN_CODE_a752(bVar1);
        *pbVar6 = bVar3 | bVar1;
        FUN_CODE_a726((DAT_EXTMEM_02c0 & 0x20) == 0);
      }
      else {
        DAT_EXTMEM_da77 = DAT_EXTMEM_da77 | 3;
      }
    }
    else {
      pbVar6 = (byte *)0xd87e;
      uVar5 = FUN_CODE_a657();
      bVar3 = FUN_CODE_13da(uVar5);
      bVar1 = bVar3 & 1;
      bVar4 = FUN_CODE_a755();
      *pbVar6 = bVar4 | bVar1;
      *pbVar6 = (bVar4 | bVar1) & 0xfd | bVar3 & 2;
    }
    uVar5 = FUN_CODE_a657(0xd87e);
    bVar1 = FUN_CODE_13da(uVar5);
    if ((bVar1 >> 1 & 1) != 1) {
      DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xf7 | 8;
      FUN_CODE_1420(bVar1 | 2);
    }
    uVar5 = FUN_CODE_a657(0xd87e);
    bVar1 = FUN_CODE_13da(uVar5);
    if ((bVar1 & 1) != 1) {
      DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xfb | 4;
      FUN_CODE_1420(bVar1 | 1);
    }
  }
  else if (param_1 == 4) {
    DAT_EXTMEM_b600 = DAT_EXTMEM_b600 & 0x1f | 0xe0;
    pbVar6 = &DAT_EXTMEM_b60e;
    bVar1 = FUN_CODE_a752((DAT_EXTMEM_b60e & 0x80) == 0);
    *pbVar6 = bVar1 | param_1;
    FUN_CODE_a726((DAT_EXTMEM_b618 & 0x80) == 0);
    return;
  }
  return;
}


// @@ dev_b3 c0c7 callers: cefb 9075 

void FUN_CODE_c0c7(void)

{
  char cVar1;
  byte bVar2;
  
  FUN_CODE_b114();
  cVar1 = FUN_CODE_b170();
  if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    cVar1 = FUN_CODE_c186();
    if (cVar1 == '\x01') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 10;
    }
    else if (cVar1 == '\x02') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 0xb;
    }
    else if (cVar1 == '\x03') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 0xc;
    }
    else if (cVar1 == '\x05') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 0xd;
    }
    else if (cVar1 == '\x06') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 0xe;
    }
    else if (cVar1 == '\0') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 9;
    }
    else {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 0x11;
    }
  }
  else {
    FUN_CODE_b114();
    cVar1 = FUN_CODE_b170();
    if (cVar1 != '\0') {
      return;
    }
    cVar1 = FUN_CODE_c186();
    if (cVar1 == '\x06') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 6;
    }
    else if (cVar1 == '\x04') {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 3;
    }
    else {
      FUN_CODE_b114();
      bVar2 = FUN_CODE_b11f();
      bVar2 = bVar2 & 0xe0 | 0x11;
    }
  }
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b3 c186 callers: c0c7 

byte FUN_CODE_c186(void)

{
  byte bVar1;
  
  bVar1 = 2;
  FUN_CODE_c95c();
  DAT_EXTMEM_dbcd = DAT_EXTMEM_dbcd & 0xf | bVar1 << 4;
  return bVar1 & 0xf;
}


// @@ dev_b3 c19f callers: c4de 

void FUN_CODE_c19f(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d9eb,DAT_EXTMEM_d9ec);
}


// @@ dev_b3 c1a2 callers: c4de 

void FUN_CODE_c1a2(undefined1 *param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,*param_1,param_1[1]);
}


// @@ dev_b3 c1bb callers: c5a5 9e38 

void FUN_CODE_c1bb(byte *param_1,char param_2,char param_3)

{
  param_2 = param_2 - (((param_3 != '\0') << 7) >> 7);
  *param_1 = 8U - param_2 >> 1;
  param_1[1] = (byte)-param_3 >> 1 | param_2 * -0x80;
  return;
}


// @@ dev_b3 c1ce callers: c5a5 9e38 

void FUN_CODE_c1ce(void)

{
  DAT_EXTMEM_d887 = DAT_EXTMEM_dcc2;
  DAT_EXTMEM_d888 = DAT_EXTMEM_dcc3;
  return;
}


// @@ dev_b3 c1ec callers: c4de 

void FUN_CODE_c1ec(void)

{
  FUN_CODE_170c(0,0,0xf,0xff);
  return;
}


// @@ dev_b3 c1fa callers: 9e38 

void FUN_CODE_c1fa(void)

{
  DAT_EXTMEM_dcc2 = DAT_EXTMEM_da35 + (-1 - (((1 < DAT_EXTMEM_da36) << 7) >> 7));
  DAT_EXTMEM_dcc3 = DAT_EXTMEM_da36 - 2;
  return;
}


// @@ dev_b3 c208 callers: 9e38 

void FUN_CODE_c208(char param_1,char *param_2,char param_3)

{
  char in_PSW;
  
  *param_2 = param_1 + (-1 - (in_PSW >> 7));
  param_2[1] = param_3;
  return;
}


// @@ dev_b3 c20f callers: eec7 eee5 

undefined1 FUN_CODE_c20f(void)

{
  return uEXTMEMffff;
}


// @@ dev_b3 c222 callers: dd7f 

void FUN_CODE_c222(short param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}


// @@ dev_b3 c229 callers: c5a5 9e38 

undefined1 FUN_CODE_c229(void)

{
  return DAT_EXTMEM_da2c;
}


// @@ dev_b3 c232 callers: c348 

byte FUN_CODE_c232(void)

{
  return DAT_EXTMEM_d9d0 >> 4;
}


// @@ dev_b3 c23a callers: c4de dd7f 

void FUN_CODE_c23a(void)

{
  FUN_CODE_13b4(0xff,1,0,0xc);
  return;
}


// @@ dev_b3 c245 callers: 9e38 

void FUN_CODE_c245(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_1 >> 1;
  param_2[1] = param_3 >> 1 | param_1 << 7;
  return;
}


// @@ dev_b3 c251 callers: 9e38 

undefined1 FUN_CODE_c251(void)

{
  return DAT_EXTMEM_da2b;
}


// @@ dev_b3 c25d callers: c4de 

void FUN_CODE_c25d(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 8;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


// @@ dev_b3 c25e callers: c4de 

void FUN_CODE_c25e(undefined1 *param_1)

{
  *param_1 = 8;
  param_1[1] = 0;
  return;
}


// @@ dev_b3 c265 callers: dd7f 

void FUN_CODE_c265(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 2;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


// @@ dev_b3 c266 callers: dd7f 

void FUN_CODE_c266(undefined1 *param_1)

{
  *param_1 = 2;
  param_1[1] = 0;
  return;
}


// @@ dev_b3 c26d callers: c5a5 9e38 

undefined1 FUN_CODE_c26d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_dcc7;
}


// @@ dev_b3 c277 callers: e8cb 

void FUN_CODE_c277(char param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  byte in_PSW;
  byte bVar6;
  
  DAT_EXTMEM_3001 = DAT_EXTMEM_3001 & 0x26 | 0xc0;
  DAT_EXTMEM_3002 = DAT_EXTMEM_3002 & 0xde;
  if (param_1 == '\0') {
    bVar6 = in_PSW & 0xdd;
    bVar2 = DAT_EXTMEM_3000 & 0x70 | 0xb;
    DAT_EXTMEM_3000 = bVar2;
  }
  else {
    bVar6 = DAT_EXTMEM_3000 & 0x7f;
    if (param_1 - 3U < 3) {
      bVar6 = DAT_EXTMEM_3000 & 0x70;
    }
    DAT_EXTMEM_3000 = bVar6;
    bVar1 = 0xc - (((DAT_EXTMEM_dbbe < 0xe5) << 7) >> 7);
    bVar6 = (DAT_EXTMEM_dbbd < bVar1) << 7;
    bVar2 = DAT_EXTMEM_dbbd - bVar1;
    if (DAT_EXTMEM_dbbd >= bVar1) {
      bVar2 = DAT_EXTMEM_3000 | 0x80;
      DAT_EXTMEM_3000 = bVar2;
    }
  }
  cVar3 = FUN_CODE_a770(bVar2);
  if (cVar3 == '\0') {
    FUN_CODE_a777();
    if ((char)bVar6 < '\0') {
      FUN_CODE_a66b();
    }
    else {
      FUN_CODE_a6dc();
    }
  }
  else {
    FUN_CODE_a6dd();
  }
  FUN_CODE_1657(0,0,6,0x66);
  cVar3 = -0x80;
  FUN_CODE_170c(0,0,0,10);
  if (cVar3 < '\0') {
    uVar4 = 0;
  }
  else {
    cVar5 = FUN_CODE_a770();
    if (cVar5 == '\0') {
      FUN_CODE_a777();
      if (cVar3 < '\0') {
        FUN_CODE_a66b();
      }
      else {
        FUN_CODE_a6dc();
      }
    }
    else {
      FUN_CODE_a6dd();
    }
    uVar4 = FUN_CODE_a6e4();
    uVar4 = FUN_CODE_1657(uVar4,uVar4,uVar4,0x14);
  }
  FUN_CODE_05ee(uVar4);
  DAT_EXTMEM_3002 = DAT_EXTMEM_3002 & 0xde | 0x21;
  return;
}


// @@ dev_b3 c348 callers: 

void FUN_CODE_c348(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  
  DAT_EXTMEM_d87c = 0;
  DAT_EXTMEM_d87d = DAT_EXTMEM_dc5f & 7;
  DAT_EXTMEM_d87e = DAT_EXTMEM_dc66;
  DAT_EXTMEM_d87f = DAT_EXTMEM_dc67;
  cVar1 = FUN_CODE_c232();
  if (cVar1 - 1U < 4) {
    FUN_CODE_06f0(0x20);
    FUN_CODE_0fde(0);
    FUN_CODE_0fd8(0);
    uVar3 = FUN_CODE_c232();
    FUN_CODE_eec7(uVar3);
    uVar3 = FUN_CODE_c232();
    FUN_CODE_eee5(uVar3);
    FUN_CODE_0fde(1);
  }
  else {
    if (cVar1 == '\x05') {
      FUN_CODE_c408();
      FUN_CODE_0fd8();
      DAT_EXTMEM_d87c = 0;
      do {
        DAT_EXTMEM_dc5f = DAT_EXTMEM_dc5f & 0xf8 | DAT_EXTMEM_d87c & 7;
        FUN_CODE_101a(DAT_EXTMEM_d87c,BANK0_R4);
        FUN_CODE_1020(DAT_EXTMEM_dc67,DAT_EXTMEM_dc66,DAT_EXTMEM_d87c);
        bVar2 = DAT_EXTMEM_d87c + 1;
        cVar1 = DAT_EXTMEM_d87c - 5;
        DAT_EXTMEM_d87c = bVar2;
      } while ((bVar2 < 6) << 7 < '\0');
      FUN_CODE_1026(cVar1);
      goto LAB_CODE_c3e8;
    }
    if (cVar1 != '\0') goto LAB_CODE_c3e8;
    FUN_CODE_c408();
  }
  FUN_CODE_0fd8();
LAB_CODE_c3e8:
  DAT_EXTMEM_dc5f = DAT_EXTMEM_dc5f & 0xf8 | DAT_EXTMEM_d87d & 7;
  DAT_EXTMEM_dc66 = DAT_EXTMEM_d87e;
  DAT_EXTMEM_dc67 = DAT_EXTMEM_d87f;
  return;
}


// @@ dev_b3 c408 callers: c348 

undefined1 FUN_CODE_c408(void)

{
  FUN_CODE_06f0(0x20);
  FUN_CODE_0fde(0);
  return 0;
}


// @@ dev_b3 c415 callers: 

void FUN_CODE_c415(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  DAT_EXTMEM_d952 = DAT_EXTMEM_02c9;
  puVar4 = &DAT_EXTMEM_d953;
  uVar1 = FUN_CODE_6c1a(DAT_EXTMEM_02c8);
  *puVar4 = uVar1;
  DAT_EXTMEM_d954 = DAT_EXTMEM_02c3;
  pbVar5 = &DAT_EXTMEM_d955;
  bVar2 = FUN_CODE_6c52(DAT_EXTMEM_02c2 & 1);
  *pbVar5 = bVar2 | 1;
  DAT_EXTMEM_d956 = DAT_EXTMEM_0239;
  puVar4 = &DAT_EXTMEM_d957;
  uVar1 = FUN_CODE_6bfa(DAT_EXTMEM_0238 & 1);
  *puVar4 = uVar1;
  cVar3 = FUN_CODE_6ccb();
  if ((cVar3 == '\0') && ((puVar4[1] & 0x10) == 0x10)) {
    FUN_CODE_6bb5();
  }
  if (((DAT_EXTMEM_0225 & 8) == 8) && ((DAT_EXTMEM_0226 & 8) == 8)) {
    FUN_CODE_6aef();
  }
  if (((DAT_EXTMEM_021f & 8) == 8) && (pbVar5 = &DAT_EXTMEM_021c, (DAT_EXTMEM_021c & 0x80) == 0x80))
  {
    FUN_CODE_6a97();
    FUN_CODE_e65b(*pbVar5 & 0x70);
  }
  DAT_EXTMEM_02c9 = 0x60;
  FUN_CODE_6a97(0x2ca);
  bVar2 = FUN_CODE_6c1d();
  DAT_EXTMEM_02c8 = DAT_EXTMEM_d953 | bVar2;
  bVar2 = FUN_CODE_6c4e(0xd952);
  DAT_EXTMEM_02c2 = DAT_EXTMEM_d955 | bVar2;
  bVar2 = FUN_CODE_6bf6(0xd954);
  DAT_EXTMEM_0238 = DAT_EXTMEM_d957 | bVar2;
  DAT_EXTMEM_0239 = DAT_EXTMEM_d956;
  return;
}


// @@ dev_b3 c4de callers: 48ae 50b1 4ce8 503c 

void FUN_CODE_c4de(char param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = param_2;
  FUN_CODE_c23a(0x81,0x81,0x43,0xd8);
  FUN_CODE_c25e(0xd887);
  FUN_CODE_c25d();
  FUN_CODE_c25d();
  FUN_CODE_c19f();
  FUN_CODE_c1ec();
  uVar1 = in_PSW < '\0';
  if ((bool)uVar1 || param_1 != '\0') {
    param_1 = '\x0f';
    uVar1 = 0xff;
  }
  else {
    FUN_CODE_c19f();
  }
  DAT_EXTMEM_d881 = param_1;
  DAT_EXTMEM_d882 = uVar1;
  FUN_CODE_c1a2(0xd9ed);
  FUN_CODE_c1ec();
  uVar1 = in_PSW < '\0';
  if ((bool)uVar1 || param_1 != '\0') {
    param_1 = '\x0f';
    uVar1 = 0xff;
  }
  else {
    FUN_CODE_c1a2(0xd9ed);
  }
  DAT_EXTMEM_d883 = param_1;
  DAT_EXTMEM_d884 = uVar1;
  FUN_CODE_c1a2(0xd9ef);
  FUN_CODE_c1ec();
  uVar1 = in_PSW < '\0';
  if ((bool)uVar1 || param_1 != '\0') {
    param_1 = '\x0f';
    uVar1 = 0xff;
  }
  else {
    FUN_CODE_c1a2(0xd9ef);
  }
  nop();
  nop();
  DAT_EXTMEM_d885 = param_1;
  DAT_EXTMEM_d886 = uVar1;
  if (DAT_EXTMEM_d9d8 == '\0') {
    FUN_CODE_c59b(0x81,0xd8,1,2);
    uVar1 = 3;
  }
  else {
    FUN_CODE_c59b(0x81,0xd8,1,3);
    uVar1 = 2;
  }
  FUN_CODE_1086(uVar1);
  FUN_CODE_108c(1);
  return;
}


// @@ dev_b3 c59b callers: c4de 

void FUN_CODE_c59b(void)

{
  FUN_CODE_1086();
  return;
}


// @@ dev_b3 c5a5 callers: 

void FUN_CODE_c5a5(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  
  DAT_EXTMEM_d87f = 0;
  DAT_EXTMEM_d880 = 0;
  cVar3 = FUN_CODE_c229();
  if ((cVar3 == '\0') && (param_1 == '\b')) {
    DAT_EXTMEM_d87f = 0;
    DAT_EXTMEM_d880 = 0;
  }
  else {
    FUN_CODE_c1bb(0xd87f);
  }
  if (_9_6 == '\0') {
    bVar1 = DAT_EXTMEM_dcc7 != '\0';
    DAT_EXTMEM_dcc7 = DAT_EXTMEM_dcc7 - 1;
    DAT_EXTMEM_dcc6 = DAT_EXTMEM_dcc6 + (-1 - ((bVar1 << 7) >> 7));
    sVar7 = -0x233a;
    bVar2 = DAT_EXTMEM_d87f - (((DAT_EXTMEM_dcc7 < DAT_EXTMEM_d880 + 1) << 7) >> 7);
    bVar6 = DAT_EXTMEM_dcc6 - bVar2;
    if (bVar2 <= DAT_EXTMEM_dcc6) goto LAB_CODE_c650;
    _9_6 = '\x01';
    bVar6 = DAT_EXTMEM_d880;
    DAT_EXTMEM_dcc6 = DAT_EXTMEM_d87f;
  }
  else {
    DAT_EXTMEM_dcc7 = DAT_EXTMEM_dcc7 + 1;
    if (DAT_EXTMEM_dcc7 == 0) {
      DAT_EXTMEM_dcc6 = DAT_EXTMEM_dcc6 + 1;
    }
    bVar4 = DAT_EXTMEM_da2c + DAT_EXTMEM_d880;
    sVar7 = -0x25d5;
    bVar5 = DAT_EXTMEM_da2b +
            (DAT_EXTMEM_d87f - ((CARRY1(DAT_EXTMEM_da2c,DAT_EXTMEM_d880) << 7) >> 7));
    bVar2 = ((DAT_EXTMEM_dcc6 +
             (DAT_EXTMEM_dcc4 - ((CARRY1(DAT_EXTMEM_dcc7,DAT_EXTMEM_dcc5) << 7) >> 7))) -
            (((0xfd < DAT_EXTMEM_dcc7 + DAT_EXTMEM_dcc5) << 7) >> 7)) -
            (((bVar4 < DAT_EXTMEM_dcc7 + DAT_EXTMEM_dcc5 + 3) << 7) >> 7);
    bVar6 = bVar5 - bVar2;
    if (bVar2 <= bVar5) goto LAB_CODE_c650;
    _9_6 = '\0';
    bVar6 = bVar4 - (DAT_EXTMEM_dcc5 + 2);
    DAT_EXTMEM_dcc6 =
         bVar5 - ((DAT_EXTMEM_dcc4 - (((0xfd < DAT_EXTMEM_dcc5) << 7) >> 7)) -
                 (((bVar4 < DAT_EXTMEM_dcc5 + 2) << 7) >> 7));
  }
  sVar7 = -0x2339;
  DAT_EXTMEM_dcc7 = bVar6;
LAB_CODE_c650:
  FUN_CODE_c1ce(bVar6);
  FUN_CODE_c26d(1,sVar7 + 1);
  FUN_CODE_10a4();
  FUN_CODE_03b4(0xd,0,10);
  return;
}


// @@ dev_b3 c665 callers: 

void FUN_CODE_c665(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  DAT_EXTMEM_d8bf = param_3;
  if ((DAT_EXTMEM_3a18 & 8) == 8) {
    DAT_EXTMEM_d8c3 = DAT_EXTMEM_3a1c;
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_3a1d;
    if ((param_3 < 100) << 7 < '\0') {
      DAT_EXTMEM_d8c2 = DAT_EXTMEM_dd14;
      bVar2 = (byte)((ushort)(DAT_EXTMEM_3a1b & 0xf0) * 0x10 >> 8);
      bVar1 = DAT_EXTMEM_3a1c;
    }
    else {
      DAT_EXTMEM_d8bf = param_3 + 0x9c;
      DAT_EXTMEM_d8c2 = DAT_EXTMEM_dd15;
      bVar2 = DAT_EXTMEM_3a1b & 0xf;
      bVar1 = DAT_EXTMEM_3a1d;
    }
  }
  else {
    DAT_EXTMEM_d8c3 = DAT_EXTMEM_3a0d;
    DAT_EXTMEM_d8c4 = DAT_EXTMEM_3a0e;
    DAT_EXTMEM_d8c2 = DAT_EXTMEM_dd14;
    bVar2 = (byte)((ushort)(DAT_EXTMEM_3a0d & 0xf0) * 0x10 >> 8);
    bVar1 = DAT_EXTMEM_3a0c;
  }
  bVar3 = (byte)((ushort)DAT_EXTMEM_d8bf * (ushort)DAT_EXTMEM_d8c2);
  bVar4 = bVar3 + bVar1;
  DAT_EXTMEM_d8d4 = 0;
  DAT_EXTMEM_d8c0 = param_2;
  DAT_EXTMEM_d8c1 = param_1;
  FUN_CODE_12a2(((char)((ushort)DAT_EXTMEM_d8bf * (ushort)DAT_EXTMEM_d8c2 >> 8) +
                (bVar2 - ((CARRY1(bVar3,bVar1) << 7) >> 7))) - ((CARRY1(param_2,bVar4) << 7) >> 7),
                param_2 + bVar4,param_1,8);
  return;
}


// @@ dev_b3 c725 callers: 9075 ac6d 

void FUN_CODE_c725(byte *param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  
  FUN_CODE_b114();
  cVar2 = FUN_CODE_b170();
  if (((cVar2 == '\x03') || (cVar2 == '\x01')) || (cVar2 == '\x02')) {
    bVar1 = 3;
    FUN_CODE_c95c();
    bVar1 = (bVar1 & 3) << 3;
    bVar3 = FUN_CODE_b220();
    *param_1 = bVar3 | bVar1;
    bVar1 = *param_1 >> 3 & 3;
    if (bVar1 == 0) {
      cVar2 = FUN_CODE_b114();
      bVar1 = FUN_CODE_b121(cVar2 + '\x02');
      bVar1 = bVar1 & 0xfc;
    }
    else if (bVar1 == 1) {
      cVar2 = FUN_CODE_b114();
      bVar1 = FUN_CODE_b121(cVar2 + '\x02');
      bVar1 = bVar1 & 0xfc | 1;
    }
    else {
      cVar2 = FUN_CODE_b114();
      bVar1 = FUN_CODE_b121(cVar2 + '\x02');
      bVar1 = bVar1 & 0xfc | 2;
    }
  }
  else {
    FUN_CODE_b114();
    cVar2 = FUN_CODE_b170();
    if (cVar2 != '\0') {
      return;
    }
    cVar2 = '\x04';
    FUN_CODE_c95c();
    if (cVar2 == '\0') {
      FUN_CODE_b220();
      FUN_CODE_b113();
      bVar1 = FUN_CODE_b11f();
      bVar1 = bVar1 & 0x9f | 0x40;
    }
    else if (cVar2 == '\x02') {
      FUN_CODE_b10b();
      bVar1 = FUN_CODE_b11f();
      bVar1 = bVar1 & 0x9f;
    }
    else if (cVar2 == '\x03') {
      FUN_CODE_b113(DAT_EXTMEM_dbce | 0x18);
      bVar1 = FUN_CODE_b11f();
      bVar1 = bVar1 | 0x60;
    }
    else if (cVar2 == '\x01') {
      bVar1 = FUN_CODE_b220();
      FUN_CODE_b113(bVar1 | 8);
      bVar1 = FUN_CODE_b11f();
      bVar1 = bVar1 & 0x9f | 0x20;
    }
    else {
      FUN_CODE_b10b();
      bVar1 = FUN_CODE_b11f();
      bVar1 = bVar1 & 0x9f;
    }
  }
  FUN_CODE_1420(bVar1);
  return;
}


// @@ dev_b3 c7e4 callers: e6e8 ab21 ab35 77eb 9876 

void FUN_CODE_c7e4(byte param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d883 = param_1;
  if (_0_7 == '\0') {
    if ((param_1 & 1) == 1) {
      FUN_CODE_c88b(0xd8c1);
      FUN_CODE_0816(0,0x45,2,0xc9);
      DAT_EXTMEM_d8c1 = 0;
      FUN_CODE_c898(0xfe,0x46);
    }
    if ((DAT_EXTMEM_d883 & 2) != 2) {
      return;
    }
    DAT_EXTMEM_d8c1 = 0;
  }
  else {
    if (((param_1 & 1) == 1) && (_5_4 != '\0')) {
      cVar1 = -0x37;
      FUN_CODE_06c0(1,0x41,2);
      if (cVar1 == '\0') {
        DAT_EXTMEM_02cc = DAT_EXTMEM_02cc & 0x9e | 1;
        DAT_EXTMEM_d8c1 = 9;
        FUN_CODE_c898(0xf6,0x45);
        FUN_CODE_c88b(1,0xd8c1);
      }
    }
    if ((DAT_EXTMEM_d883 & 2) != 2) {
      return;
    }
    cVar1 = -0x37;
    FUN_CODE_06c0(0x80,0x31,2);
    if (cVar1 != '\0') {
      return;
    }
    DAT_EXTMEM_02cb = DAT_EXTMEM_02cb & 0x7f | 0x80;
    DAT_EXTMEM_d8c1 = 0x80;
  }
  FUN_CODE_07c8(0x7f,0x31,2,0xc9);
  return;
}


// @@ dev_b3 c88b callers: c7e4 

void FUN_CODE_c88b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_07c8(0xfe,0x41,2,0xc9);
  return;
}


// @@ dev_b3 c898 callers: c7e4 

void FUN_CODE_c898(void)

{
  FUN_CODE_07c8(2,0xc9);
  return;
}


// @@ dev_b3 c8a0 callers: bf06 b96a 

void FUN_CODE_c8a0(undefined1 param_1,undefined1 param_2,byte param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte in_PSW;
  
  FUN_CODE_a71d(FUN_CODE_d88c);
  if (((_0_6 == '\x01') || (in_PSW = in_PSW & 0xdd, (DAT_EXTMEM_007d & 0x40) == 0)) &&
     (FUN_CODE_df3d(), -1 < (char)in_PSW)) {
    return;
  }
  bVar1 = FUN_CODE_a699();
  param_3 = param_3 | bVar1;
  uVar2 = FUN_CODE_a657(FUN_CODE_d88c,param_3);
  FUN_CODE_1580(param_1,param_3,uVar2);
  FUN_CODE_a68a();
  uVar2 = FUN_CODE_a657(FUN_CODE_d88c);
  FUN_CODE_159f(param_2,2,param_3,uVar2);
  bVar1 = (byte)((ushort)(DAT_EXTMEM_0081 & 0xf0) * 0x10 >> 8);
  FUN_CODE_a766(DAT_EXTMEM_0082,4,(DAT_EXTMEM_0078 & 2) << 3 | bVar1);
  FUN_CODE_a766(DAT_EXTMEM_0083,6,(DAT_EXTMEM_0078 & 1) << 4 | DAT_EXTMEM_0081 & 0xf);
  cVar3 = FUN_CODE_151d();
  if (cVar3 == '\0' && bVar1 == 0) {
    uVar2 = FUN_CODE_a657(FUN_CODE_d88c);
    cVar3 = FUN_CODE_1548(2,uVar2);
    if (cVar3 == '\0' && bVar1 == 0) {
      return;
    }
  }
  uVar2 = FUN_CODE_a657(FUN_CODE_d88c);
  cVar3 = FUN_CODE_1548(4,uVar2);
  if ((cVar3 == '\0' && bVar1 == 0) || (cVar3 = FUN_CODE_1548(6), cVar3 == '\0' && bVar1 == 0)) {
    return;
  }
  return;
}


// @@ dev_b3 c95c callers: cefb 9075 c186 9215 f552 c725 ac6d 

void FUN_CODE_c95c(byte param_1)

{
  if (((DAT_EXTMEM_dc98 >> 2 & 1) == 1) && ((param_1 < 10) << 7 < '\0')) {
                    /* WARNING: Could not recover jumptable at 0xc97a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ushort)(param_1 * '\x03') + 0xc97b))(DAT_EXTMEM_dc98);
    return;
  }
  return;
}


// @@ dev_b3 ca01 callers: 

undefined1 FUN_CODE_ca01(void)

{
  undefined1 uVar1;
  
  uVar1 = 0xcd;
  FUN_CODE_06c0(6,2,0xcd);
  return uVar1;
}


// @@ dev_b3 ca0c callers: 

byte FUN_CODE_ca0c(void)

{
  byte bVar1;
  
  bVar1 = 0xcd;
  FUN_CODE_06c0(2,0xcd);
  return bVar1 >> 4 | bVar1 << 4;
}


// @@ dev_b3 ca16 callers: e55c e1fe f366 

void FUN_CODE_ca16(void)

{
  FUN_CODE_13da(DAT_EXTMEM_dcd1,DAT_EXTMEM_dcd0,DAT_EXTMEM_dccf);
  return;
}


// @@ dev_b3 ca24 callers: 

undefined1 FUN_CODE_ca24(byte param_1,char param_2)

{
  FUN_CODE_1454(0,100,(param_2 << 1 | CARRY1(param_1,param_1)) -
                      (((0xf8 < param_1 * '\x02') << 7) >> 7),param_1 * '\x02' + 7);
  return 0;
}


// @@ dev_b3 ca40 callers: 

char FUN_CODE_ca40(char param_1,byte param_2)

{
  char cVar1;
  
  FUN_CODE_1657();
  cVar1 = param_2 + 0x19;
  DAT_INTMEM_2d = param_1;
  DAT_INTMEM_2e = param_2;
  FUN_CODE_1466(0,0x32,param_1 - (((0xe6 < param_2) << 7) >> 7));
  DAT_INTMEM_30 = cVar1;
  return cVar1;
}


// @@ dev_b3 ca5c callers: 

void FUN_CODE_ca5c(void)

{
  FUN_CODE_15cc(0,0x86,0x27,0xc0,0,0,DAT_EXTMEM_d88a,DAT_EXTMEM_d88b);
  return;
}


// @@ dev_b3 ca71 callers: 5faa 

void FUN_CODE_ca71(byte *param_1)

{
  FUN_CODE_1657(0,0,0,*param_1 & 0xf,0,5,0x5b,0x18);
  return;
}


// @@ dev_b3 ca83 callers: aa05 e1fe 

void FUN_CODE_ca83(void)

{
  DAT_EXTMEM_d8c1 = 0;
  return;
}


// @@ dev_b3 ca91 callers: 

void FUN_CODE_ca91(void)

{
  DAT_EXTMEM_b5be = DAT_EXTMEM_b5be & 0xf8 | DAT_INTMEM_30 & 7;
  return;
}


// @@ dev_b3 ca9f callers: e55c 

byte FUN_CODE_ca9f(void)

{
  return DAT_EXTMEM_02b4 & 7;
}


// @@ dev_b3 caa7 callers: 

byte FUN_CODE_caa7(void)

{
  return DAT_EXTMEM_b5be & 0xe0;
}


// @@ dev_b3 cab2 callers: 

undefined1 FUN_CODE_cab2(byte *param_1)

{
  *param_1 = *param_1 & 0xef | 0x10;
  return DAT_EXTMEM_b5c0;
}


// @@ dev_b3 cabd callers: aa05 

byte FUN_CODE_cabd(void)

{
  return DAT_EXTMEM_02cc & 0x60;
}


// @@ dev_b3 cac4 callers: 

char FUN_CODE_cac4(char param_1)

{
  DAT_INTMEM_30 = DAT_INTMEM_30 - param_1;
  return DAT_INTMEM_30 + -8;
}


// @@ dev_b3 cace callers: 77eb 8b31 

void FUN_CODE_cace(byte param_1,byte param_2,char param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  
  DAT_EXTMEM_d886 = DAT_EXTMEM_02ef;
  DAT_EXTMEM_d887 = DAT_EXTMEM_02e6;
  puVar9 = &DAT_EXTMEM_02ef;
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x1f;
  DAT_EXTMEM_d883 = param_4;
  DAT_EXTMEM_d884 = param_1;
  DAT_EXTMEM_d885 = param_2;
  uVar5 = FUN_CODE_6b94();
  *puVar9 = uVar5;
  bVar7 = DAT_EXTMEM_d883;
  FUN_CODE_e408(0);
  bVar6 = DAT_EXTMEM_d885 - bVar7;
  FUN_CODE_002e(DAT_EXTMEM_d884 - (param_3 - (((DAT_EXTMEM_d885 < bVar7) << 7) >> 7)));
  pbVar10 = (byte *)0xd885;
  cVar2 = '\x06';
  bVar7 = DAT_EXTMEM_d884;
  bVar4 = DAT_EXTMEM_d885;
  do {
    bVar3 = bVar7 >> 1;
    bVar1 = bVar7 << 7;
    cVar8 = bVar4 << 7;
    cVar2 = cVar2 + -1;
    bVar7 = bVar3;
    bVar4 = bVar4 >> 1 | bVar1;
  } while (cVar2 != '\0');
  FUN_CODE_6bae(BANK0_R6,BANK0_R7);
  if (cVar8 < '\0') {
    bVar7 = FUN_CODE_cb5f(1);
    do {
      bVar4 = bVar3 >> 1;
      bVar1 = bVar3 << 7;
      cVar8 = bVar7 << 7;
      cVar2 = cVar2 + -1;
      bVar3 = bVar4;
      bVar7 = bVar7 >> 1 | bVar1;
    } while (cVar2 != '\0');
    FUN_CODE_6bae();
    if (cVar8 < '\0') {
      bVar7 = FUN_CODE_cb5f(2);
      do {
        bVar3 = bVar4 << 7;
        cVar8 = bVar7 << 7;
        cVar2 = cVar2 + -1;
        bVar4 = bVar4 >> 1;
        bVar7 = bVar7 >> 1 | bVar3;
      } while (cVar2 != '\0');
      FUN_CODE_6bae();
      if (cVar8 < '\0') {
        bVar7 = FUN_CODE_6b7e();
        *pbVar10 = bVar7 | bVar6;
        return;
      }
    }
  }
  bVar7 = FUN_CODE_6b7e();
  *pbVar10 = bVar7 | bVar6;
  return;
}


// @@ dev_b3 cb5f callers: cace 

byte FUN_CODE_cb5f(char param_1)

{
  byte bVar1;
  
  bVar1 = DAT_EXTMEM_d883;
  FUN_CODE_e408(DAT_EXTMEM_d883);
  FUN_CODE_002e(DAT_EXTMEM_d884 - (param_1 - (((DAT_EXTMEM_d885 < bVar1) << 7) >> 7)),
                DAT_EXTMEM_d885 - bVar1);
  return DAT_EXTMEM_d885;
}


// @@ dev_b3 cb85 callers: f276 

void FUN_CODE_cb85(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b4);
}


// @@ dev_b3 cc39 callers: d6a8 

void FUN_CODE_cc39(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 4;
  DAT_EXTMEM_d87c = param_1;
  cVar3 = FUN_CODE_abe4();
  if (cVar3 == '\0') {
    uVar1 = 0;
    uVar2 = 0;
  }
  else if (DAT_EXTMEM_dafa >> 6 == 2) {
    DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0x3f | 0x40;
    FUN_CODE_ab93(DAT_EXTMEM_d87c);
    bVar4 = FUN_CODE_ac51();
    cVar3 = (1 < bVar4) << 7;
    if ((bVar4 != 2) && (bVar4 != 3)) {
      if (bVar4 == 4) {
        FUN_CODE_ab93(DAT_EXTMEM_d87c);
        uVar1 = FUN_CODE_abd9();
        FUN_CODE_05ca(uVar1);
        if (cVar3 < '\0') {
          uVar2 = 0x88;
          uVar1 = 0x13;
        }
        else {
          uVar2 = 0xa0;
          uVar1 = 0xf;
        }
        goto LAB_CODE_cce6;
      }
      if (bVar4 == 5) {
        FUN_CODE_ac41(DAT_EXTMEM_d87c + -0x11);
        return;
      }
      if (bVar4 != 7) {
        if (bVar4 != 1) {
          return;
        }
        uVar2 = 0xd0;
        uVar1 = 7;
        goto LAB_CODE_cce6;
      }
    }
    uVar2 = 0x94;
    uVar1 = 0x11;
  }
  else {
    bVar4 = FUN_CODE_ab9f();
    cVar3 = (2 < bVar4) << 7;
    if (((2 < bVar4) && (cVar3 = (5 < bVar4 - 3) << 7, bVar4 != 9)) && (bVar4 != 8)) {
      return;
    }
    FUN_CODE_ab93(DAT_EXTMEM_d87c);
    uVar1 = FUN_CODE_abd9();
    FUN_CODE_05ca(uVar1);
    if (cVar3 < '\0') {
      uVar2 = 0x94;
      uVar1 = 0x11;
    }
    else {
      uVar2 = 0xd0;
      uVar1 = 7;
    }
  }
LAB_CODE_cce6:
  FUN_CODE_0348(0x11,uVar1,uVar2);
  return;
}


// @@ dev_b3 ccea callers: f8f5 

void FUN_CODE_ccea(void)

{
  char cVar1;
  byte in_PSW;
  
  FUN_CODE_1b0e(0x7c,0xd8,1,0,0,8);
  FUN_CODE_d5a6(0x7c,0xd8,1);
  FUN_CODE_f9cc(0);
  FUN_CODE_7c20(DAT_EXTMEM_d881,0xd882,DAT_EXTMEM_d880);
  FUN_CODE_079e();
  FUN_CODE_ecb7();
  if ((char)in_PSW < '\0') {
    return;
  }
  cVar1 = FUN_CODE_7bbf();
  if (cVar1 == '\0') {
    FUN_CODE_07a4();
    FUN_CODE_07aa(0);
    FUN_CODE_07b0(0x32);
    FUN_CODE_9fa1(0);
    FUN_CODE_576c();
    FUN_CODE_07b6();
  }
  else {
    FUN_CODE_07a4();
  }
  FUN_CODE_07bc();
  FUN_CODE_835b(0,0);
  FUN_CODE_ecb7();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_f9cc(0);
  FUN_CODE_ecb7();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_06f0(1);
  uEXTMEM0002 = 0xff;
  in_PSW = in_PSW & 0xdd;
  DAT_EXTMEM_000c = DAT_EXTMEM_000c & 0xfe | 1;
  FUN_CODE_ecb7();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_06f0(8);
  FUN_CODE_06f0(8);
  FUN_CODE_03d8();
  if ((char)in_PSW < '\0') {
    FUN_CODE_d62a();
    if (-1 < (char)in_PSW) {
      FUN_CODE_fecf();
      if ((char)in_PSW < '\0') {
        FUN_CODE_07c2();
        FUN_CODE_a3b1();
        FUN_CODE_e391();
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 cd9b callers: d40a 

byte FUN_CODE_cd9b(char param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  
  bVar2 = DAT_EXTMEM_02a7 & 0x80 ^ 0x80;
  DAT_EXTMEM_d880 = param_4;
  DAT_EXTMEM_d881 = param_2;
  DAT_EXTMEM_d882 = param_3;
  if ((bVar2 == 0) && (bVar2 = FUN_CODE_a734(), bVar2 == 0)) {
    FUN_CODE_a75c();
    FUN_CODE_e2d0(0x1f,0xff,0,2);
    bVar2 = -(((0xfe < DAT_EXTMEM_daa2) << 7) >> 7);
    cVar6 = CARRY1(DAT_EXTMEM_daa1,bVar2) << 7;
    FUN_CODE_e990(DAT_EXTMEM_da84,DAT_EXTMEM_da85,DAT_EXTMEM_daa1 + bVar2,DAT_EXTMEM_daa2 + 1);
    FUN_CODE_a75c();
    bVar2 = FUN_CODE_06f0(1);
    if (cVar6 < '\0') {
      bVar1 = 1;
      bVar2 = FUN_CODE_06f0();
      if (cVar6 < '\0') {
        bVar2 = FUN_CODE_a69c(0x81);
        DAT_INTMEM_2c = bVar1 | bVar2;
        bVar1 = DAT_EXTMEM_0081 & 0xf;
        DAT_INTMEM_2e = DAT_EXTMEM_0083;
        cVar3 = bVar1 - (param_1 - (((DAT_EXTMEM_0083 < DAT_INTMEM_2c) << 7) >> 7));
        DAT_INTMEM_30 = (DAT_EXTMEM_0083 - DAT_INTMEM_2c) + 1;
        DAT_INTMEM_2f = cVar3 - (((0xfe < DAT_EXTMEM_0083 - DAT_INTMEM_2c) << 7) >> 7);
        cVar6 = '\0';
        DAT_INTMEM_2b = param_1;
        DAT_INTMEM_2d = bVar1;
        FUN_CODE_a716(0xd881);
        bVar2 = cVar3 - (cVar6 >> 7);
        bVar4 = DAT_INTMEM_30 - bVar2;
        bVar5 = DAT_INTMEM_2f - (bVar1 - (((DAT_INTMEM_30 < bVar2) << 7) >> 7));
        FUN_CODE_002e();
        bVar1 = 0x80 - (((bVar4 < 2) << 7) >> 7);
        bVar2 = (bVar5 ^ 0x80) - bVar1;
        if ((bVar5 ^ 0x80) < bVar1) {
          bVar2 = FUN_CODE_e744(9,DAT_EXTMEM_d880);
        }
      }
    }
  }
  return bVar2;
}


// @@ dev_b3 ce4c callers: 

byte FUN_CODE_ce4c(undefined1 param_1,byte param_2,char param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_b20f(0);
  bVar3 = (3 < param_4) << 7;
  if (param_4 - 4 != 0) {
    return param_4 - 4;
  }
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf7 | 4;
  if (param_2 == 0) {
    FUN_CODE_b20f();
    while( true ) {
      bVar1 = FUN_CODE_b1a1();
      bVar2 = param_3 - ((char)bVar3 >> 7);
      bVar3 = (bVar1 < bVar2) << 7;
      param_2 = bVar1 - bVar2;
      if (bVar1 >= bVar2) break;
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      DAT_INTMEM_40 = DAT_INTMEM_3e;
      do {
        DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
      } while (DAT_INTMEM_40 != '\0');
      bVar2 = DAT_EXTMEM_ffe5 & 4 ^ 4;
      if (bVar2 != 0) {
        return bVar2;
      }
      DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 4;
      DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + '\x01';
      if (DAT_EXTMEM_d883 == '\0') {
        DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
      }
    }
  }
  else {
    param_2 = param_2 ^ 1;
    if (param_2 == 0) {
      FUN_CODE_b20f();
      while( true ) {
        bVar1 = FUN_CODE_b1a1();
        bVar2 = param_3 - ((char)bVar3 >> 7);
        bVar3 = (bVar1 < bVar2) << 7;
        param_2 = bVar1 - bVar2;
        if (bVar1 >= bVar2) break;
        param_3 = '\0';
        FUN_CODE_05ee(DAT_EXTMEM_d87f);
        bVar3 = bVar3 & 0xdd;
        bVar2 = DAT_EXTMEM_ffe5 & 4 ^ 4;
        if (bVar2 != 0) {
          return bVar2;
        }
        DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 | 4;
        DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + '\x01';
        if (DAT_EXTMEM_d883 == '\0') {
          DAT_EXTMEM_d882 = DAT_EXTMEM_d882 + '\x01';
        }
      }
    }
  }
  return param_2;
}


// @@ dev_b3 cefb callers: 9075 ac6d 

void FUN_CODE_cefb(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_CODE_b114();
  cVar1 = FUN_CODE_b170();
  if (((cVar1 == '\x03') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    cVar1 = '\x01';
    FUN_CODE_c95c();
    if (cVar1 == '\x01') {
      bVar2 = FUN_CODE_b1eb();
      bVar2 = bVar2 | 1;
    }
    else {
      if (cVar1 == '\x02') {
        bVar2 = FUN_CODE_b1eb();
        cVar1 = FUN_CODE_b113(bVar2 | 2);
        bVar2 = FUN_CODE_b121(cVar1 + '\x02');
        bVar2 = bVar2 & 0x87 | 0x40;
        goto LAB_CODE_cfa3;
      }
      if (cVar1 == '\x03') {
        bVar2 = FUN_CODE_b1eb();
        *param_1 = bVar2 | 3;
        goto LAB_CODE_cf87;
      }
      if (cVar1 != '\0') {
        return;
      }
      bVar2 = FUN_CODE_b1eb();
    }
    cVar1 = FUN_CODE_b113(bVar2);
    bVar2 = FUN_CODE_b121(cVar1 + '\x02');
    bVar2 = bVar2 & 0x87 | 0x30;
  }
  else {
    FUN_CODE_b114();
    cVar1 = FUN_CODE_b170();
    if (cVar1 != '\0') {
      return;
    }
    bVar2 = 1;
    FUN_CODE_c95c();
    bVar2 = bVar2 & 0xf;
    bVar3 = FUN_CODE_b1eb();
    *param_1 = bVar3 | bVar2;
    bVar2 = (bVar3 | bVar2) & 0xf;
    if (bVar2 == 3) {
LAB_CODE_cf87:
      cVar1 = FUN_CODE_b114();
      bVar2 = FUN_CODE_b121(cVar1 + '\x02');
      FUN_CODE_1420(bVar2 & 0x87 | 0x68);
      FUN_CODE_c0c7();
      return;
    }
    if (bVar2 == 0) {
      cVar1 = FUN_CODE_b114();
      bVar2 = FUN_CODE_b121(cVar1 + '\x02');
      bVar2 = bVar2 & 0x87;
    }
    else {
      cVar1 = FUN_CODE_b114();
      bVar2 = FUN_CODE_b121(cVar1 + '\x02');
      bVar2 = bVar2 & 0x87;
    }
  }
LAB_CODE_cfa3:
  FUN_CODE_1420(bVar2);
  return;
}


// @@ dev_b3 cfa7 callers: 5184 

void FUN_CODE_cfa7(char param_1,byte param_2,undefined1 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  
  DAT_EXTMEM_d95a = param_2;
  DAT_EXTMEM_d95b = param_3;
  bVar4 = FUN_CODE_d00e(3);
  do {
    bVar2 = param_2 >> 1;
    bVar3 = param_2 << 7;
    cVar5 = bVar4 << 7;
    param_1 = param_1 + -1;
    param_2 = bVar2;
    bVar4 = bVar4 >> 1 | bVar3;
  } while (param_1 != '\0');
  FUN_CODE_6bae();
  if (cVar5 < '\0') {
    bVar4 = FUN_CODE_d00e(0);
    do {
      bVar3 = bVar2 >> 1;
      bVar1 = bVar2 << 7;
      cVar5 = bVar4 << 7;
      param_1 = param_1 + -1;
      bVar2 = bVar3;
      bVar4 = bVar4 >> 1 | bVar1;
    } while (param_1 != '\0');
    FUN_CODE_6bae();
    if (cVar5 < '\0') {
      bVar4 = FUN_CODE_d02f(1);
      do {
        bVar2 = bVar3 << 7;
        cVar5 = bVar4 << 7;
        param_1 = param_1 + -1;
        bVar3 = bVar3 >> 1;
        bVar4 = bVar4 >> 1 | bVar2;
      } while (param_1 != '\0');
      FUN_CODE_6bae();
      if (cVar5 < '\0') {
        FUN_CODE_d02f(2);
        do {
          param_1 = param_1 + -1;
        } while (param_1 != '\0');
        FUN_CODE_6bae();
      }
    }
  }
  return;
}


// @@ dev_b3 d00e callers: cfa7 

byte FUN_CODE_d00e(char param_1,byte param_2)

{
  FUN_CODE_dee8();
  FUN_CODE_002e(DAT_EXTMEM_d95a - (param_1 - (((DAT_EXTMEM_d95b < param_2) << 7) >> 7)),
                DAT_EXTMEM_d95b - param_2);
  return DAT_EXTMEM_d95b;
}


// @@ dev_b3 d02f callers: cfa7 

byte FUN_CODE_d02f(char param_1,byte param_2)

{
  FUN_CODE_dee8();
  FUN_CODE_002e(DAT_EXTMEM_d95a - (param_1 - (((DAT_EXTMEM_d95b < param_2) << 7) >> 7)),
                DAT_EXTMEM_d95b - param_2);
  return DAT_EXTMEM_d95b;
}


// @@ dev_b3 d050 callers: 5bcd 7eef 

void FUN_CODE_d050(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  puVar2 = &DAT_EXTMEM_d87d;
  uVar1 = FUN_CODE_892e(param_2);
  puVar2[1] = uVar1;
  if (DAT_EXTMEM_dce5 == '\0') {
    FUN_CODE_8753(DAT_EXTMEM_dc62,0xdc61);
    FUN_CODE_8918(0x26e3);
    FUN_CODE_878b(param_1);
    FUN_CODE_d0e4();
    uVar1 = FUN_CODE_8753(0xd87d);
    uVar3 = 0x26e3;
  }
  else {
    if (DAT_EXTMEM_dce5 != '\x01') {
      DAT_EXTMEM_dc61 = DAT_EXTMEM_d87d;
      DAT_EXTMEM_dc62 = DAT_EXTMEM_d87e;
      return;
    }
    FUN_CODE_888b(DAT_EXTMEM_dc62,0xdc61);
    FUN_CODE_8787();
    FUN_CODE_8782(0x2799);
    FUN_CODE_8918(0x279a);
    FUN_CODE_878b(param_1);
    FUN_CODE_d0e4();
    FUN_CODE_888b(0xd87d);
    uVar1 = FUN_CODE_8787();
    uVar1 = FUN_CODE_8783(0x2799,uVar1);
    uVar3 = 0x279a;
  }
  FUN_CODE_8919(uVar3,uVar1);
  uVar1 = FUN_CODE_878b(param_1);
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0xb0;
  FUN_CODE_e11a(uVar1);
  DAT_EXTMEM_dc61 = DAT_EXTMEM_d87d;
  DAT_EXTMEM_dc62 = DAT_EXTMEM_d87e;
  return;
}


// @@ dev_b3 d0e4 callers: d050 

undefined1 FUN_CODE_d0e4(undefined1 param_1)

{
  DAT_EXTMEM_d884 = 1;
  DAT_EXTMEM_d885 = 0x10;
  FUN_CODE_e11a(param_1);
  return DAT_EXTMEM_d87e;
}


// @@ dev_b3 d0f7 callers: 9b62 9cb8 

void FUN_CODE_d0f7(char param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if (param_1 == '\x04') {
    _0_7 = DAT_EXTMEM_dbb8 == '\0';
    FUN_CODE_e28a(4);
    if (DAT_EXTMEM_dbb8 == '\x01') {
      FUN_CODE_d191();
    }
    FUN_CODE_efca(4);
    FUN_CODE_ed36(4);
    cVar1 = FUN_CODE_6ba5();
    if (cVar1 == '\x01') {
      FUN_CODE_6c2d();
    }
    else {
      cVar1 = FUN_CODE_6ba5();
      if (((cVar1 != '\x02') && (cVar1 = FUN_CODE_6ba5(), cVar1 != '\x03')) &&
         (cVar1 = FUN_CODE_6ba5(), cVar1 != '\x04')) {
        FUN_CODE_6c2d();
      }
    }
    FUN_CODE_ef93(4);
    _0_7 = DAT_EXTMEM_dbb8 == '\0';
    FUN_CODE_e772(4);
    puVar3 = &DAT_EXTMEM_dbb8;
    if (DAT_EXTMEM_dbb8 == '\x02') {
      FUN_CODE_d191();
      uVar2 = FUN_CODE_6d9c();
      *puVar3 = uVar2;
      FUN_CODE_05ee(DAT_EXTMEM_dbb9,DAT_EXTMEM_dbba);
    }
    DAT_EXTMEM_dc9b = DAT_EXTMEM_dc9b & 0xe3;
  }
  return;
}


// @@ dev_b3 d191 callers: d0f7 

void FUN_CODE_d191(void)

{
  FUN_CODE_05ee(DAT_EXTMEM_dbbb,DAT_EXTMEM_dbbc);
  return;
}


// @@ dev_b3 d19d callers: 96f7 bd35 

void FUN_CODE_d19d(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  DAT_EXTMEM_d87d = param_1;
  if ((param_1 == '\x02') || (param_1 == '\x03')) {
    cVar2 = FUN_CODE_dd5d();
    if (cVar2 != '\x03') {
      FUN_CODE_03d2();
    }
    DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xdf;
    DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfd | 1;
    goto LAB_CODE_d232;
  }
  if (param_1 == '\x04') {
    if ((DAT_EXTMEM_dd02 & 0x1f) == 2) {
      DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xdf;
      FUN_CODE_e5c6();
    }
    goto LAB_CODE_d232;
  }
  if (param_1 == '\x06') {
    FUN_CODE_03d2();
    pbVar4 = &DAT_EXTMEM_db0f;
    uVar1 = DAT_EXTMEM_db0f;
    bVar3 = FUN_CODE_dd1f(DAT_EXTMEM_db0f);
    *pbVar4 = bVar3 & 0xf8 | 5;
    bVar3 = FUN_CODE_dd64(uVar1);
    FUN_CODE_dd2c(bVar3 & 0xfe);
LAB_CODE_d210:
    FUN_CODE_03ba(0x12);
    FUN_CODE_03ba(0x14);
    uVar1 = 0x13;
  }
  else {
    if (param_1 != '\a') {
      if (param_1 != '\x01') goto LAB_CODE_d232;
      FUN_CODE_03d2();
      FUN_CODE_d88c();
      FUN_CODE_dd2d();
      FUN_CODE_e5c6();
      goto LAB_CODE_d210;
    }
    FUN_CODE_03d2();
    FUN_CODE_d88c();
    FUN_CODE_dd2c(DAT_EXTMEM_dafd & 0xfb);
    uVar1 = 0x12;
  }
  FUN_CODE_03ba(uVar1);
LAB_CODE_d232:
  FUN_CODE_f8c9();
  FUN_CODE_04b6(BANK0_R7,DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b3 d23f callers: 

void FUN_CODE_d23f(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d9c8 = DAT_EXTMEM_d9c8 + 1;
  uVar1 = FUN_CODE_8940();
  cVar2 = -0x80;
  FUN_CODE_16f6(uVar1,uVar1,0xff,0xff,uVar1);
  if ((cVar2 < '\0') && (0x3a < DAT_EXTMEM_d9c8)) {
    DAT_EXTMEM_d9c6 = -1;
    DAT_EXTMEM_d9c7 = -1;
    DAT_EXTMEM_d9c8 = 0x3b;
  }
  if (0x3b < DAT_EXTMEM_d9c8) {
    DAT_EXTMEM_d9c7 = DAT_EXTMEM_d9c7 + '\x01';
    if (DAT_EXTMEM_d9c7 == '\0') {
      DAT_EXTMEM_d9c6 = DAT_EXTMEM_d9c6 + '\x01';
    }
    DAT_EXTMEM_d9c8 = 0;
  }
  if ((DAT_EXTMEM_dc5e >> 3 & 1) == 1) {
    puVar3 = &DAT_EXTMEM_dce5;
    if (DAT_EXTMEM_dce5 == '\0') {
      FUN_CODE_8940(DAT_EXTMEM_dc5e);
      FUN_CODE_880c();
      *puVar3 = 0x40;
      puVar3[1] = 6;
      FUN_CODE_894b(0xd,9);
      puVar3 = &DAT_EXTMEM_d9c8;
      FUN_CODE_880d(0,0,0,DAT_EXTMEM_d9c8);
      *puVar3 = 0x20;
      puVar3[1] = 7;
      FUN_CODE_894b(0x14,9);
    }
  }
  else if (DAT_EXTMEM_d9c8 % 0x14 != 0) goto LAB_CODE_d2d8;
  FUN_CODE_12b4();
LAB_CODE_d2d8:
  FUN_CODE_03b4(0xc,0xea,0x60);
  return;
}


// @@ dev_b3 d2e1 callers: 

void FUN_CODE_d2e1(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  
  _0_6 = '\0';
  bVar3 = (DAT_EXTMEM_dbc7 >> 4) << 7;
  if ((DAT_EXTMEM_dbc7 >> 5 & 1) == 1) {
    DAT_EXTMEM_d89e = 0x1f;
    cVar1 = '\0';
    FUN_CODE_083a(2,0);
    if (DAT_EXTMEM_dbc4 != cVar1) {
      DAT_EXTMEM_d88d = 0xe0;
      DAT_EXTMEM_d88e = DAT_EXTMEM_dbc4;
      FUN_CODE_0864(2,0,0);
      _0_6 = '\x01';
    }
    if ((DAT_EXTMEM_dbc7 & 1) != 0) {
      DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xfe;
      bVar3 = bVar3 & 0xdd;
      _0_6 = '\x01';
    }
    FUN_CODE_e312(DAT_EXTMEM_dbc1,3);
    if ((char)bVar3 < '\0') {
      uVar2 = FUN_CODE_b1f5(0xdbc7,DAT_EXTMEM_dbc1);
      FUN_CODE_086a(uVar2);
      _0_6 = '\x01';
    }
    if ((_0_6 != '\0') && (FUN_CODE_f870(3), (char)bVar3 < '\0')) {
      FUN_CODE_0870(4);
    }
    DAT_INTMEM_2b = 2;
    do {
      uVar2 = 0;
      FUN_CODE_082e(DAT_INTMEM_2b,0);
      DAT_EXTMEM_d8c4 = uVar2;
      FUN_CODE_0834(DAT_INTMEM_2b,0x22,0);
      DAT_INTMEM_2b = DAT_INTMEM_2b + 1;
    } while ((DAT_INTMEM_2b < 0x10) << 7 < '\0');
    DAT_EXTMEM_dbc7 = DAT_EXTMEM_dbc7 & 0xdf;
  }
  return;
}


// @@ dev_b3 d37c callers: 77eb 8b31 

undefined1 FUN_CODE_d37c(void)

{
  char in_PSW;
  
  DAT_EXTMEM_d883 = 0;
  if (_0_6 == '\0') {
    if ((DAT_EXTMEM_02a4 & 0xe0) == 0xe0) {
      if ((DAT_EXTMEM_02a4 & 0x18) == 0x18) {
        DAT_EXTMEM_d883 = 2;
      }
      else {
        DAT_EXTMEM_d883 = 1;
      }
    }
    else {
      DAT_EXTMEM_d883 = 0;
    }
    DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 0xf8;
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 | 1;
    FUN_CODE_03b4(0x1e,0,0x2d);
  }
  else {
    _1_2 = 1;
    FUN_CODE_071a(8,2,0xa4,0,0x2d);
    _1_2 = 1;
    FUN_CODE_071a(0xe0,2,0xa4,0,0x14);
    if (in_PSW < '\0') {
      if ((DAT_EXTMEM_02a4 & 0x18) == 0x18) {
        DAT_EXTMEM_d883 = 2;
      }
      else {
        DAT_EXTMEM_d883 = 1;
      }
    }
    else {
      DAT_EXTMEM_d883 = 0;
    }
    DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfe;
  }
  return DAT_EXTMEM_d883;
}


// @@ dev_b3 d40a callers: bf06 

void FUN_CODE_d40a(byte param_1,char param_2,byte param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  
  DAT_EXTMEM_d87e = param_3;
  DAT_EXTMEM_d87f = param_1;
  if (param_3 != 2) {
    cVar6 = (param_3 < 3) << 7;
    bVar3 = param_3;
    if (param_3 != 3) goto LAB_CODE_d440;
  }
  cVar5 = ((DAT_EXTMEM_da7f < 0x49) << 7) >> 7;
  bVar1 = DAT_EXTMEM_da7e < (byte)-cVar5;
  cVar6 = bVar1 << 7;
  bVar3 = DAT_EXTMEM_da7e + cVar5;
  if (bVar1) {
    bVar3 = FUN_CODE_ea28();
    cVar6 = (param_1 < 10) << 7;
    param_3 = param_1;
    if (param_1 == 10) {
      param_3 = DAT_EXTMEM_d87f;
      bVar3 = FUN_CODE_e744(4);
    }
  }
LAB_CODE_d440:
  FUN_CODE_b818(bVar3,0xda88);
  param_3 = param_3 - (cVar6 >> 7);
  cVar4 = DAT_EXTMEM_daa0 - param_3;
  bVar3 = param_2 - (((DAT_EXTMEM_daa0 < param_3) << 7) >> 7);
  cVar6 = (DAT_EXTMEM_da9f < bVar3) << 7;
  cVar5 = DAT_EXTMEM_da9f - bVar3;
  FUN_CODE_002e();
  FUN_CODE_b7d9();
  if (-1 < cVar6) {
    return;
  }
  FUN_CODE_b818(0xda7c);
  bVar3 = cVar4 - (cVar6 >> 7);
  bVar2 = cVar5 - (((DAT_EXTMEM_da9e < bVar3) << 7) >> 7);
  cVar6 = (DAT_EXTMEM_da9d < bVar2) << 7;
  FUN_CODE_002e(DAT_EXTMEM_da9d - bVar2,DAT_EXTMEM_da9e - bVar3);
  FUN_CODE_b7d9();
  if (cVar6 < '\0') {
    return;
  }
  if ((DAT_EXTMEM_d87e == 2) || (DAT_EXTMEM_d87e == 3)) {
    FUN_CODE_cd9b(DAT_EXTMEM_da9d,DAT_EXTMEM_da9e,DAT_EXTMEM_d87f);
  }
  return;
}


// @@ dev_b3 d496 callers: 

void FUN_CODE_d496(char param_1)

{
  DAT_EXTMEM_d87d = param_1;
  switch(param_1) {
  case '\0':
    break;
  case '\x01':
    break;
  case '\x02':
    break;
  case '\x03':
    goto LAB_CODE_d4f1;
  case '\x04':
    return;
  case '\x05':
    break;
  case '\x06':
    goto LAB_CODE_d4f1;
  case '\a':
    FUN_CODE_d50f();
    FUN_CODE_d518();
    FUN_CODE_f42d(DAT_EXTMEM_d87d);
    return;
  case '\b':
LAB_CODE_d4f1:
    FUN_CODE_08ac(param_1);
    FUN_CODE_f42d(DAT_EXTMEM_d87d);
    FUN_CODE_f7cd();
LAB_CODE_d506:
    FUN_CODE_08b2(DAT_EXTMEM_d87d);
switchD_CODE_d4a6_default:
    return;
  case '\t':
    goto LAB_CODE_d506;
  default:
    goto switchD_CODE_d4a6_default;
  }
  FUN_CODE_d50f();
  _0_6 = 1;
  FUN_CODE_08a6();
  FUN_CODE_d518();
  if ((DAT_EXTMEM_d87d == '\x05') || (DAT_EXTMEM_d87d == '\x01')) {
    FUN_CODE_f42d();
  }
  FUN_CODE_fcfc();
  return;
}


// @@ dev_b3 d50f callers: d496 

void FUN_CODE_d50f(void)

{
  FUN_CODE_08ac(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b3 d518 callers: d496 

void FUN_CODE_d518(void)

{
  FUN_CODE_08b2(DAT_EXTMEM_d87d);
  return;
}


// @@ dev_b3 d521 callers: d6a8 

byte FUN_CODE_d521(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar1 = FUN_CODE_ab9f();
  if (((2 < bVar1) && (bVar1 != 9)) && (bVar1 - 8 != 0)) {
    return bVar1 - 8;
  }
  pbVar4 = &DAT_EXTMEM_db0f;
  bVar1 = DAT_EXTMEM_db0f;
  FUN_CODE_ab45();
  if ((*pbVar4 & 7) == 5) {
    bVar1 = FUN_CODE_ab5b(0xdb0f);
    if (-1 < (char)((bVar1 >> 1) << 7)) {
      return bVar1 >> 2 | bVar1 << 7;
    }
    bVar1 = DAT_EXTMEM_dafa;
    if ((DAT_EXTMEM_dafa >> 4 & 1) != 0) {
      bVar1 = 0x11;
      FUN_CODE_03ba();
      pbVar4 = &DAT_EXTMEM_dafa;
      DAT_EXTMEM_dafa = DAT_EXTMEM_dafa | 4;
      bVar2 = FUN_CODE_abd0();
      *pbVar4 = bVar2 | 0x80;
      *pbVar4 = bVar2 & 0xef | 0x80;
    }
    bVar2 = FUN_CODE_0342();
    if (bVar1 != 3) {
      return bVar2;
    }
    pbVar4 = &DAT_EXTMEM_dd0e;
    bVar1 = DAT_EXTMEM_dd0e & 0xf0;
  }
  else {
    pbVar4 = &DAT_EXTMEM_dafa;
    bVar2 = DAT_EXTMEM_dafa & 0x3f | 0x40;
    DAT_EXTMEM_dafa = bVar2;
    bVar3 = FUN_CODE_ab5c(bVar1);
    *pbVar4 = bVar3 | 1;
    DAT_EXTMEM_dafa = bVar2 & 0xf7;
    pbVar4 = &DAT_EXTMEM_dafa;
    FUN_CODE_abeb();
    if (bVar2 == 9) {
      *pbVar4 = bVar1 & 0xe1;
      return bVar1 & 0xe1;
    }
    if ((bVar2 ^ 8) != 0) {
      return bVar2 ^ 8;
    }
    bVar1 = FUN_CODE_ac58();
  }
  *pbVar4 = bVar1 | 2;
  return bVar1 | 2;
}


// @@ dev_b3 d5a6 callers: ccea 

void FUN_CODE_d5a6(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  byte param_5)

{
  byte bVar1;
  
  DAT_EXTMEM_d884 = param_4;
  DAT_EXTMEM_d885 = param_3;
  DAT_EXTMEM_d886 = param_2;
  FUN_CODE_fe24();
  DAT_EXTMEM_da0d = DAT_EXTMEM_da0d & 199 | (param_5 & 7) << 3;
  FUN_CODE_f1e1();
  FUN_CODE_7b57(0xdccf);
  bVar1 = FUN_CODE_13da();
  bVar1 = bVar1 >> 3;
  FUN_CODE_ee8b();
  FUN_CODE_f9c5();
  bVar1 = bVar1 << 6;
  DAT_EXTMEM_da0d = DAT_EXTMEM_da0d & 0x3f | bVar1;
  FUN_CODE_f6ec();
  DAT_EXTMEM_da0d = DAT_EXTMEM_da0d & 0xf8 | bVar1 & 7;
  FUN_CODE_93c4(bVar1 & 7);
  FUN_CODE_835b(0,0);
  FUN_CODE_7b54();
  thunk_FUN_CODE_dabb();
  FUN_CODE_7b54();
  DAT_EXTMEM_da0a = FUN_CODE_1548(4);
  DAT_EXTMEM_da09 = param_1;
  FUN_CODE_ef20();
  FUN_CODE_0798(2);
  return;
}


// @@ dev_b3 d62a callers: ccea 

void FUN_CODE_d62a(char param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  char cVar9;
  
  _1_0 = 0;
  FUN_CODE_f496();
  DAT_EXTMEM_3040 = DAT_EXTMEM_3040 & 0xfe;
  DAT_INTMEM_2b = param_1;
  DAT_INTMEM_2c = param_2;
  DAT_INTMEM_2d = param_3;
  DAT_INTMEM_2e = param_4;
  uVar4 = FUN_CODE_b79e();
  cVar9 = -0x80;
  FUN_CODE_170c(DAT_INTMEM_2b,DAT_INTMEM_2c,DAT_INTMEM_2d,DAT_INTMEM_2e,uVar4);
  if (cVar9 < '\0') {
    bVar7 = FUN_CODE_b7a2();
    cVar5 = bVar7 - DAT_INTMEM_2e;
    bVar7 = DAT_INTMEM_2d - (((bVar7 < DAT_INTMEM_2e) << 7) >> 7);
    cVar6 = param_3 - bVar7;
    bVar7 = DAT_INTMEM_2c - (((param_3 < bVar7) << 7) >> 7);
    cVar9 = param_2 - bVar7;
    param_1 = param_1 - (DAT_INTMEM_2b - (((param_2 < bVar7) << 7) >> 7));
  }
  else {
    bVar7 = DAT_EXTMEM_da91 - (cVar9 >> 7);
    cVar5 = DAT_INTMEM_2e - bVar7;
    bVar7 = DAT_EXTMEM_da90 - (((DAT_INTMEM_2e < bVar7) << 7) >> 7);
    cVar6 = DAT_INTMEM_2d - bVar7;
    bVar7 = DAT_EXTMEM_da8f - (((DAT_INTMEM_2d < bVar7) << 7) >> 7);
    cVar9 = DAT_INTMEM_2c - bVar7;
    param_1 = DAT_INTMEM_2b - (DAT_EXTMEM_da8e - (((DAT_INTMEM_2c < bVar7) << 7) >> 7));
  }
  uVar3 = BANK0_R7;
  uVar2 = BANK0_R6;
  uVar1 = BANK0_R5;
  uVar4 = BANK0_R4;
  uVar8 = FUN_CODE_b79e(param_1,cVar9,cVar6,cVar5);
  FUN_CODE_171d(8,uVar8);
  FUN_CODE_b83f();
  BANK0_R4 = uVar4;
  BANK0_R5 = uVar1;
  BANK0_R6 = uVar2;
  BANK0_R7 = uVar3;
  FUN_CODE_170c();
  return;
}


// @@ dev_b3 d6a8 callers: 

void FUN_CODE_d6a8(char param_1)

{
  char cVar1;
  char in_PSW;
  
  FUN_CODE_b56c();
  FUN_CODE_ecb7();
  if ((in_PSW < '\0') && (cVar1 = FUN_CODE_abb7(), cVar1 == '\x02')) {
    return;
  }
  cVar1 = FUN_CODE_ac39();
  if ((((cVar1 != '\a') && (param_1 != '\0')) && (FUN_CODE_0510(), -1 < in_PSW)) &&
     ((FUN_CODE_05a6(), param_1 == '\0' && (cVar1 = FUN_CODE_ab5b(0xdb0f), -1 < cVar1 << 7)))) {
    if (-1 < (char)((DAT_EXTMEM_dafa >> 2) << 7)) {
      FUN_CODE_a78c(DAT_EXTMEM_dafa >> 3 | (DAT_EXTMEM_dafa >> 1) << 7,DAT_EXTMEM_dafa);
    }
    if ((char)((DAT_EXTMEM_dafa >> 1) << 7) < '\0') {
      FUN_CODE_db24(DAT_EXTMEM_db0f);
      DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xfd;
    }
    if ((char)(DAT_EXTMEM_dafa << 7) < '\0') {
      FUN_CODE_cc39(DAT_EXTMEM_db0f);
      DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xfe;
    }
    FUN_CODE_b872(DAT_EXTMEM_db0f);
    FUN_CODE_d521();
  }
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xfd;
  return;
}


// @@ dev_b3 d725 callers: 96f7 

void FUN_CODE_d725(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte in_PSW;
  
  cVar3 = FUN_CODE_e60a();
  if (cVar3 == '\b') {
    return;
  }
  FUN_CODE_e618();
  if (((char)in_PSW < '\0') && (FUN_CODE_e6ba(), -1 < (char)in_PSW)) {
    return;
  }
  FUN_CODE_f7ac();
  if ((char)in_PSW < '\0') {
    bVar4 = FUN_CODE_e5f9();
    uVar1 = BANK0_R7;
    in_PSW = in_PSW & 0xdd;
    FUN_CODE_f8c9(bVar4 & 7);
    uVar2 = BANK0_R7;
    BANK0_R7 = uVar1;
    FUN_CODE_afe9(uVar2);
    if ((char)in_PSW < '\0') {
      return;
    }
    if ((_9_2 != '\0') &&
       ((FUN_CODE_f85c(), (char)in_PSW < '\0' || (cVar3 = FUN_CODE_e60a(), cVar3 == '\x04')))) {
      FUN_CODE_e5f9();
      in_PSW = in_PSW & 0xdd;
      _9_2 = '\0';
    }
  }
  FUN_CODE_f85c();
  if (-1 < (char)in_PSW) {
    return;
  }
  FUN_CODE_03d8();
  if (((char)in_PSW < '\0') && (FUN_CODE_fecf(), (char)in_PSW < '\0')) {
    return;
  }
  return;
}


// @@ dev_b3 d79f callers: 48ae 515e 514a 4f6e 4ce8 5075 5176 50ea 516a 

char FUN_CODE_d79f(char param_1,char param_2,char param_3,byte param_4,byte param_5,byte param_6)

{
  byte bVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87f = param_5;
  DAT_EXTMEM_d880 = param_6;
  DAT_EXTMEM_d881 = param_3;
  DAT_EXTMEM_d882 = param_4;
  if (DAT_EXTMEM_dc64 == '\x02') {
    bVar1 = param_1 - (((param_6 < param_2 + 1U) << 7) >> 7);
    if (param_5 < bVar1) {
      if (_0_6 == '\0') {
        return param_5 - bVar1;
      }
LAB_CODE_d7f5:
      puVar2 = &DAT_EXTMEM_d881;
      goto LAB_CODE_d810;
    }
    DAT_EXTMEM_d880 = param_6 - 1;
    DAT_EXTMEM_d87f = param_5 + (-1 - (((param_6 != 0) << 7) >> 7));
  }
  else if (DAT_EXTMEM_dc64 == '\x01') {
    bVar1 = param_3 - (((param_6 < param_4) << 7) >> 7);
    if (bVar1 <= param_5) {
      if (_0_6 != '\0') {
        return param_5 - bVar1;
      }
      goto LAB_CODE_d7f5;
    }
    DAT_EXTMEM_d880 = param_6 + 1;
    if (DAT_EXTMEM_d880 == 0) {
      DAT_EXTMEM_d87f = param_5 + 1;
    }
  }
  puVar2 = &DAT_EXTMEM_d87f;
LAB_CODE_d810:
  return puVar2[1];
}


// @@ dev_b3 d816 callers: 6373 

void FUN_CODE_d816(byte param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6bee();
  if (param_1 < 1U - (((bVar1 < 0xb3) << 7) >> 7)) {
    DAT_EXTMEM_1da2 = 4;
  }
  else if (param_1 < 3U - (((bVar1 < 0x6b) << 7) >> 7)) {
    DAT_EXTMEM_1da2 = 6;
  }
  else if (param_1 < 8U - (((bVar1 < 0xca) << 7) >> 7)) {
    DAT_EXTMEM_1da2 = 9;
  }
  else {
    DAT_EXTMEM_1da2 = 0xc;
  }
  DAT_EXTMEM_1da4 = 0xf;
  DAT_EXTMEM_1db4 = 0xf;
  DAT_EXTMEM_1dc4 = 0xf;
  DAT_EXTMEM_1da5 = 0;
  DAT_EXTMEM_1db5 = 0;
  DAT_EXTMEM_1dc5 = 0;
  DAT_EXTMEM_1da6 = 0;
  DAT_EXTMEM_1db6 = 0;
  DAT_EXTMEM_1dc6 = 0;
  DAT_EXTMEM_1db2 = DAT_EXTMEM_1da2;
  DAT_EXTMEM_1dc2 = DAT_EXTMEM_1da2;
  FUN_CODE_6cf8(0x17);
  FUN_CODE_6cf8(0);
  return;
}


// @@ dev_b3 d88c callers: d19d 

void FUN_CODE_d88c(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte in_PSW;
  
  bVar1 = FUN_CODE_ac49(0);
  *param_1 = bVar1 | 4;
  *param_1 = bVar1 | 5;
  in_PSW = in_PSW & 0xdd;
  *param_1 = bVar1 & 0xf7 | 5;
  cVar2 = FUN_CODE_ac39();
  if ((cVar2 != '\a') && (param_2 != '\b')) {
    cVar2 = FUN_CODE_abe1();
    if (cVar2 == '\x02') goto LAB_CODE_d8b9;
  }
  param_1 = (byte *)0xdafa;
  in_PSW = in_PSW & 0xdd;
  DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0x3f | 0x50;
LAB_CODE_d8b9:
  FUN_CODE_03ba(0x11);
  cVar2 = '\0';
  while( true ) {
    FUN_CODE_abaf(cVar2);
    if (-1 < (char)in_PSW) break;
    cVar3 = FUN_CODE_ab9f();
    if ((((cVar3 != '\x03') && (cVar3 != '\n')) && (cVar3 != '\v')) && (cVar3 != '\x06')) {
      FUN_CODE_ab45(cVar2);
      in_PSW = in_PSW & 0xdd;
      *param_1 = *param_1 & 0xf8 | 5;
    }
    FUN_CODE_ab45(cVar2);
    in_PSW = in_PSW & 0xdd;
    *param_1 = *param_1 & 0xe7;
    bVar1 = FUN_CODE_ab5c(cVar2);
    in_PSW = in_PSW & 0xdd;
    *param_1 = bVar1 & 0xfe;
    bVar1 = FUN_CODE_ab5c(cVar2);
    in_PSW = in_PSW & 0xdd;
    *param_1 = bVar1 & 0xfd;
    cVar2 = cVar2 + '\x01';
  }
  return;
}


// @@ dev_b3 d901 callers: 77eb 

void FUN_CODE_d901(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  
  _1_2 = 1;
  bVar1 = 0;
  FUN_CODE_071a(1,2,0xcb,0);
  if (in_PSW < '\0') {
    DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xfe;
    bVar2 = FUN_CODE_6cd4();
    if (((bVar2 & 1) == 0) || ((bVar1 >> 5 & 1) != 1)) {
      cVar3 = FUN_CODE_6cdd();
      if (cVar3 == '\0') {
        DAT_EXTMEM_d8c1 = 0xc;
        FUN_CODE_07c8(0x33,0,2,0xc9);
        FUN_CODE_6bc8();
        FUN_CODE_0348();
      }
    }
    return;
  }
  FUN_CODE_6b56(0x2af);
  bVar2 = FUN_CODE_6cd4();
  if (((bVar2 & 1) == 0) || ((bVar1 >> 5 & 1) != 1)) {
    cVar3 = FUN_CODE_6cdd();
    if (cVar3 == '\0') {
      FUN_CODE_03ba(0x24);
    }
    DAT_EXTMEM_d8c1 = 0;
    FUN_CODE_07c8(0x33,0,2,0xc9);
  }
  return;
}


// @@ dev_b3 d976 callers: e68b 

void FUN_CODE_d976(undefined1 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_EXTMEM_d8c7;
  DAT_EXTMEM_d8c7 = param_1;
  FUN_CODE_1b0e(200,0xd8,1,0,0,2);
  FUN_CODE_6d1c();
  *puVar1 = 0xd8;
  puVar1 = puVar1 + 1;
  *puVar1 = 200;
  _1_3 = 1;
  FUN_CODE_6c24(0xc0);
  FUN_CODE_07da();
  FUN_CODE_d9cd();
  FUN_CODE_d9cd();
  FUN_CODE_6d1c();
  *puVar1 = 0xd8;
  puVar1[1] = 0xc9;
  _1_3 = 1;
  FUN_CODE_07da(0,1,0xc0,2,0xc3);
  if (DAT_EXTMEM_d8c8 == DAT_EXTMEM_d8c9) {
    return;
  }
  return;
}


// @@ dev_b3 d9cd callers: d976 

void FUN_CODE_d9cd(void)

{
  DAT_EXTMEM_02a4 = DAT_EXTMEM_02a4 & 7 | 8;
  _1_2 = 1;
  FUN_CODE_071a(8,2,0xa4,0,0x2d);
  return;
}


// @@ dev_b3 da52 callers: a8ca 

void FUN_CODE_da52(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_EXTMEM_d8b4 = param_3;
  DAT_EXTMEM_d8b5 = param_4;
  DAT_EXTMEM_d8b6 = param_1;
  DAT_EXTMEM_d8b7 = param_2;
  FUN_CODE_1829(0xd8b8);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd8bc);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_e4b5(DAT_EXTMEM_da7d,0xda88,DAT_EXTMEM_da7c);
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd8b8);
}


// @@ dev_b3 dabb callers: 

void FUN_CODE_dabb(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if ((DAT_EXTMEM_da15 <
      (byte)(DAT_EXTMEM_da2b - (((DAT_EXTMEM_da16 < DAT_EXTMEM_da2c + 1U) << 7) >> 7))) << 7 < '\0')
  {
    FUN_CODE_1580(DAT_EXTMEM_da15,DAT_EXTMEM_da16);
    puVar3 = &DAT_EXTMEM_da15;
  }
  else {
    FUN_CODE_1580(DAT_EXTMEM_da2b,DAT_EXTMEM_da2c);
    puVar3 = &DAT_EXTMEM_da2b;
  }
  FUN_CODE_159f(*puVar3,4,puVar3[1]);
  bVar1 = DAT_EXTMEM_da35;
  bVar2 = DAT_EXTMEM_da36;
  if ((DAT_EXTMEM_da21 < DAT_EXTMEM_da35 - (((DAT_EXTMEM_da22 < DAT_EXTMEM_da36 + 1) << 7) >> 7)) <<
      7 < '\0') {
    bVar1 = DAT_EXTMEM_da21;
    bVar2 = DAT_EXTMEM_da22;
  }
  FUN_CODE_159f(bVar1,2,bVar2);
  FUN_CODE_159f(bVar1,6,bVar2);
  return;
}


// @@ dev_b3 db24 callers: d6a8 

void FUN_CODE_db24(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = FUN_CODE_ab95();
  DAT_EXTMEM_d87c = (byte)(&DAT_CODE_489d)[bVar1] >> 4;
  DAT_EXTMEM_d87d = (&DAT_CODE_489d)[bVar1] & 0xf;
  if (DAT_EXTMEM_d87d == 4) {
    FUN_CODE_05d0(DAT_EXTMEM_d87c);
  }
  FUN_CODE_9b62(DAT_EXTMEM_dafa >> 6,DAT_EXTMEM_d87d,DAT_EXTMEM_dafa,DAT_EXTMEM_d87c);
  if (DAT_EXTMEM_d87d == 4) {
    cVar2 = FUN_CODE_abb7();
    if (cVar2 == '\x02') {
      FUN_CODE_05d6(DAT_EXTMEM_d87c);
    }
  }
  else if ((DAT_EXTMEM_d87d - 2 < 4) && (cVar2 = FUN_CODE_abb7(), cVar2 == '\x02')) {
    FUN_CODE_f213(DAT_EXTMEM_d87c);
    return;
  }
  return;
}


// @@ dev_b3 db8c callers: 

void FUN_CODE_db8c(char param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = DAT_EXTMEM_ffe5;
  if ((DAT_EXTMEM_ffe5 & 0xc) == 0xc) {
    FUN_CODE_ed17();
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
    bVar1 = DAT_EXTMEM_ffe5 | 4;
    if ((DAT_EXTMEM_ffe5 & 0xc | 4) == 0xc) {
      DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf7 | 4;
      cVar2 = FUN_CODE_b150();
      bVar1 = DAT_EXTMEM_ffe5;
      if (cVar2 == '\x01' && param_1 == '\0') {
        DAT_EXTMEM_dc9a = DAT_EXTMEM_dc9a | 0x20;
      }
    }
  }
  DAT_EXTMEM_ffe5 = bVar1;
  return;
}


// @@ dev_b3 dbf3 callers: f8c0 

void FUN_CODE_dbf3(void)

{
  DAT_EXTMEM_da2b = 8;
  DAT_EXTMEM_da2c = 0;
  DAT_EXTMEM_da2f = 8;
  DAT_EXTMEM_da30 = 0;
  DAT_EXTMEM_da27 = 8;
  DAT_EXTMEM_da28 = 0xa0;
  DAT_EXTMEM_da29 = 0;
  DAT_EXTMEM_da2a = 0x30;
  DAT_EXTMEM_da2d = 0;
  DAT_EXTMEM_da2e = 0x30;
  DAT_EXTMEM_da35 = 6;
  DAT_EXTMEM_da36 = 0;
  DAT_EXTMEM_da39 = 6;
  DAT_EXTMEM_da3a = 0;
  DAT_EXTMEM_da31 = 6;
  DAT_EXTMEM_da32 = 0xe;
  DAT_EXTMEM_da33 = 0;
  DAT_EXTMEM_da34 = 6;
  DAT_EXTMEM_da37 = 0;
  DAT_EXTMEM_da38 = 6;
  DAT_EXTMEM_da0b = 2;
  DAT_EXTMEM_da0c = 0x58;
  return;
}


// @@ dev_b3 dc56 callers: f8c0 

void FUN_CODE_dc56(void)

{
  FUN_CODE_7aa5(DAT_EXTMEM_da34,0xda33);
  FUN_CODE_7aa5(DAT_EXTMEM_da38,0xda37);
  FUN_CODE_7aa8(0xda35,DAT_EXTMEM_da36 + '\x01');
  FUN_CODE_7aa8(0xda39,DAT_EXTMEM_da3a + '\x01');
  FUN_CODE_7aa8(0xda29,DAT_EXTMEM_da2a + '\x01');
  FUN_CODE_7aa8(0xda2d,DAT_EXTMEM_da2e + '\x01');
  FUN_CODE_7aa8(0xda2b,DAT_EXTMEM_da2c + '\x01');
  FUN_CODE_7aa8(0xda2f,DAT_EXTMEM_da30 + '\x01');
  return;
}


// @@ dev_b3 dcb9 callers: b872 

void FUN_CODE_dcb9(byte *param_1,byte param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\x04') {
    bVar1 = FUN_CODE_6d88();
    if ((bVar1 & 1) != 0) {
      *param_1 = param_2 & 0xdf;
      return;
    }
  }
  if ((param_3 == '\x04') && ((DAT_EXTMEM_ffe5 & 8) != 8)) {
    bVar1 = FUN_CODE_6d92();
    if ((bVar1 & 1) != 1) {
      FUN_CODE_6c6d();
    }
  }
  FUN_CODE_6a96(DAT_EXTMEM_02e6 & 0x4f);
  FUN_CODE_6c02(DAT_EXTMEM_02ef & 0xbf | 0x40);
  FUN_CODE_05ee(0,5);
  if (((DAT_EXTMEM_02e6 & 0x44) == 0x40) && ((DAT_EXTMEM_02ef & 0x40) == 0x40)) {
    return;
  }
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0x7f;
  return;
}


// @@ dev_b3 dd1b callers: e84d 921e 

undefined1 FUN_CODE_dd1b(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1bU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_db0f * '\x02' - 0x1c);
}


// @@ dev_b3 dd1f callers: d19d 921e 

undefined1 FUN_CODE_dd1f(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1bU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x1c)
  ;
}


// @@ dev_b3 dd2c callers: d19d 

void FUN_CODE_dd2c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x9f;
  DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfc;
  return;
}


// @@ dev_b3 dd2d callers: d19d 

void FUN_CODE_dd2d(void)

{
  DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0x9f;
  DAT_EXTMEM_dd04 = DAT_EXTMEM_dd04 & 0xfc;
  return;
}


// @@ dev_b3 dd42 callers: 921e 

byte FUN_CODE_dd42(void)

{
  return DAT_EXTMEM_dd0e >> 4;
}


// @@ dev_b3 dd4b callers: e5c6 

undefined1 FUN_CODE_dd4b(void)

{
  return DAT_EXTMEM_da04;
}


// @@ dev_b3 dd5d callers: d19d fe10 921e f403 

byte FUN_CODE_dd5d(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b3 dd64 callers: d19d 921e 

undefined1 FUN_CODE_dd64(char param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1aU < (byte)(param_1 * '\x02')) << 7) >> 7),param_1 * '\x02' - 0x1b)
  ;
}


// @@ dev_b3 dd71 callers: 921e 

byte FUN_CODE_dd71(void)

{
  return DAT_EXTMEM_dafa >> 3;
}


// @@ dev_b3 dd7c callers: 

void thunk_FUN_CODE_ff3d(void)

{
  FUN_CODE_ff00();
  FUN_CODE_dd7f(0xd87d,2,0);
  return;
}


// @@ dev_b3 dd7f callers: ff3d 

void FUN_CODE_dd7f(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  bool bVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_CODE_c23a(0x7f,0x8d,0x43,0xd8);
  FUN_CODE_c266(0xd885);
  FUN_CODE_c265();
  FUN_CODE_c265();
  FUN_CODE_c222(DAT_EXTMEM_d87d,DAT_EXTMEM_d87e);
  FUN_CODE_c222();
  FUN_CODE_c222();
  bVar1 = DAT_EXTMEM_d9d8 != '\0';
  if (bVar1) {
    FUN_CODE_ddcf(0x7f,0xd8,1,1);
  }
  else {
    FUN_CODE_ddcf(0x7f,0xd8,1,0);
  }
  FUN_CODE_1092(!bVar1);
  FUN_CODE_1098(1);
  return;
}


// @@ dev_b3 ddcf callers: dd7f 

void FUN_CODE_ddcf(void)

{
  FUN_CODE_1092();
  return;
}


// @@ dev_b3 ddd9 callers: f562 

char FUN_CODE_ddd9(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_8859(0xd87f);
  puVar3 = &DAT_EXTMEM_d882;
  uVar2 = FUN_CODE_892e();
  *puVar3 = uVar2;
  for (; DAT_EXTMEM_d884 < DAT_EXTMEM_d880; DAT_EXTMEM_d884 = DAT_EXTMEM_d884 + 1) {
    FUN_CODE_88ef(DAT_EXTMEM_d882,DAT_EXTMEM_d883);
    FUN_CODE_1230(0x4c,0x20);
    FUN_CODE_88ef(DAT_EXTMEM_d881,DAT_EXTMEM_d882,DAT_EXTMEM_d883);
    FUN_CODE_1230(0x40);
    bVar1 = CARRY1(DAT_EXTMEM_d883,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d882 = DAT_EXTMEM_d882 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d884 - DAT_EXTMEM_d880;
}


// @@ dev_b3 de35 callers: afe9 

void FUN_CODE_de35(void)

{
  if (((DAT_EXTMEM_1617 & 7) != 0) && (((DAT_EXTMEM_1616 & 0x70) >> 4 & DAT_EXTMEM_1617 & 7) != 0))
  {
    return;
  }
  if (((DAT_EXTMEM_161c & 0x80) == 0x80) && ((DAT_EXTMEM_1603 & 0x80) == 0x80)) {
    return;
  }
  if (((DAT_EXTMEM_1618 & 0x33) == 0) || ((DAT_EXTMEM_1618 & 0x33 & DAT_EXTMEM_1603 & 0x33) == 0)) {
    return;
  }
  return;
}


// @@ dev_b3 de8f callers: 

void FUN_CODE_de8f(char param_1)

{
  if (param_1 != '\x01') {
    FUN_CODE_a322(0x1e5);
    return;
  }
  FUN_CODE_a322(0x1e5);
  DAT_EXTMEM_01e0 = 0x2f;
  DAT_EXTMEM_01e1 = 0;
  DAT_EXTMEM_01e4 = 0x73;
  DAT_INTMEM_3d = '%';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  DAT_INTMEM_40 = DAT_INTMEM_3e;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
  } while (DAT_INTMEM_40 != '\0');
  DAT_EXTMEM_01e5 = DAT_EXTMEM_01e5 & 0xdc;
  DAT_INTMEM_3d = -6;
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3b;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    DAT_INTMEM_3d = DAT_INTMEM_3d + -1;
  } while (DAT_INTMEM_3d != '\0');
  return;
}


// @@ dev_b3 dee8 callers: 5184 d02f d00e 

void FUN_CODE_dee8(byte *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  
  bVar2 = FUN_CODE_6b3d(0,0);
  *param_1 = bVar2 & 199;
  bVar2 = FUN_CODE_6caa();
  *param_1 = bVar2;
  bVar2 = DAT_EXTMEM_02c8 & 1;
  DAT_EXTMEM_02c8 = DAT_EXTMEM_02c8 & 0xfe;
  DAT_EXTMEM_02c9 = 0x28;
  DAT_EXTMEM_02ca = DAT_EXTMEM_02ca & 199 | 8;
  cVar1 = '\0';
  do {
    DAT_INTMEM_3f = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_3f = DAT_INTMEM_3f + -1;
    } while (DAT_INTMEM_3f != '\0');
    pbVar5 = (byte *)0x2ca;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\t');
  bVar3 = FUN_CODE_6b43();
  uVar4 = FUN_CODE_6c80(bVar3 & 7);
  bVar3 = FUN_CODE_6c1d(uVar4);
  *pbVar5 = bVar3 | bVar2;
  return;
}


// @@ dev_b3 df3d callers: c8a0 

void FUN_CODE_df3d(void)

{
  byte bVar1;
  byte bVar2;
  
  if ((DAT_EXTMEM_007a & 3) == 3) {
    bVar1 = 3;
  }
  else {
    bVar1 = 1;
  }
  if ((DAT_EXTMEM_007a & 0x80) == 0x80) {
    bVar1 = bVar1 * '\x02';
  }
  bVar2 = (0xfd < bVar1) << 7;
  DAT_EXTMEM_d88f = bVar1 + 2;
  while( true ) {
    FUN_CODE_06f0(1);
    if (-1 < (char)bVar2) {
      return;
    }
    bVar2 = bVar2 & 0xdd;
    if ((DAT_EXTMEM_007d & 1) == 0) break;
    DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + -1;
    if (DAT_EXTMEM_d88f == '\0') {
      return;
    }
  }
  return;
}


// @@ dev_b3 df91 callers: e442 9b62 f28e 

void FUN_CODE_df91(void)

{
  DAT_EXTMEM_02e6 = DAT_EXTMEM_02e6 & 0xfd;
  DAT_EXTMEM_02ef = DAT_EXTMEM_02ef & 0x7f;
  DAT_EXTMEM_dc9e = 0;
  DAT_EXTMEM_dc9f = 0;
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xbf;
  DAT_EXTMEM_02a7 = DAT_EXTMEM_02a7 & 0xe0;
  DAT_EXTMEM_020b = DAT_EXTMEM_020b & 3;
  DAT_EXTMEM_020c = DAT_EXTMEM_020c & 0x7f | 0x80;
  DAT_EXTMEM_0217 = DAT_EXTMEM_0217 & 0xf8 | 7;
  DAT_EXTMEM_0218 = DAT_EXTMEM_0218 & 0xf8;
  DAT_EXTMEM_021a = DAT_EXTMEM_021a & 0xf7 | 8;
  DAT_EXTMEM_021b = DAT_EXTMEM_021b & 0xc0 | 0x11;
  return;
}


// @@ dev_b3 dfe1 callers: 986b 96f7 bd35 

byte FUN_CODE_dfe1(byte param_1)

{
  byte bVar1;
  
  if (DAT_EXTMEM_dd03 >> 4 != 0) {
    return DAT_EXTMEM_dd03 >> 4;
  }
  bVar1 = DAT_EXTMEM_dd03 >> 2 | DAT_EXTMEM_dd03 << 7;
  if (-1 < (char)((DAT_EXTMEM_dd03 >> 1) << 7)) {
    bVar1 = DAT_EXTMEM_dd03 >> 3 | (DAT_EXTMEM_dd03 >> 1) << 7;
    if ((-1 < (char)((DAT_EXTMEM_dd03 >> 2) << 7)) &&
       (bVar1 = DAT_EXTMEM_dd03 >> 1 | (DAT_EXTMEM_dd03 >> 2) << 7,
       -1 < (char)(DAT_EXTMEM_dd03 << 7))) {
      bVar1 = (DAT_EXTMEM_dd02 >> 6) << 7;
      if (-1 < (char)DAT_EXTMEM_dd02) {
        DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 | 7;
        DAT_EXTMEM_dd02 = DAT_EXTMEM_dd02 & 0xe0 | param_1 & 0x1f | 0x80;
        return DAT_EXTMEM_dd02;
      }
    }
  }
  return bVar1;
}


// @@ dev_b3 e030 callers: efaf 

void FUN_CODE_e030(void)

{
  byte bVar1;
  
  FUN_CODE_13b4(0x10,0x77,0xda,1,0xda,1,0,0x17);
  FUN_CODE_a8ca();
  bVar1 = DAT_EXTMEM_da1d - (DAT_EXTMEM_da21 - (((DAT_EXTMEM_da1e < DAT_EXTMEM_da22) << 7) >> 7));
  if (bVar1 - (((DAT_EXTMEM_da24 < (DAT_EXTMEM_da1e - DAT_EXTMEM_da22) + 1) << 7) >> 7) <=
      DAT_EXTMEM_da23) {
    DAT_EXTMEM_da23 = bVar1;
    DAT_EXTMEM_da24 = DAT_EXTMEM_da1e - DAT_EXTMEM_da22;
  }
  if (((DAT_EXTMEM_da16 & 1) != 0) && (DAT_EXTMEM_da16 = DAT_EXTMEM_da16 + 1, DAT_EXTMEM_da16 == 0))
  {
    DAT_EXTMEM_da15 = DAT_EXTMEM_da15 + '\x01';
  }
  return;
}


// @@ dev_b3 e07f callers: 

char FUN_CODE_e07f(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  
  cVar5 = ((DAT_EXTMEM_dc62 < 0x8f) << 7) >> 7;
  bVar1 = DAT_EXTMEM_dc61 < (byte)-cVar5;
  cVar5 = DAT_EXTMEM_dc61 + cVar5;
  if ((!bVar1) &&
     (cVar2 = ((DAT_EXTMEM_dc62 < 0xeaU - ((bVar1 << 7) >> 7)) << 7) >> 7,
     cVar5 = DAT_EXTMEM_dc61 + cVar2, DAT_EXTMEM_dc61 < (byte)-cVar2)) {
    cVar5 = DAT_EXTMEM_dc64 - 6;
    if (DAT_EXTMEM_dc64 < 6) {
      uVar6 = 0x3ce5;
      bVar3 = DAT_EXTMEM_dc61;
      bVar4 = DAT_EXTMEM_dc64;
      FUN_CODE_1898(DAT_EXTMEM_dc62,0xc,DAT_EXTMEM_dc64);
      sVar7 = CONCAT11(bVar3 * '\f' + (char)((ushort)uVar6 >> 8),(char)uVar6);
      FUN_CODE_1898(bVar4,3);
      cVar5 = FUN_CODE_1931(*(undefined1 *)(sVar7 + 2),*(undefined1 *)(sVar7 + 1));
    }
  }
  return cVar5;
}


// @@ dev_b3 e0cd callers: f8d2 

void FUN_CODE_e0cd(void)

{
  if (((DAT_EXTMEM_02cb & 0x40) == 0) && ((DAT_EXTMEM_02a6 & 0x70) == 0)) {
    FUN_CODE_6a97(0x2cb);
    FUN_CODE_e10d(0,0xd8c1);
    DAT_EXTMEM_d8c1 = 0x68;
    FUN_CODE_07c8(0x97,0x30,2,0xc9);
    DAT_EXTMEM_02a6 = DAT_EXTMEM_02a6 & 0x8f | 0x70;
    FUN_CODE_e10d(0x80,0xd8c1);
  }
  return;
}


// @@ dev_b3 e10d callers: e0cd 

void FUN_CODE_e10d(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_07c8(0x7f,0x31,2,0xc9);
  return;
}


// @@ dev_b3 e11a callers: d0e4 7eef d050 

char FUN_CODE_e11a(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  FUN_CODE_8859(0xd883);
  puVar3 = &DAT_EXTMEM_d886;
  uVar2 = FUN_CODE_892e();
  *puVar3 = uVar2;
  for (; DAT_EXTMEM_d888 < DAT_EXTMEM_d884; DAT_EXTMEM_d888 = DAT_EXTMEM_d888 + 1) {
    FUN_CODE_88f2(0xd883,DAT_EXTMEM_d885,DAT_EXTMEM_d886,DAT_EXTMEM_d887);
    FUN_CODE_1230(0x80);
    bVar1 = CARRY1(DAT_EXTMEM_d887,DAT_EXTMEM_dca8);
    DAT_EXTMEM_d887 = DAT_EXTMEM_d887 + DAT_EXTMEM_dca8;
    DAT_EXTMEM_d886 = DAT_EXTMEM_d886 - ((bVar1 << 7) >> 7);
  }
  return DAT_EXTMEM_d888 - DAT_EXTMEM_d884;
}


// @@ dev_b3 e167 callers: bf06 

void FUN_CODE_e167(char param_1)

{
  DAT_EXTMEM_007d = DAT_EXTMEM_007d & 0xfe;
  DAT_EXTMEM_001e = DAT_EXTMEM_001e & 0xcf;
  if (param_1 == '\0') {
    DAT_EXTMEM_007a = 0x80;
  }
  else if (param_1 == '\x01') {
    DAT_EXTMEM_007a = 0xc0;
  }
  else {
    DAT_EXTMEM_007a = 0;
  }
  DAT_EXTMEM_007b = 0xf8;
  FUN_CODE_e2d0(0x1f,0xff,0,2);
  FUN_CODE_e990(0xf,0xff,0,0);
  DAT_EXTMEM_007d = DAT_EXTMEM_007d & 0x3c | 0xc1;
  return;
}


// @@ dev_b3 e1b3 callers: 5bcd 7eef 

void FUN_CODE_e1b3(char param_1,char param_2,char param_3,byte param_4,char param_5,byte param_6)

{
  DAT_EXTMEM_d87d = param_3;
  DAT_EXTMEM_d87e = param_4;
  DAT_EXTMEM_d87f = param_1;
  DAT_EXTMEM_d880 = param_2;
  if (param_6 == 0) {
    FUN_CODE_88ba(0xd87d,1,0xac);
    DAT_EXTMEM_d87d = param_5;
    DAT_EXTMEM_d87e = param_6;
    FUN_CODE_88ba(0xd87f,4,0x62);
    DAT_EXTMEM_d880 = param_6 + 3;
    DAT_EXTMEM_d87f = param_5 - (((0xfc < param_6) << 7) >> 7);
  }
  FUN_CODE_124e(DAT_EXTMEM_d87f,DAT_EXTMEM_d880,DAT_EXTMEM_d87d,DAT_EXTMEM_d87e,0);
  return;
}


// @@ dev_b3 e1fe callers: 77eb 

void FUN_CODE_e1fe(void)

{
  byte bVar1;
  
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0x83,0x51,2,0xc9);
  FUN_CODE_ca83();
  FUN_CODE_07c8();
  FUN_CODE_05ee(0,0x14);
  bVar1 = FUN_CODE_ca16();
  FUN_CODE_1420(bVar1 & 0xf8);
  bVar1 = FUN_CODE_13da(DAT_EXTMEM_dcd1 + 1,DAT_EXTMEM_dcd0 - (((0xfe < DAT_EXTMEM_dcd1) << 7) >> 7)
                        ,DAT_EXTMEM_dccf);
  FUN_CODE_1420(bVar1 & 0x9f);
  bVar1 = FUN_CODE_ca16();
  FUN_CODE_e4ed(bVar1 & 7);
  return;
}


// @@ dev_b3 e244 callers: f366 

char FUN_CODE_e244(void)

{
  char cVar1;
  
  DAT_EXTMEM_d883 = 0;
  do {
    DAT_EXTMEM_d8c1 = 0x18;
    FUN_CODE_07c8(0xe7,0x82,2,0xc9);
    FUN_CODE_05ee(0,2);
    DAT_EXTMEM_d883 = DAT_EXTMEM_d883 + 1;
    cVar1 = -0x37;
    FUN_CODE_06c0(2,0x82,2);
    if (cVar1 == '\0') break;
  } while ((DAT_EXTMEM_d883 < 0x10) << 7 < '\0');
  if (DAT_EXTMEM_d883 < 0x10) {
    return DAT_EXTMEM_d883 - 0x10;
  }
  return DAT_EXTMEM_d883 - 0x10;
}


// @@ dev_b3 e28a callers: d0f7 72f5 

void FUN_CODE_e28a(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if (param_1 == '\x04') {
    bVar1 = FUN_CODE_6d24();
    if ((bVar1 & 1) == 0) {
      bVar1 = FUN_CODE_6d24();
      if ((bVar1 & 1) != 1) {
        DAT_EXTMEM_ff2d = DAT_EXTMEM_ff2d | 2;
      }
    }
    else {
      DAT_EXTMEM_dca1 = DAT_EXTMEM_1d17 & 0xf;
      puVar3 = &DAT_EXTMEM_dca1;
      FUN_CODE_6d1c();
      *puVar3 = 0xdc;
      puVar3[1] = 0xa0;
      _1_3 = 1;
      FUN_CODE_6c24(0xc2);
      FUN_CODE_07da();
      puVar3 = &DAT_EXTMEM_0219;
      DAT_EXTMEM_0219 = DAT_EXTMEM_0219 & 0x7f;
      if (_0_7 != '\0') {
        uVar2 = FUN_CODE_6d9c();
        *puVar3 = uVar2;
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 e2d0 callers: cd9b e167 

void FUN_CODE_e2d0(byte param_1,undefined1 param_2,byte param_3,undefined1 param_4)

{
  DAT_EXTMEM_d883 = param_3;
  DAT_EXTMEM_d884 = param_4;
  DAT_EXTMEM_0070 = param_1 & 0xf | param_3 << 4;
  DAT_EXTMEM_0071 = param_4;
  DAT_EXTMEM_0072 = param_2;
  DAT_EXTMEM_0077 = DAT_EXTMEM_0077 & 0xfc | param_3 >> 3 & 2 | param_1 >> 4 & 1;
  return;
}


// @@ dev_b3 e312 callers: d2e1 

void FUN_CODE_e312(undefined1 param_1,char param_2)

{
  char cVar1;
  
  DAT_EXTMEM_d87c = param_1;
  if ((param_2 == '\t') || (param_2 == '\x03')) {
    DAT_EXTMEM_d89e = 0x80;
    cVar1 = '\0';
    FUN_CODE_083a(0xe,0);
    if (cVar1 == -0x80) {
      cVar1 = FUN_CODE_e348(0,0x22);
      if (cVar1 != '\0') {
        return;
      }
    }
    else {
      cVar1 = FUN_CODE_e348(0,0);
      if (cVar1 != '\0') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 e348 callers: e312 

byte FUN_CODE_e348(byte param_1)

{
  FUN_CODE_082e(param_1);
  return DAT_EXTMEM_d87c ^ param_1;
}


// @@ dev_b3 e391 callers: ccea 

void FUN_CODE_e391(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_7bbf();
  if (cVar1 == '\0') {
    DAT_EXTMEM_d884 = DAT_EXTMEM_da31;
    DAT_EXTMEM_d885 = DAT_EXTMEM_da32;
    cVar1 = DAT_EXTMEM_da32;
    FUN_CODE_7b99();
    FUN_CODE_06f6();
    FUN_CODE_7a87();
    FUN_CODE_7c7e(0xd884);
    FUN_CODE_06fc();
    if (cVar1 == '\b') {
      DAT_EXTMEM_d884 = FUN_CODE_7a87();
      DAT_EXTMEM_d885 = cVar1;
    }
    FUN_CODE_7bde(0xd884);
  }
  return;
}


// @@ dev_b3 e3cd callers: 

char FUN_CODE_e3cd(char param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_EXTMEM_d87d - 0x11;
  param_1 = param_1 + -3;
  if (param_1 == '\0') {
    bVar3 = DAT_EXTMEM_d9dd >> 4 & 3;
    param_1 = bVar3 - bVar2;
    if ((bVar3 < bVar2) && (_0_7 != '\0')) {
      DAT_EXTMEM_d9dd = DAT_EXTMEM_d9dd & 0xcf | (bVar2 & 3) << 4;
      FUN_CODE_04da(3);
      uVar1 = BANK0_R7;
      FUN_CODE_04e6();
      BANK0_R5 = uVar1;
      param_1 = FUN_CODE_10d4(BANK0_R7,3);
    }
  }
  return param_1;
}


// @@ dev_b3 e408 callers: cace cb5f 

undefined1 FUN_CODE_e408(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_6b3d();
  *param_1 = bVar2 & 199;
  FUN_CODE_6caa(BANK0_R5);
  bVar2 = FUN_CODE_6b42();
  *param_1 = bVar2 & 199 | 8;
  cVar1 = '\0';
  do {
    DAT_INTMEM_40 = DAT_INTMEM_3e;
    do {
      DAT_INTMEM_40 = DAT_INTMEM_40 + -1;
    } while (DAT_INTMEM_40 != '\0');
    bVar2 = FUN_CODE_6b43();
  } while (((bVar2 & 8) != 0) && (cVar1 = cVar1 + '\x01', cVar1 != '\t'));
  DAT_INTMEM_2b = FUN_CODE_6b43();
  DAT_INTMEM_2c = FUN_CODE_6c80();
  return DAT_INTMEM_2c;
}


// @@ dev_b3 e442 callers: 

void FUN_CODE_e442(void)

{
  undefined1 *puVar1;
  
  DAT_EXTMEM_dbb3 = 0;
  DAT_EXTMEM_dbb4 = 0x37;
  FUN_CODE_df91();
  FUN_CODE_fe1f();
  puVar1 = &DAT_EXTMEM_02a6;
  FUN_CODE_6a97();
  puVar1[1] = puVar1[1] & 0xef | 0x10;
  DAT_EXTMEM_02ec = 5;
  DAT_EXTMEM_02e7 = DAT_EXTMEM_02e7 & 0xf8;
  DAT_EXTMEM_02e8 = 0x36;
  DAT_EXTMEM_02e9 = 0xcf;
  DAT_EXTMEM_02ea = 3;
  DAT_EXTMEM_02eb = 0xb;
  return;
}


// @@ dev_b3 e47c callers: b872 

void FUN_CODE_e47c(byte *param_1,byte param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\x04') {
    bVar1 = FUN_CODE_6d88();
    if ((bVar1 & 1) != 0) {
      *param_1 = param_2 & 0xdf;
      return;
    }
  }
  if ((param_3 == '\x04') && ((DAT_EXTMEM_ffe5 & 8) != 8)) {
    bVar1 = FUN_CODE_6d92();
    if ((bVar1 & 1) != 1) {
      FUN_CODE_6c6d();
    }
  }
  FUN_CODE_05ee(0,6);
  bVar1 = FUN_CODE_6c99();
  if ((bVar1 & 1) == 0) {
    return;
  }
  return;
}


// @@ dev_b3 e4b5 callers: da52 

void FUN_CODE_e4b5(undefined1 param_1,char *param_2,undefined1 param_3)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_1937(CONCAT11(param_3,param_1),DAT_EXTMEM_da7a,DAT_EXTMEM_da7b,BANK0_R2,BANK0_R3,
                *param_2 + (-1 - (((param_2[1] != '\0') << 7) >> 7)),param_2[1] + -1);
}


// @@ dev_b3 e4ed callers: e1fe ac6d fe1a 

void FUN_CODE_e4ed(char param_1)

{
  DAT_EXTMEM_02b9 = DAT_EXTMEM_02b9 & 0x7f;
  if ((param_1 == '\x02') || (param_1 == '\x01')) {
    DAT_EXTMEM_02ba = 0x80;
    DAT_EXTMEM_02bb = 0;
    DAT_EXTMEM_02bc = 0x10;
    DAT_EXTMEM_02bd = 0;
    DAT_EXTMEM_02be = 0x80;
    DAT_EXTMEM_02bf = 0;
    return;
  }
  DAT_EXTMEM_02ba = 0;
  DAT_EXTMEM_02bb = 0;
  DAT_EXTMEM_02bc = 0;
  DAT_EXTMEM_02bd = 0;
  DAT_EXTMEM_02be = 0;
  DAT_EXTMEM_02bf = 0;
  return;
}


// @@ dev_b3 e525 callers: 

void FUN_CODE_e525(char param_1)

{
  byte *pbVar1;
  
  if (_0_7 != '\0') {
    if (param_1 == '\x04') {
      pbVar1 = &DAT_EXTMEM_ffe5;
    }
    else {
      if (param_1 != '\x03') {
        return;
      }
      pbVar1 = &DAT_EXTMEM_ffe4;
    }
    *pbVar1 = *pbVar1 | 0x20;
    return;
  }
  if (param_1 == '\x04') {
    DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xdf;
  }
  else if (param_1 == '\x03') {
    DAT_EXTMEM_ffe4 = DAT_EXTMEM_ffe4 & 0xdf;
    DAT_EXTMEM_ff20 = DAT_EXTMEM_ff20 | 4;
    return;
  }
  return;
}


// @@ dev_b3 e55c callers: 77eb 8b31 

void FUN_CODE_e55c(void)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_ca16();
  bVar1 = bVar1 & 7;
  if (bVar1 == 1) {
    return;
  }
  if ((DAT_EXTMEM_dc98 >> 3 & 1) != 0) {
    FUN_CODE_ca9f();
    if (bVar1 == 5) {
      return;
    }
    FUN_CODE_ca9f();
    if (bVar1 == 6) {
      return;
    }
    FUN_CODE_ca9f();
    if (bVar1 == 7) {
      return;
    }
  }
  return;
}


// @@ dev_b3 e592 callers: 

void FUN_CODE_e592(char param_1)

{
  char cVar1;
  undefined1 *puVar2;
  
  if (param_1 == '\x05') {
    cVar1 = FUN_CODE_6ce6();
    if (cVar1 == '\0') {
      cVar1 = FUN_CODE_6cef();
      if (cVar1 == '\0') {
        puVar2 = &DAT_EXTMEM_dc97;
LAB_CODE_e5bc:
        *puVar2 = 0x14;
        return;
      }
    }
    DAT_EXTMEM_dc97 = 0;
  }
  else if (param_1 == '\x04') {
    cVar1 = FUN_CODE_6ce6();
    if (cVar1 == '\0') {
      cVar1 = FUN_CODE_6cef();
      if (cVar1 == '\0') {
        puVar2 = &DAT_EXTMEM_dc96;
        goto LAB_CODE_e5bc;
      }
    }
    DAT_EXTMEM_dc96 = 0;
    return;
  }
  return;
}


// @@ dev_b3 e5c6 callers: d19d 

void FUN_CODE_e5c6(void)

{
  FUN_CODE_dd4b();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d();
}


// @@ dev_b3 e5f9 callers: e91b d725 

undefined1 FUN_CODE_e5f9(void)

{
  return *(undefined1 *)
          CONCAT11(-0x26 - (((0x1bU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                   DAT_EXTMEM_db0f * '\x02' - 0x1c);
}


// @@ dev_b3 e60a callers: 96f7 bd35 d725 

byte FUN_CODE_e60a(void)

{
  return DAT_EXTMEM_dd02 & 0x1f;
}


// @@ dev_b3 e611 callers: bd35 

byte FUN_CODE_e611(void)

{
  return DAT_EXTMEM_dd03 & 0xf;
}


// @@ dev_b3 e618 callers: 96f7 d725 

byte FUN_CODE_e618(void)

{
  return *(byte *)CONCAT11(-0x26 - (((0x1aU < (byte)(DAT_EXTMEM_db0f * '\x02')) << 7) >> 7),
                           DAT_EXTMEM_db0f * '\x02' - 0x1b) >> 1;
}


// @@ dev_b3 e65b callers: 5184 c415 

void FUN_CODE_e65b(char param_1)

{
  if (param_1 == '0') {
    if ((DAT_EXTMEM_dc99 & 1) != 0) {
      FUN_CODE_0a3e(3,0,10);
    }
  }
  else if ((param_1 == ' ') && ((DAT_EXTMEM_dc99 & 1) != 0)) {
    FUN_CODE_6a97(0x21b);
  }
  return;
}


// @@ dev_b3 e68b callers: 

void FUN_CODE_e68b(byte param_1)

{
  char cVar1;
  
  DAT_EXTMEM_d8c6 = param_1;
  cVar1 = (3 < param_1) << 7;
  if (param_1 == 4) {
    FUN_CODE_d976(4);
    if (cVar1 < '\0') {
      return;
    }
    return;
  }
  if (param_1 != 3) {
    return;
  }
  FUN_CODE_0882(3);
  if (cVar1 < '\0') {
    return;
  }
  return;
}


// @@ dev_b3 e6ba callers: d725 

void FUN_CODE_e6ba(void)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = &DAT_EXTMEM_db0f;
  FUN_CODE_ab45(DAT_EXTMEM_db0f);
  bVar1 = *pbVar2 & 7;
  if (bVar1 != 3) {
    if (bVar1 == 4) {
      FUN_CODE_f8c9();
      FUN_CODE_05e2();
      return;
    }
    if (bVar1 != 2) {
      return;
    }
  }
  FUN_CODE_f8c9();
  pbVar2 = &DAT_EXTMEM_db0f;
  FUN_CODE_ab45(DAT_EXTMEM_db0f);
  FUN_CODE_8b31(*pbVar2 & 7);
  return;
}


// @@ dev_b3 e6e8 callers: 

void FUN_CODE_e6e8(undefined1 param_1)

{
  DAT_EXTMEM_d880 = param_1;
  FUN_CODE_08a0();
  _0_7 = 0;
  FUN_CODE_c7e4(3);
  FUN_CODE_f5b0();
  if (_5_4 != '\x01') {
    FUN_CODE_f442(DAT_EXTMEM_d880);
    FUN_CODE_f457(DAT_EXTMEM_d880);
    FUN_CODE_f46c(DAT_EXTMEM_d880);
  }
  return;
}


// @@ dev_b3 e716 callers: 

void FUN_CODE_e716(void)

{
  DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0x3f | 0x80;
  FUN_CODE_b2bb(0xdd,0x47);
  FUN_CODE_0768(0,0x80);
  DAT_EXTMEM_0026 = DAT_EXTMEM_0026 & 0x3f | 0xc0;
  FUN_CODE_b2bb(0x5d,0x48);
  FUN_CODE_0768(0,0x40);
  return;
}


// @@ dev_b3 e744 callers: d40a cd9b e969 

void FUN_CODE_e744(byte param_1)

{
  if ((param_1 & 1) == 0) {
    if ((param_1 >> 1 & 1) != 0) {
      FUN_CODE_6a97(0x2a7);
    }
  }
  else {
    DAT_EXTMEM_02a7 = DAT_EXTMEM_02a7 & 0x7f;
  }
  if ((param_1 >> 2 & 1) != 0) {
    FUN_CODE_6a97(0x2ab);
    return;
  }
  if ((param_1 >> 3 & 1) != 0) {
    DAT_EXTMEM_02ab = DAT_EXTMEM_02ab & 0x7f;
  }
  return;
}


// @@ dev_b3 e772 callers: d0f7 72f5 

void FUN_CODE_e772(char param_1)

{
  byte bVar1;
  
  if (param_1 == '\x04') {
    bVar1 = FUN_CODE_6d24();
    if ((bVar1 & 1) != 0) {
      FUN_CODE_6d4f(DAT_EXTMEM_dca0);
      FUN_CODE_0816();
      FUN_CODE_6a97(0x219);
      if (_0_7 != '\0') {
        bVar1 = FUN_CODE_6d9c();
        DAT_EXTMEM_1d17 = DAT_EXTMEM_dca1 | bVar1;
      }
    }
  }
  return;
}


// @@ dev_b3 e79f callers: 8d01 

void FUN_CODE_e79f(undefined1 param_1)

{
  DAT_EXTMEM_d897 = 0;
  DAT_EXTMEM_d898 = 0;
  FUN_CODE_b343();
  DAT_EXTMEM_d897 = BANK0_R6;
  DAT_EXTMEM_d898 = param_1;
  FUN_CODE_07d4(BANK0_R7,2);
  DAT_EXTMEM_3a2c = DAT_EXTMEM_d898;
  DAT_EXTMEM_3a2f = DAT_EXTMEM_d897;
  return;
}


// @@ dev_b3 e7f7 callers: e822 

void FUN_CODE_e7f7(void)

{
  FUN_CODE_07f8(DAT_EXTMEM_da7c,DAT_EXTMEM_da7d);
  FUN_CODE_07fe(DAT_EXTMEM_da88,DAT_EXTMEM_da89);
  _0_7 = 1;
  FUN_CODE_0804();
  FUN_CODE_f9cc(0);
  _1_0 = 1;
  FUN_CODE_f496();
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xda73);
}


// @@ dev_b3 e822 callers: bf06 

void FUN_CODE_e822(char param_1,char param_2)

{
  byte bVar1;
  char in_PSW;
  char cVar2;
  
  FUN_CODE_a716(0xda7a);
  bVar1 = param_1 - (((DAT_EXTMEM_da7d < (byte)(param_2 - (in_PSW >> 7))) << 7) >> 7);
  cVar2 = (DAT_EXTMEM_da7c < bVar1) << 7;
  if (DAT_EXTMEM_da7c < bVar1) {
    FUN_CODE_a716(DAT_EXTMEM_da7c - bVar1,0xda84);
    bVar1 = param_1 - (((DAT_EXTMEM_da89 < (byte)(param_2 - (cVar2 >> 7))) << 7) >> 7);
    if ((DAT_EXTMEM_da88 < bVar1) << 7 < '\0') {
      FUN_CODE_e7f7(DAT_EXTMEM_da88 - bVar1);
      return;
    }
  }
  return;
}


// @@ dev_b3 e84d callers: 

void FUN_CODE_e84d(undefined1 param_1,undefined1 param_2)

{
  byte bVar1;
  
  DAT_EXTMEM_d880 = param_2;
  DAT_EXTMEM_d881 = param_1;
  bVar1 = FUN_CODE_dd1b();
  if ((bVar1 & 7) == 2) {
    FUN_CODE_f8c9();
    FUN_CODE_fe1a(DAT_EXTMEM_d880);
  }
  FUN_CODE_fed1();
  FUN_CODE_04bc(DAT_EXTMEM_d881,DAT_EXTMEM_d880);
  return;
}


// @@ dev_b3 e877 callers: 8d01 

char FUN_CODE_e877(short param_1)

{
  FUN_CODE_7c85();
  *(undefined1 *)(param_1 + 1) = 0x2c;
  _1_3 = 0;
  FUN_CODE_07da(0,4,0x10,0,0x2a);
  return (DAT_INTMEM_2e & 0x1f) -
         ((DAT_INTMEM_2c & 0x1f) - (((DAT_INTMEM_2f < DAT_INTMEM_2d) << 7) >> 7));
}


// @@ dev_b3 e8a1 callers: 

void FUN_CODE_e8a1(void)

{
  FUN_CODE_10aa(1,1);
  FUN_CODE_10b0(1,1);
  FUN_CODE_10b6(1,1);
  FUN_CODE_10bc(1,1);
  FUN_CODE_10c2(1,1);
  FUN_CODE_10c8(1,1);
  return;
}


// @@ dev_b3 e8cb callers: bf06 

void FUN_CODE_e8cb(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_EXTMEM_d87e = param_2;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_07f2();
  DAT_EXTMEM_da77 = DAT_EXTMEM_da77 & 0xe3;
  puVar2 = &DAT_EXTMEM_d87f;
  FUN_CODE_c277(DAT_EXTMEM_d87f,DAT_EXTMEM_d87e);
  uVar1 = FUN_CODE_b85d();
  *puVar2 = uVar1;
  return;
}


// @@ dev_b3 e8f3 callers: ecb7 

void FUN_CODE_e8f3(void)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = '\0';
  if ((DAT_EXTMEM_dbc8 != 0xff) && (cVar2 = DAT_EXTMEM_dbc8 - 2, 1 < DAT_EXTMEM_dbc8)) {
    return;
  }
  bVar1 = DAT_EXTMEM_dbc8;
  FUN_CODE_0858(cVar2);
  FUN_CODE_085e();
  if (bVar1 != 3) {
    FUN_CODE_0858();
    FUN_CODE_085e();
    if (bVar1 != 2) {
      return;
    }
  }
  return;
}


// @@ dev_b3 e91b callers: 96f7 

byte FUN_CODE_e91b(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte in_PSW;
  
  bVar2 = 0;
  cVar1 = '\0';
  FUN_CODE_03de(0,0);
  bVar3 = DAT_EXTMEM_dd04 >> 1 | in_PSW & 0x80;
  if (-1 < (char)(DAT_EXTMEM_dd04 << 7)) {
    bVar3 = FUN_CODE_e5f9(bVar3);
    bVar3 = bVar3 & 7;
    if (((bVar3 == 3) || (bVar3 == 4)) || (bVar3 = bVar3 - 2, bVar3 == 0)) {
      bVar3 = cVar1 - (((0xeb < bVar2) << 7) >> 7);
    }
  }
  return bVar3;
}


// @@ dev_b3 e942 callers: 

void FUN_CODE_e942(byte *param_1,char param_2)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_ab9f();
  if (bVar2 == 9) {
    bVar2 = FUN_CODE_ac58();
    *param_1 = bVar2;
  }
  else {
    FUN_CODE_abeb();
    if (param_2 == '\b') {
      *param_1 = bVar2 & 0xe1 | 2;
    }
  }
  uVar1 = 1;
  FUN_CODE_045c();
  FUN_CODE_ef03();
  DAT_EXTMEM_db0f = uVar1;
  return;
}


// @@ dev_b3 e969 callers: bf06 

void FUN_CODE_e969(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_13da();
  if (cVar1 == '\x04') {
    FUN_CODE_a75f(0xb00);
    DAT_EXTMEM_02af = DAT_EXTMEM_02af & 0xf3;
    FUN_CODE_e744(8,4);
  }
  else if (cVar1 == '\x03') {
    DAT_EXTMEM_0b00 = DAT_EXTMEM_0b00 & 0xfe;
    return;
  }
  return;
}


// @@ dev_b3 e990 callers: cd9b e167 

void FUN_CODE_e990(byte param_1,undefined1 param_2,char param_3,undefined1 param_4)

{
  DAT_EXTMEM_d883 = param_3;
  DAT_EXTMEM_d884 = param_4;
  DAT_EXTMEM_0073 = param_1 & 0xf | param_3 << 4;
  DAT_EXTMEM_0074 = param_4;
  DAT_EXTMEM_0075 = param_2;
  return;
}


// @@ dev_b3 e9de callers: aec2 

void FUN_CODE_e9de(undefined1 param_1,undefined1 param_2,char param_3)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x03') {
    puVar1 = &DAT_EXTMEM_dae0;
LAB_CODE_e9f2:
    *puVar1 = param_1;
    puVar1[1] = param_2;
    return;
  }
  if (param_3 == '\x04') {
    DAT_EXTMEM_daee = BANK0_R5;
    DAT_EXTMEM_daed = param_1;
  }
  else if (param_3 == '\x01') {
    puVar1 = &DAT_EXTMEM_db02;
    goto LAB_CODE_e9f2;
  }
  return;
}


// @@ dev_b3 ea03 callers: aec2 

void FUN_CODE_ea03(undefined1 param_1,undefined1 param_2,char param_3)

{
  undefined1 *puVar1;
  
  if (param_3 == '\x03') {
    puVar1 = &DAT_EXTMEM_db00;
LAB_CODE_ea17:
    *puVar1 = param_1;
    puVar1[1] = param_2;
    return;
  }
  if (param_3 == '\x04') {
    DAT_EXTMEM_dae3 = BANK0_R5;
    DAT_EXTMEM_dae2 = param_1;
  }
  else if (param_3 == '\x01') {
    puVar1 = &DAT_EXTMEM_dae8;
    goto LAB_CODE_ea17;
  }
  return;
}


// @@ dev_b3 ea28 callers: d40a 

byte FUN_CODE_ea28(void)

{
  byte bVar1;
  
  if ((DAT_EXTMEM_02a7 & 0x80) == 0x80) {
    bVar1 = 2;
  }
  else {
    bVar1 = 1;
  }
  if ((DAT_EXTMEM_02ab & 0x80) == 0x80) {
    bVar1 = bVar1 | 4;
  }
  else {
    bVar1 = bVar1 | 8;
  }
  return bVar1;
}


// @@ dev_b3 eab9 callers: b56c 

void FUN_CODE_eab9(char param_1)

{
  if ((param_1 == '\x04') && ((DAT_EXTMEM_1d16 & 0x80) == 0)) {
    DAT_EXTMEM_02ae = DAT_EXTMEM_02ae & 0xfd;
  }
  return;
}


// @@ dev_b3 eadc callers: 

void FUN_CODE_eadc(char param_1)

{
  if (param_1 == '\x04') {
    if ((DAT_EXTMEM_ffe5 & 0x20) == 0x20) {
      return;
    }
  }
  else if ((param_1 == '\x03') && ((DAT_EXTMEM_ffe4 & 0x20) == 0x20)) {
    return;
  }
  return;
}


// @@ dev_b3 ec96 callers: 921e 

void FUN_CODE_ec96(byte *param_1)

{
  FUN_CODE_ab3f();
  if (-1 < (char)*param_1) {
    return;
  }
  FUN_CODE_ab3f();
  if ((*param_1 >> 5 & 1) == 0) {
    return;
  }
  return;
}


// @@ dev_b3 ecb7 callers: ccea bf06 f15f 921e d6a8 

void FUN_CODE_ecb7(void)

{
  char cVar1;
  char in_PSW;
  char cVar2;
  
  FUN_CODE_e8f3();
  if (in_PSW < '\0') {
    DAT_EXTMEM_dbb2 = 1;
    return;
  }
  cVar1 = '\x03';
  FUN_CODE_088e();
  cVar2 = (cVar1 == '\0') << 7;
  if (cVar1 == '\x01') {
    FUN_CODE_0894();
    if (-1 < cVar2) {
      FUN_CODE_089a();
      if (cVar2 < '\0') {
        return;
      }
    }
  }
  return;
}


// @@ dev_b3 ecf8 callers: 

void FUN_CODE_ecf8(undefined1 *param_1,char param_2)

{
  undefined1 uVar1;
  char in_PSW;
  
  FUN_CODE_f4e6();
  if (-1 < in_PSW) {
    DAT_EXTMEM_dafa = DAT_EXTMEM_dafa & 0xfb;
    return;
  }
  FUN_CODE_ac39();
  if (param_2 == '\x01') {
    uVar1 = FUN_CODE_ac1e();
    *param_1 = uVar1;
  }
  FUN_CODE_03b4(0x11,0,0);
  return;
}


// @@ dev_b3 ed17 callers: db8c 

char FUN_CODE_ed17(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  cVar3 = '\0';
  cVar2 = '\0';
  while (bVar1 = cVar2 - (((DAT_EXTMEM_dbb4 < cVar3 + 1U) << 7) >> 7), bVar1 <= DAT_EXTMEM_dbb3) {
    cVar3 = cVar3 + '\x01';
    if (cVar3 == '\0') {
      cVar2 = cVar2 + '\x01';
    }
  }
  return DAT_EXTMEM_dbb3 - bVar1;
}


// @@ dev_b3 ed36 callers: b56c d0f7 72f5 

void FUN_CODE_ed36(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6d81();
  *param_1 = uVar1;
  DAT_EXTMEM_d8c1 = 0;
  FUN_CODE_07c8(0xfe,0x21,2,0x39);
  FUN_CODE_6b14(0x201);
  FUN_CODE_03ba(0x25);
  return;
}


// @@ dev_b3 ee8b callers: d5a6 

void FUN_CODE_ee8b(byte param_1)

{
  if (((byte)((ushort)param_1 * 3 >> 8) ^ 0x80) <
      0x80U - ((((byte)((ushort)param_1 * 3) < 0x1e) << 7) >> 7)) {
    DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0xe0 | 0x18;
    return;
  }
  DAT_EXTMEM_da0e = DAT_EXTMEM_da0e & 0xe0 | 0x1e;
  return;
}


// @@ dev_b3 eea9 callers: bf06 

void FUN_CODE_eea9(char param_1,char param_2)

{
  DAT_EXTMEM_0013 = DAT_EXTMEM_0013 & 0x3e;
  FUN_CODE_a6b3();
  if (((param_2 == '\x03') || (param_2 == '\x02')) && (param_1 == '\x04')) {
    FUN_CODE_a6bd();
    FUN_CODE_07c8();
  }
  return;
}


// @@ dev_b3 eec7 callers: c348 

char FUN_CODE_eec7(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = param_1 - 1;
  if ((param_1 != 0) &&
     (bVar1 = 5 - (((param_1 == 0) << 7) >> 7), cVar2 = param_1 - bVar1, param_1 < bVar1)) {
    FUN_CODE_c20f('7' - (((0xbd < param_1 * '\x03') << 7) >> 7),param_1 * '\x03' + 0x42);
    cVar2 = FUN_CODE_107a();
  }
  return cVar2;
}


// @@ dev_b3 eee5 callers: c348 

char FUN_CODE_eee5(byte param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = param_1 - 1;
  if ((param_1 != 0) &&
     (bVar1 = 5 - (((param_1 == 0) << 7) >> 7), cVar2 = param_1 - bVar1, param_1 < bVar1)) {
    FUN_CODE_c20f('@' - (((0x32 < param_1 * '\x03') << 7) >> 7),param_1 * '\x03' - 0x33);
    cVar2 = FUN_CODE_1080();
  }
  return cVar2;
}


// @@ dev_b3 ef03 callers: aec2 e942 ab41 a78c f6d4 f592 f7c2 956a f5eb 

void FUN_CODE_ef03(void)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_abaf(cVar1);
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_ab95();
    bVar2 = FUN_CODE_abd9();
    in_PSW = (bVar2 < BANK0_R7) << 7;
    if (bVar2 == BANK0_R7) break;
    cVar1 = cVar1 + '\x01';
  }
  return;
}


// @@ dev_b3 ef20 callers: d5a6 

void FUN_CODE_ef20(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_d887 = param_3;
  DAT_EXTMEM_d888 = param_2;
  DAT_EXTMEM_d889 = param_1;
  FUN_CODE_7b57(0xd887);
  FUN_CODE_7ca3();
  FUN_CODE_7b57(0xd887);
  FUN_CODE_8139();
  return;
}


// @@ dev_b3 ef77 callers: a78c a8b4 

void FUN_CODE_ef77(byte *param_1,byte param_2)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = '\0';
  while( true ) {
    FUN_CODE_abaf(cVar1);
    if (-1 < in_PSW) {
      return;
    }
    FUN_CODE_ab45(cVar1);
    in_PSW = (*param_1 >> 2) << 7;
    if ((*param_1 >> 3 & 3) != param_2) break;
    cVar1 = cVar1 + '\x01';
  }
  return;
}


// @@ dev_b3 ef93 callers: d0f7 72f5 

void FUN_CODE_ef93(char param_1)

{
  if ((param_1 == '\x04') && ((DAT_EXTMEM_daea >> 4 & 1) != 0)) {
    FUN_CODE_05ee(BANK0_R4,BANK0_R5);
    DAT_EXTMEM_fe04 = 0;
  }
  return;
}


// @@ dev_b3 efaf callers: f15f 

void FUN_CODE_efaf(void)

{
  char in_PSW;
  
  FUN_CODE_0492();
  FUN_CODE_0498();
  FUN_CODE_e030();
  FUN_CODE_f25e();
  if (in_PSW < '\0') {
    _0_7 = 0;
    FUN_CODE_049e();
  }
  return;
}


// @@ dev_b3 efca callers: d0f7 72f5 

void FUN_CODE_efca(char param_1)

{
  if ((param_1 == '\x04') && ((DAT_EXTMEM_daea >> 4 & 1) != 0)) {
    DAT_EXTMEM_fe04 = 1;
    FUN_CODE_f91d(4);
  }
  return;
}


// @@ dev_b3 efe5 callers: f276 

void FUN_CODE_efe5(void)

{
  if ((DAT_EXTMEM_38d5 & 0x20) != 0) {
    DAT_EXTMEM_38d5 = DAT_EXTMEM_38d5 & 0xdf;
    FUN_CODE_05ee(0,2);
  }
  DAT_EXTMEM_5500 = DAT_EXTMEM_5500 & 0xf7;
  return;
}


// @@ dev_b3 f000 callers: 5bcd 7eef 

void FUN_CODE_f000(void)

{
  DAT_EXTMEM_dc61 = 0;
  DAT_EXTMEM_dc62 = 0;
  DAT_EXTMEM_dc5e = DAT_EXTMEM_dc5e & 0xf7;
  FUN_CODE_1260();
  FUN_CODE_1284(0x1a);
  FUN_CODE_03ba(8);
  return;
}


// @@ dev_b3 f15f callers: 921e 

void FUN_CODE_f15f(void)

{
  byte in_PSW;
  
  _0_6 = 0;
  FUN_CODE_efaf();
  FUN_CODE_fcea();
  FUN_CODE_f8c0();
  FUN_CODE_ecb7();
  if ((char)in_PSW < '\0') {
    return;
  }
  FUN_CODE_f8f5();
  _0_6 = in_PSW >> 7;
  return;
}


// @@ dev_b3 f179 callers: 8d01 

undefined1 FUN_CODE_f179(void)

{
  FUN_CODE_7c85();
  FUN_CODE_7b43(0x2c);
  FUN_CODE_07da(0xe,0,0x2a);
  return DAT_INTMEM_2d;
}


// @@ dev_b3 f1e1 callers: d5a6 

void FUN_CODE_f1e1(void)

{
  DAT_EXTMEM_da0b = DAT_EXTMEM_da1b;
  DAT_EXTMEM_da0c = DAT_EXTMEM_da1c;
  return;
}


// @@ dev_b3 f1fa callers: 

void FUN_CODE_f1fa(char param_1)

{
  byte bVar1;
  
  bVar1 = _0_6;
  _0_6 = _0_6 & 1;
  if (param_1 == '\x03') {
    DAT_EXTMEM_dbaa = DAT_EXTMEM_dbaa & 0xfe | bVar1 & 1;
  }
  return;
}


// @@ dev_b3 f213 callers: db24 

void FUN_CODE_f213(undefined1 param_1)

{
  DAT_EXTMEM_dbb3 = 0;
  DAT_EXTMEM_dbb4 = 0xe6;
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_9876();
  FUN_CODE_bb55(DAT_EXTMEM_d87e);
  return;
}


// @@ dev_b3 f22c callers: 

byte FUN_CODE_f22c(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 - 3U != 0) {
      return param_1 - 3U;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  return *pbVar1 >> 3 | (*pbVar1 >> 1) << 7;
}


// @@ dev_b3 f245 callers: 

void FUN_CODE_f245(void)

{
  if (_0_0 == '\0') {
    DAT_EXTMEM_021b = DAT_EXTMEM_021b & 0x7f;
  }
  else if ((DAT_EXTMEM_dc99 & 1) != 0) {
    FUN_CODE_6a97(0x21b);
    return;
  }
  return;
}


// @@ dev_b3 f25e callers: efaf 

void FUN_CODE_f25e(byte param_1)

{
  char in_PSW;
  
  FUN_CODE_04c2();
  if (in_PSW < '\0') {
    FUN_CODE_fe24();
    if ((DAT_EXTMEM_da0d >> 3 & 7) != param_1) {
      return;
    }
  }
  return;
}


// @@ dev_b3 f276 callers: 

void FUN_CODE_f276(void)

{
  FUN_CODE_efe5();
  FUN_CODE_a318();
  DAT_EXTMEM_01ca = DAT_EXTMEM_01ca & 0x7f;
  FUN_CODE_cb85(0,0,0,0);
  return;
}


// @@ dev_b3 f28e callers: 

void FUN_CODE_f28e(void)

{
  DAT_EXTMEM_ffe5 = DAT_EXTMEM_ffe5 & 0xf5 | 5;
  DAT_EXTMEM_fe69 = DAT_EXTMEM_fe69 & 0xf5 | 5;
  FUN_CODE_df91();
  FUN_CODE_fe1f();
  return;
}


// @@ dev_b3 f366 callers: 77eb 

void FUN_CODE_f366(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = FUN_CODE_ca16();
  cVar2 = (bVar1 >> 2) << 7;
  FUN_CODE_5faa(bVar1 >> 3);
  if (-1 < cVar2) {
    return;
  }
  FUN_CODE_e244();
  if (cVar2 < '\0') {
    return;
  }
  return;
}


// @@ dev_b3 f37d callers: 

byte FUN_CODE_f37d(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 - 3U != 0) {
      return param_1 - 3U;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  return *pbVar1 >> 2 | *pbVar1 << 7;
}


// @@ dev_b3 f3ab callers: 

void FUN_CODE_f3ab(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_EXTMEM_dbb8 = param_3;
  DAT_EXTMEM_dbb9 = param_2;
  DAT_EXTMEM_dbba = BANK0_R5;
  DAT_EXTMEM_dbbb = param_1;
  DAT_EXTMEM_dbbc = BANK0_R3;
  return;
}


// @@ dev_b3 f3c1 callers: 

byte FUN_CODE_f3c1(byte param_1)

{
  if (param_1 == 4) {
    return DAT_EXTMEM_dba8 >> 1 | 0x80;
  }
  if (param_1 - 3 == 0) {
    return DAT_EXTMEM_dba7 >> 1 | (3 < param_1) << 7;
  }
  return param_1 - 3;
}


// @@ dev_b3 f3d7 callers: 

undefined1 FUN_CODE_f3d7(void)

{
  return DAT_EXTMEM_d8ae;
}


// @@ dev_b3 f3db callers: 

undefined1 FUN_CODE_f3db(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 f3e1 callers: 

undefined1 FUN_CODE_f3e1(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b3 f3ed callers: b343 

undefined1 FUN_CODE_f3ed(void)

{
  return DAT_EXTMEM_d89e;
}


// @@ dev_b3 f3f7 callers: b343 

void FUN_CODE_f3f7(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0x2b;
  _1_3 = 0;
  return;
}


// @@ dev_b3 f403 callers: 

void FUN_CODE_f403(char param_1)

{
  char cVar1;
  
  cVar1 = FUN_CODE_dd5d();
  if (cVar1 != '\0') {
    DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xf | param_1 << 4;
  }
  return;
}


// @@ dev_b3 f418 callers: aec2 

byte FUN_CODE_f418(byte *param_1,byte param_2,byte param_3)

{
  byte bVar1;
  
  bVar1 = param_3 - 0xb;
  if ((param_3 < 0xb) && (bVar1 = param_2 - 10, param_2 < 10)) {
    FUN_CODE_ac31(param_3 + 4);
    *param_1 = param_2;
    bVar1 = param_2;
  }
  return bVar1;
}


// @@ dev_b3 f42d callers: d496 

void FUN_CODE_f42d(undefined1 param_1)

{
  DAT_EXTMEM_d87e = param_1;
  FUN_CODE_0888(param_1,3);
  FUN_CODE_0888(DAT_EXTMEM_d87e,4);
  return;
}


// @@ dev_b3 f442 callers: e6e8 

void FUN_CODE_f442(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}


// @@ dev_b3 f457 callers: e6e8 

void FUN_CODE_f457(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  *pbVar1 = *pbVar1 & 0xfd;
  return;
}


// @@ dev_b3 f46c callers: e6e8 

void FUN_CODE_f46c(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\x04') {
    pbVar1 = &DAT_EXTMEM_dba8;
  }
  else {
    if (param_1 != '\x03') {
      return;
    }
    pbVar1 = &DAT_EXTMEM_dba7;
  }
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


// @@ dev_b3 f481 callers: fd02 

void FUN_CODE_f481(void)

{
  DAT_EXTMEM_d88e = 0x1f;
  DAT_EXTMEM_d88f = 0xff;
  FUN_CODE_0c8a(0,0,0x3f,0xff);
  return;
}


// @@ dev_b3 f496 callers: d62a e7f7 

void FUN_CODE_f496(void)

{
  if (_1_0 != '\0') {
    FUN_CODE_06f0(1);
    FUN_CODE_06f0(1);
  }
  FUN_CODE_b7ac(0x3040);
  return;
}


// @@ dev_b3 f4aa callers: a0fe 

void FUN_CODE_f4aa(void)

{
  if (_1_1 != '\0') {
    FUN_CODE_06f0(8);
    FUN_CODE_06f0(8);
  }
  FUN_CODE_b7ac(0x3045);
  return;
}


// @@ dev_b3 f4be callers: 9b62 

void FUN_CODE_f4be(char param_1)

{
  if (param_1 == '\x04') {
    DAT_EXTMEM_02c2 = DAT_EXTMEM_02c2 & 0xf9;
    DAT_EXTMEM_1045 = DAT_EXTMEM_1045 & 0xfe;
  }
  return;
}


// @@ dev_b3 f4e6 callers: ecf8 

void FUN_CODE_f4e6(void)

{
  char cVar1;
  
  FUN_CODE_ab93(DAT_EXTMEM_db0f);
  cVar1 = FUN_CODE_ac51();
  if (cVar1 == '\x04') {
    FUN_CODE_05c4();
    return;
  }
  return;
}


// @@ dev_b3 f51f callers: 

void FUN_CODE_f51f(byte *param_1,char param_2)

{
  byte bVar1;
  
  if (param_2 == '\x04') {
    bVar1 = FUN_CODE_b1d5();
    if ((bVar1 & 1) != 0) {
      bVar1 = FUN_CODE_b208();
      *param_1 = bVar1 | 0x10;
    }
  }
  return;
}


// @@ dev_b3 f542 callers: 

void FUN_CODE_f542(char param_1)

{
  DAT_EXTMEM_0022 = DAT_EXTMEM_0022 & 0x87 | param_1 << 3;
  return;
}


// @@ dev_b3 f552 callers: 8b31 

void FUN_CODE_f552(void)

{
  char cVar1;
  
  cVar1 = '\a';
  FUN_CODE_c95c();
  if (DAT_EXTMEM_dbac == cVar1) {
    return;
  }
  return;
}


// @@ dev_b3 f562 callers: 5bcd 7eef 

void FUN_CODE_f562(void)

{
  DAT_EXTMEM_d880 = 0x17;
  DAT_EXTMEM_d881 = 0;
  FUN_CODE_ddd9(0x1b,0,0);
  return;
}


// @@ dev_b3 f592 callers: 

undefined1 FUN_CODE_f592(char param_1)

{
  byte bVar1;
  
  FUN_CODE_ef03();
  bVar1 = FUN_CODE_ab95(param_1 + -0x11);
  return (&DAT_CODE_489d)[bVar1];
}


// @@ dev_b3 f5a1 callers: 

void FUN_CODE_f5a1(void)

{
  if ((DAT_EXTMEM_0028 & 8) == 8) {
    return;
  }
  return;
}


// @@ dev_b3 f5b0 callers: e6e8 

void FUN_CODE_f5b0(void)

{
  FUN_CODE_03ba(0x1e);
  FUN_CODE_03ba(0x1f);
  FUN_CODE_03ba(0x25);
  return;
}


// @@ dev_b3 f5bf callers: 

undefined1 FUN_CODE_f5bf(void)

{
  DAT_EXTMEM_01bf = DAT_EXTMEM_01bf & 0xfd;
  return 0;
}


// @@ dev_b3 f5ce callers: 

void FUN_CODE_f5ce(char param_1)

{
  if (param_1 == '\x04') {
    FUN_CODE_0b94();
    if (param_1 == '\x03') {
      return;
    }
  }
  return;
}


// @@ dev_b3 f5dd callers: 

void FUN_CODE_f5dd(void)

{
  FUN_CODE_b343();
  FUN_CODE_0b6a(BANK0_R7,BANK0_R6,0);
  return;
}


// @@ dev_b3 f5eb callers: 

void FUN_CODE_f5eb(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_ab9f();
  FUN_CODE_ef03(uVar1);
  DAT_EXTMEM_db0f = param_1;
  return;
}


// @@ dev_b3 f5f8 callers: 

byte FUN_CODE_f5f8(byte param_1)

{
  if (param_1 - 3 == 0) {
    return DAT_EXTMEM_dbaa >> 1 | (2 < param_1) << 7;
  }
  return param_1 - 3;
}


// @@ dev_b3 f6c8 callers: 

byte FUN_CODE_f6c8(void)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_EXTMEM_db0f;
  FUN_CODE_ab45(DAT_EXTMEM_db0f);
  return *pbVar1 & 7;
}


// @@ dev_b3 f6d4 callers: 

byte FUN_CODE_f6d4(undefined1 param_1)

{
  byte bVar1;
  
  FUN_CODE_ef03();
  bVar1 = FUN_CODE_ab5c(param_1);
  return bVar1 & 1;
}


// @@ dev_b3 f6e0 callers: 

char FUN_CODE_f6e0(byte *param_1)

{
  FUN_CODE_ab41();
  return (*param_1 >> 6) << 7;
}


// @@ dev_b3 f6ec callers: d5a6 

byte FUN_CODE_f6ec(void)

{
  return DAT_EXTMEM_da0d >> 6;
}


// @@ dev_b3 f6f8 callers: 

byte FUN_CODE_f6f8(void)

{
  return (DAT_EXTMEM_da0e & 0x1f) / 3;
}


// @@ dev_b3 f704 callers: 

void FUN_CODE_f704(void)

{
  FUN_CODE_10ce(uEXTMEMffff,0x43,0x67);
  return;
}


// @@ dev_b3 f7ac callers: 96f7 d725 

byte FUN_CODE_f7ac(void)

{
  return DAT_EXTMEM_dd02 >> 7 | (DAT_EXTMEM_dd02 >> 5) << 7;
}


// @@ dev_b3 f7b7 callers: f8c9 956a 

void FUN_CODE_f7b7(char param_1)

{
  FUN_CODE_ab95(param_1 + -0x11);
  FUN_CODE_abd9();
  return;
}


// @@ dev_b3 f7c2 callers: 

byte FUN_CODE_f7c2(undefined1 param_1)

{
  byte bVar1;
  
  FUN_CODE_ef03();
  bVar1 = FUN_CODE_ab5c(param_1);
  return bVar1 >> 2 | bVar1 << 7;
}


// @@ dev_b3 f7cd callers: d496 

void FUN_CODE_f7cd(void)

{
  char in_PSW;
  
  FUN_CODE_087c();
  if (in_PSW < '\0') {
    _4_7 = 1;
    return;
  }
  _4_7 = 0;
  return;
}


// @@ dev_b3 f7d8 callers: 

void thunk_FUN_CODE_ff2d(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R6;
  FUN_CODE_ff00(DAT_EXTMEM_d9fd,DAT_EXTMEM_d9fe);
  BANK0_R6 = uVar1;
  return;
}


// @@ dev_b3 f7e3 callers: 

void FUN_CODE_f7e3(char param_1,byte param_2)

{
  FUN_CODE_109e(-(param_1 - (((0x82 < param_2) << 7) >> 7)),-0x7e - param_2);
  return;
}


// @@ dev_b3 f85c callers: 96f7 d725 

byte FUN_CODE_f85c(void)

{
  return DAT_EXTMEM_dd02 >> 6 | (DAT_EXTMEM_dd02 >> 4) << 7;
}


// @@ dev_b3 f866 callers: 

byte FUN_CODE_f866(byte *param_1)

{
  FUN_CODE_ab41();
  return *param_1 >> 6 | (*param_1 >> 4) << 7;
}


// @@ dev_b3 f870 callers: d2e1 

void FUN_CODE_f870(char param_1)

{
  if (param_1 == '\x03') {
    return;
  }
  return;
}


// @@ dev_b3 f8c0 callers: f15f 

void FUN_CODE_f8c0(void)

{
  FUN_CODE_dbf3();
  FUN_CODE_04b0();
  FUN_CODE_dc56();
  return;
}


// @@ dev_b3 f8c9 callers: d19d e84d e6ba 921e d725 

void FUN_CODE_f8c9(void)

{
  FUN_CODE_f7b7(DAT_EXTMEM_db0f);
  return;
}


// @@ dev_b3 f8d2 callers: 921e 

void FUN_CODE_f8d2(char param_1)

{
  if (param_1 == '\x03') {
    FUN_CODE_e0cd();
  }
  return;
}


// @@ dev_b3 f8db callers: 

void FUN_CODE_f8db(byte *param_1)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_6d81();
  *param_1 = bVar1 | 0x10;
  FUN_CODE_fe1f();
  return;
}


// @@ dev_b3 f8ed callers: 96f7 

byte FUN_CODE_f8ed(void)

{
  return DAT_EXTMEM_dd04 >> 2 | DAT_EXTMEM_dd04 << 7;
}


// @@ dev_b3 f8f5 callers: f15f 

void FUN_CODE_f8f5(void)

{
  char in_PSW;
  
  FUN_CODE_ccea();
  if (in_PSW < '\0') {
    return;
  }
  return;
}


// @@ dev_b3 f8fd callers: 

void FUN_CODE_f8fd(void)

{
  DAT_EXTMEM_dd03 = DAT_EXTMEM_dd03 & 0xfe;
  return;
}


// @@ dev_b3 f905 callers: 

void FUN_CODE_f905(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfe;
  return;
}


// @@ dev_b3 f90d callers: 

void FUN_CODE_f90d(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0xfd;
  return;
}


// @@ dev_b3 f915 callers: 

void FUN_CODE_f915(void)

{
  DAT_EXTMEM_dc98 = DAT_EXTMEM_dc98 & 0x7f;
  return;
}


// @@ dev_b3 f91d callers: efca 

void FUN_CODE_f91d(void)

{
  FUN_CODE_6d4f(0x7f);
  FUN_CODE_0816();
  return;
}


// @@ dev_b3 f925 callers: 

void FUN_CODE_f925(void)

{
  byte in_PSW;
  
  FUN_CODE_0c96();
  _0_7 = in_PSW >> 7;
  FUN_CODE_105c();
  return;
}


// @@ dev_b3 f9c5 callers: d5a6 

void FUN_CODE_f9c5(void)

{
  DAT_EXTMEM_d887 = 0;
  return;
}


// @@ dev_b3 f9cc callers: ccea e7f7 

void FUN_CODE_f9cc(void)

{
  FUN_CODE_b82f(0x3040);
  return;
}


// @@ dev_b3 f9d3 callers: a0fe 

void FUN_CODE_f9d3(void)

{
  FUN_CODE_b82f(0x3045);
  return;
}


// @@ dev_b3 f9da callers: 96f7 

char FUN_CODE_f9da(void)

{
  return DAT_EXTMEM_dbb2 + -1;
}


// @@ dev_b3 fcea callers: f15f 

void FUN_CODE_fcea(void)

{
  FUN_CODE_04a4();
  FUN_CODE_04aa();
  return;
}


// @@ dev_b3 fcf0 callers: 

byte FUN_CODE_fcf0(void)

{
  byte in_PSW;
  
  return DAT_EXTMEM_dd03 >> 1 | in_PSW & 0x80;
}


// @@ dev_b3 fcf6 callers: 

void FUN_CODE_fcf6(byte *param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_CODE_abbf();
  *param_1 = bVar1 | param_2;
  return;
}


// @@ dev_b3 fcfc callers: 96f7 d496 

void FUN_CODE_fcfc(void)

{
  DAT_EXTMEM_dbb2 = 0;
  return;
}


// @@ dev_b3 fd02 callers: 

void FUN_CODE_fd02(void)

{
  FUN_CODE_f481();
  FUN_CODE_1074();
  return;
}


// @@ dev_b3 fe10 callers: 

void FUN_CODE_fe10(void)

{
  FUN_CODE_dd5d();
  return;
}


// @@ dev_b3 fe15 callers: 

void FUN_CODE_fe15(void)

{
  FUN_CODE_ab9f();
  return;
}


// @@ dev_b3 fe1a callers: e84d 

void FUN_CODE_fe1a(void)

{
  FUN_CODE_e4ed(BANK0_R5);
  return;
}


// @@ dev_b3 fe1f callers: e442 f8db 9b62 f28e 

void FUN_CODE_fe1f(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_CODE_6d56();
  *param_1 = uVar1;
  return;
}


// @@ dev_b3 fe24 callers: f25e d5a6 

void FUN_CODE_fe24(void)

{
  return;
}


// @@ dev_b3 fe27 callers: 9fa1 

void thunk_FUN_CODE_6709(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_CODE_181d(0xd88d);
}


// @@ dev_b3 fe2a callers: 

void thunk_FUN_CODE_0876(void)

{
  FUN_CODE_01f2(0xf82e);
  return;
}


// @@ dev_b3 fe2d callers: 

void FUN_CODE_fe2d(void)

{
  return;
}


// @@ dev_b3 fe30 callers: d5a6 

void thunk_FUN_CODE_dabb(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  if ((DAT_EXTMEM_da15 <
      (byte)(DAT_EXTMEM_da2b - (((DAT_EXTMEM_da16 < DAT_EXTMEM_da2c + 1U) << 7) >> 7))) << 7 < '\0')
  {
    FUN_CODE_1580(DAT_EXTMEM_da15,DAT_EXTMEM_da16);
    puVar3 = &DAT_EXTMEM_da15;
  }
  else {
    FUN_CODE_1580(DAT_EXTMEM_da2b,DAT_EXTMEM_da2c);
    puVar3 = &DAT_EXTMEM_da2b;
  }
  FUN_CODE_159f(*puVar3,4,puVar3[1]);
  bVar1 = DAT_EXTMEM_da35;
  bVar2 = DAT_EXTMEM_da36;
  if ((DAT_EXTMEM_da21 < DAT_EXTMEM_da35 - (((DAT_EXTMEM_da22 < DAT_EXTMEM_da36 + 1) << 7) >> 7)) <<
      7 < '\0') {
    bVar1 = DAT_EXTMEM_da21;
    bVar2 = DAT_EXTMEM_da22;
  }
  FUN_CODE_159f(bVar1,2,bVar2);
  FUN_CODE_159f(bVar1,6,bVar2);
  return;
}


// @@ dev_b3 fe33 callers: 5bcd 7eef 

void thunk_FUN_CODE_1266(void)

{
  FUN_CODE_1266();
  return;
}


// @@ dev_b3 fecf callers: ccea d725 

void FUN_CODE_fecf(void)

{
  return;
}


// @@ dev_b3 fed1 callers: e84d 

void FUN_CODE_fed1(void)

{
  return;
}


// @@ dev_b3 fed3 callers: 921e 

void FUN_CODE_fed3(void)

{
  return;
}


// @@ dev_b3 fed4 callers: 921e 

void FUN_CODE_fed4(void)

{
  return;
}


// @@ dev_b3 fed5 callers: 

void FUN_CODE_fed5(void)

{
  return;
}


// @@ dev_b3 ff00 callers: ff2d ff3d 

void FUN_CODE_ff00(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (param_1 & 1) << 6 | (param_1 >> 1) << 7 | param_2 >> 2;
  bVar2 = bVar1 + 0xb2;
  if (bVar1 < 0x4e) {
    bVar2 = 0;
  }
  if (100 < bVar2) {
    bVar2 = 100;
  }
  DAT_EXTMEM_d9ca = *(undefined1 *)((ushort)bVar2 - 0xb6);
  DAT_EXTMEM_d9c9 = 0;
  DAT_EXTMEM_ff4a = DAT_EXTMEM_d9ca;
  FUN_CODE_2607();
  return;
}


// @@ dev_b3 ff2d callers: 

void FUN_CODE_ff2d(void)

{
  undefined1 uVar1;
  
  uVar1 = BANK0_R6;
  FUN_CODE_ff00(DAT_EXTMEM_d9fd,DAT_EXTMEM_d9fe);
  BANK0_R6 = uVar1;
  return;
}


// @@ dev_b3 ff3d callers: 

void FUN_CODE_ff3d(void)

{
  FUN_CODE_ff00();
  FUN_CODE_dd7f(0xd87d,2,0);
  return;
}


// @@ dev_b3 ffaf callers: 

void FUN_CODE_ffaf(void)

{
  char cVar1;
  
  cVar1 = ET1;
  if (cVar1 != '\0') {
    ET1 = 0;
    TR1 = 0;
    DAT_EXTMEM_fe23 = -1 < DAT_EXTMEM_ff4a;
  }
  return;
}


// @@ dev_b3 ffc5 callers: 

void FUN_CODE_ffc5(void)

{
  char cVar1;
  
  if ((((DAT_EXTMEM_dd0a & 7) == 3) && (DAT_EXTMEM_ff4a != -1)) && (cVar1 = ET1, cVar1 != '\x01')) {
    FUN_CODE_2651();
    return;
  }
  return;
}


