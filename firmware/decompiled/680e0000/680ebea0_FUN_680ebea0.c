// FUN_680ebea0 @ 0x680ebea0 (110 bytes)

void FUN_680ebea0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar5 + iVar3) = 0x20;
      iVar2 = iVar3 + 1;
      iVar4 = *(int *)(param_1 + 0x24);
      bVar7 = SBORROW4(iVar2,iVar4);
      iVar1 = iVar2 - iVar4;
      if (iVar2 < iVar4) {
        iVar2 = iVar5 + iVar3;
        *(undefined1 *)(iVar2 + 1) = 0x20;
        iVar4 = *(int *)(param_1 + 0x24);
        bVar7 = SBORROW4(iVar3 + 2,iVar4);
        iVar1 = (iVar3 + 2) - iVar4;
      }
      bVar6 = iVar1 < 0;
      if (bVar6 != bVar7) {
        *(undefined1 *)(iVar2 + 2) = 0x20;
        iVar4 = *(int *)(param_1 + 0x24);
        bVar7 = SBORROW4(iVar3 + 3,iVar4);
        bVar6 = (iVar3 + 3) - iVar4 < 0;
      }
      if (bVar6 == bVar7) break;
      *(undefined1 *)(iVar2 + 3) = 0x20;
      iVar3 = iVar3 + 4;
      iVar4 = *(int *)(param_1 + 0x24);
    } while (iVar3 < iVar4);
    iVar5 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 8) = iVar5;
  *(int *)(param_1 + 0xc) = iVar5;
  *(int *)(param_1 + 0x10) = iVar5 + iVar4 + -1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

