// FUN_68077378 @ 0x68077378 (46 bytes)

byte FUN_68077378(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  if ((param_1 != 0xffff) && (param_1 != 0)) {
    bVar1 = (byte)(param_2 / 0xf);
    if (param_2 < 0) {
      bVar1 = 0x80 - ~(bVar1 - 1);
    }
    bVar1 = bVar1 | 0x80;
  }
  return bVar1;
}

