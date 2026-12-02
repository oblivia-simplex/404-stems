// FUN_6811e610 @ 0x6811e610 (52 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6811e610(int param_1)

{
  char *pcVar1;
  undefined1 auStack_3e [46];
  
                    /* "ERP CHECK" */
  FUN_680885c8(_DAT_80249724,1,1,s_ERP_CHECK_6811e644);
                    /* "[ENTER]: Power Off" */
                    /* "Shutdown..." */
  pcVar1 = s_Shutdown____6811e664;
  if (*(char *)(param_1 + 0x22) == '\0') {
    pcVar1 = s__ENTER___Power_Off_6811e650;
  }
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_3e,pcVar1);
    FUN_6809db98(_DAT_80591b48,0);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,7,0x13,auStack_3e);
  }
  return;
}

