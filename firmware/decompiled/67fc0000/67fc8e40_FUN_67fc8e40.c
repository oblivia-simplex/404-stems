// FUN_67fc8e40 @ 0x67fc8e40 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc8e40(void)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = FUN_6809f9d0(0x4018c000);
  if (iVar1 << 10 < 0) {
    bVar4 = (byte)_DAT_4018c01c & 0x7f;
    bVar2 = (byte)_DAT_4018c01c;
    if ((uRam4018c018 & 0x12) == 2) {
      bVar2 = bVar4;
    }
    uVar5 = (uint)uRam805925e6;
    if ((int)(uRam4018c018 << 0x14) < 0) {
      bVar2 = bVar4;
    }
    uRam805925e6 = uRam805925e6 + 1;
    bVar6 = 3 < uRam805925e6;
    *(byte *)(uVar5 + 0x805925f0) = bVar2;
    if (bVar6) {
      uRam805925e6 = 0;
      puVar3 = puRam80592764 + 1;
      *puRam80592764 = uRam805925f0;
      uRam8059275c = 1;
      puRam80592764 = puVar3;
      if (puVar3 == (undefined4 *)0x80596768) {
        puRam80592764 = (undefined4 *)0x80592768;
      }
      if (puRam80592764 != puRam80592760) {
        thunk_EXT_FUN_00001106(uRam805925ec,1);
      }
    }
  }
  DataSynchronizationBarrier(0xf);
  return;
}

