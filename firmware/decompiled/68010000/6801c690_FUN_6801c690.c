// FUN_6801c690 @ 0x6801c690 (76 bytes)

void FUN_6801c690(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
                    /* "B:/ROLAND/SP-404MKII" */
                    /* "A:/EXPORT/PROJECT" */
  pcVar2 = s_A__EXPORT_PROJECT_8023c450;
                    /* "SMPL" */
  if (iVar1 == 0) {
    pcVar2 = s_B__ROLAND_SP_404MKII_8023c42b;
  }
                    /* "%s/PROJECT_%02d/%s/" */
  thunk_EXT_FUN_0000e680(param_1,s__s_PROJECT__02d__s__8023c3ec,pcVar2,param_2 + 1,s_SMPL_8023c440);
  return;
}

