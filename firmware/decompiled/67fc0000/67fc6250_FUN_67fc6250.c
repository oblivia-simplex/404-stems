// FUN_67fc6250 @ 0x67fc6250 (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc6250(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  
  _DAT_400d8080 = *(uint *)(param_1 + 4) & 0x3fffffff;
  _DAT_400d8090 = *(uint *)(param_1 + 8) & 0x3fffffff;
  uVar1 = param_1[1] - 2 >> 1;
  if ((uVar1 | (uint)param_1[1] << 0x1f) < 8) {
    uVar2 = *(uint *)(uVar1 * 4 + -0x7fdd23a0);
    uVar1 = *(uint *)(uVar1 * 4 + 0x67fc62fc);
  }
  else {
    uVar1 = 0;
    uVar2 = 0x102000;
  }
  _DAT_400d8170 = _DAT_400d8170 & 0xff7f7fff | uVar1;
  uVar2 = ((_DAT_400d8070 & 0xfffe3fff) + (uint)(ushort)((ushort)param_1[0xc] << 0xe) + 0x10000 &
          0xffffcf80) + (*param_1 & 0x7f) | uVar2;
  do {
    if (((int)uVar2 < 0) || ((int)uVar2 < 0)) break;
  } while (uVar2 < 0x80000000);
  _DAT_400d8070 = uVar2 & 0xfffeffff;
  return;
}

