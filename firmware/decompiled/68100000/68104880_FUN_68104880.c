// FUN_68104880 @ 0x68104880 (80 bytes)

void FUN_68104880(int param_1)

{
  int iVar1;
  
  thunk_EXT_FUN_0000f75c(param_1 + 0x11c,param_1 + 200,0x54);
  thunk_EXT_FUN_0000f75c(param_1 + 200,param_1 + 0x74,0x54);
  thunk_EXT_FUN_0000f75c(param_1 + 0x74,param_1 + 0x20,0x54);
  func_0x68148468(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x170) + -2;
  if (*(int *)(param_1 + 0x170) < -0x7e) {
    iVar1 = 0x100;
  }
  *(int *)(param_1 + 0x170) = iVar1;
  return;
}

