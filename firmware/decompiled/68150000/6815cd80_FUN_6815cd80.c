// FUN_6815cd80 @ 0x6815cd80 (528 bytes)

float FUN_6815cd80(uint *param_1)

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
  float fVar14;
  float fVar15;
  undefined4 local_44;
  
  uVar4 = *param_1;
  uVar3 = param_1[3];
  if (1 < uVar4) {
    uVar9 = uVar4 - 1;
    uVar10 = uVar9 & 3;
    if (uVar4 - 2 < 3) {
      uVar7 = 0;
      uVar5 = 1;
    }
    else {
      iVar8 = uVar3 - 0x10;
      uVar7 = 0;
      uVar6 = 0;
      do {
        uVar5 = uVar6;
        if (NAN(*(float *)(uVar3 + uVar7 * 4)) || NAN(*(float *)(iVar8 + 0x14))) {
          uVar7 = uVar5 + 1;
        }
        if (NAN(*(float *)(uVar3 + uVar7 * 4)) || NAN(*(float *)(iVar8 + 0x18))) {
          uVar7 = uVar5 + 2;
        }
        if (NAN(*(float *)(uVar3 + uVar7 * 4)) || NAN(*(float *)(iVar8 + 0x1c))) {
          uVar7 = uVar5 + 3;
        }
        pfVar2 = (float *)(iVar8 + 0x20);
        uVar6 = uVar5 + 4;
        iVar8 = iVar8 + 0x10;
        fVar13 = *(float *)(uVar3 + uVar7 * 4);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < *pfVar2) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(*pfVar2)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar7 = uVar6;
        }
      } while ((uVar9 & 0xfffffffc) != uVar6);
      uVar5 = uVar5 + 5;
    }
    if (uVar10 != 0) {
      fVar13 = *(float *)(uVar3 + uVar7 * 4);
      fVar11 = *(float *)(uVar3 + uVar5 * 4);
      uVar6 = in_fpscr & 0xfffffff;
      uVar1 = uVar6 | (uint)(fVar13 < fVar11) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar7 = uVar5;
      }
      if (uVar10 != 1) {
        fVar13 = *(float *)(uVar3 + uVar7 * 4);
        fVar11 = *(float *)(uVar3 + (uVar5 + 1) * 4);
        uVar1 = uVar6 | (uint)(fVar13 < fVar11) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar7 = uVar5 + 1;
        }
        if (uVar10 != 2) {
          fVar13 = *(float *)(uVar3 + uVar7 * 4);
          fVar11 = *(float *)(uVar3 + (uVar5 + 2) * 4);
          uVar6 = uVar6 | (uint)(fVar13 < fVar11) << 0x1f;
          in_fpscr = uVar6 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
          if ((byte)(uVar6 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar7 = uVar5 + 2;
          }
        }
      }
    }
    if (uVar7 != 0) {
      if ((2 < uVar4) && (uVar7 < uVar9)) {
        fVar11 = (float)thunk_EXT_FUN_0001ebf0(*(undefined4 *)(uVar3 + uVar7 * 4 + -4),&local_44);
        fVar13 = DAT_6815cf94;
        fVar15 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = fVar15 + (fVar11 * (3.0 - fVar11) + -2.0) * DAT_6815cf94;
        fVar11 = (float)thunk_EXT_FUN_0001ebf0(*(undefined4 *)(param_1[3] + uVar7 * 4),&local_44);
        fVar14 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = fVar14 + (fVar11 * (3.0 - fVar11) + -2.0) * fVar13;
        fVar11 = (float)thunk_EXT_FUN_0001ebf0
                                  (*(undefined4 *)(param_1[3] + uVar7 * 4 + 4),&local_44);
        fVar12 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = fVar12 + (fVar11 * (3.0 - fVar11) + -2.0) * fVar13;
        fVar13 = (fVar15 - (fVar14 + fVar14)) + fVar12;
        fVar11 = (fVar15 - fVar12) * 0.5;
        if (fVar13 == 0.0) {
          return fVar14;
        }
        return fVar14 - fVar11 * (fVar11 / fVar13) * 0.5;
      }
      goto LAB_6815cf56;
    }
  }
  uVar7 = 0;
LAB_6815cf56:
  fVar13 = (float)thunk_EXT_FUN_0001ebf0(*(undefined4 *)(uVar3 + uVar7 * 4),&local_44);
  fVar11 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
  return fVar11 + (fVar13 * (3.0 - fVar13) + -2.0) * DAT_6815cf94;
}

