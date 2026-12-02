// FUN_6801a4a0 @ 0x6801a4a0 (372 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801a4a0(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  if (((_DAT_82e011a8 == 0) && (iVar2 = FUN_6809ef98(0x82e01144,0x5d,0), iVar2 != 2)) &&
     (iVar2 = sys_get(&DAT_80591adc,0x1c5,0), iVar2 != 0)) {
    bVar1 = (char)param_2 + 0x30;
    if (param_3 == 0) {
      if (*(char *)(param_2 + -0x7cff7424) != '\0') {
        pbVar3 = (byte *)FUN_680a88b8(4);
        pbVar3[0] = 0x98;
        pbVar3[1] = 0x8f;
        pbVar3[2] = bVar1;
        pbVar3[3] = 0x40;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)*pbVar3;
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar3[1];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar3[2];
        do {
          iVar2 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar2 << 8);
        _DAT_4018c01c = (uint)pbVar3[3];
        thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
        FUN_680a88f8(pbVar3);
        *(undefined1 *)(param_2 + -0x7cff7424) = 0;
        return;
      }
    }
    else if (*(char *)(param_2 + -0x7cff7424) == '\0') {
      pbVar3 = (byte *)FUN_680a88b8(4);
      pbVar3[0] = 0x99;
      pbVar3[1] = 0x9f;
      pbVar3[2] = bVar1;
      pbVar3[3] = (byte)param_3;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)*pbVar3;
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar3[1];
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar3[2];
      do {
        iVar2 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar2 << 8);
      _DAT_4018c01c = (uint)pbVar3[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar3);
      *(byte *)(param_2 + -0x7cff7424) = (byte)param_3;
      return;
    }
  }
  return;
}

