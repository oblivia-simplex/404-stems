// FUN_680fe418 @ 0x680fe418 (208 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fe418(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 auStack_3e [42];
  
                    /* "DEL    REMAIN" */
  FUN_680885c8(_DAT_80249724,1,2,s_DEL_REMAIN_680fe4e8);
                    /* "B/G    SHIFT" */
  FUN_680885c8(_DAT_80249724,1,3,s_B_G_SHIFT_680fe4f8);
                    /* "HOLD   EXTSRC" */
  FUN_680885c8(_DAT_80249724,1,4,s_HOLD_EXTSRC_680fe508);
  pcVar2 = (char *)0x80245139;
  pcVar3 = s_LED_Glow_8023f27b + 8;
  pcVar1 = pcVar2;
  if (*(char *)(param_1 + 0x28) == '\0') {
    pcVar1 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,0,2,pcVar1);
  pcVar1 = pcVar2;
  if (*(char *)(param_1 + 0x29) == '\0') {
    pcVar1 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,7,2,pcVar1);
  pcVar1 = pcVar2;
  if (*(char *)(param_1 + 0x2a) == '\0') {
    pcVar1 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,0,3,pcVar1);
  pcVar1 = pcVar2;
  if (*(char *)(param_1 + 0x2b) == '\0') {
    pcVar1 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,7,3,pcVar1);
  pcVar1 = pcVar2;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    pcVar1 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,0,4,pcVar1);
  if (*(char *)(param_1 + 0x2d) == '\0') {
    pcVar2 = pcVar3;
  }
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_3e,pcVar2);
    FUN_6809db98(_DAT_80591b48,0);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,0x2b,0x25,auStack_3e);
  }
  return;
}

