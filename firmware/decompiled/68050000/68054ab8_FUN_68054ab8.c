// FUN_68054ab8 @ 0x68054ab8 (58 bytes)

int FUN_68054ab8(undefined4 *param_1)

{
  int iVar1;
  int iStack_10;
  
  iStack_10 = 0;
  iVar1 = FUN_68054cda(&iStack_10,param_1);
  if (-1 < iVar1) {
    if ((*(byte *)(iStack_10 + 4) & 1) == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = func_0x680557fa(*param_1);
      if (-1 < iVar1) {
        *(undefined4 *)(iStack_10 + 4) = 0;
        return iVar1 + 2000;
      }
    }
  }
  return iVar1 + -2000;
}

