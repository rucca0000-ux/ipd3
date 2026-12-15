// @@ dev_b6 3000 callers: 

void FUN_CODE_3000(void)

{
  return;
}


// @@ dev_b6 eb8e callers: f4f2 

char * FUN_CODE_eb8e(char *param_1,undefined1 param_2,byte param_3,byte param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  byte bVar9;
  byte in_PSW;
  undefined1 *puVar10;
  short sVar11;
  char *pcVar12;
  byte *pbVar13;
  
  puVar10 = &DAT_EXTMEM_d8b2;
  DAT_EXTMEM_d8b1 = param_4;
  FUN_CODE_efae(param_2);
  FUN_CODE_eed3();
  sVar11 = -0x274b;
  FUN_CODE_f0e4(*puVar10);
  puVar10 = (undefined1 *)(sVar11 + 1);
  FUN_CODE_ef6c();
  FUN_CODE_ef6c();
  *puVar10 = 0xff;
  puVar10[1] = 0xff;
  cVar4 = FUN_CODE_13da();
  if (cVar4 != -1) {
    DAT_EXTMEM_d8cd = 1;
    DAT_EXTMEM_d8ce = 0xd8;
    DAT_EXTMEM_d8cf = 0xc4;
    param_2 = 1;
    param_1 = (char *)0xc3;
    FUN_CODE_fd66(0xd8,1);
  }
  FUN_CODE_f899();
  DAT_EXTMEM_d8b6 = param_4;
  pcVar5 = (char *)FUN_CODE_0bdc(0xb);
  if (-1 < (char)in_PSW) {
    return pcVar5;
  }
  FUN_CODE_ef82();
  cVar4 = FUN_CODE_13da();
  if (cVar4 != -1) {
    in_PSW = 0;
    puVar10 = &DAT_EXTMEM_d8cf;
    uVar6 = FUN_CODE_efae(param_2,DAT_EXTMEM_d8b6 * '\x10',DAT_EXTMEM_d8b7);
    *puVar10 = uVar6;
    FUN_CODE_ee79();
    param_3 = 0;
    param_4 = 0xff;
    FUN_CODE_ef82(0x10);
    FUN_CODE_1b0e();
  }
  DAT_EXTMEM_d8be = '\0';
  bVar9 = DAT_EXTMEM_d8b6;
  DAT_EXTMEM_d8bf = cVar4 != -1;
  FUN_CODE_eed4();
  FUN_CODE_f031(bVar9);
  cVar4 = FUN_CODE_ee94();
  puVar10 = &DAT_EXTMEM_d9e7;
  if (cVar4 == '\0') {
    cVar4 = FUN_CODE_1829();
    nop();
    nop();
    nop();
    if (param_4 == 0x29) {
      return (char *)*puVar10;
    }
    return param_1 + (cVar4 - (*param_1 - ((char)in_PSW >> 7)));
  }
  FUN_CODE_ef54();
  FUN_CODE_f00a();
  DAT_EXTMEM_d9c4 = DAT_EXTMEM_d8b6;
  pcVar12 = &DAT_EXTMEM_d8bc;
  FUN_CODE_f0f5(DAT_EXTMEM_d8b5);
  FUN_CODE_eed3();
  DAT_EXTMEM_d8ba = *pcVar12 << 4;
  in_PSW = in_PSW & 0xdd;
  DAT_EXTMEM_d8bb = 0;
  DAT_EXTMEM_d8b8 = 0;
  DAT_EXTMEM_d8b9 = -1;
  do {
    FUN_CODE_f0d8(0xd8b8);
    if ((char)in_PSW < '\0') {
      FUN_CODE_f0a6();
      pbVar13 = &DAT_EXTMEM_d8b1;
      bVar7 = DAT_EXTMEM_d8b1;
      FUN_CODE_f025();
      *pbVar13 = param_3;
      pbVar13 = pbVar13 + 1;
      *pbVar13 = bVar9;
      if (bVar7 == 0) {
        FUN_CODE_eeda(0xc5);
        FUN_CODE_eea6();
        *pbVar13 = 0xd8;
        pbVar13 = pbVar13 + 1;
        FUN_CODE_ef0b(0xc4);
        FUN_CODE_0be2();
        FUN_CODE_eed4();
        FUN_CODE_eee5();
        *pbVar13 = 0xd8;
        FUN_CODE_ef0b(0xc3,pbVar13 + 1);
        FUN_CODE_0be2();
      }
      uVar6 = 0;
      FUN_CODE_f01c(0xc5,0x7b,0xeb,0xd8,0);
      uVar8 = FUN_CODE_ef50(DAT_EXTMEM_d8b1,0xd8c5);
      FUN_CODE_171d(0x10,uVar8);
      bVar9 = FUN_CODE_ef4f(0xd8c6);
      FUN_CODE_171d(8);
      DAT_EXTMEM_d8c8 = FUN_CODE_f0eb(0xd8c7);
      FUN_CODE_1098(0xc5,0xd8,1,4);
      puVar10 = (undefined1 *)0xd8c9;
      DAT_EXTMEM_d8c9 = bVar9;
      FUN_CODE_eed3(bVar9 & 0x7f);
      cVar4 = FUN_CODE_f04f();
      FUN_CODE_ef93(uVar6,cVar4 + -4);
      *puVar10 = 0xd8;
      puVar10 = puVar10 + 1;
      *puVar10 = 0xc5;
      FUN_CODE_0be2(0,4,0xb);
      FUN_CODE_eed4();
      cVar4 = FUN_CODE_f04f();
      FUN_CODE_ef93(uVar6,cVar4 + -5);
      *puVar10 = 0xd8;
      FUN_CODE_ef0b(0xc9,puVar10 + 1);
      pcVar5 = (char *)FUN_CODE_0be2();
      return pcVar5;
    }
    bVar9 = bVar9 - 1;
    bVar7 = FUN_CODE_ef1e(param_3);
    puVar10 = &DAT_EXTMEM_d8bc;
    FUN_CODE_f044(DAT_EXTMEM_d8bc + (param_3 - ((CARRY1(bVar7,bVar9) << 7) >> 7)),bVar7 + bVar9);
    *puVar10 = 0xd8;
    FUN_CODE_ef0b(0xc2,puVar10 + 1);
    FUN_CODE_0cc6();
    if (DAT_EXTMEM_d8c2 != -1) {
      DAT_EXTMEM_d8c0 = 0;
      sVar11 = -0x273f;
      DAT_EXTMEM_d8c1 = 0;
      while( true ) {
        FUN_CODE_f0a6();
        bVar7 = *(byte *)(sVar11 + 1);
        bVar2 = *(byte *)(sVar11 + 2);
        bVar3 = param_3 - (((bVar2 < bVar9) << 7) >> 7);
        cVar4 = bVar7 - bVar3;
        if (bVar3 <= bVar7) break;
        param_3 = bVar2 >> 4;
        bVar9 = (param_3 | bVar2 << 4) ^ param_3;
        param_3 = bVar7 << 4 | param_3;
        FUN_CODE_eefa(DAT_EXTMEM_d8bb,0xd8ba);
        FUN_CODE_0cc6();
        cVar4 = '\0';
        if (DAT_EXTMEM_d8c2 == DAT_INTMEM_2b) break;
        sVar11 = -0x273f;
        DAT_EXTMEM_d8c1 = DAT_EXTMEM_d8c1 + 1;
        if (DAT_EXTMEM_d8c1 == 0) {
          sVar11 = -0x2740;
          DAT_EXTMEM_d8c0 = DAT_EXTMEM_d8c0 + 1;
        }
      }
      FUN_CODE_f0a6(cVar4);
      bVar7 = param_3 - (((DAT_EXTMEM_d8c1 < bVar9) << 7) >> 7);
      if (bVar7 <= DAT_EXTMEM_d8c0) {
        FUN_CODE_ef82(DAT_EXTMEM_d8c0 - bVar7);
        FUN_CODE_1432(0,0xf);
        bVar7 = FUN_CODE_ef13();
        FUN_CODE_efbc(0xd8d5,DAT_EXTMEM_d8bc + (param_3 - ((CARRY1(bVar7,bVar9) << 7) >> 7)),
                      bVar7 + bVar9);
        cVar4 = '\0';
        bVar7 = 0xb;
        FUN_CODE_0cc6(0xf);
        FUN_CODE_ef48();
        FUN_CODE_1098(0xf);
        FUN_CODE_ef82();
        FUN_CODE_1432(bVar7,0xf);
        bVar1 = (char *)0xf0 < param_1;
        param_1 = param_1 + '\x0f';
        FUN_CODE_13da(cVar4 - ((bVar1 << 7) >> 7));
        FUN_CODE_1420();
        FUN_CODE_f0af(DAT_EXTMEM_d8b9,0xd8b8);
        bVar9 = DAT_EXTMEM_d8bc + (param_3 - ((CARRY1(DAT_EXTMEM_d8bd,bVar7) << 7) >> 7));
        FUN_CODE_eefe(DAT_EXTMEM_d8bd + bVar7 + -1);
        FUN_CODE_0cc6();
        FUN_CODE_ef82();
        cVar4 = FUN_CODE_13f3(0xf);
        if (cVar4 == DAT_INTMEM_2b) {
          FUN_CODE_ef13();
          FUN_CODE_f0fc(0xd8bc);
          FUN_CODE_efb5(0xd8d5);
          bVar9 = 0xb;
          FUN_CODE_0cc6(0,0x10);
          FUN_CODE_f0af(DAT_EXTMEM_d8bf,0xd8be);
          FUN_CODE_f0fc(DAT_EXTMEM_d8bb,0xd8ba);
          FUN_CODE_efb5(0xd8cf);
          FUN_CODE_ee79();
          DAT_EXTMEM_d8bf = DAT_EXTMEM_d8bf + '\x01';
          if (DAT_EXTMEM_d8bf == '\0') {
            DAT_EXTMEM_d8be = DAT_EXTMEM_d8be + '\x01';
          }
        }
      }
    }
    bVar1 = DAT_EXTMEM_d8b9 != '\0';
    DAT_EXTMEM_d8b9 = DAT_EXTMEM_d8b9 + -1;
    bVar7 = 0xff - ((bVar1 << 7) >> 7);
    in_PSW = CARRY1(DAT_EXTMEM_d8b8,bVar7) << 7;
    DAT_EXTMEM_d8b8 = DAT_EXTMEM_d8b8 + bVar7;
  } while( true );
}


