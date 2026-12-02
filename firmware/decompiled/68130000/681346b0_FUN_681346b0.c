// FUN_681346b0 @ 0x681346b0 (88 bytes)

void FUN_681346b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  if (((iVar1 == *(int *)(param_1 + 0x9c)) && (iVar2 == *(int *)(param_1 + 0xa0))) &&
     (iVar3 == *(int *)(param_1 + 0xa4))) {
    return;
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

