// FUN_6816042a @ 0x6816042a (6 bytes)

void FUN_6816042a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int extraout_r2;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  undefined8 uVar29;
  
  uVar29 = thunk_EXT_FUN_0000f112();
  piVar4 = (int *)((ulonglong)uVar29 >> 0x20);
  iVar21 = (int)uVar29;
  *piVar4 = 0;
  if (iVar21 < 9) {
    if (iVar21 != 8) {
      return;
    }
    iVar27 = 2;
    uVar11 = 1;
  }
  else {
    uVar11 = 1;
    do {
      uVar16 = uVar11;
      iVar21 = iVar21 >> 1;
      if (0 < (int)uVar16) {
        if (uVar16 - 1 < 3) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0;
          piVar8 = piVar4 + 3;
          do {
            uVar11 = uVar11 + 4;
            piVar8[uVar16 - 3] = piVar8[-3] + iVar21;
            piVar8[uVar16 - 2] = piVar8[-2] + iVar21;
            piVar8[uVar16 - 1] = piVar8[-1] + iVar21;
            piVar8[uVar16] = *piVar8 + iVar21;
            piVar8 = piVar8 + 4;
          } while ((uVar16 & 0xfffffffc) != uVar11);
        }
        uVar5 = uVar16 & 3;
        if (((uVar5 != 0) && (piVar4[uVar11 + uVar16] = piVar4[uVar11] + iVar21, uVar5 != 1)) &&
           (piVar4[uVar11 + 1 + uVar16] = piVar4[uVar11 + 1] + iVar21, uVar5 != 2)) {
          piVar4[uVar11 + 2 + uVar16] = piVar4[uVar11 + 2] + iVar21;
        }
      }
      uVar11 = uVar16 * 2;
    } while ((int)(uVar16 * 0x10) < iVar21);
    iVar27 = uVar16 * 4;
    if (uVar16 * 0x10 - iVar21 != 0) {
      if ((int)uVar11 < 2) {
        return;
      }
      uVar5 = 1;
      uVar26 = 0;
      do {
        iVar6 = piVar4[uVar5];
        iVar21 = uVar5 * 2;
        if (uVar26 < 3) {
          uVar24 = 0;
        }
        else {
          uVar24 = 0;
          piVar8 = piVar4 + -4;
          puVar15 = (undefined4 *)(extraout_r2 + iVar6 * 4);
          do {
            uVar22 = *puVar15;
            iVar1 = piVar8[4] + iVar21;
            uVar14 = puVar15[1];
            uVar24 = uVar24 + 4;
            iVar9 = extraout_r2 + iVar1 * 4;
            uVar25 = *(undefined4 *)(iVar9 + 4);
            *puVar15 = *(undefined4 *)(extraout_r2 + iVar1 * 4);
            puVar15[1] = uVar25;
            *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar22;
            iVar1 = iVar1 + iVar27;
            *(undefined4 *)(iVar9 + 4) = uVar14;
            iVar9 = extraout_r2 + iVar1 * 4;
            uVar14 = puVar15[uVar16 * 4];
            uVar25 = *(undefined4 *)(iVar9 + 4);
            puVar15[uVar16 * 4] = *(undefined4 *)(extraout_r2 + iVar1 * 4);
            uVar22 = puVar15[uVar16 * 4 + 1];
            puVar15[uVar16 * 4 + 1] = uVar25;
            *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar14;
            *(undefined4 *)(iVar9 + 4) = uVar22;
            uVar25 = puVar15[2];
            iVar1 = piVar8[5] + iVar21;
            uVar22 = puVar15[3];
            iVar19 = extraout_r2 + iVar1 * 4;
            uVar14 = *(undefined4 *)(iVar19 + 4);
            puVar15[2] = *(undefined4 *)(extraout_r2 + iVar1 * 4);
            puVar15[3] = uVar14;
            iVar9 = iVar1 + iVar27;
            *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar25;
            *(undefined4 *)(iVar19 + 4) = uVar22;
            iVar1 = extraout_r2 + iVar9 * 4;
            uVar25 = puVar15[uVar16 * 4 + 2];
            uVar14 = *(undefined4 *)(iVar1 + 4);
            puVar15[uVar16 * 4 + 2] = *(undefined4 *)(extraout_r2 + iVar9 * 4);
            uVar22 = puVar15[uVar16 * 4 + 3];
            puVar15[uVar16 * 4 + 3] = uVar14;
            *(undefined4 *)(extraout_r2 + iVar9 * 4) = uVar25;
            *(undefined4 *)(iVar1 + 4) = uVar22;
            uVar25 = puVar15[4];
            iVar1 = piVar8[6] + iVar21;
            uVar22 = puVar15[5];
            iVar19 = extraout_r2 + iVar1 * 4;
            uVar14 = *(undefined4 *)(iVar19 + 4);
            puVar15[4] = *(undefined4 *)(extraout_r2 + iVar1 * 4);
            puVar15[5] = uVar14;
            iVar9 = iVar1 + iVar27;
            *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar25;
            *(undefined4 *)(iVar19 + 4) = uVar22;
            iVar1 = extraout_r2 + iVar9 * 4;
            uVar25 = puVar15[uVar16 * 4 + 4];
            uVar14 = *(undefined4 *)(iVar1 + 4);
            puVar15[uVar16 * 4 + 4] = *(undefined4 *)(extraout_r2 + iVar9 * 4);
            uVar22 = puVar15[uVar16 * 4 + 5];
            puVar15[uVar16 * 4 + 5] = uVar14;
            *(undefined4 *)(extraout_r2 + iVar9 * 4) = uVar25;
            *(undefined4 *)(iVar1 + 4) = uVar22;
            uVar25 = puVar15[6];
            iVar1 = piVar8[7] + iVar21;
            iVar9 = extraout_r2 + iVar1 * 4;
            uVar14 = *(undefined4 *)(iVar9 + 4);
            puVar15[6] = *(undefined4 *)(extraout_r2 + iVar1 * 4);
            uVar22 = puVar15[7];
            puVar15[7] = uVar14;
            *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar25;
            iVar1 = iVar1 + iVar27;
            *(undefined4 *)(iVar9 + 4) = uVar22;
            iVar9 = extraout_r2 + iVar1 * 4;
            uVar14 = puVar15[uVar16 * 4 + 6];
            uVar25 = puVar15[uVar16 * 4 + 7];
            uVar22 = *(undefined4 *)(iVar9 + 4);
            puVar15[uVar16 * 4 + 6] = *(undefined4 *)(extraout_r2 + iVar1 * 4);
            puVar15[uVar16 * 4 + 7] = uVar22;
            *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar14;
            *(undefined4 *)(iVar9 + 4) = uVar25;
            piVar8 = piVar8 + 4;
            puVar15 = puVar15 + 8;
          } while ((uVar5 & 0xfffffffc) != uVar24);
        }
        uVar26 = uVar26 + 1;
        uVar28 = uVar26 & 3;
        if (uVar28 != 0) {
          iVar1 = iVar6 + uVar24 * 2;
          iVar19 = piVar4[uVar24] + iVar21;
          iVar9 = extraout_r2 + iVar1 * 4;
          uVar25 = *(undefined4 *)(extraout_r2 + iVar1 * 4);
          iVar13 = extraout_r2 + iVar19 * 4;
          uVar22 = *(undefined4 *)(iVar9 + 4);
          uVar14 = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(extraout_r2 + iVar1 * 4) = *(undefined4 *)(extraout_r2 + iVar19 * 4);
          iVar1 = iVar1 + iVar27;
          *(undefined4 *)(iVar9 + 4) = uVar14;
          iVar9 = iVar19 + iVar27;
          *(undefined4 *)(extraout_r2 + iVar19 * 4) = uVar25;
          iVar19 = extraout_r2 + iVar1 * 4;
          *(undefined4 *)(iVar13 + 4) = uVar22;
          iVar13 = extraout_r2 + iVar9 * 4;
          uVar22 = *(undefined4 *)(extraout_r2 + iVar1 * 4);
          uVar25 = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(extraout_r2 + iVar1 * 4) = *(undefined4 *)(extraout_r2 + iVar9 * 4);
          uVar14 = *(undefined4 *)(iVar19 + 4);
          *(undefined4 *)(iVar19 + 4) = uVar25;
          *(undefined4 *)(extraout_r2 + iVar9 * 4) = uVar22;
          *(undefined4 *)(iVar13 + 4) = uVar14;
          if (uVar28 != 1) {
            iVar9 = iVar6 + (uVar24 + 1) * 2;
            iVar1 = piVar4[uVar24 + 1] + iVar21;
            iVar19 = extraout_r2 + iVar9 * 4;
            uVar14 = *(undefined4 *)(extraout_r2 + iVar9 * 4);
            iVar13 = extraout_r2 + iVar1 * 4;
            uVar22 = *(undefined4 *)(iVar19 + 4);
            uVar25 = *(undefined4 *)(iVar13 + 4);
            *(undefined4 *)(extraout_r2 + iVar9 * 4) = *(undefined4 *)(extraout_r2 + iVar1 * 4);
            iVar9 = iVar9 + iVar27;
            *(undefined4 *)(iVar19 + 4) = uVar25;
            iVar19 = iVar1 + iVar27;
            *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar14;
            iVar1 = extraout_r2 + iVar9 * 4;
            *(undefined4 *)(iVar13 + 4) = uVar22;
            iVar13 = extraout_r2 + iVar19 * 4;
            uVar22 = *(undefined4 *)(extraout_r2 + iVar9 * 4);
            uVar25 = *(undefined4 *)(iVar13 + 4);
            *(undefined4 *)(extraout_r2 + iVar9 * 4) = *(undefined4 *)(extraout_r2 + iVar19 * 4);
            uVar14 = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(iVar1 + 4) = uVar25;
            *(undefined4 *)(extraout_r2 + iVar19 * 4) = uVar22;
            *(undefined4 *)(iVar13 + 4) = uVar14;
            if (uVar28 != 2) {
              iVar6 = iVar6 + (uVar24 + 2) * 2;
              iVar21 = piVar4[uVar24 + 2] + iVar21;
              iVar1 = extraout_r2 + iVar6 * 4;
              uVar25 = *(undefined4 *)(extraout_r2 + iVar6 * 4);
              iVar9 = extraout_r2 + iVar21 * 4;
              uVar22 = *(undefined4 *)(iVar1 + 4);
              uVar14 = *(undefined4 *)(iVar9 + 4);
              *(undefined4 *)(extraout_r2 + iVar6 * 4) = *(undefined4 *)(extraout_r2 + iVar21 * 4);
              iVar6 = iVar6 + iVar27;
              *(undefined4 *)(iVar1 + 4) = uVar14;
              iVar1 = iVar21 + iVar27;
              *(undefined4 *)(extraout_r2 + iVar21 * 4) = uVar25;
              iVar21 = extraout_r2 + iVar6 * 4;
              *(undefined4 *)(iVar9 + 4) = uVar22;
              iVar9 = extraout_r2 + iVar1 * 4;
              uVar25 = *(undefined4 *)(extraout_r2 + iVar6 * 4);
              uVar22 = *(undefined4 *)(iVar9 + 4);
              *(undefined4 *)(extraout_r2 + iVar6 * 4) = *(undefined4 *)(extraout_r2 + iVar1 * 4);
              uVar14 = *(undefined4 *)(iVar21 + 4);
              *(undefined4 *)(iVar21 + 4) = uVar22;
              *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar25;
              *(undefined4 *)(iVar9 + 4) = uVar14;
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != uVar11);
      return;
    }
    if ((int)uVar11 < 1) {
      return;
    }
  }
  iVar21 = uVar11 * 4;
  uVar16 = 0;
  do {
    if (uVar16 == 0) {
      iVar6 = *piVar4;
    }
    else {
      iVar6 = piVar4[uVar16];
      iVar1 = uVar16 * 2;
      if (uVar16 == 1) {
        uVar5 = 0;
      }
      else {
        iVar10 = iVar6 * 4;
        iVar19 = iVar27 * 0xc + iVar6 * 4;
        uVar5 = 0;
        iVar13 = iVar27 * 8 + iVar6 * 4;
        iVar2 = (iVar27 + iVar6) * 4;
        iVar9 = extraout_r2;
        piVar8 = piVar4 + -1;
        do {
          iVar3 = piVar8[1] + iVar1;
          iVar7 = iVar9 + iVar10;
          iVar17 = extraout_r2 + iVar3 * 4;
          uVar22 = *(undefined4 *)(iVar9 + iVar10);
          uVar25 = *(undefined4 *)(iVar17 + 4);
          *(undefined4 *)(iVar9 + iVar10) = *(undefined4 *)(extraout_r2 + iVar3 * 4);
          uVar14 = *(undefined4 *)(iVar7 + 4);
          *(undefined4 *)(iVar7 + 4) = uVar25;
          *(undefined4 *)(extraout_r2 + iVar3 * 4) = uVar22;
          iVar3 = iVar3 + iVar21;
          *(undefined4 *)(iVar17 + 4) = uVar14;
          iVar23 = iVar9 + iVar2;
          iVar17 = extraout_r2 + iVar3 * 4;
          uVar14 = *(undefined4 *)(iVar9 + iVar2);
          uVar25 = *(undefined4 *)(iVar17 + 4);
          *(undefined4 *)(iVar9 + iVar2) = *(undefined4 *)(extraout_r2 + iVar3 * 4);
          uVar22 = *(undefined4 *)(iVar23 + 4);
          *(undefined4 *)(iVar23 + 4) = uVar25;
          *(undefined4 *)(extraout_r2 + iVar3 * 4) = uVar14;
          iVar3 = iVar3 - iVar27;
          *(undefined4 *)(iVar17 + 4) = uVar22;
          iVar18 = iVar9 + iVar13;
          iVar17 = extraout_r2 + iVar3 * 4;
          uVar14 = *(undefined4 *)(iVar9 + iVar13);
          uVar25 = *(undefined4 *)(iVar17 + 4);
          *(undefined4 *)(iVar9 + iVar13) = *(undefined4 *)(extraout_r2 + iVar3 * 4);
          uVar22 = *(undefined4 *)(iVar18 + 4);
          *(undefined4 *)(iVar18 + 4) = uVar25;
          *(undefined4 *)(extraout_r2 + iVar3 * 4) = uVar14;
          iVar3 = iVar3 + iVar21;
          *(undefined4 *)(iVar17 + 4) = uVar22;
          iVar17 = iVar9 + iVar19;
          iVar12 = extraout_r2 + iVar3 * 4;
          uVar25 = *(undefined4 *)(iVar9 + iVar19);
          uVar22 = *(undefined4 *)(iVar12 + 4);
          *(undefined4 *)(iVar9 + iVar19) = *(undefined4 *)(extraout_r2 + iVar3 * 4);
          uVar14 = *(undefined4 *)(iVar17 + 4);
          *(undefined4 *)(iVar17 + 4) = uVar22;
          *(undefined4 *)(extraout_r2 + iVar3 * 4) = uVar25;
          *(undefined4 *)(iVar12 + 4) = uVar14;
          iVar9 = iVar9 + 0x10;
          piVar8 = piVar8 + 2;
          uVar25 = *(undefined4 *)(iVar7 + 8);
          iVar12 = *piVar8 + iVar1;
          iVar20 = extraout_r2 + iVar12 * 4;
          uVar22 = *(undefined4 *)(iVar20 + 4);
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(extraout_r2 + iVar12 * 4);
          uVar14 = *(undefined4 *)(iVar7 + 0xc);
          *(undefined4 *)(iVar7 + 0xc) = uVar22;
          iVar3 = iVar12 + iVar21;
          *(undefined4 *)(extraout_r2 + iVar12 * 4) = uVar25;
          *(undefined4 *)(iVar20 + 4) = uVar14;
          iVar7 = extraout_r2 + iVar3 * 4;
          uVar25 = *(undefined4 *)(iVar23 + 8);
          uVar14 = *(undefined4 *)(iVar7 + 4);
          *(undefined4 *)(iVar23 + 8) = *(undefined4 *)(extraout_r2 + iVar3 * 4);
          uVar22 = *(undefined4 *)(iVar23 + 0xc);
          *(undefined4 *)(iVar23 + 0xc) = uVar14;
          iVar12 = iVar3 - iVar27;
          *(undefined4 *)(extraout_r2 + iVar3 * 4) = uVar25;
          *(undefined4 *)(iVar7 + 4) = uVar22;
          iVar3 = extraout_r2 + iVar12 * 4;
          uVar14 = *(undefined4 *)(iVar18 + 8);
          uVar22 = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar18 + 8) = *(undefined4 *)(extraout_r2 + iVar12 * 4);
          uVar25 = *(undefined4 *)(iVar18 + 0xc);
          *(undefined4 *)(iVar18 + 0xc) = uVar22;
          iVar7 = iVar12 + iVar21;
          *(undefined4 *)(iVar3 + 4) = uVar25;
          *(undefined4 *)(extraout_r2 + iVar12 * 4) = uVar14;
          iVar3 = extraout_r2 + iVar7 * 4;
          uVar14 = *(undefined4 *)(iVar17 + 8);
          uVar5 = uVar5 + 2;
          uVar22 = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(extraout_r2 + iVar7 * 4);
          uVar25 = *(undefined4 *)(iVar17 + 0xc);
          *(undefined4 *)(iVar17 + 0xc) = uVar22;
          *(undefined4 *)(extraout_r2 + iVar7 * 4) = uVar14;
          *(undefined4 *)(iVar3 + 4) = uVar25;
        } while ((uVar16 & 0xfffffffe) != uVar5);
      }
      if ((uVar16 & 1) != 0) {
        iVar9 = iVar6 + uVar5 * 2;
        iVar1 = piVar4[uVar5] + iVar1;
        iVar19 = extraout_r2 + iVar9 * 4;
        uVar22 = *(undefined4 *)(extraout_r2 + iVar9 * 4);
        iVar13 = extraout_r2 + iVar1 * 4;
        uVar25 = *(undefined4 *)(iVar19 + 4);
        uVar14 = *(undefined4 *)(iVar13 + 4);
        *(undefined4 *)(extraout_r2 + iVar9 * 4) = *(undefined4 *)(extraout_r2 + iVar1 * 4);
        iVar9 = iVar9 + iVar27;
        *(undefined4 *)(iVar19 + 4) = uVar14;
        iVar19 = iVar1 + iVar21;
        *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar22;
        iVar1 = extraout_r2 + iVar9 * 4;
        *(undefined4 *)(iVar13 + 4) = uVar25;
        iVar13 = extraout_r2 + iVar19 * 4;
        uVar22 = *(undefined4 *)(extraout_r2 + iVar9 * 4);
        uVar25 = *(undefined4 *)(iVar1 + 4);
        uVar14 = *(undefined4 *)(iVar13 + 4);
        *(undefined4 *)(extraout_r2 + iVar9 * 4) = *(undefined4 *)(extraout_r2 + iVar19 * 4);
        iVar9 = iVar9 + iVar27;
        *(undefined4 *)(iVar1 + 4) = uVar14;
        iVar1 = iVar19 - iVar27;
        *(undefined4 *)(extraout_r2 + iVar19 * 4) = uVar22;
        iVar19 = extraout_r2 + iVar9 * 4;
        *(undefined4 *)(iVar13 + 4) = uVar25;
        iVar13 = extraout_r2 + iVar1 * 4;
        uVar22 = *(undefined4 *)(extraout_r2 + iVar9 * 4);
        uVar25 = *(undefined4 *)(iVar19 + 4);
        uVar14 = *(undefined4 *)(iVar13 + 4);
        *(undefined4 *)(extraout_r2 + iVar9 * 4) = *(undefined4 *)(extraout_r2 + iVar1 * 4);
        iVar9 = iVar9 + iVar27;
        *(undefined4 *)(iVar19 + 4) = uVar14;
        iVar19 = iVar1 + iVar21;
        *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar22;
        iVar1 = extraout_r2 + iVar9 * 4;
        *(undefined4 *)(iVar13 + 4) = uVar25;
        iVar13 = extraout_r2 + iVar19 * 4;
        uVar25 = *(undefined4 *)(extraout_r2 + iVar9 * 4);
        uVar22 = *(undefined4 *)(iVar13 + 4);
        *(undefined4 *)(extraout_r2 + iVar9 * 4) = *(undefined4 *)(extraout_r2 + iVar19 * 4);
        uVar14 = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 4) = uVar22;
        *(undefined4 *)(iVar13 + 4) = uVar14;
        *(undefined4 *)(extraout_r2 + iVar19 * 4) = uVar25;
      }
    }
    iVar1 = uVar16 + uVar11;
    uVar16 = uVar16 + 1;
    iVar6 = iVar6 + iVar1 * 2;
    iVar1 = iVar6 + iVar27;
    iVar9 = extraout_r2 + iVar6 * 4;
    uVar25 = *(undefined4 *)(extraout_r2 + iVar6 * 4);
    iVar19 = extraout_r2 + iVar1 * 4;
    uVar22 = *(undefined4 *)(iVar9 + 4);
    uVar14 = *(undefined4 *)(iVar19 + 4);
    *(undefined4 *)(extraout_r2 + iVar6 * 4) = *(undefined4 *)(extraout_r2 + iVar1 * 4);
    *(undefined4 *)(iVar9 + 4) = uVar14;
    *(undefined4 *)(extraout_r2 + iVar1 * 4) = uVar25;
    *(undefined4 *)(iVar19 + 4) = uVar22;
  } while (uVar16 != uVar11);
  return;
}

