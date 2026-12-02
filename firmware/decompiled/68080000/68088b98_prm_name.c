// prm_name @ 0x68088b98 (2186 bytes)
// Parameter ID -> on-screen label (BANK A VOLUME, VINYL = 0x77/word 17, Polyphonic = 0x70/word 10, PLAY = 0x75/word 15, PAN, Attack/Hold/Release = 0x7d/0x7e/0x7f, One Shot Trig = 0x100, Fixed Velocity = 0xf5, ...)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Parameter ID -> on-screen label (BANK A VOLUME, VINYL = 0x77/word 17, Polyphonic = 0x70/word 10,
   PLAY = 0x75/word 15, PAN, Attack/Hold/Release = 0x7d/0x7e/0x7f, One Shot Trig = 0x100, Fixed
   Velocity = 0xf5, ...) */

void prm_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  
                    /* "Undefined" */
  pcVar1 = s_Undefined_8023e21d;
  switch(param_3) {
  case 0:
  case 100:
  case 0x96:
    thunk_EXT_FUN_0000f4a8(param_2,0x80245381);
    return;
  case 1:
                    /* "Current Pad" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Current_Pad_8023e211);
    return;
  case 2:
                    /* "DJ Sync:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_DJ_Sync__8023dff1);
    return;
  default:
                    /* "Parameter" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Parameter_8023e307);
    return;
  case 10:
    thunk_EXT_FUN_0000f4a8(param_2,s_A__EXPORT_PROJECT_8023c450 + 10);
    return;
  case 0xc:
                    /* "Effect Routing" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Effect_Routing_8023e2af);
    return;
  case 0xd:
                    /* "Bus FX Assign" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Bus_FX_Assign_8023e2e1);
    return;
  case 0xe:
                    /* "FX Prm4" */
    thunk_EXT_FUN_0000f4a8(param_2,s_FX_Prm4_8023dfba);
    return;
  case 0xf:
                    /* "FX Prm5" */
    thunk_EXT_FUN_0000f4a8(param_2,s_FX_Prm5_8023dfcd);
    return;
  case 0x10:
                    /* "FX Prm6" */
    thunk_EXT_FUN_0000f4a8(param_2,s_FX_Prm6_8023dfe0);
    return;
  case 0x11:
                    /* "Effect Limit" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Effect_Limit_8023e359);
    return;
  case 0x12:
                    /* "Direct Fx1" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Direct_Fx1_8023df99);
    return;
  case 0x13:
                    /* "Direct Fx2" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Direct_Fx2_8023dfa4);
    return;
  case 0x14:
                    /* "Direct Fx3" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Direct_Fx3_8023dfaf);
    return;
  case 0x15:
                    /* "Direct Fx4" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Direct_Fx4_8023dfc2);
    return;
  case 0x16:
                    /* "Direct Fx5" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Direct_Fx5_8023dfd5);
    return;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    thunk_EXT_FUN_0000f4a8(param_2,s_Bank_Ptn_Protect_8023e33c + 9);
    return;
  case 0x21:
                    /* "BANK A" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_A_8023dffa);
    return;
  case 0x22:
                    /* "BANK B" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_B_8023e001);
    return;
  case 0x23:
                    /* "BANK C" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_C_8023e008);
    return;
  case 0x24:
                    /* "BANK D" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_D_8023e01a);
    return;
  case 0x25:
                    /* "BANK E" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_E_8023e021);
    return;
  case 0x26:
                    /* "BANK F" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_F_8023e13b);
    return;
  case 0x27:
                    /* "BANK G" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_G_8023e142);
    return;
  case 0x28:
                    /* "BANK H" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_H_8023e149);
    return;
  case 0x29:
                    /* "BANK I" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_I_8023e157);
    return;
  case 0x2a:
                    /* "BANK J" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_J_8023e15e);
    return;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
                    /* "Bank Ptn Protect" */
    pcVar1 = s_Bank_Ptn_Protect_8023e33c;
  case 0xf6:
    thunk_EXT_FUN_0000f4a8(param_2,pcVar1);
    return;
  case 0x35:
                    /* "BANK A VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_A_VOLUME_8023e028);
    return;
  case 0x36:
                    /* "BANK B VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_B_VOLUME_8023e036);
    return;
  case 0x37:
                    /* "BANK C VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_C_VOLUME_8023e044);
    return;
  case 0x38:
                    /* "BANK D VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_D_VOLUME_8023e052);
    return;
  case 0x39:
                    /* "BANK E VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_E_VOLUME_8023e060);
    return;
  case 0x3a:
                    /* "BANK F VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_F_VOLUME_8023e06e);
    return;
  case 0x3b:
                    /* "BANK G VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_G_VOLUME_8023e07c);
    return;
  case 0x3c:
                    /* "BANK H VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_H_VOLUME_8023e08a);
    return;
  case 0x3d:
                    /* "BANK I VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_I_VOLUME_8023e098);
    return;
  case 0x3e:
                    /* "BANK J VOLUME" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BANK_J_VOLUME_8023e0a6);
    return;
  case 0x65:
                    /* "STEREO/MONO" */
    thunk_EXT_FUN_0000f4a8(param_2,s_STEREO_MONO_8023e17b);
    return;
  case 0x66:
                    /* "LENGTH" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LENGTH_8023e150);
    return;
  case 0x67:
                    /* "START POINT" */
    thunk_EXT_FUN_0000f4a8(param_2,s_START_POINT_8023e1a3);
    return;
  case 0x68:
                    /* "END POINT" */
    thunk_EXT_FUN_0000f4a8(param_2,s_END_POINT_8023e199);
    return;
  case 0x69:
    thunk_EXT_FUN_0000f4a8(param_2,0x8023f221);
    return;
  case 0x6a:
                    /* "GATE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_GATE_8023d336);
    return;
  case 0x6b:
                    /* "LOOP" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LOOP_8023d365);
    return;
  case 0x6c:
                    /* "BUS Effect Asgn" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BUS_Effect_Asgn_8023e2ef);
    return;
  case 0x6d:
                    /* "MUTE GROUP" */
    thunk_EXT_FUN_0000f4a8(param_2,s_MUTE_GROUP_8023e187);
    return;
  case 0x6e:
                    /* "TEMPO SYNC" */
    thunk_EXT_FUN_0000f4a8(param_2,s_TEMPO_SYNC_8023e00f);
    return;
  case 0x6f:
                    /* "ORIGINAL BPM" */
    thunk_EXT_FUN_0000f4a8(param_2,s_ORIGINAL_BPM_8023e16e);
    return;
  case 0x70:
                    /* "Polyphonic" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Polyphonic_8023e1da);
    return;
  case 0x72:
                    /* "TOP" */
    thunk_EXT_FUN_0000f4a8(param_2,s_TOP_680897cc);
    return;
  case 0x73:
    thunk_EXT_FUN_0000f4a8(param_2,0x80241d0a);
    return;
  case 0x74:
                    /* "FINE " */
    thunk_EXT_FUN_0000f4a8(param_2,s_FINE_8023df5d);
    return;
  case 0x75:
                    /* "PLAY " */
    thunk_EXT_FUN_0000f4a8(param_2,s_PLAY_8023df6a);
    return;
  case 0x76:
  case 0x9a:
    thunk_EXT_FUN_0000f4a8(param_2,s_LED_SPEED_8023f130 + 4);
    return;
  case 0x77:
                    /* "VINYL " */
    thunk_EXT_FUN_0000f4a8(param_2,s_VINYL_8023df63);
    return;
  case 0x78:
                    /* "PAN" */
    thunk_EXT_FUN_0000f4a8(param_2,s_PAN_680897c4);
    return;
  case 0x79:
                    /* "PAD LINK" */
    thunk_EXT_FUN_0000f4a8(param_2,s_PAD_LINK_8023e165);
    return;
  case 0x7a:
                    /* "BUS FX Assign" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BUS_FX_Assign_8023e2d3);
    return;
  case 0x7b:
                    /* "Roll" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Roll_8023e2ce);
    return;
  case 0x7d:
                    /* "Attack" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Attack_8023e2c7);
    return;
  case 0x7e:
                    /* "Hold" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Hold_8023e259);
    return;
  case 0x7f:
                    /* "Release" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Release_8023e297);
    return;
  case 0x80:
  case 0x81:
    thunk_EXT_FUN_0000f4a8(param_2,0x8023fe88);
    return;
  case 0x82:
                    /* "Current Sample" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Current_Sample_8023e279);
    return;
  case 0x83:
  case 0x97:
                    /* "Sample Status" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Sample_Status_8023e32e);
    return;
  case 0x84:
    thunk_EXT_FUN_0000f4a8(param_2,s_Load_Project_8023f505 + 5);
    return;
  case 0x85:
  case 0x86:
    thunk_EXT_FUN_0000f4a8(param_2,0x80244ace);
    return;
  case 0x87:
                    /* "Copy On Location " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Copy_On_Location_8023df70);
    return;
  case 0x88:
                    /* "ZOOM HORZ" */
    thunk_EXT_FUN_0000f4a8(param_2,s_ZOOM_HORZ_8023e1c1);
    return;
  case 0x89:
                    /* "ZOOM VERT" */
    thunk_EXT_FUN_0000f4a8(param_2,s_ZOOM_VERT_8023e1af);
    return;
  case 0x8a:
                    /* "Info Side" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Info_Side_8023e25e);
    return;
  case 0x8b:
                    /* "Exporting Sample" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Exporting_Sample_8023e268);
    return;
  case 0x8f:
                    /* "Preview" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Preview_8023e366);
    return;
  case 0x9b:
                    /* "Pitch Shift" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Pitch_Shift_8023e34d);
    return;
  case 0x9c:
                    /* "TS Algo" */
    thunk_EXT_FUN_0000f4a8(param_2,s_TS_Algo_8023e2ff);
    return;
  case 0x9d:
                    /* "CHOP ANALYSIS TYPE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_CHOP_ANALYSIS_TYPE_8023e0bd);
    return;
  case 0x9e:
                    /* "EVEN MODE VALUE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_EVEN_MODE_VALUE_8023e116);
    return;
  case 0x9f:
                    /* "LEVEL MODE VALUE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LEVEL_MODE_VALUE_8023e105);
    return;
  case 0xa0:
                    /* "TRANSIENT MODE VALUE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_TRANSIENT_MODE_VALUE_8023e126);
    return;
  case 0xa1:
                    /* "BEAT MODE NOTE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BEAT_MODE_NOTE_8023e0e6);
    return;
  case 0xa3:
                    /* "PROC MODE VALUE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_PROC_MODE_VALUE_8023e0f5);
    return;
  case 0xad:
  case 0xb3:
    thunk_EXT_FUN_0000f4a8(param_2,0x8023ddef);
    return;
  case 0xae:
                    /* "BPM" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BPM_680897c8);
    return;
  case 0xaf:
                    /* "LENGTH RATE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_LENGTH_RATE_8023e0d0);
    return;
  case 0xb0:
    thunk_EXT_FUN_0000f4a8(param_2,0x8023ddd8);
    return;
  case 0xb1:
                    /* "OFFSET" */
    thunk_EXT_FUN_0000f4a8(param_2,s_OFFSET_8023e192);
    return;
  case 0xb2:
                    /* "WIN TYPE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_WIN_TYPE_8023e0b4);
    return;
  case 0xb4:
                    /* "OVERWRITE" */
    thunk_EXT_FUN_0000f4a8(param_2,s_OVERWRITE_8023e0dc);
    return;
  case 0xb5:
                    /* "Audio BPM : " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Audio_BPM___8023ded5);
    return;
  case 0xb6:
                    /* "Detect Mode : " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Detect_Mode___8023def7);
    return;
  case 0xb7:
                    /* "Monitor Level : " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Monitor_Level___8023df1e);
    return;
  case 0xb8:
                    /* "PON Level : " */
    thunk_EXT_FUN_0000f4a8(param_2,s_PON_Level___8023df11);
    return;
  case 0xb9:
                    /* "Routing : " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Routing___8023df06);
    return;
  case 0xba:
  case 0xbb:
                    /* "BPM min : " */
    thunk_EXT_FUN_0000f4a8(param_2,s_BPM_min___8023df2f);
    return;
  case 0xbc:
                    /* "Smpl Engine Build : " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Smpl_Engine_Build___8023dee2);
    return;
  case 0xbd:
                    /* "BPM MIN:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BPM_MIN__8023dfe8);
    return;
  case 0xbe:
                    /* "BPM MAX" */
    thunk_EXT_FUN_0000f4a8(param_2,s_BPM_MAX_8023e1b9);
    return;
  case 0xbf:
                    /* "Chromatic Mode: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Chromatic_Mode__8023df3a);
    return;
  case 0xc0:
                    /* "Chromatic Scale: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Chromatic_Scale__8023df4b);
    return;
  case 0xc2:
                    /* "DJ Mixer Mode: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_DJ_Mixer_Mode__6808979c);
    return;
  case 0xc3:
                    /* "Channel 1:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Channel_1__68089790);
    return;
  case 0xc4:
                    /* "Channel 2:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Channel_2__68089784);
    return;
  case 0xc5:
                    /* "CH1 BPM: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_CH1_BPM__68089760);
    return;
  case 0xc6:
                    /* "CH2 BPM: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_CH2_BPM__68089754);
    return;
  case 199:
                    /* "CH1 TS: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_CH1_TS__68089748);
    return;
  case 200:
                    /* "CH2 TS: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_CH2_TS__6808973c);
    return;
  case 0xd9:
                    /* "Cue Mode: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Cue_Mode__68089778);
    return;
  case 0xda:
                    /* "Connected: " */
    thunk_EXT_FUN_0000f4a8(param_2,s_Connected__6808976c);
    return;
  case 0xed:
                    /* "PROTECT" */
    thunk_EXT_FUN_0000f4a8(param_2,s_PROTECT_680897bc);
    return;
  case 0xee:
                    /* "AD Mode" */
    thunk_EXT_FUN_0000f4a8(param_2,s_AD_Mode_68089734);
    return;
  case 0xf1:
                    /* "SCALE:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_SCALE__680897b4);
    return;
  case 0xf2:
                    /* "NOTE:" */
    thunk_EXT_FUN_0000f4a8(param_2,s_NOTE__680897ac);
    return;
  case 0xf5:
                    /* "Fixed Velocity" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Fixed_Velocity_68089724);
    return;
  case 0xfd:
                    /* "Roll Size" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Roll_Size_68089708);
    return;
  case 0x100:
                    /* "One Shot Trig" */
    thunk_EXT_FUN_0000f4a8(param_2,s_One_Shot_Trig_68089714);
    return;
  case 0x102:
                    /* "Remaining Time" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Remaining_Time_8023e288);
    return;
  case 0x103:
    break;
  case 0x104:
                    /* "Key" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Key_680897d0);
    return;
  case 0x105:
                    /* "Groove" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Groove_8023e29f);
    return;
  case 0x106:
    thunk_EXT_FUN_0000f4a8(param_2,0x80241fec);
    return;
  case 0x107:
                    /* "Humanize" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Humanize_8023e2a6);
    return;
  case 0x108:
    thunk_EXT_FUN_0000f4a8(param_2,s_DRY_Color_8023f4bc + 4);
    return;
  }
  if (param_4 != -1) {
                    /* "%s %2d" */
    thunk_EXT_FUN_0000e680(param_2,s__s__2d_8023e1f1,s_A__EXPORT_PROJECT_8023c450 + 10);
                    /* "Undefined" */
    thunk_EXT_FUN_0000f4a8(param_2,s_Undefined_8023e21d);
    return;
  }
                    /* "%s %2d" */
  thunk_EXT_FUN_0000e680
            (param_2,s__s__2d_8023e1f1,s_A__EXPORT_PROJECT_8023c450 + 10,_DAT_805923fc + 1);
  return;
}

