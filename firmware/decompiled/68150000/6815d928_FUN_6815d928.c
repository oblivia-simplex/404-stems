// FUN_6815d928 @ 0x6815d928 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815d928(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0x8021f224;
  param_1[0x680] = 0x8021f240;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x8021f0b4;
  param_1[0x68d] = 0x8021f250;
  post_cmd(0xe,1,0);
  FUN_68094880(puVar1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  _DAT_802496f0 = 0xffff;
  uRam80591b5d = 0;
  FUN_680a29c8(0x833b8504);
  FUN_680a2b80(0x82e01144,0x34,0,0);
  _DAT_80591b60 = 0;
  iVar2 = FUN_68092318(puVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

