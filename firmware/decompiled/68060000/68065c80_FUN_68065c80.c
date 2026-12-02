// FUN_68065c80 @ 0x68065c80 (24 bytes)

undefined4 FUN_68065c80(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xc))) {
    return *(undefined4 *)(param_1 + param_2 * 4 + 0x39c);
  }
  return 0;
}

