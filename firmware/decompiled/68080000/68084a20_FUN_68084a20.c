// FUN_68084a20 @ 0x68084a20 (26 bytes)

void FUN_68084a20(char *param_1,uint param_2)

{
  *param_1 = ((byte)(param_2 >> 0xb) & 0x1c) +
             ((byte)(param_2 >> 0x10) & 0xe0 | (byte)((param_2 & 0xff) >> 6));
  return;
}

