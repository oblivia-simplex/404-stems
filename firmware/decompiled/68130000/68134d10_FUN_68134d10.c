// FUN_68134d10 @ 0x68134d10 (292 bytes)

void FUN_68134d10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_40 [4];
  char acStack_3c [4];
  char acStack_38 [4];
  char acStack_34 [4];
  char acStack_30 [4];
  char acStack_2c [4];
  char acStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "PAD:Clear single STEP" */
                    /* "PAD:Clear single STEP" */
  acStack_40[0] = s_PAD_Clear_single_STEP_68134e38[0];
  acStack_40[1] = s_PAD_Clear_single_STEP_68134e38[1];
  acStack_40[2] = s_PAD_Clear_single_STEP_68134e38[2];
  acStack_40[3] = s_PAD_Clear_single_STEP_68134e38[3];
  acStack_3c[0] = s_PAD_Clear_single_STEP_68134e38[4];
  acStack_3c[1] = s_PAD_Clear_single_STEP_68134e38[5];
  acStack_3c[2] = s_PAD_Clear_single_STEP_68134e38[6];
  acStack_3c[3] = s_PAD_Clear_single_STEP_68134e38[7];
  acStack_38[0] = s_PAD_Clear_single_STEP_68134e38[8];
  acStack_38[1] = s_PAD_Clear_single_STEP_68134e38[9];
  acStack_38[2] = s_PAD_Clear_single_STEP_68134e38[10];
  acStack_38[3] = s_PAD_Clear_single_STEP_68134e38[0xb];
  acStack_34[0] = s_PAD_Clear_single_STEP_68134e38[0xc];
  acStack_34[1] = s_PAD_Clear_single_STEP_68134e38[0xd];
  acStack_34[2] = s_PAD_Clear_single_STEP_68134e38[0xe];
  acStack_34[3] = s_PAD_Clear_single_STEP_68134e38[0xf];
  acStack_2c[0] = s_PAD_Clear_single_STEP_68134e38[0x14];
  acStack_2c[1] = s_PAD_Clear_single_STEP_68134e38[0x15];
  acStack_30[0] = s_PAD_Clear_single_STEP_68134e38[0x10];
  acStack_30[1] = s_PAD_Clear_single_STEP_68134e38[0x11];
  acStack_30[2] = s_PAD_Clear_single_STEP_68134e38[0x12];
  acStack_30[3] = s_PAD_Clear_single_STEP_68134e38[0x13];
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_20 + 5),
               (int)(short)((short)uStack_1c + 5),acStack_40);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
  if (iVar1 < 0x2f) {
                    /* "A/F:Clear EXTSRC from STEPs" */
                    /* "A/F:Clear EXTSRC from STEPs" */
    acStack_40[0] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0];
    acStack_40[1] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[1];
    acStack_40[2] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[2];
    acStack_40[3] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[3];
    acStack_3c[0] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[4];
    acStack_3c[1] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[5];
    acStack_3c[2] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[6];
    acStack_3c[3] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[7];
    acStack_38[0] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[8];
    acStack_38[1] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[9];
    acStack_38[2] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[10];
    acStack_38[3] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0xb];
    acStack_34[0] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0xc];
    acStack_34[1] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0xd];
    acStack_34[2] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0xe];
    acStack_34[3] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0xf];
    acStack_30[0] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x10];
    acStack_30[1] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x11];
    acStack_30[2] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x12];
    acStack_30[3] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x13];
    acStack_2c[0] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x14];
    acStack_2c[1] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x15];
    acStack_2c[2] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x16];
    acStack_2c[3] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x17];
    acStack_28[0] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x18];
    acStack_28[1] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x19];
    acStack_28[2] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x1a];
    acStack_28[3] = s_A_F_Clear_EXTSRC_from_STEPs_68134e6c[0x1b];
  }
  else {
    iVar1 = iVar1 + -0x2f;
    uVar2 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "A/F:Clear %s-%d from STEPs" */
    thunk_EXT_FUN_0000e680(acStack_40,s_A_F_Clear__s__d_from_STEPs_68134e50,uVar2,iVar1 % 0x10 + 1);
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_20 + 5),
               (int)(short)((short)uStack_1c + 0xf),acStack_40);
                    /* "B/G:Clear ALL PAD STEPs" */
                    /* "B/G:Clear ALL PAD STEPs" */
  acStack_40[0] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0];
  acStack_40[1] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[1];
  acStack_40[2] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[2];
  acStack_40[3] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[3];
  acStack_3c[0] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[4];
  acStack_3c[1] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[5];
  acStack_3c[2] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[6];
  acStack_3c[3] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[7];
  acStack_38[0] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[8];
  acStack_38[1] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[9];
  acStack_38[2] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[10];
  acStack_38[3] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0xb];
  acStack_34[0] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0xc];
  acStack_34[1] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0xd];
  acStack_34[2] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0xe];
  acStack_34[3] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0xf];
  acStack_30[0] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x10];
  acStack_30[1] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x11];
  acStack_30[2] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x12];
  acStack_30[3] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x13];
  acStack_2c[0] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x14];
  acStack_2c[1] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x15];
  acStack_2c[2] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x16];
  acStack_2c[3] = s_B_G_Clear_ALL_PAD_STEPs_68134e88[0x17];
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_20 + 5),
               (int)(short)((short)uStack_1c + 0x19),acStack_40);
  return;
}

