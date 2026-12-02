// FUN_6810a088 @ 0x6810a088 (94 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6810a088(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (cRam82e4e974 != '\0') {
    FUN_680a0058(3);
  }
  if (iRam82e4e968 != 0x13) {
    if ((uRam82dffc78 & 0xfffffffd) == 0) {
      puVar3 = (undefined4 *)FUN_680a88b8(4);
      *puVar3 = 0x10fe01;
      FUN_6809eeb0(puVar3,4);
      FUN_680a88f8(puVar3);
      bVar1 = DAT_80592439;
      _DAT_8024587c = 2;
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      _DAT_80592438 = (ushort)DAT_80592439 << 8;
      DAT_8059243a = 0;
      if (bVar1 == 0) {
        _DAT_80592438 = 0x100;
      }
      uVar2 = FUN_6809a420(0x80591b24);
      return uVar2;
    }
    _DAT_8024587c = 0xfffe;
    _DAT_80592438 = CONCAT11(DAT_80592439,1);
    if (DAT_80592439 == '\0') {
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      _DAT_80592438 = 0x100;
      DAT_8059243a = 0;
    }
    FUN_6809a420(0x80591b24);
    return 1;
  }
  return 0x13;
}

