// FUN_68107dc8 @ 0x68107dc8 (32 bytes)

int FUN_68107dc8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x864) != (int *)0x0) {
    iVar2 = **(int **)(param_1 + 0x864);
    iVar1 = thunk_EXT_FUN_0000f54c(iVar2,0x2f);
    if (iVar1 != 0) {
      iVar2 = iVar1 + 1;
    }
    return iVar2;
  }
  return 0;
}

