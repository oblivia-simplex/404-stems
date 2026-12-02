// FUN_6808a638 @ 0x6808a638 (108 bytes)

void FUN_6808a638(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if (0x7f < param_2) {
    param_2 = prj_get_param(0x82e2cd08,0x81,0);
  }
  if (param_3 == 0) {
                    /* "A:/IMPORT/PROJECT_%02d" */
    thunk_EXT_FUN_0000e680(param_1,s_A__IMPORT_PROJECT__02d_6808a6a8,param_2 + 1);
    return;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
  if (iVar1 != 0) {
                    /* "A:/EXPORT/PROJECT/PROJECT_%02d" */
    thunk_EXT_FUN_0000e680(param_1,s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e,param_2 + 1);
    return;
  }
                    /* "B:/ROLAND/SP-404MKII/PROJECT_%02d" */
  thunk_EXT_FUN_0000e680(param_1,s_B__ROLAND_SP_404MKII_PROJECT__02_8023c46c,param_2 + 1);
  return;
}

