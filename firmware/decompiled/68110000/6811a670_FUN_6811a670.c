// FUN_6811a670 @ 0x6811a670 (404 bytes)

undefined4 FUN_6811a670(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_r12;
  undefined1 *puVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x568) == 1) {
    if (param_3 < 0) {
      return 0;
    }
    puVar3 = &DAT_82fdccd8;
  }
  else {
    if (*(int *)(param_1 + 0x568) != 0) goto LAB_6811a6be;
    if (param_3 < 0) {
      return 0;
    }
    puVar3 = &DAT_82fdcdec;
  }
  if (*(int *)(puVar3 + 8) <= param_3) {
    return 0;
  }
  if (*(int *)(puVar3 + 4) == 0) {
    return 0;
  }
  in_r12 = param_3 * 0x118 + *(int *)(puVar3 + 4);
LAB_6811a6be:
  iVar4 = -0x100;
  do {
    iVar1 = in_r12 + iVar4;
    iVar2 = param_2 + iVar4;
    if (*(char *)(iVar1 + 0x100) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x100);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x100) = *(char *)(iVar1 + 0x100);
    if (*(char *)(iVar1 + 0x101) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x101);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x101) = *(char *)(iVar1 + 0x101);
    if (*(char *)(iVar1 + 0x102) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x102);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x102) = *(char *)(iVar1 + 0x102);
    if (*(char *)(iVar1 + 0x103) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x103);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x103) = *(char *)(iVar1 + 0x103);
    if (*(char *)(iVar1 + 0x104) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x104);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x104) = *(char *)(iVar1 + 0x104);
    if (*(char *)(iVar1 + 0x105) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x105);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x105) = *(char *)(iVar1 + 0x105);
    if (*(char *)(iVar1 + 0x106) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x106);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x106) = *(char *)(iVar1 + 0x106);
    if (*(char *)(iVar1 + 0x107) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x107);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x107) = *(char *)(iVar1 + 0x107);
    if (*(char *)(iVar1 + 0x108) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x108);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x108) = *(char *)(iVar1 + 0x108);
    if (*(char *)(iVar1 + 0x109) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x109);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x109) = *(char *)(iVar1 + 0x109);
    if (*(char *)(iVar1 + 0x10a) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x10a);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x10a) = *(char *)(iVar1 + 0x10a);
    if (*(char *)(iVar1 + 0x10b) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x10b);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x10b) = *(char *)(iVar1 + 0x10b);
    if (*(char *)(iVar1 + 0x10c) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x10c);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x10c) = *(char *)(iVar1 + 0x10c);
    if (*(char *)(iVar1 + 0x10d) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x10d);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x10d) = *(char *)(iVar1 + 0x10d);
    if (*(char *)(iVar1 + 0x10e) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x10e);
      goto LAB_6811a81c;
    }
    *(char *)(iVar2 + 0x10e) = *(char *)(iVar1 + 0x10e);
    if (*(char *)(iVar1 + 0x10f) == '\0') {
      puVar3 = (undefined1 *)(iVar2 + 0x10f);
      goto LAB_6811a81c;
    }
    iVar4 = iVar4 + 0x10;
    *(char *)(iVar2 + 0x10f) = *(char *)(iVar1 + 0x10f);
  } while (iVar4 != 0);
  puVar3 = (undefined1 *)(param_2 + 0x100);
LAB_6811a81c:
  *puVar3 = 0;
  return 1;
}

