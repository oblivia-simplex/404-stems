// FUN_681438f8 @ 0x681438f8 (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681438f8(void)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)FUN_680a88b8(4);
  pbVar1[0] = 1;
  pbVar1[1] = 0xff;
  pbVar1[2] = 0;
  pbVar1[3] = 0x10;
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
  if (_DAT_80245824 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245824,pbVar1 + -4);
  return;
}

