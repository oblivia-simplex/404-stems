// FUN_68086970 @ 0x68086970 (36 bytes)

int FUN_68086970(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    thunk_FUN_680a8768();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return param_1;
}

