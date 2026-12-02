// FUN_680532d8 @ 0x680532d8 (476 bytes)

void FUN_680532d8(int param_1,uint param_2,int param_3)

{
  uint in_fpscr;
  float fVar1;
  
  if (param_2 < 0x10) {
    switch(param_2) {
    case 0:
      *(int *)(param_1 + 14000) = (*(int *)(param_1 + 0x36bc) * 0x78) / (param_3 + 0x50) + 1 >> 1;
      *(int *)(param_1 + 0x4d24) = (*(int *)(param_1 + 0x57c4) * 0x3c) / (param_3 + 0x50);
      return;
    case 1:
      *(int *)(param_1 + 0x35b0) = param_3 + 0x1e;
      FUN_67fe2248(param_1 + 0x2988,*(undefined4 *)(param_1 + 0x57dc));
      return;
    case 2:
      *(int *)(param_1 + 0x4b40) = param_3 * 2 + 0x32;
      FUN_67fe21b8(param_1 + 0x4b3c,*(undefined4 *)(param_1 + 0x57dc));
      return;
    case 4:
      fVar1 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(param_1 + 4) = fVar1 / DAT_6805345c;
      return;
    case 5:
      fVar1 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(param_1 + 8) = fVar1 / DAT_6805345c;
      return;
    case 6:
      fVar1 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(param_1 + 0xc) = fVar1 / DAT_6805345c;
      return;
    case 7:
      *(int *)(param_1 + 0x5818) = param_3;
      return;
    case 8:
      *(char *)(param_1 + 0x24) = (char)param_3;
      return;
    case 9:
      *(int *)(param_1 + 0x44) = param_3;
      FUN_67fe2540(param_1 + 0x2988,param_3);
      return;
    case 10:
      *(int *)(param_1 + 0x581c) = param_3;
      if (param_3 != 0) {
        *(undefined4 *)(param_1 + 0x2984) = 2;
        return;
      }
      *(undefined4 *)(param_1 + 0x2984) = 1;
      return;
    case 0xb:
      *(bool *)(param_1 + 0x10) = param_3 != 0;
      *(undefined4 *)(param_1 + 0x5804) = 48000;
      *(undefined4 *)(param_1 + 0x57e4) = 6000;
      *(undefined4 *)(param_1 + 0x57e8) = 0;
      *(undefined4 *)(param_1 + 0x57ec) = 0;
      *(undefined4 *)(param_1 + 0x57f0) = 4000;
      *(undefined4 *)(param_1 + 0x57f4) = 0;
      *(undefined4 *)(param_1 + 0x57f8) = 0;
      *(undefined4 *)(param_1 + 0x57fc) = 0;
      *(undefined4 *)(param_1 + 0x5800) = 0;
      return;
    case 0xc:
      FUN_67fe3898(param_1 + 0x28);
      FUN_67fe26b8(param_1 + 0x2988);
      *(undefined4 *)(param_1 + 0x4d28) = 0;
      *(undefined4 *)(param_1 + 0x4d2c) = 0;
      *(undefined4 *)(param_1 + 0x4b50) = 0;
      *(undefined4 *)(param_1 + 0x4b54) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4d14) = 0;
      thunk_EXT_FUN_0000f89e(param_1 + 0x4d34,0xa84);
      thunk_EXT_FUN_0000f89e(0x82e4e608,0x340);
      thunk_EXT_FUN_0000f89e(0x82e4e2c4,0x340);
      *(undefined4 *)(param_1 + 0x57b8) = 0;
      *(undefined4 *)(param_1 + 0x57bc) = 0;
      *(undefined4 *)(param_1 + 0x57c0) = 0;
      return;
    case 0xd:
      *(int *)(param_1 + 0x35c0) = param_3;
      *(int *)(param_1 + 0x4b48) = param_3;
      return;
    case 0xe:
      FUN_67fe2860(param_1 + 0x2988,param_3);
      *(int *)(param_1 + 0x4b4c) = param_3;
      return;
    case 0xf:
      *(bool *)(param_1 + 0x11) = param_3 != 0;
    }
  }
  return;
}

