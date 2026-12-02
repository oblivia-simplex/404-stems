// FUN_680c53b0 @ 0x680c53b0 (624 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c53b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  char *pcVar6;
  undefined1 auStack_3e [38];
  
  if (*(int *)(param_1 + 0x24) != 1) {
    if (*(int *)(param_1 + 0x24) != 0) {
      return;
    }
                    /* "APP0 UPDATER" */
    FUN_680885c8(_DAT_80249724,1,2,s_APP0_UPDATER_80245141);
                    /* "-----" */
    pcVar6 = s_FCTRY_DATA___FOUND_8024516c + 0xd;
    if (*(char *)(param_1 + 0x30) == '\0') {
      pcVar6 = s_______8024513b;
    }
    FUN_680885c8(_DAT_80249724,0xe,2,pcVar6);
                    /* "APP1 UPDATER" */
    FUN_680885c8(_DAT_80249724,1,3,s_APP1_UPDATER_8024514e);
    pcVar6 = s_FCTRY_DATA___FOUND_8024516c + 0xd;
    if (*(char *)(param_1 + 0x31) == '\0') {
      pcVar6 = s_______8024513b;
    }
    FUN_680885c8(_DAT_80249724,0xe,3,pcVar6);
                    /* "UPDATE SURE?" */
    pcVar6 = s_UPDATE_SURE__680c5758;
                    /* "NO UPDATER" */
    if (*(char *)(param_1 + 0x30) == '\0' && *(char *)(param_1 + 0x31) == '\0') {
      pcVar6 = s_NO_UPDATER_680c574c;
    }
    FUN_680885c8(_DAT_80249724,1,5,pcVar6);
                    /* "[ENTER]" */
    pcVar6 = s__ENTER__680c5768;
    if (*(char *)(param_1 + 0x30) == '\0' && *(char *)(param_1 + 0x31) == '\0') {
      pcVar6 = (char *)0x80244ace;
    }
    sVar3 = 0xd;
    sVar5 = 6;
    goto code_r0x680885c8;
  }
                    /* "APP0 UPDATER" */
  pcVar6 = (char *)(param_1 + 0x32);
  FUN_680885c8(_DAT_80249724,1,2,s_APP0_UPDATER_80245141);
  uVar1 = _DAT_80249724;
  if (*(char *)(param_1 + 0x30) == '\0') {
                    /* "-----" */
    pcVar6 = s_______8024513b;
  }
  else if (iRam805921f8 - 1U < 2) {
    thunk_EXT_FUN_0000e680
              (pcVar6,s__s_d_s_s_d_8024087d + 8,100 - (iRam80592208 * 100) / iRam80592200);
  }
  else if (iRam805921f8 == 3) {
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined2 *)(param_1 + 0x32) = 0x4b4f;
  }
  else if (iRam805921f8 == 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 < 5) {
LAB_680c54b8:
      builtin_strncpy(pcVar6,"ERAS",4);
      uVar4 = 0x7c2045;
LAB_680c556c:
      *(undefined4 *)(param_1 + 0x36) = uVar4;
LAB_680c556e:
      iVar2 = iVar2 + 1;
    }
    else {
      if (iVar2 < 10) {
LAB_680c551c:
        builtin_strncpy(pcVar6,"ERAS",4);
        uVar4 = 0x2f2045;
        goto LAB_680c556c;
      }
      if (iVar2 < 0xf) {
LAB_680c5538:
        *(undefined4 *)(param_1 + 0x36) = 0x2d2045;
        builtin_strncpy(pcVar6,"ERAS",4);
        goto LAB_680c556e;
      }
      if (iVar2 < 0x14) {
LAB_680c5556:
        builtin_strncpy(pcVar6,"ERAS",4);
        uVar4 = 0x5c2045;
        goto LAB_680c556c;
      }
      if (iVar2 < 0x19) goto LAB_680c54b8;
      if (iVar2 < 0x1e) goto LAB_680c551c;
      if (iVar2 < 0x23) goto LAB_680c5538;
      if (iVar2 < 0x28) goto LAB_680c5556;
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x28) = iVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x32) = 0;
  }
  FUN_680885c8(uVar1,0xe,2,pcVar6);
                    /* "APP1 UPDATER" */
  FUN_680885c8(_DAT_80249724,1,3,s_APP1_UPDATER_8024514e);
  uVar1 = _DAT_80249724;
  if (*(char *)(param_1 + 0x31) == '\0') {
                    /* "-----" */
    pcVar6 = s_______8024513b;
  }
  else {
    switch(iRam805921fc) {
    case 0:
      iVar2 = *(int *)(param_1 + 0x2c);
      if (iVar2 < 5) {
code_r0x680c5602:
        *(undefined4 *)(param_1 + 0x42) = 0x53415245;
        uVar4 = 0x7c2045;
code_r0x680c5646:
        *(undefined4 *)(param_1 + 0x46) = uVar4;
code_r0x680c5648:
        iVar2 = iVar2 + 1;
      }
      else {
        if (iVar2 < 10) {
code_r0x680c5630:
          *(undefined4 *)(param_1 + 0x42) = 0x53415245;
          uVar4 = 0x2f2045;
          goto code_r0x680c5646;
        }
        if (iVar2 < 0xf) {
code_r0x680c56a8:
          *(undefined4 *)(param_1 + 0x46) = 0x2d2045;
          *(undefined4 *)(param_1 + 0x42) = 0x53415245;
          goto code_r0x680c5648;
        }
        if (iVar2 < 0x14) {
code_r0x680c56c4:
          *(undefined4 *)(param_1 + 0x42) = 0x53415245;
          uVar4 = 0x5c2045;
          goto code_r0x680c5646;
        }
        if (iVar2 < 0x19) goto code_r0x680c5602;
        if (iVar2 < 0x1e) goto code_r0x680c5630;
        if (iVar2 < 0x23) goto code_r0x680c56a8;
        if (iVar2 < 0x28) goto code_r0x680c56c4;
        iVar2 = 0;
      }
      *(int *)(param_1 + 0x2c) = iVar2;
      break;
    case 1:
    case 2:
      thunk_EXT_FUN_0000e680
                (param_1 + 0x42,s__s_d_s_s_d_8024087d + 8,100 - (iRam8059220c * 100) / iRam80592204)
      ;
      break;
    case 3:
      *(undefined1 *)(param_1 + 0x44) = 0;
      *(undefined2 *)(param_1 + 0x42) = 0x4b4f;
      break;
    case 4:
      *(undefined2 *)(param_1 + 0x46) = 0x52;
      *(undefined4 *)(param_1 + 0x42) = 0x4f525245;
      break;
    default:
      *(undefined1 *)(param_1 + 0x42) = 0;
    }
    pcVar6 = (char *)(param_1 + 0x42);
  }
  FUN_680885c8(uVar1,0xe,3,pcVar6);
  if (((*(char *)(param_1 + 0x30) == '\0') || (iRam805921f8 == 3)) &&
     ((*(char *)(param_1 + 0x31) == '\0' || (iRam805921fc == 3)))) {
                    /* "UPDATE COMPLETE!" */
    FUN_680885c8(_DAT_80249724,2,5,s_UPDATE_COMPLETE__680c5724);
                    /* "PLEASE POWER OFF" */
    pcVar6 = s_PLEASE_POWER_OFF_680c5738;
    sVar3 = 2;
    sVar5 = 6;
  }
  else {
                    /* "DO NOT POWER OFF!" */
    pcVar6 = s_DO_NOT_POWER_OFF__680c5710;
    sVar3 = 2;
    sVar5 = 5;
  }
code_r0x680885c8:
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_3e,pcVar6);
    FUN_6809db98(_DAT_80591b48,0);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,sVar3 * 6 + 1,sVar5 * 9 + 1,auStack_3e);
  }
  return;
}

