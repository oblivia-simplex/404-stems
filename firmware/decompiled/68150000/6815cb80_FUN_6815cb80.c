// FUN_6815cb80 @ 0x6815cb80 (498 bytes)

float FUN_6815cb80(uint *param_1)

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
  float fVar16;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  uVar3 = *param_1;
  if (1 < uVar3) {
    uVar9 = uVar3 - 1;
    uVar4 = param_1[3];
    uVar10 = uVar9 & 3;
    if (uVar3 - 2 < 3) {
      uVar7 = 0;
      uVar5 = 1;
    }
    else {
      iVar8 = uVar4 - 0x10;
      uVar7 = 0;
      uVar6 = 0;
      do {
        uVar5 = uVar6;
        if (NAN(*(float *)(uVar4 + uVar7 * 4)) || NAN(*(float *)(iVar8 + 0x14))) {
          uVar7 = uVar5 + 1;
        }
        if (NAN(*(float *)(uVar4 + uVar7 * 4)) || NAN(*(float *)(iVar8 + 0x18))) {
          uVar7 = uVar5 + 2;
        }
        if (NAN(*(float *)(uVar4 + uVar7 * 4)) || NAN(*(float *)(iVar8 + 0x1c))) {
          uVar7 = uVar5 + 3;
        }
        pfVar2 = (float *)(iVar8 + 0x20);
        uVar6 = uVar5 + 4;
        iVar8 = iVar8 + 0x10;
        fVar13 = *(float *)(uVar4 + uVar7 * 4);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < *pfVar2) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(*pfVar2)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar7 = uVar6;
        }
      } while ((uVar9 & 0xfffffffc) != uVar6);
      uVar5 = uVar5 + 5;
    }
    if (uVar10 != 0) {
      fVar13 = *(float *)(uVar4 + uVar7 * 4);
      fVar11 = *(float *)(uVar4 + uVar5 * 4);
      uVar6 = in_fpscr & 0xfffffff;
      uVar1 = uVar6 | (uint)(fVar13 < fVar11) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar7 = uVar5;
      }
      if (uVar10 != 1) {
        fVar13 = *(float *)(uVar4 + uVar7 * 4);
        fVar11 = *(float *)(uVar4 + (uVar5 + 1) * 4);
        uVar1 = uVar6 | (uint)(fVar13 < fVar11) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar7 = uVar5 + 1;
        }
        if (uVar10 != 2) {
          fVar13 = *(float *)(uVar4 + uVar7 * 4);
          fVar11 = *(float *)(uVar4 + (uVar5 + 2) * 4);
          uVar6 = uVar6 | (uint)(fVar13 < fVar11) << 0x1f;
          in_fpscr = uVar6 | (uint)(NAN(fVar13) || NAN(fVar11)) << 0x1c;
          if ((byte)(uVar6 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar7 = uVar5 + 2;
          }
        }
      }
    }
    if (uVar7 != 0) {
      if ((2 < uVar3) && (uVar7 < uVar9)) {
        fVar14 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)thunk_EXT_FUN_0001ebf0(*(undefined4 *)(uVar4 + uVar7 * 4 + -4),&local_50);
        fVar13 = DAT_6815cd74;
        fVar15 = (float)VectorSignedToFloat(local_50,(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = fVar15 + (fVar11 * (3.0 - fVar11) + -2.0) * DAT_6815cd74;
        fVar11 = (float)thunk_EXT_FUN_0001ebf0(*(undefined4 *)(param_1[3] + uVar7 * 4),&local_4c);
        fVar16 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (fVar11 * (fVar11 - 3.0) - -2.0) * fVar13 - fVar16;
        fVar11 = (float)thunk_EXT_FUN_0001ebf0
                                  (*(undefined4 *)(param_1[3] + uVar7 * 4 + 4),&local_54);
        fVar12 = (float)VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = fVar12 + (fVar11 * (3.0 - fVar11) + -2.0) * fVar13;
        fVar11 = fVar15 + fVar16 + fVar16 + fVar12;
        fVar13 = DAT_6815cd78;
        if (fVar11 != 0.0) {
          fVar13 = ((fVar15 - fVar12) * 0.5) / fVar11;
        }
        return fVar13 + fVar14;
      }
      goto LAB_6815cd62;
    }
  }
  uVar7 = 0;
LAB_6815cd62:
  fVar13 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  return fVar13;
}

