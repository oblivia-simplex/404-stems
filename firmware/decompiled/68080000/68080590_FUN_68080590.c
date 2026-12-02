// FUN_68080590 @ 0x68080590 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68080590(int param_1,undefined4 param_2,int param_3,undefined1 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  uint in_fpscr;
  float fVar2;
  
  fVar1 = DAT_68080600;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  *(char *)(param_1 + 0x30) = (char)param_3;
  fVar2 = (float)VectorUnsignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 0x3c) = param_4;
  *(undefined1 *)(param_1 + 4) = 1;
  if (param_3 != 2) {
    param_3 = 1;
  }
  _DAT_80b60834 = 0;
  _DAT_80b60838 = param_3 * 7;
  _DAT_80b6083c = param_3 << 3;
  _DAT_80b60830 = (int)((fVar2 * fVar1) / DAT_68080604);
  _DAT_80b60840 = param_3;
  thunk_EXT_FUN_0000f89e(0x80b60844,0x800);
  FUN_6802fa40(param_1,*(undefined4 *)(param_1 + 0x34),param_6);
  return;
}

