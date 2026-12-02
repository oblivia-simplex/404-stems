// FUN_67fb1ba8 @ 0x67fb1ba8 (22 bytes)

void FUN_67fb1ba8(uint *param_1,uint *param_2)

{
  param_2[1] = (uint)param_1;
  *param_2 = *param_1;
  *(uint *)(*param_1 + 4) = *(byte *)(*param_1 + 4) & 1 | (uint)param_2;
  *param_1 = (uint)param_2;
  return;
}

