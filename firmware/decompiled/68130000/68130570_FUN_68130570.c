// FUN_68130570 @ 0x68130570 (264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68130570(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_68093c90();
  *param_1 = 0x8022ab28;
  param_1[0xe] = 0x8022ac98;
  param_1[0x68e] = 0x8022acb4;
  param_1[0x69b] = &DAT_8022acc4;
  param_1[0x6a9] = 0xffffffff;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x69c) = 0;
  param_1[0x6a0] = 0;
  FUN_680a6c90(&DAT_82dffc88,0x77,0xb,0);
  do {
    FUN_680a6c90(&DAT_82dffc88,0x8e,0,(int)(short)iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa1);
  iVar2 = 0;
  FUN_680a6c90(&DAT_82dffc88,0x8d,0,0);
  FUN_680a8190(&DAT_82dffc88,0x79,0);
  do {
    FUN_680a6c90(&DAT_82dffc88,0x90,0,(int)(short)iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa2);
  FUN_680a6c90(&DAT_82dffc88,0x91,0,100);
  FUN_680a6c90(&DAT_82dffc88,0x92,0,100);
  FUN_68091e10(0x82dffc8c,param_1 + 0x68e);
  _DAT_802496f0 = 0xffff;
  FUN_6808d860(0x32);
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  param_1[0x6a1] = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  param_1[0x6a2] = uVar1;
  (**(code **)param_1[0x69b])(param_1 + 0x69b,0,0,0);
  return param_1;
}

