// FUN_68135658 @ 0x68135658 (632 bytes)

float FUN_68135658(uint *param_1,float *param_2)

{
  byte bVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  uVar6 = *param_1;
  pfVar2 = (float *)param_1[2];
  pfVar9 = (float *)param_1[4];
  pfVar5 = (float *)param_1[1];
  *pfVar5 = *pfVar9 * *(float *)((int)pfVar2 + (uVar6 & 0x7ffffffe) * 2);
  if (2 < uVar6) {
    uVar3 = (uVar6 - 3 >> 1) + 1;
    uVar8 = uVar3 & 3;
    if (uVar6 - 3 < 6) {
      uVar7 = 2;
    }
    else {
      iVar4 = -(uVar3 & 0xfffffffc);
      uVar7 = 2;
      iVar10 = 0;
      uVar3 = uVar6;
      do {
        uVar3 = uVar3 - 8;
        uVar7 = uVar7 + 8;
        *(float *)((int)pfVar5 + iVar10 + 8) =
             *(float *)((int)pfVar9 + iVar10 + 8) *
             *(float *)((uVar3 * 2 + 0xc & 0xfffffffd) + (int)pfVar2);
        iVar4 = iVar4 + 4;
        *(undefined4 *)((int)pfVar5 + iVar10 + 0xc) = 0;
        *(float *)((int)pfVar5 + iVar10 + 0x10) =
             *(float *)((int)pfVar9 + iVar10 + 0x10) *
             *(float *)((uVar3 * 2 + 8 & 0xfffffffd) + (int)pfVar2);
        *(undefined4 *)((int)pfVar5 + iVar10 + 0x14) = 0;
        *(float *)((int)pfVar5 + iVar10 + 0x18) =
             *(float *)((int)pfVar9 + iVar10 + 0x18) *
             *(float *)((uVar3 * 2 + 4 & 0xfffffffd) + (int)pfVar2);
        *(undefined4 *)((int)pfVar5 + iVar10 + 0x1c) = 0;
        fVar12 = *(float *)((int)pfVar9 + iVar10 + 0x20);
        fVar11 = *(float *)((uVar3 & 0x7ffffffe) * 2 + (int)pfVar2);
        *(undefined4 *)((int)pfVar5 + iVar10 + 0x24) = 0;
        *(float *)((int)pfVar5 + iVar10 + 0x20) = fVar12 * fVar11;
        iVar10 = iVar10 + 0x20;
      } while (iVar4 != 0);
    }
    if (uVar8 != 0) {
      pfVar5[uVar7] = pfVar9[uVar7] * *(float *)(((uVar6 - uVar7) * 2 & 0xfffffffd) + (int)pfVar2);
      pfVar5[uVar7 | 1] = 0.0;
      if (uVar8 != 1) {
        uVar3 = uVar7 + 2;
        pfVar5[uVar3] = pfVar9[uVar3] * *(float *)(((uVar6 - uVar3) * 2 & 0xfffffffd) + (int)pfVar2)
        ;
        pfVar5[uVar3 | 1] = 0.0;
        if (uVar8 != 2) {
          uVar7 = uVar7 + 4;
          pfVar5[uVar7] =
               pfVar9[uVar7] * *(float *)(((uVar6 - uVar7) * 2 & 0xfffffffd) + (int)pfVar2);
          pfVar5[uVar7 | 1] = 0.0;
        }
      }
    }
  }
  pfVar5[1] = pfVar9[1] * *pfVar2;
  FUN_68159118(param_1 + 5,pfVar5);
  uVar3 = *param_1;
  uVar6 = uVar3 >> 3;
  fVar12 = DAT_681358d0;
  fVar11 = DAT_681358d0;
  if (uVar6 < uVar3 >> 1) {
    pfVar2 = (float *)(param_1[1] + uVar6 * 4);
    do {
      fVar14 = pfVar2[-1];
      fVar13 = *pfVar2;
      uVar8 = in_fpscr & 0xfffffff;
      uVar7 = uVar8 | (uint)(fVar14 < fVar13) << 0x1f;
      in_fpscr = uVar7 | (uint)(NAN(fVar14) || NAN(fVar13)) << 0x1c;
      if ((byte)(uVar7 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar15 = pfVar2[1];
        uVar7 = uVar8 | (uint)(fVar13 < fVar15) << 0x1f;
        in_fpscr = uVar7 | (uint)(NAN(fVar13) || NAN(fVar15)) << 0x1c;
        if ((byte)(uVar7 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar16 = (fVar14 - (fVar13 + fVar13)) + fVar15;
          fVar15 = (fVar14 - fVar15) * 0.5;
          fVar14 = fVar15 / fVar16;
          if (fVar16 != 0.0) {
            fVar13 = fVar13 - fVar15 * fVar14 * 0.5;
          }
          uVar7 = uVar8 | (uint)(fVar11 < fVar13) << 0x1f | (uint)(fVar11 == fVar13) << 0x1e;
          in_fpscr = uVar7 | (uint)(NAN(fVar11) || NAN(fVar13)) << 0x1c;
          bVar1 = (byte)(uVar7 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            in_fpscr = uVar8 | (uint)(fVar16 == 0.0) << 0x1e;
            fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
            fVar12 = DAT_681358d0;
            if ((byte)(in_fpscr >> 0x1e) == 0) {
              fVar12 = fVar14;
            }
            fVar12 = fVar12 + fVar11;
            fVar11 = fVar13;
          }
        }
      }
      uVar6 = uVar6 + 1;
      pfVar2 = pfVar2 + 1;
    } while (uVar3 >> 1 != uVar6);
  }
  if (param_2 != (float *)0x0) {
    *param_2 = fVar11;
  }
  return fVar12;
}

