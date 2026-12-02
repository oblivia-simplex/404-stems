// FUN_68123a78 @ 0x68123a78 (458 bytes)

void FUN_68123a78(uint *param_1)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar3 = *param_1;
  if (1 < uVar3) {
    uVar10 = uVar3 - 1;
    uVar4 = param_1[3];
    uVar9 = uVar10 & 3;
    if (uVar3 - 2 < 3) {
      uVar5 = 0;
      uVar6 = 1;
    }
    else {
      iVar8 = uVar4 - 0x10;
      uVar5 = 0;
      uVar7 = 0;
      do {
        uVar6 = uVar7;
        if (NAN(*(float *)(uVar4 + uVar5 * 4)) || NAN(*(float *)(iVar8 + 0x14))) {
          uVar5 = uVar6 + 1;
        }
        if (NAN(*(float *)(uVar4 + uVar5 * 4)) || NAN(*(float *)(iVar8 + 0x18))) {
          uVar5 = uVar6 + 2;
        }
        if (NAN(*(float *)(uVar4 + uVar5 * 4)) || NAN(*(float *)(iVar8 + 0x1c))) {
          uVar5 = uVar6 + 3;
        }
        pfVar2 = (float *)(iVar8 + 0x20);
        uVar7 = uVar6 + 4;
        iVar8 = iVar8 + 0x10;
        fVar13 = *(float *)(uVar4 + uVar5 * 4);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < *pfVar2) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(*pfVar2)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar5 = uVar7;
        }
      } while ((uVar10 & 0xfffffffc) != uVar7);
      uVar6 = uVar6 + 5;
    }
    if (uVar9 != 0) {
      fVar13 = *(float *)(uVar4 + uVar5 * 4);
      fVar12 = *(float *)(uVar4 + uVar6 * 4);
      uVar7 = in_fpscr & 0xfffffff;
      uVar1 = uVar7 | (uint)(fVar13 < fVar12) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar12)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar5 = uVar6;
      }
      if (uVar9 != 1) {
        fVar13 = *(float *)(uVar4 + uVar5 * 4);
        fVar12 = *(float *)(uVar4 + (uVar6 + 1) * 4);
        uVar1 = uVar7 | (uint)(fVar13 < fVar12) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar12)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar5 = uVar6 + 1;
        }
        if (uVar9 != 2) {
          fVar13 = *(float *)(uVar4 + uVar5 * 4);
          fVar12 = *(float *)(uVar4 + (uVar6 + 2) * 4);
          uVar7 = uVar7 | (uint)(fVar13 < fVar12) << 0x1f;
          in_fpscr = uVar7 | (uint)(NAN(fVar13) || NAN(fVar12)) << 0x1c;
          if ((byte)(uVar7 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar5 = uVar6 + 2;
          }
        }
      }
    }
    if (uVar5 != 0) {
      fVar12 = (float)param_1[1];
      fVar13 = (float)param_1[2];
      if (uVar5 < uVar10) {
        fVar11 = (float)FUN_6815cb80(param_1);
        fVar12 = fVar12 + fVar13 * (fVar11 + -1.0);
        fVar13 = (float)param_1[2] + (float)param_1[2] + fVar12;
        uVar3 = in_fpscr & 0xfffffff | (uint)(fVar12 < fVar13) << 0x1f;
        if (SUB41(uVar3 >> 0x1f,0) == (NAN(fVar12) || NAN(fVar13))) {
          return;
        }
      }
      else {
        fVar11 = (float)VectorUnsignedToFloat(uVar3 - 2,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = fVar12 + fVar13 * fVar11;
        fVar11 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = fVar12 + fVar13 * fVar11;
        uVar3 = in_fpscr & 0xfffffff | (uint)(fVar12 < fVar13) << 0x1f;
        if (SUB41(uVar3 >> 0x1f,0) == (NAN(fVar12) || NAN(fVar13))) {
          return;
        }
      }
      goto LAB_68123bec;
    }
  }
  fVar13 = (float)VectorUnsignedToFloat(uVar3 - 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)param_1[1] - (float)param_1[2] * fVar13;
  fVar13 = (float)param_1[1] + (float)param_1[2];
  uVar3 = in_fpscr & 0xfffffff | (uint)(fVar12 < fVar13) << 0x1f;
  if (SUB41(uVar3 >> 0x1f,0) == (NAN(fVar12) || NAN(fVar13))) {
    return;
  }
LAB_68123bec:
  fVar11 = (float)VectorUnsignedToFloat(*param_1 - 1,(byte)(uVar3 >> 0x16) & 3);
  fVar13 = (fVar13 - fVar12) / fVar11;
  if (*param_1 < 2) {
    fVar13 = DAT_68123c44;
  }
  param_1[1] = (uint)fVar12;
  param_1[2] = (uint)fVar13;
  return;
}

