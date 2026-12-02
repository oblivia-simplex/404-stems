// FUN_68119928 @ 0x68119928 (60 bytes)

void FUN_68119928(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  func_0x6809adc8(0x80249734,0x2d);
  iVar2 = 0x40e;
  if (param_4 == 0) {
    iVar2 = 0x403;
  }
  auStack_18[0] = 0xa4;
  uStack_16 = (undefined2)iVar2;
  uStack_14 = param_2;
  if (iVar2 - 0xdU < 2) {
    FUN_680a6c50();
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

