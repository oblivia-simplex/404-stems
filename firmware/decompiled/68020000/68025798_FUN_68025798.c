// FUN_68025798 @ 0x68025798 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68025798(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return (int)_DAT_80591f60[0x1a];
  }
  if (iVar1 != 2) {
    if (iVar1 == 1) {
      if (*_DAT_80591f60 != 0) {
        FUN_680878d8(0x8024571c);
      }
      FUN_67fcc8b8((int)*(short *)(param_1 + 3));
      FUN_68067570(*param_1);
      return 1;
    }
    return -1;
  }
  *(undefined4 *)param_1[5] = 0x30000;
  return 1;
}

