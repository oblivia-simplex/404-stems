// FUN_68114600 @ 0x68114600 (18 bytes)

int FUN_68114600(int param_1)

{
  int iVar1;
  
  FUN_68086948();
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

