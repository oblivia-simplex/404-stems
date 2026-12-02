// FUN_68066ec8 @ 0x68066ec8 (40 bytes)

undefined1 FUN_68066ec8(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + -0x7fe1b538);
  if (bVar1 < 0x40) {
    return 3;
  }
  if ((char)bVar1 < '\0') {
    return bVar1 < 0xc0;
  }
  return 2;
}

