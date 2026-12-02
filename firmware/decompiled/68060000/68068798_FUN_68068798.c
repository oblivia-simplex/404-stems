// FUN_68068798 @ 0x68068798 (22 bytes)

void FUN_68068798(byte *param_1,byte param_2,uint param_3,uint param_4)

{
  *param_1 = (param_2 & 0xe0) + ((byte)(param_3 >> 3) & 0x1c) | (byte)(param_4 >> 6);
  return;
}

