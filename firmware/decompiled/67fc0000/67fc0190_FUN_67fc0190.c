// FUN_67fc0190 @ 0x67fc0190 (4 bytes)

int FUN_67fc0190(uint param_1)

{
  return (int)(short)((ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff);
}

