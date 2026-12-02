// FUN_67fcca98 @ 0x67fcca98 (870 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fcca98(int param_1,ushort *param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  int iStack_34;
  int iStack_30;
  ushort auStack_2c [2];
  ushort auStack_28 [2];
  
  iVar7 = 0x44;
  iVar9 = 0x48;
  if (*(int *)(param_1 + 0xd8) == 0) {
    iVar7 = 0x3c;
    iVar9 = 0x40;
  }
  iVar5 = *(int *)(param_1 + 0xbc);
  iVar13 = *(int *)(param_1 + iVar7);
  iVar9 = *(int *)(param_1 + iVar9);
  iVar7 = *(int *)(param_1 + 0xb8);
  iVar8 = *(int *)(param_1 + 0xc0);
  iVar18 = *(int *)(param_1 + 0xc4);
  sVar6 = *(short *)(iVar13 + iVar5 * 2);
  sVar17 = *(short *)(iVar9 + iVar5 * 2);
  iVar16 = iVar18 - iVar8;
  if (iVar7 != iVar5) {
    iVar4 = iVar7 - iVar5;
    if (iVar4 < 1) {
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar16 / 2 < iVar4) goto LAB_67fccafe;
    }
    else if (iVar4 <= iVar16 / 2) {
LAB_67fccafe:
      uVar10 = *(uint *)(param_1 + 0xf8);
      if (uVar10 != *(uint *)(param_1 + 0xfc)) {
        iVar4 = -iVar5;
        uVar19 = *(uint *)(param_1 + 0xfc);
        do {
          uVar11 = uVar10 - uVar19;
          if ((int)uVar11 < 1) {
            if ((int)uVar11 < 0) {
              uVar11 = -uVar11;
            }
            if (uVar11 < 0x401) break;
          }
          else if (0x400 < (int)uVar11) break;
          iVar12 = iVar7;
          if (iVar7 == iVar5) goto LAB_67fccb22;
          iVar12 = iVar7 + iVar4;
          if (iVar12 < 1) {
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if (iVar12 <= iVar16 / 2) break;
          }
          else if (iVar16 / 2 < iVar12) break;
          uVar11 = uVar19 + 1;
          if (uVar11 >> 0xb != 0) {
            uVar11 = 0;
          }
          *(uint *)(param_1 + 0xfc) = uVar11;
          *(undefined2 *)(iVar13 + iVar5 * 2) = *(undefined2 *)(uVar19 * 2 + -0x7f4423d8);
          sVar17 = *(short *)(uVar19 * 2 + -0x7f4413d8);
          *(short *)(iVar9 + iVar5 * 2) = sVar17;
          sVar6 = *(short *)(iVar13 + iVar5 * 2);
          iVar5 = iVar5 + 1;
          *(int *)(param_1 + 0xbc) = iVar5;
          if (iVar18 <= iVar5) {
            *(int *)(param_1 + 0xbc) = iVar8;
            *(undefined1 *)(param_1 + 0xf5) = 0;
            return 0;
          }
          iVar4 = iVar4 + -1;
          uVar19 = uVar11;
        } while (uVar10 != uVar11);
      }
    }
  }
  iVar12 = iVar5;
  if (iVar7 == iVar5) {
LAB_67fccb22:
    iVar7 = *(int *)(param_1 + 0xf8);
    iVar5 = (iVar7 - *(int *)(param_1 + 0xfc) & 0x7ffU) + (iVar12 - iVar8);
    uVar10 = iVar7 + 1;
    iVar5 = (iVar5 - (iVar5 / iVar16) * iVar16) + iVar8;
    sVar6 = *(short *)(iVar13 + iVar5 * 2);
    puVar14 = (ushort *)(iVar7 * 2 + -0x7f4423d8);
    sVar17 = *(short *)(iVar9 + iVar5 * 2);
    if (uVar10 >> 0xb != 0) {
      uVar10 = 0;
    }
    puVar15 = (ushort *)(iVar7 * 2 + -0x7f4413d8);
    *(uint *)(param_1 + 0xf8) = uVar10;
    cVar1 = *(char *)(param_1 + 0xf5);
  }
  else {
    iVar7 = iVar7 - iVar5;
    if (iVar7 < 1) {
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 <= iVar16 / 2) goto LAB_67fccb22;
    }
    else if (iVar16 / 2 < iVar7) goto LAB_67fccb22;
    puVar14 = (ushort *)(iVar13 + iVar5 * 2);
    puVar15 = (ushort *)(iVar9 + iVar5 * 2);
    *(int *)(param_1 + 0xbc) = iVar5 + 1;
    cVar1 = *(char *)(param_1 + 0xf5);
  }
  if (cVar1 != '\0') {
    iVar7 = 0x3c;
    iVar9 = 0x40;
    if (*(int *)(param_1 + 0xb0) == 0) {
      iVar7 = 0x44;
      iVar9 = 0x48;
    }
    iVar9 = *(int *)(param_1 + iVar9);
    *(short *)(*(int *)(param_1 + iVar7) + iVar5 * 2) = sVar6;
    *(short *)(iVar9 + iVar5 * 2) = sVar17;
  }
  bVar20 = *(char *)(param_1 + 0x101) == '\t';
  if (bVar20) {
    iVar5 = *(int *)(param_1 + 0xcc);
  }
  if (bVar20 && iVar5 == -1) {
    iStack_34 = (int)sVar17;
    iStack_30 = (int)sVar6;
  }
  else {
    uVar2 = *param_2;
    iVar7 = (int)(short)uVar2;
    if (*(char *)(param_1 + 0x86) != '\0') {
      *puVar14 = uVar2;
      auStack_2c[0] = param_2[1];
      goto LAB_67fccd06;
    }
    iVar9 = *(int *)(param_1 + 0xcc);
    uVar3 = param_2[1];
    iStack_34 = (int)(short)uVar3;
    if (iVar9 < 0) {
      iVar9 = *(int *)(param_1 + 0xd0);
    }
    else {
      iVar7 = (int)(iVar9 * iVar7 + ((uint)(iVar9 * iVar7 >> 0x1f) >> 0x19)) >> 7;
      iStack_34 = (int)(iVar9 * iStack_34 + ((uint)(iVar9 * iStack_34 >> 0x1f) >> 0x19)) >> 7;
      *(int *)(param_1 + 0xcc) = iVar9 + -1;
      iVar9 = *(int *)(param_1 + 0xd0);
    }
    if (-1 < iVar9) {
      iVar7 = (0x80 - iVar9) * iVar7;
      iStack_34 = (0x80 - iVar9) * iStack_34;
      iVar7 = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x19)) >> 7;
      *(int *)(param_1 + 0xd0) = iVar9 + -1;
      iStack_34 = (int)(iStack_34 + ((uint)(iStack_34 >> 0x1f) >> 0x19)) >> 7;
    }
    iStack_30 = (*(int *)(param_1 + 0x8c) * (int)sVar6) / 100 + iVar7;
    iStack_34 = ((int)sVar17 * *(int *)(param_1 + 0x8c)) / 100 + iStack_34;
    if (*(char *)(param_1 + 100) != '\0') {
      if (*(char *)(param_1 + 0x38) != '\0') {
        iVar7 = (int)_DAT_8059222e;
        if ((iVar7 == 0) ||
           (((int)(((uint)uVar2 + ((int)(short)uVar2 >> 0xf) ^ (int)(short)uVar2 >> 0xf) & 0xffff) <
             iVar7 && ((int)(((uint)uVar3 + ((int)(short)uVar3 >> 0xf) ^ (int)(short)uVar3 >> 0xf) &
                            0xffff) < iVar7)))) goto LAB_67fcccfa;
        *(undefined1 *)(param_1 + 0x38) = 0;
      }
      *(undefined1 *)(param_1 + 100) = 0;
    }
  }
LAB_67fcccfa:
  FUN_67fcfc40(param_1 + 0x54,auStack_28,auStack_2c,&iStack_30,&iStack_34,1,0);
  *puVar14 = auStack_28[0];
LAB_67fccd06:
  *puVar15 = auStack_2c[0];
  if (*(int *)(param_1 + 0xc4) <= *(int *)(param_1 + 0xbc)) {
    if (*(char *)(param_1 + 0xf5) != '\0') {
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xbc);
      FUN_680880f8(0x202b91e0,0x10);
    }
    *(char *)(param_1 + 0xf5) = '\0';
    return 0;
  }
  return 1;
}

