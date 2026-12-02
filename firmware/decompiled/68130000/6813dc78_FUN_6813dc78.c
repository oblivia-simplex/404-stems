// FUN_6813dc78 @ 0x6813dc78 (66 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813dc78(int param_1)

{
  char *pcVar1;
  
                    /* "DOWN" */
  pcVar1 = (char *)0x6813dcc4;
  if (*(int *)(param_1 + 0x2c) == 0) {
    pcVar1 = s_DOWN_6813dcbc;
  }
  FUN_680885c8(_DAT_80249724,1,1,0x6813dcc8,pcVar1);
                    /* "BATTERY  : %4d" */
  FUN_680885c8(_DAT_80249724,1,2,s_BATTERY____4d_6813dccc,_DAT_82e4e964);
  return;
}

