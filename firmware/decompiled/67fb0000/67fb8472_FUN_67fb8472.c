// FUN_67fb8472 @ 0x67fb8472 (24 bytes)

uint FUN_67fb8472(int param_1,uint param_2)

{
  if (0x7fffffff < param_2) {
    return *(uint *)(param_1 + 0x18);
  }
  return param_2 >> (uint)((int)*(uint *)(param_1 + 0x18) < (int)param_2);
}

