// FUN_68094ad8 @ 0x68094ad8 (120 bytes)

void FUN_68094ad8(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  if (0x7f < param_2) {
    param_2 = prj_get_param(0x82e2cd08,0x81,0);
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
                    /* "B:/ROLAND/SP-404MKII/PROJECT_%02d" */
                    /* "A:/EXPORT/PROJECT/PROJECT_%02d" */
  pcVar2 = s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e;
  if (iVar1 == 0) {
    pcVar2 = s_B__ROLAND_SP_404MKII_PROJECT__02_8023c46c;
  }
  thunk_EXT_FUN_0000e680(param_1,pcVar2,param_2 + 1);
  iVar1 = thunk_EXT_FUN_0000f562(param_1);
  iVar3 = param_1 + iVar1;
  *(undefined4 *)(param_1 + iVar1) = 0x4441502f;
  *(undefined1 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 4) = 0x464e4f43;
  *(undefined4 *)(iVar3 + 8) = 0x4e49422e;
  return;
}

