// FUN_680b5280 @ 0x680b5280 (2232 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b5280(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short sVar22;
  int iVar23;
  
  puVar6 = (undefined2 *)FUN_6809e5d4(0x14);
  sVar4 = *(short *)(param_1[1] + 10);
  uVar18 = (uint)sVar4;
  uVar3 = *(undefined2 *)(param_1[1] + 8);
  puVar6[1] = sVar4;
  iVar15 = uVar18 * 2;
  *puVar6 = uVar3;
  if (CARRY4(uVar18,uVar18)) {
    iVar15 = -1;
  }
  puVar7 = (undefined2 *)thunk_FUN_6809e5d4(iVar15);
  *(undefined2 **)(puVar6 + 6) = puVar7;
  puVar8 = (undefined2 *)thunk_FUN_6809e5d4(iVar15);
  *(undefined2 **)(puVar6 + 8) = puVar8;
  psVar1 = puVar6 + 4;
  *psVar1 = sVar4;
  puVar6[2] = uVar3;
  psVar2 = puVar6 + 5;
  *psVar2 = -1;
  puVar6[3] = 0xffff;
  if (0 < (int)uVar18) {
    *puVar7 = uVar3;
    *puVar8 = 0xffff;
    if (uVar18 != 1) {
      if ((int)uVar18 < 3) {
        uVar18 = 2;
      }
      thunk_EXT_FUN_0000f83a(puVar8 + 1,uVar18 * 2 + -2,0xff);
      uVar9 = uVar18 - 1 & 3;
      if (uVar18 - 2 < 3) {
        iVar15 = 1;
      }
      else {
        puVar8 = puVar7 + -4;
        iVar15 = 0;
        do {
          iVar15 = iVar15 + -4;
          puVar8[5] = uVar3;
          puVar8[6] = uVar3;
          puVar8[7] = uVar3;
          puVar8[8] = uVar3;
          puVar8 = puVar8 + 4;
        } while (-iVar15 != (uVar18 - 1 & 0xfffffffc));
        iVar15 = 1 - iVar15;
      }
      if (((uVar9 != 0) && (puVar7[iVar15] = uVar3, uVar9 != 1)) &&
         (puVar7[iVar15 + 1] = uVar3, uVar9 != 2)) {
        puVar7[iVar15 + 2] = uVar3;
      }
    }
  }
  iVar15 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar15 < 0) goto LAB_680b5a70;
  sVar4 = (short)param_2;
  if (param_5 < param_4) {
    if (param_4 == 0) {
LAB_680b587c:
      sVar22 = (short)param_3;
      if (-1 < sVar22) {
        param_3 = param_3 & 0xffff;
        if (sVar22 < (short)puVar6[1]) {
          if (sVar22 < *psVar1) {
            *psVar1 = sVar22;
          }
          if (*psVar2 < sVar22) {
            *psVar2 = sVar22;
          }
          iVar15 = *(int *)(puVar6 + 6);
          sVar5 = *(short *)(iVar15 + param_3 * 2);
          if (sVar4 < sVar5) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            iVar16 = *(int *)(puVar6 + 8);
            sVar14 = *(short *)(iVar16 + param_3 * 2);
            sVar5 = sVar4;
          }
          else {
            iVar16 = *(int *)(puVar6 + 8);
            sVar14 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar14 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
            sVar5 = *(short *)(iVar15 + param_3 * 2);
            sVar14 = sVar4;
          }
          if (sVar4 < sVar5) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            sVar14 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar14 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
          }
          if (sVar22 < (short)puVar6[1]) goto LAB_680b590c;
LAB_680b58a0:
          if ((short)puVar6[1] <= sVar22) goto LAB_680b58a8;
LAB_680b5964:
          if (sVar22 < *psVar1) {
            *psVar1 = sVar22;
          }
          if (*psVar2 < sVar22) {
            *psVar2 = sVar22;
          }
          iVar15 = *(int *)(puVar6 + 6);
          sVar5 = *(short *)(iVar15 + param_3 * 2);
          if (sVar4 < sVar5) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            iVar16 = *(int *)(puVar6 + 8);
            sVar14 = *(short *)(iVar16 + param_3 * 2);
            sVar5 = sVar4;
          }
          else {
            iVar16 = *(int *)(puVar6 + 8);
            sVar14 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar14 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
            sVar5 = *(short *)(iVar15 + param_3 * 2);
            sVar14 = sVar4;
          }
          if (sVar4 < sVar5) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            sVar14 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar14 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
          }
          sVar5 = puVar6[1];
        }
        else {
          if ((short)puVar6[1] <= sVar22) goto LAB_680b58a0;
LAB_680b590c:
          if (sVar22 < *psVar1) {
            *psVar1 = sVar22;
          }
          if (*psVar2 < sVar22) {
            *psVar2 = sVar22;
          }
          iVar15 = *(int *)(puVar6 + 6);
          sVar5 = *(short *)(iVar15 + param_3 * 2);
          if (sVar4 < sVar5) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            iVar16 = *(int *)(puVar6 + 8);
            sVar14 = *(short *)(iVar16 + param_3 * 2);
            sVar5 = sVar4;
          }
          else {
            iVar16 = *(int *)(puVar6 + 8);
            sVar14 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar14 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
            sVar5 = *(short *)(iVar15 + param_3 * 2);
            sVar14 = sVar4;
          }
          if (sVar4 < sVar5) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            sVar14 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar14 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
          }
          if (sVar22 < (short)puVar6[1]) goto LAB_680b5964;
