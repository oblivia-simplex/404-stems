// FUN_68132fe0 @ 0x68132fe0 (42 bytes)

void FUN_68132fe0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 200;
  if (*(byte *)(param_1 + 0x4a8) == 0) {
    uVar1 = 300;
  }
  *(byte *)(param_1 + 0x4a8) = *(byte *)(param_1 + 0x4a8) ^ 1;
  FUN_68084c58(param_1,uVar1);
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

