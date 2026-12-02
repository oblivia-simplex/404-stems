// FUN_67ffaa5c @ 0x67ffaa5c (262 bytes)

int FUN_67ffaa5c(int param_1,int param_2,uint param_3,uint param_4,uint param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_38;
  int local_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((((param_1 == 0) || (param_2 == 0)) ||
      (local_34 = param_1, iStack_30 = param_2, uStack_2c = param_3, uStack_28 = param_4,
      uVar1 = FUN_6805dce2(param_1), param_3 < 2)) ||
     (((iVar2 = FUN_6805dd54(local_34), iVar2 + 2U <= param_3 ||
       (iVar2 = FUN_6805dcf4(local_34), uVar1 * iVar2 < param_4 || uVar1 * iVar2 - param_4 == 0)) ||
      ((param_5 == 0 || (param_6 == (int *)0x0)))))) {
    iVar2 = 1;
  }
  else {
    *param_6 = 0;
    uVar5 = 0;
    iVar2 = FUN_67ffac64(local_34,param_3);
    if (uVar1 <= param_4) {
      iVar2 = iVar2 + param_4 / uVar1;
      param_4 = param_4 - (param_4 / uVar1) * uVar1 & 0xffff;
    }
    if (param_4 != 0) {
      uVar5 = param_5;
      if (uVar1 <= param_4 + param_5) {
        uVar5 = uVar1 - param_4;
      }
      iVar3 = FUN_68054d2c(local_34,param_2,iVar2,param_4,uVar5,&local_38);
      *param_6 = local_38;
      if (iVar3 != 0) {
        return iVar3;
      }
      param_5 = param_5 - uVar5;
    }
    iVar3 = param_5 - uVar1 * (param_5 / uVar1);
    param_5 = param_5 - iVar3;
    if (uVar1 <= param_5) {
      iVar4 = FUN_68054d2c(local_34,param_2 + uVar5,iVar2,0,param_5,&local_38);
      *param_6 = local_38 + *param_6;
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    if (iVar3 != 0) {
      iVar2 = FUN_68054d2c(local_34,param_2 + uVar5 + param_5,iVar2,0,iVar3,&local_38);
      *param_6 = local_38 + *param_6;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

