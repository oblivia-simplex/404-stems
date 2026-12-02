// FUN_67fafc02 @ 0x67fafc02 (82 bytes)

void FUN_67fafc02(ushort *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = param_1[7];
  *param_2 = (uint)(uVar1 >> 8);
  uVar2 = (uint)(uVar1 >> 8) | (uint)param_1[6] << 8;
  *param_2 = uVar2;
  *param_2 = uVar2 | (uint)(byte)param_1[5] << 0x18;
  uVar1 = param_1[5];
  param_2[1] = (uint)(uVar1 >> 8);
  uVar2 = (uint)(uVar1 >> 8) | (uint)param_1[4] << 8;
  param_2[1] = uVar2;
  param_2[1] = uVar2 | (uint)(byte)param_1[3] << 0x18;
  uVar1 = param_1[3];
  param_2[2] = (uint)(uVar1 >> 8);
  uVar2 = (uint)(uVar1 >> 8) | (uint)param_1[2] << 8;
  param_2[2] = uVar2;
  param_2[2] = uVar2 | (uint)(byte)param_1[1] << 0x18;
  uVar1 = param_1[1];
  param_2[3] = (uint)(uVar1 >> 8);
  param_2[3] = (uint)(uVar1 >> 8) | (uint)*param_1 << 8;
  return;
}

