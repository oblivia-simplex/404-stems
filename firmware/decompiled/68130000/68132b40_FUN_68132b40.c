// FUN_68132b40 @ 0x68132b40 (266 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68132b40(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_68093c90();
  *(undefined1 *)(param_1 + 0x69c) = 0;
  *param_1 = 0x8022b07c;
  param_1[0xe] = 0x8022b1ec;
  param_1[0x69b] = 0x8022b218;
  param_1[0x68e] = 0x8022b208;
  param_1[0x6a3] = 0x8022cde4;
  param_1[0x6ba] = 0xffffffff;
  param_1[0x6bb] = 0x8022cde4;
  param_1[0x6d2] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6d4) = 0;
  FUN_68094880(param_1,0x23);
  _DAT_802496f0 = 0xffff;
  FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  param_1[0x6a2] = 1;
  param_1[0x6a4] = 0;
  param_1[0x6ba] = 1;
  FUN_6809e710(param_1 + 0x6a5,10,0x32);
  FUN_6809e730(param_1 + 0x6a5,0x31,0xc);
  param_1[0x6a4] = 0;
  *(undefined1 *)(param_1 + 0x6a9) = 1;
  param_1[0x6bc] = 0;
  param_1[0x6d2] = 0;
  FUN_6809e710(param_1 + 0x6bd,0x45,0x32);
  FUN_6809e730(param_1 + 0x6bd,0x31,0xc);
  param_1[0x6bc] = 1;
  *(undefined1 *)(param_1 + 0x6c1) = 1;
  uVar1 = prm_get(&DAT_82e009d0,(int)(short)(_DAT_805924dc + 0xc3),0xffffffff);
  param_1[0x6d3] = uVar1;
  (**(code **)(param_1[0x69b] + 4))(param_1 + 0x69b,0,0,0);
  return param_1;
}

