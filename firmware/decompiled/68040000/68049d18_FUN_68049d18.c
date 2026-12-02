// FUN_68049d18 @ 0x68049d18 (88 bytes)

/* WARNING: Removing unreachable block (ram,0x68090604) */
/* WARNING: Removing unreachable block (ram,0x6809060e) */
/* WARNING: Removing unreachable block (ram,0x6809061e) */
/* WARNING: Removing unreachable block (ram,0x68090624) */
/* WARNING: Removing unreachable block (ram,0x680914f0) */
/* WARNING: Removing unreachable block (ram,0x68090632) */
/* WARNING: Removing unreachable block (ram,0x68090642) */
/* WARNING: Removing unreachable block (ram,0x6809064a) */
/* WARNING: Removing unreachable block (ram,0x680914f4) */
/* WARNING: Removing unreachable block (ram,0x68090d90) */
/* WARNING: Removing unreachable block (ram,0x68091070) */
/* WARNING: Removing unreachable block (ram,0x68091076) */
/* WARNING: Removing unreachable block (ram,0x680904f8) */
/* WARNING: Removing unreachable block (ram,0x680908a0) */
/* WARNING: Removing unreachable block (ram,0x680908a6) */
/* WARNING: Removing unreachable block (ram,0x68091338) */
/* WARNING: Removing unreachable block (ram,0x680908b2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68049d18(int *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  byte bVar25;
  undefined4 uVar26;
  int *piVar27;
  undefined4 uVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 auStack_64 [16];
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  
  iVar6 = FUN_680f9ae8(param_1,1,param_2);
  if ((((iVar6 != 0) || (iVar6 = FUN_680898c8(param_1,1,param_2), iVar6 != 0)) ||
      (iVar6 = FUN_680a8190(&DAT_82dffc88,0x89,0), iVar6 != 0)) || (0x30 < param_2 - 0x10)) {
    return 1;
  }
  piVar27 = param_1 + 0x69b;
  switch(param_2) {
  case 0x10:
    if ((DAT_80591a37 != '\0') && (iVar6 = FUN_6809f9e0(0x2a), iVar6 != 0)) {
      return 1;
    }
    param_2 = 0x10;
    goto code_r0x6804b63a;
  case 0x11:
    iVar6 = FUN_6809f9e0(0x2a);
    if (iVar6 != 0) {
      cVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if (cVar4 == '\0') {
        if (DAT_80591a37 == '\0') {
          _DAT_802496f0 = 0xffff;
          return 1;
        }
      }
      else if ((cVar4 != '\x06') && (cVar4 != '\x01')) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      FUN_68158a80(0x80591a35);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 != 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == 8) && (iVar6 = FUN_6809ef98(0x82e01144,0x2a,0), iVar6 == 0)) {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (0 < iVar6) {
          uVar26 = FUN_68087d80(param_1,0);
          pcVar8 = s_Please__Stop_PLAYING_6804c7bc;
          goto code_r0x6804a852;
        }
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
        if (iVar6 == -1) goto code_r0x6804ae56;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if ((iVar6 < 2) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar6 < 5)) {
code_r0x6804ae56:
        FUN_680a6c90(&DAT_82dffc88,0x89,1,0);
        *(undefined1 *)(param_1 + 0x6c2) = 1;
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      param_2 = 0x11;
      goto code_r0x6804b63a;
    }
    iVar6 = prm_get(&DAT_82e009d0,0xfe,0xffffffff);
    if (iVar6 == 0) {
      sVar5 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      prm_set(&DAT_82e009d0,0xfe,1,(int)(short)(sVar5 + -0x2f));
      uVar26 = FUN_68087d80(param_1,0);
      pcVar8 = s_Solo_ON_6804c580;
    }
    else {
      prm_set(&DAT_82e009d0,0xfe,0,0xffffffff);
      uVar26 = FUN_68087d80(param_1,0);
      pcVar8 = s_Solo_OFF_6804b754;
    }
    goto code_r0x6804a852;
  case 0x12:
    iVar6 = FUN_6809ef98(0x82e01144,0x2a,0);
    if (iVar6 == 0) {
      param_2 = 0x12;
code_r0x6804ac42:
      bank_sync_gate_toggle(param_1,1,param_2);
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x8f,0xa0);
    if (iVar6 == 0) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x8e,0xa0);
    uVar26 = 0x8e;
    bVar31 = iVar6 == 0;
    uVar28 = 0xa0;
code_r0x6804a0a2:
    FUN_680a6c90(&DAT_82dffc88,uVar26,bVar31,uVar28);
    _DAT_802496f0 = 0xffff;
    return 1;
  default:
    return 1;
  case 0x14:
    uVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((uVar9 & 0xfe) != 0) {
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        return 1;
      }
      iVar6 = FUN_68091e80();
      if (0 < iVar6) {
        FUN_680019b8();
        return 1;
      }
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 == 8) {
      iVar6 = FUN_6809ef98(0x82e01144,0x28,0);
      if (iVar6 == 2) {
        FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
      }
      uVar26 = 0;
      iVar6 = FUN_6809ef98(0x82e01144,0x28,0);
      if (iVar6 == 0) {
        iVar6 = FUN_6809ef98(0x82e01144,0x2a,0);
        if (iVar6 != 0) {
          return 1;
        }
        uVar26 = 1;
      }
      FUN_680a2b80(0x82e01144,0x28,uVar26,0);
      FUN_680a6c90(&DAT_82dffc88,0x81,0xffffffff,0);
      FUN_680a34b8();
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    uVar26 = 0;
    if (iVar6 != -1) {
      uVar26 = 0xffffffff;
    }
    FUN_680a6c90(&DAT_82dffc88,0x77,uVar26,0);
    if ((_DAT_805925a4 == 3) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar6 < 1)) {
      FUN_6808a8c0(param_1,0);
    }
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 == 0) {
      uVar26 = 1;
    }
    else {
      uVar26 = 0x1f;
    }
    goto code_r0x6804b5d2;
  case 0x15:
    cVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (cVar4 != '\0') {
      return 1;
    }
    uVar26 = 0x13;
    goto code_r0x6804b5d2;
  case 0x16:
    uVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((uVar9 & 0xfe) == 0) {
      return 1;
    }
    uVar26 = 0x12;
    goto code_r0x6804b5d2;
  case 0x17:
    iVar6 = FUN_6809f9e0(0x2a);
    if (iVar6 == 0) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x93,0);
      if (iVar6 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x93,1,0);
        pcVar8 = s_MOTION_ON_8024082a;
      }
      else {
        FUN_680a6c90(&DAT_82dffc88,0x93,0,0);
        FUN_680a3d30(0x82dfeed0,0x276,0,1);
        FUN_680a3d30(0x82dfeed0,0x276,0,2);
        pcVar8 = s_MOTION_OFF_80240806;
      }
      uVar26 = FUN_68087d80(param_1,0);
      FUN_68099ab0(pcVar8,uVar26);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    break;
  case 0x18:
    iVar6 = FUN_68093ee0(param_1);
    if (iVar6 != 0) {
      return 1;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      FUN_680a8190(&DAT_82dffc88,0x95,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x98,0);
      uVar26 = 0x98;
      uVar28 = 0;
      bVar31 = false;
      if (iVar6 != 1) {
        bVar31 = true;
      }
      goto code_r0x6804a0a2;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar6 != 4) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
    if (iVar6 == 0) {
      return 1;
    }
    param_2 = 0x18;
    goto code_r0x6804b63a;
  case 0x19:
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 == 0) {
      uVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x93,0);
      if (((uVar9 & 0xff) - 3 < 2) ||
         (iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0), iVar7 == 6)) {
        iVar7 = FUN_6809f9e0(0x2a);
        if (iVar7 == 0) {
          if (iVar6 == 2) {
            uVar3 = 1;
            pcVar8 = s_MOTION_REC_STOP_80240834;
          }
          else if (iVar6 == 3) {
            pcVar8 = s_MOTION_ERASE_OFF_802407ed;
            uVar3 = 0 < iRam80591be0;
          }
          else {
            uVar3 = 2;
            pcVar8 = s_MOTION_REC_START_80240848;
          }
          FUN_680a6c90(&DAT_82dffc88,0x93,uVar3,0);
          uVar26 = FUN_68087d80(param_1,0);
          FUN_68099ab0(pcVar8,uVar26);
          iRam80591be0 = 0;
        }
        else {
          iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
          if (iVar7 == 6) {
            func_0x68006b70();
            uVar26 = FUN_68087d80(param_1,0);
            FUN_68099ab0(s_MOTION_PAGE_ERASED_802407d6,uVar26);
          }
          else if (iVar6 == 3) {
            FUN_680a6c90(&DAT_82dffc88,0x93,0 < iRam80591be0,0);
            uVar26 = FUN_68087d80(param_1,0);
            FUN_68099ab0(s_MOTION_ERASE_OFF_802407ed,uVar26);
          }
          else {
            iRam80591be0 = iVar6;
            FUN_680a6c90(&DAT_82dffc88,0x93,3,0);
            uVar26 = FUN_68087d80(param_1,0);
            FUN_68099ab0(s_MOTION_ERASE_ON_80240811,uVar26);
          }
        }
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 0x154))(param_1,1);
        return 0;
      }
      iVar6 = FUN_6809f9e0(0x2a);
      if ((iVar6 == 0) && (iVar6 = FUN_68093ee0(param_1), iVar6 == 0)) {
        bVar25 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (1 < bVar25) {
          if (bVar25 == 4) {
            FUN_680a8190(&DAT_82dffc88,0x7d,0);
            return 1;
          }
          return 1;
        }
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (4 < iVar6) {
          return 1;
        }
        iVar6 = FUN_6809b930(0x82e0b71c);
        if (iVar6 != 0) {
          iVar6 = FUN_6809be40();
          if ((iVar6 != 1) && (iVar6 = FUN_6809be40(), iVar6 != 0x11)) {
            return 1;
          }
          _DAT_82e0b930 = FUN_6809be40();
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          uVar26 = 0;
          if (iVar6 != -1) {
            uVar26 = 0xffffffff;
          }
          FUN_680a6c90(&DAT_82dffc88,0x77,uVar26,0);
          uVar26 = 0x27;
          goto code_r0x6804b5d2;
        }
        if ((_DAT_82e0e970 == (int *)0x0) ||
           (iVar6 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar6 == 0)) {
          uVar26 = FUN_68087d80(param_1,0);
          pcVar8 = s_No_SKIP_BACK_Triggered_Data_802403cc;
          goto code_r0x6804a852;
        }
        iVar6 = FUN_6809be40();
        if ((iVar6 != 1) && (iVar6 = FUN_6809be40(), iVar6 != 0x11)) {
          return 1;
        }
        FUN_680a6c90(&DAT_82dffc88,0x77,2,0);
        FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
        param_2 = 0x19;
        goto code_r0x6804b63a;
      }
    }
    break;
  case 0x1a:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      FUN_680897f8();
      iVar6 = FUN_6809f9e0(0x13);
      if (iVar6 == 0) {
        _DAT_80591be4 = 1;
        iVar6 = FUN_6808a4d8(param_1 + 0xe,6,0x80058351,s_LED_Glow_8023f27b + 8);
        param_1[0x6ac] = iVar6;
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      return 1;
    }
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 == 0) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 == 6) {
        iVar7 = 0;
        iVar6 = 0;
        do {
          iVar10 = iVar6 + 0x50;
          if (0 < *(int *)(iVar6 + -0x7d200080)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d20007c)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200078)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200074)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200070)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d20006c)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200068)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200064)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200060)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d20005c)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200058)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200054)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200050)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d20004c)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200048)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200044)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200040)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d20003c)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200038)) {
            iVar7 = iVar7 + 1;
          }
          if (0 < *(int *)(iVar6 + -0x7d200034)) {
            iVar7 = iVar7 + 1;
          }
          iVar6 = iVar10;
        } while (iVar10 != 0x280);
        if (iVar7 == 0) {
          FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          iVar7 = param_1[0x6b3];
          if (iVar7 == iVar6) {
            param_1[0x6b3] = iVar6;
          }
          else {
            if ((iVar6 != 3) && (iVar7 == 3)) {
              FUN_680a34b8();
              iVar7 = param_1[0x6b3];
            }
            if ((iVar6 < 2) && (iVar7 == 2)) {
              FUN_680a34b8();
            }
            param_1[0x6b3] = iVar6;
            (**(code **)*piVar27)(piVar27,0,0,0);
          }
          iVar6 = param_1[0x6a6];
          goto joined_r0x6804bc06;
        }
      }
      iVar6 = FUN_6804cae0(param_1);
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == 1) && (param_1[0x6b3] == 0)) {
        FUN_680a6c90(&DAT_82dffc88,0x77,6,0);
        _DAT_802496f0 = 0xffff;
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        iVar7 = param_1[0x6b3];
        if (iVar7 == iVar6) {
          param_1[0x6b3] = iVar6;
        }
        else {
          if ((iVar6 != 3) && (iVar7 == 3)) {
            FUN_680a34b8();
            iVar7 = param_1[0x6b3];
          }
          if ((iVar6 < 2) && (iVar7 == 2)) {
            FUN_680a34b8();
          }
          param_1[0x6b3] = iVar6;
          (**(code **)*piVar27)(piVar27,0,0,0);
        }
        iVar6 = param_1[0x6a6];
joined_r0x6804c75a:
        if (iVar6 != 0) {
          FUN_68095ad8();
          return 1;
        }
        return 1;
      }
      iVar7 = FUN_6809f9e0(0x2a);
      iVar6 = _DAT_805925a4;
      if (iVar7 != 0) {
        return 1;
      }
      if (param_1[0x6b3] == 5) {
        FUN_680a6c90(&DAT_82dffc88,0x7e,1,0);
        if (iVar6 != 3) {
          uVar26 = FUN_68087d80(param_1,1);
          FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457 + 0xf,uVar26);
          return 1;
        }
        uVar26 = FUN_68087d80(param_1,0);
        pcVar8 = s_PAD_MUTE_MODE__Motion_REC__80240288;
      }
      else {
        if (param_1[0x6b3] != 4) {
          return 1;
        }
        FUN_680a6c90(&DAT_82dffc88,0x7e,0,0);
        uVar26 = FUN_68087d80(param_1,0);
        if (iVar6 == 3) {
          pcVar8 = s_PAD_MUTE_MODE__Motion_ERASE__6804c368;
        }
        else {
          pcVar8 = s_ERASE_MODE_6804c35c;
        }
      }
      goto code_r0x6804a852;
    }
    goto code_r0x6804a840;
  case 0x1b:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        DAT_80591bcc = 1;
        FUN_680127c0(0x7f);
        return 1;
      }
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 == 6) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 == 7) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 == 10) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 == 8) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 == 9) {
      return 1;
    }
    cVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 != 0) {
      if (cVar4 != '\x01') {
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        return 1;
      }
    }
    switch(cVar4) {
    case '\0':
      iVar6 = FUN_68093ee0(param_1);
      if (iVar6 != 0) {
        FUN_68089978(param_1);
      }
      FUN_680a2af0();
      FUN_6809dae0();
      FUN_68088798();
      FUN_68080fe0(param_1,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x2f,0);
      if (iVar6 != 2) {
        uVar9 = 0;
        do {
          thunk_EXT_FUN_0000408c(100);
          uVar12 = uVar9 + 1;
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x2f,0);
          if (6 < uVar9) break;
          uVar9 = uVar12;
        } while (iVar6 != 2);
        if (uVar12 == 8) {
          thunk_EXT_FUN_0000e668(0x8024085c);
        }
      }
      FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
      thunk_EXT_FUN_0000e668(0x80240929);
      uVar26 = FUN_68087d80(param_1,1);
      FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar26);
      break;
    case '\x01':
      iVar6 = FUN_6809f9e0(0x2a);
      uVar26 = sys_get(&DAT_80591adc,9,1);
      FUN_680a6c90(&DAT_82dffc88,0x46,uVar26,0);
      if (iVar6 != 0) {
        DAT_80591bcc = 0;
        FUN_68001f28();
        return 1;
      }
      FUN_6801e9b8();
      FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
      FUN_67fcbcd8();
      break;
    case '\x02':
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      if (iVar6 == -1) {
        FUN_6809dae0();
        thunk_EXT_FUN_0000e668(0x8024089d);
      }
      else {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        FUN_680a6c90(&DAT_82dffc88,0x7a,(int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1c)) >> 4,0);
        iVar6 = sys_get(&DAT_80591adc,0xb,1);
        if (iVar6 != 3) {
          FUN_6808a568();
          FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
          thunk_EXT_FUN_0000e668(0x802408ea);
        }
      }
      break;
    case '\x03':
      break;
    case '\x04':
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
      if (iVar6 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x7d,1,0);
        uVar26 = FUN_68087d80(param_1,0);
        FUN_68099ab0(s_REHEARSAL_80240716,uVar26);
      }
      else {
        FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
        iVar6 = FUN_680a4788();
        if (iVar6 == 0) {
          uVar26 = FUN_68087d80(param_1,0);
          FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457 + 0xf,uVar26);
        }
      }
      break;
    case '\x05':
      FUN_680a6c90(&DAT_82dffc88,0x77,2,0);
      break;
    default:
      return 1;
    }
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x1c:
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 != 0) {
      return 1;
    }
    cVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (cVar4 != '\0') {
      return 1;
    }
    iVar6 = FUN_68087cd0(param_1);
    if (iVar6 != 0) {
      return 1;
    }
    uVar26 = 0xf;
code_r0x6804b5d2:
    FUN_680a0058(uVar26);
    return 1;
  case 0x1d:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      if (0x2e < iVar6) {
        iVar6 = iVar6 + -0x2f;
        iVar7 = prj_get_param(0x82e2cd08,0x77,iVar6);
        if ((iVar7 != 1) || (iVar7 = FUN_680a8190(&DAT_82dffc88,0x98,0), iVar7 != 0)) {
          iVar7 = prj_get_param(0x82e2cd08,0x6e,iVar6);
          bVar25 = iVar7 == 0;
          uVar26 = 0x6e;
          goto code_r0x6804b6aa;
        }
      }
    }
    else {
      iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar6 == 4) || (iVar6 == 3)) || (iVar7 == 3 && (iVar6 == 2 && uVar9 < 0x80000000))) {
        param_2 = 0x1d;
        goto code_r0x6804b63a;
      }
    }
    break;
  case 0x1e:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      if (0x2e < iVar6) {
        iVar6 = iVar6 + -0x2f;
        iVar7 = FUN_6809f9e0(0x31);
        if (iVar7 != 0) {
          iVar7 = prm_get(&DAT_82e009d0,0x100,(int)(short)iVar6);
          prm_set(&DAT_82e009d0,0x100,iVar7 == 0,(int)(short)iVar6);
          return 1;
        }
        iVar7 = prj_get_param(0x82e2cd08,0x6a,iVar6);
        bVar25 = iVar7 == 0;
        uVar26 = 0x6a;
        goto code_r0x6804b6aa;
      }
    }
    else {
      iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar6 == 4) || (iVar6 == 3)) || (iVar7 == 3 && (iVar6 == 2 && uVar9 < 0x80000000))) {
        param_2 = 0x1e;
        goto code_r0x6804b63a;
      }
      iVar6 = FUN_6809f9e0(0x12);
      if (iVar6 != 0) {
        param_2 = 0x1e;
        goto code_r0x6804ac42;
      }
    }
    break;
  case 0x1f:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      if (0x2e < iVar6) {
        uVar26 = FUN_6809f9e0(0x2a);
        uVar9 = FUN_68047fa0(uVar26,0x1f,uVar26,iVar6 + -0x2f);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x6b,uVar9 >> 2,uVar26);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x75,uVar9 & 3,uVar26);
        _DAT_802496f0 = _DAT_802496f0 | 0x10;
        return 1;
      }
    }
    else {
      iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar6 == 4) || (iVar6 == 3)) || (iVar7 == 3 && (iVar6 == 2 && uVar9 < 0x80000000))) {
        param_2 = 0x1f;
        goto code_r0x6804b63a;
      }
    }
    break;
  case 0x20:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      if (iVar6 < 0x2f) {
        return 1;
      }
      iVar6 = iVar6 + -0x2f;
      bVar2 = prj_get_param(0x82e2cd08,0x75,iVar6);
      bVar25 = bVar2 & 0xfe;
      if ((bVar2 & 1) == 0) {
        bVar25 = bVar2 | 1;
      }
      uVar26 = 0x75;
code_r0x6804b6aa:
      FUN_6809b3e0(uVar26,bVar25,iVar6);
      return 1;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar6 != 4) && (iVar6 != 3)) && (iVar7 != 3 || (iVar6 != 2 || 0x7fffffff < uVar9))) {
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x24);
      if (iVar6 == 0) {
        return 1;
      }
      iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar6 != 4) && (iVar6 != 3)) && (iVar7 != 3 || (iVar6 != 2 || 0x7fffffff < uVar9))) {
        return 1;
      }
code_r0x6804bb86:
      if (_DAT_805925a4 != 3) {
        FUN_6808a8c0(param_1,3);
        FUN_68088af0(1);
        uVar26 = FUN_68099ae8(0);
        FUN_68099ab0(s_PAD_MUTE_MODE__Motion_PLAY__802402c2,uVar26);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      FUN_6808a8c0(param_1,0);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    param_2 = 0x20;
    goto code_r0x6804b63a;
  case 0x21:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x95,0);
      if (iVar6 == 1) {
        return 1;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      if (iVar6 < 0x2f) {
        return 1;
      }
      iVar6 = func_0x6800c900();
      if (iVar6 != -100) {
        return 1;
      }
      iVar6 = 1;
code_r0x6804a628:
      uVar26 = 0x9b;
code_r0x6804b6ea:
      FUN_680a6c90(&DAT_82dffc88,uVar26,iVar6,0);
      return 1;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar6 != 4) && (iVar6 != 3)) && (iVar7 != 3 || (iVar6 != 2 || 0x7fffffff < uVar9))) {
      return 1;
    }
    uVar9 = 0x21;
    goto code_r0x6804abe2;
  case 0x22:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if ((iVar6 == 6) && (iVar6 = FUN_6809f9e0(0x13), iVar6 != 0)) {
      return 1;
    }
    iVar6 = FUN_68093ee0(param_1);
    if (iVar6 == 0) {
      iVar6 = FUN_680899d8(param_1);
      if (iVar6 != 0) {
        FUN_680899b8(param_1);
        return 1;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 == 6) {
        iVar6 = FUN_6809f9e0(0x1a);
        if (iVar6 == 0) {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar6 != -1) {
            uVar26 = 0x79;
code_r0x6804b950:
            FUN_680a6c90(&DAT_82dffc88,uVar26,0xffffffff,0);
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          iVar7 = param_1[0x6b3];
          if (iVar7 == iVar6) {
            param_1[0x6b3] = iVar6;
          }
          else {
            if ((iVar6 != 3) && (iVar7 == 3)) {
              FUN_680a34b8();
              iVar7 = param_1[0x6b3];
            }
            if ((iVar6 < 2) && (iVar7 == 2)) {
              FUN_680a34b8();
            }
            param_1[0x6b3] = iVar6;
            (**(code **)*piVar27)(piVar27,0,0,0);
          }
          if (param_1[0x6a6] == 0) {
            return 1;
          }
          goto code_r0x6804c01a;
        }
        FUN_680a6c90(&DAT_82dffc88,0x77,7,0);
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        iVar7 = param_1[0x6b3];
        if (iVar7 == iVar6) {
          param_1[0x6b3] = iVar6;
        }
        else {
          if ((iVar6 != 3) && (iVar7 == 3)) {
            FUN_680a34b8();
            iVar7 = param_1[0x6b3];
          }
          if ((iVar6 < 2) && (iVar7 == 2)) {
            FUN_680a34b8();
          }
          param_1[0x6b3] = iVar6;
          (**(code **)*piVar27)(piVar27,0,0,0);
        }
        iVar6 = param_1[0x6a6];
      }
      else {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar6 == 7) {
          FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          iVar7 = param_1[0x6b3];
          if (iVar7 == iVar6) {
            param_1[0x6b3] = iVar6;
          }
          else {
            if ((iVar6 != 3) && (iVar7 == 3)) {
              FUN_680a34b8();
              iVar7 = param_1[0x6b3];
            }
            if ((iVar6 < 2) && (iVar7 == 2)) {
              FUN_680a34b8();
            }
            param_1[0x6b3] = iVar6;
            (**(code **)*piVar27)(piVar27,0,0,0);
          }
          iVar6 = param_1[0x6a6];
        }
        else {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar6 != 9) {
            iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
            if (iVar6 == 8) {
              iVar6 = FUN_6809ef98(0x82e01144,0x28,0);
              if (iVar6 == 2) {
                FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
                FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
                iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
                iVar7 = param_1[0x6b3];
                if (iVar7 == iVar6) {
                  param_1[0x6b3] = iVar6;
                }
                else {
                  if ((iVar6 != 3) && (iVar7 == 3)) {
                    FUN_680a34b8();
                    iVar7 = param_1[0x6b3];
                  }
                  if ((iVar6 < 2) && (iVar7 == 2)) {
                    FUN_680a34b8();
                  }
                  param_1[0x6b3] = iVar6;
                  (**(code **)*piVar27)(piVar27,0,0,0);
                }
                iVar6 = param_1[0x6a6];
                goto joined_r0x6804c75a;
              }
              iVar6 = FUN_6809f9e0(0x23);
              if (iVar6 != 0) {
                uVar26 = FUN_680a6c50();
                FUN_680a2b80(0x82e01144,0x5c,uVar26,0);
                FUN_680a6c90(&DAT_82dffc88,0x77,9,0);
                iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
                iVar7 = param_1[0x6b3];
                if (iVar7 == iVar6) {
                  param_1[0x6b3] = iVar6;
                }
                else {
                  if ((iVar6 != 3) && (iVar7 == 3)) {
                    FUN_680a34b8();
                    iVar7 = param_1[0x6b3];
                  }
                  if ((iVar6 < 2) && (iVar7 == 2)) {
                    FUN_680a34b8();
                  }
                  param_1[0x6b3] = iVar6;
                  (**(code **)*piVar27)(piVar27,0,0,0);
                }
                iVar6 = param_1[0x6a6];
                goto joined_r0x6804c75a;
              }
              iVar6 = FUN_6809ef98(0x82e01144,0x2a,0);
              if (iVar6 != 0) {
                FUN_680a2b80(0x82e01144,0x2a,0,0);
                _DAT_802496f0 = 0xffff;
                return 1;
              }
              iVar6 = FUN_680a8190(&DAT_82dffc88,0x81,0);
              if (iVar6 != -1) {
                uVar26 = 0x81;
                goto code_r0x6804c558;
              }
              iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
              if ((iVar6 == -1) || (cVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0), cVar4 != '\0')) {
                FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
                iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
                iVar7 = param_1[0x6b3];
                if (iVar7 == iVar6) {
                  param_1[0x6b3] = iVar6;
                }
                else {
                  if ((iVar6 != 3) && (iVar7 == 3)) {
                    FUN_680a34b8();
                    iVar7 = param_1[0x6b3];
                  }
                  if ((iVar6 < 2) && (iVar7 == 2)) {
                    FUN_680a34b8();
                  }
                  param_1[0x6b3] = iVar6;
                  (**(code **)*piVar27)(piVar27,0,0,0);
                }
                iVar6 = param_1[0x6a6];
                goto joined_r0x6804c75a;
              }
            }
            else {
              iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
              if (iVar6 != 10) {
                uVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
                if ((int)uVar9 < 2) {
                  if (_DAT_805925a4 != 0) {
                    FUN_6808a8c0(param_1,0);
                    _DAT_802496f0 = 0xffff;
                    return 1;
                  }
                  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
                  if (((iVar6 != 0) ||
                      (iVar6 = (**(code **)(*param_1 + 0x150))(param_1), iVar6 == 0)) &&
                     (iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0), iVar6 != -1)) {
                    FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
                  }
                  _DAT_802496f0 = 0xffff;
                  return 1;
                }
                if (5 < (int)uVar9) {
                  FUN_68001fd8();
                  FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
                  if (uVar9 == 6) {
                    FUN_68087078();
                    return 1;
                  }
                  return 1;
                }
                if ((uVar9 & 0xfffffffe) != 4) {
                  FUN_680a6c90(&DAT_82dffc88,0x77,2,0);
                  FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
                  _DAT_802496f0 = 0xffff;
                  return 1;
                }
                if (_DAT_805925a4 == 3) {
                  param_1[0x68f] = 1;
                  FUN_6808a8c0(param_1,3);
                  FUN_68001dc8();
                  FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
                  uVar26 = 1;
                  goto code_r0x6804b5d2;
                }
                FUN_68001dc8();
                uVar26 = 0x77;
                iVar6 = 1;
                goto code_r0x6804b6ea;
              }
              iVar6 = FUN_680a8190(&DAT_82dffc88,0x81,0);
              if (iVar6 != -1) {
                uVar26 = 0x81;
                goto code_r0x6804b950;
              }
              iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
              if (iVar6 == -1) {
                FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
                iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
                iVar7 = param_1[0x6b3];
                if (iVar7 == iVar6) {
                  param_1[0x6b3] = iVar6;
                }
                else {
                  if ((iVar6 != 3) && (iVar7 == 3)) {
                    FUN_680a34b8();
                    iVar7 = param_1[0x6b3];
                  }
                  if ((iVar6 < 2) && (iVar7 == 2)) {
                    FUN_680a34b8();
                  }
                  param_1[0x6b3] = iVar6;
                  (**(code **)*piVar27)(piVar27,0,0,0);
                }
                iVar6 = param_1[0x6a6];
                goto joined_r0x6804c75a;
              }
            }
            uVar26 = 0x79;
code_r0x6804c558:
            FUN_680a6c90(&DAT_82dffc88,uVar26,0xffffffff,0);
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          iVar7 = param_1[0x6b3];
          if (iVar7 == iVar6) {
            param_1[0x6b3] = iVar6;
          }
          else {
            if ((iVar6 != 3) && (iVar7 == 3)) {
              FUN_680a34b8();
              iVar7 = param_1[0x6b3];
            }
            if ((iVar6 < 2) && (iVar7 == 2)) {
              FUN_680a34b8();
            }
            param_1[0x6b3] = iVar6;
            (**(code **)*piVar27)(piVar27,0,0,0);
          }
          iVar6 = param_1[0x6a6];
        }
      }
joined_r0x6804bc06:
      if (iVar6 == 0) {
        return 1;
      }
      goto code_r0x6804c01a;
    }
    uVar9 = 0x22;
    goto code_r0x6804abe2;
  case 0x23:
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 == 0) {
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 != 0) {
        if (param_1[0x6b3] != 0) {
          return 1;
        }
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar6 != 1) {
          return 1;
        }
        uVar26 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
        iVar6 = prm_get(&DAT_82e009d0,(int)(short)((short)uVar26 + 0x17),0xffffffff);
        uVar26 = FUN_6809eaa8(uVar26);
        piVar27 = &iStack_44;
        thunk_EXT_FUN_0000e680(piVar27,s_BANK__s_6804b3cc,uVar26);
        uVar26 = 0x3a;
        if (iVar6 == 0) {
          uVar26 = 0x39;
        }
        goto code_r0x6804c22c;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == 8) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0), iVar6 == -1)) {
        FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        iVar7 = param_1[0x6b3];
        if (iVar7 == iVar6) {
          param_1[0x6b3] = iVar6;
        }
        else {
          if ((iVar6 != 3) && (iVar7 == 3)) {
            FUN_680a34b8();
            iVar7 = param_1[0x6b3];
          }
          if ((iVar6 < 2) && (iVar7 == 2)) {
            FUN_680a34b8();
          }
          param_1[0x6b3] = iVar6;
          (**(code **)*piVar27)(piVar27,0,0,0);
        }
        iVar6 = param_1[0x6a6];
        goto joined_r0x6804bc06;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 != 9) {
        if ((param_1[0x6b3] < 2) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar6 == 1)) {
          uVar26 = FUN_680a6c50();
          FUN_680a2b80(0x82e01144,0x5c,uVar26,0);
          FUN_680a6c90(&DAT_82dffc88,0x77,8,0);
          FUN_68020300();
          FUN_680a2b80(0x82e01144,0x28,0,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          iVar7 = param_1[0x6b3];
          if (iVar7 == iVar6) {
            param_1[0x6b3] = iVar6;
          }
          else {
            if ((iVar6 != 3) && (iVar7 == 3)) {
              FUN_680a34b8();
              iVar7 = param_1[0x6b3];
            }
            if ((iVar6 < 2) && (iVar7 == 2)) {
              FUN_680a34b8();
            }
            param_1[0x6b3] = iVar6;
            (**(code **)*piVar27)(piVar27,0,0,0);
          }
          if (param_1[0x6a6] != 0) {
            FUN_68095ad8();
          }
        }
        uVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        thunk_EXT_FUN_0000e668(s_CPagePtnSeq_KEY_REC_Enter_6804c7d4);
        FUN_6804d180(param_1,uVar3);
        return 1;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x8b,0);
      if (iVar6 != -1) {
        iVar7 = FUN_680a8190(&DAT_82dffc88,0x8a,0);
        if (iVar7 == -1) {
          return 1;
        }
        if (iVar6 == iVar7) {
          iVar10 = FUN_6809ef98(0x82e01144,0x5c,0);
          iVar11 = FUN_680a6c50();
          if (iVar10 == iVar11) {
            return 1;
          }
        }
        iVar10 = FUN_6809ef98(0x82e01144,0x5c,0);
        iVar11 = FUN_680a6c50();
        if (iVar10 != iVar11) {
          uVar26 = FUN_6809ef98(0x82e01144,0x5c,0);
          iVar10 = FUN_68081068(0x82e2cd08,iVar7,uVar26,1);
          if (iVar10 != 0) {
            uVar26 = FUN_6809ef98(0x82e01144,0x5c,0);
            FUN_68049c38(param_1,iVar6,iVar7,uVar26);
            return 1;
          }
          goto code_r0x6804c220;
        }
        iVar10 = (**(code **)(_DAT_82e009d0 + 8))
                           (&DAT_82e009d0,(int)(short)((short)iVar7 + 0x17),0xffffffff);
        goto joined_r0x6804b0fa;
      }
      FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar7 = param_1[0x6b3];
      if (iVar7 == iVar6) {
        param_1[0x6b3] = iVar6;
      }
      else {
        if ((iVar6 != 3) && (iVar7 == 3)) {
          FUN_680a34b8();
          iVar7 = param_1[0x6b3];
        }
        if ((iVar6 < 2) && (iVar7 == 2)) {
          FUN_680a34b8();
        }
        param_1[0x6b3] = iVar6;
        (**(code **)*piVar27)(piVar27,0,0,0);
      }
      iVar6 = param_1[0x6a6];
      goto joined_r0x6804bb52;
    }
code_r0x6804a840:
    uVar26 = FUN_68087d80(param_1,0);
    pcVar8 = s_Not_Available_802403f2;
code_r0x6804a852:
    FUN_68099ab0(pcVar8,uVar26);
    return 1;
  case 0x24:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x95,0);
      if (iVar6 != 0) {
        FUN_680a6c90(&DAT_82dffc88,0x95,0,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      FUN_680a6c90(&DAT_82dffc88,0x95,1,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      if (iVar6 < 0x2f) {
        FUN_680a2b80(0x82e01144,0x58,1,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      FUN_6809b3e0(0x6a,1,iVar6 + -0x2f);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 == 8) {
      iVar6 = FUN_6809ef98(0x82e01144,0x2a,0);
      if (iVar6 != 0) {
        FUN_680a2b80(0x82e01144,0x2a,0,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      if (iVar6 == -1) {
        return 1;
      }
      FUN_680a2b80(0x82e01144,0x2a,1,0);
      iVar6 = FUN_6809ef98(0x82e01144,0x28,0);
      if (iVar6 == 2) {
        func_0x6801cd38();
      }
      func_0x68021568();
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    iVar6 = FUN_6809f9e0(0x2a);
    if ((iVar6 != 0) && (iVar6 = FUN_6809f9e0(0x20), iVar6 != 0)) {
      iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if ((iVar6 != 4) && ((iVar6 != 3 && (iVar7 != 3 || (iVar6 != 2 || 0x7fffffff < uVar9)))))
      goto code_r0x6804bb86;
    }
    param_2 = 0x24;
code_r0x6804b63a:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if ((iVar6 == 6) && (iVar6 = FUN_6809f9e0(0x1a), iVar6 != 0)) {
      if (param_2 == 0x26) {
        FUN_68006ac8();
        return 1;
      }
      if (param_2 == 0x25) {
        FUN_68006af8();
        return 1;
      }
      return 1;
    }
    iVar6 = FUN_6809f9e0(0x2a);
    if (((iVar6 != 0) && (iVar6 = FUN_6809f9e0(0x20), iVar6 == 0)) && (_DAT_805925a4 == 0)) {
      uVar26 = 0x26;
      goto code_r0x6804b5d2;
    }
    uVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (uVar9 == 0) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 == 9) {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x8c,0);
        if (iVar6 == 0) {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x8b,0);
          iVar7 = param_2 - 0x25;
          if ((iVar6 != -1) && (iVar6 == iVar7)) {
            iVar7 = param_2 - 0x20;
          }
          uVar26 = 0x8b;
        }
        else {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x8a,0);
          iVar7 = param_2 - 0x25;
          if ((iVar6 != -1) && (iVar6 == iVar7)) {
            iVar7 = param_2 - 0x20;
          }
          uVar26 = 0x8a;
        }
        FUN_680a6c90(&DAT_82dffc88,uVar26,iVar7,0);
        iVar6 = param_1[0x6a5];
        goto joined_r0x6804b1d4;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == 8) || (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar6 == 10))
      goto code_r0x6804a658;
code_r0x6804a714:
      uVar9 = param_2 - 0x25;
      cVar4 = *(char *)(param_2 + 0x80591bcb);
      if ((uint)DAT_80591bcf == (param_2 & 0xff)) {
        cVar4 = cVar4 == '\0';
        *(char *)(param_2 + 0x80591bcb) = cVar4;
      }
      if (cVar4 != '\0') {
        uVar9 = param_2 + 0xe0;
      }
      DAT_80591bce = (undefined1)uVar9;
      uVar9 = uVar9 & 0xff;
      uVar26 = 0x7a;
code_r0x6804a750:
      DAT_80591bcf = (byte)param_2;
      FUN_680a6c90(&DAT_82dffc88,uVar26,uVar9,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar7 = param_1[0x6b3];
      if (iVar7 == iVar6) {
        param_1[0x6b3] = iVar6;
      }
      else {
        if ((iVar6 != 3) && (iVar7 == 3)) {
          FUN_680a34b8();
          iVar7 = param_1[0x6b3];
        }
        if ((iVar6 < 2) && (iVar7 == 2)) {
          FUN_680a34b8();
        }
        param_1[0x6b3] = iVar6;
        (**(code **)*piVar27)(piVar27,0,0,0);
      }
      iVar6 = param_1[0x6a6];
joined_r0x6804b1d4:
      if (iVar6 != 0) {
        FUN_68095ad8();
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    if ((int)uVar9 < 2) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 == 8) {
code_r0x6804a658:
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((iVar6 == 8) && (iVar6 = FUN_6809ef98(0x82e01144,0x2a,0), iVar6 != 0)) {
          uVar9 = param_2 - 0x25;
          cVar4 = *(char *)(param_2 + 0x80591bcb);
          if ((uint)DAT_80591bcf == (param_2 & 0xff)) {
            cVar4 = cVar4 == '\0';
            *(char *)(param_2 + 0x80591bcb) = cVar4;
          }
          if (cVar4 != '\0') {
            uVar9 = param_2 + 0xe0;
          }
          DAT_80591bce = (undefined1)uVar9;
          uVar9 = uVar9 & 0xff;
          uVar26 = 0x94;
        }
        else {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar6 == -1) goto code_r0x6804a710;
          uVar9 = param_2 - 0x25;
          cVar4 = *(char *)(param_2 + 0x80591bcb);
          if ((uint)DAT_80591bcf == (param_2 & 0xff)) {
            cVar4 = cVar4 == '\0';
            *(char *)(param_2 + 0x80591bcb) = cVar4;
          }
          if (cVar4 != '\0') {
            uVar9 = param_2 + 0xe0;
          }
          DAT_80591bce = (undefined1)uVar9;
          uVar9 = uVar9 & 0xff;
          uVar26 = 0x82;
        }
        goto code_r0x6804a750;
      }
code_r0x6804a710:
      if (uVar9 < 2) goto code_r0x6804a714;
    }
    if (uVar9 != 2) {
      if ((uVar9 == 5) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x7e,0), iVar6 == 4)) {
        return 1;
      }
      goto code_r0x6804b63a;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar6 == 4) || (iVar6 == 3)) || (iVar7 == 3 && (iVar6 == 2 && uVar9 < 0x80000000)))
    goto code_r0x6804b63a;
    uVar9 = param_2 - 0x25;
    cVar4 = *(char *)(param_2 + 0x80591bcb);
    if ((uint)DAT_80591bcf == (param_2 & 0xff)) {
      cVar4 = cVar4 == '\0';
      *(char *)(param_2 + 0x80591bcb) = cVar4;
    }
    if (cVar4 != '\0') {
      uVar9 = param_2 + 0xe0;
    }
    DAT_80591bce = (undefined1)uVar9;
    DAT_80591bcf = (byte)param_2;
    FUN_680a6c90(&DAT_82dffc88,0x7a,uVar9 & 0xff,0);
    _DAT_802496f0 = 0xffff;
    FUN_680a8190(&DAT_82dffc88,0x79,0);
    if (param_1[0x6b3] == 2) {
      param_1[0x6b3] = 2;
    }
    else {
      if (param_1[0x6b3] == 3) {
        FUN_680a34b8();
      }
      param_1[0x6b3] = 2;
      (**(code **)*piVar27)(piVar27,0,0,0);
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    iVar7 = param_1[0x6b3];
    if (iVar7 == iVar6) {
      param_1[0x6b3] = iVar6;
    }
    else {
      if ((iVar6 != 3) && (iVar7 == 3)) {
        FUN_680a34b8();
        iVar7 = param_1[0x6b3];
      }
      if ((iVar6 < 2) && (iVar7 == 2)) {
        FUN_680a34b8();
      }
      param_1[0x6b3] = iVar6;
      (**(code **)*piVar27)(piVar27,0,0,0);
    }
    iVar6 = param_1[0x6a6];
joined_r0x6804bb52:
    if (iVar6 != 0) {
code_r0x6804c01a:
      FUN_68095ad8();
      return 1;
    }
    break;
  case 0x2a:
    _DAT_802496f0 = _DAT_802496f0 | 0x200;
    return 1;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    iVar6 = FUN_6809f9e0(0x11);
    if (iVar6 == 0) goto code_r0x6804ac42;
    break;
  case 0x31:
    iVar6 = FUN_680899d8(param_1);
    if (iVar6 != 0) {
      param_2 = 0x31;
      goto code_r0x6804ac42;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x98,0);
      if (iVar6 == 0) {
        iVar6 = FUN_6809f9e0(0x13);
        DAT_80591bd0 = iVar6 != 0;
        return 1;
      }
      return 1;
    }
    thunk_EXT_FUN_0000e668(s_CPagePtnSeq_KEY_ENTER_Enter_6804bf58);
    iVar6 = FUN_6804cae0(param_1);
    if (iVar6 != 0) {
      return 1;
    }
    uVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    iVar6 = FUN_6804d180(param_1,uVar3);
    if (iVar6 != 0) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar6 != 9) {
      return 1;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x8b,0);
    if (iVar6 == -1) {
      FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar7 = param_1[0x6b3];
      if (iVar7 == iVar6) {
        param_1[0x6b3] = iVar6;
      }
      else {
        if ((iVar6 != 3) && (iVar7 == 3)) {
          FUN_680a34b8();
          iVar7 = param_1[0x6b3];
        }
        if ((iVar6 < 2) && (iVar7 == 2)) {
          FUN_680a34b8();
        }
        param_1[0x6b3] = iVar6;
        (**(code **)*piVar27)(piVar27,0,0,0);
      }
      iVar6 = param_1[0x6a6];
      goto joined_r0x6804c75a;
    }
    iVar7 = FUN_680a8190(&DAT_82dffc88,0x8a,0);
    if (iVar7 == -1) {
      return 1;
    }
    if (iVar6 == iVar7) {
      iVar10 = FUN_6809ef98(0x82e01144,0x5c,0);
      iVar11 = FUN_680a6c50();
      if (iVar10 == iVar11) {
        return 1;
      }
    }
    iVar10 = FUN_6809ef98(0x82e01144,0x5c,0);
    iVar11 = FUN_680a6c50();
    if (iVar10 != iVar11) {
      uVar26 = FUN_6809ef98(0x82e01144,0x5c,0);
      iVar10 = FUN_68081068(0x82e2cd08,iVar7,uVar26,1);
      if (iVar10 != 0) {
        uVar26 = FUN_6809ef98(0x82e01144,0x5c,0);
        FUN_68049c38(param_1,iVar6,iVar7,uVar26);
        return 1;
      }
code_r0x6804c220:
      uVar26 = 0x72;
      piVar27 = (int *)0x0;
      goto code_r0x6804c22c;
    }
    iVar10 = (**(code **)(_DAT_82e009d0 + 8))
                       (&DAT_82e009d0,(int)(short)((short)iVar7 + 0x17),0xffffffff);
joined_r0x6804b0fa:
    if (iVar10 == 0) {
      FUN_680482a0(param_1,iVar6,iVar7);
      return 1;
    }
    uVar26 = 0x72;
    piVar27 = (int *)0x0;
code_r0x6804c22c:
    FUN_6809e748(0x82dfd314,uVar26,piVar27);
    return 1;
  case 0x3f:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        iVar6 = FUN_6809f9e0(0x31);
        if (iVar6 != 0) {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x98,0);
          if (iVar6 != 0) {
            return 1;
          }
          DAT_80591bd0 = 1;
          iVar6 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
          if (iVar6 == 0) {
            return 1;
          }
          uVar26 = 0xffffffff;
code_r0x6804addc:
          uStack_50 = 0xffffffff;
          FUN_68092378(&DAT_82e009d0,0xf2,uVar26,0);
          FUN_6801cb10();
          (**(code **)(*param_1 + 200))(param_1);
          return 1;
        }
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x4b,0);
        iVar6 = iVar6 + -1;
code_r0x6804b6e4:
        uVar26 = 0x4b;
        goto code_r0x6804b6ea;
      }
      uStack_50 = 0;
      FUN_68093370(&DAT_82dffc88,0x9b,&iStack_44,&iStack_48);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x9b,0);
      if (iVar6 == -1) {
        return 1;
      }
      if (iVar6 == iStack_44) {
        return 1;
      }
      iVar6 = iVar6 + -1;
      goto code_r0x6804a628;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar6 != 4) && (iVar6 != 3)) && (iVar7 != 3 || (iVar6 != 2 || 0x7fffffff < uVar9))) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 != 9) {
        return 1;
      }
      uStack_50 = 0;
      FUN_68085388(&DAT_82dffc88,0x8c,0xffffffff,0);
      if (param_1[0x6a5] != 0) {
        FUN_68095ad8();
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    uVar9 = 0x3f;
    goto code_r0x6804abe2;
  case 0x40:
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        iVar6 = FUN_6809f9e0(0x31);
        if (iVar6 != 0) {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x98,0);
          if (iVar6 != 0) {
            return 1;
          }
          DAT_80591bd0 = 1;
          iVar6 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
          if (iVar6 == 0) {
            return 1;
          }
          uVar26 = 1;
          goto code_r0x6804addc;
        }
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x4b,0);
        iVar6 = iVar6 + 1;
        goto code_r0x6804b6e4;
      }
      uStack_50 = 0;
      FUN_68093370(&DAT_82dffc88,0x9b,&iStack_44,&iStack_48);
      iVar7 = FUN_680a8190(&DAT_82dffc88,0x9b,0);
      iVar6 = iVar7 + 1;
      if (iVar6 == 0) {
        return 1;
      }
      if (iVar7 == iStack_48) {
        return 1;
      }
      goto code_r0x6804a628;
    }
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar6 != 4) && (iVar6 != 3)) && (iVar7 != 3 || (iVar6 != 2 || 0x7fffffff < uVar9))) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 != 9) {
        return 1;
      }
      uStack_50 = 0;
      FUN_68085388(&DAT_82dffc88,0x8c,1,0);
      iVar6 = param_1[0x6a5];
      goto joined_r0x6804b1d4;
    }
    uVar9 = 0x40;
code_r0x6804abe2:
    if ((DAT_82e0e755 == '\x02') && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 2)) {
      switch(uVar9) {
      case 0x10:
      case 0x12:
      case 0x18:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
        goto switchD_6808f284_caseD_10;
      default:
        goto switchD_6808f284_caseD_11;
      case 0x14:
      case 0x22:
        FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
        iVar6 = FUN_680839b0(0x82e0d660);
        if (iVar6 == 0) {
          iVar6 = FUN_68087cd0();
          if (iVar6 != 0) {
            return 1;
          }
          uVar26 = 0xf;
          goto LAB_680914e0;
        }
        goto LAB_6808f65c;
      case 0x17:
        iVar6 = FUN_6809f9e0(0x2a);
        if (iVar6 != 0) {
          uVar26 = FUN_68099ae8(0);
          pcVar8 = s_Not_Available_802403f2;
          goto LAB_6808fe18;
        }
        goto LAB_6808fe28;
      case 0x1b:
        post_cmd(0x18,0,0);
        FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
        FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
        FUN_680a2af0();
        iVar6 = FUN_6809a508();
        if ((iVar6 != -1) && (iVar6 = FUN_6809a4f0(), iVar6 != -1)) {
          uVar26 = FUN_6809a4f0();
          prm_set(&DAT_82e009d0,0,uVar26,0xffffffff);
          uVar26 = FUN_6809a508();
          prm_set(&DAT_82e009d0,1,uVar26,0xffffffff);
        }
        FUN_680a2b80(0x82e01144,0x36,0,0);
        uVar26 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
        FUN_680a6c40(4,uVar26);
        prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
        iStack_44 = 0x320000;
        uStack_40._0_2_ = 0xffff;
        FUN_6809ef28(0x82e02518,&iStack_44,1);
        FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
        iStack_44 = 0x330000;
        uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
        FUN_6809ef28(0x82e02518,&iStack_44,0);
        FUN_6809e748(0x82dfd314,0x53,0);
        thunk_EXT_FUN_0000408c(300);
        return 1;
      case 0x28:
        iVar6 = FUN_6809f9e0(0x29);
        break;
      case 0x29:
        iVar6 = FUN_6809f9e0(0x28);
      }
      if (iVar6 != 0) {
        return 1;
      }
LAB_6808f2d4:
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (0 < iVar6) {
        iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar12 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((((iVar6 < 4) && (iVar6 != 3)) && (iVar7 != 3 || (iVar6 != 2 || 0x7fffffff < uVar12)))
            && ((iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0), iVar6 != 0xb ||
                ((iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x8d,0), iVar6 == 0 &&
                 (iVar6 = FUN_67ff65a8(), iVar6 == 0)))))) &&
           ((iVar6 = FUN_6809be40(), iVar6 != 0xf || (DAT_82e0e755 != '\0')))) {
          uVar26 = FUN_680836c0(uVar9);
          FUN_680a6c90(&DAT_82dffc88,0x7a,uVar26,0);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
      }
      iStack_44 = 0x320000;
      uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
      iVar6 = FUN_6809f890(0x82e02518,&iStack_44);
      if (iVar6 == 0xd) {
        uVar26 = FUN_680836c0(uVar9);
        FUN_680a6c90(&DAT_82dffc88,0x7a,uVar26,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
    }
    else {
switchD_6808f284_caseD_10:
      if (uVar9 - 0x25 < 5) goto LAB_6808f2d4;
    }
    iVar6 = FUN_6809f9e0(0x12);
    if (iVar6 == 0) {
      switch(uVar9) {
      case 0x10:
        goto switchD_6808f39a_caseD_10;
      case 0x11:
        goto code_r0x6808f59e;
      case 0x12:
        goto switchD_6808f39a_caseD_12;
      default:
        goto switchD_6808f39a_caseD_13;
      case 0x14:
        goto switchD_6808f39a_caseD_14;
      case 0x16:
        goto switchD_6808f39a_caseD_16;
      case 0x17:
        goto switchD_6808f39a_caseD_17;
      case 0x18:
        goto switchD_6808f39a_caseD_18;
      case 0x19:
        goto code_r0x6808f6d2;
      case 0x1a:
        goto switchD_6808f39a_caseD_1a;
      case 0x1b:
        goto switchD_6808f39a_caseD_1b;
      case 0x1c:
        goto switchD_6808f39a_caseD_1c;
      case 0x1d:
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        prj_get_param(0x82e2cd08,0x6e,uVar26);
        iVar6 = FUN_6809f9e0(0x2a);
        if ((iVar6 == 0) && (iVar6 = FUN_68092c60(), iVar6 == 0)) {
          uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar6 = prj_get_param(0x82e2cd08,0x6e,uVar26);
          uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6809b3e0(0x6e,iVar6 == 0,uVar26);
          uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6805c5f8(uVar26,0x6e,iVar6 == 0,uVar26);
          break;
        }
        iVar6 = prj_get_param(0x82e2cd08,0,0);
        uVar9 = iVar6 * 0x10;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9);
        if ((iVar7 < 1) || (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9), iVar7 != 0)) {
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 1);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 1), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 2);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 2), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 3);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 3), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 4);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 4), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 5);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 5), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 6);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 6), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 7);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 7), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 8);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 8), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 9);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 9), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 10);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 10), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xb);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 0xb), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xc);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 0xc), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xd);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 0xd), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xe);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 0xe), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xf);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar9 | 0xf), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = 0;
        }
        else {
LAB_68090704:
          iVar7 = 1;
        }
        iVar10 = 0;
        do {
          iVar29 = uVar9 + iVar10;
          iVar11 = prj_get_param(0x82e2cd08,100,iVar29);
          if ((0 < iVar11) && (iVar11 = prj_get_param(0x82e2cd08,0x6e,iVar29), iVar11 != iVar7)) {
            FUN_6809b3e0(0x6e,iVar7,iVar29);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x10);
        iVar10 = FUN_68092c60();
        if (iVar10 == 0) {
          pcVar8 = s_BANK__c_SYNC_OFF_68091670;
          if (iVar7 != 0) {
            pcVar8 = s_BANK__c_SYNC_ON_6809165c;
          }
          thunk_EXT_FUN_0000e680(&iStack_44,pcVar8,iVar6 + 0x41);
          uVar26 = FUN_68099ae8(0);
          FUN_68099ab0(&iStack_44,uVar26);
        }
        break;
      case 0x1e:
        goto switchD_6808f39a_caseD_1e;
      case 0x1f:
        uVar26 = FUN_6809f9e0(0x2a);
        uVar9 = FUN_680f9488(param_1,0x1f,uVar26);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x6b,uVar9 >> 2,uVar26);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x75,uVar9 & 3,uVar26);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar26,0x6b,uVar9 >> 2,uVar26);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar26,0x75,uVar9 & 3,uVar26);
        break;
      case 0x20:
        iVar6 = FUN_6809f9e0(0x2a);
        if (iVar6 == 0) {
          if (_DAT_805925a4 == 1) {
            _DAT_805925a4 = 0;
            FUN_68088af0(0);
            if (_DAT_805925a4 == 3) {
              FUN_68060568();
            }
            _DAT_802496f0 = _DAT_802496f0 | 2;
            return 1;
          }
          _DAT_802496f0 = 0xffff;
          uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
          bVar25 = prj_get_param(0x82e2cd08,0x75,uVar26);
          bVar2 = bVar25 & 0xfe;
          if ((bVar25 & 1) == 0) {
            bVar2 = bVar25 | 1;
          }
          uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6809b3e0(0x75,bVar2,uVar26);
          uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6805c5f8(uVar26,0x75,bVar2,uVar26);
          _DAT_802496f0 = _DAT_802496f0 | 0x10;
          return 1;
        }
        iStack_44 = 0x320000;
        uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
        iVar6 = FUN_6809f890(0x82e02518,&iStack_44);
        iVar7 = FUN_6809be40();
        if (iVar7 != 1) {
          iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
          uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
          iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
          if (((iVar7 != 4) && (iVar7 != 3)) &&
             ((iVar10 != 3 || (iVar7 != 2 || 0x7fffffff < uVar9) &&
              (iVar7 = FUN_6809be40(), iVar6 != 0x25 || iVar7 != 0x1f)))) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
        iVar6 = _DAT_805925a4;
        iVar7 = FUN_6809f9e0(0x24);
        if (iVar6 == 0) {
          iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
          uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
          iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
          if (iVar7 != 0) {
            if (((iVar6 != 4) && (iVar6 != 3)) &&
               (iVar10 != 3 || (0x7fffffff < uVar9 || iVar6 != 2))) {
              iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
              if (iVar6 != 1) {
                bVar31 = _DAT_805925a4 == 3;
                _DAT_805925a4 = 2;
                if (bVar31) {
                  FUN_68096e38();
                }
                _DAT_802496f0 = _DAT_802496f0 | 2;
                uVar26 = FUN_68099ae8(0);
                FUN_68099ab0(s_PAD_MUTE_MODE_80240358,uVar26);
                _DAT_802496f0 = 0xffff;
                return 1;
              }
              bVar31 = _DAT_805925a4 != 3;
              _DAT_805925a4 = 3;
              if (bVar31) {
                FUN_68060568();
              }
              _DAT_802496f0 = _DAT_802496f0 | 2;
              FUN_68088af0(1);
              uVar26 = FUN_68099ae8(0);
              FUN_68099ab0(s_PAD_MUTE_MODE__Motion_PLAY__802402c2,uVar26);
              _DAT_802496f0 = 0xffff;
              return 1;
            }
            bVar31 = _DAT_805925a4 != 3;
            _DAT_805925a4 = 3;
            if (bVar31) {
              FUN_68060568();
            }
            _DAT_802496f0 = _DAT_802496f0 | 2;
            uVar26 = FUN_68099ae8(0);
            FUN_68099ab0(s_PAD_MUTE_MODE__Motion_REC__80240288,uVar26);
            FUN_68088af0(2);
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar6 == 4) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar6 == 3) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar10 == 3 && (uVar9 < 0x80000000 && iVar6 == 2)) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          bVar31 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 1;
          if (bVar31) {
            _DAT_802496f0 = 0xffff;
            _DAT_805925a4 = 1;
            return 1;
          }
        }
        else {
          if (_DAT_805925a4 < 2 || iVar7 != 0) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          iVar6 = _DAT_805925a4;
          if (_DAT_805925a4 == 3) {
            uVar26 = FUN_68099ae8(0);
            FUN_68099ab0(s_PAD_MUTE_MODE__Motion_OFF__802402a5,uVar26);
            iVar6 = _DAT_805925a4;
          }
          _DAT_805925a4 = 0;
          FUN_68088af0(0);
          if ((iVar6 != 3) && (_DAT_805925a4 == 3)) {
            FUN_68060568();
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar6 != 3) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (_DAT_805925a4 == 3) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
        FUN_68096e38();
        _DAT_802496f0 = 0xffff;
        return 1;
      case 0x21:
        iVar6 = FUN_6809f9e0(0x2a);
        if (iVar6 != 0) {
          iVar6 = FUN_68031bb8(2,0x7b);
          if (iVar6 != 0) {
            iVar6 = prm_get(&DAT_82e009d0,0x7b,0xffffffff);
            iVar7 = iVar6 + 1;
            if (9 < iVar6) {
              iVar7 = 1;
            }
            prm_set(&DAT_82e009d0,0x7b,iVar7,0xffffffff);
          }
          uStack_6c = 0x7b0002;
          uStack_68 = 0xffff;
          uVar26 = FUN_6809f890(0x82e02518,&uStack_6c);
          FUN_68085248(0x82e02518,&uStack_54,&uStack_6c,uVar26);
          FUN_68085298(0x82e02518,auStack_64,&uStack_6c);
          thunk_EXT_FUN_0000e680(&iStack_44,s__s__s_80240400,auStack_64,&uStack_54);
          uVar26 = FUN_68099ae8(0);
          FUN_68031b08(&iStack_44,2,0x7b,uVar26);
        }
        param_1[0x695] = -1;
        break;
      case 0x22:
        goto switchD_6808f39a_caseD_22;
      case 0x23:
        goto switchD_6808f39a_caseD_23;
      case 0x24:
        goto switchD_6808f39a_caseD_24;
      case 0x25:
      case 0x26:
      case 0x27:
        goto switchD_6808f39a_caseD_25;
      case 0x28:
        goto code_r0x6808faaa;
      case 0x29:
        goto code_r0x6808fb2a;
      case 0x2a:
        goto switchD_6808f39a_caseD_2a;
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
        goto switchD_6808f39a_caseD_2b;
      case 0x30:
        goto switchD_6808f39a_caseD_30;
      case 0x31:
        goto switchD_6808f39a_caseD_31;
      case 0x3f:
        goto switchD_6808f39a_caseD_3f;
      case 0x40:
        goto switchD_6808f39a_caseD_40;
      }
LAB_6809176a:
      _DAT_802496f0 = _DAT_802496f0 | 0x10;
      return 1;
    }
    switch(uVar9) {
    case 0x10:
switchD_6808f39a_caseD_10:
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 != 0) {
        DAT_80592599 = 1;
        FUN_680a0058(0x24);
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x31);
      if (iVar6 != 0) {
        iVar6 = FUN_6809ef98(0x82e01144,0x5b,0);
        if (iVar6 == 0) {
          FUN_68096d48(0x80592598,0x36);
          FUN_68096d48(0x80592598,0x3b);
        }
        else {
          FUN_68096d80(0x80592598);
          FUN_68096d80(0x80592598,0x3b);
        }
        FUN_680a2b80(0x82e01144,0x5b,iVar6 == 0,0);
        _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,0);
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x24);
      if (iVar6 == 0) {
        iVar6 = FUN_6809ef98(0x82e01144,0x3b,0);
        uVar26 = 1;
        if (iVar6 == 0) {
          uVar26 = 2;
        }
        FUN_680a2b80(0x82e01144,0x3a,uVar26,0);
        iVar7 = _DAT_805925a0;
        FUN_680a2b80(0x82e01144,0x3f,0,0);
        if (iVar7 == 0) {
          _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,0);
        }
        else {
          FUN_68095ad8(_DAT_805925a0);
        }
        FUN_680a2b80(0x82e01144,0x3b,iVar6 == 0,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      uVar26 = FUN_6809fad0(0x82dfeed0,0x27f,1);
      uVar28 = FUN_6809fad0(0x82dfeed0,0x280,1);
      uVar13 = FUN_6809fad0(0x82dfeed0,0x281,1);
      uVar14 = FUN_6809fad0(0x82dfeed0,0x282,1);
      uVar15 = FUN_6809fad0(0x82dfeed0,0x283,1);
      uVar16 = FUN_6809fad0(0x82dfeed0,0x284,1);
      uVar17 = FUN_6809fad0(0x82dfeed0,0x27f,2);
      uVar18 = FUN_6809fad0(0x82dfeed0,0x280,2);
      uVar19 = FUN_6809fad0(0x82dfeed0,0x281,2);
      uVar20 = FUN_6809fad0(0x82dfeed0,0x282,2);
      uVar21 = FUN_6809fad0(0x82dfeed0,0x283,2);
      uVar22 = FUN_6809fad0(0x82dfeed0,0x284,2);
      uVar23 = FUN_6809fad0(0x82dfeed0,0x27c,2);
      uVar24 = FUN_6809fad0(0x82dfeed0,0x27c,1);
      iVar6 = FUN_6809fad0(0x82dfeed0,0x276,2);
      iVar7 = FUN_6809fad0(0x82dfeed0,0x276,1);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar23,1);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar24,2);
      FUN_680967b0(0x82dfeed0,1);
      FUN_680967b0(0x82dfeed0,2);
      if (iVar6 == 6) {
        FUN_680a3d30(0x82dfeed0,0x27b,uVar23,1);
        _DAT_802459d4 = uVar23;
      }
      if (iVar7 == 6) {
        FUN_680a3d30(0x82dfeed0,0x27b,uVar24,2);
        _DAT_802459d8 = uVar24;
      }
      uVar24 = 1;
      FUN_680a3d30(0x82dfeed0,0x276,iVar6,1);
      uVar23 = 2;
      FUN_680a3d30(0x82dfeed0,0x276,iVar7,2);
      iVar6 = FUN_6809ef98(0x82e01144,0x3a,0);
      if (iVar6 != 1) {
        uVar24 = 0;
        iVar6 = FUN_6809ef98(0x82e01144,0x3a,0);
        if (iVar6 != 2) goto LAB_68091380;
        uVar23 = 1;
      }
      FUN_680a2b80(0x82e01144,0x3a,uVar23,0);
      FUN_680a2b80(0x82e01144,0x3b,uVar24,0);
LAB_68091380:
      FUN_680524e0(0x82dfeed0,0x27f,uVar17,1);
      FUN_680524e0(0x82dfeed0,0x280,uVar18,1);
      FUN_680524e0(0x82dfeed0,0x281,uVar19,1);
      FUN_680524e0(0x82dfeed0,0x282,uVar20,1);
      FUN_680524e0(0x82dfeed0,0x283,uVar21,1);
      FUN_680524e0(0x82dfeed0,0x284,uVar22,1);
      FUN_680524e0(0x82dfeed0,0x27f,uVar26,2);
      FUN_680524e0(0x82dfeed0,0x280,uVar28,2);
      FUN_680524e0(0x82dfeed0,0x281,uVar13,2);
      FUN_680524e0(0x82dfeed0,0x282,uVar14,2);
      FUN_680524e0(0x82dfeed0,0x283,uVar15,2);
      FUN_680524e0(0x82dfeed0,0x284,uVar16,2);
      if (_DAT_805925a0 == 0) {
        _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,1);
      }
      else {
        FUN_68095ad8();
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x11:
code_r0x6808f59e:
      iVar6 = FUN_6809f9e0(0x2a);
      if ((iVar6 == 0) || (iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar6 != 0)) {
        *(undefined1 *)((int)param_1 + 0x1a62) = 1;
        bVar31 = false;
        bVar30 = false;
        iVar6 = 0;
        do {
          iVar7 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar6);
          if (iVar7 == 2) {
            bVar30 = true;
          }
          else if (iVar7 == 1) {
            FUN_680a2b80(0x82e01144,10,2,(int)(short)iVar6);
            bVar31 = true;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0xa0);
        _DAT_802496f0 = _DAT_802496f0 | 0x10;
        if ((bVar30) && (!bVar31)) {
          iVar6 = 0;
          do {
            iVar7 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar6);
            if (iVar7 == 2) {
              FUN_68093690(iVar6,0,0);
              _DAT_802496f0 = _DAT_802496f0 | 2;
              FUN_680a2b80(0x82e01144,10,0,(int)(short)iVar6);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0xa0);
          _DAT_802496f0 = _DAT_802496f0 | 0x10;
          return 1;
        }
switchD_6808f284_caseD_11:
        return 1;
      }
      uVar26 = 0x23;
      goto LAB_680914e0;
    case 0x12:
switchD_6808f39a_caseD_12:
      iVar6 = FUN_6809f9e0(0x24);
      if (iVar6 != 0) {
        FUN_680fa7d8(iVar6,1,0x12);
        return 1;
      }
      if (_DAT_805925a4 == 0) {
        iVar6 = FUN_6809f9e0(0x2a);
        if (iVar6 == 0) {
          FUN_680fa558(param_1,1);
          return 1;
        }
        iVar6 = FUN_6809be40();
        if (iVar6 == 0xf) {
          uVar26 = 4;
        }
        else {
          iVar6 = FUN_6809be40();
          uVar26 = 1;
          if (iVar6 == 0xe) {
            uVar26 = 3;
          }
        }
        FUN_680a2b80(0x82e01144,0x33,uVar26,0);
        FUN_680a0058(0x16);
        iVar6 = FUN_6809be40();
        if (iVar6 == 1) {
          uVar26 = FUN_6809ef98(0x82e01144,0x25,0);
          FUN_680a2b80(0x82e01144,0x26,uVar26,0);
        }
        _DAT_802496f0 = _DAT_802496f0 | 0x200;
        return 1;
      }
      iVar6 = prm_get(&DAT_82e009d0,0xf8,0xa0);
      if (iVar6 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,0xa0);
        uStack_38 = 0;
        uStack_3c = 0x43525320;
        uStack_40 = 0x54584520;
        iStack_44 = 0x6574754d;
        uVar26 = FUN_68099ae8(0);
        FUN_68099ab0(&iStack_44,uVar26);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,1);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar26 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,0xa0);
        uStack_38 = 0x52;
        uStack_37 = 0x43;
        uStack_3c = 0x53205458;
        uStack_40 = 0x45206574;
        iStack_44 = 0x756d6e55;
        uVar26 = FUN_68099ae8(0);
        FUN_68099ab0(&iStack_44,uVar26);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,0);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar26 = 0;
      }
      FUN_68007658(0,uVar26,0xa0,10);
LAB_680914a0:
      uVar26 = FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,uVar26,100);
      return 1;
    default:
switchD_6808f39a_caseD_13:
      return 0;
    case 0x14:
switchD_6808f39a_caseD_14:
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == -1) && (iVar6 = FUN_680839b0(0x82e0d660), iVar6 != 0)) {
LAB_6808f65c:
        uVar26 = 0x14;
        goto LAB_680914e0;
      }
LAB_680914de:
      uVar26 = 0x11;
      goto LAB_680914e0;
    case 0x16:
switchD_6808f39a_caseD_16:
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        return 1;
      }
      iVar6 = FUN_6809be40();
      if (iVar6 != 1) {
        return 1;
      }
      uVar26 = 0x1e;
      goto LAB_680914e0;
    case 0x17:
switchD_6808f39a_caseD_17:
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
LAB_6808fe28:
        uVar26 = 5;
      }
      else {
        cVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        if (cVar4 != '\0') {
          param_1[0x697] = 8;
          uVar26 = 0x51;
LAB_6808fc06:
          FUN_6809e748(0x82dfd314,uVar26,0);
          return 1;
        }
        uVar26 = 8;
      }
      goto LAB_680914e0;
    case 0x18:
switchD_6808f39a_caseD_18:
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        iVar6 = FUN_6809a538();
        if (iVar6 == 0) {
          uVar26 = 4;
        }
        else {
          uVar26 = 0x2b;
        }
      }
      else {
        uVar26 = 0x10;
      }
      goto LAB_680914e0;
    case 0x19:
code_r0x6808f6d2:
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 0x154))(param_1,1);
        return 0;
      }
      iVar6 = FUN_6809b930(0x82e0b71c);
      if (iVar6 == 0) {
        iVar6 = FUN_67ff6468(1,&iStack_44);
        if (iVar6 != 0) {
          if ((_DAT_82e0e970 != (int *)0x0) &&
             (iVar6 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar6 != 0)) {
            FUN_680946f8(&DAT_82e46610);
            FUN_6809e748(0x82dfd314,0xf,0);
            post_cmd(0x416,0,0);
          }
          FUN_6809dae0();
          FUN_680a2af0();
          iVar6 = FUN_6809be40();
          if (iVar6 == 0x1d) {
            DAT_82e10829 = 1;
            FUN_680dc520();
          }
          FUN_680a0058(6);
          return 1;
        }
        return 1;
      }
      iVar6 = FUN_6809be40();
      if (iVar6 == 1) {
        _DAT_82e0b930 = FUN_6809be40();
        FUN_680a0058(0x27);
      }
      iVar6 = FUN_6809be40();
      if (iVar6 != 0x1d) {
        return 1;
      }
      _DAT_82e0b930 = FUN_6809be40();
      FUN_680dc520(0x82e10370);
      uVar26 = 0x27;
      goto LAB_680914e0;
    case 0x1a:
switchD_6808f39a_caseD_1a:
      if (DAT_82e0e755 == '\x02') {
        iVar6 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar6 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x02') && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)) {
          return 1;
        }
      }
      if (DAT_82e0e755 == '\x01') {
        iVar6 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar6 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x01') && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)) {
          return 1;
        }
      }
      iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = FUN_68087cd0();
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == -1) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar6)) {
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 != 0) {
        return 1;
      }
      uVar26 = 1;
      break;
    case 0x1b:
switchD_6808f39a_caseD_1b:
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar6 == -1) {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (0 < iVar6) {
          if (iVar6 != 1) {
            return 1;
          }
          iVar6 = FUN_6809f9e0(0x2a);
          uVar26 = sys_get(&DAT_80591adc,9,1);
          FUN_680a6c90(&DAT_82dffc88,0x46,uVar26,0);
          FUN_680cfb58(0x82e0d660);
          FUN_6809b1a8(0x82e0d660);
          if (iVar6 == 0) {
            FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
            FUN_67fcbcd8();
          }
          else {
            FUN_68011cb0();
            FUN_68001f28();
          }
          goto LAB_680914de;
        }
      }
      iVar6 = FUN_68087cd0();
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = FUN_6809be40();
      if (iVar6 != 0x16) {
        sVar5 = prj_get_param(0x82e2cd08,0,0);
        uVar26 = prm_get(&DAT_82e009d0,(int)(short)(sVar5 + 0x21),0xffffffff);
        FUN_680a2b80(0x82e01144,0x1b,uVar26,0xffffffff);
        DAT_833b80f8 = 0;
      }
      uVar26 = 0xd;
      goto LAB_680914e0;
    case 0x1c:
switchD_6808f39a_caseD_1c:
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == -1) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar6)) {
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x2a);
      if ((iVar6 == 0) || (iVar6 = FUN_6809be40(), iVar6 != 1)) {
        iVar6 = FUN_68087cd0();
        if (iVar6 != 0) {
          return 1;
        }
        iVar6 = FUN_6809be40();
        if (iVar6 != 0x16) {
          sVar5 = prj_get_param(0x82e2cd08,0,0);
          uVar26 = prm_get(&DAT_82e009d0,(int)(short)(sVar5 + 0x21),0xffffffff);
          FUN_680a2b80(0x82e01144,0x1b,uVar26,0xffffffff);
          DAT_80592360 = 0;
        }
        uVar26 = 0xe;
      }
      else {
        iVar6 = FUN_68087cd0();
        if (iVar6 != 0) {
          return 1;
        }
        uVar26 = 0x3a;
      }
      goto LAB_680914e0;
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x21:
      return 1;
    case 0x1e:
switchD_6808f39a_caseD_1e:
      iVar6 = FUN_6809f9e0(0x12);
      if (iVar6 != 0) {
        iVar6 = FUN_6809ef98(0x82e01144,0x58,0);
        FUN_680a2b80(0x82e01144,0x58,iVar6 == 0,0);
        goto LAB_6809176a;
      }
      iVar6 = FUN_6809f9e0(0x31);
      if (iVar6 != 0) {
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar6 = prm_get(&DAT_82e009d0,0x100,(int)sVar5);
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        prm_set(&DAT_82e009d0,0x100,iVar6 == 0,(int)sVar5);
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x2a);
      if ((iVar6 == 0) && (iVar6 = FUN_68092c60(), iVar6 == 0)) {
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar6 = prj_get_param(0x82e2cd08,0x6a,uVar26);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x6a,iVar6 == 0,uVar26);
        uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar26,0x6a,iVar6 == 0,uVar26);
        goto LAB_6809176a;
      }
      iVar6 = prj_get_param(0x82e2cd08,0,0);
      uVar9 = iVar6 * 0x10;
      iVar7 = prj_get_param(0x82e2cd08,100,uVar9);
      if ((iVar7 < 1) || (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9), iVar7 != 0)) {
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 1);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 1), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 2);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 2), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 3);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 3), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 4);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 4), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 5);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 5), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 6);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 6), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 7);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 7), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 8);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 8), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 9);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 9), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 10);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 10), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xb);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 0xb), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xc);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 0xc), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xd);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 0xd), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xe);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 0xe), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar9 | 0xf);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar9 | 0xf), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = 0;
      }
      else {
LAB_68090e84:
        iVar7 = 1;
      }
      iVar10 = 0;
      do {
        iVar29 = uVar9 + iVar10;
        iVar11 = prj_get_param(0x82e2cd08,100,iVar29);
        if ((0 < iVar11) && (iVar11 = prj_get_param(0x82e2cd08,0x6a,iVar29), iVar11 != iVar7)) {
          FUN_6809b3e0(0x6a,iVar7,iVar29);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x10);
      iVar10 = FUN_68092c60();
      if (iVar10 == 0) {
        pcVar8 = s_BANK__c_GATE_OFF_68091adc;
        if (iVar7 != 0) {
          pcVar8 = s_BANK__c_GATE_ON_68091ac8;
        }
        thunk_EXT_FUN_0000e680(&iStack_44,pcVar8,iVar6 + 0x41);
        uVar26 = FUN_68099ae8(0);
        FUN_68099ab0(&iStack_44,uVar26);
      }
      goto LAB_6809176a;
    case 0x22:
switchD_6808f39a_caseD_22:
      if (_DAT_8059259c != 0) {
        piVar27 = param_1 + 0xe;
        iVar6 = 0;
        do {
          iVar7 = FUN_68065c80(piVar27,iVar6);
          if (iVar7 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar7 = FUN_68065c80(piVar27,iVar6);
          if (iVar7 == _DAT_8059259c) {
            if (_DAT_8059259c != 0) {
              FUN_680898b8(0);
              FUN_6808a910(piVar27,4,1);
              _DAT_8059259c = 0;
              FUN_680a29c8(0x833b8504);
              FUN_680a34b8();
              return 1;
            }
            return 1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x200);
      }
      if (_DAT_805925a0 != 0) {
        FUN_6808a910(param_1 + 0xe,5,1);
        _DAT_805925a0 = 0;
        FUN_680a34b8();
        return 1;
      }
      iVar6 = (**(code **)(*param_1 + 0x150))(param_1);
      if (iVar6 != 0) {
        return 1;
      }
      if (_DAT_805925a4 != 0) {
        iVar6 = _DAT_805925a4;
        if (_DAT_805925a4 == 3) {
          uVar26 = FUN_68099ae8(0);
          FUN_68099ab0(s_PAD_MUTE_MODE__Motion_OFF__802402a5,uVar26);
          iVar6 = _DAT_805925a4;
        }
        _DAT_805925a4 = 0;
        FUN_68088af0(0);
        if ((iVar6 == 3) || (_DAT_805925a4 != 3)) {
          if ((iVar6 == 3) && (_DAT_805925a4 != 3)) {
            FUN_68096e38();
          }
        }
        else {
          FUN_68060568();
        }
        _DAT_802496f0 = 0xffff;
      }
      iVar6 = FUN_6809be40();
      if (((iVar6 != 1) && (iVar6 = FUN_6809be40(), iVar6 != 0x32)) ||
         (iVar6 = FUN_6809f9e0(0x23), iVar6 == 0)) {
        FUN_680a0058(1);
        return 1;
      }
      uVar26 = 3;
      break;
    case 0x23:
switchD_6808f39a_caseD_23:
      if (DAT_82e0e755 == '\x02') {
        iVar6 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar6 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x02') && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)) {
          return 1;
        }
      }
      if (DAT_82e0e755 == '\x01') {
        iVar6 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar6 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x01') && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)) {
          return 1;
        }
      }
      iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = FUN_68087cd0();
      if (iVar6 != 0) {
        return 1;
      }
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar6 == -1) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar6)) {
        return 1;
      }
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 != 0) {
        uVar26 = prm_get(&DAT_82e009d0,0,0xffffffff);
        iVar6 = prm_get(&DAT_82e009d0,(int)(short)((short)uVar26 + 0x17),0xffffffff);
        uVar26 = FUN_6809eaa8(uVar26);
        thunk_EXT_FUN_0000e680(&iStack_44,s_BANK__s_68090898,uVar26);
        iVar7 = FUN_6809be40();
        if (iVar6 == 0) {
          if (iVar7 != 1) {
            return 1;
          }
          uVar26 = 0x39;
        }
        else {
          if (iVar7 != 1) {
            return 1;
          }
          uVar26 = 0x3a;
        }
        FUN_6809e748(0x82dfd314,uVar26,&iStack_44);
        return 1;
      }
      uVar26 = 0;
      break;
    case 0x24:
switchD_6808f39a_caseD_24:
      iVar6 = FUN_6814b460(&DAT_80591800);
      if (-1 < iVar6) {
        prm_set(&DAT_82e009d0,0xef,iVar6,0xffffffff);
      }
      if (_DAT_8059259c != 0) {
        piVar27 = param_1 + 0xe;
        iVar6 = 0;
        do {
          iVar7 = FUN_68065c80(piVar27,iVar6);
          if (iVar7 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar7 = FUN_68065c80(piVar27,iVar6);
          if (iVar7 == _DAT_8059259c) {
            iVar6 = FUN_68021558();
            if (iVar6 == 0) {
              FUN_680898b8(1);
              return 1;
            }
            if (_DAT_8059259c != 0) {
              FUN_680898b8(0);
              FUN_6808a910(piVar27,4,1);
              _DAT_8059259c = 0;
              FUN_680a29c8(0x833b8504);
              FUN_680a34b8();
            }
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x200);
      }
      uStack_54 = 0x320000;
      uStack_50 = CONCAT22(uStack_50._2_2_,0xffff);
      iVar6 = FUN_6809f890(0x82e02518,&uStack_54);
      iVar7 = FUN_6809f9e0(0x2a);
      if (iVar7 == 0) {
LAB_68091542:
        iVar7 = FUN_6809f9e0(0x2a);
        if (iVar7 != 0) {
          iVar7 = FUN_6809be40();
          if (iVar7 != 1) {
            iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
            uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
            iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
            if (((iVar7 != 4) && (iVar7 != 3)) &&
               ((iVar10 != 3 || (iVar7 != 2 || 0x7fffffff < uVar9) &&
                (iVar7 = FUN_6809be40(), iVar6 != 0x25 || iVar7 != 0x1f)))) goto LAB_680915e0;
          }
          if (_DAT_805925a4 == 2) {
            _DAT_805925a4 = 0;
            FUN_68088af0(0);
            if (_DAT_805925a4 == 3) {
              FUN_68060568();
              _DAT_802496f0 = 0xffff;
              return 1;
            }
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
LAB_680915e0:
        iStack_44 = 0x320000;
        uStack_40._0_2_ = 0xffff;
        FUN_6809f890(0x82e02518,&iStack_44);
        iVar6 = FUN_6809be40();
        if (iVar6 == 1) {
          FUN_680a0058(0x22);
          iStack_44 = 0x320000;
          uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
          FUN_6809ef28(0x82e02518,&iStack_44,0x2e);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        if (_DAT_8059259c != 0) {
          iVar6 = 0;
          while( true ) {
            iVar7 = FUN_68065c80(param_1 + 0xe,iVar6);
            if (iVar7 == 0) {
              _DAT_8059259c = 0;
              return 1;
            }
            iVar7 = FUN_68065c80(param_1 + 0xe,iVar6);
            if (iVar7 == _DAT_8059259c) break;
            iVar6 = iVar6 + 1;
            if (iVar6 == 0x200) {
              return 1;
            }
          }
          FUN_6810d478(_DAT_8059259c,0x24);
          return 1;
        }
        return 1;
      }
      iVar7 = FUN_6809be40();
      if (iVar7 != 1) {
        iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if ((((iVar7 != 4) && (iVar7 != 3)) && (iVar10 != 3 || (iVar7 != 2 || 0x7fffffff < uVar9)))
           && (iVar7 = FUN_6809be40(), iVar6 != 0x25 || iVar7 != 0x1f)) goto LAB_68091542;
      }
      if (_DAT_805925a4 != 1) {
        iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((iVar7 != 4) && (iVar7 != 3)) && (iVar10 != 3 || (iVar7 != 2 || 0x7fffffff < uVar9)))
        goto LAB_68091542;
      }
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      iVar6 = _DAT_805925a4;
      if (((iVar7 == 4) || (iVar7 == 3)) || (iVar10 == 3 && (iVar7 == 2 && uVar9 < 0x80000000))) {
        if (_DAT_805925a4 == 0) {
          iVar6 = FUN_6809f9e0(0x20);
          if (iVar6 == 0) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          bVar31 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 3;
          if (bVar31) {
            FUN_68060568();
          }
          _DAT_802496f0 = _DAT_802496f0 | 2;
          FUN_68088af0(2);
          pcVar8 = s_PAD_MUTE_MODE__Motion_REC__80240288;
          goto LAB_68091954;
        }
        _DAT_805925a4 = 0;
        FUN_68088af0(0);
        if ((iVar6 == 3) || (_DAT_805925a4 != 3)) {
          if ((iVar6 == 3) && (_DAT_805925a4 != 3)) {
            FUN_68096e38();
          }
        }
        else {
          FUN_68060568();
        }
        pcVar8 = s_PAD_MUTE_MODE__Motion_OFF__802402a5;
      }
      else {
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (iVar6 == 1) {
          bVar31 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 3;
          if (bVar31) {
            FUN_68060568();
          }
          _DAT_802496f0 = _DAT_802496f0 | 2;
          FUN_68088af0(1);
          pcVar8 = s_PAD_MUTE_MODE__Motion_PLAY__802402c2;
          goto LAB_68091954;
        }
        bVar31 = _DAT_805925a4 == 3;
        _DAT_805925a4 = 2;
        if (bVar31) {
          FUN_68096e38();
        }
        pcVar8 = s_PAD_MUTE_MODE_80240358;
      }
      _DAT_802496f0 = _DAT_802496f0 | 2;
LAB_68091954:
      uVar26 = FUN_68099ae8(0);
      FUN_68099ab0(pcVar8,uVar26);
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x25:
    case 0x26:
    case 0x27:
switchD_6808f39a_caseD_25:
      iVar6 = FUN_6809f9e0(0x2a);
      if ((iVar6 == 0) || (_DAT_805925a4 != 0)) {
        cVar1 = (char)uVar9;
        DAT_8059259a = cVar1 + -0x25;
        cVar4 = *(char *)(uVar9 + 0x80592593);
        if (DAT_8059259b == uVar9) {
          cVar4 = cVar4 == '\0';
          *(char *)(uVar9 + 0x80592593) = cVar4;
        }
        DAT_8059259b = cVar1;
        if (cVar4 != '\0') {
          DAT_8059259a = cVar1 + -0x20;
        }
LAB_6808fd76:
        prm_set(&DAT_82e009d0,1,0,0xffffffff);
        prj_set_param(0x82e2cd08,0,DAT_8059259a,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      goto LAB_6808fd2c;
    case 0x28:
code_r0x6808faaa:
      iVar6 = FUN_6809f9e0(0x2a);
      if ((iVar6 == 0) || (_DAT_805925a4 != 0)) {
        iVar6 = FUN_6809f9e0(0x29);
        if ((iVar6 == 0) || (iVar6 = FUN_6809be40(), iVar6 != 1)) {
          _DAT_805925ac = prj_get_param(0x82e2cd08,0,0);
          cVar4 = DAT_805925bb;
          if (DAT_8059259b == 0x28) {
            cVar4 = DAT_805925bb == '\0';
            _DAT_805925b8 = CONCAT13(cVar4,_DAT_805925b8);
          }
          DAT_8059259a = '\b';
          if (cVar4 == '\0') {
            DAT_8059259a = '\x03';
          }
          DAT_8059259b = '(';
          goto LAB_6808fd76;
        }
        prj_set_param(0x82e2cd08,0,_DAT_805925ac,0);
        uVar9 = _DAT_805925ac % 5 + 0x25;
        DAT_8059259b = (byte)uVar9;
joined_r0x6808fb9a:
        DAT_805925bc = 0;
        _DAT_805925b8 = 0;
        DAT_8059259a = 0;
        if (4 < _DAT_805925ac) {
          DAT_805925bc = 0;
          _DAT_805925b8 = 0;
          DAT_8059259a = 0;
          *(undefined1 *)((uVar9 & 0xff) + 0x80592593) = 1;
        }
        uVar26 = 0x1f;
        goto LAB_680914e0;
      }
      goto LAB_6808fd2c;
    case 0x29:
code_r0x6808fb2a:
      iVar6 = FUN_6809f9e0(0x2a);
      if ((iVar6 == 0) || (_DAT_805925a4 != 0)) {
        iVar6 = FUN_6809f9e0(0x28);
        if ((iVar6 == 0) || (iVar6 = FUN_6809be40(), iVar6 != 1)) {
          _DAT_805925ac = prj_get_param(0x82e2cd08,0,0);
          goto switchD_6808f39a_caseD_25;
        }
        prj_set_param(0x82e2cd08,0,_DAT_805925ac,0);
        uVar9 = _DAT_805925ac % 5 + 0x25;
        DAT_8059259b = (byte)uVar9;
        goto joined_r0x6808fb9a;
      }
LAB_6808fd2c:
      uVar26 = 0x26;
      goto LAB_680914e0;
    case 0x2a:
switchD_6808f39a_caseD_2a:
      _DAT_802496f0 = _DAT_802496f0 | 0x220;
      return 1;
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
switchD_6808f39a_caseD_2b:
      iVar6 = FUN_6809f9e0(0x30);
      if (iVar6 != 0) {
        return 1;
      }
switchD_6808f39a_caseD_30:
      FUN_680f9cd8(param_1,1,uVar9);
      return 1;
    case 0x30:
      goto switchD_6808f39a_caseD_30;
    case 0x31:
switchD_6808f39a_caseD_31:
      iVar6 = FUN_6809f9e0(0x2a);
      if (iVar6 == 0) {
        if (_DAT_8059259c != 0) {
          iVar6 = 0;
          do {
            iVar7 = FUN_68065c80(param_1 + 0xe,iVar6);
            if (iVar7 == 0) {
              _DAT_8059259c = 0;
              break;
            }
            iVar7 = FUN_68065c80(param_1 + 0xe,iVar6);
            if (iVar7 == _DAT_8059259c) {
              FUN_6810d460(_DAT_8059259c);
              break;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0x200);
        }
        _DAT_802496f0 = _DAT_802496f0 | 4;
        return 1;
      }
      iVar6 = FUN_6809be40();
      if ((iVar6 != 1) && (iVar6 = FUN_6809be40(), iVar6 != 0x1e)) {
        return 1;
      }
      iVar6 = FUN_6809b930(0x82e0b71c);
      if (iVar6 == 0) {
        uVar26 = 0x79;
      }
      else {
        uVar26 = 0x78;
      }
      goto LAB_6808fc06;
    case 0x3f:
switchD_6808f39a_caseD_3f:
      iVar6 = FUN_6809f9e0(0x21);
      if (iVar6 == 0) {
        return 1;
      }
      iVar6 = FUN_6809be40();
      if (iVar6 == 5) {
        return 1;
      }
      iVar6 = FUN_6814b5e0(&DAT_80591800);
      if (iVar6 < 1) {
        return 1;
      }
      prm_set(&DAT_82e009d0,0x91,3,0xffffffff);
      uVar26 = FUN_68099ae8(0);
      pcVar8 = s_ROLL_<<_68090a7c;
LAB_6808fe18:
      FUN_68099ab0(pcVar8,uVar26);
      return 1;
    case 0x40:
switchD_6808f39a_caseD_40:
      iVar6 = FUN_6809f9e0(0x21);
      if (iVar6 == 0) {
        return 1;
      }
      iVar6 = FUN_6809be40();
      if (iVar6 == 5) {
        return 1;
      }
      iVar6 = FUN_6814b5e0(&DAT_80591800);
      if (iVar6 < 1) {
        return 1;
      }
      prm_set(&DAT_82e009d0,0x91,2,0xffffffff);
      uVar26 = FUN_68099ae8(0);
      pcVar8 = s_ROLL_>>_68090a84;
      goto LAB_6808fe18;
    }
    FUN_680a2b80(0x82e01144,0x11,uVar26,0);
    uVar26 = 0x32;
LAB_680914e0:
    FUN_680a0058(uVar26);
    return 1;
  }
  return 1;
}

