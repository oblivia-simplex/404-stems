// FUN_6813fe70 @ 0x6813fe70 (152 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6813fe70(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  
  uRam80d03cba = 0xf7;
  _DAT_80d03cac = 0x27a41f0;
  _DAT_80d03cb0 =
       CONCAT13((byte)((uint)(param_2 << 0x12) >> 0x19),
                CONCAT12((byte)((uint)(param_2 << 0xb) >> 0x19),
                         CONCAT11((byte)((uint)(param_2 << 4) >> 0x19),(char)(param_2 >> 0x1c)))) &
       0xffffff7f;
  DAT_80d03cb5 = (byte)(param_4 >> 0x1c) & 0x7f;
  DAT_80d03cb4 = (byte)param_2 & 0x7f;
  if (param_5 != 0) {
    DAT_80d03cb5 = DAT_80d03cb5 | 0x40;
  }
  DAT_80d03cb6 = (byte)((uint)(param_4 << 4) >> 0x19);
  DAT_80d03cb7 = (byte)((uint)(param_4 << 0xb) >> 0x19);
  DAT_80d03cb8 = (byte)((uint)(param_4 << 0x12) >> 0x19);
  DAT_80d03cb9 = (byte)param_4 & 0x7f;
  thunk_EXT_FUN_0000f64e(0x80d03cba,param_3,param_4);
  puVar1 = (undefined4 *)*param_1;
  *(undefined1 *)(param_4 + -0x7f2fc346) = 0xf7;
  (*(code *)*puVar1)(param_1,&DAT_80d03cac,param_4 + 0xf);
  return 1;
}

