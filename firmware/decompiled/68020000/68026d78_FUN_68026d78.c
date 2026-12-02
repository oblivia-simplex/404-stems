// FUN_68026d78 @ 0x68026d78 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68026d78(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (iVar1 == 2) {
    *(undefined2 *)param_1[5] = 0;
    *(undefined2 *)(param_1[5] + 2) = 2;
    return 1;
  }
  if (iVar1 == 1) {
    if ((*(ushort *)(param_1 + 3) < 3) && (*_DAT_80591f60 != 1 && *_DAT_80591f60 != 6)) {
      _DAT_80591f60[0x10] = *(ushort *)(param_1 + 3);
      FUN_68086fd0();
      return 1;
    }
    FUN_68067570(*param_1);
  }
  else if (iVar1 == 0) {
    return (int)_DAT_80591f60[0x10];
  }
  return -1;
}

