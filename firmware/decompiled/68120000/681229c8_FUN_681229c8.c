// FUN_681229c8 @ 0x681229c8 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681229c8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022c2c0;
  param_1[0xe] = 0x8022c420;
  param_1[0x68e] = 0x8022c43c;
  FUN_68087220();
  FUN_68088368();
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  *(undefined1 *)((int)param_1 + 0x1a63) = 0;
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

