// FUN_6813a918 @ 0x6813a918 (296 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6813a918(undefined4 *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  FUN_68093c90();
  *param_1 = 0x8022c2c0;
  param_1[0x68e] = 0x8022c43c;
  param_1[0xe] = 0x8022c420;
  param_1[0x6a3] = 0xa0;
  bVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_ == -1;
  param_1[0x6a0] = 0;
  if (bVar2) {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_ = FUN_6809ef98(0x82e01144,0x25,0);
  }
  FUN_680a2b80(0x82e01144,0x25,0,0);
  if (DAT_805924d5 == '\0' && DAT_82e1082a == '\0') {
    FUN_680a3d30(0x82dfeed0,0x276,0,1);
    FUN_680a3d30(0x82dfeed0,0x276,0,2);
  }
  FUN_6809b1a8(0x82e0d660);
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  param_1[0x6a2] = uVar1;
  prm_set(&DAT_82e009d0,0xbf,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
  FUN_68094880(param_1,0x2a);
  _DAT_802496f0 = 0xffff;
  FUN_68013368();
  FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  param_1[0x6a1] = 0;
  *(undefined1 *)((int)param_1 + 0x1a63) = 0;
  param_1[0x69b] = 0;
  param_1[0x6a5] = 0;
  param_1[0x69c] = 0;
  param_1[0x69d] = 0;
  param_1[0x69e] = 0;
  return param_1;
}

