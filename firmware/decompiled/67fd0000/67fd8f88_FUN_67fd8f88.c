// FUN_67fd8f88 @ 0x67fd8f88 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd8f88(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  thunk_FUN_680a47c8();
  uVar1 = FUN_68087510();
  if ((uVar1 < 5) && ((1 << (uVar1 & 0xff) & 0x19U) != 0)) {
    DAT_83538e40 = 1;
    _DAT_83538e30 = 1;
    _DAT_83538e50 = 3;
    _DAT_83538e44 = param_1;
    _DAT_83538e48 = param_2;
    thunk_FUN_680a47b8();
    FUN_680698a8(2);
    return;
  }
  FUN_680878d8(0x8024571c);
  DAT_83538e40 = 1;
  _DAT_83538e30 = 1;
  _DAT_83538e50 = 3;
  _DAT_83538e44 = param_1;
  _DAT_83538e48 = param_2;
  thunk_FUN_680a47b8();
  FUN_680698a8(2);
  FUN_680878d8(0x8023c320);
  return;
}

