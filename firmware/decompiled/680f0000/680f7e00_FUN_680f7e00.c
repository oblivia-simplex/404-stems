// FUN_680f7e00 @ 0x680f7e00 (214 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f7e00(undefined2 *param_1)

{
  uint in_fpscr;
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (1 < *(byte *)(param_1 + 0x38) - 0xd) {
    dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar3 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2e) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar1 = (float)thunk_EXT_FUN_0001ea28((float)(dVar3 / 12.0));
    dVar3 = DAT_680f7ed8;
    dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar5 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2e) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar2 = (((dVar2 / 10.0) * (double)fVar1) / DAT_680f7ed8) * DAT_680f7ee0;
    *(double *)(param_1 + 0x1c) = dVar2 + dVar2;
    fVar1 = (float)thunk_EXT_FUN_0001ea28((float)(dVar5 / 12.0));
    *(double *)(param_1 + 0x10) = 1.0 / (dVar3 / ((dVar4 / 10.0) * (double)fVar1));
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  _DAT_802496f0 = 0xffff;
  *(undefined4 *)(param_1 + 0xce) = 1000;
  *(undefined4 *)(param_1 + 0xd0) = 1000;
  *(undefined4 *)(param_1 + 0xd2) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd6) = 0xffffffff;
  return;
}

