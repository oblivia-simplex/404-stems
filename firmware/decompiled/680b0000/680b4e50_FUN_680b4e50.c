// FUN_680b4e50 @ 0x680b4e50 (1058 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b4e50(int *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  short sVar9;
  undefined2 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  uVar14 = (uint)*(short *)(param_1[1] + 10);
  uVar1 = *(undefined2 *)(param_1[1] + 8);
  iVar17 = uVar14 * 2;
  if (CARRY4(uVar14,uVar14)) {
    iVar17 = -1;
  }
  puVar6 = (undefined2 *)thunk_FUN_6809e5d4(iVar17);
  puVar7 = (undefined2 *)thunk_FUN_6809e5d4(iVar17);
  if (0 < (int)uVar14) {
    *puVar6 = uVar1;
    *puVar7 = 0xffff;
    if (uVar14 != 1) {
      uVar15 = uVar14;
      if ((int)uVar14 < 3) {
        uVar15 = 2;
      }
      thunk_EXT_FUN_0000f83a(puVar7 + 1,uVar15 * 2 + -2,0xff);
      uVar8 = uVar15 - 1 & 3;
      if (uVar15 - 2 < 3) {
        iVar17 = 1;
      }
      else {
        puVar10 = puVar6 + -4;
        iVar17 = 0;
        do {
          iVar17 = iVar17 + -4;
          puVar10[5] = uVar1;
          puVar10[6] = uVar1;
          puVar10[7] = uVar1;
          puVar10[8] = uVar1;
          puVar10 = puVar10 + 4;
        } while (-iVar17 != (uVar15 - 1 & 0xfffffffc));
        iVar17 = 1 - iVar17;
      }
      if (((uVar8 != 0) && (puVar6[iVar17] = uVar1, uVar8 != 1)) &&
         (puVar6[iVar17 + 1] = uVar1, uVar8 != 2)) {
        puVar6[iVar17 + 2] = uVar1;
      }
    }
  }
  if (param_4 < 0) {
    uVar15 = 0xffffffff;
  }
  else {
    iVar11 = param_4 * -2 + 3;
    iVar20 = 6;
    iVar19 = 0;
    uStack_38 = 0xffffffff;
    uStack_3c = 0xffffffff;
    uStack_40 = 0xffffffff;
    uStack_48 = 0xffffffff;
    iVar17 = 0;
    iVar18 = param_4;
    uVar8 = uVar14;
    uStack_44 = uVar14;
    uStack_34 = uVar14;
    do {
      uVar15 = iVar18 + param_3;
      iVar16 = (int)(short)uVar15;
      sVar2 = (short)param_2;
      sVar5 = sVar2 + (short)iVar19;
      sVar9 = sVar2 + (short)iVar17;
      if ((-1 < iVar16) && (iVar16 < (int)uVar14)) {
        if (iVar16 < (short)uStack_44) {
          uVar8 = uVar15;
          uStack_44 = uVar15;
          uStack_34 = uVar15;
        }
        if ((short)uStack_48 < iVar16) {
          uStack_48 = uVar15;
          uStack_40 = uVar15;
          uStack_3c = uVar15;
          uStack_38 = uVar15;
        }
        uVar15 = uVar15 & 0xffff;
        sVar4 = puVar6[uVar15];
        if (sVar5 < sVar4) {
          puVar6[uVar15] = sVar5;
          sVar3 = puVar7[uVar15];
          sVar4 = sVar5;
        }
        else {
          sVar3 = puVar7[uVar15];
        }
        if (sVar3 < sVar5) {
          puVar7[uVar15] = sVar5;
          sVar4 = puVar6[uVar15];
          sVar3 = sVar5;
        }
        if (sVar9 < sVar4) {
          sVar3 = puVar7[uVar15];
          puVar6[uVar15] = sVar9;
        }
        if (sVar3 < sVar9) {
          puVar7[uVar15] = sVar9;
        }
      }
      uVar12 = param_3 - iVar18;
      uVar15 = (uint)(short)uVar12;
      bVar22 = SBORROW4(uVar15,-1);
      iVar16 = uVar15 + 1;
      bVar21 = uVar15 == 0xffffffff;
      if (-1 < (int)uVar15) {
        bVar22 = SBORROW4(uVar14,uVar15);
        iVar16 = uVar14 - uVar15;
        bVar21 = uVar14 == uVar15;
      }
      if (!bVar21 && iVar16 < 0 == bVar22) {
        uVar13 = uVar12 & 0xffff;
        if ((int)uVar15 < (int)(short)uStack_44) {
          uStack_44 = uVar12;
          uStack_34 = uVar12;
          uVar8 = uVar12;
        }
        uStack_48 = uStack_40;
        if ((int)(short)uStack_40 < (int)uVar15) {
          uStack_48 = uVar12;
          uStack_3c = uVar12;
          uStack_38 = uVar12;
        }
        sVar4 = puVar6[uVar13];
        if (sVar5 < (short)puVar6[uVar13]) {
          puVar6[uVar13] = sVar5;
          sVar4 = sVar5;
        }
        sVar3 = puVar7[uVar13];
        if ((short)puVar7[uVar13] < sVar5) {
          puVar7[uVar13] = sVar5;
          sVar4 = puVar6[uVar13];
          sVar3 = sVar5;
        }
        if (sVar9 < sVar4) {
          sVar3 = puVar7[uVar13];
          puVar6[uVar13] = sVar9;
        }
        uStack_40 = uStack_48;
        if (sVar3 < sVar9) {
          puVar7[uVar13] = sVar9;
        }
      }
      uVar12 = param_3 + iVar17;
      sVar5 = sVar2 - (short)iVar18;
      uVar15 = (uint)(short)uVar12;
      sVar2 = (short)iVar18 + sVar2;
      bVar22 = SBORROW4(uVar15,-1);
      iVar16 = uVar15 + 1;
      bVar21 = uVar15 == 0xffffffff;
      if (-1 < (int)uVar15) {
        bVar22 = SBORROW4(uVar14,uVar15);
        iVar16 = uVar14 - uVar15;
        bVar21 = uVar14 == uVar15;
      }
      if (!bVar21 && iVar16 < 0 == bVar22) {
        uStack_44 = uStack_34;
        if ((int)uVar15 < (int)(short)uStack_34) {
          uStack_44 = uVar12;
          uVar8 = uVar12;
        }
        uVar13 = uVar12 & 0xffff;
        sVar9 = puVar6[uVar13];
        if ((int)(short)uStack_3c < (int)uVar15) {
          uStack_3c = uVar12;
          uStack_38 = uVar12;
        }
        if (sVar5 < sVar9) {
          puVar6[uVar13] = sVar5;
          sVar4 = puVar7[uVar13];
          sVar9 = sVar5;
        }
        else {
          sVar4 = puVar7[uVar13];
        }
        if (sVar4 < sVar5) {
          sVar9 = puVar6[uVar13];
          puVar7[uVar13] = sVar5;
          sVar4 = sVar5;
        }
        if (sVar2 < sVar9) {
          puVar6[uVar13] = sVar2;
          sVar4 = puVar7[uVar13];
        }
        uStack_48 = uStack_3c;
        uStack_40 = uStack_3c;
        uStack_34 = uStack_44;
        if (sVar4 < sVar2) {
          puVar7[uVar13] = sVar2;
        }
      }
      uVar12 = param_3 + iVar19;
      uVar15 = (uint)(short)uVar12;
      bVar22 = SBORROW4(uVar15,-1);
      iVar16 = uVar15 + 1;
      bVar21 = uVar15 == 0xffffffff;
      if (-1 < (int)uVar15) {
        bVar22 = SBORROW4(uVar14,uVar15);
        iVar16 = uVar14 - uVar15;
        bVar21 = uVar14 == uVar15;
      }
      if (bVar21 || iVar16 < 0 != bVar22) {
        if (0 < iVar11) goto LAB_680b4f40;
LAB_680b517a:
        iVar11 = iVar11 + iVar20;
      }
      else {
        uVar13 = uVar12 & 0xffff;
        if ((int)uVar15 < (int)(short)uVar8) {
          uVar8 = uVar12;
        }
        uStack_3c = uStack_38;
        if ((int)(short)uStack_38 < (int)uVar15) {
          uStack_3c = uVar12;
        }
        sVar9 = puVar6[uVar13];
        if (sVar5 < (short)puVar6[uVar13]) {
          puVar6[uVar13] = sVar5;
          sVar9 = sVar5;
        }
        sVar4 = puVar7[uVar13];
        if ((short)puVar7[uVar13] < sVar5) {
          puVar7[uVar13] = sVar5;
          sVar4 = sVar5;
        }
        if (sVar2 < sVar9) {
          puVar6[uVar13] = sVar2;
        }
        if (sVar4 < sVar2) {
          puVar7[uVar13] = sVar2;
        }
        uStack_38 = uStack_3c;
        uStack_48 = uStack_3c;
        uStack_44 = uVar8;
        uStack_40 = uStack_3c;
        uStack_34 = uVar8;
        if (iVar11 < 1) goto LAB_680b517a;
LAB_680b4f40:
        iVar16 = iVar17 - iVar18;
        iVar18 = iVar18 + -1;
        iVar11 = iVar11 + iVar16 * 4 + 10;
      }
      iVar20 = iVar20 + 4;
      iVar19 = iVar19 + -1;
      bVar21 = iVar17 < iVar18;
      iVar17 = iVar17 + 1;
    } while (bVar21);
    uVar15 = (uint)(short)uStack_38;
    uVar14 = (uint)(short)uVar8;
    if ((-1 < (int)uVar15) && ((int)uVar14 <= (int)uVar15)) {
      iVar17 = uVar14 - 1;
      uVar8 = uVar15;
      if ((int)uVar15 < (int)uVar14) {
        uVar8 = uVar14;
      }
      iVar18 = uVar14 << 0x10;
      do {
        iVar17 = iVar17 + 1;
        (**(code **)(*param_1 + 0x4c))
                  (param_1,(int)*(short *)((int)puVar6 + (iVar18 >> 0xf)),iVar17,
                   (int)*(short *)((int)puVar7 + (iVar18 >> 0xf)));
        iVar18 = iVar18 + 0x10000;
      } while (~uVar8 + iVar17 != -1);
    }
  }
  (**(code **)(*param_1 + 0x14c))(param_1,param_2 - param_4,uVar14,param_2 + param_4,uVar15);
  thunk_FUN_680a8768(puVar6);
  if (-1 < _DAT_80245820) {
    thunk_EXT_FUN_00002008(_DAT_80245820,puVar7 + -2);
    return;
  }
  return;
}

