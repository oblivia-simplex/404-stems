// FUN_68123818 @ 0x68123818 (62 bytes)

void FUN_68123818(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    return;
  }
  uVar1 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_68088148(uVar1,0);
  }
  else {
    FUN_68082c88(uVar1);
    FUN_68088100(uVar1);
  }
  FUN_68142b48(*(undefined4 *)(param_1 + 0x1c));
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}