LAB_680b58a8:
          sVar5 = puVar6[1];
        }
        if (sVar22 < sVar5) {
          if (sVar22 < *psVar1) {
            *psVar1 = sVar22;
          }
          if (*psVar2 < sVar22) {
            *psVar2 = sVar22;
          }
          iVar15 = *(int *)(puVar6 + 6);
          sVar22 = *(short *)(iVar15 + param_3 * 2);
          if (sVar4 < sVar22) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            iVar16 = *(int *)(puVar6 + 8);
            sVar5 = *(short *)(iVar16 + param_3 * 2);
            sVar22 = sVar4;
          }
          else {
            iVar16 = *(int *)(puVar6 + 8);
            sVar5 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar5 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
            sVar22 = *(short *)(iVar15 + param_3 * 2);
            sVar5 = sVar4;
          }
          if (sVar4 < sVar22) {
            *(short *)(iVar15 + param_3 * 2) = sVar4;
            sVar5 = *(short *)(iVar16 + param_3 * 2);
          }
          if (sVar5 < sVar4) {
            *(short *)(iVar16 + param_3 * 2) = sVar4;
          }
        }
      }
    }
    else if (-1 < param_4) {
      iVar19 = -1;
      iVar10 = 0;
      iVar23 = 1;
      sVar22 = 0;
      iVar15 = param_4;
      iVar16 = param_4;
      do {
        uVar18 = iVar10 / param_4 + param_3;
        sVar14 = (short)uVar18;
        sVar5 = sVar4 - (short)iVar16;
        sVar13 = (short)iVar16 + sVar4;
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          uVar18 = uVar18 & 0xffff;
          iVar11 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar11 + uVar18 * 2);
          if (sVar5 < sVar14) {
            *(short *)(iVar11 + uVar18 * 2) = sVar5;
            sVar14 = sVar5;
          }
          iVar20 = *(int *)(puVar6 + 8);
          sVar17 = *(short *)(iVar20 + uVar18 * 2);
          if (sVar17 < sVar5) {
            *(short *)(iVar20 + uVar18 * 2) = sVar5;
            sVar14 = *(short *)(iVar11 + uVar18 * 2);
            sVar17 = sVar5;
          }
          if (sVar13 < sVar14) {
            *(short *)(iVar11 + uVar18 * 2) = sVar13;
            sVar17 = *(short *)(iVar20 + uVar18 * 2);
          }
          if (sVar17 < sVar13) {
            *(short *)(iVar20 + uVar18 * 2) = sVar13;
          }
        }
        uVar18 = param_3 - iVar10 / param_4;
        sVar14 = (short)uVar18;
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          uVar18 = uVar18 & 0xffff;
          iVar11 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar11 + uVar18 * 2);
          if (sVar5 < sVar14) {
            *(short *)(iVar11 + uVar18 * 2) = sVar5;
            iVar20 = *(int *)(puVar6 + 8);
            sVar17 = *(short *)(iVar20 + uVar18 * 2);
            sVar14 = sVar5;
          }
          else {
            iVar20 = *(int *)(puVar6 + 8);
            sVar17 = *(short *)(iVar20 + uVar18 * 2);
          }
          if (sVar17 < sVar5) {
            *(short *)(iVar20 + uVar18 * 2) = sVar5;
            sVar14 = *(short *)(iVar11 + uVar18 * 2);
            sVar17 = sVar5;
          }
          if (sVar13 < sVar14) {
            *(short *)(iVar11 + uVar18 * 2) = sVar13;
            sVar17 = *(short *)(iVar20 + uVar18 * 2);
          }
          if (sVar17 < sVar13) {
            *(short *)(iVar20 + uVar18 * 2) = sVar13;
          }
        }
        sVar5 = sVar4 + sVar22;
        iVar11 = (iVar16 * param_5) / param_4;
        uVar18 = iVar11 + param_3;
        sVar14 = (short)uVar18;
        sVar13 = sVar4 + (short)iVar19 + 1;
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          uVar18 = uVar18 & 0xffff;
          iVar20 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar20 + uVar18 * 2);
          if (sVar5 < sVar14) {
            *(short *)(iVar20 + uVar18 * 2) = sVar5;
            sVar14 = sVar5;
          }
          iVar21 = *(int *)(puVar6 + 8);
          sVar17 = *(short *)(iVar21 + uVar18 * 2);
          if (sVar17 < sVar5) {
            *(short *)(iVar21 + uVar18 * 2) = sVar5;
            sVar14 = *(short *)(iVar20 + uVar18 * 2);
            sVar17 = sVar5;
          }
          if (sVar13 < sVar14) {
            *(short *)(iVar20 + uVar18 * 2) = sVar13;
            sVar17 = *(short *)(iVar21 + uVar18 * 2);
          }
          if (sVar17 < sVar13) {
            *(short *)(iVar21 + uVar18 * 2) = sVar13;
          }
        }
        uVar18 = param_3 - iVar11;
        sVar14 = (short)uVar18;
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          uVar18 = uVar18 & 0xffff;
          iVar11 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar11 + uVar18 * 2);
          if (sVar5 < sVar14) {
            *(short *)(iVar11 + uVar18 * 2) = sVar5;
            iVar20 = *(int *)(puVar6 + 8);
            sVar17 = *(short *)(iVar20 + uVar18 * 2);
            sVar14 = sVar5;
          }
          else {
            iVar20 = *(int *)(puVar6 + 8);
            sVar17 = *(short *)(iVar20 + uVar18 * 2);
          }
          if (sVar17 < sVar5) {
            *(short *)(iVar20 + uVar18 * 2) = sVar5;
            sVar14 = *(short *)(iVar11 + uVar18 * 2);
            sVar17 = sVar5;
          }
          if (sVar13 < sVar14) {
            *(short *)(iVar11 + uVar18 * 2) = sVar13;
            sVar17 = *(short *)(iVar20 + uVar18 * 2);
          }
          if (sVar17 < sVar13) {
            *(short *)(iVar20 + uVar18 * 2) = sVar13;
          }
        }
        iVar11 = iVar15 + iVar23;
        if (iVar11 < 0) {
          iVar15 = iVar15 + iVar16 * 2 + -2;
        }
        iVar16 = iVar16 + (iVar11 >> 0x1f);
        iVar19 = iVar19 + 1;
        iVar15 = iVar15 + iVar23;
        sVar22 = sVar22 + -1;
        iVar10 = param_5 + iVar10;
        iVar23 = iVar23 + -2;
      } while (iVar19 < iVar16);
    }
  }
  else {
    if (param_5 == 0) goto LAB_680b587c;
    if (-1 < param_5) {
      iVar23 = -1;
      iVar19 = 0;
      iVar10 = 1;
      iVar15 = param_5;
      iVar16 = param_5;
      uVar18 = param_3;
      do {
        uVar9 = param_3 + iVar23 + 1;
        sVar5 = (short)((iVar15 * param_4) / param_5);
        sVar22 = sVar4 - sVar5;
        sVar14 = (short)uVar9;
        sVar5 = sVar5 + sVar4;
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          uVar9 = uVar9 & 0xffff;
          iVar11 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar11 + uVar9 * 2);
          if (sVar22 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar22;
            sVar14 = sVar22;
          }
          iVar20 = *(int *)(puVar6 + 8);
          sVar13 = *(short *)(iVar20 + uVar9 * 2);
          if (sVar13 < sVar22) {
            *(short *)(iVar20 + uVar9 * 2) = sVar22;
            sVar14 = *(short *)(iVar11 + uVar9 * 2);
            sVar13 = sVar22;
          }
          if (sVar5 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar5;
            sVar13 = *(short *)(iVar20 + uVar9 * 2);
          }
          if (sVar13 < sVar5) {
            *(short *)(iVar20 + uVar9 * 2) = sVar5;
          }
        }
        sVar14 = (short)uVar18;
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          uVar9 = uVar18 & 0xffff;
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          iVar11 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar11 + uVar9 * 2);
          if (sVar22 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar22;
            sVar14 = sVar22;
          }
          iVar20 = *(int *)(puVar6 + 8);
          sVar13 = *(short *)(iVar20 + uVar9 * 2);
          if (sVar13 < sVar22) {
            *(short *)(iVar20 + uVar9 * 2) = sVar22;
            sVar14 = *(short *)(iVar11 + uVar9 * 2);
            sVar13 = sVar22;
          }
          if (sVar5 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar5;
            sVar13 = *(short *)(iVar20 + uVar9 * 2);
          }
          if (sVar13 < sVar5) {
            *(short *)(iVar20 + uVar9 * 2) = sVar5;
          }
        }
        sVar5 = (short)(iVar19 / param_5);
        sVar22 = sVar4 - sVar5;
        sVar5 = sVar4 + sVar5;
        sVar14 = (short)(param_3 + iVar15);
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          uVar9 = param_3 + iVar15 & 0xffff;
          iVar11 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar11 + uVar9 * 2);
          if (sVar22 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar22;
            sVar14 = sVar22;
          }
          iVar20 = *(int *)(puVar6 + 8);
          sVar13 = *(short *)(iVar20 + uVar9 * 2);
          if (sVar13 < sVar22) {
            *(short *)(iVar20 + uVar9 * 2) = sVar22;
            sVar14 = *(short *)(iVar11 + uVar9 * 2);
            sVar13 = sVar22;
          }
          if (sVar5 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar5;
            sVar13 = *(short *)(iVar20 + uVar9 * 2);
          }
          if (sVar13 < sVar5) {
            *(short *)(iVar20 + uVar9 * 2) = sVar5;
          }
        }
        sVar14 = (short)(param_3 - iVar15);
        if ((-1 < sVar14) && (sVar14 < (short)puVar6[1])) {
          if (sVar14 < *psVar1) {
            *psVar1 = sVar14;
          }
          if (*psVar2 < sVar14) {
            *psVar2 = sVar14;
          }
          uVar9 = param_3 - iVar15 & 0xffff;
          iVar11 = *(int *)(puVar6 + 6);
          sVar14 = *(short *)(iVar11 + uVar9 * 2);
          if (sVar22 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar22;
            sVar14 = sVar22;
          }
          iVar20 = *(int *)(puVar6 + 8);
          sVar13 = *(short *)(iVar20 + uVar9 * 2);
          if (sVar13 < sVar22) {
            *(short *)(iVar20 + uVar9 * 2) = sVar22;
            sVar14 = *(short *)(iVar11 + uVar9 * 2);
            sVar13 = sVar22;
          }
          if (sVar5 < sVar14) {
            *(short *)(iVar11 + uVar9 * 2) = sVar5;
            sVar13 = *(short *)(iVar20 + uVar9 * 2);
          }
          if (sVar13 < sVar5) {
            *(short *)(iVar20 + uVar9 * 2) = sVar5;
          }
        }
        iVar11 = iVar16 + iVar10;
        if (iVar11 < 0) {
          iVar16 = iVar16 + iVar15 * 2 + -2;
        }
        iVar15 = iVar15 + (iVar11 >> 0x1f);
        iVar23 = iVar23 + 1;
        iVar16 = iVar16 + iVar10;
        uVar18 = uVar18 - 1;
        iVar19 = iVar19 + param_4;
        iVar10 = iVar10 + -2;
      } while (iVar23 < iVar15);
    }
  }
  uVar9 = (uint)*psVar2;
  uVar18 = (uint)*psVar1;
  if ((-1 < (int)uVar9) && ((int)uVar18 <= (int)uVar9)) {
    iVar15 = uVar18 - 1;
    uVar12 = uVar9;
    if ((int)uVar9 < (int)uVar18) {
      uVar12 = uVar18;
    }
    iVar16 = uVar18 << 0x10;
    do {
      iVar15 = iVar15 + 1;
      (**(code **)(*param_1 + 0x48))
                (param_1,(int)*(short *)(*(int *)(puVar6 + 6) + (iVar16 >> 0xf)),iVar15,
                 (int)*(short *)(*(int *)(puVar6 + 8) + (iVar16 >> 0xf)));
      iVar16 = iVar16 + 0x10000;
    } while (~uVar12 + iVar15 != -1);
  }
  (**(code **)(*param_1 + 0x14c))(param_1,param_2 - param_4,uVar18,param_2 + param_4,uVar9);
LAB_680b5a70:
  if (*(int *)(puVar6 + 6) != 0) {
    thunk_FUN_680a8768();
  }
  if (*(int *)(puVar6 + 8) != 0) {
    thunk_FUN_680a8768();
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,puVar6 + -2);
  return;
}

