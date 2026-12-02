// FUN_67fd9fe0 @ 0x67fd9fe0 (764 bytes)

int FUN_67fd9fe0(undefined4 *param_1)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 local_38;
  undefined4 *local_34;
  undefined2 local_2c;
  byte local_2a;
  char local_29;
  undefined1 local_28;
  undefined1 local_27;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x19);
  if (uVar4 == 0) {
    return 1;
  }
  if (*(byte *)((int)*(int **)(param_1[1] + 8) + 5) < uVar4) {
    return 1;
  }
  iVar14 = **(int **)(param_1[1] + 8);
  iVar15 = uVar4 - 1;
  uVar4 = (uint)*(byte *)(iVar14 + iVar15 * 8);
  if (uVar4 == 0) {
    return 1;
  }
  uVar9 = 0;
  piVar1 = (int *)(iVar14 + iVar15 * 8 + 4);
  iVar7 = *piVar1;
  pcVar12 = (char *)(iVar7 + 0x18);
  while (uVar5 = uVar9, pcVar12[-0x18] != '\x02') {
    uVar5 = uVar9 + 1;
    if (uVar4 <= uVar5) {
      return 1;
    }
    if (pcVar12[-0xc] == '\x02') break;
    uVar5 = uVar9 + 2;
    if (uVar4 <= uVar5) {
      return 1;
    }
    if (*pcVar12 == '\x02') break;
    uVar5 = uVar9 + 3;
    if (uVar4 <= uVar5) {
      return 1;
    }
    if (pcVar12[0xc] == '\x02') break;
    uVar9 = uVar9 + 4;
    pcVar12 = pcVar12 + 0x30;
    if (uVar4 <= uVar9) {
      return 1;
    }
  }
  iVar7 = iVar7 + uVar5 * 0xc;
  uVar9 = (uint)*(byte *)(iVar7 + 8);
  if (uVar9 == 0) {
LAB_67fda0ac:
    *(undefined1 *)((int)param_1 + 0x65) = *(undefined1 *)(iVar7 + 3);
    return 1;
  }
  iVar16 = *(int *)(iVar7 + 4);
  cVar3 = *(char *)((int)param_1 + 0x66);
  pcVar12 = (char *)(iVar16 + 0x20);
  uVar5 = 0;
  while (pcVar12[-0x20] != cVar3) {
    uVar10 = uVar5 + 1;
    if (uVar9 <= uVar10) goto LAB_67fda0ac;
    if (pcVar12[-0x10] == cVar3) {
      uVar5 = uVar5 | 1;
LAB_67fda0d0:
      pcVar12 = (char *)(iVar16 + uVar5 * 0x10);
      goto LAB_67fda0d6;
    }
    uVar10 = uVar5 + 2;
    if (uVar9 <= uVar10) goto LAB_67fda0ac;
    if (*pcVar12 == cVar3) goto LAB_67fda0d6;
    uVar10 = uVar5 + 3;
    if (uVar9 <= uVar10) goto LAB_67fda0ac;
    if (pcVar12[0x10] == cVar3) {
      uVar5 = uVar5 | 3;
      goto LAB_67fda0d0;
    }
    uVar5 = uVar5 + 4;
    pcVar12 = pcVar12 + 0x40;
    if (uVar9 <= uVar5) goto LAB_67fda0ac;
  }
  pcVar12 = (char *)(iVar16 + uVar5 * 0x10);
  uVar10 = uVar5;
