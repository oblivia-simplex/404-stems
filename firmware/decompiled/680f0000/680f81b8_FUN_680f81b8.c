// FUN_680f81b8 @ 0x680f81b8 (176 bytes)

void FUN_680f81b8(int param_1)

{
  uint in_fpscr;
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (1 < *(byte *)(param_1 + 0x70) - 0xd) {
    dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar3 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar1 = (float)thunk_EXT_FUN_0001ea28((float)(dVar3 / 12.0));
    dVar3 = dRam680f8268;
    dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar5 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar2 = (((dVar2 / 10.0) * (double)fVar1) / dRam680f8268) * dRam680f8270;
    *(double *)(param_1 + 0x38) = dVar2 + dVar2;
    fVar1 = (float)thunk_EXT_FUN_0001ea28((float)(dVar5 / 12.0));
    *(double *)(param_1 + 0x20) = 1.0 / (dVar3 / ((dVar4 / 10.0) * (double)fVar1));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

