// FUN_6801fc10 @ 0x6801fc10 (144 bytes)

void FUN_6801fc10(undefined4 param_1,uint param_2)

{
  char local_50 [64];
  
  if (0xf < param_2) {
    param_2 = prj_get_param(0x82e2cd08,0x81,0);
  }
  prm_value_text(&DAT_82e009d0,local_50,0x103,0,(int)(short)param_2);
  FUN_680606a8(local_50);
  if (local_50[0] != '\0') {
                    /* "%s/P%d_%s/" */
                    /* "A:/EXPORT/PROJECT" */
    thunk_EXT_FUN_0000e680
              (param_1,s__s_P_d__s__8023c418,s_A__EXPORT_PROJECT_8023c450,param_2 + 1,local_50);
    return;
  }
  thunk_EXT_FUN_0000e680(local_50,s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e + 0x12,param_2 + 1);
                    /* "A:/EXPORT/PROJECT" */
  thunk_EXT_FUN_0000e680(param_1,s__s_P_d__s__s__8023c40a + 7,s_A__EXPORT_PROJECT_8023c450,local_50)
  ;
  return;
}

