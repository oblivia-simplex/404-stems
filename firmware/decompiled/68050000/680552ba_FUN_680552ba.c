// FUN_680552ba @ 0x680552ba (182 bytes)

int FUN_680552ba(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = param_3;
  iStack_2c = param_4;
  iVar2 = FUN_68079a72(0);
  uVar1 = DAT_680555a0;
  FUN_680786c8();
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar4 = 10;
  }
  else {
    uVar3 = FUN_6807959e();
    iVar4 = FUN_68055164(&iStack_30,uVar3,param_2);
    if (iVar4 == 0) {
      iVar4 = FUN_68055164(&iStack_30,uVar3,param_3);
    }
    FUN_6807959c(uVar3);
    if (iVar4 == 0) {
      iVar5 = FUN_6807959e();
      iVar4 = FUN_68055164(&iStack_30,iVar5,param_3);
      if ((iVar4 == 0) && (iVar4 = FUN_68055164(&iStack_2c,iVar5,param_2), iVar4 == 0)) {
        *param_1 = *(undefined4 *)(iVar5 + iStack_30 * 4);
        param_1[1] = *(undefined4 *)(iVar5 + iStack_2c * 4);
        iVar6 = iVar5 + iStack_30 * 4;
        *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
        iVar6 = iVar5 + iStack_2c * 4;
        *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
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

