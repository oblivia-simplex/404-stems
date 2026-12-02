// FUN_68148a78 @ 0x68148a78 (28 bytes)

void FUN_68148a78(byte *param_1,byte *param_2)

{
  *param_1 = (param_2[1] >> 3 & 0x1c) + (param_2[2] & 0xe0) | *param_2 >> 6;
  return;
}

