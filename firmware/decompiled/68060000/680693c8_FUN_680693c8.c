// FUN_680693c8 @ 0x680693c8 (52 bytes)

bool FUN_680693c8(void)

{
  int iVar1;
  
  thunk_FUN_680a47c8();
  if (DAT_80592244 != '\0') {
    if (DAT_80592244 == '\x01') {
      DAT_80592244 = '\0';
      FUN_680698a8(2);
    }
    else {
      DAT_80592244 = '\x03';
    }
  }
  iVar1 = thunk_EXT_FUN_00004814();
  return iVar1 == 0;
}

