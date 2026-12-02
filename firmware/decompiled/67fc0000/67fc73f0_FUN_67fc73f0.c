// FUN_67fc73f0 @ 0x67fc73f0 (222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc73f0(void)

{
  uint uVar1;
  undefined4 local_34 [4];
  undefined2 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_20 = _DAT_801a9d68;
  local_1c = _DAT_801a9d6c;
  local_18 = _DAT_801a9d70;
  local_14 = _DAT_801a9d74;
  local_10 = _DAT_801a9d78;
  local_c = _DAT_801a9d7c;
  _DAT_805925f4 = thunk_EXT_FUN_00002d78(&local_20);
  FUN_67fc8470(local_34);
  local_34[0] = 1000000;
  local_24 = 0x101;
  if ((int)(_DAT_400fc024 << 0x19) < 0) {
    uVar1 = _DAT_833b9034;
    if (_DAT_400d8270 << 0x1b < 0) {
      uVar1 = 24000000;
    }
  }
  else {
    uVar1 = FUN_67fc8080(0x10000d);
    uVar1 = uVar1 / 6;
  }
  FUN_67fc8488(0x4018c000,local_34,uVar1 / ((_DAT_400fc024 & 0x3f) + 1));
  FUN_68087028(0x16,7,0x80003381);
  FUN_67fc8448(0x4018c000,0x200000);
  _DAT_e000e100 = 0x400000;
  return;
}

