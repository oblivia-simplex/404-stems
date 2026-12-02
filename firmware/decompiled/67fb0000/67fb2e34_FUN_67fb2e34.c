// FUN_67fb2e34 @ 0x67fb2e34 (18 bytes)

uint FUN_67fb2e34(uint param_1,int *param_2)

{
  if (*param_2 << 0x15 < 0) {
    param_1 = param_1 & 0xff;
  }
  else if (*param_2 << 0x17 < 0) {
    return param_1 & 0xffff;
  }
  return param_1;
}

