// FUN_680b0380 @ 0x680b0380 (100 bytes)

void FUN_680b0380(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  undefined4 local_14;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  fVar1 = (float)thunk_EXT_FUN_0001ebf0(DAT_680b03e4,&local_14);
  *(undefined4 *)(param_1 + 0x10) = 0x3727c5ac;
  *(undefined4 *)(param_1 + 0x14) = 0;
  fVar2 = (float)VectorSignedToFloat(local_14,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0x24) =
       (fVar2 + (fVar1 * (3.0 - fVar1) + -2.0) * DAT_680b03e8) / (*(float *)(param_1 + 0x20) + 1.0);
  thunk_EXT_FUN_0000f89e(*(undefined4 *)(param_1 + 0x28),0x10000);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

