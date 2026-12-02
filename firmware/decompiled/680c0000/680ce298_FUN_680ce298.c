// FUN_680ce298 @ 0x680ce298 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ce298(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80220a4c;
  param_1[0xe] = 0x80220bac;
  param_1[0x68e] = 0x80220bc8;
  FUN_68088368();
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68087220();
  prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

