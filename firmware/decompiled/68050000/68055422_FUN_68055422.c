// FUN_68055422 @ 0x68055422 (196 bytes)

void FUN_68055422(int *param_1,int *param_2,int param_3,int *param_4,int param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piStack_2c;
  
  piStack_2c = param_4;
  iVar1 = FUN_68079a72(0);
  if ((param_1 != (int *)0x0) && (param_6 != (int *)0x0)) {
    if ((*param_1 == 0) || (param_1[1] == 0)) {
      iVar3 = 10;
      goto LAB_680554b4;
    }
    uVar2 = FUN_6807959e();
    iVar3 = FUN_68055164(&piStack_2c,uVar2,*(undefined4 *)*param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_68055164(&piStack_2c,uVar2,*(undefined4 *)param_1[1]);
    }
    FUN_6807959c(uVar2);
    if (iVar3 != 0) goto LAB_680554b4;
    if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
      if (((param_4 != (int *)0x0) && (*param_4 != 0)) ||
         (((param_2 == (int *)0x0 || (*param_2 == 0)) &&
          ((param_4 == (int *)0x0 || (*param_4 == 0)))))) {
        *param_6 = 0;
        return;
      }
    }
    else if ((((param_3 != 0) && (param_4 != (int *)0x0)) && (*param_4 != 0)) && (param_5 != 0)) {
      piStack_2c = param_6;
      iVar3 = FUN_68055558(param_1,param_2,param_3,param_4,param_5);
      if (iVar3 == 0) {
        return;
      }
      goto LAB_680554b4;
    }
  }
  iVar3 = 10;
LAB_680554b4:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return;
}

