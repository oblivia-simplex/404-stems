// FUN_680ca8b8 @ 0x680ca8b8 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ca8b8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80220344;
  param_1[0xe] = 0x802204a4;
  param_1[0x68e] = 0x802204c0;
  FUN_6808a9b8(0x82e01148,param_1 + 0x68e);
  FUN_6808a9b8(0x82dfeed4,param_1 + 0x68e);
  FUN_680a2b80(0x82e01144,0x34,0,0);
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

