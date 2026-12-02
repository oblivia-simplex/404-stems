// FUN_680947b8 @ 0x680947b8 (168 bytes)

void FUN_680947b8(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_5c [64];
  
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
                    /* "A:/EXPORT/PROJECT" */
                    /* "B:/ROLAND/SP-404MKII" */
                    /* "%s/PROJECT_%02d/%s/" */
  param_1 = param_1 + 1;
                    /* "SMPL" */
  pcVar2 = s_A__EXPORT_PROJECT_8023c450;
  if (iVar1 == 0) {
    pcVar2 = s_B__ROLAND_SP_404MKII_8023c42b;
  }
  thunk_EXT_FUN_0000e680(auStack_5c,s__s_PROJECT__02d__s__8023c3ec,pcVar2,param_1,s_SMPL_8023c440);
  FUN_6808a6c0(auStack_5c);
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
  pcVar2 = s_A__EXPORT_PROJECT_8023c450;
  if (iVar1 == 0) {
    pcVar2 = s_B__ROLAND_SP_404MKII_8023c42b;
  }
  thunk_EXT_FUN_0000e680
            (auStack_5c,s__s_PROJECT__02d__s__8023c3ec,pcVar2,param_1,s_Count_In_PTN_8023f311 + 9);
  FUN_6808a6c0(auStack_5c);
                    /* "PICTURE" */
  thunk_EXT_FUN_0000e680
            (auStack_5c,s__s_PROJECT__02d__s__8023c3ec,s_B__ROLAND_SP_404MKII_8023c42b,param_1,
             s_PICTURE_8023c423);
  FUN_6808a6c0(auStack_5c);
  return;
}

