// FUN_68109570 @ 0x68109570 (1160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68109570(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x89,0);
  if (iVar2 != 0) {
    return 1;
  }
  switch(param_2) {
  case 0x10:
    if ((DAT_80591a37 == '\0') || (iVar2 = FUN_6809f9e0(0x2a), iVar2 == 0)) {
      uVar5 = 0x10;
      goto LAB_68109856;
    }
    break;
  case 0x11:
    iVar2 = FUN_6809f9e0(0x2a);
    cVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar2 == 0) {
      FUN_680a6c90(&DAT_82dffc88,0x89,1,0);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    if (cVar1 == '\0') {
      if (DAT_80591a37 != '\0') goto LAB_68109960;
    }
    else if (cVar1 == '\x01') {
LAB_68109960:
      FUN_68158a80(0x80591a35);
      return 1;
    }
    break;
  case 0x12:
    uVar5 = 0x12;
    goto LAB_68109856;
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1c:
  case 0x1d:
  case 0x1f:
  case 0x21:
  case 0x23:
  case 0x2a:
    break;
  case 0x14:
    uVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (((uVar3 & 0xfe) == 0) && (iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0), iVar2 != -1)) {
      FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
      iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar2 != 0) {
        FUN_680a0058(0x1f);
        return 1;
      }
      FUN_680a0058(1);
      return 1;
    }
    break;
  case 0x17:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      iVar2 = FUN_680a8190(&DAT_82dffc88,0x93,0);
      if (iVar2 == 1) {
        FUN_680a6c90(&DAT_82dffc88,0x93,0,0);
        FUN_680a3d30(0x82dfeed0,0x276,0,1);
        FUN_680a3d30(0x82dfeed0,0x276,0,2);
                    /* "MOTION OFF" */
        pcVar4 = s_MOTION_OFF_68109a60;
      }
      else {
        if (iVar2 != 0) {
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        FUN_680a6c90(&DAT_82dffc88,0x93,1,0);
                    /* "MOTION ON" */
        pcVar4 = s_MOTION_ON_68109a6c;
      }
      uVar5 = FUN_68087d80(param_1,0);
      FUN_68099ab0(pcVar4,uVar5);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    break;
  case 0x1a:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      uVar3 = FUN_680cebb0(0x82e0d660);
      if (uVar3 < 0x80000000) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      if (uVar3 == 0xffffffa1) {
        uVar5 = FUN_68087d80(param_1,0);
                    /* "Cannot Delete" */
        pcVar4 = s_Cannot_Delete___waiting___80240c24;
      }
      else if (uVar3 == 0xffffffa3) {
        uVar5 = FUN_68087d80(param_1,0);
                    /* "Cannot Delete" */
        pcVar4 = s_Cannot_Delete_Pattern_is_Running_68109a78;
      }
      else {
        uVar5 = FUN_68087d80(param_1,0);
                    /* "Cannot Delete" */
        pcVar4 = s_Cannot_Delete_68109a9c;
      }
    }
    else {
      iVar2 = FUN_680cea68(0x82e0d660);
      if (iVar2 != 0) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      uVar5 = FUN_68087d80(param_1,0);
                    /* "Cannot Execute" */
      pcVar4 = s_Cannot_Execute_Pattern_is_Runnin_80240c3e;
    }
    FUN_68099ab0(pcVar4,uVar5);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x1b:
    if (DAT_82e0e755 == '\x02') {
      FUN_67fdfae0();
      return 1;
    }
    break;
  case 0x1e:
    iVar2 = FUN_6809f9e0(0x12);
    if (iVar2 != 0) {
      uVar5 = 0x1e;
      goto LAB_68109856;
    }
    break;
  case 0x20:
    iVar2 = FUN_6809f9e0(0x2a);
    if ((iVar2 != 0) && (iVar2 = FUN_6809f9e0(0x24), iVar2 != 0)) {
      if (_DAT_805925a4 == 3) {
        FUN_6808a8c0(param_1,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      FUN_6808a8c0(param_1,3);
      FUN_68088af0(1);
      uVar5 = FUN_68099ae8(0);
                    /* "PAD MUTE MODE" */
      FUN_68099ab0(s_PAD_MUTE_MODE__Motion_PLAY__802402c2,uVar5);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    break;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      uVar5 = bank_sync_gate_toggle(param_1,1,0x22);
      return uVar5;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
    FUN_6809b1a8(0x82e0d660);
    iVar2 = FUN_6807f5f0();
    if ((iVar2 == 0) && (iVar2 = FUN_680fb740(), iVar2 == 0)) {
      FUN_680a0058(0x11);
      return 1;
    }
    iVar2 = FUN_68087cd0(param_1);
    if (iVar2 == 0) {
      FUN_680a0058(0xf);
      iVar2 = FUN_680fb740();
      if (iVar2 != 0) {
        FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
        return 1;
      }
    }
    break;
  case 0x24:
    iVar2 = FUN_6809f9e0(0x2a);
    if ((iVar2 == 0) || (iVar2 = FUN_6809f9e0(0x20), iVar2 == 0)) {
      FUN_680d1600(0x82e0d660);
    }
    else if (_DAT_805925a4 == 3) {
      FUN_6808a8c0(param_1,0);
    }
    else {
      FUN_6808a8c0(param_1,3);
      FUN_68088af0(1);
      uVar5 = FUN_68099ae8(0);
                    /* "PAD MUTE MODE" */
      FUN_68099ab0(s_PAD_MUTE_MODE__Motion_PLAY__802402c2,uVar5);
    }
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    iVar2 = FUN_6809f9e0(0x2a);
    if ((iVar2 != 0) && (_DAT_805925a4 == 0)) {
      FUN_680a0058(0x26);
      return 1;
    }
    uVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (uVar3 < 2) {
      uVar5 = FUN_680f9598(param_1,param_2 & 0xff);
      FUN_680a6c90(&DAT_82dffc88,0x7a,uVar5,0);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    break;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar2 < 2) {
      bank_sync_gate_toggle(param_1,1,param_2);
      return 1;
    }
    break;
  case 0x31:
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_680d0060(0x82e0d660);
      if (iVar2 == -0x5f) {
                    /* "Cannot Delete" */
        uVar5 = 2000;
        pcVar4 = s_Cannot_Delete___waiting___80240c24;
      }
      else {
        if (iVar2 != -0x5c) {
          return 1;
        }
        uVar5 = FUN_68087d80(param_1,0);
                    /* "Cannot Execute" */
        pcVar4 = s_Cannot_Execute_Pattern_is_Runnin_80240c3e;
      }
      FUN_68099ab0(pcVar4,uVar5);
      return 1;
    }
    uVar5 = 0x31;
LAB_68109856:
    bank_sync_gate_toggle(param_1,1,uVar5);
    return 1;
  }
  return 1;
}

