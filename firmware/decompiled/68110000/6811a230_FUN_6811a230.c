// FUN_6811a230 @ 0x6811a230 (364 bytes)

int FUN_6811a230(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = 0;
  if (-1 < param_2) {
    if (param_3 != 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 900) <= param_2) || (iVar2 = *(int *)(param_1 + 0x380), iVar2 == 0)) {
      return 0;
    }
    iVar1 = param_1 + 0x35c;
    iVar5 = -0x100;
    do {
      iVar6 = param_2 * 0x118 + iVar2 + iVar5;
      iVar3 = param_1 + iVar5;
      if (*(char *)(iVar6 + 0x100) == '\0') break;
      *(char *)(iVar3 + 0x45c) = *(char *)(iVar6 + 0x100);
      if (*(char *)(iVar6 + 0x101) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x45d);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x45d) = *(char *)(iVar6 + 0x101);
      if (*(char *)(iVar6 + 0x102) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x45e);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x45e) = *(char *)(iVar6 + 0x102);
      if (*(char *)(iVar6 + 0x103) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x45f);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x45f) = *(char *)(iVar6 + 0x103);
      if (*(char *)(iVar6 + 0x104) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x460);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x460) = *(char *)(iVar6 + 0x104);
      if (*(char *)(iVar6 + 0x105) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x461);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x461) = *(char *)(iVar6 + 0x105);
      if (*(char *)(iVar6 + 0x106) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x462);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x462) = *(char *)(iVar6 + 0x106);
      if (*(char *)(iVar6 + 0x107) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x463);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x463) = *(char *)(iVar6 + 0x107);
      if (*(char *)(iVar6 + 0x108) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x464);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x464) = *(char *)(iVar6 + 0x108);
      if (*(char *)(iVar6 + 0x109) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x465);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x465) = *(char *)(iVar6 + 0x109);
      if (*(char *)(iVar6 + 0x10a) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x466);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x466) = *(char *)(iVar6 + 0x10a);
      if (*(char *)(iVar6 + 0x10b) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x467);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x467) = *(char *)(iVar6 + 0x10b);
      if (*(char *)(iVar6 + 0x10c) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x468);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x468) = *(char *)(iVar6 + 0x10c);
      if (*(char *)(iVar6 + 0x10d) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x469);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x469) = *(char *)(iVar6 + 0x10d);
      if (*(char *)(iVar6 + 0x10e) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x46a);
        goto LAB_6811a3b4;
      }
      *(char *)(iVar3 + 0x46a) = *(char *)(iVar6 + 0x10e);
      if (*(char *)(iVar6 + 0x10f) == '\0') {
        puVar4 = (undefined1 *)(iVar3 + 0x46b);
        goto LAB_6811a3b4;
      }
      iVar5 = iVar5 + 0x10;
      *(char *)(iVar3 + 0x46b) = *(char *)(iVar6 + 0x10f);
      iVar3 = param_1;
    } while (iVar5 != 0);
    puVar4 = (undefined1 *)(iVar3 + 0x45c);
LAB_6811a3b4:
    *puVar4 = 0;
  }
  return iVar1;
}

