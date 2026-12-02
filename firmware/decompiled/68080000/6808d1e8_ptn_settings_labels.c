// ptn_settings_labels @ 0x6808d1e8 (958 bytes)
// Pattern settings labels: TIME SIGN., BPM, QTZ, LOOP LENGTH, COUNT-IN, METRO MODE, REC MODE, SHUFFLE, VELOCITY ...

/* Pattern settings labels: TIME SIGN., BPM, QTZ, LOOP LENGTH, COUNT-IN, METRO MODE, REC MODE,
   SHUFFLE, VELOCITY ... */

void ptn_settings_labels(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_5c [32];
  undefined1 auStack_3c [32];
  
                    /* "Undefined" */
  pcVar3 = s_Undefined_6808d70c;
  switch(param_3) {
  case 0:
                    /* "GUI Disp Pebug Guide" */
    thunk_EXT_FUN_0000f4a8(param_2,s_GUI_Disp_Pebug_Guide_8023f1db);
    return;
  case 1:
                    /* "GUI Disp Debug Heap" */
    thunk_EXT_FUN_0000f4a8(param_2,s_GUI_Disp_Debug_Heap_8023f1f0);
    return;
  case 0x28:
    thunk_EXT_FUN_0000f4a8(param_2,0x8023cf67);
    return;
  case 0x29:
                    /* "QTIZE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_QTIZE_8023f153);
    return;
  case 0x2a:
  case 0x40:
                    /* "LENGTH" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LENGTH_8023e150);
    return;
  case 0x2b:
    thunk_EXT_FUN_0000f4a8(param_2,0x80244b70);
    return;
  case 0x2c:
                    /* "ST OFST" */
    thunk_EXT_FUN_0000f4a8(param_2,s_ST_OFST_8023f1ce);
    return;
  case 0x2d:
                    /* "EXTEND" */
    thunk_EXT_FUN_0000f4a8(param_2,s_EXTEND_8023f13a);
    return;
  case 0x2e:
                    /* "BALANCE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BALANCE_8023f141);
    return;
  case 0x2f:
                    /* "STATUS" */
    thunk_EXT_FUN_0000f4a8(param_2,s_STATUS_8023f1b7);
    return;
  case 0x30:
                    /* "NUM PATTERN" */
    thunk_EXT_FUN_0000f4a8(param_2,s_NUM_PATTERN_8023f183);
    return;
  case 0x31:
    pcVar3 = s_Press__>___NEXT_80245038 + 0xb;
    if (param_4 == 0) {
      pcVar3 = s_Please__Stop_PATTERN_80240380 + 0x10;
    }
    thunk_EXT_FUN_0000f4a8(param_2,pcVar3);
    return;
  case 0x32:
  case 0x33:
  case 0x34:
                    /* "MEAS" */
    thunk_EXT_FUN_0000f4a8(param_2,s_MEAS_8023f1b2);
    return;
  case 0x35:
                    /* "BEAT" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BEAT_8023f1be);
    return;
  case 0x36:
                    /* "CLOCK" */
    thunk_EXT_FUN_0000f4a8(param_2,s_CLOCK_8023f159);
    return;
  case 0x37:
                    /* "BPM" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BPM_6808d7d8);
    return;
  case 0x38:
                    /* "METER" */
    thunk_EXT_FUN_0000f4a8(param_2,s_METER_8023f1ac);
    return;
  case 0x39:
                    /* "QTZ" */
    thunk_EXT_FUN_0000f4a8(param_2,s_QTZ_6808d7d4);
    return;
  case 0x3a:
                    /* "QTIZE RESO" */
    thunk_EXT_FUN_0000f4a8(param_2,s_QTIZE_RESO_8023f18f);
    return;
  case 0x3b:
                    /* " STRENGTH " */
    thunk_EXT_FUN_0000f4a8(param_2,s_STRENGTH_8023f125);
    return;
  case 0x3c:
                    /* "SHFL RESO" */
    thunk_EXT_FUN_0000f4a8(param_2,s_SHFL_RESO_8023f19a);
    return;
  case 0x3d:
                    /* "SHFL RATE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_SHFL_RATE_8023f149);
    return;
  case 0x3e:
    thunk_EXT_FUN_0000f4a8(param_2,0x8023d302);
    return;
  case 0x3f:
                    /* "METRO VOL" */
    thunk_EXT_FUN_0000f4a8(param_2,s_METRO_VOL_8023f15f);
    return;
  case 0x41:
                    /* "LED SPEED" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LED_SPEED_8023f130);
    return;
  case 0x42:
                    /* "LOOP START" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LOOP_START_8023f1c3);
    return;
  case 0x43:
                    /* "LOOP LENGTH" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LOOP_LENGTH_6808d7c8);
    return;
  case 0x44:
                    /* "LOOP" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LOOP_6808d7c0);
    return;
  case 0x45:
                    /* "COUNT-IN" */
    thunk_EXT_FUN_0000f4a8(param_2,s_COUNT_IN_6808d7b4);
    return;
  case 0x46:
                    /* "METRO MODE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_METRO_MODE_6808d7a8);
    return;
  case 0x47:
                    /* "REC MODE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_REC_MODE_6808d79c);
    return;
  case 0x48:
  case 0x49:
                    /* "TIME SIGN." */
    pcVar3 = s_TIME_SIGN__6808d788;
  default:
    thunk_EXT_FUN_0000f4a8(param_2,pcVar3);
    return;
  case 0x4e:
  case 0x9a:
                    /* "SUBSTEP" */
    thunk_EXT_FUN_0000f4a8(param_2,s_SUBSTEP_8023f1a4);
    return;
  case 0x4f:
                    /* "SHUFFLE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_SHUFFLE_6808d738);
    return;
  case 0x7e:
                    /* "ERASE: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_ERASE__6808d794);
    return;
  case 0x95:
                    /* "GATE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_GATE_8023d336);
    return;
  case 0x96:
                    /* "HOLD STEP" */
    thunk_EXT_FUN_0000f4a8(param_2,s_HOLD_STEP_80245530);
    return;
  case 0x97:
                    /* "VELOCITY" */
    thunk_EXT_FUN_0000f4a8(param_2,s_VELOCITY_6808d77c);
    return;
  case 0x98:
                    /* "PITCH" */
    thunk_EXT_FUN_0000f4a8(param_2,s_PITCH_6808d774);
    return;
  case 0x99:
    break;
  case 0x9b:
                    /* "MOTION" */
    thunk_EXT_FUN_0000f4a8(param_2,s_MOTION_6808d76c);
    return;
  case 0x9c:
                    /* "START" */
    thunk_EXT_FUN_0000f4a8(param_2,s_START_6808d764);
    return;
  case 0x9d:
                    /* "QTZ:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_QTZ__6808d730);
    return;
  case 0x9e:
                    /* "STR:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_STR__6808d728);
    return;
  case 0xa0:
                    /* "TAP Quantize" */
    thunk_EXT_FUN_0000f4a8(param_2,s_TAP_Quantize_6808d718);
    return;
  }
  if (*(int *)(param_1 + 0xd24) != 0) {
                    /* "PITCH" */
    thunk_EXT_FUN_0000f4a8(param_2,s_PITCH_PAD_6808d740);
    return;
  }
  iVar1 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
  if (iVar1 != 0) {
    uVar2 = prm_get(&DAT_82e009d0,0xf2,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_3c,0xf1,iVar1,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_5c,0xf2,uVar2,0xffffffff);
                    /* "PITCH" */
    thunk_EXT_FUN_0000e680(param_2,s_PITCH__s__s_6808d74c,auStack_3c,auStack_5c);
    return;
  }
                    /* "CHROMATIC" */
                    /* "PITCH" */
  thunk_EXT_FUN_0000e680(param_2,s_PITCH__s_6808d758,s_CHROMATIC_80245524);
  return;
}