// @@ dev_b6 ee79 callers: eb8e 

void FUN_CODE_ee79(void)

{
  FUN_CODE_0be2(0,0x10,0xb);
  return;
}


// @@ dev_b6 ee83 callers: f106 

void FUN_CODE_ee83(void)

{
  FUN_CODE_170c(DAT_EXTMEM_d882,uEXTMEMd883,DAT_EXTMEM_d884,DAT_EXTMEM_d885,DAT_EXTMEM_d9e7,
                DAT_EXTMEM_d9e8,DAT_EXTMEM_d9e9,DAT_EXTMEM_d9ea);
  return;
}


// @@ dev_b6 ee86 callers: f106 

void FUN_CODE_ee86(undefined1 *param_1)

{
  FUN_CODE_170c(DAT_EXTMEM_d882,uEXTMEMd883,DAT_EXTMEM_d884,DAT_EXTMEM_d885,*param_1,param_1[1],
                param_1[2],param_1[3]);
  return;
}


// @@ dev_b6 ee94 callers: eb8e f106 f313 

void FUN_CODE_ee94(undefined1 *param_1)

{
  FUN_CODE_170c(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}


// @@ dev_b6 eea3 callers: f4f2 f313 

void FUN_CODE_eea3(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b6 eea6 callers: eb8e 

void FUN_CODE_eea6(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b6 eeaa callers: f4f2 

void FUN_CODE_eeaa(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}


// @@ dev_b6 eebb callers: f675 fb53 

void FUN_CODE_eebb(void)

{
  FUN_CODE_13b4(0xff,1,0,6);
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b6 eec1 callers: fe4a 

void FUN_CODE_eec1(void)

{
  FUN_CODE_13b4(0);
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b6 eec6 callers: fc3a fc02 fb90 fb12 

void FUN_CODE_eec6(void)

{
  DAT_EXTMEM_d887 = 1;
  return;
}


// @@ dev_b6 eec8 callers: f908 

void FUN_CODE_eec8(undefined1 param_1)

{
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b6 eed3 callers: eb8e 

char FUN_CODE_eed3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return -0x27 - (((0x3a < DAT_EXTMEM_d8b1) << 7) >> 7);
}


// @@ dev_b6 eed4 callers: eb8e 

char FUN_CODE_eed4(void)

{
  return -0x27 - (((0x3a < DAT_EXTMEM_d8b1) << 7) >> 7);
}


// @@ dev_b6 eed7 callers: f106 f899 f313 

char FUN_CODE_eed7(byte *param_1)

{
  return -0x27 - (((0x3a < *param_1) << 7) >> 7);
}


// @@ dev_b6 eed8 callers: f106 f313 

char FUN_CODE_eed8(byte param_1)

{
  return -0x27 - (((0x3a < param_1) << 7) >> 7);
}


// @@ dev_b6 eeda callers: eb8e f106 f9db 

char FUN_CODE_eeda(void)

{
  char in_PSW;
  
  return -0x27 - (in_PSW >> 7);
}


// @@ dev_b6 eee2 callers: f4f2 f313 

void FUN_CODE_eee2(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b6 eee5 callers: eb8e 

void FUN_CODE_eee5(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b6 eee9 callers: f4f2 

void FUN_CODE_eee9(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}


// @@ dev_b6 eefa callers: eb8e f9db 

void FUN_CODE_eefa(void)

{
  DAT_EXTMEM_d8d5 = 0;
  DAT_EXTMEM_d8d6 = 0;
  uEXTMEMd8d7 = 0x2b;
  return;
}


// @@ dev_b6 eefe callers: eb8e 

void FUN_CODE_eefe(void)

{
  DAT_EXTMEM_d8d5 = 0;
  DAT_EXTMEM_d8d6 = 0;
  uEXTMEMd8d7 = 0x2b;
  return;
}


// @@ dev_b6 ef0a callers: f313 

void FUN_CODE_ef0a(undefined1 param_1,short param_2)

{
  *(undefined1 *)(param_2 + 1) = param_1;
  return;
}


// @@ dev_b6 ef0b callers: eb8e f4f2 f313 fd66 

void FUN_CODE_ef0b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}


// @@ dev_b6 ef13 callers: eb8e 

undefined1 FUN_CODE_ef13(void)

{
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b6 ef1e callers: eb8e 

undefined1 FUN_CODE_ef1e(void)

{
  return DAT_EXTMEM_d8bd;
}


// @@ dev_b6 ef21 callers: f9db 

undefined1 FUN_CODE_ef21(undefined1 *param_1)

{
  return *param_1;
}


// @@ dev_b6 ef34 callers: f908 

char FUN_CODE_ef34(void)

{
  return ((char)((ushort)DAT_EXTMEM_d87f * 0xe >> 8) -
         (((0x36 < (byte)((ushort)DAT_EXTMEM_d87f * 0xe)) << 7) >> 7)) + -0x27;
}


// @@ dev_b6 ef46 callers: fcd7 fe28 fc71 

void FUN_CODE_ef46(void)

{
  return;
}


// @@ dev_b6 ef48 callers: eb8e f4f2 fcd7 fd90 fe28 fc71 

void FUN_CODE_ef48(void)

{
  return;
}


// @@ dev_b6 ef4f callers: eb8e f313 

undefined1 FUN_CODE_ef4f(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d9ea;
}


// @@ dev_b6 ef50 callers: eb8e f313 

undefined1 FUN_CODE_ef50(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return DAT_EXTMEM_d9ea;
}


// @@ dev_b6 ef54 callers: eb8e f106 f313 

undefined1 FUN_CODE_ef54(short param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


// @@ dev_b6 ef5f callers: fc3a fb53 

void FUN_CODE_ef5f(void)

{
  FUN_CODE_13b4(0xeb,0xd9,1,0,6);
  return;
}


// @@ dev_b6 ef65 callers: fb90 

void FUN_CODE_ef65(void)

{
  FUN_CODE_13b4(1,0);
  return;
}


// @@ dev_b6 ef6c callers: eb8e 

void FUN_CODE_ef6c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  param_2[4] = param_1;
  param_2[5] = param_1;
  return;
}


// @@ dev_b6 ef72 callers: f106 f9db 

void FUN_CODE_ef72(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  return;
}


// @@ dev_b6 ef79 callers: f313 f81d 

void FUN_CODE_ef79(void)

{
  FUN_CODE_13b4(0xff,1,0);
  return;
}


// @@ dev_b6 ef82 callers: eb8e 

undefined1 FUN_CODE_ef82(void)

{
  return DAT_EXTMEM_d8b4;
}


// @@ dev_b6 ef8e callers: f313 

void FUN_CODE_ef8e(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b6 ef93 callers: eb8e 

void FUN_CODE_ef93(void)

{
  DAT_EXTMEM_d8cf = 1;
  return;
}


// @@ dev_b6 ef96 callers: f81d 

void FUN_CODE_ef96(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}


// @@ dev_b6 ef9e callers: fd66 

undefined1 FUN_CODE_ef9e(undefined1 *param_1)

{
  DAT_EXTMEM_d8d5 = *param_1;
  DAT_EXTMEM_d8d6 = param_1[1];
  return param_1[2];
}


// @@ dev_b6 efae callers: eb8e fd66 

undefined1
FUN_CODE_efae(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4)

{
  *param_2 = param_1;
  param_2[1] = param_4;
  return param_3;
}


// @@ dev_b6 efb5 callers: eb8e 

void FUN_CODE_efb5(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x2b;
  return;
}


// @@ dev_b6 efbc callers: eb8e 

void FUN_CODE_efbc(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x2b;
  return;
}


// @@ dev_b6 efc7 callers: f106 

undefined1 FUN_CODE_efc7(void)

{
  return DAT_EXTMEM_d885;
}


// @@ dev_b6 efce callers: f106 

undefined1 FUN_CODE_efce(void)

{
  return DAT_EXTMEM_d885;
}


// @@ dev_b6 efd8 callers: f106 

byte FUN_CODE_efd8(byte param_1,byte param_2)

{
  return param_2 | param_1;
}


// @@ dev_b6 eff3 callers: fa37 

char FUN_CODE_eff3(void)

{
  return DAT_EXTMEM_d880 + '\x04';
}


// @@ dev_b6 f00a callers: eb8e f313 

void FUN_CODE_f00a(byte param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  FUN_CODE_181d(0xd9e7,param_2,param_3,param_4 - (((0xfe < param_1) << 7) >> 7),param_1 + 1);
  return;
}


// @@ dev_b6 f016 callers: f106 

void FUN_CODE_f016(void)

{
  FUN_CODE_181d(0xd9e7);
  return;
}


// @@ dev_b6 f01c callers: eb8e f81d 

void FUN_CODE_f01c(void)

{
  FUN_CODE_13b4(0xff,1,5);
  return;
}


// @@ dev_b6 f025 callers: eb8e f106 f313 

char FUN_CODE_f025(char param_1)

{
  return -0x27 - (((0x1aU < (byte)(param_1 * '\x02')) << 7) >> 7);
}


// @@ dev_b6 f031 callers: eb8e f313 

undefined1 FUN_CODE_f031(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0xff;
}


// @@ dev_b6 f032 callers: f106 

undefined1 FUN_CODE_f032(void)

{
  return 0xff;
}


// @@ dev_b6 f03d callers: f106 

void FUN_CODE_f03d(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  DAT_EXTMEM_d8d5 = 1;
  return;
}


// @@ dev_b6 f044 callers: eb8e 

void FUN_CODE_f044(void)

{
  DAT_EXTMEM_d8d5 = 1;
  return;
}


// @@ dev_b6 f04c callers: fd66 

undefined1 FUN_CODE_f04c(void)

{
  return 0;
}


// @@ dev_b6 f04f callers: eb8e f106 

undefined1 FUN_CODE_f04f(void)

{
  return 0;
}


// @@ dev_b6 f056 callers: fcd7 fb90 

char FUN_CODE_f056(byte param_1)

{
  return ((char)((ushort)param_1 * 4 >> 8) - (((0xda < (byte)((ushort)param_1 * 4)) << 7) >> 7)) +
         -0x15;
}


// @@ dev_b6 f069 callers: f313 f81d 

undefined1 FUN_CODE_f069(char param_1,char *param_2)

{
  *param_2 = param_1 << 4;
  return 0;
}


// @@ dev_b6 f070 callers: f4f2 

undefined1 FUN_CODE_f070(void)

{
  return DAT_EXTMEM_d890;
}


// @@ dev_b6 f07a callers: f106 

void FUN_CODE_f07a(void)

{
  FUN_CODE_1744(0x10,0,0,0,DAT_EXTMEM_d888);
  return;
}


// @@ dev_b6 f088 callers: f908 fc02 

void FUN_CODE_f088(void)

{
  return;
}


// @@ dev_b6 f097 callers: fc3a fc71 

char FUN_CODE_f097(byte param_1)

{
  return ((char)((ushort)param_1 * 6 >> 8) - (((0xc6 < (byte)((ushort)param_1 * 6)) << 7) >> 7)) +
         -0x15;
}


// @@ dev_b6 f0a6 callers: eb8e 

undefined1 FUN_CODE_f0a6(void)

{
  return DAT_EXTMEM_d8bf;
}


// @@ dev_b6 f0af callers: eb8e 

byte FUN_CODE_f0af(byte param_1,char *param_2)

{
  return *param_2 << 4 | param_1 >> 4;
}


// @@ dev_b6 f0bd callers: f4f2 

undefined1 FUN_CODE_f0bd(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b6 f0c0 callers: f4f2 

undefined1 FUN_CODE_f0c0(void)

{
  return DAT_EXTMEM_d88f;
}


// @@ dev_b6 f0c7 callers: fec8 fed8 

void FUN_CODE_f0c7(undefined1 param_1)

{
  DAT_EXTMEM_d887 = param_1;
  return;
}


// @@ dev_b6 f0ce callers: fe66 fe28 

void FUN_CODE_f0ce(void)

{
  uEXTMEMd9c6 = 0;
  uEXTMEMd9c7 = 0;
  uEXTMEMd9c8 = 0;
  return;
}


// @@ dev_b6 f0d1 callers: f675 

void FUN_CODE_f0d1(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// @@ dev_b6 f0d8 callers: eb8e f9db 

char FUN_CODE_f0d8(char *param_1)

{
  return *param_1 + (((param_1[1] == '\0') << 7) >> 7);
}


// @@ dev_b6 f0e4 callers: eb8e f899 f313 

undefined1 FUN_CODE_f0e4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xb;
  return 0;
}


// @@ dev_b6 f0eb callers: eb8e f313 

undefined1 FUN_CODE_f0eb(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return DAT_EXTMEM_d9ea;
}


// @@ dev_b6 f0f5 callers: eb8e f9db 

undefined1 FUN_CODE_f0f5(char param_1,char *param_2)

{
  *param_2 = param_1 << 4;
  return 0;
}


// @@ dev_b6 f0fc callers: eb8e 

undefined1 FUN_CODE_f0fc(void)

{
  return DAT_EXTMEM_d8b7;
}


// @@ dev_b6 f106 callers: f675 

char FUN_CODE_f106(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  short sVar10;
  char *pcVar11;
  byte *pbVar12;
  
  FUN_CODE_ef72(0,0xd87f);
  FUN_CODE_1829();
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d886 = 0;
  bVar4 = 0;
  FUN_CODE_13b4(0x87,0x77,0xeb,0xff,0xd8,1,4);
  FUN_CODE_1829(0xd88b);
  nop();
  nop();
  nop();
  nop();
  FUN_CODE_1829(0xd9e7);
  nop();
  nop();
  nop();
  nop();
  DAT_EXTMEM_d9c4 = 0xb;
  for (DAT_EXTMEM_d886 = '\0'; puVar9 = &DAT_EXTMEM_d886, DAT_EXTMEM_d886 == '\0';
      DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + '\x01') {
    FUN_CODE_eeda();
    *puVar9 = 0xff;
  }
  DAT_EXTMEM_d87f = 0xb;
  do {
    cVar7 = (DAT_EXTMEM_d87f < 0xd) << 7;
    if (DAT_EXTMEM_d87f >= 0xd) {
      DAT_EXTMEM_d886 = 0;
      while( true ) {
        pcVar11 = &DAT_EXTMEM_d886;
        if (DAT_EXTMEM_d886 != 0) break;
        FUN_CODE_eeda();
        if (*pcVar11 == -1) {
          FUN_CODE_f313();
          FUN_CODE_f4f2(0x24,0x14);
        }
        else {
          bVar5 = DAT_EXTMEM_d886;
          FUN_CODE_f9db();
          pbVar12 = &DAT_EXTMEM_d886;
          FUN_CODE_f025(DAT_EXTMEM_d886);
          *pbVar12 = bVar4;
          pbVar12[1] = bVar5;
        }
        DAT_EXTMEM_d886 = DAT_EXTMEM_d886 + 1;
      }
      return DAT_EXTMEM_d886 - 1;
    }
    FUN_CODE_f81d(DAT_EXTMEM_d87f - 0xd,DAT_EXTMEM_d87f);
    if (cVar7 < '\0') {
      sVar10 = -0x2781;
      bVar5 = FUN_CODE_f04f();
      cVar7 = CARRY1(bVar4,0xf - (((3 < bVar5) << 7) >> 7)) << 7;
      puVar9 = (undefined1 *)(sVar10 + 1);
      FUN_CODE_f03d(bVar5 - 4);
      *puVar9 = 0xd8;
      puVar9[1] = 0x87;
      FUN_CODE_f2fd(4);
      uVar3 = BANK0_R7;
      uVar2 = BANK0_R6;
      uVar1 = BANK0_R5;
      uVar8 = BANK0_R4;
      FUN_CODE_f07a();
      BANK0_R3 = uVar3;
      BANK0_R2 = uVar2;
      BANK0_R1 = uVar1;
      BANK0_R0 = uVar8;
      FUN_CODE_efd8();
      FUN_CODE_181d(0xd882);
      FUN_CODE_ee83();
      if (cVar7 < '\0') {
LAB_CODE_f1d2:
        FUN_CODE_ee83();
        if (cVar7 < '\0') {
          bVar4 = 0;
          FUN_CODE_efce(0,0,1);
          cVar7 = FUN_CODE_170c();
          if (cVar7 == '\0') {
            FUN_CODE_f032();
            cVar7 = FUN_CODE_ee94();
            if (cVar7 == '\0') goto LAB_CODE_f1ee;
          }
        }
        pcVar11 = &DAT_EXTMEM_d887;
        FUN_CODE_eed8();
        if (*pcVar11 == -1) {
          pbVar12 = &DAT_EXTMEM_d87f;
          bVar4 = DAT_EXTMEM_d87f;
          FUN_CODE_eeda();
          *pbVar12 = bVar4;
        }
        else {
          bVar4 = *pcVar11 * '\x10';
          cVar7 = (0xf0 < bVar4) << 7;
          puVar9 = &DAT_EXTMEM_d880;
          FUN_CODE_f03d(0xfd);
          *puVar9 = 0xd8;
          puVar9 = puVar9 + 1;
          *puVar9 = 0x88;
          FUN_CODE_f2fd(3);
          uVar3 = BANK0_R7;
          uVar2 = BANK0_R6;
          uVar1 = BANK0_R5;
          uVar8 = BANK0_R4;
          FUN_CODE_f07a();
          BANK0_R3 = uVar3;
          BANK0_R2 = uVar2;
          BANK0_R1 = uVar1;
          BANK0_R0 = uVar8;
          FUN_CODE_efd8();
          FUN_CODE_181d(puVar9 + 1);
          FUN_CODE_ee86(0xd88b);
          if (cVar7 < '\0') {
LAB_CODE_f27f:
            FUN_CODE_ee86(0xd88b);
            if (cVar7 < '\0') {
              bVar4 = 0;
              FUN_CODE_efce(0,0,1);
              cVar7 = FUN_CODE_170c();
              if (cVar7 == '\0') {
                bVar4 = 0xff;
                cVar7 = FUN_CODE_ee94(0xd88b,0,0xff,0xff);
                if (cVar7 == '\0') goto LAB_CODE_f2a5;
              }
            }
          }
          else {
            FUN_CODE_efc7();
            bVar5 = FUN_CODE_170c();
            if ((bVar5 == 0) && (cVar6 = FUN_CODE_ee94(0xd88b,0,0,1), bVar4 = bVar5, cVar6 == '\0'))
            goto LAB_CODE_f27f;
LAB_CODE_f2a5:
            pbVar12 = &DAT_EXTMEM_d887;
            bVar5 = DAT_EXTMEM_d87f;
            FUN_CODE_eed7();
            *pbVar12 = bVar5;
          }
        }
      }
      else {
        FUN_CODE_efc7();
        bVar5 = FUN_CODE_170c();
        if ((bVar5 == 0) && (cVar6 = FUN_CODE_ee94(0xd9e7,0,0,1), bVar4 = bVar5, cVar6 == '\0'))
        goto LAB_CODE_f1d2;
LAB_CODE_f1ee:
        pbVar12 = &DAT_EXTMEM_d887;
        bVar5 = DAT_EXTMEM_d87f;
        FUN_CODE_eed7();
        *pbVar12 = bVar5;
        uVar8 = FUN_CODE_ef54(0xd882);
        FUN_CODE_f016(uVar8);
        DAT_EXTMEM_d9c4 = bVar5;
      }
    }
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  } while( true );
}


// @@ dev_b6 f2fd callers: f106 

void FUN_CODE_f2fd(void)

{
  FUN_CODE_0cc6(0,0xb);
  FUN_CODE_1744(8,0,0,0,DAT_EXTMEM_d889);
  return;
}


// @@ dev_b6 f313 callers: f106 f675 

void FUN_CODE_f313(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  DAT_EXTMEM_d890 = 0xb0;
  sVar4 = -0x276f;
  DAT_EXTMEM_d88f = param_1;
  uVar1 = FUN_CODE_f0e4(0);
  *(undefined1 *)(sVar4 + 1) = uVar1;
  *(undefined1 *)(sVar4 + 2) = uVar1;
  FUN_CODE_f899();
  puVar5 = &DAT_EXTMEM_d88f;
  uVar1 = DAT_EXTMEM_d88f;
  DAT_EXTMEM_d892 = param_1;
  FUN_CODE_eed8(DAT_EXTMEM_d88f);
  *puVar5 = param_1;
  FUN_CODE_f025(uVar1);
  *puVar5 = 0;
  FUN_CODE_f031(puVar5 + 1);
  cVar2 = FUN_CODE_ee94();
  if (cVar2 == '\0') {
    uVar1 = FUN_CODE_1829();
    nop();
    nop();
    nop();
    FUN_CODE_1744(0x10,uVar1,uVar1,uVar1);
    return;
  }
  FUN_CODE_ef54(0xd9e7);
  FUN_CODE_f00a();
  DAT_EXTMEM_d9c4 = DAT_EXTMEM_d892;
  puVar5 = &DAT_EXTMEM_d88f;
  FUN_CODE_eed7();
  puVar6 = &DAT_EXTMEM_d890;
  uVar1 = FUN_CODE_f069(*puVar5);
  *puVar6 = uVar1;
  FUN_CODE_0bdc(0xb);
  FUN_CODE_ef79(0x95,0x72,0xeb,0xd8,5);
  uVar1 = FUN_CODE_ef50(DAT_EXTMEM_d88f,0xd895);
  FUN_CODE_171d(0x10,uVar1);
  bVar3 = FUN_CODE_ef4f(0xd896);
  FUN_CODE_171d(8);
  DAT_EXTMEM_d898 = FUN_CODE_f0eb(0xd897);
  FUN_CODE_1098(0x95,0xd8,1,4);
  DAT_EXTMEM_d899 = bVar3 & 0x7f;
  DAT_EXTMEM_d893 = 0x24;
  puVar5 = &DAT_EXTMEM_d894;
  DAT_EXTMEM_d894 = 0x14;
  FUN_CODE_eea3();
  *puVar5 = 0xd8;
  FUN_CODE_ef0a(0x93);
  FUN_CODE_0be2();
  FUN_CODE_eee2();
  *puVar5 = 0xd8;
  FUN_CODE_ef0b(0x94,puVar5 + 1);
  FUN_CODE_0be2();
  puVar5 = &DAT_EXTMEM_d891;
  FUN_CODE_ef8e(DAT_EXTMEM_d891 + -4);
  *puVar5 = 0xd8;
  puVar5[1] = 0x95;
  FUN_CODE_0be2(0,4,0xb);
  puVar5 = &DAT_EXTMEM_d891;
  FUN_CODE_ef8e(DAT_EXTMEM_d891 + -5);
  *puVar5 = 0xd8;
  FUN_CODE_ef0b(0x99,puVar5 + 1);
  FUN_CODE_0be2();
  return;
}


// @@ dev_b6 f40f callers: 

void FUN_CODE_f40f(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  
  DAT_EXTMEM_d8e0 = 100;
  DAT_EXTMEM_009f = DAT_EXTMEM_d8dd;
  DAT_EXTMEM_fff3 = DAT_EXTMEM_fff3 & 0xe7 | 0x20;
  if (((DAT_EXTMEM_d8df == 1) || (DAT_EXTMEM_d8df == 2)) || (DAT_EXTMEM_d8df == 3)) {
    DAT_EXTMEM_fff4 = DAT_EXTMEM_d8de;
  }
  DAT_EXTMEM_fff6 = DAT_EXTMEM_d8dc;
  DAT_EXTMEM_fff7 = param_2;
  DAT_EXTMEM_fff8 = param_1;
  DAT_EXTMEM_fff9 = param_3;
  DAT_EXTMEM_fffa = param_4;
  if (DAT_EXTMEM_d8df == 3) {
    DAT_EXTMEM_d8e1 = 0;
    bVar1 = DAT_EXTMEM_d8df;
    FUN_CODE_f975();
    DAT_EXTMEM_d8e1 = bVar1;
    if ((bVar1 < 2) << 7 < '\0') {
      DAT_EXTMEM_fffb = 2;
    }
    else {
      DAT_EXTMEM_fffb = bVar1;
    }
  }
  else {
    DAT_EXTMEM_fffb = 3;
  }
  bVar1 = 0;
  bEXTMEMfffc = bEXTMEMfffc | ((_1_3 << 7) >> 7) * -0x20;
  if (DAT_EXTMEM_d8df == 0) {
    for (DAT_EXTMEM_fff3 = 0x10; bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_fff3 & 0x10) == 0x10;
        DAT_EXTMEM_fff3 = DAT_EXTMEM_fff3 | 0x10) {
      FUN_CODE_fef3();
      if ((char)bVar1 < '\0') break;
    }
  }
  else {
    bVar1 = (DAT_EXTMEM_d8df < 2) << 7;
    if (DAT_EXTMEM_d8df == 2) {
      DAT_EXTMEM_fff3 = 8;
    }
    else {
      DAT_EXTMEM_fff3 = 0x28;
    }
    for (; bVar1 = bVar1 & 0xdd, (DAT_EXTMEM_fff3 & 8) == 8; DAT_EXTMEM_fff3 = DAT_EXTMEM_fff3 | 8)
    {
      FUN_CODE_fef3();
      if ((char)bVar1 < '\0') break;
    }
  }
  bEXTMEMfffc = bEXTMEMfffc & 0xdf;
  return;
}


// @@ dev_b6 f4f2 callers: f106 f675 

void FUN_CODE_f4f2(undefined1 param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d891 = '\0';
  DAT_EXTMEM_d892 = 0;
  puVar3 = &DAT_EXTMEM_d8d5;
  DAT_EXTMEM_d88f = param_2;
  DAT_EXTMEM_d890 = param_1;
  FUN_CODE_eeaa(DAT_EXTMEM_d9c5);
  *puVar3 = 0xd8;
  FUN_CODE_ef0b(0x91,puVar3 + 1);
  FUN_CODE_0cc6();
  puVar3 = &DAT_EXTMEM_d8d5;
  FUN_CODE_eee9(DAT_EXTMEM_d9c5);
  *puVar3 = 0xd8;
  puVar3 = puVar3 + 1;
  FUN_CODE_ef0b(0x92);
  FUN_CODE_0cc6();
  cVar1 = FUN_CODE_f070();
  if ((cVar1 == BANK0_R7) && (puVar3 = (undefined1 *)0xd88f, DAT_EXTMEM_d88f == BANK0_R5)) {
    return;
  }
  if ((cVar1 == param_2) || (puVar3 = (undefined1 *)0xd891, DAT_EXTMEM_d891 != -1)) {
LAB_CODE_f558:
    cVar1 = FUN_CODE_f070();
    if (((cVar1 != param_2) && (param_2 == -1)) && (cVar1 = FUN_CODE_f0bd(), cVar1 == BANK0_R7)) {
      FUN_CODE_eea3();
      *puVar3 = 0xd8;
      puVar3 = puVar3 + 1;
      uVar2 = 0x90;
      goto LAB_CODE_f5bb;
    }
    cVar1 = FUN_CODE_f0bd();
    if (((cVar1 != param_2) && (param_2 == -1)) && (cVar1 = FUN_CODE_f070(), cVar1 == BANK0_R7)) {
      FUN_CODE_eee2();
      *puVar3 = 0xd8;
      puVar3 = puVar3 + 1;
      uVar2 = 0x8f;
      goto LAB_CODE_f5bb;
    }
    FUN_CODE_ef48(0xff,0,0x10);
    FUN_CODE_1b0e();
    FUN_CODE_ef48();
    FUN_CODE_eb8e(0);
  }
  else {
    puVar3 = (undefined1 *)0xd892;
    cVar1 = FUN_CODE_f0c0();
    if ((cVar1 == param_2) || (param_2 != -1)) goto LAB_CODE_f558;
  }
  FUN_CODE_eea3();
  *puVar3 = 0xd8;
  puVar3 = puVar3 + 1;
  FUN_CODE_ef0b(0x90);
  FUN_CODE_0be2();
  FUN_CODE_eee2();
  *puVar3 = 0xd8;
  puVar3 = puVar3 + 1;
  uVar2 = 0x8f;
LAB_CODE_f5bb:
  FUN_CODE_ef0b(uVar2,puVar3);
  FUN_CODE_0be2();
  return;
}


// @@ dev_b6 f5c2 callers: f79d 

void FUN_CODE_f5c2(void)

{
  undefined1 uVar1;
  byte *pbVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  char in_PSW;
  
  pbVar2 = &DAT_INTMEM_7f;
  FUN_CODE_13b4(0x86,0xeb,0xff,0xd8,1,0,8);
  DAT_EXTMEM_d887 = '\0';
  DAT_EXTMEM_d888 = 0;
  DAT_EXTMEM_d889 = 0;
  cVar4 = '\x01';
  cVar3 = -0x28;
  FUN_CODE_1116(0x7f,0xd8,1);
  if (-1 < in_PSW) {
    FUN_CODE_f66f();
    return;
  }
  if (DAT_EXTMEM_d87f == BANK0_R7) {
    DAT_EXTMEM_d887 = DAT_EXTMEM_d87f;
    DAT_EXTMEM_d888 = DAT_EXTMEM_d880;
  }
  uVar5 = DAT_EXTMEM_d880;
  FUN_CODE_05e8(0,5);
  bVar6 = FUN_CODE_18ca(DAT_EXTMEM_d888,DAT_EXTMEM_d887);
  *pbVar2 = bVar6;
  *pbVar2 = 0;
  uVar1 = RXFLG;
  RXFLG = uVar1;
  *pbVar2 = 0;
  bVar7 = FUN_CODE_f64a(uVar5,cVar3 + -1,cVar4 + -1);
  *pbVar2 = *pbVar2 + 1;
  *pbVar2 = bVar7;
  bVar6 = CCAP0H;
  CCAP0H = bVar6 | bVar7;
  cVar3 = TXCNTL;
  TXCNTL = cVar3 + '\x01';
  bVar6 = CCAP1H;
  CCAP1H = bVar6 & bVar7;
  nop();
  nop();
  *pbVar2 = bVar7 + 1;
  DAT_EXTMEM_d889 = 1;
  FUN_CODE_f66f(bVar7);
  return;
}


// @@ dev_b6 f64a callers: f5c2 

void FUN_CODE_f64a(void)

{
  DAT_EXTMEM_d889 = 4;
  FUN_CODE_f66f();
  return;
}


// @@ dev_b6 f66f callers: f64a f5c2 

undefined1 FUN_CODE_f66f(void)

{
  return DAT_EXTMEM_d889;
}


// @@ dev_b6 f675 callers: 

void FUN_CODE_f675(void)

{
  char in_PSW;
  
  FUN_CODE_f0d1(0xd87c);
  FUN_CODE_f106();
  DAT_EXTMEM_d8cd = 1;
  DAT_EXTMEM_d8ce = 0xd8;
  DAT_EXTMEM_d8cf = 0x7d;
  FUN_CODE_fd66(0x7c,0xd8,1);
  if (DAT_EXTMEM_d87c == '\x14') {
    if (DAT_EXTMEM_d87d == '$') {
      FUN_CODE_10a4();
      FUN_CODE_f908();
      FUN_CODE_fd90();
      FUN_CODE_fe28();
      if (1 < (DAT_EXTMEM_d9d9 & 7)) {
        DAT_EXTMEM_d9d9 = DAT_EXTMEM_d9d9 & 0xf8 | 1;
        FUN_CODE_fa37();
      }
      goto LAB_CODE_f711;
    }
    FUN_CODE_eebb(0xeb,0x57,0xeb,0xd9);
    FUN_CODE_109e(0x10);
    if (in_PSW < '\0') {
      FUN_CODE_fed8(5);
    }
    FUN_CODE_05d6();
    FUN_CODE_fc02();
    FUN_CODE_fb90();
    FUN_CODE_fe4a();
  }
  else {
    DAT_EXTMEM_d87e = '\0';
    while( true ) {
      if (DAT_EXTMEM_d87e != '\0') break;
      FUN_CODE_f313();
      DAT_EXTMEM_d87e = DAT_EXTMEM_d87e + '\x01';
    }
    FUN_CODE_fe94(DAT_EXTMEM_d87e + -1,DAT_EXTMEM_d87e);
  }
  FUN_CODE_f4f2(0x24,0x14);
LAB_CODE_f711:
  FUN_CODE_fc71(DAT_EXTMEM_d9d1 & 0xf);
  return;
}


// @@ dev_b6 f71b callers: fd07 

void FUN_CODE_f71b(void)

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
  else {
    cVar3 = (0xe1 < DAT_EXTMEM_dcfd - 0x20U) << 7;
    if (DAT_EXTMEM_dcfd != '\x02') {
      if ((DAT_EXTMEM_dcfd == '\0') && (DAT_EXTMEM_dcfe != '\0')) {
        FUN_CODE_fa87();
      }
      DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf3;
      FUN_CODE_03ba(1);
      return;
    }
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xf7;
    FUN_CODE_fd37(200,2);
    if (cVar3 < '\0') {
      FUN_CODE_0edc();
      DAT_EXTMEM_d885 = 0;
      DAT_EXTMEM_d886 = 0;
      DAT_EXTMEM_d887 = 0;
      FUN_CODE_110a(0x17,1,0);
      FUN_CODE_1110();
      return;
    }
    uVar1 = 0;
    uVar2 = 2;
  }
  FUN_CODE_fad0(uVar1,uVar2);
  return;
}


// @@ dev_b6 f79d callers: fd37 fd07 

char FUN_CODE_f79d(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  
  bVar2 = DAT_EXTMEM_ff0a < 8;
  if ((10 < DAT_EXTMEM_ff0a + 1) && (DAT_EXTMEM_ff0a < 0x1a)) {
    bVar2 = bVar2 | 2;
  }
  if ((0x20 < DAT_EXTMEM_ff0a + 1) && (DAT_EXTMEM_ff0a < 0x2a)) {
    bVar2 = bVar2 | 4;
  }
  if ((0x30 < DAT_EXTMEM_ff0a + 1) && (DAT_EXTMEM_ff0a < 0x50)) {
    bVar2 = bVar2 | 8;
  }
  if ((0x60 < DAT_EXTMEM_ff0a + 1) && (DAT_EXTMEM_ff0a < 0x90)) {
    bVar2 = bVar2 | 0x10;
  }
  if ((DAT_EXTMEM_dcfb == BANK0_R7) && (bVar2 != 0)) {
    if (-1 < (char)((DAT_EXTMEM_dc65 >> 3) << 7)) {
      FUN_CODE_fee8();
    }
    return DAT_EXTMEM_dcfb;
  }
  cVar1 = '\0';
  DAT_EXTMEM_dcfb = bVar2;
  FUN_CODE_f5c2(0,0,0);
  cVar3 = '\0';
  if (cVar1 != '\0') {
    cVar3 = FUN_CODE_fee8();
  }
  return cVar3;
}


// @@ dev_b6 f81d callers: f106 

void FUN_CODE_f81d(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_EXTMEM_d88f;
  uVar1 = FUN_CODE_f069(param_1);
  *puVar2 = uVar1;
  FUN_CODE_f01c(0x91,0x69,0xeb,0xd8,uVar1);
  FUN_CODE_ef79(0x96,0x6e,0xeb,0xd8,4);
  puVar2 = &DAT_EXTMEM_d8d5;
  FUN_CODE_ef96(DAT_EXTMEM_d88f,DAT_EXTMEM_d890 + -5);
  *puVar2 = 0xd8;
  puVar2[1] = 0x91;
  FUN_CODE_0cc6(0,5,0xb);
  DAT_EXTMEM_d896 = DAT_EXTMEM_d892;
  DAT_EXTMEM_d897 = DAT_EXTMEM_d893;
  DAT_EXTMEM_d898 = DAT_EXTMEM_d894;
  DAT_EXTMEM_d899 = DAT_EXTMEM_d895;
  FUN_CODE_1098(0x96,0xd8,1,4);
  if (DAT_EXTMEM_d891 == BANK0_R7) {
    return;
  }
  return;
}


// @@ dev_b6 f899 callers: eb8e f313 

byte FUN_CODE_f899(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  uVar1 = FUN_CODE_f0e4(0,0xd8ca);
  cVar3 = -0x80;
  bVar2 = FUN_CODE_170c(DAT_EXTMEM_d9e7,DAT_EXTMEM_d9e8,DAT_EXTMEM_d9e9,DAT_EXTMEM_d9ea,uVar1,uVar1,
                        uVar1,uVar1);
  if (-1 < cVar3) {
    if ((DAT_EXTMEM_d9c4 < 0xcU - (cVar3 >> 7)) << 7 < '\0') {
      bVar2 = DAT_EXTMEM_d9c4 + 1;
      DAT_EXTMEM_d8cb = bVar2;
    }
    else {
      bVar2 = 0xb;
      DAT_EXTMEM_d8cb = 0xb;
    }
  }
  do {
    FUN_CODE_eed7(bVar2);
    if (DAT_EXTMEM_d8cb == BANK0_R7) {
      if ((DAT_EXTMEM_d8cb < 0xc) << 7 < '\0') {
        DAT_EXTMEM_d8cb = DAT_EXTMEM_d8cb + 1;
      }
      else {
        DAT_EXTMEM_d8cb = 0xb;
      }
      DAT_EXTMEM_d8ca = '\0';
    }
    else {
      DAT_EXTMEM_d8ca = DAT_EXTMEM_d8ca + '\x01';
    }
    bVar2 = DAT_EXTMEM_d8ca - 1;
  } while ((DAT_EXTMEM_d8ca == '\0') << 7 < '\0');
  return DAT_EXTMEM_d8cb;
}


// @@ dev_b6 f908 callers: f675 

char FUN_CODE_f908(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  
  DAT_EXTMEM_d880 = 0x1c;
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    cVar4 = DAT_EXTMEM_d87f - 2;
    if ((DAT_EXTMEM_d87f >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d87f < 2) << 7) >> 7), cVar4 = DAT_EXTMEM_d87f - bVar1,
       bVar1 <= DAT_EXTMEM_d87f)) {
      return cVar4;
    }
    cVar4 = (0xfb < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_eec8(0xe,DAT_EXTMEM_d87f + 4);
    FUN_CODE_109e();
    uVar3 = BANK0_R7;
    uVar2 = BANK0_R6;
    if (-1 < cVar4) break;
    if ((DAT_EXTMEM_d880 < 0xf) << 7 < '\0') {
      FUN_CODE_ef34(0,DAT_EXTMEM_d880);
      BANK0_R6 = uVar2;
      BANK0_R7 = uVar3;
      goto LAB_CODE_f968;
    }
    FUN_CODE_ef34(DAT_EXTMEM_d880 - 0xf);
    FUN_CODE_13b4(0,0xe);
    DAT_EXTMEM_d880 = DAT_EXTMEM_d880 - 0xe;
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  FUN_CODE_f088(0);
LAB_CODE_f968:
  cVar4 = FUN_CODE_13b4();
  return cVar4;
}


// @@ dev_b6 f975 callers: f40f 

/* WARNING: Removing unreachable block (CODE,0xf9d8) */

byte FUN_CODE_f975(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  
  DAT_EXTMEM_d8e2 = 0;
  DAT_EXTMEM_d8e3 = 0;
  FUN_CODE_15cc(DAT_EXTMEM_da01,DAT_EXTMEM_da02,DAT_EXTMEM_da03,DAT_EXTMEM_da04,0,0,0,4);
  bVar3 = 0xf0;
  bVar2 = 0x1a;
  FUN_CODE_1657(BANK0_R4,BANK0_R5,BANK0_R6,BANK0_R7,2,0xe3);
  DAT_EXTMEM_d8e3 = bVar3 - 2;
  bVar3 = 0xff - (((1 < bVar3) << 7) >> 7);
  cVar4 = CARRY1(bVar2,bVar3) << 7;
  DAT_EXTMEM_d8e2 = bVar2 + bVar3;
  FUN_CODE_07e6();
  if (cVar4 < '\0') {
    bVar1 = CARRY1(DAT_EXTMEM_d8e3,DAT_EXTMEM_d8e3);
    DAT_EXTMEM_d8e3 = DAT_EXTMEM_d8e3 * '\x02';
    DAT_EXTMEM_d8e2 = DAT_EXTMEM_d8e2 << 1 | bVar1;
  }
  return DAT_EXTMEM_d8e2;
}


// @@ dev_b6 f9db callers: f106 

char FUN_CODE_f9db(undefined1 param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  puVar5 = &DAT_EXTMEM_d88f;
  uVar3 = FUN_CODE_ef72(0);
  *puVar5 = uVar3;
  cVar4 = (0x3a < param_2) << 7;
  FUN_CODE_eeda();
  pbVar6 = &DAT_EXTMEM_d891;
  DAT_EXTMEM_d88f = FUN_CODE_f0f5(*puVar5);
  *pbVar6 = DAT_EXTMEM_d88f;
  DAT_EXTMEM_d890 = -1;
  while( true ) {
    FUN_CODE_f0d8(0xd88f);
    if (cVar4 < '\0') {
      return '\0';
    }
    FUN_CODE_ef21(param_1,0xd892);
    FUN_CODE_eefa(0xd891);
    FUN_CODE_0cc6();
    if (DAT_INTMEM_2b != -1) break;
    bVar1 = DAT_EXTMEM_d890 != '\0';
    DAT_EXTMEM_d890 = DAT_EXTMEM_d890 + -1;
    bVar2 = 0xff - ((bVar1 << 7) >> 7);
    cVar4 = CARRY1(DAT_EXTMEM_d88f,bVar2) << 7;
    DAT_EXTMEM_d88f = DAT_EXTMEM_d88f + bVar2;
  }
  return DAT_EXTMEM_d890;
}


// @@ dev_b6 fa37 callers: f675 fc02 fb12 

char FUN_CODE_fa37(void)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  
  DAT_EXTMEM_d881 = 0x1c;
  DAT_EXTMEM_d880 = 0;
  while( true ) {
    cVar2 = DAT_EXTMEM_d880 - 2;
    if ((DAT_EXTMEM_d880 >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d880 < 2) << 7) >> 7), cVar2 = DAT_EXTMEM_d880 - bVar1,
       bVar1 <= DAT_EXTMEM_d880)) break;
    puVar3 = &DAT_EXTMEM_d881;
    if ((DAT_EXTMEM_d881 < 0xf) << 7 < '\0') {
      FUN_CODE_eff3(DAT_EXTMEM_d881 - 0xf);
      DAT_EXTMEM_d887 = puVar3[1];
      cVar2 = FUN_CODE_10aa();
      return cVar2;
    }
    FUN_CODE_eff3(DAT_EXTMEM_d881 - 0xf);
    DAT_EXTMEM_d887 = 0xe;
    FUN_CODE_10aa();
    DAT_EXTMEM_d881 = DAT_EXTMEM_d881 - 0xe;
    DAT_EXTMEM_d880 = DAT_EXTMEM_d880 + 1;
  }
  return cVar2;
}


// @@ dev_b6 fa87 callers: f71b 

void FUN_CODE_fa87(void)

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
    else if (DAT_EXTMEM_dcfe == '\x10') {
      DAT_EXTMEM_dc64 = 3;
    }
    FUN_CODE_fe7e();
  }
  return;
}


