// FUN_67fd3838 @ 0x67fd3838 (3182 bytes)

undefined4 FUN_67fd3838(undefined1 *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  short sVar8;
  short sVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int local_40;
  
  if (param_1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  piVar1 = (int *)(param_1 + 0x18);
  if (*piVar1 != 0) {
    FUN_680a8768();
  }
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)param_2;
  cVar2 = *param_2;
  if (cVar2 == '\x02') {
    *(undefined4 *)(param_1 + 0x14) = 0x3c0;
    puVar11 = (undefined2 *)FUN_680a8728(0x780);
    *(undefined2 **)(param_1 + 0x18) = puVar11;
    if (puVar11 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    uVar23 = (uint)(byte)param_1[10];
    iVar12 = 0x1e0;
    cVar2 = param_1[9];
    uVar13 = uVar23;
    if (uVar23 == 100) {
      uVar13 = 99;
    }
    if (uVar23 == 0) {
      uVar13 = 1;
    }
    if (cVar2 == '\0') {
      iVar12 = 0xf0;
    }
    uVar28 = ((iVar12 * uVar13 * 10) / 100 + 5) / 10;
    uVar13 = uVar28 * 5;
    uVar23 = 0;
    uVar25 = (uVar13 + 5) / 10;
    if (4 < uVar13) {
      uVar23 = uVar25;
      if (uVar25 < 2) {
        uVar23 = 1;
      }
      *puVar11 = 0;
      if (0xe < uVar13) {
        puVar11[1] = 0;
        if (uVar23 == 2) {
          uVar23 = 2;
        }
        else {
          uVar13 = uVar23 - 2 & 3;
          if (uVar23 - 3 < 3) {
            iVar16 = 2;
          }
          else {
            uVar17 = 0;
            do {
              uVar18 = uVar17;
              *(undefined2 *)(*piVar1 + uVar18 * 2 + 4) = 0;
              *(undefined2 *)(*piVar1 + uVar18 * 2 + 6) = 0;
              *(undefined2 *)(*piVar1 + uVar18 * 2 + 8) = 0;
              *(undefined2 *)(*piVar1 + uVar18 * 2 + 10) = 0;
              uVar17 = uVar18 + 4;
            } while ((uVar23 - 2 & 0xfffffffc) != uVar18 + 4);
            iVar16 = uVar18 + 6;
          }
          if (((uVar13 != 0) && (*(undefined2 *)(*piVar1 + iVar16 * 2) = 0, uVar13 != 1)) &&
             (*(undefined2 *)(*piVar1 + iVar16 * 2 + 2) = 0, uVar13 != 2)) {
            *(undefined2 *)(*piVar1 + iVar16 * 2 + 4) = 0;
          }
        }
      }
    }
    uVar13 = (int)((iVar12 - uVar28) * 5 + 5) / 10;
    iVar16 = uVar13 + uVar28;
    uVar17 = uVar23;
    if ((int)uVar25 < iVar16) {
      uVar22 = iVar16 - uVar25 & 3;
      uVar17 = (iVar16 - uVar25) + uVar23;
      uVar7 = (undefined2)uVar28;
      uVar18 = uVar23;
      if (uVar22 != 0) {
        *(undefined2 *)(*piVar1 + uVar23 * 2) = uVar7;
        uVar18 = uVar23 + 1;
        if (uVar22 != 1) {
          uVar18 = uVar23 + 2;
          *(undefined2 *)(*piVar1 + (uVar23 + 1) * 2) = uVar7;
          if (uVar22 != 2) {
            *(undefined2 *)(*piVar1 + uVar18 * 2) = uVar7;
            uVar18 = uVar23 + 3;
          }
        }
      }
      if (2 < iVar16 + ~uVar25) {
        iVar20 = uVar18 * 2 + -8;
        iVar19 = ((uVar23 + uVar13 + uVar28) - uVar18) - uVar25;
        do {
          iVar19 = iVar19 + -4;
          *(undefined2 *)(*piVar1 + iVar20 + 8) = uVar7;
          *(undefined2 *)(*piVar1 + iVar20 + 10) = uVar7;
          *(undefined2 *)(*piVar1 + iVar20 + 0xc) = uVar7;
          iVar26 = *piVar1 + iVar20;
          iVar20 = iVar20 + 8;
          *(undefined2 *)(iVar26 + 0xe) = uVar7;
        } while (iVar19 != 0);
      }
    }
    if (iVar16 < iVar12) {
      uVar18 = -iVar16 & 3;
      uVar7 = (undefined2)iVar12;
      uVar23 = -iVar16;
      uVar25 = uVar17;
      if (uVar18 != 0) {
        uVar25 = uVar17 + 1;
        *(undefined2 *)(*piVar1 + uVar17 * 2) = uVar7;
        if (uVar18 == 1) {
          iVar16 = iVar16 + 1;
          uVar23 = uVar25;
        }
        else {
          uVar23 = uVar17 + 2;
          *(undefined2 *)(*piVar1 + uVar25 * 2) = uVar7;
          if (uVar18 == 2) {
            iVar16 = iVar16 + 2;
            uVar25 = uVar23;
          }
          else {
            iVar16 = iVar16 + 3;
            *(undefined2 *)(*piVar1 + uVar23 * 2) = uVar7;
            uVar23 = uVar17 + 3;
            uVar25 = uVar17 + 3;
          }
        }
      }
      uVar17 = uVar23;
      if (2 < (~uVar13 + iVar12) - uVar28) {
        iVar19 = uVar25 * 2;
        iVar20 = 0;
        do {
          *(undefined2 *)(*piVar1 + iVar19 + iVar20 * 2) = uVar7;
          *(undefined2 *)(*piVar1 + iVar19 + iVar20 * 2 + 2) = uVar7;
          *(undefined2 *)(*piVar1 + iVar19 + iVar20 * 2 + 4) = uVar7;
          iVar26 = iVar20 * 2;
          iVar20 = iVar20 + 4;
          *(undefined2 *)(*piVar1 + iVar19 + iVar26 + 6) = uVar7;
        } while (iVar16 + iVar20 < iVar12);
        uVar17 = iVar20 + uVar25;
      }
    }
    if (cVar2 == '\0') {
      iVar16 = uVar17 * 2;
      iVar12 = 0;
      do {
        *(short *)(*piVar1 + iVar16 + iVar12 * 2) = *(short *)(*piVar1 + iVar12 * 2) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 2) = *(short *)(*piVar1 + iVar12 * 2 + 2) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 4) = *(short *)(*piVar1 + iVar12 * 2 + 4) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 6) = *(short *)(*piVar1 + iVar12 * 2 + 6) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 8) = *(short *)(*piVar1 + iVar12 * 2 + 8) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 10) =
             *(short *)(*piVar1 + iVar12 * 2 + 10) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0xc) =
             *(short *)(*piVar1 + iVar12 * 2 + 0xc) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0xe) =
             *(short *)(*piVar1 + iVar12 * 2 + 0xe) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x10) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x10) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x12) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x12) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x14) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x14) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x16) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x16) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x18) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x18) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x1a) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x1a) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x1c) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x1c) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x1e) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x1e) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x20) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x20) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x22) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x22) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x24) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x24) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x26) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x26) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x28) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x28) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x2a) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x2a) + 0xf0;
        *(short *)(*piVar1 + iVar16 + iVar12 * 2 + 0x2c) =
             *(short *)(*piVar1 + iVar12 * 2 + 0x2c) + 0xf0;
        iVar20 = iVar12 * 2;
        iVar19 = iVar12 * 2;
        iVar12 = iVar12 + 0x18;
        *(short *)(*piVar1 + iVar16 + iVar19 + 0x2e) = *(short *)(*piVar1 + iVar20 + 0x2e) + 0xf0;
      } while (iVar12 != 0xf0);
      uVar17 = uVar17 + 0xf0;
    }
    iVar12 = uVar17 * 2;
    iVar16 = 0x2e;
    do {
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x2e) = *(short *)(*piVar1 + iVar16 + -0x2e) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x2c) = *(short *)(*piVar1 + iVar16 + -0x2c) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x2a) = *(short *)(*piVar1 + iVar16 + -0x2a) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x28) = *(short *)(*piVar1 + iVar16 + -0x28) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x26) = *(short *)(*piVar1 + iVar16 + -0x26) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x24) = *(short *)(*piVar1 + iVar16 + -0x24) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x22) = *(short *)(*piVar1 + iVar16 + -0x22) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x20) = *(short *)(*piVar1 + iVar16 + -0x20) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x1e) = *(short *)(*piVar1 + iVar16 + -0x1e) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x1c) = *(short *)(*piVar1 + iVar16 + -0x1c) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x1a) = *(short *)(*piVar1 + iVar16 + -0x1a) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x18) = *(short *)(*piVar1 + iVar16 + -0x18) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x16) = *(short *)(*piVar1 + iVar16 + -0x16) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x14) = *(short *)(*piVar1 + iVar16 + -0x14) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x12) = *(short *)(*piVar1 + iVar16 + -0x12) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0x10) = *(short *)(*piVar1 + iVar16 + -0x10) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0xe) = *(short *)(*piVar1 + iVar16 + -0xe) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -0xc) = *(short *)(*piVar1 + iVar16 + -0xc) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -10) = *(short *)(*piVar1 + iVar16 + -10) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -8) = *(short *)(*piVar1 + iVar16 + -8) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -6) = *(short *)(*piVar1 + iVar16 + -6) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -4) = *(short *)(*piVar1 + iVar16 + -4) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16 + -2) = *(short *)(*piVar1 + iVar16 + -2) + 0x1e0;
      *(short *)(*piVar1 + iVar12 + iVar16) = *(short *)(*piVar1 + iVar16) + 0x1e0;
      iVar16 = iVar16 + 0x30;
    } while (iVar16 != 0x3ee);
  }
  else if (cVar2 == '\x01') {
    *(undefined4 *)(param_1 + 0x14) = 0x3c0;
    iVar12 = FUN_680a8728(0x780);
    *(int *)(param_1 + 0x18) = iVar12;
    if (iVar12 == 0) {
      return 0xffffffff;
    }
    uVar25 = (uint)(byte)(&LAB_67fd44c0)[(byte)param_1[9]];
    uVar23 = 0x3c0 / uVar25;
    uVar28 = uVar23 >> 1;
    uVar13 = (uVar23 >> 1) - 1;
    if (uVar25 < 2) {
      uVar25 = 1;
    }
    lVar3 = (longlong)(int)((100 - (uint)(byte)param_1[10]) * uVar28 * 10) * 0x51eb851f;
    lVar3 = (longlong)
            (int)(short)(((short)(uint)((ulonglong)lVar3 >> 0x25) - (short)(lVar3 >> 0x3f)) + 5) *
            0x66666667;
    sVar8 = (short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f);
    iVar16 = (int)sVar8;
    iVar12 = iVar16 * 10;
    sVar9 = (short)uVar23;
    if (uVar23 >> 1 < uVar23) {
      sVar8 = sVar9 + sVar8 * -2;
      uVar17 = uVar28 & 3;
      uVar22 = uVar23 - uVar28 & 3;
      iVar20 = iVar16 * 0x28;
      lVar3 = (longlong)((int)((uVar28 + 1) * iVar12) / (int)uVar28 + 5) * 0x66666667;
      lVar4 = (longlong)((int)((uVar28 + 2) * iVar12) / (int)uVar28 + 5) * 0x66666667;
      uVar18 = 0;
      local_40 = 0;
      do {
        sVar15 = (short)uVar18 * sVar9;
        if (uVar13 < 3) {
          iVar19 = 0;
          iVar26 = iVar20;
        }
        else {
          iVar27 = 0;
          iVar26 = local_40 * 2;
          iVar19 = 0;
          uVar21 = uVar28 & 0xfffffffc;
          do {
            lVar5 = (longlong)(iVar27 / (int)uVar28 + 5) * 0x66666667;
            uVar21 = uVar21 - 4;
            *(short *)(*piVar1 + iVar26 + iVar19 * 2) =
                 ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
            lVar5 = (longlong)((iVar12 + iVar27) / (int)uVar28 + 5) * 0x66666667;
            *(short *)(*piVar1 + iVar26 + iVar19 * 2 + 2) =
                 ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
            lVar5 = (longlong)((iVar16 * 0x14 + iVar27) / (int)uVar28 + 5) * 0x66666667;
            iVar24 = iVar16 * 0x1e + iVar27;
            iVar27 = iVar27 + iVar20;
            lVar6 = (longlong)(iVar24 / (int)uVar28 + 5) * 0x66666667;
            *(short *)(*piVar1 + iVar26 + iVar19 * 2 + 4) =
                 ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
            iVar24 = iVar19 * 2;
            iVar19 = iVar19 + 4;
            *(short *)(*piVar1 + iVar26 + iVar24 + 6) =
                 ((short)(uint)((ulonglong)lVar6 >> 0x22) - (short)(lVar6 >> 0x3f)) + sVar15;
          } while (uVar21 != 0);
          local_40 = local_40 + iVar19;
          iVar26 = local_40;
        }
        if (uVar17 != 0) {
          lVar5 = (longlong)((iVar19 * iVar12) / (int)uVar28 + 5) * 0x66666667;
          *(short *)(*piVar1 + local_40 * 2) =
               ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
          iVar26 = local_40 + 1;
          if (uVar17 != 1) {
            lVar5 = (longlong)(((iVar19 + 1) * iVar12) / (int)uVar28 + 5) * 0x66666667;
            iVar26 = local_40 + 2;
            *(short *)(*piVar1 + (local_40 + 1) * 2) =
                 ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
            if (uVar17 != 2) {
              lVar5 = (longlong)(((iVar19 + 2) * iVar12) / (int)uVar28 + 5) * 0x66666667;
              *(short *)(*piVar1 + iVar26 * 2) =
                   ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
              iVar26 = local_40 + 3;
            }
          }
        }
        uVar21 = uVar28;
        local_40 = iVar26;
        if (uVar22 != 0) {
          sVar14 = sVar8 + sVar15;
          local_40 = iVar26 + 1;
          *(short *)(*piVar1 + iVar26 * 2) = (short)((iVar12 + 5) / 10) + sVar14;
          uVar21 = uVar28 + 1;
          if (uVar22 != 1) {
            *(short *)(*piVar1 + local_40 * 2) =
                 sVar14 + ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f));
            uVar21 = uVar28 + 2;
            local_40 = iVar26 + 2;
            if (uVar22 != 2) {
              *(short *)(*piVar1 + (iVar26 + 2) * 2) =
                   ((short)(uint)((ulonglong)lVar4 >> 0x22) - (short)(lVar4 >> 0x3f)) + sVar14;
              uVar21 = uVar28 + 3;
              local_40 = iVar26 + 3;
            }
          }
        }
        sVar15 = sVar8 + sVar15;
        if (2 < ~uVar28 + uVar23) {
          iVar26 = 0;
          iVar19 = local_40 * 2;
          iVar27 = 0;
          do {
            lVar5 = (longlong)((int)(iVar12 * uVar21 + iVar27) / (int)uVar28 + 5) * 0x66666667;
            *(short *)(*piVar1 + iVar19 + iVar26 * 2) =
                 ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
            lVar5 = (longlong)((int)(iVar12 * (uVar21 + 1) + iVar27) / (int)uVar28 + 5) * 0x66666667
            ;
            lVar6 = (longlong)((int)(iVar12 * (uVar21 + 2) + iVar27) / (int)uVar28 + 5) * 0x66666667
            ;
            *(short *)(*piVar1 + iVar19 + iVar26 * 2 + 2) =
                 ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
            *(short *)(*piVar1 + iVar19 + iVar26 * 2 + 4) =
                 ((short)(uint)((ulonglong)lVar6 >> 0x22) - (short)(lVar6 >> 0x3f)) + sVar15;
            lVar5 = (longlong)((int)(iVar12 * (uVar21 + 3) + iVar27) / (int)uVar28 + 5) * 0x66666667
            ;
            iVar27 = iVar27 + iVar20;
            iVar24 = iVar26 * 2;
            iVar26 = iVar26 + 4;
            *(short *)(*piVar1 + iVar19 + iVar24 + 6) =
                 ((short)(uint)((ulonglong)lVar5 >> 0x22) - (short)(lVar5 >> 0x3f)) + sVar15;
          } while (uVar21 + iVar26 != uVar23);
          local_40 = local_40 + iVar26;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 != uVar25);
    }
    else {
      uVar17 = uVar28 & 3;
      uVar18 = 0;
      uVar23 = 0;
      do {
        sVar8 = (short)uVar18 * sVar9;
        if (uVar13 < 3) {
          iVar20 = 0;
          uVar22 = uVar13;
          uVar21 = uVar23;
        }
        else {
          iVar26 = uVar23 * 2;
          iVar19 = 0;
          iVar20 = 0;
          uVar22 = uVar28 & 0xfffffffc;
          do {
            lVar3 = (longlong)(iVar19 / (int)uVar28 + 5) * 0x66666667;
            uVar22 = uVar22 - 4;
            *(short *)(*piVar1 + iVar26 + iVar20 * 2) =
                 ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f)) + sVar8;
            lVar3 = (longlong)((iVar12 + iVar19) / (int)uVar28 + 5) * 0x66666667;
            *(short *)(*piVar1 + iVar26 + iVar20 * 2 + 2) =
                 ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f)) + sVar8;
            lVar3 = (longlong)((iVar16 * 0x14 + iVar19) / (int)uVar28 + 5) * 0x66666667;
            *(short *)(*piVar1 + iVar26 + iVar20 * 2 + 4) =
                 ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f)) + sVar8;
            lVar3 = (longlong)((iVar16 * 0x1e + iVar19) / (int)uVar28 + 5) * 0x66666667;
            iVar27 = iVar20 * 2;
            iVar20 = iVar20 + 4;
            *(short *)(*piVar1 + iVar26 + iVar27 + 6) =
                 ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f)) + sVar8;
            iVar19 = iVar19 + iVar16 * 0x28;
          } while (uVar22 != 0);
          uVar22 = uVar23 + iVar20;
          uVar21 = uVar23 + iVar20;
        }
        uVar23 = uVar22;
        if (uVar17 != 0) {
          lVar3 = (longlong)((iVar20 * iVar12) / (int)uVar28 + 5) * 0x66666667;
          *(short *)(*piVar1 + uVar21 * 2) =
               ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f)) + sVar8;
          uVar23 = uVar21 + 1;
          if (uVar17 != 1) {
            uVar23 = uVar21 + 2;
            lVar3 = (longlong)(((iVar20 + 1) * iVar12) / (int)uVar28 + 5) * 0x66666667;
            *(short *)(*piVar1 + (uVar21 + 1) * 2) =
                 ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f)) + sVar8;
            if (uVar17 != 2) {
              lVar3 = (longlong)(((iVar20 + 2) * iVar12) / (int)uVar28 + 5) * 0x66666667;
              *(short *)(*piVar1 + uVar23 * 2) =
                   sVar8 + ((short)(uint)((ulonglong)lVar3 >> 0x22) - (short)(lVar3 >> 0x3f));
              uVar23 = uVar21 + 3;
            }
          }
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 != uVar25);
    }
  }
  else {
    if (cVar2 != '\0') {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x14) = 0x3c0;
    puVar10 = (undefined4 *)FUN_680a8728(0x780);
    *(undefined4 **)(param_1 + 0x18) = puVar10;
    if (puVar10 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar10 = 0x10000;
    iVar12 = 0;
    do {
      *(short *)(*piVar1 + iVar12 * 2 + 4) = (short)(iVar12 + 2);
      iVar16 = iVar12 + 3;
      *(short *)(*piVar1 + iVar12 * 2 + 6) = (short)iVar16;
      iVar12 = iVar12 + 2;
    } while (iVar16 != 0x3bf);
  }
  return 1;
}

