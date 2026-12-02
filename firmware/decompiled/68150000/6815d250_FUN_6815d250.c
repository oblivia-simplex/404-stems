// FUN_6815d250 @ 0x6815d250 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815d250(undefined4 *param_1)

{
  int iVar1;
  
  param_1[-0x27] = 0x802257c4;
  *param_1 = 0x80225860;
  param_1[0x68e] = 0x802259dc;
  param_1[0xe] = 0x802259c0;
  FUN_6808a9b8(0x80591ae0,param_1 + 0x68e);
  FUN_68092318(param_1);
  iVar1 = FUN_68087ef8(param_1 + -0x27);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

