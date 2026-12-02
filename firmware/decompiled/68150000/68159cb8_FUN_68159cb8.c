// FUN_68159cb8 @ 0x68159cb8 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68159cb8(undefined4 *param_1)

{
  *param_1 = 0x8022d234;
  param_1[0x90] = 0x8021d070;
  FUN_6808d7e0(param_1 + 0x90);
  FUN_6808d820(param_1 + 0x91);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,param_1 + -1);
  return;
}

