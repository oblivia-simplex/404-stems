// FUN_68055c5e @ 0x68055c5e (134 bytes)

int FUN_68055c5e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_34 [15];
  char cStack_25;
  undefined4 uStack_24;
  
  if ((*(int *)(param_2 + 0xc) == 0) || ((param_3 != 0 && (param_3 != 1)))) {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_67ffa9f6(param_1,auStack_34);
    if (iVar1 == 0) {
      iVar1 = FUN_6805565c(param_2,0,2,0,1);
      if (-1 < iVar1) {
        iVar1 = FUN_6805565c(param_2,2,*(int *)(param_2 + 8) + -1,param_3,1);
        if (-1 < iVar1) {
          iVar1 = FUN_6805565c(param_2,*(int *)(param_2 + 8) + 1,
                               0x20 - (*(int *)(param_2 + 8) + 1U & 0x1f),0,1);
          if ((-1 < iVar1) && (cStack_25 == '\x02')) {
            iVar1 = FUN_6805565c(param_2,uStack_24,1,0,1);
          }
        }
      }
    }
    else {
      iVar1 = -4;
    }
  }
  return iVar1;
}

