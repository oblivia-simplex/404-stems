// FUN_6805459a @ 0x6805459a (148 bytes)

int FUN_6805459a(int param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_38;
  int local_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  
  if ((((param_1 == 0) || (param_2 < 2)) ||
      (local_34 = param_1, uStack_30 = param_2, uStack_2c = param_3, puStack_28 = param_4,
      iVar1 = FUN_6805dd54(param_1), iVar2 = DAT_68054784, iVar1 + 2U <= param_2)) ||
     (((param_3 == 0 || (param_4 == (uint *)0x0)) ||
      ((param_5 == (uint *)0x0 || (param_6 == (uint *)0x0)))))) {
    iVar2 = 1;
  }
  else {
    local_38 = 0xffffffff;
    uVar4 = 0xffffffff;
    for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1) {
      *param_4 = uVar4;
      *param_5 = local_38;
      *param_6 = uVar3;
      iVar1 = FUN_680543ac(local_34,param_2,&local_38);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_6805dd2a(local_34);
      uVar4 = param_2;
      if (*(uint *)(iVar2 + iVar1 * 0x14 + 8) == local_38) {
        uVar3 = uVar3 + 1;
        break;
      }
      param_2 = local_38;
    }
    *param_4 = uVar4;
    iVar2 = 0;
    *param_5 = local_38;
    *param_6 = uVar3;
  }
  return iVar2;
}

