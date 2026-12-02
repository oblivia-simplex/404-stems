// FUN_680c6b78 @ 0x680c6b78 (88 bytes)

void FUN_680c6b78(ushort *param_1,int param_2,int param_3,int param_4)

{
  byte local_18;
  byte local_17;
  byte local_16;
  
  FUN_681590d8(param_1,&local_18);
  *param_1 = *(ushort *)(((uint)local_18 + param_2 * 0x20) * 2 + -0x7fe0fa48) |
             *(ushort *)(((uint)local_17 + param_3 * 0x40) * 2 + -0x7fe15ec8) |
             *(ushort *)(((uint)local_16 + param_4 * 0x20) * 2 + -0x7fe19108);
  return;
}

