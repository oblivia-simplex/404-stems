// FUN_68113e98 @ 0x68113e98 (318 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68113e98(int param_1)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 auStack_3e [38];
  char *pcStack_18;
  
  if ((iRam8300a3dc != 0) && (iVar1 = FUN_68011c68(), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    if (iRam80bcd1ec == 4) {
                    /* "FCTRY DATA : ERROR" */
      FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___ERROR_681140fc);
      FUN_680885c8(_DAT_80249724,1,6,0x80244ace);
    }
    switch(iRam80bcd1ec) {
    case 0:
      FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___NONE_68114170);
      pcStack_18 = s_EXECUTE_eMM_WRITE_68114184;
      FUN_68082e60(_DAT_80249724,1,6,1);
      return;
    case 1:
      FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___FOUND_68114144);
      pcStack_18 = (char *)_DAT_80bccf08;
      FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8);
      pcVar4 = s_press__REMAIN__start_68114158;
      sVar2 = 1;
      break;
    case 2:
      FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___EXEC_68114110);
      pcStack_18 = (char *)_DAT_80bccf08;
      FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8);
      FUN_680885c8(_DAT_80249724,1,6,s_PLEASE_WAIT_68114124);
      uVar3 = (*(uint *)(param_1 + 0x24) & 7) >> 1;
      if (uVar3 == 0) {
        pcVar4 = (char *)0x68114130;
      }
      else if (uVar3 == 1) {
        pcVar4 = (char *)0x68114134;
      }
      else {
        pcVar4 = s______6811413c;
        if (uVar3 == 2) {
          pcVar4 = s_____68114138;
        }
      }
      sVar2 = 0xc;
      break;
    case 3:
      FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___OK_80244cba);
      pcStack_18 = (char *)_DAT_80bccf08;
      FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8);
      return;
    default:
      goto LAB_68113f0a;
    }
    if (_DAT_80591b48 != 0) {
      thunk_EXT_FUN_0000e644(auStack_3e,pcVar4);
      FUN_6809db98(_DAT_80591b48,0);
      FUN_6809dad8(_DAT_80591b48,0xffffff,0);
      FUN_6809dba0(_DAT_80591b48,sVar2 * 6 + 1,0x37,auStack_3e);
    }
    return;
  }
  iVar1 = FUN_68011c68();
  if (iVar1 != 0) {
                    /* "FCTRY DATA : OK" */
    FUN_680885c8(_DAT_80249724,1,2,s_FCTRY_DATA___OK_80244cba);
    pcStack_18 = (char *)_DAT_80bccf08;
    FUN_680885c8(_DAT_80249724,1,4,s__s_d_s_s_d_8024087d + 8);
    iVar1 = func_0x68017040();
                    /* "Turn power off" */
    if (((iVar1 != 0) &&
        (FUN_680885c8(_DAT_80249724,1,6,s_Turn_power_off_68114198),
        *(char *)(param_1 + 0x28) == '\0')) && (cRam80b0e44c == '\x01')) {
      puVar5 = *(undefined4 **)(param_1 + 0x2c);
      *(undefined4 *)*puVar5 = 0x1041f004;
      FUN_6809eeb0(*puVar5,4);
      *(undefined4 *)*puVar5 = 4;
      FUN_6809eeb0(*puVar5,4);
      *(undefined4 *)*puVar5 = 0x12080004;
      FUN_6809eeb0(*puVar5,4);
      *(undefined4 *)*puVar5 = 0x1c001004;
      FUN_6809eeb0(*puVar5,4);
      *(undefined4 *)*puVar5 = 0x54000004;
      FUN_6809eeb0(*puVar5,4);
      *(undefined2 *)puVar5[1] = 0xf705;
      FUN_6809eeb0(puVar5[1],4);
      *(undefined1 *)(param_1 + 0x28) = 1;
      return;
    }
  }
LAB_68113f0a:
  return;
}