// @@ dev_b6 fad0 callers: f71b 

void FUN_CODE_fad0(undefined1 param_1,byte param_2)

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
    FUN_CODE_fefd();
    if (-1 < cVar1) {
      DAT_EXTMEM_dc64 = DAT_EXTMEM_d87c;
      FUN_CODE_fe7e();
      return;
    }
  }
  return;
}


// @@ dev_b6 fb12 callers: 

void FUN_CODE_fb12(void)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d9c9 = DAT_CODE_eb09;
  DAT_EXTMEM_d9ca = DAT_CODE_eb0a;
  DAT_EXTMEM_d87d = 0;
  while( true ) {
    cVar2 = DAT_EXTMEM_d87d - 2;
    if ((DAT_EXTMEM_d87d >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d87d < 2) << 7) >> 7), cVar2 = DAT_EXTMEM_d87d - bVar1,
       bVar1 <= DAT_EXTMEM_d87d)) break;
    cVar2 = (0xfb < DAT_EXTMEM_d87d) << 7;
    FUN_CODE_eec6(DAT_EXTMEM_d87d + 4);
    FUN_CODE_109e();
    if (-1 < cVar2) {
      return;
    }
    DAT_EXTMEM_d87d = DAT_EXTMEM_d87d + 1;
  }
  FUN_CODE_fa37(cVar2);
  return;
}


