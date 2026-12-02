// FUN_6809a988 @ 0x6809a988 (206 bytes)

undefined4 FUN_6809a988(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_6809be50(param_3);
  iVar5 = (int)(short)param_3;
  iVar1 = prm_get(&DAT_82e009d0,0x75,iVar5);
  if (iVar1 != 0) {
    return 0;
  }
  uVar4 = 0xd0;
  if (param_2 == 0) {
    uVar4 = 0xcf;
  }
  uVar2 = prm_get(&DAT_82e009d0,uVar4,0xffffffff);
  iVar1 = prm_get(&DAT_82e009d0,0x67,iVar5);
  uVar4 = prm_get(&DAT_82e009d0,0x68,iVar5);
  if (uVar2 != 0) {
    if ((0xf < uVar2) || (0xa0 < param_3)) {
      return 0;
    }
    iVar1 = *(int *)(param_3 * 0x80 + uVar2 * 4 + -0x7d1c3af8);
    if (iVar1 == -1) {
      return 0;
    }
  }
  FUN_6809e370(param_3);
  iVar5 = FUN_6809e458(param_3);
  FUN_6809cf38(0x80d4e630,0xffffffff,param_3);
  if (iVar5 != 0) {
    iVar3 = FUN_67ff75f8(iVar5,iVar1);
    if (iVar3 == 0) {
      return 1;
    }
    FUN_6809e530(iVar5);
  }
  iVar5 = FUN_6809e0e8(param_3);
  if (iVar5 != 0) {
    FUN_67ff7630(iVar5,iVar1,uVar4);
  }
  return 1;
}

