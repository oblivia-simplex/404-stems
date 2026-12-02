// FUN_6801d5a0 @ 0x6801d5a0 (142 bytes)

void FUN_6801d5a0(undefined4 param_1,int param_2)

{
  char acStack_50 [64];
  
  prm_value_text(&DAT_82e009d0,acStack_50,0x103,0,(int)(short)param_2);
  FUN_680606a8(acStack_50);
  if (acStack_50[0] != '\0') {
                    /* "%s/P%d_%s/%s" */
                    /* "A:/EXPORT/PROJECT" */
    thunk_EXT_FUN_0000e680
              (param_1,s__s_P_d__s__s_8023c4c9,s_A__EXPORT_PROJECT_8023c450,param_2 + 1,acStack_50,
               s_Count_In_PTN_8023f311 + 9);
    return;
  }
  thunk_EXT_FUN_0000e680(acStack_50,s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e + 0x12,param_2 + 1);
                    /* "%s/%s/%s" */
                    /* "A:/EXPORT/PROJECT" */
  thunk_EXT_FUN_0000e680
            (param_1,s__s__s__s_8023c4c0,s_A__EXPORT_PROJECT_8023c450,acStack_50,
             s_Count_In_PTN_8023f311 + 9);
  return;
}

