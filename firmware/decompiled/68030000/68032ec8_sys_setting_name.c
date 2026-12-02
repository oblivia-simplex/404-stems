// sys_setting_name @ 0x68032ec8 (1 bytes)
// System setting index -> label (jump table, 0x1d5 entries): 0x13f PTN Change Mode, 0x143 Reverse Type, 0x140 Pop-up Time, 0x146 MIDI Mode, ... UTILITY/system settings labels incl. "PTN Change Mode" (MK2/SX pattern continuation) and "Reverse Type": both are system settings, not project data

/* System setting index -> label (jump table, 0x1d5 entries): 0x13f PTN Change Mode, 0x143 Reverse
   Type, 0x140 Pop-up Time, 0x146 MIDI Mode, ... UTILITY/system settings labels incl. "PTN Change
   Mode" (MK2/SX pattern continuation) and "Reverse Type": both are system settings, not project
   data */

void sys_setting_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = s_Undefined_8023e21d;
  switch(param_3) {
  case 0:
    pcVar1 = s_Load_Project_8023f505;
    break;
  case 1:
    pcVar1 = s_EFX_Knob_Mode_8023f35f;
    break;
  case 2:
    pcVar1 = s_Edit_Knob_Mode_8023f36d;
    break;
  case 3:
    pcVar1 = s_Curve_Type_8023f3c2;
    break;
  case 4:
    pcVar1 = s_MaxVel_8023f42d;
    break;
  case 5:
    pcVar1 = s_Threshold_8023f33e;
    break;
  case 6:
    pcVar1 = s_Trig_Span_8023f450;
    break;
  case 7:
    pcVar1 = s_Input_Gain_8023f468 + 6;
    break;
  case 8:
    pcVar1 = s_Output_Assign_8023f45a;
    break;
  case 9:
    if (param_4 == 0) {
      pcVar1 = s_Metronome_REC_8023f2c8;
    }
    pcVar2 = s_Metronome_PTN_8023f303;
    goto code_r0x6803332e;
  case 10:
    pcVar1 = s_Click_Level_8023f444;
    break;
  case 0xb:
    if (param_4 == 0) {
      pcVar1 = s_Count_In_REC_8023f2d6;
    }
    pcVar2 = s_Count_In_PTN_8023f311;
code_r0x6803332e:
    if (param_4 == 1) {
      pcVar1 = pcVar2;
    }
    break;
  case 0xc:
    pcVar1 = s_MIDI_Sync_8023f327;
    break;
  case 0xd:
    pcVar1 = s_MIDI_Sync_Out_8023f534;
    break;
  case 0xe:
    pcVar1 = s_SyncOut_USB_8023f2bc;
    break;
  case 0xf:
    pcVar1 = s_MIDI_Ch_8023f40a;
    break;
  case 0x10:
    pcVar1 = s_Device_ID_8023f2f0;
    break;
  case 0x11:
    pcVar1 = s_Soft_Through_8023f412;
    break;
  case 0x12:
    pcVar1 = s_USB_MIDI_Thru_8023f570;
    break;
  case 0x13:
    pcVar1 = s_Driver_8023f49f;
    break;
  case 0x14:
    pcVar1 = s_Phones_Out_8023f565;
    break;
  case 0x15:
    pcVar1 = s_USB_Out_8023f52c;
    break;
  case 0x16:
    pcVar1 = s_Attenuator_8023f4c6;
    break;
  case 0x17:
    pcVar1 = s_Input_Gain_8023f468;
    break;
  case 0x18:
    pcVar1 = s_Line_Out_8023f542;
    break;
  case 0x19:
    pcVar1 = s_Noise_Gate_8023f3dd;
    break;
  case 0x1a:
    pcVar1 = s_BPM_Auto_Dtct_8023f512;
    break;
  case 0x1b:
    pcVar1 = s_BPM_Dtct_Rng_8023f3f1;
    break;
  case 0x1c:
    pcVar1 = s_Rec_Trigger_8023f493;
    break;
  case 0x1d:
    pcVar1 = s_Auto_Trig_Level_8023f434;
    break;
  case 0x1e:
    pcVar1 = s_LED_Brightness_8023f4e3;
    break;
  case 0x1f:
    pcVar1 = s_LED_Glow_8023f27b;
    break;
  case 0x20:
    pcVar1 = s_Scrn_Saver_Time_8023f3a5;
    break;
  case 0x22:
    pcVar1 = s_Mute_Bus_8023f4f2;
    break;
  case 0x23:
    pcVar1 = (char *)0x8024208d;
    break;
  case 0x24:
    pcVar1 = s_QSPI_Data_Version_8023f473;
    break;
  case 0x25:
    pcVar1 = s_Direct_FX1_8023f285;
    break;
  case 0x26:
    pcVar1 = s_Direct_FX2_8023f290;
    break;
  case 0x27:
    pcVar1 = s_Direct_FX3_8023f29b;
    break;
  case 0x28:
    pcVar1 = s_Direct_FX4_8023f2a6;
    break;
  case 0x29:
    pcVar1 = s_Direct_FX5_8023f2b1;
    break;
  case 0x2a:
    pcVar1 = s_Input_FX_8023f31e;
    break;
  case 0x2b:
    pcVar1 = s_Input_Bus_8023f4fb;
    break;
  case 0x2c:
    pcVar1 = s_Favorite_8023f3e8;
    break;
  case 0xd6:
    pcVar1 = s_Sub_Pad_Mode_8023f37c;
    break;
  case 0x134:
    pcVar1 = s_BUS1_Color_8023f4a6;
    break;
  case 0x135:
    pcVar1 = s_BUS2_Color_8023f4b1;
    break;
  case 0x136:
    pcVar1 = s_DRY_Color_8023f4bc;
    break;
  case 0x137:
    pcVar1 = s_Pad_LED_Mode_8023f348;
    break;
  case 0x138:
    (*(code *)0xe681)(param_2,s_PAD__d_8023f331,param_4 + 1);
    return;
  case 0x13c:
    pcVar1 = s_Scrn_Saver_Type_8023f3cd;
    break;
  case 0x13d:
    pcVar1 = s_Pad_MUTE_8023f2fa;
    break;
  case 0x13e:
    pcVar1 = s_SEQ_Note_Out_8023f558;
    break;
  case 0x13f:
    pcVar1 = s_PTN_Change_Mode_8023f389;
    break;
  case 0x140:
    pcVar1 = s_Pop_up_Time_8023f399;
    break;
  case 0x141:
    pcVar1 = s_MARK_Function_8023f485;
    break;
  case 0x142:
    pcVar1 = s_DRY_Routing_8023f3fe;
    break;
  case 0x143:
    pcVar1 = s_Reverse_Type_8023f3b5;
    break;
  case 0x144:
    pcVar1 = s_USB_In_680336ec;
    break;
  case 0x145:
    pcVar1 = s_PC_Rx_8023f57e;
    break;
  case 0x146:
    pcVar1 = s_MIDI_Mode_8023f355;
    break;
  case 0x147:
    pcVar1 = s_Note_offset_8023f520;
    break;
  case 0x148:
    pcVar1 = s_Pad_MIDI_Channels_8023f4d1;
    break;
  case 0x1c3:
    pcVar1 = s_Anti_Feedback_8023f41f;
    break;
  case 0x1c4:
    pcVar1 = s_MFX_Top_680336e4;
    break;
  case 0x1c5:
    pcVar1 = s_PAD_Note_Out_8023f54b;
    break;
  case 0x1c6:
    pcVar1 = s_DJ_Mode_TS_type_680336d4;
    break;
  case 0x1c7:
    pcVar1 = s_SYNC_Delay_680336c8;
    break;
  case 0x1c8:
    pcVar1 = s_Bend_SYNC_DJ__680336b8;
    break;
  case 0x1c9:
    pcVar1 = s_Bend_Sens_DJ__680336a8;
    break;
  case 0x1ca:
    pcVar1 = s_FileSystem_6803369c;
    break;
  case 0x1cb:
    pcVar1 = s_MIDI_EXT_SRC_8023f2e3;
    break;
  case 0x1cc:
    pcVar1 = s_Bank_Mute_68033690;
    break;
  case 0x1cd:
    pcVar1 = s_App_Auto_Connect_6803366c;
    break;
  case 0x1ce:
    pcVar1 = s_Start_up_screen_68033680;
    break;
  case 0x1cf:
    pcVar1 = s_SOURCE_68033664;
    break;
  case 0x1d0:
    pcVar1 = s_TARGET_6803365c;
    break;
  case 0x1d1:
    pcVar1 = s_THRESHOLD_68033650;
    break;
  case 0x1d2:
    pcVar1 = s_RATIO_68033648;
    break;
  case 0x1d3:
    pcVar1 = s_RELEASE_68033640;
    break;
  case 0x1d4:
    pcVar1 = s_GAIN_68033638;
  default:
  }
  (*(code *)0xf4a9)(param_2,pcVar1);
  return;
}

