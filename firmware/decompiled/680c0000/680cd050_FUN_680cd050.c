// FUN_680cd050 @ 0x680cd050 (332 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680cd050(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_64 [64];
  
  FUN_68093c90();
  *param_1 = 0x802208c0;
  param_1[0x68e] = 0x80220a3c;
  param_1[0x6a1] = 100;
  param_1[0xe] = 0x80220a20;
  param_1[0x6a3] = 0xffffffff;
  param_1[0x69b] = 0;
  param_1[0x69c] = 0;
  param_1[0x69d] = 0;
  param_1[0x69e] = 0;
  uVar4 = FUN_680f95f0(param_1);
  param_1[0x6a3] = uVar4;
  FUN_680a6c40(0xffffffff,uVar4);
  iVar5 = FUN_680a6c50();
  iVar7 = param_1[0x6a3];
  uVar4 = prm_get(&DAT_82e009d0,0x66,0xffffffff);
  uRam80245a5c = prm_get(&DAT_82e009d0,0x65,0xffffffff);
  param_1[0x69f] = 0;
  iVar3 = iRam80245a54;
  iVar2 = iRam80245a50;
  iVar1 = _DAT_80245a4c;
  _DAT_80245a4c = 0;
  iRam80245a50 = iVar5;
  iRam80245a54 = iVar7;
  uRam80245a58 = uVar4;
  FUN_68094880(param_1,0x27);
  _DAT_802496f0 = 0xffff;
  iVar6 = FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  if (iVar1 == 0) {
    iVar6 = iVar2;
  }
  if ((iVar1 != 0 || iVar6 != iVar5) || (iVar3 != iVar7)) {
    uRam82e00a7c = 1;
    func_0x680d4570(&DAT_82e009d0);
  }
  uVar4 = prm_get(&DAT_82e009d0,0x6a,0xffffffff);
  prm_set(&DAT_82e009d0,0xac,uVar4,0xffffffff);
  iVar6 = FUN_680d4b48(&DAT_82e009d0);
  if (iVar6 == 0) {
    FUN_6809e748(0x82dfd314,0x1d,0);
    return param_1;
  }
  if (iVar6 < 0x10) {
    thunk_EXT_FUN_0000e680(auStack_64,s_Only__d_PADs_free_for_assign__680cd1a0,iVar6);
  }
  return param_1;
}

