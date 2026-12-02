// FUN_67fd54e8 @ 0x67fd54e8 (254 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd54e8(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0;
  if (*(short *)(_DAT_80591f60 + 4) == -1) {
    _DAT_80591e4c = 1;
    return 0;
  }
  (*_DAT_80591e34)();
  FUN_67fd0520(1);
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),1,0);
  local_20 = FUN_68086a48();
  iVar1 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),0,0);
  if (iVar1 == 0) {
    _DAT_80591e4c = 2;
    return 0;
  }
  if (*(short *)(_DAT_80591f60 + 4) == *(short *)(_DAT_80591f60 + 2)) {
    if (param_1 == 2) {
      iVar1 = (*_DAT_80591e28)(&local_1c,2);
      if (iVar1 != 0) {
        _DAT_80591e4c = 2;
        return 0;
      }
    }
    else {
      iVar1 = (*_DAT_80591e28)(&local_1c,1);
      if (iVar1 != 0) {
        _DAT_80591e4c = 2;
        return 0;
      }
      if (param_1 == 0) {
        _DAT_80591d6c = 2;
      }
    }
  }
  else {
    iVar1 = (*_DAT_80591e28)(&local_1c,7);
    if (iVar1 != 0) {
      _DAT_80591e4c = 2;
      return 0;
    }
    DAT_80591d60 = 1;
  }
  local_18 = _DAT_8023b7f8;
  local_14 = _DAT_80591e24;
  FUN_68084180(&local_18);
  FUN_67fd5de8(&local_20);
  FUN_68084180(0x80233184);
  if (param_1 == 1) {
    FUN_68084180(0x8023317c);
  }
  return 1;
}

