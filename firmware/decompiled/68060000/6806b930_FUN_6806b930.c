// FUN_6806b930 @ 0x6806b930 (142 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6806b930(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = 0x80222464;
  param_1[0x2d9] = 0x80b0f350;
  param_1[0x2da] = 0xffffffff;
  param_1[0x2db] = 0xffffffff;
  param_1[0x2dc] = 0xffffffff;
  DataMemoryBarrier(0x1f);
  if (((DAT_805916e4 & 1) == 0) && (iVar2 = FUN_680876d4(&DAT_805916e4), iVar2 != 0)) {
    DAT_805916f4 = 0;
    _DAT_805916f8 = 0;
    DAT_80591700 = 0;
    _DAT_80591704 = 0;
    DAT_8059170c = 0;
    _DAT_80591710 = 0;
    FUN_68087730(&DAT_805916e4);
  }
  param_1[0x14] = 0x805916f0;
  param_1[0x15] = 0x805916fc;
  param_1[0x16] = 0x80591708;
  uVar1 = FUN_6803a0a8();
  param_1[0x2dd] = uVar1;
  return param_1;
}

