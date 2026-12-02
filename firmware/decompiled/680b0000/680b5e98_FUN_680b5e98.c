// FUN_680b5e98 @ 0x680b5e98 (2138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b5e98(int *param_1,short param_2,uint param_3,int param_4,int param_5)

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
  short sVar10;
  undefined2 *puVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  
  puVar6 = (undefined2 *)FUN_6809e5d4(0x14);
  sVar13 = *(short *)(param_1[1] + 10);
  uVar17 = (uint)sVar13;
  uVar3 = *(undefined2 *)(param_1[1] + 8);
  puVar6[1] = sVar13;
  iVar15 = uVar17 * 2;
  *puVar6 = uVar3;
  if (CARRY4(uVar17,uVar17)) {
    iVar15 = -1;
  }
  puVar7 = (undefined2 *)thunk_FUN_6809e5d4(iVar15);
  *(undefined2 **)(puVar6 + 6) = puVar7;
  puVar8 = (undefined2 *)thunk_FUN_6809e5d4(iVar15);
  *(undefined2 **)(puVar6 + 8) = puVar8;
  puVar6[2] = uVar3;
  psVar1 = puVar6 + 4;
  *psVar1 = sVar13;
  puVar6[3] = 0xffff;
  psVar2 = puVar6 + 5;
  *psVar2 = -1;
  if (0 < (int)uVar17) {
    *puVar7 = uVar3;
    *puVar8 = 0xffff;
    if (uVar17 != 1) {
      uVar16 = uVar17;
      if ((int)uVar17 < 3) {
        uVar16 = 2;
      }
      thunk_EXT_FUN_0000f83a(puVar8 + 1,uVar16 * 2 + -2,0xff);
      uVar9 = uVar16 - 1 & 3;
      if (uVar16 - 2 < 3) {
        iVar15 = 1;
      }
      else {
        puVar11 = puVar7 + -4;
        iVar15 = 0;
        do {
          iVar15 = iVar15 + -4;
          puVar11[5] = uVar3;
          puVar11[6] = uVar3;
          puVar11[7] = uVar3;
          puVar11[8] = uVar3;
          puVar11 = puVar11 + 4;
        } while (-iVar15 != (uVar16 - 1 & 0xfffffffc));
        iVar15 = 1 - iVar15;
      }
      if (((uVar9 != 0) && (puVar7[iVar15] = uVar3, uVar9 != 1)) &&
         (puVar7[iVar15 + 1] = uVar3, uVar9 != 2)) {
        puVar7[iVar15 + 2] = uVar3;
      }
    }
  }
  if (param_5 < param_4) {
    if (param_4 == 0) {
LAB_680b6578:
      sVar13 = (short)param_3;
      uVar16 = (uint)sVar13;
      bVar23 = SBORROW4(uVar16,-1);
      iVar15 = uVar16 + 1;
      bVar22 = uVar16 == 0xffffffff;
      if (-1 < (int)uVar16) {
        bVar23 = SBORROW4(uVar17,uVar16);
        iVar15 = uVar17 - uVar16;
        bVar22 = uVar17 == uVar16;
      }
      if (!bVar22 && iVar15 < 0 == bVar23) {
        param_3 = param_3 & 0xffff;
        sVar10 = puVar7[param_3];
        *psVar1 = sVar13;
        *psVar2 = sVar13;
        if (param_2 < sVar10) {
          puVar7[param_3] = param_2;
          sVar10 = param_2;
        }
        sVar13 = puVar8[param_3];
        if ((short)puVar8[param_3] < param_2) {
          puVar8[param_3] = param_2;
          sVar13 = param_2;
        }
        if (param_2 < sVar10) {
          puVar7[param_3] = param_2;
        }
        if (sVar13 < param_2) {
          puVar8[param_3] = param_2;
        }
        sVar13 = puVar7[param_3];
        if (param_2 < (short)puVar7[param_3]) {
          puVar7[param_3] = param_2;
          sVar13 = param_2;
        }
        sVar10 = puVar8[param_3];
        if ((short)puVar8[param_3] < param_2) {
          puVar8[param_3] = param_2;
          sVar10 = param_2;
        }
        if (param_2 < sVar13) {
          puVar7[param_3] = param_2;
        }
        if (sVar10 < param_2) {
          puVar8[param_3] = param_2;
        }
        sVar13 = puVar7[param_3];
        if (param_2 < (short)puVar7[param_3]) {
          puVar7[param_3] = param_2;
          sVar13 = param_2;
        }
        sVar10 = puVar8[param_3];
        if ((short)puVar8[param_3] < param_2) {
          puVar8[param_3] = param_2;
          sVar10 = param_2;
        }
        if (param_2 < sVar13) {
          puVar7[param_3] = param_2;
        }
        if (sVar10 < param_2) {
          puVar8[param_3] = param_2;
        }
        sVar13 = puVar7[param_3];
        if (param_2 < (short)puVar7[param_3]) {
          puVar7[param_3] = param_2;
          sVar13 = param_2;
        }
        sVar10 = puVar8[param_3];
        if ((short)puVar8[param_3] < param_2) {
          puVar8[param_3] = param_2;
          sVar10 = param_2;
        }
        if (param_2 < sVar13) {
          puVar7[param_3] = param_2;
        }
        if (sVar10 < param_2) {
          puVar8[param_3] = param_2;
        }
      }
    }
    else if (-1 < param_4) {
      iVar20 = -1;
      iVar21 = 0;
      iVar12 = 1;
      sVar13 = 0;
      iVar15 = param_4;
      iVar18 = param_4;
      do {
        sVar10 = param_2 - (short)iVar18;
        uVar17 = iVar21 / param_4 + param_3;
        sVar14 = (short)iVar18 + param_2;
        sVar5 = (short)uVar17;
        if ((-1 < sVar5) && (sVar5 < (short)puVar6[1])) {
          if (sVar5 < *psVar1) {
            *psVar1 = sVar5;
          }
          if (*psVar2 < sVar5) {
            *psVar2 = sVar5;
          }
          uVar17 = uVar17 & 0xffff;
          sVar5 = puVar7[uVar17];
          if (sVar10 < sVar5) {
            puVar7[uVar17] = sVar10;
            sVar4 = puVar8[uVar17];
            sVar5 = sVar10;
          }
          else {
            sVar4 = puVar8[uVar17];
          }
          if (sVar4 < sVar10) {
            sVar5 = puVar7[uVar17];
            puVar8[uVar17] = sVar10;
            sVar4 = sVar10;
          }
          if (sVar14 < sVar5) {
            sVar4 = puVar8[uVar17];
            puVar7[uVar17] = sVar14;
          }
          if (sVar4 < sVar14) {
            puVar8[uVar17] = sVar14;
          }
        }
        uVar17 = param_3 - iVar21 / param_4;
        sVar5 = (short)uVar17;
        if ((-1 < sVar5) && (sVar5 < (short)puVar6[1])) {
          if (sVar5 < *psVar1) {
            *psVar1 = sVar5;
          }
          if (*psVar2 < sVar5) {
            *psVar2 = sVar5;
          }
          uVar17 = uVar17 & 0xffff;
          sVar5 = puVar7[uVar17];
          if (sVar10 < sVar5) {
            puVar7[uVar17] = sVar10;
            sVar4 = puVar8[uVar17];
            sVar5 = sVar10;
          }
          else {
            sVar4 = puVar8[uVar17];
          }
          if (sVar4 < sVar10) {
            sVar5 = puVar7[uVar17];
            puVar8[uVar17] = sVar10;
            sVar4 = sVar10;
          }
          if (sVar14 < sVar5) {
            sVar4 = puVar8[uVar17];
            puVar7[uVar17] = sVar14;
          }
          if (sVar4 < sVar14) {
            puVar8[uVar17] = sVar14;
          }
        }
        sVar10 = param_2 + sVar13;
        iVar19 = (iVar18 * param_5) / param_4;
        uVar17 = iVar19 + param_3;
        sVar5 = (short)uVar17;
        sVar14 = param_2 + (short)iVar20 + 1;
        if ((-1 < sVar5) && (sVar5 < (short)puVar6[1])) {
          if (sVar5 < *psVar1) {
            *psVar1 = sVar5;
          }
          if (*psVar2 < sVar5) {
            *psVar2 = sVar5;
          }
          uVar17 = uVar17 & 0xffff;
          sVar5 = puVar7[uVar17];
          if (sVar10 < sVar5) {
            puVar7[uVar17] = sVar10;
            sVar4 = puVar8[uVar17];
            sVar5 = sVar10;
          }
          else {
            sVar4 = puVar8[uVar17];
          }
          if (sVar4 < sVar10) {
            sVar5 = puVar7[uVar17];
            puVar8[uVar17] = sVar10;
            sVar4 = sVar10;
          }
          if (sVar14 < sVar5) {
            sVar4 = puVar8[uVar17];
            puVar7[uVar17] = sVar14;
          }
          if (sVar4 < sVar14) {
            puVar8[uVar17] = sVar14;
          }
        }
        uVar17 = param_3 - iVar19;
        sVar5 = (short)uVar17;
        if ((-1 < sVar5) && (sVar5 < (short)puVar6[1])) {
          if (sVar5 < *psVar1) {
            *psVar1 = sVar5;
          }
          if (*psVar2 < sVar5) {
            *psVar2 = sVar5;
          }
          uVar17 = uVar17 & 0xffff;
          sVar5 = puVar7[uVar17];
          if (sVar10 < sVar5) {
            puVar7[uVar17] = sVar10;
            sVar4 = puVar8[uVar17];
            sVar5 = sVar10;
          }
          else {
            sVar4 = puVar8[uVar17];
          }
          if (sVar4 < sVar10) {
            puVar8[uVar17] = sVar10;
            sVar4 = sVar10;
          }
          if (sVar14 < sVar5) {
            puVar7[uVar17] = sVar14;
          }
          if (sVar4 < sVar14) {
            puVar8[uVar17] = sVar14;
          }
        }
        iVar19 = iVar15 + iVar12;
        if (iVar19 < 0) {
          iVar15 = iVar15 + iVar18 * 2 + -2;
        }
        iVar18 = iVar18 + (iVar19 >> 0x1f);
        iVar20 = iVar20 + 1;
        iVar15 = iVar15 + iVar12;
        sVar13 = sVar13 + -1;
        iVar21 = iVar21 + param_5;
        iVar12 = iVar12 + -2;
      } while (iVar20 < iVar18);
    }
  }
  else {
    if (param_5 == 0) goto LAB_680b6578;
    if (-1 < param_5) {
      iVar12 = -1;
      iVar21 = 0;
      iVar20 = 1;
      iVar15 = param_5;
      iVar18 = param_5;
      uVar17 = param_3;
      do {
        sVar5 = (short)((iVar15 * param_4) / param_5);
        sVar13 = param_2 - sVar5;
        sVar5 = sVar5 + param_2;
        uVar16 = param_3 + iVar12 + 1;
        sVar10 = (short)uVar16;
        if ((-1 < sVar10) && (sVar10 < (short)puVar6[1])) {
          if (sVar10 < *psVar1) {
            *psVar1 = sVar10;
          }
          if (*psVar2 < sVar10) {
            *psVar2 = sVar10;
          }
          uVar16 = uVar16 & 0xffff;
          sVar10 = puVar7[uVar16];
          if (sVar13 < sVar10) {
            puVar7[uVar16] = sVar13;
            sVar14 = puVar8[uVar16];
            sVar10 = sVar13;
          }
          else {
            sVar14 = puVar8[uVar16];
          }
          if (sVar14 < sVar13) {
            sVar10 = puVar7[uVar16];
            puVar8[uVar16] = sVar13;
            sVar14 = sVar13;
          }
          if (sVar5 < sVar10) {
            puVar7[uVar16] = sVar5;
            sVar14 = puVar8[uVar16];
          }
          if (sVar14 < sVar5) {
            puVar8[uVar16] = sVar5;
          }
        }
        sVar10 = (short)uVar17;
        if ((-1 < sVar10) && (sVar10 < (short)puVar6[1])) {
          if (sVar10 < *psVar1) {
            *psVar1 = sVar10;
          }
          if (*psVar2 < sVar10) {
            *psVar2 = sVar10;
          }
          uVar16 = uVar17 & 0xffff;
          sVar10 = puVar7[uVar16];
          if (sVar13 < sVar10) {
            puVar7[uVar16] = sVar13;
            sVar14 = puVar8[uVar16];
            sVar10 = sVar13;
          }
          else {
            sVar14 = puVar8[uVar16];
          }
          if (sVar14 < sVar13) {
            sVar10 = puVar7[uVar16];
            puVar8[uVar16] = sVar13;
            sVar14 = sVar13;
          }
          if (sVar5 < sVar10) {
            puVar7[uVar16] = sVar5;
            sVar14 = puVar8[uVar16];
          }
          if (sVar14 < sVar5) {
            puVar8[uVar16] = sVar5;
          }
        }
        sVar5 = (short)(iVar21 / param_5);
        sVar13 = param_2 - sVar5;
        sVar5 = sVar5 + param_2;
        sVar10 = (short)(iVar15 + param_3);
        if ((-1 < sVar10) && (sVar10 < (short)puVar6[1])) {
          if (sVar10 < *psVar1) {
            *psVar1 = sVar10;
          }
          if (*psVar2 < sVar10) {
            *psVar2 = sVar10;
          }
          uVar16 = iVar15 + param_3 & 0xffff;
          sVar10 = puVar7[uVar16];
          if (sVar13 < sVar10) {
            puVar7[uVar16] = sVar13;
            sVar14 = puVar8[uVar16];
            sVar10 = sVar13;
          }
          else {
            sVar14 = puVar8[uVar16];
          }
          if (sVar14 < sVar13) {
            sVar10 = puVar7[uVar16];
            puVar8[uVar16] = sVar13;
            sVar14 = sVar13;
          }
          if (sVar5 < sVar10) {
            puVar7[uVar16] = sVar5;
            sVar14 = puVar8[uVar16];
          }
          if (sVar14 < sVar5) {
            puVar8[uVar16] = sVar5;
          }
        }
        sVar10 = (short)(param_3 - iVar15);
        if ((-1 < sVar10) && (sVar10 < (short)puVar6[1])) {
          if (sVar10 < *psVar1) {
            *psVar1 = sVar10;
          }
          if (*psVar2 < sVar10) {
            *psVar2 = sVar10;
          }
          uVar16 = param_3 - iVar15 & 0xffff;
          sVar10 = puVar7[uVar16];
          if (sVar13 < (short)puVar7[uVar16]) {
            puVar7[uVar16] = sVar13;
            sVar10 = sVar13;
          }
          sVar14 = puVar8[uVar16];
          if ((short)puVar8[uVar16] < sVar13) {
            puVar8[uVar16] = sVar13;
            sVar14 = sVar13;
          }
          if (sVar5 < sVar10) {
            puVar7[uVar16] = sVar5;
          }
          if (sVar14 < sVar5) {
            puVar8[uVar16] = sVar5;
          }
        }
        iVar19 = iVar18 + iVar20;
        if (iVar19 < 0) {
          iVar18 = iVar18 + iVar15 * 2 + -2;
        }
        iVar15 = iVar15 + (iVar19 >> 0x1f);
        iVar12 = iVar12 + 1;
        iVar18 = iVar18 + iVar20;
        uVar17 = uVar17 - 1;
        iVar21 = iVar21 + param_4;
        iVar20 = iVar20 + -2;
      } while (iVar12 < iVar15);
    }
  }
  iVar15 = (int)*psVar2;
  if ((-1 < iVar15) && (iVar18 = (int)*psVar1, iVar18 <= iVar15)) {
    iVar12 = iVar15;
    if (iVar15 < iVar18) {
      iVar12 = iVar18;
    }
    (**(code **)(*param_1 + 0xb0))
              (param_1,(int)(short)puVar7[iVar18],iVar18,(int)(short)puVar8[iVar18]);
    if (iVar18 < iVar15) {
      iVar20 = *(int *)(puVar6 + 6);
      iVar21 = *(int *)(puVar6 + 8);
      iVar15 = iVar18 << 0x10;
      do {
        iVar15 = iVar15 + 0x10000;
        iVar18 = iVar18 + 1;
        (**(code **)(*param_1 + 0xb0))
                  (param_1,(int)*(short *)(iVar20 + (iVar15 >> 0xf)),iVar18,
                   (int)*(short *)(iVar21 + (iVar15 >> 0xf)));
      } while (iVar12 != iVar18);
    }
    puVar7 = *(undefined2 **)(puVar6 + 6);
    if (puVar7 == (undefined2 *)0x0) {
      iVar15 = *(int *)(puVar6 + 8);
      goto joined_r0x680b661c;
    }
  }
  thunk_FUN_680a8768(puVar7);
  iVar15 = *(int *)(puVar6 + 8);
joined_r0x680b661c:
  if (iVar15 != 0) {
    thunk_FUN_680a8768();
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,puVar6 + -2);
  return;
}

