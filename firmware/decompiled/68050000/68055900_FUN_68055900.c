// FUN_68055900 @ 0x68055900 (194 bytes)

int FUN_68055900(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  *param_5 = -1;
  *param_6 = 0;
  iVar1 = *param_4;
  if ((((iVar1 == 1) || (iVar1 == 2)) ||
      (((iVar2 = -3, iVar1 == 3 || (iVar1 == 4)) && ((param_4[3] != 0 && (1 < (uint)param_4[4]))))))
     && (iVar2 = 0, param_3 != 0)) {
    uVar4 = param_4[1];
    if ((((uVar4 < 2) || (*(uint *)(param_2 + 8) < uVar4)) || (uVar3 = param_4[2], uVar3 < 2)) ||
       ((*(uint *)(param_2 + 8) < uVar3 || (uVar3 < uVar4)))) {
      param_4[1] = 2;
      param_4[2] = *(int *)(param_2 + 8);
    }
    if ((iVar1 == 1) || (iVar1 == 2)) {
      iVar2 = FUN_68055b60(param_2,param_4[1],param_4[2],param_3,iVar1,param_5,param_6,param_4);
    }
    else {
      iVar2 = FUN_68055688(param_2,param_4[1],param_4[2],param_3,iVar1,param_4 + 3,param_5,param_6);
    }
    if (iVar2 < 0) {
      *param_5 = -1;
    }
    else {
      if (*param_5 != -1) {
        return iVar2;
      }
      *param_5 = -2;
    }
    *param_6 = 0;
  }
  return iVar2;
}

