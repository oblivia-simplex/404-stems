// FUN_68054af2 @ 0x68054af2 (92 bytes)

int FUN_68054af2(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iStack_18;
  
  iStack_18 = 0;
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = -3;
  }
  else {
    *param_3 = 2;
    iVar1 = FUN_68054cda(&iStack_18,param_1);
    if (-1 < iVar1) {
      if ((*(byte *)(iStack_18 + 4) & 1) != 0) {
        iVar1 = FUN_68055854(*param_1,iStack_18,param_2);
        if (iVar1 < 0) {
          if (iVar1 != -7) goto LAB_68054b48;
          iVar1 = 7;
        }
        else {
          *(undefined4 *)(iStack_18 + 4) = 3;
          *param_3 = 1;
        }
        return iVar1 + 3000;
      }
      iVar1 = -1;
    }
  }
LAB_68054b48:
  return iVar1 + -3000;
}

