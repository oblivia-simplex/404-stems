// FUN_67fd0658 @ 0x67fd0658 (476 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd0658(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_67fcdc00(1);
  iVar1 = FUN_67fd3538();
  if (iVar1 == 1) {
    return;
  }
  switch(_DAT_80591e38) {
  case 0:
  case 2:
  case 4:
    break;
  case 1:
    if (_DAT_80591ea0 == 1) {
      FUN_68084180(0x8022e0c8);
      FUN_680878d8(0x80233380);
      FUN_68084180(0x8023c308);
      FUN_68084180(0x8023c318);
      FUN_67fd5270();
      FUN_680878d8(0x80233380);
    }
    if (_DAT_80591e44 == 1) {
      _DAT_80591e44 = 0;
      local_18 = _DAT_8023b7f8;
      local_14 = _DAT_80591e24;
      FUN_68084180(&local_18);
    }
    if (_DAT_80591e2c != (code *)0x0) {
      _DAT_80591e4c = 0;
      iVar1 = (*_DAT_80591e2c)();
      if (iVar1 == 0) {
        _DAT_80591e38 = 4;
        FUN_68084180(0x80233398);
        return;
      }
      if (iVar1 == -1) {
        _DAT_80591e38 = 0xffff;
        FUN_680878d8(0x8024571c);
        FUN_68069380(2);
        return;
      }
    }
    break;
  case 3:
    FUN_68084180(0x8022e0c8);
    FUN_680878d8(0x80233380);
    FUN_68084180(0x8023c308);
    FUN_680878d8(0x80233380);
    iVar1 = FUN_67fd45c8();
    goto joined_r0x67fd076a;
  case 5:
    iVar1 = FUN_67fd54e8(1);
    if (iVar1 != 1) {
      _DAT_80591e38 = 0;
      FUN_68084180(0x8023c310);
      FUN_68084180(0x8022e0d0);
      return;
    }
    _DAT_80591e38 = 1;
    return;
  case 6:
    FUN_68084180(0x8022e0c8);
    FUN_680878d8(0x80233380);
    FUN_68084180(0x8023c308);
    FUN_680878d8(0x80233380);
    iVar1 = FUN_67fd4840();
joined_r0x67fd076a:
    if (iVar1 != 1) {
      _DAT_80591e38 = 0;
      FUN_68069380(8);
      FUN_68066b60(8);
      FUN_680878d8(0x8023c328);
      return;
    }
    _DAT_80591e38 = 1;
    FUN_68065c00(_DAT_80591e30);
                    /* WARNING: Could not recover jumptable at 0x67fd077e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_80591e2c)();
    return;
  case 0xffff:
    FUN_68069380(2);
    FUN_680878d8(0x8024571c);
    return;
  }
  return;
}

