// FUN_68127498 @ 0x68127498 (62 bytes)

void FUN_68127498(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_680d1ae8(&DAT_82e46610);
  iVar2 = FUN_6808a8b0(0x82e0e980);
  if ((iVar1 == *(int *)(param_1 + 0xa0)) && (*(int *)(param_1 + 0x9c) == iVar2)) {
    return;
  }
  *(int *)(param_1 + 0x9c) = iVar2;
  *(int *)(param_1 + 0xa0) = iVar1;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

