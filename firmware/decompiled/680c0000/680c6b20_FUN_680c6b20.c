// FUN_680c6b20 @ 0x680c6b20 (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c6b20(undefined4 *param_1)

{
  *param_1 = 0x8021f774;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,param_1 + -1);
  return;
}

