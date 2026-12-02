// FUN_67fbdd90 @ 0x67fbdd90 (56 bytes)

void FUN_67fbdd90(short *param_1,short *param_2,ushort *param_3,ushort *param_4,int param_5)

{
  longlong lVar1;
  
  lVar1 = (longlong)((short)(*param_3 << 8 | *param_3 >> 8) * param_5) * 0x68db8bad;
  *param_1 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
  lVar1 = (longlong)((short)(*param_4 << 8 | *param_4 >> 8) * param_5) * 0x68db8bad;
  *param_2 = (short)(uint)((ulonglong)lVar1 >> 0x2c) - (short)(lVar1 >> 0x3f);
  return;
}

