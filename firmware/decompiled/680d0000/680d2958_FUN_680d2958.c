// FUN_680d2958 @ 0x680d2958 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d2958(int param_1)

{
  char *pcVar1;
  
                    /* "LEFT ROTATION" */
                    /* "RIGHT ROTATION" */
  pcVar1 = s_RIGHT_ROTATION_680d29c4;
  if (*(int *)(param_1 + 0x28) == 0) {
    pcVar1 = s_LEFT_ROTATION_680d29b4;
  }
  FUN_680885c8(_DAT_80249724,1,2,pcVar1);
                    /* "VALUE" */
  FUN_680885c8(_DAT_80249724,1,3,s_VALUE_680d29d4);
                    /* "<<<" */
                    /* ">>>" */
  pcVar1 = s_>>>_680d29e0;
  if (*(int *)(param_1 + 0x28) == 0) {
    pcVar1 = s_<<<_680d29dc;
  }
  FUN_680885c8(_DAT_80249724,7,3,pcVar1);
                    /* "%2d" */
  FUN_680885c8(_DAT_80249724,10,3,s__2d_680d29e4,*(undefined4 *)(param_1 + 0x2c));
  return;
}

