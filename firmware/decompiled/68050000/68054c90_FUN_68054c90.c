// FUN_68054c90 @ 0x68054c90 (74 bytes)

int FUN_68054c90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_1c;
  
  iStack_1c = 0;
  iVar1 = FUN_68054cda(&iStack_1c,param_1,param_3,param_4,param_3);
  if (-1 < iVar1) {
    if ((*(byte *)(iStack_1c + 4) & 1) == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = func_0x68055a2a(*param_1,iStack_1c,param_2,param_3,param_4);
      if (-1 < iVar1) {
        return iVar1 + 9000;
      }
    }
  }
  return iVar1 + -9000;
}

