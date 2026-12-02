// FUN_68047480 @ 0x68047480 (1168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68047480(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  
  if (param_2 == 0x18) {
    if (DAT_82e0b81d == 0) {
      if (_DAT_82e0b928 < 1) {
        iVar2 = prj_get_param(0x82e2cd08,0,0);
        iVar4 = prj_get_param(0x82e2cd08,1,0);
        FUN_680a2b80(0x82e01144,0x8c,iVar4 + iVar2 * 0x10,0);
        uVar5 = prj_get_param(0x82e2cd08,0,0);
        FUN_680a2b80(0x82e01144,0x8b,uVar5,0);
        FUN_680a2b80(0x82e01144,0x34,1,0);
        iVar2 = FUN_6809f9e0(0x2a);
        uVar5 = 0x3f;
                    /* "BPM from BANK" */
                    /* "BPM from PAD" */
        pcVar7 = s_BPM_from_PAD_68047980;
        if (iVar2 != 0) {
          uVar5 = 0x3e;
          pcVar7 = s_BPM_from_BANK_68047970;
        }
        FUN_68094880(param_1,uVar5);
        uVar5 = FUN_68087d80(param_1,0);
        FUN_68099ab0(pcVar7,uVar5);
      }
    }
    else if (4 < DAT_82e0b81d) {
      FUN_680a2b80(0x82e01144,0x8e,1000,0);
    }
    _DAT_802496f0 = 0xffff;
    return 1;
  }
  if ((param_2 == 0x16) && (iVar2 = FUN_6809f9e0(0x2a), iVar2 != 0)) {
    FUN_680a0058(0x1e);
    return 1;
  }
  uVar3 = FUN_6809ef98(0x82e01144,0x32,0);
  uVar8 = param_2 - 0x25;
  if ((4 < uVar8) && ((uVar3 & 0xfffffffe) == 0x3e)) {
    return 1;
  }
  if (0x21 < param_2 - 0x10U) {
    return 1;
  }
  piVar9 = param_1 + 0x69b;
  switch(param_2) {
  case 0x10:
    uVar5 = 0x10;
    *(undefined1 *)(param_1 + 0x6a4) = 1;
    break;
  case 0x11:
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((0 < iVar2) && (iVar2 = FUN_6809f9e0(0x2a), iVar2 == 0)) {
      return 1;
    }
    uVar5 = 0x11;
    break;
  case 0x12:
    uVar5 = 0x12;
    break;
  default:
    return 1;
  case 0x14:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      iVar2 = FUN_67ff6da0(0x82e0b71c);
      if (iVar2 == 0) {
        iVar2 = FUN_67ff6d48(0x82e0b71c);
        if (iVar2 == 0) {
          return 1;
        }
        FUN_68087e88(7,0,0);
        uVar5 = FUN_68087d80(param_1,0);
                    /* "Redo" */
        pcVar7 = s_Redo_68047990;
      }
      else {
        FUN_68087e88(6,0,0);
        uVar5 = FUN_68087d80(param_1,0);
                    /* "Undo" */
        pcVar7 = s_Undo_68047998;
      }
      goto LAB_68047954;
    }
    uVar5 = 0x14;
    _DAT_82e0b928 = -1;
    DAT_82e0b92c = 0;
    break;
  case 0x19:
    _DAT_82e0b928 = 0xffffffff;
    DAT_82e0b92c = 0;
    if (_DAT_82e0b930 != 0x1d) {
      FUN_680a0058((int)(short)_DAT_82e0b930);
      return 1;
    }
    iVar2 = FUN_680dcdc8(0x82e10370);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_680a0058(1);
    return 1;
  case 0x1a:
    if (DAT_82e0b81d != 6) {
      return 1;
    }
    iVar2 = FUN_6809f9e0(0x2a);
    uVar5 = 4;
    if (iVar2 != 0) {
      uVar5 = 8;
    }
    FUN_68087e88(uVar5,0,0);
    FUN_68091d58();
    return 1;
  case 0x1b:
    uVar5 = 0;
    goto LAB_680478b6;
  case 0x1c:
    if (DAT_82e0b81d - 5 < 2) {
      iVar2 = FUN_68096668(0x82e0b71c);
      if (iVar2 == 0) {
        uVar5 = FUN_68087d80(param_1,0);
                    /* "   Overdub" */
        pcVar7 = s_Overdub_not_Available_680479a0;
LAB_68047954:
        FUN_68099ab0(pcVar7,uVar5);
        return 1;
      }
      if ((DAT_82e0b81d - 5 < 2) &&
         ((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ != 1.0)) {
        uVar5 = FUN_68087d80(param_1,0);
                    /* "Please reset RATE" */
        pcVar7 = s_Please_reset_RATE_680479bc;
        goto LAB_68047954;
      }
    }
    uVar5 = 1;
    goto LAB_680478b6;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (0 < iVar2) {
      return 1;
    }
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
switchD_6804750a_caseD_2b:
    uVar5 = bank_sync_gate_toggle(param_1,1,param_2);
    return uVar5;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x150))(param_1);
      return 1;
    }
    FUN_680899b8(param_1);
    return 1;
  case 0x23:
    if (((1 < DAT_82e0b81d - 5) && ((DAT_82e0b81d != 9 || (_DAT_82e0b7e8 < 0x80000000)))) ||
       (iVar2 = FUN_68087cd0(param_1), iVar2 != 0)) {
      return 1;
    }
    FUN_680946f8(&DAT_82e46610);
    FUN_6809e748(0x82dfd314,0xd,0);
    uVar5 = 5;
LAB_680478b6:
    FUN_68087e88(uVar5,0,0);
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    uVar3 = FUN_6809ef98(0x82e01144,0x32,0);
    uVar6 = FUN_6809ef98(0x82e01144,0x8b,0);
    if ((uVar3 & 0xfffffffe) == 0x3e) {
      if (uVar8 == uVar6) {
        FUN_680a2b80(0x82e01144,0x8b,param_2 + -0x20,0);
        if (uVar3 != 0x3e) {
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        sVar1 = (short)uVar8 + 0x26;
      }
      else {
        FUN_680a2b80(0x82e01144,0x8b,uVar8,0);
        if (uVar3 != 0x3e) {
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        sVar1 = (short)param_2 + -4;
      }
      uVar5 = prm_get(&DAT_82e009d0,(int)sVar1,0xffffffff);
      FUN_680a2b80(0x82e01144,0x8a,uVar5,0);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    goto switchD_6804750a_caseD_2b;
  case 0x2a:
    _DAT_802496f0 = 0xffff;
    (**(code **)*piVar9)(piVar9,0,0,0);
    if (4 < DAT_82e0b81d) {
      (**(code **)(*piVar9 + 8))(piVar9,0);
    }
    uVar5 = 0x2a;
    break;
  case 0x31:
    _DAT_80bcc204 = (uint)(_DAT_80bcc204 == 0);
    FUN_68095ad8(param_1[0x6a1]);
    return 1;
  }
  uVar5 = bank_sync_gate_toggle(param_1,1,uVar5);
  return uVar5;
}

