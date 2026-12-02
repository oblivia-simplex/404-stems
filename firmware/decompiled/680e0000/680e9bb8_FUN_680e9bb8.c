// FUN_680e9bb8 @ 0x680e9bb8 (1972 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e9bb8(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (_DAT_8300a3d8 == 0) {
    iVar1 = FUN_6800d930();
    if (iVar1 != 0) {
                    /* "FCTRY DATA : OK" */
      FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___OK_80244cba);
      FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
      FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
      uVar4 = _DAT_80bccf08;
      goto LAB_680ea344;
    }
    if (*(char *)(param_1 + 0x23) == '\0') {
                    /* "FCTRY DATA : ERROR" */
      FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___ERROR_802451b7);
      FUN_680885c8(_DAT_80249724,1,5,0x80244ace);
      return;
    }
                    /* "eMMC FORMAT : OK" */
    FUN_680885c8(_DAT_80249724,1,2,s_eMMC_FORMAT___OK_802451a6);
    FUN_680885c8(_DAT_80249724,1,5,0x80244ace);
                    /* "please exit page" */
    pcVar2 = s_please_exit_page_680ea420;
    goto LAB_680ea26a;
  }
  if (_DAT_80c24020 == 0xb) {
                    /* "FCTRY DATA : ERROR" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___ERROR_802451b7);
    FUN_680885c8(_DAT_80249724,1,3,s__s_s_s_80241652 + 4,0x80bcc89f);
    FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
                    /* "eMMC Format failure." */
    FUN_680885c8(_DAT_80249724,1,5,s_eMMC_Format_failure__680ea3a0);
    if (_DAT_80c24020 == 0xd) goto LAB_680e9cc4;
LAB_680e9be0:
    if (_DAT_80c24020 != 2) goto LAB_680e9be6;
LAB_680e9d2e:
                    /* "FCTRY DATA : FOUND" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___FOUND_8024516c);
    FUN_680885c8(_DAT_80249724,1,3,s__s_s_s_80241652 + 4,0x80bcc89f);
    FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
                    /* "ALREADY FINISHED" */
    FUN_680885c8(_DAT_80249724,1,5,s_ALREADY_FINISHED_8024515b);
    if (_DAT_80c24020 == 1) goto LAB_680e9d9c;
LAB_680e9bec:
    if (_DAT_80c24020 < 8) goto switchD_680e9e12_switchD;
    goto switchD_680e9e12_caseD_680ea180;
  }
  if (_DAT_80c24020 != 0xd) goto LAB_680e9be0;
LAB_680e9cc4:
                    /* "FCTRY DATA : ERROR" */
  FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___ERROR_802451b7);
  FUN_680885c8(_DAT_80249724,1,3,s__s_s_s_80241652 + 4,0x80bcc89f);
  FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
                    /* "Data copy failure." */
  FUN_680885c8(_DAT_80249724,1,5,s_Data_copy_failure__680ea3b8);
  if (_DAT_80c24020 == 2) goto LAB_680e9d2e;
LAB_680e9be6:
  if (_DAT_80c24020 != 1) goto LAB_680e9bec;
LAB_680e9d9c:
                    /* "FCTRY DATA : NONE" */
  FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___NONE_80245194);
  FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
  FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8,_DAT_80bccf08);
                    /* "ALREADY FINISHED" */
  FUN_680885c8(_DAT_80249724,1,5,s_ALREADY_FINISHED_8024515b);
  FUN_680885c8(_DAT_80249724,1,6,0x80244ace);
  if (7 < _DAT_80c24020) goto switchD_680e9e12_caseD_680ea180;
