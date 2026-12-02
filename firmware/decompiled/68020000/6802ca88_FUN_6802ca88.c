// FUN_6802ca88 @ 0x6802ca88 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802ca88(void)

{
  uint uVar1;
  undefined1 local_15;
  
  do {
    do {
      uVar1 = _DAT_805923f4;
    } while (_DAT_805923f4 == 0x5aa55aa5);
    if (_DAT_805923f4 == 0x5aa55aa5) {
      local_15 = 0xff;
    }
    else {
      _DAT_805923f4 = 0x5aa55aa5;
      local_15 = (undefined1)uVar1;
      if ((uVar1 & 0xff) == 0x71) {
        return;
      }
    }
    FUN_68009478(&local_15,1);
  } while( true );
}

