// FUN_680c4478 @ 0x680c4478 (52 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c4478(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x680834f0();
  if ((*(int *)(param_1 + 0x9c) == _DAT_82e0d6f0) && (iVar1 == *(int *)(param_1 + 0xa0))) {
    return;
  }
  *(int *)(param_1 + 0xa0) = iVar1;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

