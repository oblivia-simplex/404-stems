// FUN_67fbddc8 @ 0x67fbddc8 (56 bytes)

void FUN_67fbddc8(short *param_1,short *param_2,ushort *param_3,int param_4)

{
  longlong lVar1;
  
  lVar1 = (longlong)((short)(*param_3 << 8 | *param_3 >> 8) * param_4) * 0x68db8bad;
  *param_1 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
  lVar1 = (longlong)(param_4 * (short)(param_3[1] << 8 | param_3[1] >> 8)) * 0x68db8bad;
  *param_2 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
  return;
}

