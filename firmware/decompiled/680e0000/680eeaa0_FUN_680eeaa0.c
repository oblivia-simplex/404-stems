// FUN_680eeaa0 @ 0x680eeaa0 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680eeaa0(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_68093c90();
  *(undefined2 *)(param_1 + 0x6a1) = 0;
  *param_1 = 0x80222b18;
  param_1[0xe] = 0x80222c78;
  param_1[0x68e] = 0x80222c94;
  FUN_68094880(param_1,0x24);
  FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  param_1[0x69d] = 0;
  param_1[0x6a0] = 0;
  prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
  sVar1 = FUN_68099510();
  uVar2 = prm_get(&DAT_82e009d0,(int)(short)(sVar1 + 0xc3),0xffffffff);
  param_1[0x69f] = uVar2;
  prm_set(&DAT_82e009d0,0xa5,0,(int)(short)uVar2);
  iVar3 = prm_get(&DAT_82e009d0,0x75,(int)*(short *)(param_1 + 0x69f));
  if (iVar3 != 0) {
    _DAT_80bcd200 = 0;
  }
  return param_1;
}

