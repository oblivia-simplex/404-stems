// FUN_68019912 @ 0x68019912 (16 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68019912(void)

{
  int iVar1;
  byte *pbVar2;
  
  thunk_EXT_FUN_0000408c();
  iVar1 = FUN_6809a520();
  if (iVar1 != 0) {
    return;
  }
  pbVar2 = (byte *)FUN_680a88b8(4);
  pbVar2[1] = 0xfc;
  *pbVar2 = 0xaf;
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

