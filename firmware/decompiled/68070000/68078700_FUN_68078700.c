// FUN_68078700 @ 0x68078700 (18 bytes)

void FUN_68078700(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_68069500(*(undefined4 *)(param_1 + 8));
    return;
  }
  return;
}

