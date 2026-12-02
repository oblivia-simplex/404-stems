// FUN_68131fe0 @ 0x68131fe0 (658 bytes)

void FUN_68131fe0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [20];
  undefined1 auStack_b0 [20];
  undefined1 auStack_9c [20];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [32];
  char acStack_64 [12];
  uint uStack_58;
  char acStack_54 [16];
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_34 = *(undefined4 *)(param_1 + 4);
  uStack_28 = *(undefined4 *)(param_1 + 0x10);
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  uStack_30 = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_34);
  FUN_68087a80(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_34,(int)(short)uStack_30,
               (int)(short)uStack_2c,(int)(short)uStack_30);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  uStack_38 = uRam8022dadc;
  uStack_3c = uRam8022dad8;
  uStack_44 = uRam8022dad0;
  iStack_40 = iRam8022dad4;
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_44);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "SHIFT:OTHER" */
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_44 + 5),
               (int)(short)((short)iStack_40 + 2),s_SHIFT_OTHER_68132278);
  FUN_68093370(&DAT_82dffc88,0x4b,auStack_88,param_1 + 0xa0,0);
  FUN_680a8190(&DAT_82dffc88,0x49,0);
  iVar1 = FUN_6809f938();
  iVar5 = *(int *)(param_1 + 0xbc);
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  uVar3 = FUN_6809eaa8((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c)) >> 4);
                    /* "Ptn:%s%d" */
  thunk_EXT_FUN_0000e680(acStack_64,s_Ptn__s_d_68132284,uVar3,iVar5 % 0x10 + 1);
  iVar5 = *(int *)(param_1 + 0x9c);
  if (4 < iVar1) {
    iVar5 = iVar5 / 2;
  }
                    /* "BAR:%d/%d" */
  thunk_EXT_FUN_0000e680(auStack_84,s_BAR__d__d_68132290,iVar5 + 1,uVar2);
  ptn_settings_labels(&DAT_82dffc88,auStack_9c,0x9b,0);
  FUN_6808c770(&DAT_82dffc88,auStack_b0,0x9b,*(undefined4 *)(param_1 + 0xb4),0);
                    /* "%s:%s" */
  thunk_EXT_FUN_0000e680(auStack_c4,s__s__s_6813229c,auStack_9c,auStack_b0);
  uStack_d4 = 0x5d;
  iStack_d0 = iStack_40 + 1;
  uStack_cc = 0x80;
  iStack_c8 = iStack_40 + 7;
  uStack_e4 = 0x40;
  iStack_e0 = iStack_40 + 8;
  iStack_d8 = iStack_40 + 0xf;
  uStack_dc = 0x80;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_d4);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x3a,(int)(short)((short)iStack_d0 + 1),acStack_64);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x5c,(int)(short)((short)iStack_d0 + 1),auStack_84);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_e4);
  if (0 < *(int *)(param_1 + 0xb4)) {
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x40,(int)(short)((short)iStack_e0 + 2),auStack_c4)
    ;
  }
  uVar4 = *(uint *)(param_1 + 0xa4);
  if ((int)uVar4 < 0) {
    if (uVar4 != 0xffffffff) {
      return;
    }
    if (*(int *)(param_1 + 0xb0) == 1) {
                    /* "EXT SRC:HOLD STEP" */
                    /* "EXT SRC:HOLD STEP" */
      acStack_64[0] = s_EXT_SRC_HOLD_STEP_681322a4[0];
      acStack_64[1] = s_EXT_SRC_HOLD_STEP_681322a4[1];
      acStack_64[2] = s_EXT_SRC_HOLD_STEP_681322a4[2];
      acStack_64[3] = s_EXT_SRC_HOLD_STEP_681322a4[3];
      acStack_64[4] = s_EXT_SRC_HOLD_STEP_681322a4[4];
      acStack_64[5] = s_EXT_SRC_HOLD_STEP_681322a4[5];
      acStack_64[6] = s_EXT_SRC_HOLD_STEP_681322a4[6];
      acStack_64[7] = s_EXT_SRC_HOLD_STEP_681322a4[7];
      acStack_64[8] = s_EXT_SRC_HOLD_STEP_681322a4[8];
      acStack_64[9] = s_EXT_SRC_HOLD_STEP_681322a4[9];
      acStack_64[10] = s_EXT_SRC_HOLD_STEP_681322a4[10];
      acStack_64[0xb] = s_EXT_SRC_HOLD_STEP_681322a4[0xb];
      uStack_58._0_1_ = s_EXT_SRC_HOLD_STEP_681322a4[0xc];
      uStack_58._1_1_ = s_EXT_SRC_HOLD_STEP_681322a4[0xd];
      uStack_58._2_1_ = s_EXT_SRC_HOLD_STEP_681322a4[0xe];
      uStack_58._3_1_ = s_EXT_SRC_HOLD_STEP_681322a4[0xf];
      acStack_54[0] = s_EXT_SRC_HOLD_STEP_681322a4[0x10];
      acStack_54[1] = s_EXT_SRC_HOLD_STEP_681322a4[0x11];
    }
    else {
      uStack_58 = uStack_58 & 0xffffff00;
      builtin_strncpy(acStack_64 + 8,"TRIG",4);
      builtin_strncpy(acStack_64 + 4,"SRC:",4);
      builtin_strncpy(acStack_64,"EXT ",4);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xb0);
    uVar2 = FUN_6809eaa8(uVar4 >> 4);
                    /* "%s-%d : HOLD STEP" */
                    /* "%s-%d : TRIG" */
    pcVar6 = s__s__d___TRIG_681322cc;
    if (iVar1 == 1) {
      pcVar6 = s__s__d___HOLD_STEP_681322b8;
    }
    thunk_EXT_FUN_0000e680(acStack_64,pcVar6,uVar2,*(int *)(param_1 + 0xa4) % 0x10 + 1);
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_44 + 5),
               (int)(short)((short)iStack_40 + 10),acStack_64);
  return;
}

