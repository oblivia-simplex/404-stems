// FUN_68010278 @ 0x68010278 (50 bytes)

void FUN_68010278(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  FUN_680946f8(&DAT_82e46610);
                    /* "SMPLClipMove" */
  func_0x68098b28(s_SMPLClipMove_680102ac);
  iVar1 = 0x40d;
  if (param_3 == 0) {
    iVar1 = 0x407;
  }
  auStack_18[0] = 0xa4;
  uStack_16 = (undefined2)iVar1;
  uStack_14 = param_1;
  if (iVar1 - 0xdU < 2) {
    FUN_680a6c50();
  }
  pcVar2 = s_Post_CMD_SAMPLE_REC_START_680a8104;
  switch(iVar1) {
  case 3:
    pcVar2 = s_Post_CMD_SYS_START_680a8120;
    break;
  default:
    goto switchD_680a80aa_caseD_4;
  case 5:
    pcVar2 = s_Post_CMD_ALL_SOUND_OFF_680a8154;
    break;
  case 0x17:
    break;
  case 0x18:
    pcVar2 = s_Post_CMD_SAMPLE_REC_STOP_680a8170;
    break;
  case 0x2a:
    pcVar2 = s_Post_CMD_SEQ_SOUND_OFF_680a8138;
    break;
  case 0x2d:
    pcVar2 = (char *)0x8023cf55;
  }
  thunk_EXT_FUN_0000e668(pcVar2);
switchD_680a80aa_caseD_4:
  FUN_6809ffe8(auStack_18);
  return;
}

