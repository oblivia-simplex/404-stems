// FUN_67ffda30 @ 0x67ffda30 (658 bytes)

undefined4 FUN_67ffda30(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  byte bVar9;
  undefined2 uVar10;
  char cVar11;
  bool bVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  char cVar19;
  char cVar20;
  undefined4 *puVar21;
  
  bVar9 = *(byte *)(param_1 + 0x10);
  iVar18 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar18 = iVar18 + (uint)bVar9 * 0x20;
    if ((*(ushort *)(iVar18 + 0x101c) != 0) && ((*(ushort *)(iVar18 + 0x101c) & 0x80) == 0)) {
      return 0x13ed;
    }
    uVar17 = param_2[1];
    *(undefined4 *)(iVar18 + 0x1000) = *param_2;
    puVar13 = (ushort *)(iVar18 + 0x101c);
    *(undefined4 *)(iVar18 + 0x1010) = uVar17;
    *(ushort *)(iVar18 + 0x1006) =
         *(byte *)((int)param_2 + 9) & 7 | (*(byte *)(param_2 + 2) & 7) << 8;
    *(undefined2 *)(iVar18 + 0x1004) = *(undefined2 *)((int)param_2 + 10);
    *(undefined2 *)(iVar18 + 0x1014) = *(undefined2 *)(param_2 + 3);
    *(undefined4 *)(iVar18 + 0x1008) = param_2[4];
    uVar10 = *(undefined2 *)(param_2 + 5);
    *(undefined2 *)(iVar18 + 0x1016) = uVar10;
    *(undefined2 *)(iVar18 + 0x101e) = uVar10;
    *puVar13 = *puVar13 | 8;
    *puVar13 = *puVar13 | 2;
    return 0;
  }
  uVar15 = 0;
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    uVar15 = isIRQinterruptsEnabled();
  }
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if (*(char *)(param_1 + 0x13) < *(char *)(param_1 + 0x14)) {
    cVar11 = *(char *)(param_1 + 0x12);
    iVar14 = (int)cVar11;
    *(char *)(param_1 + 0x13) = *(char *)(param_1 + 0x13) + '\x01';
    cVar20 = '\0';
    if ((iVar14 + 1U & 0xff) != (uint)*(byte *)(param_1 + 0x14)) {
      cVar20 = (char)(iVar14 + 1U);
    }
    *(char *)(param_1 + 0x12) = cVar20;
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      enableIRQinterrupts((uVar15 & 1) == 1);
    }
    cVar19 = cVar11;
    if (cVar11 == '\0') {
      cVar19 = *(char *)(param_1 + 0x14);
    }
    iVar16 = *(int *)(param_1 + 0xc);
    puVar21 = (undefined4 *)(iVar16 + iVar14 * 0x20);
    *(undefined4 *)(iVar16 + iVar14 * 0x20) = 0;
    puVar1 = puVar21 + 1;
    *(undefined2 *)puVar1 = 0;
    puVar13 = (ushort *)((int)puVar21 + 6);
    *puVar13 = 0;
    puVar2 = puVar21 + 2;
    *puVar2 = 0;
    puVar21[3] = 0;
    puVar3 = puVar21 + 4;
    *puVar3 = 0;
    puVar4 = puVar21 + 5;
    *(undefined2 *)puVar4 = 0;
    puVar5 = (undefined2 *)((int)puVar21 + 0x16);
    *puVar5 = 0;
    piVar6 = puVar21 + 6;
    *piVar6 = 0;
    puVar7 = (ushort *)(puVar21 + 7);
    *puVar7 = 8;
    puVar8 = (undefined2 *)((int)puVar21 + 0x1e);
    *puVar8 = 0;
    uVar17 = param_2[1];
    *(undefined4 *)(iVar16 + iVar14 * 0x20) = *param_2;
    *puVar3 = uVar17;
    *puVar13 = *(byte *)((int)param_2 + 9) & 7 | (*(byte *)(param_2 + 2) & 7) << 8;
    *(undefined2 *)puVar1 = *(undefined2 *)((int)param_2 + 10);
    *(undefined2 *)puVar4 = *(undefined2 *)(param_2 + 3);
    *puVar2 = param_2[4];
    uVar10 = *(undefined2 *)(param_2 + 5);
    *puVar5 = uVar10;
    *puVar8 = uVar10;
    *puVar7 = *puVar7 | 2;
    iVar14 = iVar16 + cVar20 * 0x20;
    *piVar6 = iVar14;
    if (cVar11 != (char)(cVar19 + -1)) {
      iVar16 = iVar16 + (char)(cVar19 + -1) * 0x20;
      *(ushort *)(iVar16 + 0x1c) = *(ushort *)(iVar16 + 0x1c) & 0xfff7 | 0x10;
      iVar18 = iVar18 + (uint)bVar9 * 0x20;
      if (*(undefined4 **)(&LAB_00001018 + iVar18) == puVar21) {
        *(ushort *)(iVar18 + 0x101c) = *(ushort *)(iVar18 + 0x101c) | 8;
        *(ushort *)(iVar18 + 0x101c) = *(ushort *)(iVar18 + 0x101c) | 0x10;
        if ((int)((uint)*(ushort *)(iVar18 + 0x101c) << 0x1b) < 0) {
          *(ushort *)(iVar18 + 0x101c) = *(ushort *)(iVar18 + 0x101c) & 0xfff7;
          return 0;
        }
        if (*(int *)(&LAB_00001018 + iVar18) == iVar14) {
          return 0;
        }
      }
      else if (*(int *)(&LAB_00001018 + iVar18) != 0) {
        return 0;
      }
    }
    iVar18 = *(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0x10) * 0x20;
    *(undefined4 *)(iVar18 + 0x1000) = *puVar21;
    *(undefined2 *)(iVar18 + 0x1004) = *(undefined2 *)puVar1;
    *(ushort *)(iVar18 + 0x1006) = *puVar13;
    *(undefined4 *)(iVar18 + 0x1008) = *puVar2;
    *(undefined4 *)(iVar18 + 0x100c) = puVar21[3];
    *(undefined4 *)(iVar18 + 0x1010) = *puVar3;
    *(undefined2 *)(iVar18 + 0x1014) = *(undefined2 *)puVar4;
    *(undefined2 *)(iVar18 + 0x1016) = *puVar5;
    *(int *)(&LAB_00001018 + iVar18) = *piVar6;
    *(undefined2 *)(iVar18 + 0x101c) = 0;
    *(ushort *)(iVar18 + 0x101c) = *puVar7;
    *(undefined2 *)(iVar18 + 0x101e) = *puVar8;
    if (-1 < *(char *)(param_1 + 0x15)) {
      return 0;
    }
    *(byte *)(*(int *)(param_1 + 8) + 0x1b) = *(byte *)(param_1 + 0x10) & 0x1f;
    return 0;
  }
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    enableIRQinterrupts((uVar15 & 1) == 1);
  }
  return 0x13ec;
}

