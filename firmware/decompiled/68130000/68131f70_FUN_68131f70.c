// FUN_68131f70 @ 0x68131f70 (54 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68131f70(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022af3c;
  param_1[0x27] = 0x8022afd8;
  FUN_6808a9b8(0x82dfeed4,param_1 + 0x27);
  iVar1 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

