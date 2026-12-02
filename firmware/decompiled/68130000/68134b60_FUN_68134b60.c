// FUN_68134b60 @ 0x68134b60 (48 bytes)

bool FUN_68134b60(int param_1,int param_2)

{
  if (param_2 == 0x31) {
    if (*(char *)(param_1 + 0x29c) != '\0') {
      FUN_68001230((int)*(short *)(param_1 + 0x2a0));
    }
    *(undefined2 *)(param_1 + 0x29c) = 0;
    FUN_68095ad8(param_1);
  }
  return param_2 == 0x31;
}