// @@ dev_b6 fb53 callers: 

void FUN_CODE_fb53(void)

{
  char in_PSW;
  
  FUN_CODE_eebb(0x7d,0x80,0xeb,0xd8);
  FUN_CODE_109e(0x10);
  if (in_PSW < '\0') {
    FUN_CODE_13b4(0x7d,0xeb,0xd9,1,0xd8,1,0,6);
    FUN_CODE_ef5f(0x57,0xeb,0xff);
    FUN_CODE_fed8(5);
    FUN_CODE_ef5f(0x7d,0xd8,1);
  }
  return;
}


// @@ dev_b6 fb90 callers: fe94 f675 

char FUN_CODE_fb90(void)

{
  char cVar1;
  
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    if (4 < DAT_EXTMEM_d87f) break;
    FUN_CODE_f056(DAT_EXTMEM_d87f);
    FUN_CODE_ef65(4);
    cVar1 = (0xf9 < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_eec6(DAT_EXTMEM_d87f + 6);
    FUN_CODE_109e();
    if (cVar1 < '\0') {
      FUN_CODE_fec8(DAT_EXTMEM_d87f);
    }
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  return DAT_EXTMEM_d87f - 5;
}


// @@ dev_b6 fbc9 callers: 

void FUN_CODE_fbc9(void)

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
    FUN_CODE_06e4(8);
    FUN_CODE_06e4(8);
  }
  return;
}


