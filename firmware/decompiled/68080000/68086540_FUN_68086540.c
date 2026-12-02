// FUN_68086540 @ 0x68086540 (262 bytes)

void FUN_68086540(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  thunk_EXT_FUN_0000e668(0x8023cf7d);
  FUN_67fe3d90(0x80d4e630,param_2,param_3,param_4);
  if (param_2 == 7) {
    FUN_6809be50(param_3);
    iVar1 = FUN_6809e370(param_3);
    if (iVar1 != 0) {
      FUN_6809cf38(0x80d4e630,0xffffffff,param_3);
      iVar1 = FUN_6809e458(param_3);
      if (iVar1 != 0) {
        FUN_6809e530();
      }
      iVar1 = FUN_6809e0e8(param_3);
      if (iVar1 != 0) {
        FUN_6809dfb0(iVar1,1);
      }
      FUN_6809e388(param_3);
    }
  }
  iVar1 = prj_get_param(0x82e2cd08,0x79,param_3);
  if ((((int)param_2 < 0xc) && (param_2 != 8)) && ((param_2 & 0xfffffffd) != 5 && iVar1 != 0)) {
    iVar3 = 0;
    do {
      if (((param_3 != iVar3) && (iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff), iVar3 != iVar2))
         && ((iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff), iVar3 != iVar2 &&
             (iVar2 = prj_get_param(0x82e2cd08,0x79,iVar3), iVar2 == iVar1)))) {
        FUN_67fe3d90(0x80d4e630,param_2,iVar3,0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xa0);
  }
  return;
}

