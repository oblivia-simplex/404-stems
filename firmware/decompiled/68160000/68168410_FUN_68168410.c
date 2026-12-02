// FUN_68168410 @ 0x68168410 (1192 bytes)

void FUN_68168410(uint param_1,int param_2,float *param_3,uint *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar2 = (int)param_1 >> 2;
  uVar11 = *param_4;
  if ((int)(*param_4 * 4) < (int)param_1) {
    FUN_681681f0(uVar2,param_4,param_5);
    uVar11 = uVar2;
  }
  uVar1 = param_4[1];
  if (((int)(param_4[1] * 4) < (int)param_1) &&
     (param_4[1] = uVar2, uVar1 = uVar2, 7 < (int)param_1)) {
    pfVar13 = (float *)(param_5 + uVar11 * 4);
    uVar6 = uVar2 >> 1;
    thunk_EXT_FUN_0001e73c(0x3f800000);
    fVar16 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar20 = DAT_681685c4 / fVar16;
    fVar16 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar16);
    *pfVar13 = fVar16;
    pfVar13[uVar6] = fVar16 * 0.5;
    if (3 < uVar2) {
      if (uVar6 < 3) {
        uVar6 = 2;
      }
      uVar3 = uVar6 - 1 & 3;
      if (uVar6 - 2 < 3) {
        iVar12 = 1;
      }
      else {
        iVar7 = param_5 + -0x10;
        iVar12 = param_5 + uVar2 * 4 + -8;
        uVar15 = 0;
        do {
          uVar14 = uVar15;
          fVar16 = (float)VectorSignedToFloat(uVar14 + 1,(byte)(in_fpscr >> 0x16) & 3);
          fVar17 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar16);
          iVar10 = iVar7 + uVar11 * 4;
          *(float *)(iVar10 + 0x14) = fVar17 * 0.5;
          fVar16 = (float)thunk_EXT_FUN_0001efb0(fVar20 * fVar16);
          pfVar4 = (float *)(iVar12 + uVar11 * 4);
          pfVar4[1] = fVar16 * 0.5;
          fVar17 = (float)VectorSignedToFloat(uVar14 + 2,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar17);
          *(float *)(iVar10 + 0x18) = fVar16 * 0.5;
          fVar16 = (float)thunk_EXT_FUN_0001efb0(fVar20 * fVar17);
          *pfVar4 = fVar16 * 0.5;
          fVar17 = (float)VectorSignedToFloat(uVar14 + 3,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar17);
          *(float *)(iVar10 + 0x1c) = fVar16 * 0.5;
          fVar16 = (float)thunk_EXT_FUN_0001efb0(fVar20 * fVar17);
          uVar15 = uVar14 + 4;
          pfVar4[-1] = fVar16 * 0.5;
          fVar17 = (float)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar17);
          *(float *)(iVar10 + 0x20) = fVar16 * 0.5;
          fVar16 = (float)thunk_EXT_FUN_0001efb0(fVar20 * fVar17);
          iVar7 = iVar7 + 0x10;
          iVar12 = iVar12 + -0x10;
          pfVar4[-2] = fVar16 * 0.5;
        } while ((uVar6 - 1 & 0xfffffffc) != uVar15);
        iVar12 = uVar14 + 5;
      }
      if (uVar3 != 0) {
        fVar16 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar16);
        pfVar13[iVar12] = fVar17 * 0.5;
        fVar16 = (float)thunk_EXT_FUN_0001efb0(fVar20 * fVar16);
        pfVar13[uVar2 - iVar12] = fVar16 * 0.5;
        if (uVar3 != 1) {
          iVar7 = iVar12 + 1;
          fVar16 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          fVar17 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar16);
          pfVar13[iVar7] = fVar17 * 0.5;
          fVar16 = (float)thunk_EXT_FUN_0001efb0(fVar20 * fVar16);
          pfVar13[uVar2 - iVar7] = fVar16 * 0.5;
          if (uVar3 != 2) {
            iVar12 = iVar12 + 2;
            fVar16 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
            fVar17 = (float)thunk_EXT_FUN_0001e8d8(fVar20 * fVar16);
            pfVar13[iVar12] = fVar17 * 0.5;
            fVar16 = (float)thunk_EXT_FUN_0001efb0(fVar20 * fVar16);
            pfVar13[uVar2 - iVar12] = fVar16 * 0.5;
          }
        }
      }
    }
  }
  if (param_2 < 0) {
    fVar16 = (*param_3 - param_3[1]) * 0.5;
    param_3[1] = fVar16;
    *param_3 = *param_3 - fVar16;
    if (4 < (int)param_1) {
      uVar2 = param_1 >> 1;
      param_3[1] = -fVar16;
      if (param_1 != 5) {
        iVar12 = (int)(uVar1 << 1) / (int)uVar2;
        pfVar9 = param_3 + -2;
        pfVar4 = (float *)(param_5 + ((uVar1 + uVar11) - iVar12) * 4);
        pfVar5 = (float *)(param_5 + (uVar11 + iVar12) * 4);
        uVar11 = 2;
        pfVar13 = param_3 + param_1;
        do {
          pfVar8 = pfVar13 + -2;
          fVar16 = *pfVar4;
          fVar20 = pfVar9[5] + pfVar13[-1];
          fVar18 = *pfVar5;
          fVar17 = pfVar9[4] - *pfVar8;
          uVar11 = uVar11 + 2;
          pfVar4 = pfVar4 + -iVar12;
          pfVar5 = pfVar5 + iVar12;
          fVar19 = fVar18 * fVar20 + (0.5 - fVar16) * fVar17;
          fVar16 = (0.5 - fVar16) * fVar20 - fVar18 * fVar17;
          pfVar9[4] = pfVar9[4] - fVar19;
          pfVar9[5] = fVar16 - pfVar9[5];
          pfVar9 = pfVar9 + 2;
          *pfVar8 = *pfVar8 + fVar19;
          pfVar13[-1] = fVar16 - pfVar13[-1];
          pfVar13 = pfVar8;
        } while (uVar11 < uVar2);
      }
      param_3[uVar2 + 1] = -param_3[uVar2 + 1];
      FUN_68160430(param_1,param_4 + 2,param_3);
      FUN_68161010(param_1,param_3,param_5);
      return;
    }
    if (param_1 == 4) {
      FUN_68161680(4,param_3,param_5);
      return;
    }
  }
  else {
    if ((int)param_1 < 5) {
      if (param_1 == 4) {
        FUN_68161680(4,param_3,param_5);
      }
    }
    else {
      FUN_68160430(param_1,param_4 + 2,param_3);
      FUN_68161680(param_1,param_3,param_5);
      if (param_1 != 5) {
        iVar12 = (int)(uVar1 << 1) / (int)(param_1 >> 1);
        pfVar9 = param_3 + -2;
        pfVar4 = (float *)(param_5 + ((uVar1 + uVar11) - iVar12) * 4);
        pfVar5 = (float *)(param_5 + (uVar11 + iVar12) * 4);
        uVar2 = 2;
        pfVar13 = param_3 + param_1;
        do {
          pfVar8 = pfVar13 + -2;
          fVar16 = *pfVar4;
          fVar20 = pfVar9[4] - *pfVar8;
          fVar19 = *pfVar5;
          fVar17 = pfVar9[5] + pfVar13[-1];
          uVar2 = uVar2 + 2;
          pfVar4 = pfVar4 + -iVar12;
          pfVar5 = pfVar5 + iVar12;
          fVar18 = (0.5 - fVar16) * fVar20 - fVar19 * fVar17;
          fVar16 = (0.5 - fVar16) * fVar17 + fVar19 * fVar20;
          pfVar9[4] = pfVar9[4] - fVar18;
          pfVar9[5] = pfVar9[5] - fVar16;
          pfVar9 = pfVar9 + 2;
          *pfVar8 = *pfVar8 + fVar18;
          pfVar13[-1] = pfVar13[-1] - fVar16;
          pfVar13 = pfVar8;
        } while (uVar2 < param_1 >> 1);
      }
    }
    fVar16 = *param_3;
    *param_3 = fVar16 + param_3[1];
    param_3[1] = fVar16 - param_3[1];
  }
  return;
}

