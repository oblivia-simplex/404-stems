// FUN_680d7b98 @ 0x680d7b98 (1960 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d7b98(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_680898c8(param_1,1,param_2);
  if (iVar3 != 0) {
    return 1;
  }
  bVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0x10:
    uVar6 = 0x10;
    goto LAB_680d7c6a;
  case 0x11:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 != 0) {
      bank_sync_gate_toggle(param_1,1,0x11);
    }
    uVar6 = 0x11;
    goto LAB_680d7c6a;
  case 0x12:
  case 0x1e:
  case 0x1f:
  case 0x20:
    goto switchD_680d7bca_caseD_12;
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x1d:
  case 0x21:
  case 0x23:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
    break;
  case 0x14:
    if ((bVar1 & 0xfe) == 0) goto switchD_680d7bca_caseD_2a;
    iVar3 = FUN_6809f9e0(0x2a);
    if ((iVar3 != 0) && (iVar3 = FUN_68091e80(), 0 < iVar3)) {
      FUN_680019b8();
      return 1;
    }
    break;
  case 0x18:
    if ((bVar1 & 0xfc) != 0) {
      uVar6 = FUN_68087d80(param_1,0);
                    /* "Not Available" */
      FUN_68099ab0(s_Not_Available_680d8418,uVar6);
      return 1;
    }
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 != 0) {
      return 1;
    }
    uVar6 = 0x18;
    goto LAB_680d7c6a;
  case 0x19:
    iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar3 == 0) {
      bank_sync_gate_toggle(param_1,1,0x19);
      goto switchD_680d7bca_caseD_2a;
    }
    break;
  case 0x1a:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      if (bVar1 == 5) {
        FUN_680a6c90(&DAT_82dffc88,0x7e,1,0);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
        uVar6 = FUN_68087d80(param_1,0);
        if (iVar3 != 0) {
LAB_680d81bc:
                    /* "REHEARSAL" */
          FUN_68099ab0(s_REHEARSAL_80240716,uVar6);
          return 1;
        }
LAB_680d811a:
        FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457 + 0xf,uVar6);
        return 1;
      }
      if (bVar1 == 4) {
        FUN_680a6c90(&DAT_82dffc88,0x7e,0,0);
        uVar6 = FUN_68087d80(param_1,0);
                    /* "ERASE MODE" */
        FUN_68099ab0(s_ERASE_MODE_680d83c4,uVar6);
        return 1;
      }
    }
    break;
  case 0x1b:
    if (DAT_82e0b92c != '\0') {
      uVar6 = 0;
LAB_680d7d3c:
      FUN_68087e88(uVar6,0,0);
      return 1;
    }
    if (bVar1 == 4) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
      if (iVar3 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x7d,1,0);
        uVar6 = FUN_68087d80(param_1,0);
        goto LAB_680d81bc;
      }
      FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
      uVar6 = FUN_68087d80(param_1,0);
      goto LAB_680d811a;
    }
    if (bVar1 < 4) {
      if (DAT_82e0e755 == '\x02') {
        iVar3 = FUN_68096750();
        if (iVar3 != 0) {
          post_cmd(0x18,0,0);
          FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
          FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
          FUN_680a2af0();
          iVar3 = FUN_68080be8();
          if ((iVar3 != -1) && (iVar3 = FUN_68080bd0(), iVar3 != -1)) {
            uVar6 = FUN_68080bd0();
            prm_set(&DAT_82e009d0,0,uVar6,0xffffffff);
            uVar6 = FUN_68080be8();
            prm_set(&DAT_82e009d0,1,uVar6,0xffffffff);
          }
          FUN_680a2b80(0x82e01144,0x36,0,0);
          uVar6 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
          FUN_680a6c40(0xc,uVar6);
          prm_set(&DAT_82e009d0,0xbf,0,0xffffffff);
          FUN_68094880(param_1,1);
          _DAT_802496f0 = _DAT_802496f0 | 2;
          FUN_6809e748(0x82dfd314,0x53,0);
          thunk_EXT_FUN_0000408c(300);
          FUN_680a0058(1);
        }
        iVar3 = FUN_68096780();
        if (iVar3 != 0) {
          post_cmd(0x18,0,0);
          FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
          FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
          FUN_680a2af0();
          iVar3 = FUN_6809a508();
          if ((iVar3 != -1) && (iVar3 = FUN_6809a4f0(), iVar3 != -1)) {
            uVar6 = FUN_6809a4f0();
            prm_set(&DAT_82e009d0,0,uVar6,0xffffffff);
            uVar6 = FUN_6809a508();
            prm_set(&DAT_82e009d0,1,uVar6,0xffffffff);
          }
          FUN_680a2b80(0x82e01144,0x36,0,0);
          uVar6 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
          FUN_680a6c40(0xc,uVar6);
          prm_set(&DAT_82e009d0,0xbf,0,0xffffffff);
          FUN_68094880(param_1,1);
          FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
          FUN_6809e748(0x82dfd314,0x53,0);
          thunk_EXT_FUN_0000408c(300);
          FUN_680a0058(1);
          return 1;
        }
      }
      else if (DAT_82e0e755 == '\x01') {
        post_cmd(0x17,0,0);
        return 1;
      }
    }
    break;
  case 0x1c:
    iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar3 == 0) {
      if (DAT_82e0b92c != '\0') {
        if (DAT_82e0b81d - 5 < 2) {
          iVar3 = FUN_68096668(0x82e0b71c);
          if (iVar3 == 0) {
            uVar6 = FUN_68087d80(param_1,0);
                    /* "   Overdub" */
            FUN_68099ab0(s_Overdub_not_Available_680d83e8,uVar6);
            return 1;
          }
          if ((DAT_82e0b81d - 5 < 2) &&
             ((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ != 1.0)) {
            uVar6 = FUN_68087d80(param_1,0);
                    /* "Please reset RATE" */
            FUN_68099ab0(s_Please_reset_RATE_680d8404,uVar6);
            return 1;
          }
        }
        uVar6 = 1;
        goto LAB_680d7d3c;
      }
      if ((bVar1 == 0) && (DAT_82e0e755 == '\0')) {
        iVar3 = FUN_68087cd0(param_1);
        if (iVar3 == 0) {
          sVar2 = prj_get_param(0x82e2cd08,0,0);
          uVar6 = prm_get(&DAT_82e009d0,(int)(short)(sVar2 + 0x21),0xffffffff);
          FUN_680a2b80(0x82e01144,0x1b,uVar6,0xffffffff);
          FUN_680a0058(0xe);
          return 1;
        }
        goto switchD_680d7bca_caseD_2a;
      }
    }
    break;
  case 0x22:
    iVar3 = FUN_68093ee0(param_1);
    if (iVar3 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar3 = FUN_680899d8(param_1);
    if (iVar3 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
    if (bVar1 == 5) {
      FUN_680a6c90(&DAT_82dffc88,0x7e,1,0);
    }
    prm_set(&DAT_82e009d0,0xbf,0,0xffffffff);
    FUN_68094880(param_1,1);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    if (DAT_82e0b92c == '\0') {
      FUN_68096e48();
    }
    else {
      FUN_680a0058(0x27);
    }
    goto switchD_680d7bca_caseD_2a;
  case 0x24:
    iVar3 = FUN_6809ee20();
    if (iVar3 != 0) {
      uVar4 = prm_get(&DAT_82e009d0,0xf3,0xffffffff);
      if (uVar4 < 3) {
        uVar7 = *(undefined4 *)(&DAT_680d83d0 + uVar4 * 4);
        uVar8 = *(undefined4 *)(&DAT_680d83dc + uVar4 * 4);
        uVar6 = FUN_68087d80(param_1,0);
        FUN_68099ab0(uVar7,uVar6);
        prm_set(&DAT_82e009d0,0xf3,uVar8,0xffffffff);
      }
      _DAT_802496f0 = 0xffff;
      goto switchD_680d7bca_caseD_2a;
    }
    break;
  case 0x2a:
  case 0x3d:
  case 0x3e:
    goto switchD_680d7bca_caseD_2a;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    if ((bVar1 & 0xfe) != 0) {
      return 1;
    }
switchD_680d7bca_caseD_12:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  case 0x31:
    iVar3 = FUN_68093ee0(param_1);
    if (iVar3 != 0) {
      return 1;
    }
    iVar3 = FUN_680899d8(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_6809ee20();
      if (iVar3 != 0) {
        iVar5 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
        iVar3 = 0;
        if (iVar5 != 6) {
          iVar3 = iVar5 + 1;
        }
        prm_set(&DAT_82e009d0,0xf1,iVar3,0xffffffff);
        _DAT_802496f0 = _DAT_802496f0 | 2;
      }
      goto switchD_680d7bca_caseD_2a;
    }
    uVar6 = 0x31;
LAB_680d7c6a:
    bank_sync_gate_toggle(param_1,1,uVar6);
    return 1;
  case 0x3f:
    if (bVar1 == 5) goto switchD_680d7bca_caseD_2a;
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      iVar3 = FUN_6809f9e0(0x21);
      if ((iVar3 == 0) || (iVar3 = FUN_6809ee20(), iVar3 == 0)) {
        uVar6 = 0xfffffffc;
        goto LAB_680d8090;
      }
      iVar3 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
      if (iVar3 == 0) goto switchD_680d7bca_caseD_2a;
      uVar6 = 0xffffffff;
LAB_680d7fdc:
      uVar7 = 0xf2;
    }
    else {
      uVar6 = 0xffffffff;
LAB_680d8090:
      uVar7 = 0xc0;
    }
    FUN_68092378(&DAT_82e009d0,uVar7,uVar6,0,0xffffffff);
    goto switchD_680d7bca_caseD_2a;
  case 0x40:
    if (bVar1 == 5) goto switchD_680d7bca_caseD_2a;
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      iVar3 = FUN_6809f9e0(0x21);
      if ((iVar3 != 0) && (iVar3 = FUN_6809ee20(), iVar3 != 0)) {
        iVar3 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
        if (iVar3 == 0) goto switchD_680d7bca_caseD_2a;
        uVar6 = 1;
        goto LAB_680d7fdc;
      }
      uVar6 = 4;
    }
    else {
      uVar6 = 1;
    }
    goto LAB_680d8090;
  }
  return 1;
switchD_680d7bca_caseD_2a:
  *(undefined1 *)(param_1 + 0x1a90) = 1;
  *(undefined1 *)(param_1 + 0x1af0) = 1;
  *(undefined1 *)(param_1 + 0x1b50) = 1;
  *(undefined1 *)(param_1 + 0x1bb0) = 1;
  *(undefined1 *)(param_1 + 0x1c10) = 1;
  *(undefined1 *)(param_1 + 0x1c70) = 1;
  *(undefined1 *)(param_1 + 0x1cd0) = 1;
  *(undefined1 *)(param_1 + 0x1d30) = 1;
  *(undefined1 *)(param_1 + 0x1d90) = 1;
  *(undefined1 *)(param_1 + 0x1df0) = 1;
  *(undefined1 *)(param_1 + 0x1e50) = 1;
  *(undefined1 *)(param_1 + 0x1eb0) = 1;
  *(undefined1 *)(param_1 + 0x1f10) = 1;
  *(undefined1 *)(param_1 + 0x1f70) = 1;
  *(undefined1 *)(param_1 + 0x1fd0) = 1;
  *(undefined1 *)(param_1 + 0x2030) = 1;
  FUN_68091d58();
  return 1;
}