switchD_680e9e12_switchD:
  switch(&switchD_680e9e12::switchdataD_680e9e16 +
         (&switchD_680e9e12::switchdataD_680e9e16)[_DAT_80c24020]) {
  case (ushort *)0x680e9e28:
                    /* "FCTRY DATA : NONE" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___NONE_80245194);
    FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,4,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,5,0x80244ace);
                    /* "Put FACTORY*.SVD in SDCARD" */
    FUN_68082e60(_DAT_80249724,1,6,1,s_Put_FACTORY__SVD_in_SDCARD_680ea3f0);
    break;
  case (ushort *)0x680e9ed0:
                    /* "FCTRY DATA : FOUND" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___FOUND_8024516c);
    FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    FUN_680885c8(_DAT_80249724,1,5,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
    FUN_680885c8(_DAT_80249724,1,6,0x80244ace);
    if (*(char *)(param_1 + 0x22) == '\0') {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x22) = 1;
    }
    else {
      if (*(int *)(param_1 + 0x24) != 3) goto switchD_680e9e12_caseD_680ea180;
      thunk_EXT_FUN_00001106(_DAT_80c24014,1);
    }
    break;
  case (ushort *)0x680e9f78:
                    /* "FCTRY DATA : FORMAT" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___FORMAT_802451ca);
    FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    FUN_680885c8(_DAT_80249724,1,5,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
                    /* "NOW eMMC FORMAT" */
    FUN_680885c8(_DAT_80249724,1,6,s_NOW_eMMC_FORMAT_802451de);
    if (*(char *)(param_1 + 0x22) != '\0') {
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 *)*puVar3 = 0x1041f004;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 4;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 0x12080004;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 0x2001004;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 0x6c000204;
      FUN_6809eeb0(*puVar3,4);
      *(undefined2 *)puVar3[1] = 0xf705;
      FUN_6809eeb0(puVar3[1],4);
    }
    *(undefined1 *)(param_1 + 0x22) = 0;
    break;
  case (ushort *)0x680ea078:
                    /* "FCTRY DATA : COPY" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___COPY_680ea3dc);
    FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    uVar4 = _DAT_80bcc888;
    FUN_680885c8(_DAT_80249724,1,5,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
                    /* "DO NOT REMOVE SDCARD" */
    pcVar2 = s_DO_NOT_REMOVE_SDCARD_8024517f;
    if (*(int *)(param_1 + 0x24) << 0x1e < 0) {
      pcVar2 = (char *)0x80244ace;
    }
    goto LAB_680ea178;
  case (ushort *)0x680ea0ec:
                    /* "FCTRY DATA : VERIFY" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___VERIFY_802451ee);
                    /* "             %d" */
    FUN_680885c8(_DAT_80249724,1,3,s__d_680ea3cc,
                 (int)(_DAT_80c24018 + ((uint)(_DAT_80c24018 >> 0x1f) >> 0x16)) >> 10);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    uVar4 = _DAT_80bcc888;
    FUN_680885c8(_DAT_80249724,1,5,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
                    /* "DO NOT REMOVE SDCARD" */
    pcVar2 = (char *)0x80244ace;
    if (-1 < *(int *)(param_1 + 0x24) << 0x1e) {
      pcVar2 = s_DO_NOT_REMOVE_SDCARD_8024517f;
    }
LAB_680ea178:
    FUN_680885c8(_DAT_80249724,1,6,pcVar2,uVar4);
switchD_680e9e12_caseD_680ea180:
    break;
  case (ushort *)0x680ea180:
    goto switchD_680e9e12_caseD_680ea180;
  }
  if (8 < _DAT_80c24020 - 6) {
switchD_680ea18c_caseD_1:
    return;
  }
  switch(_DAT_80c24020 - 6) {
  case 0:
                    /* "FCTRY DATA : OK" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___OK_80244cba);
    FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    uVar4 = _DAT_80bcc888;
    break;
  default:
    goto switchD_680ea18c_caseD_1;
  case 3:
                    /* "FCTRY DATA : FORMAT" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___FORMAT_802451ca);
    FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    FUN_680885c8(_DAT_80249724,1,5,s__s_d_s_s_d_8024087d + 8,_DAT_80bcc888);
                    /* "NOW eMMC FORMAT" */
    pcVar2 = s_NOW_eMMC_FORMAT_802451de;
LAB_680ea26a:
    FUN_680885c8(_DAT_80249724,1,6,pcVar2);
    return;
  case 4:
                    /* "eMMC FORMAT : OK" */
    FUN_680885c8(_DAT_80249724,1,2,s_eMMC_FORMAT___OK_802451a6);
    FUN_680885c8(_DAT_80249724,1,3,0x80244ace);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    uVar4 = _DAT_80bccf08;
    break;
  case 8:
                    /* "FCTRY DATA : VERIFY" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___VERIFY_802451ee);
                    /* "             ERROR" */
    FUN_680885c8(_DAT_80249724,1,3,s_ERROR_680ea40c);
    FUN_680885c8(_DAT_80249724,1,4,s__s_s_s_80241652 + 4,0x80bcc89f);
    uVar4 = _DAT_80bcc888;
LAB_680ea344:
    FUN_680885c8(_DAT_80249724,1,5,s__s_d_s_s_d_8024087d + 8,uVar4);
    return;
  }
  FUN_680885c8(_DAT_80249724,1,5,s__s_d_s_s_d_8024087d + 8,uVar4);
  FUN_680885c8(_DAT_80249724,1,6,0x80244ace);
  return;
}

