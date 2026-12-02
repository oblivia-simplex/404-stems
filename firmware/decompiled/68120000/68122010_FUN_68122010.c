// FUN_68122010 @ 0x68122010 (1932 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68122010(int *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_20;
  int local_1c;
  undefined1 uStack_15;
  
  uVar4 = param_2 - 0x10;
  if (0x30 < uVar4) {
switchD_68122024_caseD_1:
    if (DAT_80591c48 != '\0') {
      return 1;
    }
switchD_68122024_caseD_0:
    uVar1 = bank_sync_gate_toggle(param_1,1);
    return uVar1;
  }
  switch(uVar4) {
  case 0:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    goto switchD_68122024_caseD_0;
  default:
    goto switchD_68122024_caseD_1;
  case 7:
    uVar4 = (uint)DAT_80249870;
    if ((uVar4 < 0xf) && ((1 << uVar4 & 0x7fdbU) != 0)) {
      if (DAT_80249804 == '\0') {
        if ((uVar4 < 0xf) && ((1 << uVar4 & 0x7fdbU) != 0)) {
          DAT_80249804 = '\x01';
        }
      }
      else if ((uVar4 < 0xf) && ((1 << uVar4 & 0x7fdbU) != 0)) {
        DAT_80249804 = '\0';
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    break;
  case 9:
    iVar3 = FUN_6809b930(0x82e0b71c);
    if (iVar3 != 0) {
      _DAT_82e0b930 = FUN_6809be40();
      DAT_80249802 = 0;
      if (DAT_80249800 != '\0') {
        _DAT_8024984c = 0xffffff38;
        DAT_80249801 = 1;
        DAT_80249994 = 0xff;
        _DAT_80249998 = _DAT_80249874;
        _DAT_8024999c = 1000;
      }
      FUN_680a0058(0x27);
      return 1;
    }
    iVar3 = FUN_67ff6468(1,&uStack_15);
    if (iVar3 != 0) {
      if ((_DAT_82e0e970 != (int *)0x0) &&
         (iVar3 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar3 != 0)) {
        FUN_680946f8(&DAT_82e46610);
        FUN_6809e748(0x82dfd314,0xf,0);
        post_cmd(0x416,0,0);
      }
      FUN_6809dae0();
      FUN_680a2af0();
      DAT_80249802 = 0;
      if (DAT_80249800 != '\0') {
        _DAT_8024984c = 0xffffff38;
        DAT_80249801 = 1;
        DAT_80249994 = 0xff;
        _DAT_80249998 = _DAT_80249874;
        _DAT_8024999c = 1000;
      }
      FUN_680a0058(6);
      return 1;
    }
    break;
  case 10:
    _DAT_80249860 = 0x1130;
    FUN_680f7d50();
    FUN_68095ad8(param_1[0x69b]);
    FUN_68095ad8(param_1[0x69c]);
    FUN_68095ad8(param_1[0x69d]);
    return 1;
  case 0xb:
    if (DAT_82e0b92c != '\0') {
      uVar1 = 0;
LAB_681224fa:
      FUN_68087e88(uVar1,0,0);
      return 1;
    }
    iVar3 = FUN_6807f5f0();
    if ((((iVar3 == 0) && (iVar3 = FUN_680f9830(), iVar3 == 0)) &&
        (iVar3 = FUN_680fab40(), iVar3 == 0)) &&
       ((iVar3 = FUN_680fb740(), iVar3 == 0 && (iVar3 = FUN_680fa420(), iVar3 == 0)))) {
      if (DAT_80591c48 != '\0') {
        DAT_80591c48 = 0;
        FUN_680f7e00(&DAT_80249800);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      if (_DAT_8024997c < 0) {
                    /* "Please, select" */
        FUN_68099ab0(s_Please__select_a_PAD_681228b0,2000);
        return 1;
      }
      FUN_6809e748(0x82dfd314,0xb,0);
      FUN_680f8278(&DAT_80249800);
      FUN_68095ad8(param_1[0x69b]);
      FUN_68095ad8(param_1[0x69c]);
      FUN_68095ad8(param_1[0x69d]);
      DAT_80591c48 = '\x01';
      FUN_6809e748(0x82dfd314,0xc,0);
      _DAT_802496f0 = 0xffff;
      prj_set_param(0x82e2cd08,1,_DAT_8024997c % 0x10,0);
      goto LAB_68122428;
    }
    break;
  case 0xc:
    if (DAT_82e0b92c != '\0') {
      if (DAT_82e0b81d - 5 < 2) {
        iVar3 = FUN_68096668(0x82e0b71c);
        if (iVar3 == 0) {
          uVar1 = FUN_68087d80(param_1,0);
                    /* "   Overdub" */
          FUN_68099ab0(s_Overdub_not_Available_68122848,uVar1);
          return 1;
        }
        if ((DAT_82e0b81d - 5 < 2) &&
           ((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ != 1.0)) {
          uVar1 = FUN_68087d80(param_1,0);
                    /* "Please reset RATE" */
          FUN_68099ab0(s_Please_reset_RATE_68122864,uVar1);
          return 1;
        }
      }
      uVar1 = 1;
      goto LAB_681224fa;
    }
  case 4:
  case 5:
  case 6:
  case 8:
    iVar3 = FUN_6809ef98(0x82e01144,0x36,0);
    if (iVar3 == 1) {
      if (DAT_82e0e755 == '\x02') {
        post_cmd(0x18,0,0);
        FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
        FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
        FUN_680a2af0();
        iVar3 = FUN_68080be8();
        if ((iVar3 != -1) && (iVar3 = FUN_68080bd0(), iVar3 != -1)) {
          uVar1 = FUN_68080bd0();
          prm_set(&DAT_82e009d0,0,uVar1,0xffffffff);
          uVar1 = FUN_68080be8();
          prm_set(&DAT_82e009d0,1,uVar1,0xffffffff);
        }
        FUN_680a2b80(0x82e01144,0x36,0,0);
        uVar1 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
        FUN_680a6c40(0xc,uVar1);
        FUN_68094880(param_1,1);
        _DAT_802496f0 = _DAT_802496f0 | 2;
        FUN_6809e748(0x82dfd314,0x53,0);
        thunk_EXT_FUN_0000408c(300);
LAB_68122428:
        FUN_680a0058(1);
        return 1;
      }
      if (DAT_82e0e755 == '\x01') {
        post_cmd(0x17,0,0);
        return 1;
      }
    }
    break;
  case 0x12:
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
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x150))(param_1);
      return 1;
    }
    if (DAT_80591c48 == '\0') {
      _DAT_802496f0 = 0xffff;
      DAT_80591c48 = 1;
      return 1;
    }
    DAT_80249802 = 0;
    if (DAT_80249800 != '\0') {
      _DAT_8024984c = 0xffffff38;
      DAT_80249801 = 1;
      DAT_80249994 = 0xff;
      _DAT_80249998 = _DAT_80249874;
      _DAT_8024999c = 1000;
    }
    iVar3 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar3 == 1) && (DAT_82e0e755 != '\0')) {
      FUN_680a0058(0xe);
      return 1;
    }
    goto LAB_68122428;
  case 0x13:
    break;
  case 0x14:
    if (_DAT_8024980c == 0) {
                    /* "Preview" */
      pcVar2 = s_Preview_on_BUS_1_68122878;
      _DAT_8024980c = 1;
    }
    else if (_DAT_8024980c == 1) {
                    /* "Preview" */
      pcVar2 = s_Preview_on_BUS_2_6812288c;
      _DAT_8024980c = 2;
    }
    else {
                    /* "Preview" */
      pcVar2 = s_Preview_on_DRY_681228a0;
      _DAT_8024980c = 0;
    }
    FUN_68099ab0(pcVar2,2000);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x21:
    iVar3 = FUN_6809f9e0(0x2a,uVar4,param_2);
    if (iVar3 != 0) {
      uVar1 = bank_sync_gate_toggle(param_1,1,0x31);
      return uVar1;
    }
    if (_DAT_80591c5c == 0) {
      _DAT_80591c5c = 1;
      return 1;
    }
    _DAT_80591c5c = 0;
    return 1;
  case 0x2f:
    if (DAT_80591c48 == '\0') {
      return 1;
    }
    if (_DAT_80591c5c == 0) {
      uVar1 = 0xffffffff;
LAB_681225e4:
      uVar5 = 0x83;
      uVar6 = 0;
      goto LAB_681225e6;
    }
    uVar1 = FUN_6809ef98(0x82e01144,0x83,0);
    switch(uVar1) {
    case 0:
      FUN_680990b0(&DAT_82e009d0,0xf1,&local_1c,&local_20,0xffffffff);
      if (local_1c < _DAT_80591c54) {
        _DAT_80591c54 = _DAT_80591c54 + -1;
        _DAT_802499a0 = 1000;
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      break;
    case 1:
      FUN_680990b0(&DAT_82e009d0,0xf2,&local_1c,&local_20,0xffffffff);
      if (local_1c < _DAT_80591c58) {
        _DAT_802496f0 = 0xffff;
        _DAT_802499a0 = 1000;
        _DAT_80591c58 = _DAT_80591c58 + -1;
        return 1;
      }
      break;
    case 2:
      if (-3 < _DAT_80591c4c) {
        _DAT_80591c4c = _DAT_80591c4c + -1;
        _DAT_802499a0 = 1000;
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      break;
    case 3:
      if (-4 < _DAT_80591c50) {
        _DAT_802496f0 = 0xffff;
        _DAT_802499a0 = 1000;
        _DAT_80591c50 = _DAT_80591c50 + -1;
        return 1;
      }
      break;
    case 4:
      uVar5 = 0x82;
      uVar1 = 0xffffffff;
      uVar6 = 0;
      goto LAB_681225e6;
    case 5:
      uVar6 = FUN_6809f9e0(0x2a);
      uVar5 = 0x81;
      uVar1 = 0xffffffff;
LAB_681225e6:
      FUN_68085388(0x82e01144,uVar5,uVar1,uVar6,0);
      return 1;
    }
    break;
  case 0x30:
    if (DAT_80591c48 == '\0') {
      return 1;
    }
    if (_DAT_80591c5c == 0) {
      uVar1 = 1;
      goto LAB_681225e4;
    }
    uVar1 = FUN_6809ef98(0x82e01144,0x83,0);
    switch(uVar1) {
    case 0:
      FUN_680990b0(&DAT_82e009d0,0xf1,&local_1c,&local_20,0xffffffff);
      if (_DAT_80591c54 < local_20) {
        _DAT_802496f0 = 0xffff;
        _DAT_802499a0 = 1000;
        _DAT_80591c54 = _DAT_80591c54 + 1;
        return 1;
      }
      break;
    case 1:
      FUN_680990b0(&DAT_82e009d0,0xf2,&local_1c,&local_20,0xffffffff);
      if (_DAT_80591c58 < local_20) {
        _DAT_802496f0 = 0xffff;
        _DAT_802499a0 = 1000;
        _DAT_80591c58 = _DAT_80591c58 + 1;
        return 1;
      }
      break;
    case 2:
      if (_DAT_80591c4c < 4) {
        _DAT_802496f0 = 0xffff;
        _DAT_802499a0 = 1000;
        _DAT_80591c4c = _DAT_80591c4c + 1;
        return 1;
      }
      break;
    case 3:
      if (_DAT_80591c50 < 0xb) {
        _DAT_802496f0 = 0xffff;
        _DAT_802499a0 = 1000;
        _DAT_80591c50 = _DAT_80591c50 + 1;
        return 1;
      }
      break;
    case 4:
      uVar5 = 0x82;
      uVar1 = 1;
      uVar6 = 0;
      goto LAB_681225e6;
    case 5:
      uVar6 = FUN_6809f9e0(0x2a);
      uVar5 = 0x81;
      uVar1 = 1;
      goto LAB_681225e6;
    }
  }
  return 1;
}