// @@ dev_b6 fc02 callers: fe94 f675 

void FUN_CODE_fc02(void)

{
  byte bVar1;
  char cVar2;
  
  DAT_EXTMEM_d87f = 0;
  FUN_CODE_f088(0);
  FUN_CODE_13b4();
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    cVar2 = DAT_EXTMEM_d87f - 2;
    if ((DAT_EXTMEM_d87f >= 2) ||
       (bVar1 = 2 - (((DAT_EXTMEM_d87f < 2) << 7) >> 7), cVar2 = DAT_EXTMEM_d87f - bVar1,
       bVar1 <= DAT_EXTMEM_d87f)) break;
    cVar2 = (0xfb < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_eec6(DAT_EXTMEM_d87f + 4);
    FUN_CODE_109e();
    if (-1 < cVar2) {
      return;
    }
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  FUN_CODE_fa37(cVar2);
  return;
}


// @@ dev_b6 fc3a callers: fe94 

char FUN_CODE_fc3a(void)

{
  char cVar1;
  
  DAT_EXTMEM_d87f = 0;
  while( true ) {
    if (4 < DAT_EXTMEM_d87f) break;
    FUN_CODE_f097(DAT_EXTMEM_d87f);
    FUN_CODE_ef5f();
    cVar1 = (0xf4 < DAT_EXTMEM_d87f) << 7;
    FUN_CODE_eec6(DAT_EXTMEM_d87f + 0xb);
    FUN_CODE_109e();
    if (cVar1 < '\0') {
      FUN_CODE_fed8(DAT_EXTMEM_d87f);
    }
    DAT_EXTMEM_d87f = DAT_EXTMEM_d87f + 1;
  }
  return DAT_EXTMEM_d87f - 5;
}


// @@ dev_b6 fc71 callers: f675 

void FUN_CODE_fc71(byte param_1)

{
  char cVar1;
  
  cVar1 = (0xf4 < param_1) << 7;
  DAT_EXTMEM_d87f = param_1;
  FUN_CODE_ef48(param_1 + 0xb);
  DAT_EXTMEM_d887 = 6;
  FUN_CODE_109e();
  if (cVar1 < '\0') {
    FUN_CODE_ef46(0xeb,0xd9);
  }
  else {
    FUN_CODE_f097(DAT_EXTMEM_d87f);
  }
  FUN_CODE_13b4(0,6);
  return;
}


// @@ dev_b6 fca5 callers: fd07 

void FUN_CODE_fca5(void)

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
  FUN_CODE_0f06(uVar2);
  return;
}


