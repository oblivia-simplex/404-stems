// FUN_68162d80 @ 0x68162d80 (38 bytes)

undefined4 FUN_68162d80(int *param_1,int param_2,undefined4 param_3)

{
  if (*(short *)(param_2 + 0x3c) != 0x201) {
    return 0;
  }
  if (*param_1 != 0) {
    func_0x68163838(param_3);
    return 0x20;
  }
  *param_1 = 1;
  return 0x20;
}

