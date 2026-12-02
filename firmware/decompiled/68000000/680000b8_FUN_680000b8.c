// FUN_680000b8 @ 0x680000b8 (126 bytes)

int FUN_680000b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar1 = 0x400 - iVar6;
  if (0x3fe < iVar6) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar8 = iVar2 * 0x10;
    iVar9 = iVar6 + iVar2 * -0x10;
    if (0 < iVar2) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar7 = param_1 + iVar6 * 2 + iVar2 * -0x20 + iVar4 * 2;
        iVar5 = param_1 + iVar4 * 2;
        *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)(iVar7 + 0x14);
        if (iVar8 + iVar3 < 2) break;
        *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(iVar7 + 0x16);
        *(undefined2 *)(iVar5 + 0x18) = *(undefined2 *)(iVar7 + 0x18);
        if (iVar8 + iVar3 < 4) break;
        iVar4 = iVar4 + 4;
        iVar3 = iVar3 + -4;
        *(undefined2 *)(iVar5 + 0x1a) = *(undefined2 *)(iVar7 + 0x1a);
      } while (iVar8 != iVar4);
    }
    iVar1 = iVar1 + iVar9;
    *(int *)(param_1 + 8) = iVar8;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar9;
  }
  if (param_2 < iVar1) {
    iVar1 = param_2;
  }
  return iVar1;
}

