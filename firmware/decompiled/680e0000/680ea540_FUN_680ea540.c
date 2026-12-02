// FUN_680ea540 @ 0x680ea540 (98 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ea540(void)

{
  char *pcVar1;
  
                    /* "Connect OUT to IN" */
  FUN_680885c8(_DAT_80249724,1,2,s_Connect_OUT_to_IN_680ea5a8);
  if (_DAT_805925e8 == 0) {
    pcVar1 = (char *)0x80244ace;
  }
  else if (_DAT_805925e8 < 5) {
    pcVar1 = (char *)0x680ea5bc;
  }
  else if (_DAT_805925e8 < 9) {
    pcVar1 = (char *)0x680ea5c0;
  }
  else {
                    /* "..." */
    pcVar1 = (char *)0x680ea5c8;
    if (_DAT_805925e8 < 0xd) {
      pcVar1 = s_____680ea5c4;
    }
  }
  FUN_680885c8(_DAT_80249724,1,4,0x680ea5cc,pcVar1);
  return;
}

