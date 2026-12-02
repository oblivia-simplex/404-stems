// FUN_680bbcf8 @ 0x680bbcf8 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bbcf8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8021ec14;
  param_1[0xe] = 0x8021ed74;
  param_1[0x68e] = 0x8021ed90;
  FUN_68088368();
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  _DAT_80591b54 = 0;
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

