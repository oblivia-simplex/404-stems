// FUN_67fb06d8 @ 0x67fb06d8 (44 bytes)

void FUN_67fb06d8(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  param_2 = param_2 >> 2;
  if ((uint)param_1[0x24] >> 2 < param_2) {
    param_2 = (uint)param_1[0x24] >> 2;
  }
  uVar1 = *(uint *)(*param_1 + 0x44);
  if (param_3 == 1) {
    param_2 = uVar1 & 0xffffff00 | param_2;
  }
  else {
    param_2 = uVar1 & 0xff00ffff | param_2 << 0x10;
  }
  *(uint *)(*param_1 + 0x44) = param_2;
  return;
}

