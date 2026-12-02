// FUN_680d1848 @ 0x680d1848 (358 bytes)

void FUN_680d1848(int *param_1,undefined1 *param_2)

{
  if (*param_1 < 0) {
    switch(*param_1) {
    case -0x80:
                    /* "Err: %s" */
                    /* "Storage Full!" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Storage_Full__8023c4d6);
      return;
    case -0x7f:
                    /* "Err: %s" */
                    /* "Storage Protected" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Storage_Protected_8023c4e4);
      return;
    case -0x7e:
                    /* "Err: %s" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Format_Storage_Error_8023c50f + 7);
      return;
    case -0x7d:
    case -0x7c:
                    /* "Err: %s" */
                    /* "Format Storage Error" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Format_Storage_Error_8023c50f);
      return;
    case -0x7b:
                    /* "Err: %s" */
                    /* "Device Damaged" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Device_Damaged_680d1a70);
      return;
    case -0x7a:
                    /* "Err: %s" */
                    /* "No Storage" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_No_Storage_680d1a64);
      return;
    case -0x79:
                    /* "Err: %s" */
                    /* "Storage Busy" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Storage_Busy_680d1a54);
      return;
    case -0x78:
                    /* "Err: %s" */
                    /* "Too Long !!!" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Too_Long_____680d1a44);
      return;
    case -0x77:
                    /* "Err: %s" */
                    /* "Invalid Format" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Invalid_Format_680d1a34);
      return;
    case -0x76:
    case -0x73:
    case -0x72:
    case -0x71:
                    /* "Err: %s" */
                    /* "Invalid File" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Invalid_File_Folder_Name_8023c4f6);
      return;
    case -0x75:
                    /* "Err: %s" */
                    /* "ABORT" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_ABORT_680d1a2c);
      return;
    case -0x74:
                    /* "Err: %s" */
                    /* "Not Available" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Not_Available_680d1a1c);
      return;
    case -0x70:
                    /* "Err: %s" */
                    /* "Already Exists!" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Already_Exists__680d1a0c);
      return;
    case -0x6f:
                    /* "Err: %s" */
                    /* "No Empty Pad" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_No_Empty_Pad_680d19fc);
      return;
    case -0x6e:
                    /* "Err: %s" */
                    /* "No Chop Point" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_No_Chop_Point_680d19ec);
      return;
    case -0x6d:
                    /* "Err: %s" */
                    /* "Err BPM Detect" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Err_BPM_Detect_680d19dc);
      return;
    default:
                    /* "Err: %s" */
                    /* "Error" */
      thunk_EXT_FUN_0000e680(param_2,s_Err___s_8023c524,s_Error_680d1a80);
      return;
    }
  }
  *param_2 = 0;
  return;
}

