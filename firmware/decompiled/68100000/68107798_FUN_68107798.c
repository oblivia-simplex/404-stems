// FUN_68107798 @ 0x68107798 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68107798(int param_1)

{
  char *pcVar1;
  undefined1 auStack_2e [30];
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,0x11);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xe);
                    /* "PATTERN CHAIN [%d]" */
                    /* "PATTERN CHAIN [%d](*)" */
  pcVar1 = s_PATTERN_CHAIN___d_____68107834;
  if (iRam82e0d700 == 0) {
    pcVar1 = s_PATTERN_CHAIN___d__68107820;
  }
  thunk_EXT_FUN_0000e680(auStack_2e,pcVar1,_DAT_82e0d6f4 + 1);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,2,auStack_2e);
  if (cRam82e0d705 != '\0') {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "-Waiting-" */
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x78,0xb,s__Waiting__6810784c);
  }
  return;
}

