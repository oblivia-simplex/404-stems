// FUN_67fb1d38 @ 0x67fb1d38 (64 bytes)

undefined4 FUN_67fb1d38(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_2 + 0x22);
  FUN_67fb1f5c(param_2,param_1 + uVar1 * 2 + 1);
  param_1[0x42] = param_1[0x42] | 1 << uVar1;
  if ((int)((uint)*(byte *)(param_2 + 0x24) << 0x1e) < 0) {
    param_1[0x43] = param_2;
  }
  if ((int)uVar1 < (int)*param_1) {
    *param_1 = uVar1;
    return 1;
  }
  return 0;
}