// @@ dev_b6 fcd7 callers: 

void FUN_CODE_fcd7(byte param_1)

{
  char cVar1;
  
  cVar1 = (0xf9 < param_1) << 7;
  DAT_EXTMEM_d87c = param_1;
  FUN_CODE_ef48(param_1 + 6);
  DAT_EXTMEM_d887 = 4;
  FUN_CODE_109e();
  if (cVar1 < '\0') {
    FUN_CODE_ef46(0xfd,0xd9);
  }
  else {
    FUN_CODE_f056(DAT_EXTMEM_d87c);
  }
  FUN_CODE_13b4(0,4);
  return;
}


// @@ dev_b6 fd07 callers: 

void FUN_CODE_fd07(undefined1 param_1)

{
  char in_PSW;
  
  if (DAT_EXTMEM_dcfc != '\0') {
    DAT_EXTMEM_dcfc = 0;
    return;
  }
  if (DAT_EXTMEM_dc64 != '\a') {
    DAT_EXTMEM_dc64 = '\b';
  }
  FUN_CODE_fddf();
  if (in_PSW < '\0') {
    DAT_EXTMEM_dcfe = DAT_EXTMEM_dcfd;
    FUN_CODE_f79d();
    DAT_EXTMEM_dcfd = param_1;
    FUN_CODE_fca5();
    if (-1 < in_PSW) {
      FUN_CODE_f71b();
    }
  }
  return;
}


