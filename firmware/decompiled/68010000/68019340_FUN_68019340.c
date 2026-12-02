// FUN_68019340 @ 0x68019340 (178 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68019340(uint param_1,byte param_2)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if ((param_1 < 4) && (iVar1 != 2)) {
    pbVar2 = (byte *)FUN_680a88b8(4);
    pbVar2[3] = param_2;
    pbVar2[0] = 0x9b;
    pbVar2[1] = 0xb0;
    pbVar2[2] = (char)param_1 + 0x1b;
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
    _DAT_802496f0 = 0xffff;
  }
  return;
}

