// FUN_68121a50 @ 0x68121a50 (648 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_68121a50(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [8];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  uint uStack_18;
  
  puVar9 = (undefined *)FUN_6809f9e0(0x2a);
  if (puVar9 == (undefined *)0x0) {
    if (param_2 == 0x13) {
      iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
      if ((iVar5 == 1) && (DAT_82e0e755 == 1)) {
        if (DAT_80249800 == '\0') {
          post_cmd(0x17,0,0);
          goto LAB_68121aaa;
        }
      }
      else {
LAB_68121aaa:
        if (DAT_80249800 == '\0') {
          if (cRam80249803 != '\0') goto LAB_68121adc;
          FUN_680f81b8(&DAT_80249800);
          if (DAT_80249870 - 6 < 9) {
            fRam80249988 = (float)dRam80249820;
            if (_DAT_80249810 < 4) {
              fRam80249984 = 0.25;
            }
            else {
              fRam80249984 = 0.5;
              coprocessor_function2(10,2,0,in_cr0,in_cr1,in_cr0);
            }
LAB_68121cd6:
            iRam80249990 = _DAT_80249810;
            uRam8024998c = 0;
          }
          else if (DAT_80249870 < 6) {
            fRam80249988 = (float)dRam80249838;
            fRam80249984 = (float)(dRam802176d8 + dRam802176d8);
            if (_DAT_80249810 < 4) {
              fRam80249984 = fRam80249984 * 0.25;
            }
            else {
              coprocessor_function2(10,2,0,in_cr0,in_cr0,in_cr1);
            }
            goto LAB_68121cd6;
          }
          _DAT_8024984c = 200;
          _DAT_80249800 = 1;
          goto LAB_68121adc;
        }
      }
      _DAT_8024984c = 0xffffff38;
      _DAT_80249800 = CONCAT11(1,DAT_80249800);
      DAT_80249994 = 0xff;
      _DAT_80249998 = _DAT_80249874;
      _DAT_8024999c = 1000;
LAB_68121adc:
      _DAT_802496f0 = 0xffff;
      return &DAT_802496f0;
    }
    iVar5 = FUN_68089928(param_1);
    if (iVar5 == 0) {
      if (DAT_80591c48 != '\0') {
        iVar5 = *(int *)(param_2 * 4 + -0x7fe561a0) + _DAT_80591c4c * 0xc;
        if ((_DAT_80591c54 - 1U < 6) &&
           (*(char *)(*(int *)((_DAT_80591c54 - 1U) * 4 + -0x7fe54b5c) +
                     (((iVar5 - (int)_DAT_80591c50) - _DAT_80591c58) + 0x3c) % 0xc) == '\0')) {
          return _DAT_80591c50;
        }
        iVar5 = iVar5 - (int)_DAT_80591c50;
        iVar3 = prm_get(&DAT_82e009d0,0xdb,0xffffffff);
        if ((param_3 != 0) && (iVar3 == 1)) {
          param_3 = FUN_6809ef98(0x82e01144,0x7d,0);
        }
        iVar3 = FUN_6809ef98(0x82e01144,0x36,0);
        if ((iVar3 == 1) && (DAT_82e0e755 == 1)) {
          post_cmd(0x17,0,0);
        }
        uStack_18 = param_2;
        puVar9 = (undefined *)FUN_680f7ee8(&DAT_80249800,iVar5,param_3 & 0xff,0);
        return puVar9;
      }
      iVar5 = FUN_680f9a30(param_1,param_2);
      iVar3 = FUN_6809e5c0();
      if (iVar3 != 0) {
        FUN_6808d878(param_1,1,param_2,param_3);
      }
      if ((((int)param_2 < 0x10) && (cRam80249803 == '\0')) &&
         (bVar12 = _DAT_8024997c == iVar5, _DAT_8024997c = iVar5, bVar12)) {
        _DAT_8024997c = -1;
      }
      goto LAB_68121adc;
    }
  }
  else {
    if (param_2 != 0) {
      return puVar9;
    }
    param_2 = 0;
  }
  if ((param_2 == 0x13) && (iVar3 = FUN_6809f9e0(0x31), iVar5 = _DAT_82e4e958, iVar3 != 0)) {
    uVar4 = FUN_68099ae8(0);
    if (iVar5 == 0) {
      FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar4);
      _DAT_82e4e958 = 1;
    }
    else {
      FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar4);
      _DAT_82e4e958 = 0;
    }
  }
  uStack_64 = 0x320000;
  uStack_60 = 0xffff;
  FUN_6809f890(0x82e02518,&uStack_64);
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar5 == 0) || (iVar5 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar5 == 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_6809f9e0(0x2a);
    uVar6 = uVar6 ^ 1;
  }
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar6 == 0) && (iVar5 != 0)) {
    iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar6 = (uint)(iVar5 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar5 = 0;
    do {
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar3 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar3 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808dd8a;
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
  }
  iVar5 = FUN_6809f9e0(0x31);
  if (iVar5 != 0) {
    if (_DAT_8059259c != 0) {
      iVar5 = 0;
      do {
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar3 == 0) {
          _DAT_8059259c = 0;
          iVar5 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar3 == _DAT_8059259c) goto LAB_6808da02;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
    }
    iVar5 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar5 == 1) || (iVar5 = FUN_6809be40(), iVar5 == 4 || uVar6 != 0)) ||
       (iVar5 = FUN_6809be40(), iVar5 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar5 != 1 && uVar6 == 0) {
            return (undefined *)0x1;
          }
        }
        else if (uVar6 == 0) {
          return (undefined *)0x1;
        }
      }
      iVar5 = prj_get_param(0x82e2cd08,0,0);
      goto LAB_6808dc52;
    }
  }
  iStack_84 = 0x320000;
  uStack_80 = 0xffff;
  iVar5 = FUN_6809f890(0x82e02518,&iStack_84);
  if (_DAT_805925a4 != 0) {
    iVar3 = FUN_6809be40();
    if (iVar3 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar5 = FUN_680a4788();
      if (iVar5 != 0) {
        return (undefined *)0x1;
      }
      sVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar5 = prm_get(&DAT_82e009d0,0xf8,(int)sVar2);
      uVar4 = prj_get_param(0x82e2cd08,0,0);
      sVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar5 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar2);
        uVar4 = FUN_6809eaa8(uVar4);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar4,param_2 + 1);
        uVar4 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar4);
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar4,1);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar10 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,(int)sVar2);
        uVar4 = FUN_6809eaa8(uVar4);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Unmute__s____d_6808e924,uVar4,param_2 + 1);
        uVar4 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar4);
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar4,0);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar10 = 0;
      }
      FUN_68007658(0,uVar10,uVar4,10);
      return (undefined *)0x1;
    }
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar3 == 4) || (iVar3 == 3)) ||
       ((iVar8 == 3 && (iVar3 == 2 && uVar7 < 0x80000000) ||
        (iVar3 = FUN_6809be40(), iVar5 == 0x25 && iVar3 == 0x1f)))) goto LAB_6808db6c;
  }
  iVar5 = FUN_6809f9e0(0x24);
  if (iVar5 != 0) {
    iVar5 = FUN_6809be40();
    if ((iVar5 == 0x22) || (iVar5 = FUN_6809be40(), iVar5 == 0x36)) {
LAB_6808db56:
      FUN_680fa7d8(iVar5,1,param_2);
      return (undefined *)0x1;
    }
    if (_DAT_8059259c != 0) {
      iVar5 = 0;
      do {
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar3 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar3 == _DAT_8059259c) {
          if (*(int *)(iVar3 + 0x1b18) == 0) {
            iVar3 = FUN_6809be40();
            iVar5 = 1;
            if (iVar3 == 1) goto LAB_6808db56;
          }
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
    }
  }
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (((iVar5 < 5) && (iVar5 = FUN_6809f9e0(0x2a), iVar5 == 0)) &&
     (iVar5 = FUN_680f9b88(param_1,1,param_2), iVar5 != 0)) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    return (undefined *)0x1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar5 = 0;
    do {
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar3 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar3 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6809f9e0(0x2a);
          goto LAB_6808de40;
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
  }
  iVar5 = FUN_6809f9e0(0x31);
  if ((iVar5 != 0) && (iVar5 = FUN_6809be40(), iVar5 == 1)) goto LAB_6808ddda;
  FUN_6809f9e0(0x2a);
LAB_6808de40:
  if (_DAT_8059259c != 0) {
    iVar5 = 0;
    do {
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar3 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar3 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d408(_DAT_8059259c,param_2,param_3);
          return (undefined *)0x1;
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x200);
  }
  iVar5 = FUN_6809f9e0(0x2a);
  if ((iVar5 == 0) || (iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar5 < 1))
  goto switchD_6808ded0_caseD_8;
  uVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0:
    if ((uVar7 - 2 < 3) || ((uVar7 < 7 && ((1 << (uVar7 & 0xff) & 0x43U) != 0)))) break;
    goto switchD_6808ded0_caseD_2;
  case 1:
    if (2 < uVar7 - 2) {
      uVar4 = FUN_68099ae8(0);
      if (4 < (int)uVar7) goto LAB_6808dfd0;
      goto LAB_6808e4da;
    }
    break;
  case 2:
  case 5:
    goto switchD_6808ded0_caseD_2;
  case 3:
    iVar5 = FUN_6809ee20();
    if (iVar5 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar7 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar7 < 1) {
      iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar5 != 0) goto switchD_6808dfb4_caseD_4;
      iVar5 = FUN_680839b0(0x82e0d660);
      if (iVar5 != 0) goto switchD_6808dfb4_caseD_9;
      iVar5 = FUN_6809be40();
      if (iVar5 != 0x11) {
        return (undefined *)0x1;
      }
      iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar5 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      uVar4 = FUN_68099ae8(0);
      FUN_68099ab0(s_Not_Available_802403f2,uVar4);
      break;
    }
    goto switchD_6808ded0_caseD_2;
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xe:
switchD_6808ded0_caseD_6:
    if (uVar7 != 0) {
      if ((int)uVar7 < 2) {
        if (uVar7 != 1) {
          return (undefined *)0x1;
        }
        goto LAB_6808e660;
      }
      goto switchD_6808dfb4_caseD_4;
    }
    break;
  case 0xb:
  case 0xf:
    FUN_680a6c90(&DAT_82dffc88,0x88,1,0);
    break;
  case 0x13:
    if (1 < (int)uVar7) goto switchD_6808dfb4_caseD_4;
    if (uVar7 == 1) goto LAB_6808e660;
    iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar5 == 2) || (iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar5 != 0))
    goto switchD_6808dfb4_caseD_9;
  }
