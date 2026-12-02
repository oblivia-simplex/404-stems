// FUN_67fe21b8 @ 0x67fe21b8 (60 bytes)

void FUN_67fe21b8(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  
  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (param_2 * 0x3c) / (int)param_1[1];
  *param_1 = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = -(float)param_1[2] / fVar2;
  param_1[0x78] = iVar1 >> 2;
  param_1[0x79] = iVar1;
  param_1[0x7a] = 10000;
  param_1[0x7b] = 0;
  return;
}

