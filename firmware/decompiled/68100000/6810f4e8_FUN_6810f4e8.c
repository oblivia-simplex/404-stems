// FUN_6810f4e8 @ 0x6810f4e8 (86 bytes)

void FUN_6810f4e8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  uVar3 = (uint)DAT_80591a37;
  if (((*(int *)(param_1 + 0xa4) == iVar1) && (*(int *)(param_1 + 0x9c) == iVar2)) &&
     (*(uint *)(param_1 + 0xa0) == uVar3)) {
    return;
  }
  *(int *)(param_1 + 0x9c) = iVar2;
  *(uint *)(param_1 + 0xa0) = uVar3;
  *(int *)(param_1 + 0xa4) = iVar1;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

