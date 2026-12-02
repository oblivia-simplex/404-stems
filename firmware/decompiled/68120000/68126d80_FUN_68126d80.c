// FUN_68126d80 @ 0x68126d80 (66 bytes)

void FUN_68126d80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5e,0);
  iVar2 = FUN_6809ef98(0x82e01144,0x60,0);
  if ((iVar1 == *(int *)(param_1 + 0x9c)) && (iVar2 == *(int *)(param_1 + 0xa0))) {
    return;
  }
  *(int *)(param_1 + 0x9c) = iVar1;
  *(int *)(param_1 + 0xa0) = iVar2;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

