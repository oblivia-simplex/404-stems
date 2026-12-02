// FUN_67fb2d08 @ 0x67fb2d08 (30 bytes)

int FUN_67fb2d08(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_67fb2b14();
  if (((int)((uint)*(byte *)(*piVar1 + param_1) << 0x1c) < 0) && (param_1 != 0xdf)) {
    return param_1 + -0x20;
  }
  return param_1;
}

