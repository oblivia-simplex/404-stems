// FUN_680f7d50 @ 0x680f7d50 (158 bytes)

void FUN_680f7d50(int param_1)

{
  uint in_fpscr;
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar1 = (float)thunk_EXT_FUN_0001ea28((float)(dVar3 / 12.0));
  dVar3 = DAT_680f7df0;
  dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3);
  dVar5 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,(byte)(in_fpscr >> 0x16) & 3)
  ;
  dVar2 = (((dVar2 / 10.0) * (double)fVar1) / DAT_680f7df0) * DAT_680f7df8;
  *(double *)(param_1 + 0x38) = dVar2 + dVar2;
  fVar1 = (float)thunk_EXT_FUN_0001ea28((float)(dVar5 / 12.0));
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(double *)(param_1 + 0x20) = 1.0 / (dVar3 / ((dVar4 / 10.0) * (double)fVar1));
  return;
}

