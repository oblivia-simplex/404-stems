// FUN_67fcfc40 @ 0x67fcfc40 (520 bytes)

void FUN_67fcfc40(float *param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint param_6)

{
  byte bVar1;
  double dVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  
  fVar3 = DAT_67fcfe58;
  dVar2 = DAT_67fcfe50;
  if (*(char *)(param_1 + 4) == '\0') {
    if (param_6 == 0) {
      return;
    }
    fVar13 = *param_1;
    fVar14 = param_1[1];
    do {
      iVar8 = *param_4;
      dVar17 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)(ABS(dVar17) / dVar2);
      pfVar10 = param_1 + 3;
      if (NAN(fVar13) || NAN(fVar16)) {
        pfVar10 = param_1 + 2;
      }
      fVar13 = fVar16 + (fVar13 - fVar16) * *pfVar10;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar13 < fVar3) << 0x1f |
               (uint)(fVar13 == fVar3) << 0x1e;
      uVar9 = uVar12 | (uint)(NAN(fVar13) || NAN(fVar3)) << 0x1c;
      bVar1 = (byte)(uVar12 >> 0x18);
      iVar11 = (int)(fVar15 / (fVar13 / fVar3));
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
        iVar11 = iVar8;
      }
      *param_2 = iVar11;
      if (iVar11 < 0x8000) {
        if (iVar11 < -0x7fff) {
          *param_2 = -0x7fff;
        }
      }
      else {
        *param_2 = 0x7fff;
      }
      iVar8 = *param_5;
      dVar17 = (double)VectorSignedToFloat(iVar8,(byte)(uVar9 >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(iVar8,(byte)(uVar9 >> 0x16) & 3);
      fVar16 = (float)(ABS(dVar17) / dVar2);
      pfVar10 = param_1 + 3;
      if (NAN(fVar14) || NAN(fVar16)) {
        pfVar10 = param_1 + 2;
      }
      fVar14 = fVar16 + (fVar14 - fVar16) * *pfVar10;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar14 < fVar3) << 0x1f |
               (uint)(fVar14 == fVar3) << 0x1e;
      in_fpscr = uVar12 | (uint)(NAN(fVar14) || NAN(fVar3)) << 0x1c;
      bVar1 = (byte)(uVar12 >> 0x18);
      iVar11 = (int)(fVar15 / (fVar14 / fVar3));
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar11 = iVar8;
      }
      *param_3 = iVar11;
      if (iVar11 < 0x8000) {
        if (iVar11 < -0x7fff) {
          *param_3 = -0x7fff;
        }
      }
      else {
        *param_3 = 0x7fff;
      }
      param_6 = param_6 - 1;
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
      param_5 = param_5 + 1;
      param_3 = param_3 + 1;
    } while (param_6 != 0);
    *param_1 = fVar13;
    param_1[1] = fVar14;
  }
  else if (param_6 != 0) {
    uVar9 = param_6 & 3;
    piVar6 = param_4;
    piVar5 = param_3;
    piVar4 = param_2;
    piVar7 = param_5;
    uVar12 = param_6;
    if (uVar9 != 0) {
      piVar6 = param_4 + 1;
      piVar4 = param_2 + 1;
      *param_2 = *param_4;
      piVar7 = param_5 + 1;
      piVar5 = param_3 + 1;
      *param_3 = *param_5;
      uVar12 = param_6 - 1;
      if (uVar9 != 1) {
        param_2[1] = param_4[1];
        param_3[1] = param_5[1];
        if (uVar9 == 2) {
          piVar6 = param_4 + 2;
          piVar4 = param_2 + 2;
          piVar7 = param_5 + 2;
          piVar5 = param_3 + 2;
          uVar12 = param_6 - 2;
        }
        else {
          param_2[2] = param_4[2];
          param_3[2] = param_5[2];
          piVar6 = param_4 + 3;
          piVar5 = param_3 + 3;
          piVar4 = param_2 + 3;
          piVar7 = param_5 + 3;
          uVar12 = param_6 - 3;
        }
      }
    }
    if (2 < param_6 - 1) {
      piVar4 = piVar4 + -4;
      piVar5 = piVar5 + -4;
      piVar6 = piVar6 + -4;
      piVar7 = piVar7 + -4;
      do {
        piVar4[4] = piVar6[4];
        piVar5[4] = piVar7[4];
        piVar4[5] = piVar6[5];
        piVar5[5] = piVar7[5];
        piVar4[6] = piVar6[6];
        piVar5[6] = piVar7[6];
        uVar12 = uVar12 - 4;
        piVar4[7] = piVar6[7];
        piVar5[7] = piVar7[7];
        piVar4 = piVar4 + 4;
        piVar5 = piVar5 + 4;
        piVar6 = piVar6 + 4;
        piVar7 = piVar7 + 4;
      } while (uVar12 != 0);
    }
  }
  return;
}