// @@ dev_b6 fd37 callers: f71b 

void FUN_CODE_fd37(byte param_1,byte param_2)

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
    FUN_CODE_f79d(DAT_EXTMEM_d87e - DAT_EXTMEM_d87d);
    if (DAT_EXTMEM_d87c != bVar1) break;
    FUN_CODE_05e8(0,10);
  }
  return;
}


// @@ dev_b6 fd66 callers: eb8e f675 

void FUN_CODE_fd66(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = &DAT_EXTMEM_d8ca;
  uVar1 = FUN_CODE_efae(param_1);
  *puVar3 = uVar1;
  cVar2 = FUN_CODE_f04c();
  FUN_CODE_ef9e(cVar2 + -0x10,0xd8ca);
  FUN_CODE_ef0b();
  FUN_CODE_0cc6();
  cVar2 = FUN_CODE_f04c();
  FUN_CODE_ef9e(cVar2 + -0xf,0xd8cd);
  FUN_CODE_ef0b();
  FUN_CODE_0cc6();
  return;
}


// @@ dev_b6 fd90 callers: f675 

void FUN_CODE_fd90(void)

{
  char in_PSW;
  
  FUN_CODE_ef48();
  DAT_EXTMEM_d887 = 0xc;
  FUN_CODE_109e(0x11);
  if (in_PSW < '\0') {
    FUN_CODE_ef48(0xf1,0xd9,1);
  }
  FUN_CODE_13b4(0,0xc);
  return;
}


