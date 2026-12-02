// FUN_67fc334c @ 0x67fc334c (118 bytes)

float FUN_67fc334c(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 extraout_s0;
  uint uVar2;
  
  fVar1 = (float)FUN_67fc3df8(param_1,param_2);
  if ((~((uint)fVar1 >> 0x17) & 0xff) == 0) {
    FUN_67fb41b8(2);
    uVar2 = FUN_67fc3960();
    return (float)((uint)fVar1 & 0x80000000 | uVar2 & 0x7fffffff);
  }
  if (fVar1 == 0.0) {
    FUN_67fb41b8(extraout_s0,2);
    uVar2 = FUN_67fc3970();
    return (float)((uint)fVar1 & 0x80000000 | uVar2 & 0x7fffffff);
  }
  return fVar1;
}

