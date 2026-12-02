// FUN_67fb41c4 @ 0x67fb41c4 (26 bytes)

int FUN_67fb41c4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_67fb2b14();
  if ((int)((uint)*(byte *)(*piVar1 + param_1) << 0x1b) < 0) {
    return param_1 + 0x20;
  }
  return param_1;
}

