// FUN_6812a0f0 @ 0x6812a0f0 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6812a0f0(int param_1)

{
  undefined1 auStack_3e [46];
  
                    /* "Please turn and" */
  FUN_680885c8(_DAT_80249724,1,2,s_Please_turn_and_6812a130);
                    /* "connect USB." */
  FUN_680885c8(_DAT_80249724,1,3,s_connect_USB__6812a140);
  if (*(char *)(param_1 + 0x29) == '\0') {
    return;
  }
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_3e,0x6812a150);
    FUN_6809db98(_DAT_80591b48,0);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,7,0x25,auStack_3e);
  }
  return;
}

