// FUN_68055228 @ 0x68055228 (146 bytes)

int FUN_68055228(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  
  iStack_20 = param_4;
  iVar2 = FUN_68079a72(0);
  uVar1 = DAT_680555a0;
  FUN_680786c8();
  iVar3 = FUN_6807959e();
  if ((*(int *)(iVar3 + 0x10) == 0) || (param_1 == 0)) {
    iVar4 = 10;
  }
  else {
    iVar4 = FUN_68055164(&iStack_20,iVar3,param_1);
    if (iVar4 == 0) {
      if (*(int *)(iVar3 + iStack_20 * 4 + 8) < 1) {
        FUN_6807959c(iVar3);
        iVar3 = FUN_6807959e();
        iVar4 = FUN_68055164(&iStack_20,iVar3,param_1);
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + iStack_20 * 4) = 0;
          *(undefined4 *)(iVar3 + iStack_20 * 4 + 8) = 0;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
        }
      }
      else {
        iVar4 = 0x38;
      }
    }
  }
  FUN_6807959c(iVar3);
  FUN_68078700(uVar1);
  if (iVar4 != 0) {
    *(int *)(iVar2 + 0x11e8) = iVar4;
  }
  return iVar4;
}

