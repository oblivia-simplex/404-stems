// project_dir_path @ 0x6801f928 (82 bytes)
// Formats "%s/PROJECT_%02d"

/* Formats "%s/PROJECT_%02d" */

void project_dir_path(undefined4 param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (0xf < param_2) {
    param_2 = prj_get_param(0x82e2cd08,0x81,0);
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
                    /* "B:/ROLAND/SP-404MKII" */
                    /* "A:/EXPORT/PROJECT" */
  pcVar2 = s_A__EXPORT_PROJECT_8023c450;
  if (iVar1 == 0) {
    pcVar2 = s_B__ROLAND_SP_404MKII_8023c42b;
  }
                    /* "%s/PROJECT_%02d" */
  (*(code *)0xe681)(param_1,s__s_PROJECT__02d_6801f97c,pcVar2,param_2 + 1);
  return;
}