switchD_6808ded0_caseD_8:
  iVar5 = FUN_6809f9e0(0x2a);
  if ((iVar5 != 0) && ((DAT_82e0e755 == 2 && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 2)))
     ) {
    FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 0xc:
    case 0xd:
    case 0x13:
      goto switchD_6808dfb4_caseD_4;
    default:
      break;
    case 9:
      goto switchD_6808dfb4_caseD_9;
    }
  }
  iVar5 = FUN_6809f9e0(0x2a);
  if (((iVar5 != 0) && (iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar5 == -1)) &&
     ((DAT_82e0e755 != 2 || (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 2)))) {
    iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 3:
      if ((1 < iVar5) && ((iVar3 = FUN_6809ee20(), 2 < iVar5 - 2U || (iVar3 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar5) {
switchD_6808ded0_caseD_2:
        uVar4 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar4);
        return (undefined *)0x1;
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      break;
    case 0x13:
      if (1 < iVar5) goto switchD_6808dfb4_caseD_4;
      if (iVar5 == 1) {
LAB_6808e660:
        uVar4 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar4);
        return (undefined *)0x1;
      }
    }
  }
  bVar1 = DAT_82e0e755;
  iVar5 = FUN_6809f9e0(0x2a);
  if ((((iVar5 != 0) && ((iVar5 = FUN_6809be40(), iVar5 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar1)))))) ||
     ((iVar5 = FUN_6809f9e0(0x2a), iVar5 != 0 &&
      (((iVar5 = FUN_6809be40(), iVar5 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar5 = FUN_6809f9e0(0x2a);
  if (((iVar5 == 0) && (iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar5)) &&
     (iVar5 = FUN_680fab78(param_1,1,param_2,param_3), iVar5 != 0)) {
    return (undefined *)0x1;
  }
  iVar5 = prj_get_param(0x82e2cd08,0,0);
  iVar3 = FUN_6809f9e0(0x22);
  if (iVar3 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar5 * 0x10);
    return (undefined *)0x1;
  }
  iVar3 = FUN_6809f9e0(0x19);
  if ((iVar3 != 0) &&
     ((iVar3 = FUN_6809be40(), iVar3 == 4 || (iVar3 = FUN_6809be40(), iVar3 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return (undefined *)0x1;
  }
  iVar3 = FUN_6809f9e0(0x31);
  if (iVar3 != 0) {
    iVar3 = FUN_6809be40();
    if ((iVar3 == 1) ||
       ((iVar3 = FUN_6809be40(), iVar3 == 0xe &&
        (((DAT_82e0e755 == 2 && (iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 == 1)) ||
         ((DAT_82e0e755 == 1 && (iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 == 1)))))))) {
LAB_6808e296:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((((DAT_82e0e755 != 2) ||
           ((iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 != 1)))))) &&
          ((DAT_82e0e755 != 1 || (iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 != 1)))) &&
         (iVar3 = FUN_6809be40(), iVar3 != 0x11)) {
        return (undefined *)0x1;
      }
      goto LAB_6808dc52;
    }
    iVar3 = FUN_6809be40();
    if (iVar3 == 0x11) {
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar3 == 4) || (iVar3 == 3)) || (iVar8 == 3 && (iVar3 == 2 && uVar7 < 0x80000000)))
      goto LAB_6808e296;
    }
  }
  iVar3 = FUN_6809f9e0(0x19);
  if ((iVar3 != 0) &&
     ((((iVar3 = FUN_6809be40(), iVar3 == 1 && (DAT_82e0e755 == 2)) &&
       (iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 == 2)) ||
      ((iVar3 = FUN_6809be40(), iVar3 == 0xe &&
       (((DAT_82e0e755 == 2 && (iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 == 1)) ||
        ((DAT_82e0e755 == 1 && (iVar3 = FUN_6809ef98(0x82e01144,0x36,0), iVar3 == 1)))))))))) {
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
    uVar4 = FUN_6809eaa8(iVar5);
    thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar4,param_2 + 1);
    uVar4 = FUN_68099ae8(0);
    FUN_68099ab0(aiStack_4c,uVar4);
    return (undefined *)0x1;
  }
  iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar5 == 0)) {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  iVar5 = FUN_6809f9e0(0x2a);
  if (iVar5 != 0) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar5 == 0) {
      switch(param_2) {
      case 0:
        if ((param_3 != 0) &&
           (((((iVar5 = FUN_6809be40(), iVar5 == 1 || (iVar5 = FUN_6809be40(), iVar5 == 5)) ||
              ((iVar5 = FUN_6809be40(), iVar5 == 0x10 ||
               ((iVar5 = FUN_6809be40(), iVar5 == 8 || (iVar5 = FUN_6809be40(), iVar5 == 0xe))))))
             || (iVar5 = FUN_6809be40(), iVar5 == 4)) ||
            ((((iVar5 = FUN_6809be40(), iVar5 == 0x18 ||
               (iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar5)) ||
              (iVar5 = FUN_6809be40(), iVar5 == 0x27)) || (iVar5 = FUN_6809be40(), iVar5 == 0x1e))))
           )) {
          iVar5 = sys_get(&DAT_80591adc,0xac,0);
          uVar4 = 0x4b;
          if (iVar5 == 0) {
            uVar4 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar4,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar5 == 0,0);
          FUN_680a29c8(0x833b8504);
          return (undefined *)0x1;
        }
        break;
      case 1:
        goto switchD_6808e194_caseD_1;
      case 2:
        goto switchD_6808e194_caseD_2;
      case 3:
        goto switchD_6808e194_caseD_3;
      case 4:
        if (((param_3 != 0) && (iVar5 = FUN_6809be40(), iVar5 == 1)) &&
           (iVar5 = FUN_68087cd0(), iVar5 == 0)) {
          FUN_680a0058(0x32);
          FUN_680a2b80(0x82e01144,0x11,2,0);
          return (undefined *)0x1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar5 = FUN_6809be40(), iVar5 == 1)) {
          uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar6 >> 4) + 0x17,0xffffffff);
          if (iVar5 == 0) {
            uVar4 = 0x21;
          }
          else {
            uVar4 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar4,0);
          return (undefined *)0x1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar5 = FUN_6809be40(), iVar5 == 1 || (iVar5 = FUN_6809be40(), iVar5 == 0x11)))) {
          FUN_680a0058(0x1b);
          return (undefined *)0x1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar5 = FUN_6809be40(), iVar5 == 1 || (iVar5 = FUN_6809be40(), iVar5 == 0x11)))) {
          FUN_680a0058(0x1a);
          return (undefined *)0x1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar5 = FUN_6809be40();
          if (iVar5 == 0x16) {
            iVar5 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar4 = 2;
            if (iVar5 == 2) {
              uVar4 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar4,0);
            iVar5 = sys_get(&DAT_80591adc,9,0);
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar5 != 2) << 1,0);
            FUN_680a29c8(0x833b8504);
          }
          else {
            iVar5 = FUN_6809be40();
            if (((iVar5 != 0xd) && (iVar5 = FUN_6809be40(), iVar5 != 0xe)) &&
               ((iVar5 = FUN_6809be40(), iVar5 != 0xf &&
                ((iVar5 = FUN_6809be40(), iVar5 != 1 ||
                 (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 2)))))) {
              iVar5 = FUN_6809be40();
              uVar6 = sys_get(&DAT_80591adc,9,iVar5 == 0x11);
              if (iVar5 == 0x11) {
                if (uVar6 < 3) {
                  uVar6 = *(uint *)(&DAT_6808f238 + uVar6 * 4);
                }
              }
              else {
                uVar6 = (uint)(uVar6 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar6,0);
              FUN_68099628(&DAT_80591adc,9,uVar6,iVar5 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar5 = FUN_6809be40();
              bVar12 = iVar5 == 0x11;
              uVar4 = sys_get(&DAT_80591adc,9,bVar12);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar4,bVar12);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar12);
              iVar5 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar5) = 0x20;
              uVar4 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar4,3,0x46,0x5dc);
              return (undefined *)0x1;
            }
            iVar5 = sys_get(&DAT_80591adc,9,0);
            uVar4 = 2;
            if (iVar5 == 2) {
              uVar4 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar5 != 2) << 1,0);
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar4,0);
            FUN_680a29c8(0x833b8504);
          }
          uStack_28 = 0;
          uStack_2c = 0x460003;
          uVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar4);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar4 = FUN_68099ae8(0);
          uVar10 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar10,uVar4);
          return (undefined *)0x1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar5 = FUN_6809be40();
          if (iVar5 != 0xe) {
            FUN_6809be40();
          }
          iVar5 = FUN_6809be40();
          bVar12 = iVar5 == 0x11;
          iVar5 = sys_get(&DAT_80591adc,0xb,bVar12);
          iVar3 = iVar5 + 1;
          if (2 < iVar5) {
            iVar3 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar3,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar3,bVar12);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar3,bVar12);
          uStack_2c = 0x450003;
          uStack_28 = 0;
          uVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar4);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar4 = FUN_68099ae8(0);
          uVar10 = 0x45;
          goto LAB_6808f11c;
        }
        break;
      case 10:
        if (param_3 != 0) goto LAB_6808ee38;
        break;
      case 0xb:
        goto switchD_6808e194_caseD_b;
      case 0xc:
        iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar5 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar5 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar5 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,0,0);
          FUN_680a0058(0x2d);
          return (undefined *)0x1;
        }
        break;
      case 0xd:
        iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar5 == 0)) &&
           (iVar5 = FUN_68087cd0(), iVar5 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar5 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar5 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,1,0);
          FUN_680a0058(0x2e);
          return (undefined *)0x1;
        }
        break;
      case 0xe:
        iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar5 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar5 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar5 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a0058(0x37);
          return (undefined *)0x1;
        }
        break;
      case 0xf:
        goto switchD_6808e194_caseD_f;
      case 0x10:
      case 0x11:
      case 0x12:
        break;
      case 0x13:
        iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar5 == 0)) {
          FUN_68020b78();
          FUN_680a0058(0x31);
          return (undefined *)0x1;
        }
      }
    }
    else {
      switch(param_2) {
      case 1:
switchD_6808e194_caseD_1:
        if ((param_3 != 0) &&
           ((((((iVar5 = FUN_6809be40(), iVar5 == 1 || (iVar5 = FUN_6809be40(), iVar5 == 0x1f)) ||
               (iVar5 = FUN_6809be40(), iVar5 == 0xe)) ||
              ((iVar5 = FUN_6809be40(), iVar5 == 4 || (iVar5 = FUN_6809be40(), iVar5 == 0x18)))) ||
             (iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar5)) ||
            ((iVar5 = FUN_6809be40(), iVar5 == 0x27 || (iVar5 = FUN_6809be40(), iVar5 == 0x1c))))))
        {
          FUN_680a0058(0x17);
          return (undefined *)0x1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar5 = FUN_6809be40(), iVar5 == 1 || (iVar5 = FUN_6809be40(), iVar5 == 0x1f)) ||
            (iVar5 = FUN_6809be40(), iVar5 == 0x1c)))) {
          FUN_680a0058(0x19);
          return (undefined *)0x1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar5 = FUN_6809ee20();
          iVar3 = FUN_6809be40();
          if (iVar5 == 0) {
            if ((((iVar3 != 1) && (iVar5 = FUN_6809be40(), iVar5 != 0x17)) &&
                (iVar5 = FUN_6809be40(), iVar5 != 0xe)) &&
               (((iVar5 = FUN_6809be40(), iVar5 != 4 && (iVar5 = FUN_6809be40(), iVar5 != 5)) &&
                (iVar5 = FUN_6809be40(), iVar5 != 0x1f)))) {
              return (undefined *)0x1;
            }
          }
          else if (((iVar3 != 1) && (iVar5 = FUN_6809be40(), iVar5 != 0x17)) &&
                  ((iVar5 = FUN_6809be40(), iVar5 != 0xe &&
                   ((iVar5 = FUN_6809be40(), iVar5 != 4 && (iVar5 = FUN_6809be40(), iVar5 != 5))))))
          {
            iVar5 = FUN_6809be40();
            if (iVar5 == 0x11) {
              iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar5 == 4) || (iVar5 == 3)) ||
                 (iVar3 == 3 && (iVar5 == 2 && uVar6 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar5 = FUN_6809be40();
            if (((iVar5 != 0x1f) && (iVar5 = FUN_6809be40(), iVar5 != 0x27)) &&
               (iVar5 = FUN_6809be40(), iVar5 != 0x1c)) {
              return (undefined *)0x1;
            }
          }
LAB_6808ebe6:
          FUN_680a0058(0x18);
          return (undefined *)0x1;
        }
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xc:
      case 0xd:
      case 0xe:
        break;
      case 10:
        iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((param_3 != 0) && (iVar5 == 1)) {
LAB_6808ee38:
          FUN_680a0058(0x25);
          return (undefined *)0x1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar5 == 0)) {
          _DAT_82dffc80 = 3;
          FUN_680a0058(0x35);
          return (undefined *)0x1;
        }
        break;
      case 0xf:
