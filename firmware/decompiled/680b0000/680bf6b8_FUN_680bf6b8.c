// FUN_680bf6b8 @ 0x680bf6b8 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680bf6b8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_68093c90();
  *param_1 = 0x8021f0b4;
  param_1[0xe] = 0x8021f224;
  param_1[0x68e] = 0x8021f240;
  param_1[0x69b] = 0x8021f250;
  *(undefined1 *)(param_1 + 0x6a4) = 1;
  *(undefined1 *)(param_1 + 0x69c) = 0;
  _DAT_80591b60 = 0;
  FUN_680a2b80(0x82e01144,0x34,0,0);
  param_1[0x6a2] = 0;
  uRam80591b5d = 0;
  param_1[0x6a1] = 0;
  param_1[0x6a3] = 0;
  _DAT_802496f0 = 0xffff;
  iVar1 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  uVar2 = 0x1e;
  if (iVar1 == 0) {
    uVar2 = 0x26;
  }
  FUN_68094880(param_1,uVar2);
  _DAT_802496f0 = 0xffff;
  FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  (**(code **)param_1[0x69b])(param_1 + 0x69b,0,0,0);
  func_0x67fc9720();
  return param_1;
}

