// FUN_6804d7b8 @ 0x6804d7b8 (368 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6804d7b8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_68093c90();
  *param_1 = 0x8021daf4;
  param_1[0xe] = 0x8021dc68;
  param_1[0x68e] = 0x8021dc84;
  param_1[0x69b] = &DAT_8021dc94;
  *(undefined1 *)(param_1 + 0x69c) = 0;
  param_1[0x6a3] = 0;
  *(undefined1 *)(param_1 + 0x6bb) = 0;
  param_1[0x6bc] = 10;
  param_1[0x6bd] = 0;
  param_1[0x6be] = 0xffffffff;
  param_1[0x6c3] = 0;
  param_1[0x6bf] = 0;
  param_1[0x6c0] = 0;
  param_1[0x6c1] = 0;
  *(undefined1 *)(param_1 + 0x6c2) = 0;
  iVar1 = _DAT_82dffc88;
  _DAT_80591be4 = 0;
  param_1[0x6a0] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6a4) = 1;
  iVar1 = (**(code **)(iVar1 + 8))(&DAT_82dffc88,0x2f,0);
  DAT_80591bcd = iVar1 == 6;
  *(undefined1 *)((int)param_1 + 0x1a91) = DAT_80591bcd;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if (iVar1 == 0) {
    FUN_6809dae0();
  }
  iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar1 != 6) {
    FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
    uVar2 = sys_get(&DAT_80591adc,9,1);
    FUN_680a6c90(&DAT_82dffc88,0x46,uVar2,0);
    uVar2 = sys_get(&DAT_80591adc,0xb,1);
    FUN_680a6c90(&DAT_82dffc88,0x45,uVar2,0);
  }
  DAT_80591bce = 0;
  param_1[0x6ae] = 0xffffffff;
  param_1[0x6af] = 0xffffffff;
  param_1[0x6b0] = 0xffffffff;
  param_1[0x6b1] = 0xffffffff;
  param_1[0x6b2] = 0xffffffff;
  param_1[0x6b3] = 0xffffffff;
  FUN_68091e10(0x82dffc8c,param_1 + 0x68e);
  FUN_68091e10(0x805919f8,param_1 + 0x68e);
  (**(code **)param_1[0x69b])(param_1 + 0x69b,0,0,0);
  _DAT_802496f0 = 0xffff;
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x95,0);
  param_1[0x6c1] = (uint)(iVar1 != 0);
  return param_1;
}

