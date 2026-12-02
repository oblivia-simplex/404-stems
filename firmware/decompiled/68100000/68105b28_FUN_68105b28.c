// FUN_68105b28 @ 0x68105b28 (206 bytes)

void FUN_68105b28(int param_1)

{
  undefined4 uVar1;
  char acStack_40 [4];
  char acStack_3c [4];
  char acStack_38 [4];
  char acStack_34 [4];
  char acStack_30 [4];
  char acStack_2c [4];
  char acStack_28 [8];
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_18 = *(undefined4 *)(param_1 + 4);
  uStack_c = *(undefined4 *)(param_1 + 0x10);
  uStack_10 = *(undefined4 *)(param_1 + 0xc);
  uStack_14 = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_18);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  if (*(int *)(param_1 + 0xa0) != 0) {
                    /* "CHROMATIC INPUT " */
                    /* "CHROMATIC INPUT " */
    acStack_40[0] = s_CHROMATIC_INPUT_68105bfc[0];
    acStack_40[1] = s_CHROMATIC_INPUT_68105bfc[1];
    acStack_40[2] = s_CHROMATIC_INPUT_68105bfc[2];
    acStack_40[3] = s_CHROMATIC_INPUT_68105bfc[3];
    acStack_3c[0] = s_CHROMATIC_INPUT_68105bfc[4];
    acStack_3c[1] = s_CHROMATIC_INPUT_68105bfc[5];
    acStack_3c[2] = s_CHROMATIC_INPUT_68105bfc[6];
    acStack_3c[3] = s_CHROMATIC_INPUT_68105bfc[7];
    acStack_38[0] = s_CHROMATIC_INPUT_68105bfc[8];
    acStack_38[1] = s_CHROMATIC_INPUT_68105bfc[9];
    acStack_38[2] = s_CHROMATIC_INPUT_68105bfc[10];
    acStack_38[3] = s_CHROMATIC_INPUT_68105bfc[0xb];
    acStack_30[0] = s_CHROMATIC_INPUT_68105bfc[0x10];
    acStack_34[0] = s_CHROMATIC_INPUT_68105bfc[0xc];
    acStack_34[1] = s_CHROMATIC_INPUT_68105bfc[0xd];
    acStack_34[2] = s_CHROMATIC_INPUT_68105bfc[0xe];
    acStack_34[3] = s_CHROMATIC_INPUT_68105bfc[0xf];
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,(int)(short)((short)uStack_14 + 1),acStack_40)
    ;
    return;
  }
  if (*(int *)(param_1 + 0x9c) < 0) {
                    /* "DEST:-- PLEASE SELECT PAD" */
                    /* "DEST:-- PLEASE SELECT PAD" */
    acStack_40[0] = s_DEST____PLEASE_SELECT_PAD_68105c10[0];
    acStack_40[1] = s_DEST____PLEASE_SELECT_PAD_68105c10[1];
    acStack_40[2] = s_DEST____PLEASE_SELECT_PAD_68105c10[2];
    acStack_40[3] = s_DEST____PLEASE_SELECT_PAD_68105c10[3];
    acStack_3c[0] = s_DEST____PLEASE_SELECT_PAD_68105c10[4];
    acStack_3c[1] = s_DEST____PLEASE_SELECT_PAD_68105c10[5];
    acStack_3c[2] = s_DEST____PLEASE_SELECT_PAD_68105c10[6];
    acStack_3c[3] = s_DEST____PLEASE_SELECT_PAD_68105c10[7];
    acStack_38[0] = s_DEST____PLEASE_SELECT_PAD_68105c10[8];
    acStack_38[1] = s_DEST____PLEASE_SELECT_PAD_68105c10[9];
    acStack_38[2] = s_DEST____PLEASE_SELECT_PAD_68105c10[10];
    acStack_38[3] = s_DEST____PLEASE_SELECT_PAD_68105c10[0xb];
    acStack_34[0] = s_DEST____PLEASE_SELECT_PAD_68105c10[0xc];
    acStack_34[1] = s_DEST____PLEASE_SELECT_PAD_68105c10[0xd];
    acStack_34[2] = s_DEST____PLEASE_SELECT_PAD_68105c10[0xe];
    acStack_34[3] = s_DEST____PLEASE_SELECT_PAD_68105c10[0xf];
    acStack_30[0] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x10];
    acStack_30[1] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x11];
    acStack_30[2] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x12];
    acStack_30[3] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x13];
    acStack_2c[0] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x14];
    acStack_2c[1] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x15];
    acStack_2c[2] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x16];
    acStack_2c[3] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x17];
    acStack_28[0] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x18];
    acStack_28[1] = s_DEST____PLEASE_SELECT_PAD_68105c10[0x19];
  }
  else {
    FUN_680963c8(*(int *)(param_1 + 0x9c),&uStack_1c,&iStack_20);
    uVar1 = FUN_6809eaa8(uStack_1c);
                    /* "DEST:%s-%d REC TO EXPORT" */
    thunk_EXT_FUN_0000e680(acStack_40,s_DEST__s__d_REC_TO_EXPORT_68105c2c,uVar1,iStack_20 + 1);
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_18,
               (int)(short)((short)uStack_14 + 1),acStack_40);
  return;
}

