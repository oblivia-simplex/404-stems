// FUN_680796b0 @ 0x680796b0 (32 bytes)

undefined4 FUN_680796b0(int param_1,uint *param_2)

{
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    *param_2 = (uint)((int)((uint)*(ushort *)(param_1 + 0xaa088) << 0x17) < 0);
    return 0;
  }
  return 10;
}

