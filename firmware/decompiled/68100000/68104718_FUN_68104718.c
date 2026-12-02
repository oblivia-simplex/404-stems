// FUN_68104718 @ 0x68104718 (28 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68104718(void)

{
  short sVar1;
  int iVar2;
  
  switch(iRam80591bbc + iRam80591bc0 * 4) {
  case 0:
    sVar1 = 0x35;
    break;
  case 1:
    sVar1 = 0x37;
    break;
  case 2:
    sVar1 = 0x36;
    break;
  case 3:
    iVar2 = FUN_68087cd0();
    if (iVar2 != 0) {
      return;
    }
    sVar1 = 0x2e;
    break;
  case 4:
    iVar2 = FUN_68087cd0();
    if (iVar2 != 0) {
      return;
    }
    sVar1 = 0x33;
    break;
  case 5:
    iVar2 = FUN_68087cd0();
    if (iVar2 != 0) {
      return;
    }
    sVar1 = 0x38;
    break;
  default:
    return;
  }
  if (sVar1 == 1) {
    iVar2 = FUN_6809a520();
    if (iVar2 != 0) {
      return;
    }
    thunk_EXT_FUN_0000e668(s_REQUEST_TOP_680a00d8);
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  DAT_80592438 = 0;
  DAT_8059243a = 0;
  if (DAT_80592439 == '\0') {
    DAT_80592439 = '\x01';
  }
  _DAT_8024587c = sVar1;
  FUN_6809a420(0x80591b24);
  if (sVar1 == 0x13) {
    FUN_680a3d30(0x82dfeed0,0x276,0,1);
    FUN_680a3d30(0x82dfeed0,0x276,0,2);
    return;
  }
  return;
}

