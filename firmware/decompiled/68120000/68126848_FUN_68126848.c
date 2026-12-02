// FUN_68126848 @ 0x68126848 (162 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68126848(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_68093c90();
  *param_1 = 0x80229dac;
  param_1[0xe] = 0x80229f0c;
  param_1[0x68e] = 0x80229f28;
  iVar2 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if (iVar2 == 0) {
    sVar1 = prm_get(&DAT_82e009d0,0x82,0xffffffff);
    prm_set(&DAT_82e009d0,0xdd,1,(int)sVar1);
    iVar2 = prm_get(&DAT_82e009d0,0xea,0xffffffff);
    iVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
    prm_set(&DAT_82e009d0,0xde,iVar3 + iVar2 * 0x10,0xffffffff);
  }
  FUN_68094880(param_1,0x1d);
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return param_1;
}