switchD_6808e194_caseD_f:
        FUN_680a0058(0x36);
        return (undefined *)0x1;
      }
    }
    return (undefined *)0x1;
  }
  if (param_2 == 0x13) {
    iVar5 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar5 != 1) {
      if (_DAT_80245a00 != 0xffffffff) {
        FUN_68093690(_DAT_80245a00,param_3,1);
        return (undefined *)0x1;
      }
      return (undefined *)0x1;
    }
    iVar5 = FUN_6809b930(0x82e0b71c);
    if (iVar5 != 0) {
switchD_6808dfb4_caseD_9:
      uVar4 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar4);
      return (undefined *)0x1;
    }
    if ((int)param_3 < 5) {
      return (undefined *)0x1;
    }
    iVar5 = FUN_67ff8b88(1);
    if (iVar5 == 0) {
      return (undefined *)0x1;
    }
    iVar5 = FUN_6809be40();
    if ((((iVar5 != 1) && (iVar5 = FUN_6809be40(), iVar5 != 0x11)) &&
        (iVar5 = FUN_6809be40(), iVar5 != 0x17)) && (iVar5 = FUN_6809be40(), iVar5 != 0x18)) {
      return (undefined *)0x1;
    }
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar5 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar5 == 0)) {
      uVar4 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar4);
      return (undefined *)0x1;
    }
    if (DAT_82e0e755 < 2) {
      if ((_DAT_82e0e970 != (int *)0x0) &&
         (iVar5 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar5 != 0)) {
        FUN_680946f8(&DAT_82e46610);
        FUN_6809e748(0x82dfd314,0xf,0);
        post_cmd(0x416,0,0);
      }
      FUN_6809dae0();
      FUN_680a2af0();
      prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
      prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
      FUN_680a0058(6);
      return (undefined *)0x1;
    }
