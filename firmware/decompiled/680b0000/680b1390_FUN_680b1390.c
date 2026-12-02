// FUN_680b1390 @ 0x680b1390 (184 bytes)

undefined4 * FUN_680b1390(undefined4 *param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  undefined4 uStack_14;
  
  uVar1 = uRam680b1448;
  param_1[6] = 0x3c0;
  param_1[7] = 0x3a888889;
  param_1[8] = 0xbf7d70a4;
  param_1[2] = 0xbf7d70a4;
  *param_1 = 0x3ba3d70a;
  param_1[1] = 0x3ba3d70a;
  param_1[3] = 0;
  fVar2 = (float)thunk_EXT_FUN_0001ebf0(uVar1,&uStack_14);
  param_1[4] = 0x3727c5ac;
  param_1[5] = 0;
  fVar3 = (float)VectorSignedToFloat(uStack_14,(byte)(in_fpscr >> 0x16) & 3);
  param_1[9] = (fVar3 + (fVar2 * (3.0 - fVar2) + -2.0) * fRam680b144c) / ((float)param_1[8] + 1.0);
  FUN_681359e8(param_1 + 0xc,0x200);
  param_1[0x12] = 0x10;
  uVar1 = thunk_FUN_6809e5d4(0x40);
  param_1[0x15] = uVar1;
  thunk_EXT_FUN_0000f89e(uVar1,0x40);
  param_1[0x16] = 0x40;
  uVar1 = thunk_FUN_6809e5d4(0x10000);
  param_1[10] = uVar1;
  thunk_EXT_FUN_0000f89e(uVar1,0x10000);
  param_1[0xb] = 0;
  return param_1;
}

