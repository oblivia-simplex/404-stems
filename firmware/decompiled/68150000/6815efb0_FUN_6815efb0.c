// FUN_6815efb0 @ 0x6815efb0 (118 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815efb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0x8022b1ec;
  param_1[0x680] = 0x8022b208;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x8022b07c;
  param_1[0x68d] = 0x8022b218;
  FUN_68094880(puVar1,0x22);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_68076458(param_1[0x6c5],0,_DAT_805924dc);
  iVar2 = FUN_68092318(puVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

