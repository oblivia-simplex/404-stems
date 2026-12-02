// FUN_6805c558 @ 0x6805c558 (84 bytes)

void FUN_6805c558(ushort *param_1,int param_2)

{
  byte local_14;
  byte local_13;
  byte local_12;
  
  FUN_681590d8(param_1,&local_14);
  *param_1 = *(ushort *)(((uint)local_14 + param_2 * 0x20) * 2 + -0x7fe0fa48) |
             *(ushort *)(((uint)local_13 + param_2 * 0x40) * 2 + -0x7fe15ec8) |
             *(ushort *)(((uint)local_12 + param_2 * 0x20) * 2 + -0x7fe19108);
  return;
}

