// FUN_67ff6278 @ 0x67ff6278 (184 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff6278(void)

{
  int iVar1;
  
  switch(DAT_82e0b81d) {
  case 0:
  case 1:
  case 2:
  case 3:
    if (_DAT_82e0b7ac == 0) {
      _DAT_83008b04 = 0;
      _DAT_83008b08 = 0x1f;
    }
    else {
      _DAT_83008b04 = 1;
      _DAT_83008b08 = 0xff;
    }
    goto LAB_67ff6334;
  default:
    FUN_6809a3d0(0x1c,(int)(char)_DAT_83008b04,_DAT_83008b08);
    return;
  case 5:
  case 6:
    iVar1 = FUN_68096668(0x82e0b71c);
    _DAT_83008b08 = 0;
    _DAT_83008b04 = 0;
    if (iVar1 != 0) {
      _DAT_83008b08 = 0x1f;
    }
    FUN_6809a3d0(0x1c,0);
    return;
  case 7:
  case 10:
    _DAT_83008b04 = 5;
    break;
  case 8:
    _DAT_83008b04 = 1;
    break;
  case 9:
    _DAT_83008b04 = 0;
    _DAT_83008b08 = 0x1f;
    goto LAB_67ff6334;
  }
  _DAT_83008b08 = 0xff;
LAB_67ff6334:
  FUN_6809a3d0(0x1c,(char)_DAT_83008b04);
  return;
}

