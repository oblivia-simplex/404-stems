// FUN_68034c60 @ 0x68034c60 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68034c60(undefined4 param_1,int param_2,uint *param_3,uint *param_4,int param_5)

{
  uint uVar1;
  
  if (param_2 == 0xb) {
    uVar1 = _DAT_802178a4 >> (param_5 << 3 & 0xffU);
    *param_3 = _DAT_802178a0 >> (param_5 << 3 & 0xffU) & 0xff;
    *param_4 = uVar1 & 0xff;
    return;
  }
  if (param_2 != 0x138) {
    if (param_2 == 0x13d) {
      *param_3 = 0;
      *param_4 = 1;
      return;
    }
    uVar1 = *(uint *)(param_2 * 0xc + -0x7fde87e0);
    *param_3 = *(uint *)(param_2 * 0xc + -0x7fde87e4);
    *param_4 = uVar1;
    return;
  }
  uVar1 = (uint)DAT_802186c0;
  *param_3 = (uint)DAT_802186bc;
  *param_4 = uVar1;
  return;
}

