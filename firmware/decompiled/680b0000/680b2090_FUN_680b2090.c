// FUN_680b2090 @ 0x680b2090 (48 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b2090(undefined4 *param_1)

{
  *param_1 = 0x8021e1bc;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,param_1 + -1);
  return;
}

