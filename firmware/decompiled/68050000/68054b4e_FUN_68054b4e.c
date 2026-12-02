// FUN_68054b4e @ 0x68054b4e (60 bytes)

int FUN_68054b4e(undefined4 *param_1)

{
  int iVar1;
  int iStack_10;
  
  iStack_10 = 0;
  iVar1 = FUN_68054cda(&iStack_10,param_1);
  if (-1 < iVar1) {
    if ((int)((uint)*(byte *)(iStack_10 + 4) << 0x1e) < 0) {
      iVar1 = FUN_6805582a(*param_1);
      if (-1 < iVar1) {
        *(undefined4 *)(iStack_10 + 4) = 1;
        return iVar1 + 4000;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1 + -4000;
}

