// FUN_680fc6c0 @ 0x680fc6c0 (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fc6c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80223d08;
  param_1[0x27] = 0x80223da0;
  param_1[0x6b5] = 0x80223f1c;
  param_1[0x35] = 0x80223f00;
  FUN_6808a9b8(0x82dfeed4,param_1 + 0x6b5);
  FUN_68092318(param_1 + 0x27);
  iVar1 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

