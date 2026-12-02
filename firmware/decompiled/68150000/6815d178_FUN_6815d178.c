// FUN_6815d178 @ 0x6815d178 (90 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815d178(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022d094;
  FUN_68083038(param_1);
  if (param_1[0x11] != 0) {
    param_1[0x11] = 0;
  }
  if (param_1[0x12] != 0) {
    param_1[0x12] = 0;
  }
  if (param_1[0x19] != 0) {
    thunk_FUN_680a8768();
    param_1[0x19] = 0;
  }
  FUN_68082fe8(param_1 + 1);
  iVar1 = FUN_68087ef8(param_1 + -0x27);
  if (-1 < _DAT_80245820) {
    thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
    return;
  }
  return;
}

