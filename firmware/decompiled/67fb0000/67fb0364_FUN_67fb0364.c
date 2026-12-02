// FUN_67fb0364 @ 0x67fb0364 (30 bytes)

void FUN_67fb0364(int *param_1,undefined4 *param_2)

{
  int extraout_r3;
  
  *param_2 = *(undefined4 *)(*param_1 + 4);
  FUN_67fad30c(param_1,0x40);
  *(uint *)(extraout_r3 + 4) = *(uint *)(extraout_r3 + 4) & 0xffff;
  *(uint *)(extraout_r3 + 4) = *(uint *)(extraout_r3 + 4) | 0x10000;
  return;
}

