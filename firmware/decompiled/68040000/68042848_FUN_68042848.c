// FUN_68042848 @ 0x68042848 (78 bytes)

void FUN_68042848(int param_1,int param_2)

{
  undefined1 auStack_c [4];
  
  if (*(int *)(param_1 + 0xf4) != param_2) {
    if (-1 < param_2) {
      if (param_2 < 0x1000000) {
        FUN_68148a10(auStack_c);
        param_2 = FUN_68148a08();
        param_2 = param_2 + 0x1000000;
      }
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((param_2 + -0x1000000) * 4 + -0x7fde89c8);
      *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x7f22da50);
    }
    *(int *)(param_1 + 0xf4) = param_2;
  }
  return;
}

