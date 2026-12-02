// FUN_68138ce8 @ 0x68138ce8 (66 bytes)

void FUN_68138ce8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  if ((*(int *)(param_1 + 0xa4) == iVar1) && (*(int *)(param_1 + 0xa8) == iVar2)) {
    return;
  }
  *(int *)(param_1 + 0xa4) = iVar1;
  *(int *)(param_1 + 0xa8) = iVar2;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