LAB_67fda0d6:
  iVar16 = iVar16 + uVar10 * 0x10;
  *(undefined1 *)((int)param_1 + 0x65) = *(undefined1 *)(iVar7 + 3);
  param_1[2] = pcVar12;
  pbVar2 = (byte *)(iVar16 + 4);
  if (*pbVar2 == 0) {
    iVar14 = 1;
  }
  else {
    iVar7 = 0;
    uVar4 = 0;
    do {
      local_28 = 0;
      iVar6 = *(int *)(iVar16 + 8);
      iVar8 = iVar6 + iVar7;
      local_27 = *(undefined1 *)(iVar8 + 4);
      local_29 = *(char *)(iVar8 + 1);
      local_2a = *(byte *)(iVar6 + iVar7);
      local_2c = *(undefined2 *)(iVar8 + 2);
      if ((0x7fffffff < (uint)(int)(char)local_2a) && (local_29 == '\x03')) {
        *(byte *)((int)param_1 + 0x61) = local_2a & 0xf;
        *(undefined1 *)((int)param_1 + 0x62) = 0;
        param_1[0x16] = 0xfffffffe;
        param_1[0x17] = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        local_38 = 0x800162e9;
      }
      local_34 = param_1;
      iVar6 = FUN_67fda2e8(*param_1,&local_2c,&local_38);
      if (iVar6 != 0) {
        return iVar6;
      }
      uVar4 = uVar4 + 1;
      iVar7 = iVar7 + 6;
    } while (uVar4 < *pbVar2);
    uVar4 = (uint)*(byte *)(iVar14 + iVar15 * 8);
    iVar14 = 0;
  }
  pcVar13 = pcVar12;
  if (uVar4 == 0) goto LAB_67fda234;
  iVar15 = *piVar1;
  uVar9 = 0;
  pcVar11 = (char *)(iVar15 + 0x18);
  while (uVar5 = uVar9, pcVar11[-0x18] != '\n') {
    uVar5 = uVar9 + 1;
    if (uVar4 <= uVar5) goto LAB_67fda234;
    if (pcVar11[-0xc] == '\n') break;
    uVar5 = uVar9 + 2;
    if (uVar4 <= uVar5) goto LAB_67fda234;
    if (*pcVar11 == '\n') break;
    uVar5 = uVar9 + 3;
    if (uVar4 <= uVar5) goto LAB_67fda234;
    if (pcVar11[0xc] == '\n') break;
    uVar9 = uVar9 + 4;
    pcVar11 = pcVar11 + 0x30;
    if (uVar4 <= uVar9) goto LAB_67fda234;
  }
  iVar15 = iVar15 + uVar5 * 0xc;
  uVar4 = (uint)*(byte *)(iVar15 + 8);
  if (uVar4 != 0) {
    cVar3 = *(char *)((int)param_1 + 0x66);
    pcVar11 = (char *)(*(int *)(iVar15 + 4) + 0x20);
    uVar9 = 0;
    do {
      if (pcVar11[-0x20] == cVar3) {
        pcVar13 = pcVar11 + -0x20;
        break;
      }
      pcVar13 = pcVar12;
      if (uVar4 <= uVar9 + 1) break;
      if (pcVar11[-0x10] == cVar3) {
        pcVar13 = pcVar11 + -0x10;
        break;
      }
      if (((uVar4 <= uVar9 + 2) || (pcVar13 = pcVar11, *pcVar11 == cVar3)) ||
         (pcVar13 = pcVar12, uVar4 <= uVar9 + 3)) break;
      if (pcVar11[0x10] == cVar3) {
        pcVar13 = pcVar11 + 0x10;
        break;
      }
      uVar9 = uVar9 + 4;
      pcVar11 = pcVar11 + 0x40;
    } while (uVar9 < uVar4);
  }
LAB_67fda234:
  param_1[3] = pcVar13;
  if (pcVar13[4] != '\0') {
    iVar15 = 0;
    uVar4 = 0;
    do {
      local_28 = 0;
      iVar14 = *(int *)(pcVar13 + 8) + iVar15;
      local_27 = *(undefined1 *)(iVar14 + 4);
      local_29 = *(char *)(iVar14 + 1);
      local_2a = *(byte *)(*(int *)(pcVar13 + 8) + iVar15);
      local_2c = *(undefined2 *)(iVar14 + 2);
      if (((uint)(int)(char)local_2a < 0x80000000) || (local_29 != '\x02')) {
        if ((-1 < (char)local_2a) && (local_29 == '\x02')) {
          *(byte *)((int)param_1 + 0x45) = local_2a & 0xf;
          *(undefined1 *)((int)param_1 + 0x46) = 0;
          local_38 = 0x800162b9;
          *(undefined1 *)(param_1 + 0x11) = 0;
          param_1[0xf] = 0xfffffffe;
          param_1[0x10] = 0;
        }
      }
      else {
        *(byte *)((int)param_1 + 0x29) = local_2a & 0xf;
        *(undefined1 *)((int)param_1 + 0x2a) = 0;
        *(undefined1 *)(param_1 + 10) = 0;
        local_38 = 0x80016289;
        param_1[8] = 0xfffffffe;
        param_1[9] = 0;
      }
      local_34 = param_1;
      iVar14 = FUN_67fda2e8(*param_1,&local_2c,&local_38);
      uVar4 = uVar4 + 1;
      iVar15 = iVar15 + 6;
    } while (uVar4 < (byte)pcVar13[4]);
  }
  return iVar14;
}

