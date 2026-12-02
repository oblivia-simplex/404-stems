// FUN_68102228 @ 0x68102228 (294 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68102228(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_68093c90();
  *param_1 = 0x80224a04;
  param_1[0xe] = 0x80224b74;
  param_1[0x69b] = 0x80224ba0;
  param_1[0x68e] = 0x80224b90;
  *(undefined1 *)(param_1 + 0x69c) = 0;
  DAT_805924d8 = 0;
  param_1[0x6a3] = 0;
  param_1[0x6a4] = 0;
  param_1[0x6a0] = 0;
  param_1[0x6a1] = 0;
  param_1[0x6a8] = 0;
  param_1[0x6a9] = 0;
  *(undefined1 *)(param_1 + 0x6a5) = 0;
  iVar1 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar1 == 0) {
    _DAT_805924e0 = 0;
    prm_set(&DAT_82e009d0,0xff,0x3f,0xffffffff);
    uRam80245a60 = 0xffffffff;
    uRam80245a64 = 0xffffffff;
    uRam80245a68 = 0xffffffff;
  }
  prm_set(&DAT_82e009d0,0xc2,1,0xffffffff);
  iVar1 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
  uVar2 = 0x25;
  if (iVar1 == 0) {
    uVar2 = 0x22;
  }
  FUN_68094880(param_1,uVar2);
  _DAT_802496f0 = 0xffff;
  FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  (**(code **)(param_1[0x69b] + 4))(param_1 + 0x69b,0,0,0);
  uVar2 = FUN_6809fad0(0x82dfeed0,0x57,0xffffffff);
  FUN_68145e50(0x805924d4,uVar2);
  func_0x67fc9720();
  FUN_680a2b80(0x82e01144,0x34,1,0);
  DAT_805924d7 = 0;
  return param_1;
}

