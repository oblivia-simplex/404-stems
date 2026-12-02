// FUN_68003790 @ 0x68003790 (272 bytes)

void FUN_68003790(int *param_1,int *param_2,int param_3,int param_4)

{
  *(int *)(param_3 + param_4 * 4) = *param_2 + *param_1;
  param_3 = param_3 + param_4 * 4;
  *param_2 = param_1[0x12];
  *(int *)(param_3 + 0x80) = param_1[1] + param_2[1];
  param_2[1] = param_1[0x13];
  *(int *)(param_3 + 0x100) = param_1[2] + param_2[2];
  param_2[2] = param_1[0x14];
  *(int *)(param_3 + 0x180) = param_1[3] + param_2[3];
  param_2[3] = param_1[0x15];
  *(int *)(param_3 + 0x200) = param_1[4] + param_2[4];
  param_2[4] = param_1[0x16];
  *(int *)(param_3 + 0x280) = param_1[5] + param_2[5];
  param_2[5] = param_1[0x17];
  *(int *)(param_3 + 0x300) = param_1[6] + param_2[6];
  param_2[6] = param_1[0x18];
  *(int *)(param_3 + 0x380) = param_1[7] + param_2[7];
  param_2[7] = param_1[0x19];
  *(int *)(param_3 + 0x400) = param_1[8] + param_2[8];
  param_2[8] = param_1[0x1a];
  *(int *)(param_3 + 0x480) = param_1[9] + param_2[9];
  param_2[9] = param_1[0x1b];
  *(int *)(param_3 + 0x500) = param_1[10] + param_2[10];
  param_2[10] = param_1[0x1c];
  *(int *)(param_3 + 0x580) = param_1[0xb] + param_2[0xb];
  param_2[0xb] = param_1[0x1d];
  *(int *)(param_3 + 0x600) = param_1[0xc] + param_2[0xc];
  param_2[0xc] = param_1[0x1e];
  *(int *)(param_3 + 0x680) = param_1[0xd] + param_2[0xd];
  param_2[0xd] = param_1[0x1f];
  *(int *)(param_3 + 0x700) = param_1[0xe] + param_2[0xe];
  param_2[0xe] = param_1[0x20];
  *(int *)(param_3 + 0x780) = param_1[0xf] + param_2[0xf];
  param_2[0xf] = param_1[0x21];
  *(int *)(param_3 + 0x800) = param_1[0x10] + param_2[0x10];
  param_2[0x10] = param_1[0x22];
  *(int *)(param_3 + 0x880) = param_1[0x11] + param_2[0x11];
  param_2[0x11] = param_1[0x23];
  return;
}

