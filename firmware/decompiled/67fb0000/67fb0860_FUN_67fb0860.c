// FUN_67fb0860 @ 0x67fb0860 (42 bytes)

void FUN_67fb0860(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 & 0xff);
  FUN_67fa8ec4();
  *param_1 = *param_1 & ~uVar1;
  FUN_67fa8ed2();
  if (param_1[1] != 0) {
    FUN_67fa57f6(param_1[2],uVar1);
    return;
  }
  return;
}

