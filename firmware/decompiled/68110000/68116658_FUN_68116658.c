// FUN_68116658 @ 0x68116658 (1346 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68116658(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = DAT_82e0e755;
  if (0x20 < param_2 - 0x11U) goto switchD_68116680_caseD_12;
  uVar3 = 0;
  uVar4 = 1;
  switch(param_2) {
  case 0x11:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x1ab0) = 1;
      FUN_680a6c90(&DAT_82dffc88,0x89,1,0);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    uVar3 = bank_sync_gate_toggle(param_1,1,0x11);
    _DAT_802496f0 = 0xffff;
    break;
  default:
    goto switchD_68116680_caseD_12;
  case 0x14:
    if (DAT_82e0e755 == '\x01') {
      post_cmd(0x17,0,0);
      FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
      FUN_68083390(param_1,_DAT_80592358,2);
      uVar4 = FUN_68087d80(param_1,1);
      FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457 + 0xf,uVar4);
LAB_681169f6:
      FUN_680a0058(1);
      return 1;
    }
    if (DAT_82e0e755 == '\x02') {
      iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      uVar4 = 0;
      if (iVar2 != -1) {
        uVar4 = 0xffffffff;
      }
      FUN_680a6c90(&DAT_82dffc88,0x77,uVar4,0);
      goto LAB_681169f6;
    }
    uVar3 = 0;
    FUN_680a2b80(0x82e01144,0x36,0,0);
    FUN_680a2af0();
    post_cmd(0x18,0,0);
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    _DAT_802496f0 = 0xffff;
    FUN_68083390(param_1,_DAT_80592358,0);
    FUN_68085488(param_1,0);
    FUN_680a0058(0x11);
    _DAT_80592358 = sys_get(&DAT_80591adc,9,0);
    FUN_680a6c90(&DAT_82dffc88,0x46,_DAT_80592358,0);
    break;
  case 0x16:
    uVar3 = 0;
    FUN_680a2b80(0x82e01144,0x33,4,0);
    FUN_680a0058(0x16);
    break;
  case 0x17:
    iVar2 = FUN_6809ef98(0x82e01144,0x24,0);
    if (iVar2 == 6) {
      iVar2 = FUN_6809ef98(0x82e01144,0x59,0);
      if (iVar2 == 0) {
        uVar3 = 1;
        FUN_680a2b80(0x82e01144,0x59,1,0);
        uVar4 = FUN_68087d80(param_1,0);
                    /* "END Snap ON" */
        FUN_68099ab0(s_END_Snap_ON_68116bfc,uVar4);
      }
      else {
        FUN_680a2b80(0x82e01144,0x59,0,0);
        uVar4 = FUN_68087d80(param_1,0);
                    /* "END Snap OFF" */
        FUN_68099ab0(s_END_Snap_OFF_68116bec,uVar4);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
    break;
  case 0x18:
    break;
  case 0x1a:
  case 0x23:
    if (DAT_82e0e755 != '\0') {
      return 1;
    }
    FUN_680a2b80(0x82e01144,0x36,0,0);
    FUN_680a2af0();
    post_cmd(0x18,0,0);
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    _DAT_802496f0 = 0xffff;
    FUN_68083390(param_1,_DAT_80592358,0);
    FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
    _DAT_80592358 = sys_get(&DAT_80591adc,9,0);
    FUN_680a6c90(&DAT_82dffc88,0x46,_DAT_80592358,0);
    goto switchD_68116680_caseD_12;
  case 0x1b:
    if (DAT_82e0e755 == '\x02') {
      FUN_6809dae0();
      post_cmd(0x18,0,0);
      FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    }
    else if ((DAT_82e0e755 == '\0') && (iVar2 = FUN_6809ef98(0x82e01144,0x1a,0), iVar2 != -1)) {
      post_cmd(0x14,0,0);
    }
    *(undefined1 *)(param_1 + 0x1a9d) = 1;
    uVar3 = 0;
    break;
  case 0x1c:
    if (DAT_82e0e755 == '\x02') {
      FUN_6809dae0();
      post_cmd(0x18,0,0);
      FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
      uVar3 = 1;
      *(undefined1 *)(param_1 + 0x1a9d) = 1;
      break;
    }
    uVar4 = 0;
    goto joined_r0x6811698a;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      FUN_680a34b8();
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      FUN_680899b8(param_1);
      FUN_680a34b8();
      return 1;
    }
    if (cVar1 == '\x01') {
      FUN_6809dae0();
      post_cmd(0x18,0,0);
      FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
      FUN_680a34b8();
      uVar4 = FUN_68087d80(param_1,1);
                    /* "Select PAD" */
      FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar4);
      return 1;
    }
    if (cVar1 == '\x02') {
      FUN_6809dae0();
      post_cmd(0x1a,0,0);
      FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
      *(undefined1 *)(param_1 + 0x1aa0) = 1;
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    uVar3 = 0;
    FUN_680a2b80(0x82e01144,0x36,0,0);
    FUN_680a2af0();
    post_cmd(0x18,0,0);
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    _DAT_802496f0 = 0xffff;
    FUN_68083390(param_1,_DAT_80592358,0);
    FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
    _DAT_80592358 = sys_get(&DAT_80591adc,9,0);
    FUN_680a6c90(&DAT_82dffc88,0x46,_DAT_80592358,0);
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (DAT_82e0e755 != '\0') {
      iVar2 = FUN_680836c0(param_2);
      FUN_680a6c90(&DAT_82dffc88,0x7a,iVar2,0);
      _DAT_802496f0 = 0xffff;
      FUN_681164a8(&DAT_802496f0,iVar2 << 4);
      return 1;
    }
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    post_cmd(0x18,0,0);
switchD_68116680_caseD_12:
    uVar3 = bank_sync_gate_toggle(param_1,1,param_2);
    break;
  case 0x31:
    goto switchD_68116680_caseD_31;
  }
  uVar4 = uVar3;
joined_r0x6811698a:
  if (DAT_82e0e755 == '\x02') {
    uVar3 = 0x1c;
LAB_68116990:
    FUN_68094880(param_1,uVar3);
  }
  else {
    if (DAT_82e0e755 == '\x01') {
      uVar3 = 0x1b;
      goto LAB_68116990;
    }
    if (DAT_82e0e755 == '\0') {
      iVar2 = FUN_6809ef98(0x82e01144,0x1a,0);
      if (iVar2 == -1) {
        uVar3 = 0x15;
      }
      else {
        uVar3 = 0x16;
      }
      goto LAB_68116990;
    }
  }
  _DAT_802496f0 = 0xffff;
switchD_68116680_caseD_31:
  return uVar4;
}

