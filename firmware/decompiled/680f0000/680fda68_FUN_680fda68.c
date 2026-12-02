// FUN_680fda68 @ 0x680fda68 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fda68(int param_1)

{
  undefined1 auStack_3e [30];
  char *pcStack_20;
  
  pcStack_20 = s_XITEM_HELP_BUTTON_80240126 + 0xf;
                    /* "MUTE: %s" */
  if (*(int *)(param_1 + 0x28) == 0) {
    pcStack_20 = (char *)0x80241cf5;
  }
  FUN_680885c8(_DAT_80249724,1,2,s_MUTE___s_680fdad4);
                    /* "ATT : %s" */
  pcStack_20 = s_XITEM_HELP_BUTTON_80240126 + 0xf;
  if (*(int *)(param_1 + 0x2c) == 0) {
    pcStack_20 = (char *)0x80241cf5;
  }
  FUN_680885c8(_DAT_80249724,1,3,s_ATT____s_680fdae0);
                    /* "[DEL] MUTE ON/OFF" */
  FUN_680885c8(_DAT_80249724,1,5,s__DEL__MUTE_ON_OFF_680fdaec);
                    /* "[REC] ATT  ON/OFF" */
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_3e,s__REC__ATT_ON_OFF_680fdb00);
    FUN_6809db98(_DAT_80591b48,0);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,7,0x37,auStack_3e);
  }
  return;
}