switchD_6808dfb4_caseD_4:
    uVar4 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar4);
    return (undefined *)0x1;
  }
  uVar7 = param_2;
  if (bVar12) goto LAB_6808eada;
  if ((uint)((int)param_2 % 4) < 2) {
    uVar4 = 0xc3;
LAB_6808e814:
    uVar7 = prm_get(&DAT_82e009d0,uVar4,0xffffffff);
  }
  else {
    if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
      uVar4 = 0xc4;
      goto LAB_6808e814;
    }
    uVar7 = 0xffffffff;
  }
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar5 == 0 || uVar6 != 0) {
    iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar5 == 6) {
      iVar5 = prj_get_param(0x82e2cd08,0,0);
      uVar7 = param_2 + iVar5 * 0x10;
    }
    else {
      prj_set_param(0x82e2cd08,1,param_2,0);
      uVar7 = prj_get_param(0x82e2cd08,1,0);
      if (uVar7 != param_2) goto LAB_6808eba4;
      uVar7 = (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  else {
    FUN_680963c8(uVar7 & ~((int)uVar7 >> 0x1f),aiStack_4c,&iStack_84);
    prj_set_param(0x82e2cd08,0,aiStack_4c[0],0);
    prj_set_param(0x82e2cd08,1,iStack_84,0);
    iVar5 = iStack_84;
    iVar3 = prj_get_param(0x82e2cd08,1,0);
    if (iVar5 != iVar3) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return (undefined *)0x1;
    }
    uVar7 = (**(code **)(*param_1 + 0x14c))();
    DAT_8059259a = 0;
    _DAT_805925b8 = 0;
    DAT_805925bc = 0;
    uVar11 = aiStack_4c[0] % 5 + 0x25;
    DAT_8059259b = (undefined1)uVar11;
    if (4 < aiStack_4c[0]) {
      *(undefined1 *)((uVar11 & 0xff) + 0x80592593) = 1;
    }
  }
LAB_6808eada:
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar5 == 0 || uVar6 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar7;
    FUN_68093690(uVar7,param_3,1);
    _DAT_80245a00 = uVar7;
    iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar5 == 0)) &&
        (iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar5 == 0)) &&
       (iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar5 == 0)) {
      FUN_680f9728(0,uVar7);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return (undefined *)0x1;
}

