// FUN_6805f610 @ 0x6805f610 (160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805f610(byte param_1,byte param_2,byte param_3)

{
  byte *pbVar1;
  int iVar2;
  
  if (_DAT_82e011a8 != 0) {
    return;
  }
  pbVar1 = (byte *)FUN_680a88b8(4);
  *pbVar1 = 0x99;
  pbVar1[1] = param_1 | 0x90;
  pbVar1[2] = param_2;
  pbVar1[3] = param_3;
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)*pbVar1;
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)pbVar1[1];
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)pbVar1[2];
  do {
    iVar2 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar2 << 8);
  _DAT_4018c01c = (uint)pbVar1[3];
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  FUN_680a88f8(pbVar1);
  return;
}

