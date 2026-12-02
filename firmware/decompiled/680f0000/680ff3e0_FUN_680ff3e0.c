// FUN_680ff3e0 @ 0x680ff3e0 (42 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ff3e0(undefined4 *param_1)

{
  *param_1 = 0x80224818;
  param_1[1] = 0;
  param_1[8] = 0;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,param_1 + -1);
  return;
}

