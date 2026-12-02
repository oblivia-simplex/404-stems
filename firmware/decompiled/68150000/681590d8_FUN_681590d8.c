// FUN_681590d8 @ 0x681590d8 (20 bytes)

void FUN_681590d8(ushort *param_1,byte *param_2)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  param_2[2] = (byte)uVar1 & 0x1f;
  param_2[1] = (byte)(((uint)uVar1 << 0x15) >> 0x1a);
  *param_2 = (byte)(uVar1 >> 0xb);
  return;
}

