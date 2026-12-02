// FUN_6813c968 @ 0x6813c968 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813c968(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022c5b4;
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
    param_1[0x29] = 0;
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
    param_1[0x2a] = 0;
  }
  iVar1 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

