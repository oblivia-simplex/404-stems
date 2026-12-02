// FUN_6815e430 @ 0x6815e430 (134 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815e430(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[0x680] = 0x80222c94;
  *param_1 = 0x80222c78;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x80222b18;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_68094880(puVar1,0x22);
  _DAT_802496f0 = 0xffff;
  prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
  FUN_68087220();
  _DAT_80bcd200 = 0;
  iVar2 = FUN_68092318(puVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

