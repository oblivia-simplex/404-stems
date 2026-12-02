// FUN_68131ba0 @ 0x68131ba0 (68 bytes)

void FUN_68131ba0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x33c) + -1;
  *(int *)(param_1 + 0x33c) = iVar1;
  if (iVar1 == 0) {
    FUN_68080c40(param_1,2);
    iVar1 = FUN_6809f9e0(0x10);
  }
  else {
    iVar1 = FUN_6809f9e0(0x10);
  }
  if (iVar1 == 0) {
    FUN_68095ad8(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x33c) = 0x28;
  FUN_68095ad8(param_1);
  return;
}

