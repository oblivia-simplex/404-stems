// FUN_680e8340 @ 0x680e8340 (72 bytes)

undefined4 FUN_680e8340(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = param_2;
    if (param_2 < 0) {
      iVar2 = -param_2;
    }
    iVar2 = iVar2 + 1;
    while ((iVar1 = FUN_680e8690(param_1,param_2), -1 < iVar1 && (param_1[0x2d] != iVar1))) {
      (**(code **)(*param_1 + 0xd8))(param_1);
      FUN_68095ad8(param_1);
      iVar2 = iVar2 + -1;
      if (iVar2 < 2) {
        return 1;
      }
    }
  }
  return 0;
}

