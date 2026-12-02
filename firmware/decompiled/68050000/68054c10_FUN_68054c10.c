// FUN_68054c10 @ 0x68054c10 (66 bytes)

int FUN_68054c10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_18;
  
  iStack_18 = 0;
  iVar1 = FUN_68054cda(&iStack_18,param_1);
  if (-1 < iVar1) {
    if ((int)((uint)*(byte *)(iStack_18 + 4) << 0x1e) < 0) {
      iVar1 = FUN_680559c2(*param_1,iStack_18,param_2,param_3);
      if (-1 < iVar1) {
        return iVar1 + 7000;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1 + -7000;
}

