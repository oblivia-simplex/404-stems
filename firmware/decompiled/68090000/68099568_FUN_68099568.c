// FUN_68099568 @ 0x68099568 (190 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68099568(byte param_1,byte param_2,byte param_3)

{
  int iVar1;
  byte *pbVar2;
  
  if (_DAT_82e011a8 != 0) {
    return;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar1 == 2) {
    return;
  }
  pbVar2 = (byte *)FUN_680a88b8(4);
  *pbVar2 = 0x9b;
  pbVar2[1] = param_1 | 0xb0;
  pbVar2[2] = param_2;
  pbVar2[3] = param_3;
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  do {
    iVar1 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar1 << 8);
  _DAT_4018c01c = (uint)*pbVar2;
  do {
    iVar1 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar1 << 8);
  _DAT_4018c01c = (uint)pbVar2[1];
  do {
    iVar1 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar1 << 8);
  _DAT_4018c01c = (uint)pbVar2[2];
  do {
    iVar1 = FUN_6809f9d0(0x4018c000);
  } while (-1 < iVar1 << 8);
  _DAT_4018c01c = (uint)pbVar2[3];
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  FUN_680a88f8(pbVar2);
  return;
}

