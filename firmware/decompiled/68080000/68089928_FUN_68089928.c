// FUN_68089928 @ 0x68089928 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68089928(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (_DAT_8059259c != 0) {
    iVar2 = 0;
    do {
      iVar1 = FUN_68065c80(param_1 + 0x38,iVar2);
      if (iVar1 == 0) {
        _DAT_8059259c = 0;
        return 0;
      }
      iVar1 = FUN_68065c80(param_1 + 0x38,iVar2);
      if (iVar1 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) == 0) {
          return 0;
        }
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x200);
  }
  return 0;
}

