// FUN_681300e0 @ 0x681300e0 (446 bytes)

void FUN_681300e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_54 [4];
  uint uStack_50;
  uint uStack_4c;
  char acStack_48 [4];
  char acStack_44 [4];
  char cStack_40;
  
  FUN_6809db98(param_2,0x1d);
  FUN_6809dad8(param_2,0xffffff,0);
  FUN_68088750(param_2,0,0x23,0x80,0x29);
  FUN_68088750(param_2,0,0x2b,0x50,0x40);
  if (*(int *)(param_1 + 0x1aa4) == -1) {
                    /* "Select a Pattern" */
                    /* "Select a Pattern" */
    acStack_54[0] = s_Select_a_Pattern_681302b4[0];
    acStack_54[1] = s_Select_a_Pattern_681302b4[1];
    acStack_54[2] = s_Select_a_Pattern_681302b4[2];
    acStack_54[3] = s_Select_a_Pattern_681302b4[3];
    uStack_50._0_1_ = s_Select_a_Pattern_681302b4[4];
    uStack_50._1_1_ = s_Select_a_Pattern_681302b4[5];
    uStack_50._2_1_ = s_Select_a_Pattern_681302b4[6];
    uStack_50._3_1_ = s_Select_a_Pattern_681302b4[7];
    uStack_4c._0_1_ = s_Select_a_Pattern_681302b4[8];
    uStack_4c._1_1_ = s_Select_a_Pattern_681302b4[9];
    uStack_4c._2_1_ = s_Select_a_Pattern_681302b4[10];
    uStack_4c._3_1_ = s_Select_a_Pattern_681302b4[0xb];
    acStack_48[0] = s_Select_a_Pattern_681302b4[0xc];
    acStack_48[1] = s_Select_a_Pattern_681302b4[0xd];
    acStack_48[2] = s_Select_a_Pattern_681302b4[0xe];
    acStack_48[3] = s_Select_a_Pattern_681302b4[0xf];
    acStack_44[0] = s_Select_a_Pattern_681302b4[0x10];
    FUN_6809dba0(param_2,5,0x2e,acStack_54);
  }
  else {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    uVar3 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "Ptn:%s-%d" */
    thunk_EXT_FUN_0000e680(acStack_54,s_Ptn__s__d_681302a0,uVar3,iVar2 % 0x10 + 1);
    FUN_6809aa60(param_2,0x16,0x2e,acStack_54);
                    /* "Meas:%d" */
    thunk_EXT_FUN_0000e680(acStack_54,s_Meas__d_681302ac,*(undefined4 *)(param_1 + 0x1a94));
    FUN_6809aa60(param_2,0x3f,0x2e,acStack_54);
  }
  FUN_68088750(param_2,0,0x1f,0x80,0x29);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
  if (iVar1 != 0) {
                    /* "DELETE PAD FROM LOOP" */
                    /* "DELETE PAD FROM LOOP" */
    acStack_54[0] = s_DELETE_PAD_FROM_LOOP_681302c8[0];
    acStack_54[1] = s_DELETE_PAD_FROM_LOOP_681302c8[1];
    acStack_54[2] = s_DELETE_PAD_FROM_LOOP_681302c8[2];
    acStack_54[3] = s_DELETE_PAD_FROM_LOOP_681302c8[3];
    uStack_50._0_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[4];
    uStack_50._1_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[5];
    uStack_50._2_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[6];
    uStack_50._3_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[7];
    uStack_4c._0_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[8];
    uStack_4c._1_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[9];
    uStack_4c._2_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[10];
    uStack_4c._3_1_ = s_DELETE_PAD_FROM_LOOP_681302c8[0xb];
    acStack_48[0] = s_DELETE_PAD_FROM_LOOP_681302c8[0xc];
    acStack_48[1] = s_DELETE_PAD_FROM_LOOP_681302c8[0xd];
    acStack_48[2] = s_DELETE_PAD_FROM_LOOP_681302c8[0xe];
    acStack_48[3] = s_DELETE_PAD_FROM_LOOP_681302c8[0xf];
    acStack_44[0] = s_DELETE_PAD_FROM_LOOP_681302c8[0x10];
    acStack_44[1] = s_DELETE_PAD_FROM_LOOP_681302c8[0x11];
    acStack_44[2] = s_DELETE_PAD_FROM_LOOP_681302c8[0x12];
    acStack_44[3] = s_DELETE_PAD_FROM_LOOP_681302c8[0x13];
    cStack_40 = s_DELETE_PAD_FROM_LOOP_681302c8[0x14];
    FUN_6809aa60(param_2,0x40,0x22,acStack_54);
  }
  FUN_6809dad8(param_2,0,0xffffff);
  FUN_68088750(param_2,0x59,0x2c,0x80,0x34);
  FUN_6809db98(param_2,0x1d);
  if (DAT_80bcf23a == '\x01') {
    uStack_4c = uStack_4c & 0xffffff00;
    uStack_50 = 0x455a4954;
    builtin_strncpy(acStack_54,"QUAN",4);
  }
  else {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
    if (iVar1 == 0) {
      uStack_50 = uStack_50 & 0xffffff00;
      builtin_strncpy(acStack_54,"MENU",4);
    }
    else {
      uStack_4c = CONCAT22(uStack_4c._2_2_,0x45);
      uStack_50 = 0x58453a52;
      builtin_strncpy(acStack_54,"ENTE",4);
    }
  }
  FUN_6809aa60(param_2,0x6d,0x2e,acStack_54);
  return;
}

