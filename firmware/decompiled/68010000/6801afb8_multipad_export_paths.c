// multipad_export_paths @ 0x6801afb8 (76 bytes)
// MULTIPAD export file names (%s/MULTIPAD/%s/PTN_%s-%d/PAD_%s_%02d_%s.WAV)

/* MULTIPAD export file names (%s/MULTIPAD/%s/PTN_%s-%d/PAD_%s_%02d_%s.WAV) */

void multipad_export_paths(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
                    /* "B:/ROLAND/SP-404MKII" */
                    /* "A:/EXPORT/PROJECT" */
  pcVar2 = s_A__EXPORT_PROJECT_8023c450;
  if (iVar1 == 0) {
    pcVar2 = s_B__ROLAND_SP_404MKII_8023c42b;
  }
                    /* "%s/PROJECT_%02d/%s/" */
  thunk_EXT_FUN_0000e680
            (param_1,s__s_PROJECT__02d__s__8023c3ec,pcVar2,param_2 + 1,s_Count_In_PTN_8023f311 + 9);
  return;
}

