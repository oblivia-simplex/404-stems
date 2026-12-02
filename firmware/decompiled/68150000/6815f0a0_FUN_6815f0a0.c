// FUN_6815f0a0 @ 0x6815f0a0 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815f0a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x8022c2c0;
  *param_1 = 0x8022c420;
  param_1[0x680] = 0x8022c43c;
  FUN_68087220();
  FUN_68088368();
  FUN_68094880(puVar1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  *(undefined1 *)((int)param_1 + 0x1a2b) = 0;
  iVar2 = FUN_68092318(puVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

