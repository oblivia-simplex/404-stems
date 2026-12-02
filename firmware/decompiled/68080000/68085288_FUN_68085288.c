// FUN_68085288 @ 0x68085288 (16 bytes)

void FUN_68085288(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (0 < param_2) {
    iVar1 = param_2 + iVar1 + -1;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}

