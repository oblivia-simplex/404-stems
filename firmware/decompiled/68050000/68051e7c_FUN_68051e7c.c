// FUN_68051e7c @ 0x68051e7c (102 bytes)

undefined1 FUN_68051e7c(ushort *param_1,ushort *param_2)

{
  short local_28;
  ushort local_26;
  ushort local_24;
  undefined1 local_22;
  short local_1c;
  ushort local_1a;
  ushort local_18;
  
  FUN_6805ce50(&local_1c,&local_28);
  *param_1 = local_18 & 0x1f | (local_1a & 0xf) << 5 | local_1c * 0x200 + 0x8800U;
  *param_2 = (ushort)(((uint)local_24 << 0x1a) >> 0x1b) | (local_26 & 0x3f) << 5 | local_28 << 0xb;
  return local_22;
}

