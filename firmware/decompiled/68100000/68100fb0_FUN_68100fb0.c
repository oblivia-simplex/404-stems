// FUN_68100fb0 @ 0x68100fb0 (3834 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68100fb0(int *param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  byte bVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined1 auStack_46 [15];
  undefined1 auStack_37 [15];
  undefined4 local_28;
  undefined2 local_24;
  
  local_28 = 0x320000;
  local_24 = 0xffff;
  iVar4 = FUN_6809f890(0x82e02518,&local_28);
  if (0x30 < param_2 - 0x10) {
    return 0;
  }
  piVar5 = param_1 + 0x6a0;
  switch(param_2) {
  case 0x10:
    iVar4 = FUN_6809f9e0(0x2a);
    if (iVar4 != 0) {
      local_60 = 0;
      uStack_5c = 0x80;
      local_64 = 0;
      local_58 = 0x40;
      FUN_6809dad8(param_1[0xd],0x100000f,0x1000000);
      FUN_68094040(param_1[0xd],&local_64);
    }
    param_2 = 0x10;
    break;
  case 0x11:
    iVar7 = FUN_6809f9e0(0x2a);
    if (DAT_805924d8 == '\0' && iVar7 == 0) {
      iVar7 = FUN_68093ee0(param_1);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_680899d8(param_1);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(0);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(1);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(2);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(3);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(4);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(5);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(6);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(7);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(8);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(9);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(10);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(0xb);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(0xc);
      if (iVar7 != 0) {
        return 1;
      }
      iVar7 = FUN_6809f9e0(0xd);
      if (iVar7 == 0) {
        iVar7 = FUN_6809f9e0(0xe);
        if (iVar7 != 0) {
          return 1;
        }
        iVar7 = FUN_6809f9e0(0xf);
        if (iVar7 == 0) {
          if (*piVar5 == 0) {
            if (iVar4 == 0x22) {
              if (_DAT_80245a6c != -1) {
                prj_set_param(0x82e2cd08,0,_DAT_80245a6c,0);
                _DAT_802496f0 = 0xffff;
                FUN_68083590(_DAT_80245a6c);
              }
              _DAT_80245a6c = prj_get_param(0x82e2cd08,0,0);
              prm_set(&DAT_82e009d0,0xd5,1,0xffffffff);
              _DAT_805924d8 = 0;
              uVar12 = 0x25;
            }
            else {
              prm_set(&DAT_82e009d0,0xd5,0,0xffffffff);
              uVar12 = 0x22;
            }
            FUN_68094880(param_1,uVar12);
            (**(code **)(*param_1 + 0xcc))(param_1);
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          return 1;
        }
        return 1;
      }
      return 1;
    }
    if ((DAT_805924d8 != '\0') || (iVar4 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar4 == 0)) {
      return 1;
    }
    uVar12 = 0x23;
    goto LAB_6810187a;
  case 0x12:
    uVar12 = 0x12;
    goto LAB_681011ec;
  default:
    return 0;
  case 0x14:
    uVar12 = 0x14;
LAB_68101366:
    uVar12 = bank_sync_gate_toggle(param_1,1,uVar12);
    return uVar12;
  case 0x15:
    iVar4 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
    prm_set(&DAT_82e009d0,0xd6,iVar4 == 0,0xffffffff);
    goto LAB_6810122a;
  case 0x17:
    iVar4 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
    if (iVar4 != 0) {
      return 1;
    }
    iVar4 = FUN_6809f9e0(0x2a);
    if (iVar4 != 0) {
      iVar4 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (iVar4 == 1) {
        _DAT_805924dc = 1;
        iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      }
      else {
        if (iVar4 != 0) {
          return 1;
        }
        _DAT_805924dc = 0;
        iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      }
      if (iVar4 != -1) {
        FUN_6801fca8(1);
        FUN_680a0058(0x21);
        return 1;
      }
      FUN_6809e748(0x82dfd314,0x11,0);
      FUN_680a34b8();
      return 1;
    }
    _DAT_805924e0 = (uint)(_DAT_805924e0 == 0);
    _DAT_802496f0 = 0xffff;
LAB_6810122a:
    FUN_68087078();
    return 1;
  case 0x18:
    local_64 = 0x320000;
    local_60 = CONCAT22(local_60._2_2_,0xffff);
    iVar4 = FUN_6809f890(0x82e02518,&local_64);
    if ((iVar4 != 0x25) || (iVar4 = FUN_6809f9e0(0x2a), iVar4 != 0)) {
      local_64 = 0x320000;
      local_60 = CONCAT22(local_60._2_2_,0xffff);
      iVar4 = FUN_6809f890(0x82e02518,&local_64);
      if (iVar4 != 0x25) {
        iVar4 = _DAT_805924e4 + 1;
        if (1 < _DAT_805924e4) {
          iVar4 = 0;
        }
        _DAT_805924e4 = iVar4;
        FUN_680a34b8();
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      return 1;
    }
    uVar12 = 4;
LAB_6810187a:
    FUN_680a0058(uVar12);
    return 1;
  case 0x19:
    iVar4 = FUN_68093ee0(param_1);
    if (iVar4 != 0) {
      DAT_805924d6 = 0;
      goto LAB_681013b4;
    }
    iVar4 = FUN_680899d8(param_1);
    if (iVar4 != 0) goto LAB_68101790;
    local_64 = 0x320000;
    local_60 = CONCAT22(local_60._2_2_,0xffff);
    iVar4 = FUN_6809f890(0x82e02518,&local_64);
    if ((iVar4 != 0x25) && (iVar4 = prm_get(&DAT_82e009d0,0xd6,0xffffffff), iVar4 == 0)) {
      if ((DAT_805924d9 != '\0' || DAT_805924d8 != '\0') && (iVar4 = FUN_6809f9e0(0x20), iVar4 == 0)
         ) {
        iVar4 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
        if (iVar4 < 0) {
          return 1;
        }
        if (iVar4 == 0) {
          iVar4 = param_1[0x6a6];
          if (iVar4 == -1) {
            return 1;
          }
          uVar12 = 0xcf;
        }
        else {
          if (iVar4 != 1) {
            return 1;
          }
          iVar4 = param_1[0x6a7];
          if (iVar4 == -1) {
            return 1;
          }
          uVar12 = 0xd0;
        }
        uVar8 = prm_get(&DAT_82e009d0,0x98,(int)(short)iVar4);
        iVar7 = FUN_68095910(&DAT_82e009d0,iVar4);
        if ((iVar7 < 0x11) && (iVar7 = FUN_67fdd028(0x82e2cd08,iVar4), iVar7 < 7)) {
          uVar10 = FUN_68099b20(iVar4,uVar8);
          uVar8 = FUN_6801c858(iVar4,uVar8,uVar10);
          iVar4 = FUN_680d5540(&DAT_82e009d0,iVar4,uVar8);
          if (-1 < iVar4) {
            prm_set(&DAT_82e009d0,uVar12,iVar4,0xffffffff);
            uVar12 = FUN_68087d80(param_1,0);
                    /* "Added Cue Point" */
            pcVar9 = s_Added_Cue_Point_68101f4c;
            goto LAB_68101488;
          }
          if ((iVar4 != -2) && (iVar4 != -1)) {
            return 1;
          }
        }
        uVar12 = FUN_68087d80(param_1,0);
                    /* "Cannot ADD" */
        pcVar9 = s_Cannot_ADD_Cue_Point_80240518;
        goto LAB_68101488;
      }
    }
    local_64 = 0x320000;
    local_60 = CONCAT22(local_60._2_2_,0xffff);
    iVar4 = FUN_6809f890(0x82e02518,&local_64);
    if (iVar4 != 0x25) {
      DAT_805924d6 = 1;
      FUN_680832c0(param_1,1);
      return 1;
    }
    iVar4 = FUN_6809b930(0x82e0b71c);
    if (iVar4 == 0) {
      iVar4 = FUN_67ff65b8(1,&local_64);
      if (iVar4 != 0) {
        DAT_805924d5 = 1;
        if ((_DAT_82e0e970 != (int *)0x0) &&
           (iVar4 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar4 != 0)) {
          FUN_680946f8(&DAT_82e46610);
          FUN_6809e748(0x82dfd314,0xf,0);
          post_cmd(0x416,0,0);
        }
        FUN_680a0058(6);
        return 1;
      }
      return 1;
    }
    uVar12 = FUN_68087d80(param_1,0);
                    /* "Not Available." */
    pcVar9 = s_Not_Available__Looper_ON_68101f5c;
    goto LAB_68101488;
  case 0x1d:
    if (iVar4 != 0x25) {
      iVar4 = prm_get(&DAT_82e009d0,0xf0,0);
      if (iVar4 == 0) {
        iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (iVar4 == -1) {
          return 1;
        }
        prm_set(&DAT_82e009d0,0xf0,1,0xffffffff);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      iVar4 = prm_get(&DAT_82e009d0,0xf0,0);
      if (iVar4 == 1) {
        iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar4 != -1) {
          prm_set(&DAT_82e009d0,0xf0,0,0xffffffff);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        return 1;
      }
      return 1;
    }
    _DAT_802496f0 = 0xffff;
    break;
  case 0x1e:
    _DAT_802496f0 = 0xffff;
    if (iVar4 != 0x25) {
      iVar4 = FUN_6809f9e0(0x12);
      if (iVar4 == 0) {
        return 0;
      }
      uVar12 = 0x1e;
      goto LAB_68101366;
    }
    break;
  case 0x1f:
  case 0x20:
    if ((param_2 == 0x20) && (iVar4 != 0x25)) {
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar4 != 0) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      iVar4 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (iVar4 < 0) {
        return 1;
      }
      iVar7 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      if (iVar4 == 1) {
        iVar7 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      }
      if (iVar7 == -1) {
        return 1;
      }
      iVar4 = FUN_6809a3b8(iVar7);
      if (iVar4 == 0) {
        bVar2 = prj_get_param(0x82e2cd08,0x75,iVar7);
        bVar11 = bVar2 & 0xfe;
        if ((bVar2 & 1) == 0) {
          bVar11 = bVar2 | 1;
        }
        FUN_6809b3e0(0x75,bVar11,iVar7);
        return 1;
      }
    }
    else {
      _DAT_802496f0 = 0xffff;
      iVar7 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar6 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      if (((iVar6 != iVar7) || (iVar6 = FUN_6809a3b8(iVar7), iVar6 == 0)) &&
         ((iVar6 = prm_get(&DAT_82e009d0,0xc4,0xffffffff), iVar6 != iVar7 ||
          (iVar7 = FUN_6809a3b8(iVar7), iVar7 == 0)))) {
        if (iVar4 != 0x25) {
          return 0;
        }
        break;
      }
    }
    uVar12 = FUN_68087d80(param_1,0);
                    /* "ROLL ON," */
    pcVar9 = s_ROLL_ON__not_available_80240aef;
LAB_68101488:
    FUN_68099ab0(pcVar9,uVar12);
    return 1;
  case 0x21:
    local_64 = 0x320000;
    local_60 = CONCAT22(local_60._2_2_,0xffff);
    iVar4 = FUN_6809f890(0x82e02518,&local_64);
    if (iVar4 != 0x25) {
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar4 != 0) {
        iVar7 = prm_get(&DAT_82e009d0,0xfd,0xffffffff);
        iVar4 = 0;
        if (iVar7 != 3) {
          iVar4 = iVar7 + 1;
        }
        prm_set(&DAT_82e009d0,0xfd,iVar4,0xffffffff);
        prm_name(&DAT_82e009d0,auStack_37,0xfd,0xffffffff);
        prm_value_text(&DAT_82e009d0,auStack_46,0xfd,iVar4,0xffffffff);
                    /* "%s:%s" */
        thunk_EXT_FUN_0000e680(&local_64,s__s__s_68101f44,auStack_37,auStack_46);
        uVar12 = FUN_68087d80(param_1,0);
        FUN_68099ab0(&local_64,uVar12);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      sVar3 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      prm_get(&DAT_82e009d0,(int)(short)(sVar3 + 0xc3),0xffffffff);
      iVar4 = FUN_6809a3b8();
      _DAT_802496f0 = 0xffff;
      DAT_805924d7 = 0 < iVar4;
      return 1;
    }
    param_2 = 0x21;
    break;
  case 0x22:
    DAT_805924d6 = 0;
    iVar7 = FUN_68093ee0(param_1);
    if (iVar7 == 0) {
      iVar7 = FUN_680899d8(param_1);
      if (iVar7 == 0) {
        if (*piVar5 != 0) {
          FUN_6808a910(param_1 + 0xe,0xf,1);
          *piVar5 = 0;
          *(undefined1 *)(param_1 + 0x6a5) = 0;
          FUN_680a34b8();
          return 1;
        }
        local_64 = 0x320000;
        local_60 = CONCAT22(local_60._2_2_,0xffff);
        iVar7 = FUN_6809f890(0x82e02518,&local_64);
        if ((iVar7 != 0x25) && (iVar7 = prm_get(&DAT_82e009d0,0xd6,0xffffffff), iVar7 == 0)) {
          if ((DAT_805924d8 != '\0' || DAT_805924d9 != '\0') &&
             ((iVar7 = FUN_6809f9e0(0x20), iVar7 == 0 && (DAT_805924d8 != '\0')))) {
            _DAT_805924d8 = _DAT_805924d8 & 0xff00;
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
        if (iVar4 != 0x25) {
          FUN_6809e748(0x82dfd314,0x12,0);
          return 1;
        }
        (**(code **)(*param_1 + 0x150))(param_1);
        return 1;
      }
LAB_68101790:
      FUN_680899b8(param_1);
      return 1;
    }
LAB_681013b4:
    FUN_68089978(param_1);
    return 1;
  case 0x24:
    iVar4 = FUN_680940a0();
    if (iVar4 == 0) {
      local_64 = 0x320000;
      local_60 = CONCAT22(local_60._2_2_,0xffff);
      iVar4 = FUN_6809f890(0x82e02518,&local_64);
      if (iVar4 == 0x25) {
        return 0;
      }
      iVar4 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
      if (iVar4 != 0) {
        return 0;
      }
      if (DAT_805924d8 == '\0' && DAT_805924d9 == '\0') {
        return 0;
      }
      iVar4 = FUN_6809f9e0(0x20);
      if (iVar4 == 0) {
        if (DAT_805924d9 == '\0') {
          if (DAT_805924d8 != '\0') {
            _DAT_802496f0 = 0xffff;
            _DAT_805924d8 = 0;
            return 0;
          }
          return 0;
        }
        if (DAT_805924d8 != '\0') {
          _DAT_802496f0 = 0xffff;
          _DAT_805924d8 = 0;
          return 0;
        }
        _DAT_805924d8 = CONCAT11(DAT_805924d9,1);
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      return 0;
    }
    param_2 = 0x24;
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    iVar7 = FUN_6809f9e0(0x2a);
    if (iVar4 != 0x25) {
      if (iVar7 != 0) {
        bank_sync_gate_toggle(param_1,0,param_2);
        return 1;
      }
      goto switchD_68100fea_caseD_2a;
    }
    if (iVar7 == 0) {
      uVar12 = FUN_680f9598(param_1,param_2 & 0xff);
      prj_set_param(0x82e2cd08,0,uVar12,0);
      _DAT_802496f0 = 0xffff;
      _DAT_80245a6c = uVar12;
      return 1;
    }
    break;
  case 0x2a:
switchD_68100fea_caseD_2a:
    if (DAT_805924d9 == '\0') {
      local_64 = 0x320000;
      local_60 = CONCAT22(local_60._2_2_,0xffff);
      iVar4 = FUN_6809f890(0x82e02518,&local_64);
      if (iVar4 == 0x25) {
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    _DAT_805924d8 = CONCAT11(uVar1,DAT_805924d8);
    _DAT_802496f0 = 0xffff;
    return 0;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 0;
  case 0x31:
    iVar7 = FUN_68093ee0(param_1);
    if (iVar7 != 0) {
      return 1;
    }
    iVar7 = FUN_680899d8(param_1);
    if (iVar7 != 0) {
      param_2 = 0x31;
      break;
    }
    if (iVar4 == 0x25) {
      return 1;
    }
    iVar4 = FUN_6809f9e0(0x21);
    if (iVar4 != 0) {
      return 1;
    }
    iVar4 = FUN_6809f9e0(0x1c);
    if ((iVar4 != 0) && (*piVar5 == 0)) {
      if (DAT_802457bc == '\x02') {
        DAT_802457bc = '\x03';
        uVar12 = prm_get(&DAT_82e009d0,0xff,0xffffffff);
        prm_set(&DAT_82e009d0,0xff,uVar12,0xffffffff);
        uVar12 = FUN_68087d80(param_1,0);
                    /* "FAST CUT" */
        pcVar9 = s_FAST_CUT_80240ae6;
      }
      else if (DAT_802457bc == '\x01') {
        DAT_802457bc = '\x02';
        uVar12 = prm_get(&DAT_82e009d0,0xff,0xffffffff);
        prm_set(&DAT_82e009d0,0xff,uVar12,0xffffffff);
        uVar12 = FUN_68087d80(param_1,0);
                    /* "CURVE CUBIC" */
        pcVar9 = s_CURVE_CUBIC_80240ac0;
      }
      else {
        if (DAT_802457bc == '\0') {
          DAT_802457bc = 1;
          uVar12 = prm_get(&DAT_82e009d0,0xff,0xffffffff);
          prm_set(&DAT_82e009d0,0xff,uVar12,0xffffffff);
          uVar12 = FUN_68087d80(param_1,0);
                    /* "CURVE SQUARE" */
          FUN_68099ab0(s_CURVE_SQUARE_80240acc,uVar12);
          return 1;
        }
        DAT_802457bc = '\0';
        uVar12 = prm_get(&DAT_82e009d0,0xff,0xffffffff);
        prm_set(&DAT_82e009d0,0xff,uVar12,0xffffffff);
        uVar12 = FUN_68087d80(param_1,0);
                    /* "CURVE LINEAR" */
        pcVar9 = s_CURVE_LINEAR_80240ad9;
      }
      goto LAB_68101488;
    }
    if ((char)param_1[0x6a5] == '\0') {
                    /* "CH1 SELECT" */
                    /* "%d, %d, %d, %d, "%s", %d" */
      iVar4 = FUN_6808a4d8(param_1 + 0xe,0xf,0x80058381,s__d___d___d___d____s____d_68101fb8,
                           0xffffffff,0xffffffff,100,8,s_CH1_SELECT_CH1_EDIT_CH2_SELECT_C_68101f78,0
                          );
      *piVar5 = iVar4;
      *(undefined1 *)(param_1 + 0x6a5) = 1;
      return 1;
    }
    if ((int *)*piVar5 == (int *)0x0) {
switchD_681018cc_caseD_0:
      if (_DAT_80245a70 != -1) {
        prj_set_param(0x82e2cd08,0,_DAT_80245a70,0);
        _DAT_802496f0 = 0xffff;
        FUN_68083590(_DAT_80245a70);
      }
      _DAT_805924dc = 0;
LAB_68101912:
      uVar8 = 0x20;
    }
    else {
      uVar12 = (**(code **)(*(int *)*piVar5 + 0x8c))();
      uVar8 = 0x2f;
      switch(uVar12) {
      case 0:
        goto switchD_681018cc_caseD_0;
      case 1:
        _DAT_805924dc = 0;
        iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        break;
      case 2:
        if (_DAT_80245a70 != -1) {
          prj_set_param(0x82e2cd08,0,_DAT_80245a70,0);
          _DAT_802496f0 = 0xffff;
          FUN_68083590(_DAT_80245a70);
        }
        _DAT_805924dc = 1;
        goto LAB_68101912;
      case 3:
        _DAT_805924dc = 1;
        iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        break;
      case 4:
        goto switchD_681018cc_caseD_4;
      default:
        goto switchD_681018cc_default;
      }
      if (iVar4 == -1) {
        FUN_6809e748(0x82dfd314,0x11,0);
        FUN_6808a910(param_1 + 0xe,0xf,1);
        *piVar5 = 0;
        *(undefined1 *)(param_1 + 0x6a5) = 0;
        FUN_680a34b8();
        return 1;
      }
      uVar8 = 0x21;
    }
switchD_681018cc_caseD_4:
    FUN_680a0058(uVar8);
switchD_681018cc_default:
    FUN_6808a910(param_1 + 0xe,0xf,1);
    *piVar5 = 0;
    *(undefined1 *)(param_1 + 0x6a5) = 0;
    FUN_680a34b8();
    return 0;
  case 0x3f:
    if ((char)param_1[0x6a5] != '\0') {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        return 0;
      }
      pcVar13 = *(code **)(*piVar5 + 0x90);
      uVar12 = 0xffffffff;
LAB_68101410:
      (*pcVar13)(piVar5,uVar12);
      return 0;
    }
    iVar4 = FUN_6809f9e0(0x21);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
    if (iVar4 == 0) {
      iVar4 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (iVar4 < 0) {
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      uVar12 = prm_get(&DAT_82e009d0,(int)(short)((short)iVar4 + 0xc3),0xffffffff);
      iVar4 = FUN_6809a3b8();
      if (iVar4 < 1) {
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      if (iVar4 != 1) {
        FUN_68018a00(uVar12,iVar4 + -2,1);
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      return 1;
    }
    uVar12 = 0x3f;
    goto LAB_681011ec;
  case 0x40:
    if ((char)param_1[0x6a5] != '\0') {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        return 0;
      }
      pcVar13 = *(code **)(*piVar5 + 0x90);
      uVar12 = 1;
      goto LAB_68101410;
    }
    iVar4 = FUN_6809f9e0(0x21);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = prm_get(&DAT_82e009d0,0xd5,0xffffffff);
    if (iVar4 == 0) {
      iVar4 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (iVar4 < 0) {
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      uVar12 = prm_get(&DAT_82e009d0,(int)(short)((short)iVar4 + 0xc3),0xffffffff);
      iVar4 = FUN_6809a3b8();
      if (iVar4 < 1) {
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      if (iVar4 < 4) {
        FUN_68018a00(uVar12,iVar4,1);
        _DAT_802496f0 = 0xffff;
        return 0;
      }
      return 1;
    }
    uVar12 = 0x40;
LAB_681011ec:
    bank_sync_gate_toggle(param_1,1,uVar12);
    return 0;
  }
  bank_sync_gate_toggle(param_1,1,param_2);
  return 1;
}

