// FUN_67ffd710 @ 0x67ffd710 (42 bytes)

ushort FUN_67ffd710(int param_1,int param_2)

{
  ushort uVar1;
  
  param_1 = param_1 + param_2 * 0x20;
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x101c) << 0x18)) {
    uVar1 = *(ushort *)(param_1 + 0x1016);
    if (0x7fffffff < (uint)(int)*(short *)(param_1 + 0x1016)) {
      uVar1 = uVar1 & 0x1ff;
    }
    if (-1 < *(short *)(param_1 + 0x1016)) {
      uVar1 = uVar1 & 0x7fff;
    }
    return uVar1;
  }
  return 0;
}

