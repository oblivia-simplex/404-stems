// FUN_68116fa8 @ 0x68116fa8 (142 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68116fa8(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x68e;
  *param_1 = 0x80227c60;
  param_1[0xe] = 0x80227dc0;
  param_1[0x68e] = 0x80227ddc;
  FUN_680a3d30(0x82dfeed0,0x28,param_1[0x6ab],0xffffffff);
  FUN_680a3d30(0x82dfeed0,0x29,param_1[0x6aa],0xffffffff);
  FUN_6808a9b8(0x82dffc8c,puVar1);
  FUN_6808a9b8(0x82e01148,puVar1);
  FUN_6808a9b8(0x82dfeed4,puVar1);
  if (param_1[0x69b] != 0) {
    FUN_6808a910(param_1 + 0xe,5,1);
    param_1[0x69b] = 0;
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

