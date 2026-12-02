// FUN_68161010 @ 0x68161010 (1636 bytes)

void FUN_68161010(int param_1,float *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  if (param_1 < 0x11) {
    iVar10 = 2;
  }
  else {
    FUN_68160a38(param_1,param_2,param_3);
    if (param_1 < 0x81) {
      iVar10 = 0x10;
      if (param_1 < 0x41) goto LAB_6816124a;
      goto LAB_68161062;
    }
    iVar4 = 0x80;
    iVar3 = 0x10;
    do {
      iVar10 = iVar4;
      FUN_68161ac0(param_1,iVar3,param_2,param_3);
      iVar4 = iVar10 << 3;
      iVar3 = iVar10;
    } while (iVar10 * 8 < param_1);
  }
  if (param_1 <= iVar10 * 4) {
LAB_6816124a:
    if (iVar10 * 4 == param_1) {
      if (iVar10 < 1) {
        return;
      }
      uVar5 = 0;
      uVar1 = (iVar10 - 1U >> 1) + 1;
      if (iVar10 - 1U >> 1 != 0) {
        pfVar7 = param_2 + 3;
        iVar4 = -(uVar1 & 0xfffffffe);
        uVar5 = 0;
        do {
          pfVar8 = pfVar7 + iVar10;
          pfVar6 = pfVar7 + iVar10 * 2;
          pfVar9 = pfVar7 + iVar10 * 3;
          fVar18 = pfVar7[-3] + pfVar8[-3];
          fVar16 = pfVar7[-3] - pfVar8[-3];
          fVar21 = pfVar7[-2] + pfVar8[-2];
          fVar14 = pfVar8[-2] - pfVar7[-2];
          fVar15 = pfVar6[-2] + pfVar9[-2];
          fVar17 = pfVar6[-3] + pfVar9[-3];
          iVar4 = iVar4 + 2;
          fVar22 = pfVar6[-3] - pfVar9[-3];
          uVar5 = uVar5 + 4;
          fVar19 = pfVar6[-2] - pfVar9[-2];
          pfVar7[-3] = fVar18 + fVar17;
          pfVar6[-3] = fVar18 - fVar17;
          pfVar6[-2] = fVar15 - fVar21;
          pfVar7[-2] = -(fVar21 + fVar15);
          pfVar8[-3] = fVar16 - fVar19;
          pfVar8[-2] = fVar14 - fVar22;
          pfVar9[-3] = fVar16 + fVar19;
          pfVar9[-2] = fVar14 + fVar22;
          fVar14 = pfVar7[-1] + pfVar8[-1];
          fVar21 = *pfVar7 + *pfVar8;
          fVar16 = pfVar7[-1] - pfVar8[-1];
          fVar19 = *pfVar8 - *pfVar7;
          fVar15 = *pfVar6 + *pfVar9;
          fVar17 = pfVar6[-1] + pfVar9[-1];
          fVar22 = pfVar6[-1] - pfVar9[-1];
          fVar18 = *pfVar6 - *pfVar9;
          pfVar7[-1] = fVar14 + fVar17;
          pfVar6[-1] = fVar14 - fVar17;
          *pfVar6 = fVar15 - fVar21;
          *pfVar7 = -(fVar21 + fVar15);
          pfVar8[-1] = fVar16 - fVar18;
          *pfVar8 = fVar19 - fVar22;
          pfVar9[-1] = fVar16 + fVar18;
          pfVar7 = pfVar7 + 4;
          *pfVar9 = fVar19 + fVar22;
        } while (iVar4 != 0);
      }
      if ((uVar1 & 1) == 0) {
        return;
      }
      iVar4 = uVar5 + iVar10 + iVar10;
      pfVar7 = param_2 + uVar5 + iVar10;
      fVar14 = param_2[uVar5];
      pfVar6 = param_2 + iVar4;
      pfVar8 = param_2 + iVar10 + iVar4;
      fVar16 = param_2[uVar5 | 1];
      fVar22 = fVar14 + *pfVar7;
      fVar21 = fVar16 + pfVar7[1];
      fVar14 = fVar14 - *pfVar7;
      fVar16 = pfVar7[1] - fVar16;
      fVar15 = pfVar6[1] + pfVar8[1];
      fVar17 = *pfVar6 + *pfVar8;
      fVar19 = *pfVar6 - *pfVar8;
      fVar18 = pfVar6[1] - pfVar8[1];
      param_2[uVar5] = fVar22 + fVar17;
      param_2[uVar5 | 1] = -(fVar21 + fVar15);
      *pfVar6 = fVar22 - fVar17;
      pfVar6[1] = fVar15 - fVar21;
      *pfVar7 = fVar14 - fVar18;
      pfVar7[1] = fVar16 - fVar19;
      *pfVar8 = fVar14 + fVar18;
      pfVar8[1] = fVar16 + fVar19;
      return;
    }
    if (iVar10 < 1) {
      return;
    }
    uVar1 = (iVar10 - 1U >> 1) + 1;
    uVar5 = uVar1 & 3;
    if (iVar10 - 1U < 6) {
      uVar1 = 0;
    }
    else {
      pfVar7 = param_2 + 7;
      iVar4 = -(uVar1 & 0xfffffffc);
      uVar1 = 0;
      do {
        pfVar6 = pfVar7 + iVar10;
        fVar14 = pfVar7[-7];
        iVar4 = iVar4 + 4;
        uVar1 = uVar1 + 8;
        fVar15 = pfVar6[-7];
        fVar17 = pfVar6[-6];
        pfVar7[-7] = fVar14 + fVar15;
        fVar16 = pfVar7[-6];
        fVar19 = pfVar6[-6];
        pfVar6[-6] = fVar17 - fVar16;
        pfVar7[-6] = -(fVar16 + fVar19);
        pfVar6[-7] = fVar14 - fVar15;
        fVar15 = pfVar6[-5];
        fVar14 = pfVar7[-5];
        fVar17 = pfVar6[-4];
        pfVar7[-5] = fVar14 + fVar15;
        fVar16 = pfVar7[-4];
        fVar19 = pfVar6[-4];
        pfVar6[-4] = fVar17 - fVar16;
        pfVar7[-4] = -(fVar16 + fVar19);
        pfVar6[-5] = fVar14 - fVar15;
        fVar15 = pfVar6[-3];
        fVar14 = pfVar7[-3];
        fVar17 = pfVar6[-2];
        pfVar7[-3] = fVar14 + fVar15;
        fVar16 = pfVar7[-2];
        fVar19 = pfVar6[-2];
        pfVar6[-2] = fVar17 - fVar16;
        pfVar7[-2] = -(fVar16 + fVar19);
        pfVar6[-3] = fVar14 - fVar15;
        fVar15 = pfVar6[-1];
        fVar14 = pfVar7[-1];
        fVar17 = *pfVar6;
        pfVar7[-1] = fVar14 + fVar15;
        fVar16 = *pfVar7;
        fVar19 = *pfVar6;
        *pfVar6 = fVar17 - fVar16;
        *pfVar7 = -(fVar16 + fVar19);
        pfVar7 = pfVar7 + 8;
        pfVar6[-1] = fVar14 - fVar15;
      } while (iVar4 != 0);
    }
    if (uVar5 == 0) {
      return;
    }
    pfVar7 = param_2 + uVar1 + iVar10;
    fVar14 = param_2[uVar1];
    fVar15 = *pfVar7;
    fVar16 = pfVar7[1];
    fVar17 = param_2[uVar1 | 1];
    param_2[uVar1] = fVar14 + fVar15;
    param_2[uVar1 | 1] = -(fVar17 + pfVar7[1]);
    *pfVar7 = fVar14 - fVar15;
    pfVar7[1] = fVar16 - fVar17;
    if (uVar5 == 1) {
      return;
    }
    uVar2 = uVar1 + 2;
    pfVar7 = param_2 + uVar2 + iVar10;
    fVar14 = param_2[uVar2];
    fVar15 = *pfVar7;
    fVar16 = pfVar7[1];
    fVar17 = param_2[uVar2 | 1];
    param_2[uVar2] = fVar14 + fVar15;
    param_2[uVar2 | 1] = -(fVar17 + pfVar7[1]);
    *pfVar7 = fVar14 - fVar15;
    pfVar7[1] = fVar16 - fVar17;
    if (uVar5 == 2) {
      return;
    }
    uVar1 = uVar1 + 4;
    pfVar7 = param_2 + uVar1 + iVar10;
    fVar14 = param_2[uVar1];
    fVar15 = *pfVar7;
    fVar16 = pfVar7[1];
    fVar17 = param_2[uVar1 | 1];
    param_2[uVar1] = fVar14 + fVar15;
    param_2[uVar1 | 1] = -(fVar17 + pfVar7[1]);
    *pfVar7 = fVar14 - fVar15;
    pfVar7[1] = fVar16 - fVar17;
    return;
  }
LAB_68161062:
  if (0 < iVar10) {
    fVar14 = *(float *)(param_3 + 8);
    iVar4 = 0;
    do {
      pfVar6 = param_2 + iVar10 + 1;
      pfVar7 = param_2 + iVar10 * 2 + 1;
      pfVar9 = param_2 + iVar10 * 3 + 1;
      fVar22 = *param_2 + pfVar6[-1];
      fVar25 = param_2[1] + *pfVar6;
      fVar28 = *param_2 - pfVar6[-1];
      fVar15 = *pfVar6 - param_2[1];
      fVar17 = pfVar7[-1] + pfVar9[-1];
      pfVar8 = param_2 + iVar10 * 4 + 1;
      fVar18 = *pfVar7 + *pfVar9;
      fVar19 = pfVar7[-1] - pfVar9[-1];
      pfVar13 = param_2 + iVar10 * 5 + 1;
      fVar21 = *pfVar7 - *pfVar9;
      pfVar12 = param_2 + iVar10 * 6 + 1;
      pfVar11 = param_2 + iVar10 * 7 + 1;
      fVar16 = fVar22 + fVar17;
      fVar20 = fVar25 + fVar18;
      iVar4 = iVar4 + 2;
      fVar22 = fVar22 - fVar17;
      fVar18 = fVar18 - fVar25;
      fVar23 = fVar28 - fVar21;
      fVar26 = fVar15 - fVar19;
      fVar28 = fVar28 + fVar21;
      fVar15 = fVar15 + fVar19;
      fVar24 = pfVar8[-1] + pfVar13[-1];
      fVar27 = *pfVar8 + *pfVar13;
      fVar17 = pfVar8[-1] - pfVar13[-1];
      fVar21 = *pfVar8 - *pfVar13;
      fVar29 = pfVar12[-1] + pfVar11[-1];
      fVar19 = pfVar12[-1] - pfVar11[-1];
      fVar32 = *pfVar12 + *pfVar11;
      fVar25 = *pfVar12 - *pfVar11;
      fVar33 = fVar21 + fVar19;
      fVar21 = fVar21 - fVar19;
      fVar19 = fVar17 - fVar25;
      fVar17 = fVar17 + fVar25;
      fVar31 = fVar24 + fVar29;
      fVar24 = fVar24 - fVar29;
      fVar30 = fVar27 + fVar32;
      fVar27 = fVar27 - fVar32;
      fVar29 = fVar14 * (fVar19 - fVar33);
      fVar25 = fVar14 * (fVar33 + fVar19);
      fVar19 = fVar14 * (fVar21 + fVar17);
      pfVar6[-1] = fVar23 + fVar29;
      pfVar13[-1] = fVar23 - fVar29;
      *pfVar6 = fVar26 - fVar25;
      fVar17 = fVar14 * (fVar17 - fVar21);
      *pfVar13 = fVar26 + fVar25;
      pfVar9[-1] = fVar28 - fVar19;
      pfVar11[-1] = fVar28 + fVar19;
      *pfVar9 = fVar15 - fVar17;
      *pfVar11 = fVar15 + fVar17;
      pfVar8[-1] = fVar16 - fVar31;
      *pfVar8 = fVar30 - fVar20;
      *param_2 = fVar16 + fVar31;
      pfVar7[-1] = fVar22 - fVar27;
      param_2[1] = -(fVar20 + fVar30);
      param_2 = param_2 + 2;
      *pfVar7 = fVar18 - fVar24;
      pfVar12[-1] = fVar22 + fVar27;
      *pfVar12 = fVar18 + fVar24;
    } while (iVar4 < iVar10);
  }
  return;
}

