// FUN_68011920 @ 0x68011920 (168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68011920(void)

{
  int iVar1;
  uint uVar2;
  
  uRam80592480 = uRam80592480 + iRam80592560;
  uRam80592484 = uRam80592484 + 1;
  iVar1 = FUN_6809a520();
  uVar2 = 4999;
  if (iVar1 != 0) {
    uVar2 = 499;
  }
  if (uRam80592484 <= uVar2) {
    return;
  }
  _DAT_82e4e964 = uRam80592480 / uVar2;
  if (iRam82e4e968 == 0x12) {
    uRam82e4e960 = _DAT_82e4e964;
    if (iRam82e4e970 == 0) {
      if (_DAT_82e4e964 < 0x80d) {
        FUN_680a0058(3);
      }
      else if ((_DAT_82e4e964 < 0x8fd) && (cRam82e4e95c == '\0')) {
        uRam80592478 = 0;
        FUN_680880f8(0x8300a3e4,0x40);
        cRam82e4e95c = '\x01';
      }
    }
    else {
      iRam82e4e970 = iRam82e4e970 + -1;
    }
  }
  else {
    uRam82e4e960 = 0xffffffff;
  }
  uRam8059247c = uRam80592480 / uVar2 >> 2;
  uRam80592480 = 0;
  uRam80592484 = 0;
  return;
}

