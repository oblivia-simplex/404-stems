// FUN_68134c70 @ 0x68134c70 (32 bytes)

bool FUN_68134c70(int param_1,int param_2)

{
  if (param_2 == 0x31) {
    *(undefined2 *)(param_1 + 0x29c) = 0x101;
    FUN_68095ad8();
  }
  return param_2 == 0x31;
}

