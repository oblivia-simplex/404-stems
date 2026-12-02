// FUN_67fdf8f0 @ 0x67fdf8f0 (452 bytes)

void FUN_67fdf8f0(char *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  switch(param_2) {
  case 0x7a:
    FUN_68096128(param_1,param_3 != 0);
    return;
  case 0x7b:
    if ((byte)param_1[0x70] == param_3) {
      return;
    }
    param_1[0x71] = (char)param_3;
    if ((byte)param_1[0x70] - 0xd < 2) {
      if (param_3 - 0xd < 2) goto LAB_67fdfaac;
      uVar1 = 0x32;
    }
    else {
      if (1 < param_3 - 0xd) goto LAB_67fdfaac;
      uVar1 = 100;
    }
    *(undefined4 *)(param_1 + 0x48) = uVar1;
LAB_67fdfaac:
    if (*param_1 == '\0') {
      param_1[0x70] = (char)param_3;
      param_1[0x4c] = '\0';
      param_1[0x4d] = '\0';
      param_1[0x4e] = '\0';
      param_1[0x4f] = '\0';
      return;
    }
    param_1[0x4c] = '8';
    param_1[0x4d] = -1;
    param_1[0x4e] = -1;
    param_1[0x4f] = -1;
    return;
  case 0x7c:
    *(uint *)(param_1 + 0x5c) = param_3;
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar4 = (double)VectorSignedToFloat(param_3 - 0x21,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)thunk_EXT_FUN_0001ea28((float)(dVar4 / 12.0));
    dVar4 = DAT_67fdfad0;
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar6 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar3 = (((dVar3 / 10.0) * (double)fVar2) / DAT_67fdfad0) * DAT_67fdfad8;
    *(double *)(param_1 + 0x38) = dVar3 + dVar3;
    fVar2 = (float)thunk_EXT_FUN_0001ea28((float)(dVar6 / 12.0));
    goto LAB_67fdfa4a;
  case 0x7d:
    if (*param_1 == '\0') {
      *(uint *)(param_1 + 0x74) = param_3 * 100;
    }
    *(uint *)(param_1 + 0x198) = param_3 * 100;
    return;
  case 0x7e:
    *(uint *)(param_1 + 0x180) = param_3;
    return;
  case 0x7f:
    if ((byte)param_1[0x70] - 10 < 5) {
      *(uint *)(param_1 + 0x48) = param_3;
      return;
    }
    break;
  case 0x80:
    *(uint *)(param_1 + 8) = param_3;
    return;
  case 0x81:
    *(uint *)(param_1 + 0x60) = param_3;
    dVar3 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)thunk_EXT_FUN_0001ea28((float)(dVar4 / 12.0));
    dVar4 = DAT_67fdfad0;
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar6 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar3 = (((dVar3 / 10.0) * (double)fVar2) / DAT_67fdfad0) * DAT_67fdfad8;
    *(double *)(param_1 + 0x38) = dVar3 + dVar3;
    fVar2 = (float)thunk_EXT_FUN_0001ea28((float)(dVar6 / 12.0));
    param_1[0x58] = '\0';
    param_1[0x59] = '\0';
    param_1[0x5a] = '\0';
    param_1[0x5b] = '\0';
    param_1[0x50] = '\0';
    param_1[0x51] = '\0';
    param_1[0x52] = '\0';
    param_1[0x53] = '\0';
    param_1[0x54] = '\0';
    param_1[0x55] = '\0';
    param_1[0x56] = '\0';
    param_1[0x57] = '\0';
LAB_67fdfa4a:
    *(double *)(param_1 + 0x20) = 1.0 / (dVar4 / ((dVar5 / 10.0) * (double)fVar2));
    return;
  case 0x82:
    *(uint *)(param_1 + 0x10) = param_3;
  }
  return;
}

