// FUN_68025378 @ 0x68025378 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68025378(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_67fd0648();
  if (iVar1 == 1) {
    if (_DAT_80591e24 != *(int *)(_DAT_80591f60 + 0x30)) {
      return 0;
    }
    iVar1 = func_0x6801caf0(2);
    if (iVar1 == 1) {
      return 0;
    }
    func_0x67fd86b8();
    FUN_67fc9370();
    func_0x68003a30();
    uVar2 = 2;
    iVar1 = _DAT_80591f60 + 0x2c;
  }
  else {
    if (*(short *)(_DAT_80591f60 + 0x40) == 0) {
      return 0;
    }
    if (_DAT_80591e24 < *(int *)(_DAT_80591f60 + 0x48)) {
      return 0;
    }
    iVar1 = func_0x68019898();
    if (iVar1 == 1) {
      DAT_80591d61 = 1;
      return 1;
    }
    FUN_67fc9370();
    uVar2 = 1;
    iVar1 = _DAT_80591f60 + 0x44;
  }
  FUN_68006f78(iVar1,uVar2);
  FUN_67ffdf20(_DAT_80591e24);
  return 0;
}

