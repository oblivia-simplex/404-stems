// FUN_68132c50 @ 0x68132c50 (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68132c50(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022b07c;
  param_1[0xe] = 0x8022b1ec;
  param_1[0x68e] = 0x8022b208;
  param_1[0x69b] = 0x8022b218;
  FUN_68094880(param_1,0x22);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68076458(param_1[0x6d3],0,_DAT_805924dc);
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

