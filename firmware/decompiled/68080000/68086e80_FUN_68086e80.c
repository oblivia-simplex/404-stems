// FUN_68086e80 @ 0x68086e80 (8 bytes)

uint FUN_68086e80(ushort *param_1)

{
  return ((uint)*param_1 << 0x18 | (uint)(*param_1 >> 8) << 0x10) >> 0x10;
}

