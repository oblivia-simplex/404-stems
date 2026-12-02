// FUN_68075e50 @ 0x68075e50 (396 bytes)

undefined4 FUN_68075e50(int param_1,short *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  char in_ZR;
  
  if ((in_ZR == '\0') && (param_2 != (short *)0x0)) {
    *param_2 = (*(ushort *)(param_1 + 0x21c) >> 9) + 0x7bc;
    param_2[1] = (ushort)(((uint)*(ushort *)(param_1 + 0x21c) << 0x17) >> 0x1c);
    param_2[2] = *(byte *)(param_1 + 0x21c) & 0x1f;
    param_2[3] = *(ushort *)(param_1 + 0x21a) >> 0xb;
    param_2[4] = (ushort)(((uint)*(ushort *)(param_1 + 0x21a) << 0x15) >> 0x1a);
    param_2[5] = (*(byte *)(param_1 + 0x21a) & 0x1f) << 1;
    param_2[6] = (ushort)*(byte *)(param_1 + 0x218);
    param_2[9] = (*(ushort *)(param_1 + 0x228) >> 9) + 0x7bc;
    param_2[10] = (ushort)(((uint)*(ushort *)(param_1 + 0x228) << 0x17) >> 0x1c);
    param_2[0xb] = *(byte *)(param_1 + 0x228) & 0x1f;
    param_2[0xc] = *(ushort *)(param_1 + 0x226) >> 0xb;
    param_2[0xd] = (ushort)(((uint)*(ushort *)(param_1 + 0x226) << 0x15) >> 0x1a);
    param_2[0xe] = (*(byte *)(param_1 + 0x226) & 0x1f) << 1;
    if (*(char *)(*(int *)(param_1 + 0x22c) + 0x2d) == '\x03') {
      param_2[0xf] = (ushort)*(byte *)(param_1 + 0x225);
    }
    else {
      param_2[0xf] = 0;
    }
    param_2[0x12] = (*(ushort *)(param_1 + 0x222) >> 9) + 0x7bc;
    param_2[0x13] = (ushort)(((uint)*(ushort *)(param_1 + 0x222) << 0x17) >> 0x1c);
    param_2[0x14] = *(byte *)(param_1 + 0x222) & 0x1f;
    if (*(char *)(*(int *)(param_1 + 0x22c) + 0x2d) == '\x03') {
      param_2[0x15] = *(ushort *)(param_1 + 0x220) >> 0xb;
      param_2[0x16] = (ushort)(((uint)*(ushort *)(param_1 + 0x220) << 0x15) >> 0x1a);
      param_2[0x17] = (*(byte *)(param_1 + 0x220) & 0x1f) << 1;
      param_2[0x18] = 0;
      param_2[7] = *(byte *)(param_1 + 0x21e) & 0x80;
      bVar1 = *(byte *)(param_1 + 0x21e);
      if ((int)((uint)bVar1 << 0x18) < 0) {
        if ((int)((uint)bVar1 << 0x19) < 0) {
          uVar2 = bVar1 | 0xff80;
        }
        else {
          uVar2 = bVar1 & 0x3f;
        }
        sVar3 = uVar2 * 0xf;
      }
      else {
        sVar3 = 0;
      }
      param_2[8] = sVar3;
      param_2[0x10] = *(byte *)(param_1 + 0x22a) & 0x80;
      bVar1 = *(byte *)(param_1 + 0x22a);
      if ((int)((uint)bVar1 << 0x18) < 0) {
        if ((int)((uint)bVar1 << 0x19) < 0) {
          uVar2 = bVar1 | 0xff80;
        }
        else {
          uVar2 = bVar1 & 0x3f;
        }
        sVar3 = uVar2 * 0xf;
      }
      else {
        sVar3 = 0;
      }
      param_2[0x11] = sVar3;
      param_2[0x19] = *(byte *)(param_1 + 0x224) & 0x80;
      bVar1 = *(byte *)(param_1 + 0x224);
      if ((int)((uint)bVar1 << 0x18) < 0) {
        if ((int)((uint)bVar1 << 0x19) < 0) {
          uVar2 = bVar1 | 0xff80;
        }
        else {
          uVar2 = bVar1 & 0x3f;
        }
        sVar3 = uVar2 * 0xf;
      }
      else {
        sVar3 = 0;
      }
      param_2[0x1a] = sVar3;
    }
    else {
      param_2[0x15] = -1;
      param_2[0x16] = -1;
      param_2[0x17] = -1;
      param_2[0x18] = -1;
      param_2[7] = -1;
      param_2[8] = 0;
      param_2[0x10] = -1;
      param_2[0x11] = 0;
      param_2[0x19] = -1;
      param_2[0x1a] = 0;
    }
    return 0;
  }
  return 10;
}

