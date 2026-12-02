// FUN_68160430 @ 0x68160430 (1534 bytes)

void FUN_68160430(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  
  *param_2 = 0;
  if (param_1 < 9) {
    if (param_1 != 8) {
      return;
    }
    iVar26 = 2;
    uVar10 = 1;
  }
  else {
    uVar10 = 1;
    do {
      uVar15 = uVar10;
      param_1 = param_1 >> 1;
      if (0 < (int)uVar15) {
        if (uVar15 - 1 < 3) {
          uVar10 = 0;
        }
        else {
          uVar10 = 0;
          piVar7 = param_2 + 3;
          do {
            uVar10 = uVar10 + 4;
            piVar7[uVar15 - 3] = piVar7[-3] + param_1;
            piVar7[uVar15 - 2] = piVar7[-2] + param_1;
            piVar7[uVar15 - 1] = piVar7[-1] + param_1;
            piVar7[uVar15] = *piVar7 + param_1;
            piVar7 = piVar7 + 4;
          } while ((uVar15 & 0xfffffffc) != uVar10);
        }
        uVar4 = uVar15 & 3;
        if (((uVar4 != 0) && (param_2[uVar10 + uVar15] = param_2[uVar10] + param_1, uVar4 != 1)) &&
           (param_2[uVar10 + 1 + uVar15] = param_2[uVar10 + 1] + param_1, uVar4 != 2)) {
          param_2[uVar10 + 2 + uVar15] = param_2[uVar10 + 2] + param_1;
        }
      }
      uVar10 = uVar15 * 2;
    } while ((int)(uVar15 * 0x10) < param_1);
    iVar26 = uVar15 * 4;
    if (uVar15 * 0x10 - param_1 != 0) {
      if ((int)uVar10 < 2) {
        return;
      }
      uVar4 = 1;
      uVar25 = 0;
      do {
        iVar5 = param_2[uVar4];
        iVar20 = uVar4 * 2;
        if (uVar25 < 3) {
          uVar23 = 0;
        }
        else {
          uVar23 = 0;
          piVar7 = param_2 + -4;
          puVar14 = (undefined4 *)(param_3 + iVar5 * 4);
          do {
            uVar21 = *puVar14;
            iVar1 = piVar7[4] + iVar20;
            uVar13 = puVar14[1];
            uVar23 = uVar23 + 4;
            iVar8 = param_3 + iVar1 * 4;
            uVar24 = *(undefined4 *)(iVar8 + 4);
            *puVar14 = *(undefined4 *)(param_3 + iVar1 * 4);
            puVar14[1] = uVar24;
            *(undefined4 *)(param_3 + iVar1 * 4) = uVar21;
            iVar1 = iVar1 + iVar26;
            *(undefined4 *)(iVar8 + 4) = uVar13;
            iVar8 = param_3 + iVar1 * 4;
            uVar13 = puVar14[uVar15 * 4];
            uVar24 = *(undefined4 *)(iVar8 + 4);
            puVar14[uVar15 * 4] = *(undefined4 *)(param_3 + iVar1 * 4);
            uVar21 = puVar14[uVar15 * 4 + 1];
            puVar14[uVar15 * 4 + 1] = uVar24;
            *(undefined4 *)(param_3 + iVar1 * 4) = uVar13;
            *(undefined4 *)(iVar8 + 4) = uVar21;
            uVar24 = puVar14[2];
            iVar1 = piVar7[5] + iVar20;
            uVar21 = puVar14[3];
            iVar18 = param_3 + iVar1 * 4;
            uVar13 = *(undefined4 *)(iVar18 + 4);
            puVar14[2] = *(undefined4 *)(param_3 + iVar1 * 4);
            puVar14[3] = uVar13;
            iVar8 = iVar1 + iVar26;
            *(undefined4 *)(param_3 + iVar1 * 4) = uVar24;
            *(undefined4 *)(iVar18 + 4) = uVar21;
            iVar1 = param_3 + iVar8 * 4;
            uVar24 = puVar14[uVar15 * 4 + 2];
            uVar13 = *(undefined4 *)(iVar1 + 4);
            puVar14[uVar15 * 4 + 2] = *(undefined4 *)(param_3 + iVar8 * 4);
            uVar21 = puVar14[uVar15 * 4 + 3];
            puVar14[uVar15 * 4 + 3] = uVar13;
            *(undefined4 *)(param_3 + iVar8 * 4) = uVar24;
            *(undefined4 *)(iVar1 + 4) = uVar21;
            uVar24 = puVar14[4];
            iVar1 = piVar7[6] + iVar20;
            uVar21 = puVar14[5];
            iVar18 = param_3 + iVar1 * 4;
            uVar13 = *(undefined4 *)(iVar18 + 4);
            puVar14[4] = *(undefined4 *)(param_3 + iVar1 * 4);
            puVar14[5] = uVar13;
            iVar8 = iVar1 + iVar26;
            *(undefined4 *)(param_3 + iVar1 * 4) = uVar24;
            *(undefined4 *)(iVar18 + 4) = uVar21;
            iVar1 = param_3 + iVar8 * 4;
            uVar24 = puVar14[uVar15 * 4 + 4];
            uVar13 = *(undefined4 *)(iVar1 + 4);
            puVar14[uVar15 * 4 + 4] = *(undefined4 *)(param_3 + iVar8 * 4);
            uVar21 = puVar14[uVar15 * 4 + 5];
            puVar14[uVar15 * 4 + 5] = uVar13;
            *(undefined4 *)(param_3 + iVar8 * 4) = uVar24;
            *(undefined4 *)(iVar1 + 4) = uVar21;
            uVar24 = puVar14[6];
            iVar1 = piVar7[7] + iVar20;
            iVar8 = param_3 + iVar1 * 4;
            uVar13 = *(undefined4 *)(iVar8 + 4);
            puVar14[6] = *(undefined4 *)(param_3 + iVar1 * 4);
            uVar21 = puVar14[7];
            puVar14[7] = uVar13;
            *(undefined4 *)(param_3 + iVar1 * 4) = uVar24;
            iVar1 = iVar1 + iVar26;
            *(undefined4 *)(iVar8 + 4) = uVar21;
            iVar8 = param_3 + iVar1 * 4;
            uVar13 = puVar14[uVar15 * 4 + 6];
            uVar24 = puVar14[uVar15 * 4 + 7];
            uVar21 = *(undefined4 *)(iVar8 + 4);
            puVar14[uVar15 * 4 + 6] = *(undefined4 *)(param_3 + iVar1 * 4);
            puVar14[uVar15 * 4 + 7] = uVar21;
            *(undefined4 *)(param_3 + iVar1 * 4) = uVar13;
            *(undefined4 *)(iVar8 + 4) = uVar24;
            piVar7 = piVar7 + 4;
            puVar14 = puVar14 + 8;
          } while ((uVar4 & 0xfffffffc) != uVar23);
        }
        uVar25 = uVar25 + 1;
        uVar27 = uVar25 & 3;
        if (uVar27 != 0) {
          iVar1 = iVar5 + uVar23 * 2;
          iVar18 = param_2[uVar23] + iVar20;
          iVar8 = param_3 + iVar1 * 4;
          uVar24 = *(undefined4 *)(param_3 + iVar1 * 4);
          iVar12 = param_3 + iVar18 * 4;
          uVar21 = *(undefined4 *)(iVar8 + 4);
          uVar13 = *(undefined4 *)(iVar12 + 4);
          *(undefined4 *)(param_3 + iVar1 * 4) = *(undefined4 *)(param_3 + iVar18 * 4);
          iVar1 = iVar1 + iVar26;
          *(undefined4 *)(iVar8 + 4) = uVar13;
          iVar8 = iVar18 + iVar26;
          *(undefined4 *)(param_3 + iVar18 * 4) = uVar24;
          iVar18 = param_3 + iVar1 * 4;
          *(undefined4 *)(iVar12 + 4) = uVar21;
          iVar12 = param_3 + iVar8 * 4;
          uVar21 = *(undefined4 *)(param_3 + iVar1 * 4);
          uVar24 = *(undefined4 *)(iVar12 + 4);
          *(undefined4 *)(param_3 + iVar1 * 4) = *(undefined4 *)(param_3 + iVar8 * 4);
          uVar13 = *(undefined4 *)(iVar18 + 4);
          *(undefined4 *)(iVar18 + 4) = uVar24;
          *(undefined4 *)(param_3 + iVar8 * 4) = uVar21;
          *(undefined4 *)(iVar12 + 4) = uVar13;
          if (uVar27 != 1) {
            iVar8 = iVar5 + (uVar23 + 1) * 2;
            iVar1 = param_2[uVar23 + 1] + iVar20;
            iVar18 = param_3 + iVar8 * 4;
            uVar13 = *(undefined4 *)(param_3 + iVar8 * 4);
            iVar12 = param_3 + iVar1 * 4;
            uVar21 = *(undefined4 *)(iVar18 + 4);
            uVar24 = *(undefined4 *)(iVar12 + 4);
            *(undefined4 *)(param_3 + iVar8 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
            iVar8 = iVar8 + iVar26;
            *(undefined4 *)(iVar18 + 4) = uVar24;
            iVar18 = iVar1 + iVar26;
            *(undefined4 *)(param_3 + iVar1 * 4) = uVar13;
            iVar1 = param_3 + iVar8 * 4;
            *(undefined4 *)(iVar12 + 4) = uVar21;
            iVar12 = param_3 + iVar18 * 4;
            uVar21 = *(undefined4 *)(param_3 + iVar8 * 4);
            uVar24 = *(undefined4 *)(iVar12 + 4);
            *(undefined4 *)(param_3 + iVar8 * 4) = *(undefined4 *)(param_3 + iVar18 * 4);
            uVar13 = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(iVar1 + 4) = uVar24;
            *(undefined4 *)(param_3 + iVar18 * 4) = uVar21;
            *(undefined4 *)(iVar12 + 4) = uVar13;
            if (uVar27 != 2) {
              iVar5 = iVar5 + (uVar23 + 2) * 2;
              iVar20 = param_2[uVar23 + 2] + iVar20;
              iVar1 = param_3 + iVar5 * 4;
              uVar24 = *(undefined4 *)(param_3 + iVar5 * 4);
              iVar8 = param_3 + iVar20 * 4;
              uVar21 = *(undefined4 *)(iVar1 + 4);
              uVar13 = *(undefined4 *)(iVar8 + 4);
              *(undefined4 *)(param_3 + iVar5 * 4) = *(undefined4 *)(param_3 + iVar20 * 4);
              iVar5 = iVar5 + iVar26;
              *(undefined4 *)(iVar1 + 4) = uVar13;
              iVar1 = iVar20 + iVar26;
              *(undefined4 *)(param_3 + iVar20 * 4) = uVar24;
              iVar20 = param_3 + iVar5 * 4;
              *(undefined4 *)(iVar8 + 4) = uVar21;
              iVar8 = param_3 + iVar1 * 4;
              uVar24 = *(undefined4 *)(param_3 + iVar5 * 4);
              uVar21 = *(undefined4 *)(iVar8 + 4);
              *(undefined4 *)(param_3 + iVar5 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
              uVar13 = *(undefined4 *)(iVar20 + 4);
              *(undefined4 *)(iVar20 + 4) = uVar21;
              *(undefined4 *)(param_3 + iVar1 * 4) = uVar24;
              *(undefined4 *)(iVar8 + 4) = uVar13;
            }
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar10);
      return;
    }
    if ((int)uVar10 < 1) {
      return;
    }
  }
  iVar20 = uVar10 * 4;
  uVar15 = 0;
  do {
    if (uVar15 == 0) {
      iVar5 = *param_2;
    }
    else {
      iVar5 = param_2[uVar15];
      iVar1 = uVar15 * 2;
      if (uVar15 == 1) {
        uVar4 = 0;
      }
      else {
        iVar9 = iVar5 * 4;
        iVar18 = iVar26 * 0xc + iVar5 * 4;
        uVar4 = 0;
        iVar12 = iVar26 * 8 + iVar5 * 4;
        iVar2 = (iVar26 + iVar5) * 4;
        iVar8 = param_3;
        piVar7 = param_2 + -1;
        do {
          iVar3 = piVar7[1] + iVar1;
          iVar6 = iVar8 + iVar9;
          iVar16 = param_3 + iVar3 * 4;
          uVar21 = *(undefined4 *)(iVar8 + iVar9);
          uVar24 = *(undefined4 *)(iVar16 + 4);
          *(undefined4 *)(iVar8 + iVar9) = *(undefined4 *)(param_3 + iVar3 * 4);
          uVar13 = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)(iVar6 + 4) = uVar24;
          *(undefined4 *)(param_3 + iVar3 * 4) = uVar21;
          iVar3 = iVar3 + iVar20;
          *(undefined4 *)(iVar16 + 4) = uVar13;
          iVar22 = iVar8 + iVar2;
          iVar16 = param_3 + iVar3 * 4;
          uVar13 = *(undefined4 *)(iVar8 + iVar2);
          uVar24 = *(undefined4 *)(iVar16 + 4);
          *(undefined4 *)(iVar8 + iVar2) = *(undefined4 *)(param_3 + iVar3 * 4);
          uVar21 = *(undefined4 *)(iVar22 + 4);
          *(undefined4 *)(iVar22 + 4) = uVar24;
          *(undefined4 *)(param_3 + iVar3 * 4) = uVar13;
          iVar3 = iVar3 - iVar26;
          *(undefined4 *)(iVar16 + 4) = uVar21;
          iVar17 = iVar8 + iVar12;
          iVar16 = param_3 + iVar3 * 4;
          uVar13 = *(undefined4 *)(iVar8 + iVar12);
          uVar24 = *(undefined4 *)(iVar16 + 4);
          *(undefined4 *)(iVar8 + iVar12) = *(undefined4 *)(param_3 + iVar3 * 4);
          uVar21 = *(undefined4 *)(iVar17 + 4);
          *(undefined4 *)(iVar17 + 4) = uVar24;
          *(undefined4 *)(param_3 + iVar3 * 4) = uVar13;
          iVar3 = iVar3 + iVar20;
          *(undefined4 *)(iVar16 + 4) = uVar21;
          iVar16 = iVar8 + iVar18;
          iVar11 = param_3 + iVar3 * 4;
          uVar24 = *(undefined4 *)(iVar8 + iVar18);
          uVar21 = *(undefined4 *)(iVar11 + 4);
          *(undefined4 *)(iVar8 + iVar18) = *(undefined4 *)(param_3 + iVar3 * 4);
          uVar13 = *(undefined4 *)(iVar16 + 4);
          *(undefined4 *)(iVar16 + 4) = uVar21;
          *(undefined4 *)(param_3 + iVar3 * 4) = uVar24;
          *(undefined4 *)(iVar11 + 4) = uVar13;
          iVar8 = iVar8 + 0x10;
          piVar7 = piVar7 + 2;
          uVar24 = *(undefined4 *)(iVar6 + 8);
          iVar11 = *piVar7 + iVar1;
          iVar19 = param_3 + iVar11 * 4;
          uVar21 = *(undefined4 *)(iVar19 + 4);
          *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_3 + iVar11 * 4);
          uVar13 = *(undefined4 *)(iVar6 + 0xc);
          *(undefined4 *)(iVar6 + 0xc) = uVar21;
          iVar3 = iVar11 + iVar20;
          *(undefined4 *)(param_3 + iVar11 * 4) = uVar24;
          *(undefined4 *)(iVar19 + 4) = uVar13;
          iVar6 = param_3 + iVar3 * 4;
          uVar24 = *(undefined4 *)(iVar22 + 8);
          uVar13 = *(undefined4 *)(iVar6 + 4);
          *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(param_3 + iVar3 * 4);
          uVar21 = *(undefined4 *)(iVar22 + 0xc);
          *(undefined4 *)(iVar22 + 0xc) = uVar13;
          iVar11 = iVar3 - iVar26;
          *(undefined4 *)(param_3 + iVar3 * 4) = uVar24;
          *(undefined4 *)(iVar6 + 4) = uVar21;
          iVar3 = param_3 + iVar11 * 4;
          uVar13 = *(undefined4 *)(iVar17 + 8);
          uVar21 = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(param_3 + iVar11 * 4);
          uVar24 = *(undefined4 *)(iVar17 + 0xc);
          *(undefined4 *)(iVar17 + 0xc) = uVar21;
          iVar6 = iVar11 + iVar20;
          *(undefined4 *)(iVar3 + 4) = uVar24;
          *(undefined4 *)(param_3 + iVar11 * 4) = uVar13;
          iVar3 = param_3 + iVar6 * 4;
          uVar13 = *(undefined4 *)(iVar16 + 8);
          uVar4 = uVar4 + 2;
          uVar21 = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(param_3 + iVar6 * 4);
          uVar24 = *(undefined4 *)(iVar16 + 0xc);
          *(undefined4 *)(iVar16 + 0xc) = uVar21;
          *(undefined4 *)(param_3 + iVar6 * 4) = uVar13;
          *(undefined4 *)(iVar3 + 4) = uVar24;
        } while ((uVar15 & 0xfffffffe) != uVar4);
      }
      if ((uVar15 & 1) != 0) {
        iVar8 = iVar5 + uVar4 * 2;
        iVar1 = param_2[uVar4] + iVar1;
        iVar18 = param_3 + iVar8 * 4;
        uVar21 = *(undefined4 *)(param_3 + iVar8 * 4);
        iVar12 = param_3 + iVar1 * 4;
        uVar24 = *(undefined4 *)(iVar18 + 4);
        uVar13 = *(undefined4 *)(iVar12 + 4);
        *(undefined4 *)(param_3 + iVar8 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
        iVar8 = iVar8 + iVar26;
        *(undefined4 *)(iVar18 + 4) = uVar13;
        iVar18 = iVar1 + iVar20;
        *(undefined4 *)(param_3 + iVar1 * 4) = uVar21;
        iVar1 = param_3 + iVar8 * 4;
        *(undefined4 *)(iVar12 + 4) = uVar24;
        iVar12 = param_3 + iVar18 * 4;
        uVar21 = *(undefined4 *)(param_3 + iVar8 * 4);
        uVar24 = *(undefined4 *)(iVar1 + 4);
        uVar13 = *(undefined4 *)(iVar12 + 4);
        *(undefined4 *)(param_3 + iVar8 * 4) = *(undefined4 *)(param_3 + iVar18 * 4);
        iVar8 = iVar8 + iVar26;
        *(undefined4 *)(iVar1 + 4) = uVar13;
        iVar1 = iVar18 - iVar26;
        *(undefined4 *)(param_3 + iVar18 * 4) = uVar21;
        iVar18 = param_3 + iVar8 * 4;
        *(undefined4 *)(iVar12 + 4) = uVar24;
        iVar12 = param_3 + iVar1 * 4;
        uVar21 = *(undefined4 *)(param_3 + iVar8 * 4);
        uVar24 = *(undefined4 *)(iVar18 + 4);
        uVar13 = *(undefined4 *)(iVar12 + 4);
        *(undefined4 *)(param_3 + iVar8 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
        iVar8 = iVar8 + iVar26;
        *(undefined4 *)(iVar18 + 4) = uVar13;
        iVar18 = iVar1 + iVar20;
        *(undefined4 *)(param_3 + iVar1 * 4) = uVar21;
        iVar1 = param_3 + iVar8 * 4;
        *(undefined4 *)(iVar12 + 4) = uVar24;
        iVar12 = param_3 + iVar18 * 4;
        uVar24 = *(undefined4 *)(param_3 + iVar8 * 4);
        uVar21 = *(undefined4 *)(iVar12 + 4);
        *(undefined4 *)(param_3 + iVar8 * 4) = *(undefined4 *)(param_3 + iVar18 * 4);
        uVar13 = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 4) = uVar21;
        *(undefined4 *)(iVar12 + 4) = uVar13;
        *(undefined4 *)(param_3 + iVar18 * 4) = uVar24;
      }
    }
    iVar1 = uVar15 + uVar10;
    uVar15 = uVar15 + 1;
    iVar5 = iVar5 + iVar1 * 2;
    iVar1 = iVar5 + iVar26;
    iVar8 = param_3 + iVar5 * 4;
    uVar24 = *(undefined4 *)(param_3 + iVar5 * 4);
    iVar18 = param_3 + iVar1 * 4;
    uVar21 = *(undefined4 *)(iVar8 + 4);
    uVar13 = *(undefined4 *)(iVar18 + 4);
    *(undefined4 *)(param_3 + iVar5 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
    *(undefined4 *)(iVar8 + 4) = uVar13;
    *(undefined4 *)(param_3 + iVar1 * 4) = uVar24;
    *(undefined4 *)(iVar18 + 4) = uVar21;
  } while (uVar15 != uVar10);
  return;
}

