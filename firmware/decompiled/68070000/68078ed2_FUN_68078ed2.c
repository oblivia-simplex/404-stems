// FUN_68078ed2 @ 0x68078ed2 (30 bytes)

undefined4 FUN_68078ed2(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_68078f94;
  *(undefined4 *)(DAT_68078f94 + 0x14) = *param_1;
  *(undefined4 *)(iVar1 + 0x18) = param_1[1];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[2];
  *(undefined4 *)(iVar1 + 0x20) = param_1[3];
  *(undefined4 *)(iVar1 + 0x24) = param_1[4];
  *(undefined4 *)(iVar1 + 0x28) = param_1[5];
  return 0;
}

