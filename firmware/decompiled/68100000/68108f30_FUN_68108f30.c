// FUN_68108f30 @ 0x68108f30 (96 bytes)

void FUN_68108f30(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x1a6c) == (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x1a78);
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1a6c) + 0x8c))();
    *(int *)(param_1 + 0x1a78) = iVar1;
  }
  if (iVar1 == 2) {
    FUN_68096e48();
  }
  else if (iVar1 == 1) {
    FUN_6809e748(0x82dfd314,0x44,0);
  }
  else if (iVar1 == 0) {
    FUN_6809e748(0x82dfd314,0x43,0);
  }
  func_0x68091f78(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x1a6c) = 0;
  *(undefined1 *)(param_1 + 0x1a74) = 0;
  return;
}

