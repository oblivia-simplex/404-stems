// FUN_68116e90 @ 0x68116e90 (264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68116e90(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 0x68e;
  FUN_68093c90();
  *param_1 = 0x80227c60;
  param_1[0xe] = 0x80227dc0;
  param_1[0x68e] = 0x80227ddc;
  _DAT_80245a80 = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6ac) = 0;
  param_1[0x6a1] = 0xffffffff;
  param_1[0x6a2] = 0;
  param_1[0x6a3] = 0xffffffff;
  param_1[0x6a4] = 0;
  *(undefined1 *)(param_1 + 0x6a5) = 0;
  param_1[0x6a9] = 0;
  param_1[0x6a7] = 0;
  *(undefined1 *)(param_1 + 0x6a8) = 0;
  _DAT_80592358 = 0;
  param_1[0x6a6] = 0xffffffff;
  FUN_68094880(param_1,0x2d);
  _DAT_802496f0 = 0xffff;
  FUN_68091e10(0x82e01148,puVar2);
  FUN_68091e10(0x82dfeed4,puVar2);
  FUN_68091e10(0x82dffc8c,puVar2);
  uVar1 = FUN_6809fad0(0x82dfeed0,0x28,0xffffffff);
  param_1[0x6ab] = uVar1;
  uVar1 = FUN_6809fad0(0x82dfeed0,0x29,0xffffffff);
  param_1[0x6aa] = uVar1;
  uVar1 = func_0x68145e60(0x80592354,0x28);
  FUN_680a3d30(0x82dfeed0,0x28,uVar1,0xffffffff);
  uVar1 = func_0x68145e60(0x80592354,0x29);
  FUN_680a3d30(0x82dfeed0,0x29,uVar1,0xffffffff);
  FUN_680a2b80(0x82e01144,0x24,6,0);
  _DAT_802496f0 = 0xffff;
  return param_1;
}

