// FUN_68055370 @ 0x68055370 (178 bytes)

int FUN_68055370(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int local_1c;
  
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_68079a72(0);
  uVar1 = DAT_680555a0;
  FUN_680786c8();
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    iVar4 = 10;
  }
  else {
    uVar3 = FUN_6807959e();
    iVar4 = FUN_68055164(&local_20,uVar3,*(undefined4 *)*param_1);
    if (iVar4 == 0) {
      iVar4 = FUN_68055164(&local_20,uVar3,*(undefined4 *)param_1[1]);
    }
    FUN_6807959c(uVar3);
    if (iVar4 == 0) {
      iVar5 = FUN_6807959e();
      iVar4 = FUN_68055164(&local_20,iVar5,*(undefined4 *)*param_1);
      if ((iVar4 == 0) &&
         (iVar4 = FUN_68055164(&local_1c,iVar5,*(undefined4 *)param_1[1]), iVar4 == 0)) {
        iVar6 = iVar5 + local_20 * 4;
        *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + -1;
        iVar6 = iVar5 + local_1c * 4;
        *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + -1;
        *param_1 = 0;
        param_1[1] = 0;
      }
      FUN_6807959c(iVar5);
    }
  }
  FUN_68078700(uVar1);
  if (iVar4 != 0) {
    *(int *)(iVar2 + 0x11e8) = iVar4;
  }
  return iVar4;
}

