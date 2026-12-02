// post_cmd @ 0x680a8080 (84 bytes)
// Posts an engine command (debug names: CMD_SYS_START 3, CMD_ALL_SOUND_OFF 5, CMD_SEQ_SOUND_OFF 0x2a, CMD_SAMPLE_REC_START 0x17/STOP 0x18)

/* Posts an engine command (debug names: CMD_SYS_START 3, CMD_ALL_SOUND_OFF 5, CMD_SEQ_SOUND_OFF
   0x2a, CMD_SAMPLE_REC_START 0x17/STOP 0x18) */

void post_cmd(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined1 local_18 [2];
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18[0] = 0xa4;
  local_16 = (undefined2)param_1;
  local_14 = param_2;
  local_10 = param_3;
  if (param_1 - 0xdU < 2) {
    local_10 = FUN_680a6c50();
  }
  pcVar1 = s_Post_CMD_SAMPLE_REC_START_680a8104;
  switch(param_1) {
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
  FUN_6809ffe8(local_18);
  return;
}

