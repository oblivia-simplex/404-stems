// FUN_680687b0 @ 0x680687b0 (154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680687b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = param_1;
  if (_DAT_80591e28 == (code *)0x0) {
    local_18 = _DAT_8023b7f8;
    local_14 = 0;
    FUN_680878d8(&local_18);
    return 1;
  }
  iVar1 = (*_DAT_80591e28)(&local_1c);
  switch(*_DAT_80591f60) {
  case 0:
    _DAT_80591e38 = 0xffff;
    if (iVar1 == 0) {
      _DAT_80591e38 = 1;
    }
  case 2:
    local_18 = _DAT_8023b7f8;
    local_14 = local_1c;
    FUN_680878d8(&local_18);
    FUN_67fd02a8();
    return 1;
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
    if (iVar1 != 0) {
      _DAT_80591e38 = 0xffff;
      FUN_67fd02a8();
      return 1;
    }
    _DAT_80591e38 = 1;
    _DAT_80591e44 = 1;
    _DAT_80591e48 = param_2;
  }
  FUN_67fd02a8();
  return 1;
}

