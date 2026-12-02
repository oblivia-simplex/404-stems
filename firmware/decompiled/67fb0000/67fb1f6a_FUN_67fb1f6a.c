// FUN_67fb1f6a @ 0x67fb1f6a (20 bytes)

int FUN_67fb1f6a(int *param_1)

{
  if (param_1[0x43] != 0) {
    return param_1[0x43];
  }
  return param_1[*param_1 * 2 + 1];
}

