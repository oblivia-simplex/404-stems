// FUN_68083bb8 @ 0x68083bb8 (16 bytes)

byte * FUN_68083bb8(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    return param_1 + 4;
  }
  return (byte *)(*(int *)(param_1 + 8) + 8);
}

