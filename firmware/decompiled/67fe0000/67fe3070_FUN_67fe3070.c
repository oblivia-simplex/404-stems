// FUN_67fe3070 @ 0x67fe3070 (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fe3070(undefined4 *param_1,int param_2,int param_3,undefined1 param_4)

{
  _DAT_80cfec9c = 0x37a41f0;
  DAT_80cfeca0 = 7;
  DAT_80cfeca1 = (byte)(param_2 >> 0x1c) & 0x7f;
  DAT_80cfeca2 = (byte)((uint)(param_2 << 4) >> 0x19);
  DAT_80cfeca3 = (byte)((uint)(param_2 << 0xb) >> 0x19);
  DAT_80cfeca4 = (byte)((uint)(param_2 << 0x12) >> 0x19);
  DAT_80cfeca5 = (byte)param_2 & 0x7f;
  DAT_80cfeca6 = (byte)(param_3 >> 0x1c) & 0x7f;
  DAT_80cfeca7 = (byte)((uint)(param_3 << 4) >> 0x19);
  DAT_80cfeca8 = (byte)((uint)(param_3 << 0xb) >> 0x19);
  DAT_80cfeca9 = (byte)((uint)(param_3 << 0x12) >> 0x19);
  DAT_80cfecaa = (byte)param_3 & 0x7f;
  DAT_80cfecac = 0xf7;
  DAT_80cfecab = param_4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  (**(code **)*param_1)(param_1,&DAT_80cfec9c,0x11);
  FUN_67fe5fc0(param_1);
  return param_1[3];
}

