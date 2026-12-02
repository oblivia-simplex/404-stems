// FUN_68096128 @ 0x68096128 (366 bytes)

void FUN_68096128(byte *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (*param_1 == param_2) {
    return;
  }
  if (param_2 == 0) {
    param_1[0x4c] = 0x38;
    param_1[0x4d] = 0xff;
    param_1[0x4e] = 0xff;
    param_1[0x4f] = 0xff;
    param_1[1] = 1;
    param_1[0x194] = 0xff;
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x74);
    param_1[0x19c] = 0xe8;
    param_1[0x19d] = 3;
    param_1[0x19e] = 0;
    param_1[0x19f] = 0;
    return;
  }
  if (param_1[3] != 0) {
    return;
  }
  uVar1 = (uint)param_1[0x70];
  if (1 < uVar1 - 0xd) {
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar6 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)thunk_EXT_FUN_0001ea28((float)(dVar6 / 12.0));
    dVar6 = DAT_680962a0;
    dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar8 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (((dVar5 / 10.0) * (double)fVar4) / DAT_680962a0) * DAT_680962a8;
    *(double *)(param_1 + 0x38) = dVar5 + dVar5;
    fVar4 = (float)thunk_EXT_FUN_0001ea28((float)(dVar8 / 12.0));
    uVar1 = (uint)param_1[0x70];
    *(double *)(param_1 + 0x20) = 1.0 / (dVar6 / ((dVar7 / 10.0) * (double)fVar4));
  }
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (uVar1 - 6 < 9) {
    iVar2 = *(int *)(param_1 + 0x10);
    param_1[0x18c] = 0;
    param_1[0x18d] = 0;
    param_1[0x18e] = 0;
    param_1[399] = 0;
    *(float *)(param_1 + 0x188) = (float)*(double *)(param_1 + 0x20);
    *(int *)(param_1 + 400) = iVar2;
    if (iVar2 < 4) {
      uVar3 = 0x3e800000;
    }
    else if (iVar2 < 7) {
      uVar3 = 0x3f000000;
    }
    else {
      uVar3 = 0x3f800000;
    }
  }
  else {
    if (5 < uVar1) goto LAB_68096290;
    iVar2 = *(int *)(param_1 + 0x10);
    *(float *)(param_1 + 0x188) = (float)*(double *)(param_1 + 0x38);
    param_1[0x18c] = 0;
    param_1[0x18d] = 0;
    param_1[0x18e] = 0;
    param_1[399] = 0;
    *(int *)(param_1 + 400) = iVar2;
    if (iVar2 < 4) {
      uVar3 = 0x3fc90fdb;
    }
    else if (iVar2 < 7) {
      uVar3 = 0x40490fdb;
    }
    else {
      uVar3 = 0x40c90fdb;
    }
  }
  *(undefined4 *)(param_1 + 0x184) = uVar3;
LAB_68096290:
  param_1[0x4c] = 200;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *param_1 = (byte)param_2;
  param_1[1] = 0;
  return;
}

