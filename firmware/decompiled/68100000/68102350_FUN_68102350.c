// FUN_68102350 @ 0x68102350 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68102350(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80224a04;
  param_1[0xe] = 0x80224b74;
  param_1[0x68e] = 0x80224b90;
  param_1[0x69b] = 0x80224ba0;
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  *(undefined1 *)(param_1 + 0x6a5) = 0;
  FUN_680a2b80(0x82e01144,0x34,0,0);
  _DAT_805924d8 = 0;
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

