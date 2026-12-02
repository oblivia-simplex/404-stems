// FUN_680fbc98 @ 0x680fbc98 (50 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fbc98(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80223c74;
  if ((int *)param_1[0xaa] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaa] + 4))();
    param_1[0xaa] = 0;
  }
  iVar1 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

