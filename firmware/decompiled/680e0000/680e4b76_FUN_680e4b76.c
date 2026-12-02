// FUN_680e4b76 @ 0x680e4b76 (968 bytes)

void FUN_680e4b76(int param_1,int param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r5;
  int iVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar23 = DAT_680e4f4c;
  fVar18 = DAT_680e4f48;
  fVar17 = DAT_680e4f44;
  fVar3 = DAT_680e4f40;
  iVar13 = *(int *)(param_1 + 0xc);
  iVar12 = *(int *)(param_1 + 0x10);
  iVar16 = *(int *)(param_1 + 0x14);
  iVar15 = *(int *)(param_1 + 0x18);
  uVar11 = *(uint *)(param_1 + 0x24);
  uVar9 = param_3 & 3;
  if (param_3 - 1 < 3) {
    uVar14 = 0;
    fVar19 = DAT_680e4f40;
    fVar20 = DAT_680e4f44;
    fVar22 = DAT_680e4f4c;
  }
  else {
    iVar8 = -(param_3 & 0xfffffffc);
    uVar14 = 0;
    psVar10 = (short *)(param_2 + 0xe);
    uVar7 = uVar11;
    do {
      uVar11 = uVar7 - 4;
      iVar8 = iVar8 + 4;
      uVar5 = uVar7 - 1 & 0xfff;
      uVar14 = uVar14 + 8;
      fVar19 = (float)VectorSignedToFloat((int)psVar10[-7],(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat((int)psVar10[-6],(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar13 + uVar5 * 4) = fVar19 * fVar3;
      *(float *)(iVar12 + uVar5 * 4) = fVar20 * fVar3;
      fVar22 = *(float *)(param_1 + 0x1c);
      sVar1 = psVar10[-4];
      fVar19 = fVar19 * fVar3 + fVar22 * fVar17;
      uVar6 = uVar7 + 0xffe & 0xfff;
      *(float *)(param_1 + 0x1c) = fVar19;
      *(float *)(iVar16 + uVar5 * 4) = fVar19 * fVar18 - fVar22 * fVar23;
      sVar2 = psVar10[-5];
      fVar19 = *(float *)(param_1 + 0x20);
      fVar22 = fVar20 * fVar3 + fVar19 * fVar17;
      *(float *)(param_1 + 0x20) = fVar22;
      fVar21 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar15 + uVar5 * 4) = fVar22 * fVar18 - fVar19 * fVar23;
      *(float *)(iVar13 + uVar6 * 4) = fVar20 * fVar3;
      *(float *)(iVar12 + uVar6 * 4) = fVar21 * fVar3;
      fVar22 = *(float *)(param_1 + 0x1c);
      fVar19 = fVar20 * fVar3 + fVar22 * fVar17;
      uVar7 = uVar7 + 0xffd & 0xfff;
      sVar1 = psVar10[-2];
      *(float *)(param_1 + 0x1c) = fVar19;
      *(float *)(iVar16 + uVar6 * 4) = fVar19 * fVar18 - fVar22 * fVar23;
      sVar2 = psVar10[-3];
      fVar19 = *(float *)(param_1 + 0x20);
      fVar22 = fVar21 * fVar3 + fVar19 * fVar17;
      *(float *)(param_1 + 0x20) = fVar22;
      fVar21 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar15 + uVar6 * 4) = fVar22 * fVar18 - fVar19 * fVar23;
      *(float *)(iVar13 + uVar7 * 4) = fVar20 * fVar3;
      *(float *)(iVar12 + uVar7 * 4) = fVar21 * fVar3;
      fVar22 = *(float *)(param_1 + 0x1c);
      fVar19 = fVar20 * fVar3 + fVar22 * fVar17;
      *(float *)(param_1 + 0x1c) = fVar19;
      *(float *)(iVar16 + uVar7 * 4) = fVar19 * fVar18 - fVar22 * fVar23;
      sVar1 = psVar10[-1];
      fVar19 = *(float *)(param_1 + 0x20);
      sVar2 = *psVar10;
      fVar22 = fVar21 * fVar3 + fVar19 * fVar17;
      *(float *)(param_1 + 0x20) = fVar22;
      fVar21 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = (uVar11 & 0xfff) * 4;
      fVar20 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar15 + uVar7 * 4) = fVar22 * fVar18 - fVar19 * fVar23;
      *(float *)(iVar13 + iVar4) = fVar20 * fVar3;
      *(float *)(iVar12 + iVar4) = fVar21 * fVar3;
      fVar22 = *(float *)(param_1 + 0x1c);
      fVar19 = fVar20 * fVar3 + fVar22 * fVar17;
      *(float *)(param_1 + 0x1c) = fVar19;
      *(float *)(iVar16 + iVar4) = fVar19 * fVar18 - fVar22 * fVar23;
      fVar19 = *(float *)(param_1 + 0x20);
      fVar20 = fVar21 * fVar3 + fVar19 * fVar17;
      *(float *)(param_1 + 0x20) = fVar20;
      *(float *)(iVar4 + iVar15) = fVar20 * fVar18 - fVar19 * fVar23;
      psVar10 = psVar10 + 8;
      uVar7 = uVar11;
      unaff_r5 = uVar11;
      fVar19 = DAT_680e4f40;
      fVar20 = DAT_680e4f44;
      fVar22 = DAT_680e4f4c;
    } while (iVar8 != 0);
  }
  DAT_680e4f40 = fVar19;
  DAT_680e4f44 = fVar20;
  DAT_680e4f4c = fVar22;
  if (uVar9 != 0) {
    unaff_r5 = uVar11 - 1;
    uVar7 = unaff_r5 & 0xfff;
    fVar17 = (float)VectorSignedToFloat((int)*(short *)(param_2 + uVar14 * 2),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar18 = (float)VectorSignedToFloat((int)*(short *)(param_2 + (uVar14 | 1) * 2),
                                        (byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar13 + uVar7 * 4) = fVar17 * fVar19;
    fVar3 = DAT_680e4f48;
    *(float *)(iVar12 + uVar7 * 4) = fVar18 * fVar19;
    fVar23 = *(float *)(param_1 + 0x1c);
    fVar17 = fVar17 * fVar19 + fVar23 * fVar20;
    *(float *)(param_1 + 0x1c) = fVar17;
    *(float *)(iVar16 + uVar7 * 4) = fVar17 * fVar3 - fVar23 * fVar22;
    fVar17 = *(float *)(param_1 + 0x20);
    fVar18 = fVar18 * fVar19 + fVar17 * fVar20;
    *(float *)(param_1 + 0x20) = fVar18;
    *(float *)(iVar15 + uVar7 * 4) = fVar18 * fVar3 - fVar17 * fVar22;
    if (uVar9 != 1) {
      unaff_r5 = uVar11 - 2;
      uVar7 = uVar14 * 2 + 4;
      uVar5 = unaff_r5 & 0xfff;
      fVar17 = (float)VectorSignedToFloat((int)*(short *)(param_2 + uVar7),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat((int)*(short *)(param_2 + (uVar7 | 2)),
                                          (byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar13 + uVar5 * 4) = fVar17 * fVar19;
      *(float *)(iVar12 + uVar5 * 4) = fVar18 * fVar19;
      fVar23 = *(float *)(param_1 + 0x1c);
      fVar17 = fVar17 * fVar19 + fVar23 * fVar20;
      *(float *)(param_1 + 0x1c) = fVar17;
      *(float *)(iVar16 + uVar5 * 4) = fVar17 * fVar3 - fVar23 * fVar22;
      fVar17 = *(float *)(param_1 + 0x20);
      fVar18 = fVar18 * fVar19 + fVar17 * fVar20;
      *(float *)(param_1 + 0x20) = fVar18;
      *(float *)(iVar15 + uVar5 * 4) = fVar18 * fVar3 - fVar17 * fVar22;
      if (uVar9 != 2) {
        uVar9 = uVar14 * 2 + 8;
        uVar7 = uVar11 - 3 & 0xfff;
        fVar17 = (float)VectorSignedToFloat((int)*(short *)(param_2 + uVar9),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar23 = (float)VectorSignedToFloat((int)*(short *)(param_2 + (uVar9 | 2)),
                                            (byte)(in_fpscr >> 0x16) & 3);
        *(float *)(iVar13 + uVar7 * 4) = fVar17 * fVar19;
        *(float *)(iVar12 + uVar7 * 4) = fVar23 * fVar19;
        fVar18 = *(float *)(param_1 + 0x1c);
        fVar17 = fVar17 * fVar19 + fVar18 * fVar20;
        *(float *)(param_1 + 0x1c) = fVar17;
        *(float *)(iVar16 + uVar7 * 4) = fVar17 * fVar3 - fVar18 * fVar22;
        fVar18 = *(float *)(param_1 + 0x20);
        fVar17 = fVar23 * fVar19 + fVar18 * fVar20;
        *(float *)(param_1 + 0x20) = fVar17;
        *(float *)(iVar15 + uVar7 * 4) = fVar17 * fVar3 - fVar18 * fVar22;
        *(uint *)(param_1 + 0x24) = uVar11 - 3;
        return;
      }
    }
  }
  *(uint *)(param_1 + 0x24) = unaff_r5;
  return;
}

