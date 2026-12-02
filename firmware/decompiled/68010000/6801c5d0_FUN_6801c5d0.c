// FUN_6801c5d0 @ 0x6801c5d0 (142 bytes)

void FUN_6801c5d0(undefined4 param_1,int param_2)

{
  char local_50 [64];
  
  prm_value_text(&DAT_82e009d0,local_50,0x103,0,(int)(short)param_2);
  FUN_680606a8(local_50);
  if (local_50[0] != '\0') {
                    /* "%s/P%d_%s/%s/" */
                    /* "A:/EXPORT/PROJECT" */
    thunk_EXT_FUN_0000e680
              (param_1,s__s_P_d__s__s__8023c40a,s_A__EXPORT_PROJECT_8023c450,param_2 + 1,local_50,
               s_Count_In_PTN_8023f311 + 9);
    return;
  }
  thunk_EXT_FUN_0000e680(local_50,s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e + 0x12,param_2 + 1);
                    /* "%s/%s/%s/" */
                    /* "A:/EXPORT/PROJECT" */
  thunk_EXT_FUN_0000e680
            (param_1,s__s__s__s__8023c400,s_A__EXPORT_PROJECT_8023c450,local_50,
             s_Count_In_PTN_8023f311 + 9);
  return;
}

