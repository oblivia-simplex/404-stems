// FUN_681276f0 @ 0x681276f0 (116 bytes)

void FUN_681276f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  if (((iVar1 != *(int *)(param_1 + 0x9c)) || (iVar2 != *(int *)(param_1 + 0xa0))) ||
     (*(int *)(param_1 + 0xa4) != iVar3)) {
    FUN_68095ad8(param_1);
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = 10;
  *(byte *)(param_1 + 0xac) = *(byte *)(param_1 + 0xac) ^ 1;
  return;
}

