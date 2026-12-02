// FUN_680e2c08 @ 0x680e2c08 (7984 bytes)

void FUN_680e2c08(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  int iVar24;
  float *pfVar25;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr8;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  iVar2 = FUN_6815c868();
  *(int *)(param_1 + 0x44) = iVar2;
  iVar16 = *(int *)(param_1 + 0x48);
  iVar4 = *(int *)(param_1 + 0x4c);
  iVar7 = 0;
  do {
    iVar14 = iVar16 + iVar7;
    *(undefined4 *)(iVar16 + iVar7) = 0;
    iVar12 = iVar4 + iVar7;
    *(undefined4 *)(iVar4 + iVar7) = 0;
    iVar7 = iVar7 + 0x40;
    *(undefined4 *)(iVar14 + 4) = 0;
    *(undefined4 *)(iVar12 + 4) = 0;
    *(undefined4 *)(iVar14 + 8) = 0;
    *(undefined4 *)(iVar12 + 8) = 0;
    *(undefined4 *)(iVar14 + 0xc) = 0;
    *(undefined4 *)(iVar12 + 0xc) = 0;
    *(undefined4 *)(iVar14 + 0x10) = 0;
    *(undefined4 *)(iVar12 + 0x10) = 0;
    *(undefined4 *)(iVar14 + 0x14) = 0;
    *(undefined4 *)(iVar12 + 0x14) = 0;
    *(undefined4 *)(iVar14 + 0x18) = 0;
    *(undefined4 *)(iVar12 + 0x18) = 0;
    *(undefined4 *)(iVar14 + 0x1c) = 0;
    *(undefined4 *)(iVar12 + 0x1c) = 0;
    *(undefined4 *)(iVar14 + 0x20) = 0;
    *(undefined4 *)(iVar12 + 0x20) = 0;
    *(undefined4 *)(iVar14 + 0x24) = 0;
    *(undefined4 *)(iVar12 + 0x24) = 0;
    *(undefined4 *)(iVar14 + 0x28) = 0;
    *(undefined4 *)(iVar12 + 0x28) = 0;
    *(undefined4 *)(iVar14 + 0x2c) = 0;
    *(undefined4 *)(iVar12 + 0x2c) = 0;
    *(undefined4 *)(iVar14 + 0x30) = 0;
    *(undefined4 *)(iVar12 + 0x30) = 0;
    *(undefined4 *)(iVar14 + 0x34) = 0;
    *(undefined4 *)(iVar12 + 0x34) = 0;
    *(undefined4 *)(iVar14 + 0x38) = 0;
    *(undefined4 *)(iVar12 + 0x38) = 0;
    *(undefined4 *)(iVar14 + 0x3c) = 0;
    *(undefined4 *)(iVar12 + 0x3c) = 0;
    iVar12 = iRam805917f4;
  } while (iVar7 != 0x400);
  iVar24 = *(int *)(param_1 + 0xc);
  iVar19 = *(int *)(param_1 + 0x10);
  iVar14 = 0;
  uVar10 = *(int *)(param_1 + 0x24) + iVar2 + 0x8f9;
  iVar7 = iRam805917f4 + 0x10;
  do {
    uVar6 = uVar10 + 7 & 0xfff;
    pfVar8 = (float *)(iVar12 + iVar14);
    iVar3 = iVar16 + iVar14;
    iVar22 = iVar4 + iVar14;
    fVar26 = *pfVar8;
    pfVar17 = (float *)(iVar7 + iVar14);
    *(float *)(iVar3 + 0x400) = fVar26 * *(float *)(iVar24 + uVar6 * 4);
    uVar15 = uVar10 + 6 & 0xfff;
    *(float *)(iVar22 + 0x400) = fVar26 * *(float *)(iVar19 + uVar6 * 4);
    fVar26 = pfVar8[1];
    pfVar18 = (float *)(iVar16 + 0x41c + iVar14);
    pfVar18[-6] = fVar26 * *(float *)(iVar24 + uVar15 * 4);
    pfVar5 = (float *)(iVar4 + 0x41c + iVar14);
    uVar6 = uVar10 + 5 & 0xfff;
    pfVar5[-6] = fVar26 * *(float *)(iVar19 + uVar15 * 4);
    iVar14 = iVar14 + 0x20;
    fVar26 = pfVar8[2];
    *(float *)(iVar3 + 0x408) = fVar26 * *(float *)(iVar24 + uVar6 * 4);
    uVar15 = uVar10 + 4 & 0xfff;
    *(float *)(iVar22 + 0x408) = fVar26 * *(float *)(iVar19 + uVar6 * 4);
    fVar26 = pfVar17[-1];
    pfVar18[-4] = fVar26 * *(float *)(iVar24 + uVar15 * 4);
    uVar6 = uVar10 + 3 & 0xfff;
    pfVar5[-4] = fVar26 * *(float *)(iVar19 + uVar15 * 4);
    fVar26 = *pfVar17;
    *(float *)(iVar3 + 0x410) = fVar26 * *(float *)(iVar24 + uVar6 * 4);
    uVar15 = uVar10 + 2 & 0xfff;
    *(float *)(iVar22 + 0x410) = fVar26 * *(float *)(iVar19 + uVar6 * 4);
    fVar26 = pfVar8[5];
    uVar6 = uVar10 + 1 & 0xfff;
    pfVar18[-2] = fVar26 * *(float *)(iVar24 + uVar15 * 4);
    pfVar5[-2] = fVar26 * *(float *)(iVar19 + uVar15 * 4);
    fVar26 = pfVar8[6];
    *(float *)(iVar3 + 0x418) = fVar26 * *(float *)(iVar24 + uVar6 * 4);
    iVar3 = (uVar10 & 0xfff) * 4;
    *(float *)(iVar22 + 0x418) = fVar26 * *(float *)(iVar19 + uVar6 * 4);
    fVar26 = pfVar8[7];
    uVar10 = uVar10 - 8;
    *pfVar18 = fVar26 * *(float *)(iVar24 + iVar3);
    *pfVar5 = fVar26 * *(float *)(iVar19 + iVar3);
  } while (iVar14 != 0x800);
  iVar12 = *(int *)(param_1 + 0x10);
  iVar14 = iVar2 + *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar19 = 0;
  iVar24 = 0;
  do {
    iVar3 = iVar16 + iVar19;
    iVar22 = iVar16 + 0xc04 + iVar19;
    uVar6 = iVar14 + iVar24 + 0x700U & 0xfff;
    iVar20 = iVar4 + 0xc04 + iVar19;
    *(undefined4 *)(iVar3 + 0xc00) = *(undefined4 *)(iVar7 + uVar6 * 4);
    iVar21 = iVar4 + iVar19;
    uVar10 = iVar14 + 0x6ff + iVar24 & 0xfff;
    *(undefined4 *)(iVar21 + 0xc00) = *(undefined4 *)(iVar12 + uVar6 * 4);
    *(undefined4 *)(iVar16 + 0xc04 + iVar19) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)(iVar4 + 0xc04 + iVar19) = *(undefined4 *)(iVar12 + uVar10 * 4);
    uVar10 = iVar14 + 0x6fe + iVar24 & 0xfff;
    iVar19 = iVar19 + 0x20;
    *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)(iVar20 + 4) = *(undefined4 *)(iVar12 + uVar10 * 4);
    uVar10 = iVar14 + 0x6fd + iVar24 & 0xfff;
    *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)(iVar20 + 8) = *(undefined4 *)(iVar12 + uVar10 * 4);
    uVar10 = iVar14 + 0x6fc + iVar24 & 0xfff;
    *(undefined4 *)(iVar3 + 0xc10) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)(iVar21 + 0xc10) = *(undefined4 *)(iVar12 + uVar10 * 4);
    uVar10 = iVar14 + 0x6fb + iVar24 & 0xfff;
    *(undefined4 *)(iVar22 + 0x10) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(iVar12 + uVar10 * 4);
    uVar10 = iVar14 + 0x6fa + iVar24 & 0xfff;
    *(undefined4 *)(iVar22 + 0x14) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(iVar12 + uVar10 * 4);
    uVar10 = iVar14 + 0x6f9 + iVar24 & 0xfff;
    iVar24 = iVar24 + -8;
    *(undefined4 *)(iVar22 + 0x18) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(iVar12 + uVar10 * 4);
  } while (iVar24 != -0x200);
  iVar12 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x24) + iVar2;
  iVar14 = *(int *)(param_1 + 0x10);
  iVar19 = iVar16 + 0x13e0;
  pfVar5 = (float *)(iRam805917f4 + 0x7e0);
  iVar24 = 0;
  iVar7 = iVar4 + 0x13e0;
  do {
    fVar26 = pfVar5[7];
    uVar10 = iVar2 + iVar24 + 0x500U & 0xfff;
    uVar6 = iVar2 + 0x4ff + iVar24 & 0xfff;
    *(float *)(iVar19 + 0x20) = fVar26 * *(float *)(iVar12 + uVar10 * 4);
    *(float *)(iVar7 + 0x20) = fVar26 * *(float *)(iVar14 + uVar10 * 4);
    fVar26 = pfVar5[6];
    *(float *)(iVar19 + 0x24) = fVar26 * *(float *)(iVar12 + uVar6 * 4);
    uVar10 = iVar2 + 0x4fe + iVar24 & 0xfff;
    *(float *)(iVar7 + 0x24) = fVar26 * *(float *)(iVar14 + uVar6 * 4);
    fVar26 = pfVar5[5];
    uVar6 = iVar2 + 0x4fd + iVar24 & 0xfff;
    *(float *)(iVar19 + 0x28) = fVar26 * *(float *)(iVar12 + uVar10 * 4);
    *(float *)(iVar7 + 0x28) = fVar26 * *(float *)(iVar14 + uVar10 * 4);
    fVar26 = pfVar5[4];
    uVar10 = iVar2 + 0x4fc + iVar24 & 0xfff;
    *(float *)(iVar19 + 0x2c) = fVar26 * *(float *)(iVar12 + uVar6 * 4);
    *(float *)(iVar7 + 0x2c) = fVar26 * *(float *)(iVar14 + uVar6 * 4);
    fVar26 = pfVar5[3];
    uVar6 = iVar2 + 0x4fb + iVar24 & 0xfff;
    *(float *)(iVar19 + 0x30) = fVar26 * *(float *)(iVar12 + uVar10 * 4);
    *(float *)(iVar7 + 0x30) = fVar26 * *(float *)(iVar14 + uVar10 * 4);
    fVar26 = pfVar5[2];
    uVar10 = iVar2 + 0x4fa + iVar24 & 0xfff;
    *(float *)(iVar19 + 0x34) = fVar26 * *(float *)(iVar12 + uVar6 * 4);
    *(float *)(iVar7 + 0x34) = fVar26 * *(float *)(iVar14 + uVar6 * 4);
    fVar26 = pfVar5[1];
    *(float *)(iVar19 + 0x38) = fVar26 * *(float *)(iVar12 + uVar10 * 4);
    uVar6 = iVar2 + 0x4f9 + iVar24 & 0xfff;
    iVar24 = iVar24 + -8;
    *(float *)(iVar7 + 0x38) = fVar26 * *(float *)(iVar14 + uVar10 * 4);
    fVar26 = *pfVar5;
    pfVar5 = pfVar5 + -8;
    *(float *)(iVar19 + 0x3c) = fVar26 * *(float *)(iVar12 + uVar6 * 4);
    iVar19 = iVar19 + 0x20;
    *(float *)(iVar7 + 0x3c) = fVar26 * *(float *)(iVar14 + uVar6 * 4);
    iVar7 = iVar7 + 0x20;
  } while (iVar24 != -0x200);
  iVar2 = 0;
  do {
    iVar7 = iVar16 + 0x1c24 + iVar2;
    iVar12 = iVar4 + 0x1c24 + iVar2;
    *(undefined4 *)(iVar16 + iVar2 + 0x1c00) = 0;
    *(undefined4 *)(iVar4 + iVar2 + 0x1c00) = 0;
    *(undefined4 *)(iVar7 + -0x20) = 0;
    *(undefined4 *)(iVar12 + -0x20) = 0;
    *(undefined4 *)(iVar7 + -0x1c) = 0;
    *(undefined4 *)(iVar12 + -0x1c) = 0;
    *(undefined4 *)(iVar7 + -0x18) = 0;
    *(undefined4 *)(iVar12 + -0x18) = 0;
    *(undefined4 *)(iVar7 + -0x14) = 0;
    *(undefined4 *)(iVar12 + -0x14) = 0;
    *(undefined4 *)(iVar7 + -0x10) = 0;
    *(undefined4 *)(iVar12 + -0x10) = 0;
    *(undefined4 *)(iVar7 + -0xc) = 0;
    *(undefined4 *)(iVar12 + -0xc) = 0;
    *(undefined4 *)(iVar7 + -8) = 0;
    *(undefined4 *)(iVar12 + -8) = 0;
    *(undefined4 *)(iVar16 + iVar2 + 0x1c20) = 0;
    *(undefined4 *)(iVar4 + iVar2 + 0x1c20) = 0;
    *(undefined4 *)(iVar16 + 0x1c24 + iVar2) = 0;
    *(undefined4 *)(iVar4 + 0x1c24 + iVar2) = 0;
    iVar2 = iVar2 + 0x40;
    *(undefined4 *)(iVar7 + 4) = 0;
    *(undefined4 *)(iVar12 + 4) = 0;
    *(undefined4 *)(iVar7 + 8) = 0;
    *(undefined4 *)(iVar12 + 8) = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    *(undefined4 *)(iVar12 + 0xc) = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined4 *)(iVar12 + 0x10) = 0;
    *(undefined4 *)(iVar7 + 0x14) = 0;
    *(undefined4 *)(iVar12 + 0x14) = 0;
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar12 + 0x18) = 0;
  } while (iVar2 != 0x400);
  pcVar11 = param_1 + 8;
  FUN_6807f348(pcVar11);
  FUN_6807f348(pcVar11,*(undefined4 *)(param_1 + 0x4c));
  fVar26 = fRam680e330c;
  pfVar8 = *(float **)(param_1 + 0x48);
  pfVar5 = *(float **)(param_1 + 0x50);
  fVar27 = *pfVar8;
  fVar29 = fRam680e330c + fVar27 * fVar27;
  if ((int)fVar29 << 8 < 0) {
    fVar29 = (float)((((uint)fVar29 & 0x80000000 | ((uint)fVar29 & 0x7fffff) * 0xa2 >> 8) -
                     ((uint)fVar29 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
  }
  else {
    fVar29 = (float)((((uint)fVar29 & 0x80000000) - ((uint)fVar29 >> 1 & 0x3f800000)) + 0x5f000000 |
                    0x2effff - (((uint)fVar29 & 0x7fffff) * 0x5e >> 8));
  }
  pfVar17 = *(float **)(param_1 + 0x4c);
  fVar27 = fVar27 * *pfVar5 * fVar29;
  *pfVar5 = fVar27;
  fVar29 = *pfVar17;
  fVar30 = fVar26 + fVar29 * fVar29;
  if ((int)fVar30 << 8 < 0) {
    fVar30 = (float)((((uint)fVar30 & 0x80000000 | ((uint)fVar30 & 0x7fffff) * 0xa2 >> 8) -
                     ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
  }
  else {
    fVar30 = (float)((((uint)fVar30 & 0x80000000) - ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5f000000 |
                    0x2effff - (((uint)fVar30 & 0x7fffff) * 0x5e >> 8));
  }
  pfVar18 = *(float **)(param_1 + 0x54);
  uVar10 = 0;
  *pfVar5 = fVar27 + fVar29 * *pfVar18 * fVar30;
  iVar2 = 0;
  do {
    fVar27 = *(float *)((int)pfVar8 + iVar2 + 0xc);
    fVar29 = *(float *)((int)pfVar8 + iVar2 + 8);
    fVar30 = fVar27 * fVar27 + fVar29 * fVar29 + fVar26;
    if ((int)fVar30 << 8 < 0) {
      fVar30 = (float)((((uint)fVar30 & 0x80000000 | ((uint)fVar30 & 0x7fffff) * 0xa2 >> 8) -
                       ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
    }
    else {
      fVar30 = (float)((((uint)fVar30 & 0x80000000) - ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5f000000
                      | 0x2effff - (((uint)fVar30 & 0x7fffff) * 0x5e >> 8));
    }
    fVar31 = *(float *)((int)pfVar5 + iVar2 + 0xc);
    fVar32 = *(float *)((int)pfVar5 + iVar2 + 8);
    fVar28 = (fVar29 * fVar31 - fVar27 * fVar32) * fVar30;
    fVar30 = (fVar29 * fVar32 + fVar27 * fVar31) * fVar30;
    *(float *)((int)pfVar5 + iVar2 + 0xc) = fVar28;
    *(float *)((int)pfVar5 + iVar2 + 8) = fVar30;
    fVar27 = *(float *)((int)pfVar17 + iVar2 + 0xc);
    fVar29 = *(float *)((int)pfVar17 + iVar2 + 8);
    fVar31 = fVar27 * fVar27 + fVar29 * fVar29 + fVar26;
    if ((int)fVar31 << 8 < 0) {
      fVar31 = (float)((((uint)fVar31 & 0x80000000 | ((uint)fVar31 & 0x7fffff) * 0xa2 >> 8) -
                       ((uint)fVar31 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
    }
    else {
      fVar31 = (float)((((uint)fVar31 & 0x80000000) - ((uint)fVar31 >> 1 & 0x3f800000)) + 0x5f000000
                      | 0x2effff - (((uint)fVar31 & 0x7fffff) * 0x5e >> 8));
    }
    uVar10 = uVar10 + 2;
    fVar32 = *(float *)((int)pfVar18 + iVar2 + 8);
    fVar33 = *(float *)((int)pfVar18 + iVar2 + 0xc);
    *(float *)((int)pfVar5 + iVar2 + 8) = fVar30 + (fVar29 * fVar32 + fVar27 * fVar33) * fVar31;
    *(float *)((int)pfVar5 + iVar2 + 0xc) = fVar28 + (fVar29 * fVar33 - fVar27 * fVar32) * fVar31;
    iVar2 = iVar2 + 8;
  } while (uVar10 < 0x7fe);
  fVar27 = pfVar8[1];
  fVar29 = fVar26 + fVar27 * fVar27;
  if ((int)fVar29 << 8 < 0) {
    fVar29 = (float)((((uint)fVar29 & 0x80000000 | ((uint)fVar29 & 0x7fffff) * 0xa2 >> 8) -
                     ((uint)fVar29 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
  }
  else {
    fVar29 = (float)((((uint)fVar29 & 0x80000000) - ((uint)fVar29 >> 1 & 0x3f800000)) + 0x5f000000 |
                    0x2effff - (((uint)fVar29 & 0x7fffff) * 0x5e >> 8));
  }
  fVar27 = fVar27 * pfVar5[1] * fVar29;
  pfVar5[1] = fVar27;
  fVar29 = pfVar17[1];
  fVar30 = fVar26 + fVar29 * fVar29;
  if ((int)fVar30 << 8 < 0) {
    fVar30 = (float)((((uint)fVar30 & 0x80000000 | ((uint)fVar30 & 0x7fffff) * 0xa2 >> 8) -
                     ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
  }
  else {
    fVar30 = (float)((((uint)fVar30 & 0x80000000) - ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5f000000 |
                    0x2effff - (((uint)fVar30 & 0x7fffff) * 0x5e >> 8));
  }
  pfVar5[1] = fVar27 + fVar29 * pfVar18[1] * fVar30;
  FUN_681590f0(pcVar11);
  pfVar17 = *(float **)(param_1 + 0x48);
  iVar7 = *(int *)(param_1 + 0x10);
  iVar12 = *(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x24);
  pfVar8 = *(float **)(param_1 + 0x4c);
  iVar16 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  iVar4 = iVar12;
  do {
    uVar6 = iVar4 + 0x800U & 0xfff;
    uVar10 = iVar4 + 0x7fcU & 0xfff;
    *(undefined4 *)((int)pfVar17 + iVar2) = *(undefined4 *)(iVar16 + uVar6 * 4);
    uVar15 = iVar4 + 0x7ffU & 0xfff;
    *(undefined4 *)((int)pfVar8 + iVar2) = *(undefined4 *)(iVar7 + uVar6 * 4);
    iVar14 = iVar2 + 0x20;
    *(undefined4 *)((int)pfVar17 + iVar2 + 4) = *(undefined4 *)(iVar16 + uVar15 * 4);
    uVar6 = iVar4 + 0x7feU & 0xfff;
    *(undefined4 *)((int)pfVar8 + iVar2 + 4) = *(undefined4 *)(iVar7 + uVar15 * 4);
    *(undefined4 *)((int)pfVar17 + iVar2 + 8) = *(undefined4 *)(iVar16 + uVar6 * 4);
    uVar15 = iVar4 + 0x7fdU & 0xfff;
    *(undefined4 *)((int)pfVar8 + iVar2 + 8) = *(undefined4 *)(iVar7 + uVar6 * 4);
    *(undefined4 *)((int)pfVar17 + iVar2 + 0xc) = *(undefined4 *)(iVar16 + uVar15 * 4);
    *(undefined4 *)((int)pfVar8 + iVar2 + 0xc) = *(undefined4 *)(iVar7 + uVar15 * 4);
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x10) = *(undefined4 *)(iVar16 + uVar10 * 4);
    uVar6 = iVar4 + 0x7fbU & 0xfff;
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x10) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x14) = *(undefined4 *)(iVar16 + uVar6 * 4);
    uVar10 = iVar4 + 0x7faU & 0xfff;
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x14) = *(undefined4 *)(iVar7 + uVar6 * 4);
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x18) = *(undefined4 *)(iVar16 + uVar10 * 4);
    uVar6 = iVar4 + 0x7f9U & 0xfff;
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x18) = *(undefined4 *)(iVar7 + uVar10 * 4);
    iVar4 = iVar4 + -8;
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x1c) = *(undefined4 *)(iVar16 + uVar6 * 4);
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x1c) = *(undefined4 *)(iVar7 + uVar6 * 4);
    iVar2 = iVar14;
  } while (iVar14 != 0x400);
  iVar4 = 0;
  pfVar18 = (float *)(iRam805917f4 + 0x7e0);
  iVar2 = iVar12;
  do {
    pfVar9 = (float *)((int)pfVar5 + iVar4 + 0x400);
    uVar10 = iVar2 + 0x700U & 0xfff;
    *pfVar9 = pfVar18[6] * *pfVar9;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x400) = *(undefined4 *)(iVar16 + uVar10 * 4);
    pfVar9 = (float *)((int)pfVar5 + iVar4 + 0x40c);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x400) = *(undefined4 *)(iVar7 + uVar10 * 4);
    uVar10 = iVar2 + 0x6ffU & 0xfff;
    pfVar9[-2] = pfVar18[4] * pfVar9[-2];
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x404) = *(undefined4 *)(iVar16 + uVar10 * 4);
    pfVar13 = (float *)((int)pfVar5 + iVar4 + 0x408);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x404) = *(undefined4 *)(iVar7 + uVar10 * 4);
    uVar6 = iVar2 + 0x6feU & 0xfff;
    *pfVar13 = pfVar18[2] * *pfVar13;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x408) = *(undefined4 *)(iVar16 + uVar6 * 4);
    uVar10 = iVar2 + 0x6fdU & 0xfff;
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x408) = *(undefined4 *)(iVar7 + uVar6 * 4);
    fVar27 = *pfVar18;
    pfVar18 = pfVar18 + -8;
    *pfVar9 = fVar27 * *pfVar9;
    iVar2 = iVar2 + -4;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x40c) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x40c) = *(undefined4 *)(iVar7 + uVar10 * 4);
    iVar4 = iVar4 + 0x10;
  } while (iVar4 != 0x400);
  iVar2 = 0x500;
  iVar4 = 0;
  do {
    iVar14 = iVar12 + iVar2;
    uVar10 = iVar14 + 0x100U & 0xfff;
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x800) = 0;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x800) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x800) = *(undefined4 *)(iVar7 + uVar10 * 4);
    uVar10 = iVar14 + 0xffU & 0xfff;
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x804) = 0;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x804) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x804) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x808) = 0;
    uVar10 = iVar14 + 0xfeU & 0xfff;
    iVar2 = iVar2 + -8;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x808) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x808) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x80c) = 0;
    uVar10 = iVar14 + 0xfdU & 0xfff;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x80c) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x80c) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x810) = 0;
    uVar10 = iVar14 + 0xfcU & 0xfff;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x810) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x810) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x814) = 0;
    uVar10 = iVar14 + 0xfbU & 0xfff;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x814) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x814) = *(undefined4 *)(iVar7 + uVar10 * 4);
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x818) = 0;
    uVar10 = iVar14 + 0xfaU & 0xfff;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x818) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x818) = *(undefined4 *)(iVar7 + uVar10 * 4);
    uVar10 = iVar14 + 0xf9U & 0xfff;
    *(undefined4 *)((int)pfVar5 + iVar4 + 0x81c) = 0;
    *(undefined4 *)((int)pfVar17 + iVar4 + 0x81c) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar4 + 0x81c) = *(undefined4 *)(iVar7 + uVar10 * 4);
    iVar4 = iVar4 + 0x20;
  } while (iVar4 != 0x1400);
  iVar2 = 0;
  iVar4 = iRam805917f4 + -0x20;
  iVar14 = 0x80;
  do {
    iVar19 = iVar12 + iVar14;
    pfVar18 = (float *)((int)pfVar5 + iVar2 + 0x1c00);
    uVar10 = iVar19 + 0x80U & 0xfff;
    *pfVar18 = *(float *)(iVar4 + 0x20) * *pfVar18;
    iVar14 = iVar14 + -4;
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x1c00) = *(undefined4 *)(iVar16 + uVar10 * 4);
    pfVar18 = (float *)((int)pfVar5 + iVar2 + 0x1c0c);
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x1c00) = *(undefined4 *)(iVar7 + uVar10 * 4);
    uVar10 = iVar19 + 0x7fU & 0xfff;
    pfVar18[-2] = *(float *)(iVar4 + 0x28) * pfVar18[-2];
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x1c04) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x1c04) = *(undefined4 *)(iVar7 + uVar10 * 4);
    uVar10 = iVar19 + 0x7eU & 0xfff;
    pfVar18[-1] = *(float *)(iVar4 + 0x30) * pfVar18[-1];
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x1c08) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x1c08) = *(undefined4 *)(iVar7 + uVar10 * 4);
    uVar10 = iVar19 + 0x7dU & 0xfff;
    *pfVar18 = *(float *)(iVar4 + 0x38) * *pfVar18;
    iVar4 = iVar4 + 0x20;
    *(undefined4 *)((int)pfVar17 + iVar2 + 0x1c0c) = *(undefined4 *)(iVar16 + uVar10 * 4);
    *(undefined4 *)((int)pfVar8 + iVar2 + 0x1c0c) = *(undefined4 *)(iVar7 + uVar10 * 4);
    iVar2 = iVar2 + 0x10;
  } while (iVar2 != 0x200);
  uVar10 = iVar12 + 0x80;
  pfVar18 = (float *)(iRam805917f4 + 0x7e0);
  iVar4 = 0;
  iVar2 = iRam805917f4 + -0x10;
  do {
    pfVar9 = (float *)((int)pfVar5 + iVar4 + 0x1e00);
    iVar12 = (uVar10 & 0xfff) * 4;
    *pfVar9 = *(float *)(iVar2 + 0x410) * *pfVar9;
    uVar6 = uVar10 - 0x800 & 0xfff;
    fVar27 = pfVar18[4] * pfVar18[4];
    *(float *)((int)pfVar17 + iVar4 + 0x1e00) =
         (1.0 - fVar27) * *(float *)(iVar16 + uVar6 * 4) + fVar27 * *(float *)(iVar16 + iVar12);
    pfVar9 = (float *)((int)pfVar5 + iVar4 + 0x1e04);
    *(float *)((int)pfVar8 + iVar4 + 0x1e00) =
         (1.0 - fVar27) * *(float *)(iVar7 + uVar6 * 4) + fVar27 * *(float *)(iVar7 + iVar12);
    uVar6 = uVar10 - 0x801 & 0xfff;
    *pfVar9 = *(float *)(iVar2 + 0x418) * *pfVar9;
    uVar15 = uVar10 - 1 & 0xfff;
    fVar27 = *pfVar18 * *pfVar18;
    pfVar18 = pfVar18 + -8;
    uVar10 = uVar10 - 2;
    *(float *)((int)pfVar17 + iVar4 + 0x1e04) =
         (1.0 - fVar27) * *(float *)(iVar16 + uVar6 * 4) + fVar27 * *(float *)(iVar16 + uVar15 * 4);
    iVar12 = iVar4 + 0x1e04;
    iVar4 = iVar4 + 8;
    *(float *)((int)pfVar8 + iVar12) =
         (1.0 - fVar27) * *(float *)(iVar7 + uVar6 * 4) + fVar27 * *(float *)(iVar7 + uVar15 * 4);
    iVar2 = iVar2 + 0x10;
  } while (iVar4 != 0x200);
  pfVar18 = (float *)0x680e40ac;
  if (0.0 <= *pfVar5) {
    pfVar18 = (float *)0x680e40b0;
  }
  *pfVar5 = *pfVar5 + *pfVar18;
  FUN_6807f348(pcVar11,pfVar5);
  FUN_6807f348(pcVar11,pfVar17);
  FUN_6807f348(pcVar11,pfVar8);
  fVar27 = *pfVar5;
  fVar29 = fVar26 + fVar27 * fVar27;
  pfVar9 = *(float **)(param_1 + 0x50);
  pfVar18 = *(float **)(param_1 + 0x54);
  if ((int)fVar29 << 8 < 0) {
    fVar29 = (float)((((uint)fVar29 & 0x80000000 | ((uint)fVar29 & 0x7fffff) * 0xa2 >> 8) -
                     ((uint)fVar29 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
  }
  else {
    fVar29 = (float)((((uint)fVar29 & 0x80000000) - ((uint)fVar29 >> 1 & 0x3f800000)) + 0x5f000000 |
                    0x2effff - (((uint)fVar29 & 0x7fffff) * 0x5e >> 8));
  }
  uVar10 = 2;
  *pfVar5 = fVar27 * fVar29;
  *pfVar18 = *pfVar8 * fVar27 * fVar29;
  *pfVar9 = *pfVar17 * *pfVar5;
  iVar2 = 0;
  while( true ) {
    fVar27 = *(float *)((int)pfVar5 + iVar2 + 0xc);
    fVar29 = *(float *)((int)pfVar5 + iVar2 + 8);
    fVar30 = fVar27 * fVar27 + fVar29 * fVar29 + fVar26;
    if ((int)fVar30 << 8 < 0) {
      fVar30 = (float)((((uint)fVar30 & 0x80000000 | ((uint)fVar30 & 0x7fffff) * 0xa2 >> 8) -
                       ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
    }
    else {
      fVar30 = (float)((((uint)fVar30 & 0x80000000) - ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5f000000
                      | 0x2effff - (((uint)fVar30 & 0x7fffff) * 0x5e >> 8));
    }
    fVar29 = fVar29 * fVar30;
    fVar27 = fVar27 * fVar30;
    *(float *)((int)pfVar5 + iVar2 + 8) = fVar29;
    *(float *)((int)pfVar5 + iVar2 + 0xc) = fVar27;
    fVar30 = *(float *)((int)pfVar8 + iVar2 + 8);
    fVar28 = *(float *)((int)pfVar8 + iVar2 + 0xc);
    *(float *)((int)pfVar18 + iVar2 + 8) = fVar29 * fVar30 - fVar27 * fVar28;
    *(float *)((int)pfVar18 + iVar2 + 0xc) = fVar27 * fVar30 + fVar29 * fVar28;
    fVar27 = *(float *)((int)pfVar17 + iVar2 + 8);
    fVar29 = *(float *)((int)pfVar5 + iVar2 + 8);
    fVar30 = *(float *)((int)pfVar5 + iVar2 + 0xc);
    fVar28 = *(float *)((int)pfVar17 + iVar2 + 0xc);
    *(float *)((int)pfVar9 + iVar2 + 8) = fVar29 * fVar27 - fVar28 * fVar30;
    *(float *)((int)pfVar9 + iVar2 + 0xc) = fVar27 * fVar30 + fVar28 * fVar29;
    if (0x7fd < uVar10) break;
    fVar27 = *(float *)((int)pfVar5 + iVar2 + 0x14);
    fVar29 = *(float *)((int)pfVar5 + iVar2 + 0x10);
    fVar30 = fVar27 * fVar27 + fVar29 * fVar29 + fVar26;
    if ((int)fVar30 << 8 < 0) {
      fVar30 = (float)((((uint)fVar30 & 0x80000000 | ((uint)fVar30 & 0x7fffff) * 0xa2 >> 8) -
                       ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
    }
    else {
      fVar30 = (float)(0x2effff - (((uint)fVar30 & 0x7fffff) * 0x5e >> 8) |
                      (((uint)fVar30 & 0x80000000) - ((uint)fVar30 >> 1 & 0x3f800000)) + 0x5f000000)
      ;
    }
    uVar10 = uVar10 + 4;
    fVar29 = fVar29 * fVar30;
    fVar27 = fVar27 * fVar30;
    *(float *)((int)pfVar5 + iVar2 + 0x10) = fVar29;
    *(float *)((int)pfVar5 + iVar2 + 0x14) = fVar27;
    fVar30 = *(float *)((int)pfVar8 + iVar2 + 0x10);
    fVar28 = *(float *)((int)pfVar8 + iVar2 + 0x14);
    *(float *)((int)pfVar18 + iVar2 + 0x10) = fVar29 * fVar30 - fVar27 * fVar28;
    *(float *)((int)pfVar18 + iVar2 + 0x14) = fVar27 * fVar30 + fVar29 * fVar28;
    fVar27 = *(float *)((int)pfVar17 + iVar2 + 0x10);
    fVar29 = *(float *)((int)pfVar5 + iVar2 + 0x10);
    fVar30 = *(float *)((int)pfVar5 + iVar2 + 0x14);
    fVar28 = *(float *)((int)pfVar17 + iVar2 + 0x14);
    *(float *)((int)pfVar9 + iVar2 + 0x10) = fVar29 * fVar27 - fVar28 * fVar30;
    *(float *)((int)pfVar9 + iVar2 + 0x14) = fVar27 * fVar30 + fVar28 * fVar29;
    iVar2 = iVar2 + 0x10;
  }
  fVar27 = pfVar5[1];
  fVar26 = fVar26 + fVar27 * fVar27;
  if ((int)fVar26 << 8 < 0) {
    fVar26 = (float)((((uint)fVar26 & 0x80000000 | ((uint)fVar26 & 0x7fffff) * 0xa2 >> 8) -
                     ((uint)fVar26 >> 1 & 0x3f800000)) + 0x5e800000 ^ 0x7fffff);
  }
  else {
    fVar26 = (float)((((uint)fVar26 & 0x80000000) - ((uint)fVar26 >> 1 & 0x3f800000)) + 0x5f000000 |
                    0x2effff - (((uint)fVar26 & 0x7fffff) * 0x5e >> 8));
  }
  pfVar5[1] = fVar27 * fVar26;
  pfVar18[1] = pfVar8[1] * fVar27 * fVar26;
  pfVar9[1] = pfVar17[1] * pfVar5[1];
  FUN_681590f0(pcVar11,pfVar18);
  FUN_681590f0(pcVar11,pfVar9);
  fVar26 = fRam680e40b4;
  iVar2 = 0;
  do {
    pfVar8 = (float *)((int)pfVar18 + iVar2);
    pfVar5 = (float *)((int)pfVar9 + iVar2);
    iVar2 = iVar2 + 0x40;
    *pfVar8 = *pfVar8 * fVar26;
    *pfVar5 = *pfVar5 * fVar26;
    pfVar8[1] = pfVar8[1] * fVar26;
    pfVar5[1] = pfVar5[1] * fVar26;
    pfVar8[2] = pfVar8[2] * fVar26;
    pfVar5[2] = pfVar5[2] * fVar26;
    pfVar8[3] = pfVar8[3] * fVar26;
    pfVar5[3] = pfVar5[3] * fVar26;
    pfVar8[4] = pfVar8[4] * fVar26;
    pfVar5[4] = pfVar5[4] * fVar26;
    pfVar8[5] = pfVar8[5] * fVar26;
    pfVar5[5] = pfVar5[5] * fVar26;
    pfVar8[6] = pfVar8[6] * fVar26;
    pfVar5[6] = pfVar5[6] * fVar26;
    pfVar8[7] = pfVar8[7] * fVar26;
    pfVar5[7] = pfVar5[7] * fVar26;
    pfVar8[8] = pfVar8[8] * fVar26;
    pfVar5[8] = pfVar5[8] * fVar26;
    pfVar8[9] = pfVar8[9] * fVar26;
    pfVar5[9] = pfVar5[9] * fVar26;
    pfVar8[10] = pfVar8[10] * fVar26;
    pfVar5[10] = pfVar5[10] * fVar26;
    pfVar8[0xb] = pfVar8[0xb] * fVar26;
    pfVar5[0xb] = pfVar5[0xb] * fVar26;
    pfVar8[0xc] = pfVar8[0xc] * fVar26;
    pfVar5[0xc] = pfVar5[0xc] * fVar26;
    pfVar8[0xd] = pfVar8[0xd] * fVar26;
    pfVar5[0xd] = pfVar5[0xd] * fVar26;
    pfVar8[0xe] = pfVar8[0xe] * fVar26;
    pfVar5[0xe] = pfVar5[0xe] * fVar26;
    pfVar8[0xf] = pfVar8[0xf] * fVar26;
    pfVar5[0xf] = pfVar5[0xf] * fVar26;
  } while (iVar2 != 0x800);
  cVar1 = param_1[1];
  if (cVar1 == '\0') {
    uVar10 = 0x200;
  }
  else {
    iVar2 = 0;
    do {
      pfVar8 = (float *)((int)pfVar18 + iVar2 + 0x800);
      pfVar5 = (float *)((int)pfVar9 + iVar2 + 0x800);
      pfVar17 = (float *)((int)pfVar18 + iVar2 + 0x804);
      *pfVar8 = *pfVar8 * fVar26;
      pfVar13 = (float *)((int)pfVar9 + iVar2 + 0x804);
      iVar4 = iVar2 + 0x20;
      *pfVar5 = *pfVar5 * fVar26;
      pfVar5 = (float *)((int)pfVar18 + iVar2 + 0x810);
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar8 = (float *)((int)pfVar9 + iVar2 + 0x810);
      *pfVar17 = *pfVar17 * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      *pfVar13 = *pfVar13 * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar17[1] = pfVar17[1] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar13[1] = pfVar13[1] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar17[2] = pfVar17[2] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar13[2] = pfVar13[2] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      *pfVar5 = *pfVar5 * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      *pfVar8 = *pfVar8 * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar17[4] = pfVar17[4] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar13[4] = pfVar13[4] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar17[5] = pfVar17[5] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar13[5] = pfVar13[5] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar17[6] = pfVar17[6] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      pfVar13[6] = pfVar13[6] * fVar26;
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
      iVar2 = iVar4;
    } while (iVar4 != 0xc00);
    uVar10 = 0x500;
  }
  pfVar8 = pfVar18 + (uVar10 - 2);
  uVar6 = uVar10 | 0xfffff800;
  pfVar5 = pfVar9 + (uVar10 - 2);
  do {
    uVar6 = uVar6 + 4;
    pfVar8[2] = pfVar8[2] * fVar26;
    pfVar5[2] = pfVar5[2] * fVar26;
    pfVar8[3] = pfVar8[3] * fVar26;
    pfVar5[3] = pfVar5[3] * fVar26;
    pfVar8[4] = pfVar8[4] * fVar26;
    pfVar5[4] = pfVar5[4] * fVar26;
    pfVar8[5] = pfVar8[5] * fVar26;
    pfVar8 = pfVar8 + 4;
    pfVar5[5] = pfVar5[5] * fVar26;
    pfVar5 = pfVar5 + 4;
  } while (uVar6 != 0);
  if (cVar1 != '\0') {
    coprocessor_function2(10,8,2,in_cr0,in_cr0,in_cr2);
    coprocessor_function2(10,8,2,in_cr3,in_cr0,in_cr3);
    coprocessor_function2(10,3,0,in_cr8,in_cr3,in_cr0);
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = -0x80;
    param_1[7] = '?';
  }
  if (*param_1 == '\0') {
    iVar2 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 0x2c);
    iVar7 = *(int *)(param_1 + 0x30);
    iVar12 = *(int *)(param_1 + 0x34);
    iVar16 = iRam805917f4 + -0x20;
    iVar14 = 0;
    do {
      fVar26 = *(float *)(iVar16 + 0x20) * *(float *)(iVar16 + 0x20);
      fVar27 = *(float *)((int)pfVar18 + iVar14 + 0x800);
      pfVar8 = (float *)(iVar2 + iVar14);
      pfVar25 = (float *)(iVar4 + iVar14);
      fVar29 = pfVar25[0x200];
      iVar22 = iVar7 + iVar14;
      iVar19 = iVar12 + iVar14;
      *pfVar8 = fVar26 * *(float *)((int)pfVar9 + iVar14 + 0x800) * 1.0 +
                pfVar8[0x200] * (1.0 - fVar26);
      *pfVar25 = fVar26 * fVar27 * 1.0 + (1.0 - fVar26) * fVar29;
      *(undefined4 *)(iVar7 + iVar14) = *(undefined4 *)(iVar22 + 0x800);
      *(undefined4 *)(iVar12 + iVar14) = *(undefined4 *)(iVar19 + 0x800);
      pfVar5 = (float *)((int)pfVar9 + iVar14 + 0x808);
      pfVar17 = (float *)((int)pfVar18 + iVar14 + 0x804);
      fVar26 = *(float *)(iVar16 + 0x28) * *(float *)(iVar16 + 0x28);
      fVar27 = *pfVar17;
      pfVar23 = (float *)(iVar2 + 0x808 + iVar14);
      pfVar13 = (float *)(iVar4 + 0x804 + iVar14);
      fVar29 = *pfVar13;
      iVar3 = iVar12 + 0x804 + iVar14;
      pfVar8[1] = fVar26 * pfVar5[-1] * 1.0 + pfVar23[-1] * (1.0 - fVar26);
      pfVar25[1] = fVar26 * fVar27 * 1.0 + (1.0 - fVar26) * fVar29;
      *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(iVar7 + 0x804 + iVar14);
      *(undefined4 *)(iVar19 + 4) = *(undefined4 *)(iVar12 + 0x804 + iVar14);
      fVar26 = *(float *)(iVar16 + 0x30) * *(float *)(iVar16 + 0x30);
      fVar27 = pfVar17[1];
      iVar24 = iVar7 + 0x804 + iVar14;
      iVar14 = iVar14 + 0x10;
      fVar29 = pfVar13[1];
      pfVar8[2] = fVar26 * *pfVar5 * 1.0 + *pfVar23 * (1.0 - fVar26);
      pfVar25[2] = fVar26 * fVar27 * 1.0 + (1.0 - fVar26) * fVar29;
      *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(iVar24 + 4);
      *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar3 + 4);
      fVar27 = pfVar17[2];
      fVar26 = *(float *)(iVar16 + 0x38) * *(float *)(iVar16 + 0x38);
      fVar29 = pfVar13[2];
      iVar16 = iVar16 + 0x20;
      pfVar8[3] = fVar26 * pfVar5[1] * 1.0 + pfVar23[1] * (1.0 - fVar26);
      pfVar25[3] = fVar26 * fVar27 * 1.0 + (1.0 - fVar26) * fVar29;
      *(undefined4 *)(iVar22 + 0xc) = *(undefined4 *)(iVar24 + 8);
      *(undefined4 *)(iVar19 + 0xc) = *(undefined4 *)(iVar3 + 8);
    } while (iVar14 != 0x400);
    iVar2 = 0x100;
  }
  else {
    iVar2 = 0;
  }
  iVar7 = *(int *)(param_1 + 0x28);
  iVar16 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_1 + 0x30);
  iVar12 = *(int *)(param_1 + 0x34);
  iVar2 = iVar2 << 2;
  do {
    iVar19 = iVar4 + iVar2;
    iVar14 = iVar12 + iVar2;
    iVar24 = iVar4 + 0x808 + iVar2;
    pfVar13 = (float *)(iVar7 + 8 + iVar2);
    pfVar13[-2] = *(float *)((int)pfVar9 + iVar2 + 0x800) * 1.0;
    pfVar5 = (float *)(iVar16 + 8 + iVar2);
    pfVar5[-2] = *(float *)((int)pfVar18 + iVar2 + 0x800) * 1.0;
    *(undefined4 *)(iVar4 + iVar2) = *(undefined4 *)(iVar19 + 0x800);
    pfVar8 = (float *)((int)pfVar9 + iVar2 + 0x80c);
    *(undefined4 *)(iVar12 + iVar2) = *(undefined4 *)(iVar14 + 0x800);
    iVar3 = iVar12 + 0x808 + iVar2;
    pfVar17 = (float *)((int)pfVar18 + iVar2 + 0x808);
    pfVar13[-1] = pfVar8[-2] * 1.0;
    pfVar5[-1] = pfVar17[-1] * 1.0;
    *(undefined4 *)(iVar19 + 4) = *(undefined4 *)(iVar24 + -4);
    *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(iVar3 + -4);
    *pfVar13 = pfVar8[-1] * 1.0;
    *pfVar5 = *pfVar17 * 1.0;
    *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar4 + 0x808 + iVar2);
    *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar12 + 0x808 + iVar2);
    iVar2 = iVar2 + 0x10;
    pfVar13[1] = *pfVar8 * 1.0;
    pfVar5[1] = pfVar17[1] * 1.0;
    *(undefined4 *)(iVar19 + 0xc) = *(undefined4 *)(iVar24 + 4);
    *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar3 + 4);
    fVar29 = fRam680e41a0;
    fVar27 = fRam680e419c;
    fVar26 = fRam680e4198;
  } while (iVar2 != 0x1000);
  iVar7 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  iVar12 = *(int *)(param_1 + 0x34);
  iVar16 = 0;
  do {
    pfVar5 = (float *)((int)pfVar9 + iVar16 + 0x1800);
    pfVar8 = (float *)((int)pfVar18 + iVar16 + 0x1800);
    pfVar25 = (float *)(iVar4 + 0x100c + iVar16);
    *(float *)(iVar7 + iVar16 + 0x1000) = *pfVar5 * 1.0;
    pfVar13 = (float *)(iVar2 + 0x100c + iVar16);
    *(float *)(iVar4 + iVar16 + 0x1000) = *pfVar8 * 1.0;
    fVar28 = *(float *)(param_1 + 0x38);
    fVar30 = *pfVar5 + fVar28 * fVar26;
    pfVar17 = (float *)((int)pfVar9 + iVar16 + 0x180c);
    pfVar23 = (float *)(iVar12 + 0x100c + iVar16);
    *(float *)(param_1 + 0x38) = fVar30;
    *(float *)(iVar2 + iVar16 + 0x1000) = fVar30 * fVar27 - fVar28 * fVar29;
    fVar28 = *(float *)(param_1 + 0x3c);
    fVar30 = *pfVar8 + fVar28 * fVar26;
    pfVar8 = (float *)((int)pfVar18 + iVar16 + 0x180c);
    *(float *)(param_1 + 0x3c) = fVar30;
    *(float *)(iVar12 + iVar16 + 0x1000) = fVar30 * fVar27 - fVar28 * fVar29;
    pfVar5 = (float *)(iVar7 + 0x100c + iVar16);
    iVar16 = iVar16 + 0x10;
    pfVar5[-2] = pfVar17[-2] * 1.0;
    pfVar25[-2] = pfVar8[-2] * 1.0;
    fVar28 = *(float *)(param_1 + 0x38);
    fVar30 = pfVar17[-2] + fVar28 * fVar26;
    *(float *)(param_1 + 0x38) = fVar30;
    pfVar13[-2] = fVar30 * fVar27 - fVar28 * fVar29;
    fVar28 = *(float *)(param_1 + 0x3c);
    fVar30 = pfVar8[-2] + fVar28 * fVar26;
    *(float *)(param_1 + 0x3c) = fVar30;
    pfVar23[-2] = fVar30 * fVar27 - fVar28 * fVar29;
    pfVar5[-1] = pfVar17[-1] * 1.0;
    pfVar25[-1] = pfVar8[-1] * 1.0;
    fVar28 = *(float *)(param_1 + 0x38);
    fVar30 = pfVar17[-1] + fVar28 * fVar26;
    *(float *)(param_1 + 0x38) = fVar30;
    pfVar13[-1] = fVar30 * fVar27 - fVar28 * fVar29;
    fVar28 = *(float *)(param_1 + 0x3c);
    fVar30 = pfVar8[-1] + fVar28 * fVar26;
    *(float *)(param_1 + 0x3c) = fVar30;
    pfVar23[-1] = fVar30 * fVar27 - fVar28 * fVar29;
    *pfVar5 = *pfVar17 * 1.0;
    *pfVar25 = *pfVar8 * 1.0;
    fVar28 = *(float *)(param_1 + 0x38);
    fVar30 = *pfVar17 + fVar28 * fVar26;
    *(float *)(param_1 + 0x38) = fVar30;
    *pfVar13 = fVar30 * fVar27 - fVar28 * fVar29;
    fVar28 = *(float *)(param_1 + 0x3c);
    fVar30 = *pfVar8 + fVar28 * fVar26;
    *(float *)(param_1 + 0x3c) = fVar30;
    *pfVar23 = fVar30 * fVar27 - fVar28 * fVar29;
  } while (iVar16 != 0x800);
  iVar4 = *(int *)(param_1 + 0x50);
  iVar7 = *(int *)(param_1 + 0x54);
  iVar2 = 0;
  do {
    iVar16 = iVar4 + iVar2;
    *(undefined4 *)(iVar4 + iVar2) = 0;
    iVar12 = iVar7 + iVar2;
    *(undefined4 *)(iVar7 + iVar2) = 0;
    iVar2 = iVar2 + 0x40;
    *(undefined4 *)(iVar16 + 4) = 0;
    *(undefined4 *)(iVar12 + 4) = 0;
    *(undefined4 *)(iVar16 + 8) = 0;
    *(undefined4 *)(iVar12 + 8) = 0;
    *(undefined4 *)(iVar16 + 0xc) = 0;
    *(undefined4 *)(iVar12 + 0xc) = 0;
    *(undefined4 *)(iVar16 + 0x10) = 0;
    *(undefined4 *)(iVar12 + 0x10) = 0;
    *(undefined4 *)(iVar16 + 0x14) = 0;
    *(undefined4 *)(iVar12 + 0x14) = 0;
    *(undefined4 *)(iVar16 + 0x18) = 0;
    *(undefined4 *)(iVar12 + 0x18) = 0;
    *(undefined4 *)(iVar16 + 0x1c) = 0;
    *(undefined4 *)(iVar12 + 0x1c) = 0;
    *(undefined4 *)(iVar16 + 0x20) = 0;
    *(undefined4 *)(iVar12 + 0x20) = 0;
    *(undefined4 *)(iVar16 + 0x24) = 0;
    *(undefined4 *)(iVar12 + 0x24) = 0;
    *(undefined4 *)(iVar16 + 0x28) = 0;
    *(undefined4 *)(iVar12 + 0x28) = 0;
    *(undefined4 *)(iVar16 + 0x2c) = 0;
    *(undefined4 *)(iVar12 + 0x2c) = 0;
    *(undefined4 *)(iVar16 + 0x30) = 0;
    *(undefined4 *)(iVar12 + 0x30) = 0;
    *(undefined4 *)(iVar16 + 0x34) = 0;
    *(undefined4 *)(iVar12 + 0x34) = 0;
    *(undefined4 *)(iVar16 + 0x38) = 0;
    *(undefined4 *)(iVar12 + 0x38) = 0;
    *(undefined4 *)(iVar16 + 0x3c) = 0;
    *(undefined4 *)(iVar12 + 0x3c) = 0;
    iVar16 = iRam805917f4;
  } while (iVar2 != 0x400);
  iVar12 = iRam805917f4 + 0x10;
  iVar2 = 0;
  do {
    pfVar5 = (float *)(iVar16 + iVar2);
    pfVar23 = (float *)(iVar7 + 0x41c + iVar2);
    iVar14 = iVar4 + iVar2;
    fVar26 = *pfVar5;
    *(float *)(iVar14 + 0x400) = fVar26 * *(float *)((int)pfVar9 + iVar2 + 0x400);
    iVar24 = iVar7 + iVar2;
    *(float *)(iVar24 + 0x400) = fVar26 * *(float *)((int)pfVar18 + iVar2 + 0x400);
    pfVar25 = (float *)((int)pfVar9 + iVar2 + 0x41c);
    fVar26 = pfVar5[1];
    pfVar17 = (float *)(iVar4 + 0x41c + iVar2);
    pfVar13 = (float *)((int)pfVar18 + iVar2 + 0x41c);
    pfVar17[-6] = fVar26 * pfVar25[-6];
    pfVar23[-6] = fVar26 * pfVar13[-6];
    fVar26 = pfVar5[2];
    *(float *)(iVar14 + 0x408) = fVar26 * *(float *)((int)pfVar9 + iVar2 + 0x408);
    pfVar8 = (float *)(iVar12 + iVar2);
    *(float *)(iVar24 + 0x408) = fVar26 * *(float *)((int)pfVar18 + iVar2 + 0x408);
    fVar26 = pfVar8[-1];
    iVar19 = iVar2 + 0x20;
    pfVar17[-4] = fVar26 * pfVar25[-4];
    pfVar23[-4] = fVar26 * pfVar13[-4];
    fVar26 = *pfVar8;
    *(float *)(iVar14 + 0x410) = fVar26 * *(float *)((int)pfVar9 + iVar2 + 0x410);
    *(float *)(iVar24 + 0x410) = fVar26 * *(float *)((int)pfVar18 + iVar2 + 0x410);
    fVar26 = pfVar5[5];
    pfVar17[-2] = fVar26 * pfVar25[-2];
    pfVar23[-2] = fVar26 * pfVar13[-2];
    fVar26 = pfVar5[6];
    *(float *)(iVar14 + 0x418) = fVar26 * *(float *)((int)pfVar9 + iVar2 + 0x418);
    *(float *)(iVar24 + 0x418) = fVar26 * *(float *)((int)pfVar18 + iVar2 + 0x418);
    fVar26 = pfVar5[7];
    *pfVar17 = fVar26 * *pfVar25;
    *pfVar23 = fVar26 * *pfVar13;
    iVar2 = iVar19;
  } while (iVar19 != 0x800);
  iVar2 = 0;
  do {
    iVar14 = iVar4 + iVar2;
    iVar19 = iVar7 + iVar2;
    *(undefined4 *)(iVar14 + 0xc00) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc00);
    iVar12 = iVar4 + 0xc24 + iVar2;
    *(undefined4 *)(iVar19 + 0xc00) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc00);
    iVar16 = iVar7 + 0xc24 + iVar2;
    *(undefined4 *)(iVar12 + -0x20) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc04);
    *(undefined4 *)(iVar16 + -0x20) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc04);
    *(undefined4 *)(iVar12 + -0x1c) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc08);
    *(undefined4 *)(iVar16 + -0x1c) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc08);
    *(undefined4 *)(iVar12 + -0x18) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc0c);
    *(undefined4 *)(iVar16 + -0x18) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc0c);
    *(undefined4 *)(iVar14 + 0xc10) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc10);
    *(undefined4 *)(iVar19 + 0xc10) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc10);
    *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc14);
    *(undefined4 *)(iVar16 + -0x10) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc14);
    *(undefined4 *)(iVar12 + -0xc) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc18);
    *(undefined4 *)(iVar16 + -0xc) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc18);
    *(undefined4 *)(iVar12 + -8) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc1c);
    *(undefined4 *)(iVar16 + -8) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc1c);
    *(undefined4 *)(iVar14 + 0xc20) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc20);
    *(undefined4 *)(iVar19 + 0xc20) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc20);
    *(undefined4 *)(iVar4 + 0xc24 + iVar2) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc24);
    *(undefined4 *)(iVar7 + 0xc24 + iVar2) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc24);
    *(undefined4 *)(iVar12 + 4) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc28);
    *(undefined4 *)(iVar16 + 4) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc28);
    *(undefined4 *)(iVar12 + 8) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc2c);
    *(undefined4 *)(iVar16 + 8) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc2c);
    *(undefined4 *)(iVar14 + 0xc30) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc30);
    *(undefined4 *)(iVar19 + 0xc30) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc30);
    *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc34);
    *(undefined4 *)(iVar16 + 0x10) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc34);
    *(undefined4 *)(iVar12 + 0x14) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc38);
    *(undefined4 *)(iVar16 + 0x14) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc38);
    iVar14 = iVar2 + 0x40;
    *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)((int)pfVar9 + iVar2 + 0xc3c);
    *(undefined4 *)(iVar16 + 0x18) = *(undefined4 *)((int)pfVar18 + iVar2 + 0xc3c);
    iVar2 = iVar14;
  } while (iVar14 != 0x800);
  pfVar5 = (float *)(iRam805917f4 + 0x7e0);
  iVar2 = 0;
  do {
    fVar26 = pfVar5[7];
    pfVar23 = (float *)(iVar4 + 0x1404 + iVar2);
    pfVar13 = (float *)((int)pfVar18 + iVar2 + 0x1404);
    *(float *)(iVar4 + iVar2 + 0x1400) = fVar26 * *(float *)((int)pfVar9 + iVar2 + 0x1400);
    pfVar17 = (float *)((int)pfVar9 + iVar2 + 0x1404);
    *(float *)(iVar7 + iVar2 + 0x1400) = fVar26 * *(float *)((int)pfVar18 + iVar2 + 0x1400);
    pfVar8 = (float *)(iVar7 + 0x1404 + iVar2);
    fVar26 = pfVar5[6];
    iVar2 = iVar2 + 0x20;
    *pfVar23 = fVar26 * *pfVar17;
    *pfVar8 = fVar26 * *pfVar13;
    fVar26 = pfVar5[5];
    pfVar23[1] = fVar26 * pfVar17[1];
    pfVar8[1] = fVar26 * pfVar13[1];
    fVar26 = pfVar5[4];
    pfVar23[2] = fVar26 * pfVar17[2];
    pfVar8[2] = fVar26 * pfVar13[2];
    fVar26 = pfVar5[3];
    pfVar23[3] = fVar26 * pfVar17[3];
    pfVar8[3] = fVar26 * pfVar13[3];
    fVar26 = pfVar5[2];
    pfVar23[4] = fVar26 * pfVar17[4];
    pfVar8[4] = fVar26 * pfVar13[4];
    fVar26 = pfVar5[1];
    pfVar23[5] = fVar26 * pfVar17[5];
    pfVar8[5] = fVar26 * pfVar13[5];
    fVar26 = *pfVar5;
    pfVar5 = pfVar5 + -8;
    pfVar23[6] = fVar26 * pfVar17[6];
    pfVar8[6] = fVar26 * pfVar13[6];
  } while (iVar2 != 0x800);
  iVar2 = 0;
  do {
    iVar16 = iVar4 + 0x1c24 + iVar2;
    iVar12 = iVar7 + 0x1c24 + iVar2;
    *(undefined4 *)(iVar4 + iVar2 + 0x1c00) = 0;
    *(undefined4 *)(iVar7 + iVar2 + 0x1c00) = 0;
    *(undefined4 *)(iVar16 + -0x20) = 0;
    *(undefined4 *)(iVar12 + -0x20) = 0;
    *(undefined4 *)(iVar16 + -0x1c) = 0;
    *(undefined4 *)(iVar12 + -0x1c) = 0;
    *(undefined4 *)(iVar16 + -0x18) = 0;
    *(undefined4 *)(iVar12 + -0x18) = 0;
    *(undefined4 *)(iVar16 + -0x14) = 0;
    *(undefined4 *)(iVar12 + -0x14) = 0;
    *(undefined4 *)(iVar16 + -0x10) = 0;
    *(undefined4 *)(iVar12 + -0x10) = 0;
    *(undefined4 *)(iVar16 + -0xc) = 0;
    *(undefined4 *)(iVar12 + -0xc) = 0;
    *(undefined4 *)(iVar16 + -8) = 0;
    *(undefined4 *)(iVar12 + -8) = 0;
    *(undefined4 *)(iVar4 + iVar2 + 0x1c20) = 0;
    *(undefined4 *)(iVar7 + iVar2 + 0x1c20) = 0;
    *(undefined4 *)(iVar4 + 0x1c24 + iVar2) = 0;
    *(undefined4 *)(iVar7 + 0x1c24 + iVar2) = 0;
    iVar2 = iVar2 + 0x40;
    *(undefined4 *)(iVar16 + 4) = 0;
    *(undefined4 *)(iVar12 + 4) = 0;
    *(undefined4 *)(iVar16 + 8) = 0;
    *(undefined4 *)(iVar12 + 8) = 0;
    *(undefined4 *)(iVar16 + 0xc) = 0;
    *(undefined4 *)(iVar12 + 0xc) = 0;
    *(undefined4 *)(iVar16 + 0x10) = 0;
    *(undefined4 *)(iVar12 + 0x10) = 0;
    *(undefined4 *)(iVar16 + 0x14) = 0;
    *(undefined4 *)(iVar12 + 0x14) = 0;
    *(undefined4 *)(iVar16 + 0x18) = 0;
    *(undefined4 *)(iVar12 + 0x18) = 0;
  } while (iVar2 != 0x400);
  FUN_6807f348(pcVar11);
  FUN_6807f348(pcVar11,*(undefined4 *)(param_1 + 0x54));
  *param_1 = '\0';
  return;
}

