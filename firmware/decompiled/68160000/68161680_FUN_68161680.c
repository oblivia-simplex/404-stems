// FUN_68161680 @ 0x68161680 (1086 bytes)

void FUN_68161680(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (param_1 < 0x10) {
    iVar10 = 2;
  }
  else {
    FUN_68160a38(param_1,param_2);
    if (param_1 < 0x80) {
      iVar10 = 0x10;
    }
    else {
      iVar4 = 0x80;
      iVar2 = 0x10;
      do {
        iVar10 = iVar4;
        FUN_68161ac0(param_1,iVar2,param_2,param_3);
        iVar4 = iVar10 << 3;
        iVar2 = iVar10;
      } while (iVar10 * 8 <= param_1);
    }
  }
  if (iVar10 * 2 < param_1) {
    if (0 < iVar10) {
      uVar3 = (iVar10 - 1U >> 1) + 1;
      uVar1 = 0;
      if (iVar10 - 1U >> 1 != 0) {
        pfVar9 = (float *)(param_2 + 0xc);
        iVar4 = -(uVar3 & 0xfffffffe);
        uVar1 = 0;
        do {
          pfVar8 = pfVar9 + iVar10;
          pfVar6 = pfVar9 + iVar10 * 2;
          pfVar5 = pfVar9 + iVar10 * 3;
          fVar19 = pfVar9[-2] + pfVar8[-2];
          fVar12 = pfVar9[-2] - pfVar8[-2];
          fVar18 = pfVar9[-3] + pfVar8[-3];
          fVar14 = pfVar9[-3] - pfVar8[-3];
          fVar13 = pfVar6[-3] + pfVar5[-3];
          fVar15 = pfVar6[-2] + pfVar5[-2];
          iVar4 = iVar4 + 2;
          fVar16 = pfVar6[-2] - pfVar5[-2];
          uVar1 = uVar1 + 4;
          fVar17 = pfVar6[-3] - pfVar5[-3];
          pfVar9[-3] = fVar18 + fVar13;
          pfVar6[-3] = fVar18 - fVar13;
          pfVar6[-2] = fVar19 - fVar15;
          pfVar9[-2] = fVar19 + fVar15;
          pfVar8[-3] = fVar14 - fVar16;
          pfVar8[-2] = fVar12 + fVar17;
          pfVar5[-3] = fVar14 + fVar16;
          pfVar5[-2] = fVar12 - fVar17;
          fVar12 = pfVar9[-1] + pfVar8[-1];
          fVar18 = *pfVar9 + *pfVar8;
          fVar13 = pfVar9[-1] - pfVar8[-1];
          fVar15 = *pfVar9 - *pfVar8;
          fVar14 = *pfVar6 + *pfVar5;
          fVar19 = pfVar6[-1] + pfVar5[-1];
          fVar16 = pfVar6[-1] - pfVar5[-1];
          fVar17 = *pfVar6 - *pfVar5;
          pfVar9[-1] = fVar12 + fVar19;
          pfVar6[-1] = fVar12 - fVar19;
          *pfVar6 = fVar18 - fVar14;
          *pfVar9 = fVar18 + fVar14;
          pfVar8[-1] = fVar13 - fVar17;
          *pfVar8 = fVar15 + fVar16;
          pfVar5[-1] = fVar13 + fVar17;
          pfVar9 = pfVar9 + 4;
          *pfVar5 = fVar15 - fVar16;
        } while (iVar4 != 0);
      }
      if ((uVar3 & 1) != 0) {
        pfVar8 = (float *)(param_2 + uVar1 * 4);
        iVar4 = uVar1 + iVar10 + iVar10;
        pfVar5 = (float *)(param_2 + (uVar1 + iVar10) * 4);
        pfVar9 = (float *)(param_2 + (uVar1 | 1) * 4);
        fVar12 = *pfVar8;
        pfVar6 = (float *)(param_2 + iVar4 * 4);
        pfVar11 = (float *)(param_2 + (iVar10 + iVar4) * 4);
        fVar14 = *pfVar9;
        fVar17 = fVar12 + *pfVar5;
        fVar19 = fVar14 + pfVar5[1];
        fVar12 = fVar12 - *pfVar5;
        fVar14 = fVar14 - pfVar5[1];
        fVar13 = *pfVar6 + *pfVar11;
        fVar15 = pfVar6[1] + pfVar11[1];
        fVar16 = *pfVar6 - *pfVar11;
        fVar18 = pfVar6[1] - pfVar11[1];
        *pfVar8 = fVar17 + fVar13;
        *pfVar9 = fVar19 + fVar15;
        *pfVar6 = fVar17 - fVar13;
        pfVar6[1] = fVar19 - fVar15;
        *pfVar5 = fVar12 - fVar18;
        pfVar5[1] = fVar14 + fVar16;
        *pfVar11 = fVar12 + fVar18;
        pfVar11[1] = fVar14 - fVar16;
        return;
      }
    }
  }
  else if ((iVar10 * 2 - param_1 == 0) && (0 < iVar10)) {
    uVar3 = (iVar10 - 1U >> 1) + 1;
    uVar1 = uVar3 & 3;
    if (iVar10 - 1U < 6) {
      uVar3 = 0;
    }
    else {
      pfVar9 = (float *)(param_2 + 0x1c);
      iVar4 = -(uVar3 & 0xfffffffc);
      uVar3 = 0;
      do {
        pfVar5 = pfVar9 + iVar10;
        fVar12 = pfVar9[-7];
        iVar4 = iVar4 + 4;
        uVar3 = uVar3 + 8;
        fVar13 = pfVar5[-7];
        fVar15 = pfVar5[-6];
        pfVar9[-7] = fVar12 + fVar13;
        fVar14 = pfVar9[-6];
        pfVar9[-6] = fVar14 + pfVar5[-6];
        pfVar5[-7] = fVar12 - fVar13;
        fVar16 = pfVar5[-4];
        pfVar5[-6] = fVar14 - fVar15;
        fVar13 = pfVar5[-5];
        fVar12 = pfVar9[-5];
        pfVar9[-5] = fVar12 + fVar13;
        fVar14 = pfVar9[-4];
        pfVar9[-4] = fVar14 + pfVar5[-4];
        pfVar5[-5] = fVar12 - fVar13;
        fVar15 = pfVar5[-2];
        pfVar5[-4] = fVar14 - fVar16;
        fVar13 = pfVar5[-3];
        fVar12 = pfVar9[-3];
        pfVar9[-3] = fVar12 + fVar13;
        fVar14 = pfVar9[-2];
        pfVar9[-2] = fVar14 + pfVar5[-2];
        pfVar5[-3] = fVar12 - fVar13;
        fVar16 = *pfVar5;
        pfVar5[-2] = fVar14 - fVar15;
        fVar13 = pfVar5[-1];
        fVar12 = pfVar9[-1];
        pfVar9[-1] = fVar12 + fVar13;
        fVar14 = *pfVar9;
        *pfVar9 = fVar14 + *pfVar5;
        pfVar9 = pfVar9 + 8;
        pfVar5[-1] = fVar12 - fVar13;
        *pfVar5 = fVar14 - fVar16;
      } while (iVar4 != 0);
    }
    if (uVar1 != 0) {
      pfVar5 = (float *)(param_2 + uVar3 * 4);
      pfVar9 = (float *)(param_2 + (uVar3 + iVar10) * 4);
      fVar12 = *pfVar5;
      pfVar6 = (float *)(param_2 + (uVar3 | 1) * 4);
      fVar13 = *pfVar9;
      fVar14 = pfVar9[1];
      fVar15 = *pfVar6;
      *pfVar5 = fVar12 + fVar13;
      *pfVar6 = fVar15 + pfVar9[1];
      *pfVar9 = fVar12 - fVar13;
      pfVar9[1] = fVar15 - fVar14;
      if (uVar1 != 1) {
        uVar7 = uVar3 + 2;
        pfVar6 = (float *)(param_2 + uVar7 * 4);
        pfVar5 = (float *)(param_2 + (uVar7 + iVar10) * 4);
        fVar12 = *pfVar6;
        pfVar9 = (float *)(param_2 + (uVar7 | 1) * 4);
        fVar13 = *pfVar5;
        fVar14 = pfVar5[1];
        fVar15 = *pfVar9;
        *pfVar6 = fVar12 + fVar13;
        *pfVar9 = fVar15 + pfVar5[1];
        *pfVar5 = fVar12 - fVar13;
        pfVar5[1] = fVar15 - fVar14;
        if (uVar1 != 2) {
          uVar3 = uVar3 + 4;
          pfVar6 = (float *)(param_2 + uVar3 * 4);
          pfVar5 = (float *)(param_2 + (uVar3 + iVar10) * 4);
          fVar12 = *pfVar6;
          pfVar9 = (float *)(param_2 + (uVar3 | 1) * 4);
          fVar13 = *pfVar5;
          fVar14 = pfVar5[1];
          fVar15 = *pfVar9;
          *pfVar6 = fVar12 + fVar13;
          *pfVar9 = fVar15 + pfVar5[1];
          *pfVar5 = fVar12 - fVar13;
          pfVar5[1] = fVar15 - fVar14;
        }
      }
    }
  }
  return;
}

