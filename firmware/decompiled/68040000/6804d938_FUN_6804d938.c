// FUN_6804d938 @ 0x6804d938 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6804d938(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0x8021daf4;
  param_1[0xe] = 0x8021dc68;
  param_1[0x68e] = 0x8021dc84;
  param_1[0x69b] = &DAT_8021dc94;
  _DAT_80591be4 = 0;
  FUN_6808a9b8(0x82dffc8c,param_1 + 0x68e);
  FUN_6808a9b8(0x805919f8,param_1 + 0x68e);
  if ((int)param_1[0x6b3] < 2) {
    uVar1 = sys_get(&DAT_80591adc,9,1);
    FUN_680a6c90(&DAT_82dffc88,0x46,uVar1,0);
    uVar1 = sys_get(&DAT_80591adc,0xb,1);
    FUN_680a6c90(&DAT_82dffc88,0x45,uVar1,0);
  }
  if (_DAT_805925a4 == 1) {
    FUN_6808a8c0(param_1,0);
  }
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