// @@ dev_b6 fdb9 callers: 

void FUN_CODE_fdb9(char param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)
           CONCAT11(-0x76 - (((0x73U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' + 0x8c
                   );
  FUN_CODE_13f3(CONCAT11(BANK0_R4,BANK0_R5),puVar1[2],puVar1[1],*puVar1);
  return;
}


// @@ dev_b6 fddf callers: fd07 

byte FUN_CODE_fddf(void)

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


// @@ dev_b6 fe04 callers: 

void FUN_CODE_fe04(char param_1)

{
  undefined1 *puVar1;
  
  if (param_1 != '\0') {
    puVar1 = (undefined1 *)
             CONCAT11(-0x16 - (((5U < (byte)(param_1 * '\x03')) << 7) >> 7),param_1 * '\x03' - 6);
    FUN_CODE_1092(puVar1[2],puVar1[1],*puVar1,uEXTMEMffff);
  }
  return;
}


// @@ dev_b6 fe28 callers: f675 

void FUN_CODE_fe28(void)

{
  char in_PSW;
  
  FUN_CODE_ef48();
  DAT_EXTMEM_d887 = 3;
  FUN_CODE_109e(0x12);
  if (in_PSW < '\0') {
    FUN_CODE_ef46(0xc6,0xd9);
    FUN_CODE_13b4(0,3);
    return;
  }
  FUN_CODE_f0ce();
  return;
}


// @@ dev_b6 fe4a callers: fe94 f675 

void FUN_CODE_fe4a(void)

{
  char in_PSW;
  
  FUN_CODE_eec1(0xf1,0x5d,0xeb,0xff,0xd9,1,0xc);
  FUN_CODE_109e(0x11);
  if (in_PSW < '\0') {
    FUN_CODE_fea6();
  }
  return;
}


// @@ dev_b6 fe66 callers: fe94 

void FUN_CODE_fe66(void)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = FUN_CODE_f0ce();
  DAT_EXTMEM_d887 = cVar1 + '\x01';
  FUN_CODE_109e(0x2b,0,cVar1,0x12);
  if (in_PSW < '\0') {
    FUN_CODE_feb7();
  }
  return;
}


// @@ dev_b6 fe7e callers: fad0 fa87 

void FUN_CODE_fe7e(void)

{
  if ((char)((DAT_EXTMEM_dc65 >> 4) << 7) < '\0') {
    DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xef;
    FUN_CODE_03ba(0xb);
    FUN_CODE_03ba(0xf);
  }
  return;
}


// @@ dev_b6 fe94 callers: f675 

void FUN_CODE_fe94(void)

{
  FUN_CODE_05d6();
  FUN_CODE_fc02();
  FUN_CODE_fb90();
  FUN_CODE_fc3a();
  FUN_CODE_fe4a();
  FUN_CODE_fe66();
  return;
}


// @@ dev_b6 fea6 callers: fe4a 

void FUN_CODE_fea6(void)

{
  DAT_EXTMEM_d887 = 0xc;
  FUN_CODE_10aa(0xf1,0xd9,1,0x11);
  return;
}


// @@ dev_b6 feb7 callers: fe66 

void FUN_CODE_feb7(void)

{
  DAT_EXTMEM_d887 = 3;
  FUN_CODE_10aa(0xc6,0xd9,1,0x12);
  return;
}


// @@ dev_b6 fec8 callers: fb90 

void FUN_CODE_fec8(char param_1)

{
  FUN_CODE_f0c7(4,0xfd,0xd9,param_1 + '\x06');
  FUN_CODE_10aa();
  return;
}


// @@ dev_b6 fed8 callers: fc3a f675 fb53 

void FUN_CODE_fed8(char param_1)

{
  FUN_CODE_f0c7(6,0xeb,0xd9,param_1 + '\v');
  FUN_CODE_10aa();
  return;
}


// @@ dev_b6 fee8 callers: f79d 

void FUN_CODE_fee8(void)

{
  DAT_EXTMEM_dc65 = DAT_EXTMEM_dc65 & 0xfc;
  return;
}


// @@ dev_b6 fef3 callers: f40f 

char FUN_CODE_fef3(void)

{
  char cVar1;
  
  cVar1 = DAT_EXTMEM_d8e0;
  DAT_EXTMEM_d8e0 = DAT_EXTMEM_d8e0 + -1;
  return cVar1 + -2;
}


// @@ dev_b6 fefd callers: fad0 

void FUN_CODE_fefd(void)

{
  return;
}


// @@ dev_b6 feff callers: fca5 

void FUN_CODE_feff(void)

{
  return;
}


