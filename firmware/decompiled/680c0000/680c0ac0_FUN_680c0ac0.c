// FUN_680c0ac0 @ 0x680c0ac0 (102 bytes)

void FUN_680c0ac0(undefined4 param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (7 < (int)param_2) {
LAB_680c0b3c:
    return;
  }
  if (param_2 < 8) {
    iVar2 = *(int *)(param_2 * 4 + -0x7fdd2420);
    if ((int)param_3 < *(int *)(param_2 * 4 + -0x7fdd2440)) {
      return;
    }
  }
  else {
    iVar2 = 0;
    if (0x7fffffff < param_3) {
      return;
    }
  }
  if (iVar2 < (int)param_3) {
    return;
  }
  if (DAT_82e0e755 == '\x02') {
    return;
  }
  if (DAT_82e0e755 != '\x01') {
LAB_680c0b40:
    *(uint *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0x10c0) = param_3;
    return;
  }
  switch(param_2) {
  case 2:
    uVar3._0_1_ = '\x02';
    uVar3._1_1_ = '\0';
    uVar3._2_1_ = '\0';
    uVar3._3_1_ = '\0';
    if (param_3 == 3) {
      uVar3._0_1_ = '\x01';
      uVar3._1_1_ = '\0';
      uVar3._2_1_ = '\0';
      uVar3._3_1_ = '\0';
    }
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10c8] = (char)uVar3;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10c9] = SUB41(uVar3,1);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10ca] = SUB41(uVar3,2);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10cb] = SUB41(uVar3,3);
    return;
  case 3:
    iVar2 = 0x16;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4300_4_ = param_3;
    break;
  case 4:
  case 5:
    iVar2 = 0x15;
    *(uint *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + param_2 * 4 + 0x10c0) = param_3;
    break;
  default:
    goto LAB_680c0b40;
  case 7:
    goto LAB_680c0b3c;
  }
  auStack_18[0] = 0xa4;
  uStack_16 = (undefined2)iVar2;
  uStack_14 = 0;
  uStack_10 = 0;
  if (iVar2 - 0xdU < 2) {
    uStack_10 = FUN_680a6c50();
  }
  pcVar1 = s_Post_CMD_SAMPLE_REC_START_680a8104;
  switch(iVar2) {
  case 3:
    pcVar1 = s_Post_CMD_SYS_START_680a8120;
    break;
  default:
    goto switchD_680a80aa_caseD_4;
  case 5:
    pcVar1 = s_Post_CMD_ALL_SOUND_OFF_680a8154;
    break;
  case 0x17:
    break;
  case 0x18:
    pcVar1 = s_Post_CMD_SAMPLE_REC_STOP_680a8170;
    break;
  case 0x2a:
    pcVar1 = s_Post_CMD_SEQ_SOUND_OFF_680a8138;
    break;
  case 0x2d:
    pcVar1 = (char *)0x8023cf55;
  }
  thunk_EXT_FUN_0000e668(pcVar1);
switchD_680a80aa_caseD_4:
  FUN_6809ffe8(auStack_18);
  return;
}

