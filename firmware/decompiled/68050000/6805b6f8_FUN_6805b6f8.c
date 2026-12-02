// FUN_6805b6f8 @ 0x6805b6f8 (404 bytes)

undefined4 FUN_6805b6f8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 auStack_2b8 [32];
  char acStack_278 [4];
  char acStack_274 [4];
  char acStack_270 [4];
  char acStack_26c [4];
  char acStack_268 [4];
  char cStack_264;
  char cStack_238;
  char cStack_237;
  char cStack_236;
  char cStack_38;
  char cStack_37;
  char cStack_36;
  
  if (*param_1 < 0x172) {
                    /* "B:/ROLAND/SP-404MKII" */
    acStack_278 = (char  [4])s_B__ROLAND_SP_404MKII_802454e0._0_4_;
    acStack_274 = (char  [4])s_B__ROLAND_SP_404MKII_802454e0._4_4_;
    acStack_270 = (char  [4])s_B__ROLAND_SP_404MKII_802454e0._8_4_;
    acStack_26c = (char  [4])s_B__ROLAND_SP_404MKII_802454e0._12_4_;
    acStack_268 = (char  [4])s_B__ROLAND_SP_404MKII_802454e0._16_4_;
    cStack_264 = s_B__ROLAND_SP_404MKII_802454e0[0x14];
    if (param_2 == 0) {
      thunk_EXT_FUN_0000f4a8(*param_1 * 0x40 + -0x7d1b1528,acStack_278);
      *param_1 = *param_1 + 1;
    }
                    /* "%s%s%02d" */
                    /* "B:/ROLAND/SP-404MKII" */
                    /* "/PROJECT_" */
    thunk_EXT_FUN_0000e680
              (acStack_278,s__s_s_02d_8023d114,s_B__ROLAND_SP_404MKII_802454e0,s__PROJECT__8023d0fa,
               param_2 + 1);
    thunk_EXT_FUN_0000f4a8(*param_1 * 0x40 + -0x7d1b1528,acStack_278);
    *param_1 = *param_1 + 1;
    iVar1 = thunk_FUN_6809a84c(acStack_278);
    if (iVar1 != 0) {
      iVar2 = FUN_6809a398(iVar1,&cStack_238);
      if (0 < iVar2) {
                    /* "SMPL" */
        do {
          if (((cStack_238 != '.') ||
              ((cStack_237 != '\0' && ((cStack_237 != '.' || (cStack_236 != '\0')))))) &&
             ((cStack_38 != '.' ||
              ((cStack_37 != '\0' && ((cStack_37 != '.' || (cStack_36 != '\0')))))))) {
            uVar3 = FUN_68096358(&cStack_238);
            iVar2 = thunk_EXT_FUN_0000f948(uVar3,s_SMPL_8023c440);
            if (iVar2 != 0) {
              uVar3 = FUN_68096358(&cStack_238);
              iVar2 = thunk_EXT_FUN_0000f948(uVar3,s_Count_In_PTN_8023f311 + 9);
              if (iVar2 != 0) {
                uVar3 = FUN_68096358(&cStack_238);
                    /* "PICTURE" */
                iVar2 = thunk_EXT_FUN_0000f948(uVar3,s_PICTURE_8023c423);
                if (iVar2 != 0) goto LAB_6805b7f0;
              }
            }
            thunk_EXT_FUN_0000f4a8(auStack_2b8,acStack_278);
            iVar2 = thunk_EXT_FUN_0000f562();
            *(undefined2 *)((int)auStack_2b8 + iVar2) = 0x2f;
            uVar3 = FUN_68096358(&cStack_238);
            thunk_EXT_FUN_0000f636(auStack_2b8,uVar3);
            thunk_EXT_FUN_0000f4a8(*param_1 * 0x40 + -0x7d1b1528,auStack_2b8);
            *param_1 = *param_1 + 1;
          }
LAB_6805b7f0:
          iVar2 = FUN_6809a398(iVar1,&cStack_238);
        } while (0 < iVar2);
      }
      thunk_FUN_6809a83c(iVar1);
      return 1;
    }
  }
  return 0xffffffff;
}

