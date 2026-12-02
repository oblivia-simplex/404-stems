// FUN_68126b48 @ 0x68126b48 (44 bytes)

void FUN_68126b48(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_68082c88(uVar1);
    FUN_68088100(uVar1);
    return;
  }
  FUN_68088148(uVar1,0);
  return;
}

