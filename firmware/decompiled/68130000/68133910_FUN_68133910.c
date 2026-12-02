// FUN_68133910 @ 0x68133910 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68133910(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022b278;
  param_1[0x132] = 0x8021e1bc;
  if ((int *)param_1[0x133] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x133] + 4))();
  }
  if ((int *)param_1[0x134] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x134] + 4))();
  }
  iVar1 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

