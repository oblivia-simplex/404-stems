// FUN_67ffd6c8 @ 0x67ffd6c8 (68 bytes)

void FUN_67ffd6c8(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 1) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1 << (param_2 & 0xff);
  }
  if ((int)(param_3 << 0x1e) < 0) {
    iVar1 = param_1 + param_2 * 0x20;
    *(ushort *)(iVar1 + 0x101c) = *(ushort *)(iVar1 + 0x101c) | 2;
  }
  if (-1 < (int)(param_3 << 0x1d)) {
    return;
  }
  param_1 = param_1 + param_2 * 0x20;
  *(ushort *)(param_1 + 0x101c) = *(ushort *)(param_1 + 0x101c) | 4;
  return;
}

