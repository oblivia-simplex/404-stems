// FUN_67fdc3a8 @ 0x67fdc3a8 (358 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdc3a8(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  do {
    iVar5 = 0;
    do {
      iVar1 = iVar4 * 0x80 + -0x7cff7244;
      if (*(char *)(iVar1 + iVar5) != '\0') {
        pbVar2 = (byte *)FUN_680a88b8(4);
        *pbVar2 = 0x98;
        pbVar2[1] = (byte)iVar4 | 0x80;
        pbVar2[2] = (byte)iVar5;
        pbVar2[3] = 0x40;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)*pbVar2;
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar2[1];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar2[2];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar2[3];
        thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
        FUN_680a88f8(pbVar2);
        *(undefined1 *)(iVar1 + iVar5) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x80);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  iVar4 = 0;
  do {
    if (*(char *)(iVar4 + -0x7cff7454) != '\0') {
      pbVar2 = (byte *)FUN_680a88b8(4);
      pbVar2[0] = 0x98;
      pbVar2[1] = 0x8f;
      pbVar2[2] = (byte)iVar4;
      pbVar2[3] = 0x40;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)*pbVar2;
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)pbVar2[1];
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)pbVar2[2];
      do {
        iVar5 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar5 << 8);
      _DAT_4018c01c = (uint)pbVar2[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar2);
    }
    *(undefined1 *)(iVar4 + -0x7cff7454) = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x80);
  return;
}

