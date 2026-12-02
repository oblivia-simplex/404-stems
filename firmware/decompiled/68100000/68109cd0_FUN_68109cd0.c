// FUN_68109cd0 @ 0x68109cd0 (50 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68109cd0(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [8];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  iVar9 = FUN_68089928();
  if (iVar9 == 0) {
    if (_DAT_82e10824 != 2) {
      if (param_2 != 0x13) {
        uVar6 = FUN_680ddc80(0x82e10370,param_2,0x7f);
        return uVar6;
      }
      if (DAT_82e109f5 == 5) {
        if ((DAT_82e1082b != '\0') ||
           ((FUN_68099568(0xbf,4,0), _DAT_82e10824 != 2 && (DAT_82e109f5 != 0)))) {
          DAT_82e109f5 = 0;
          thunk_EXT_FUN_0000e668(0x802452cd,0);
          _DAT_802496f0 = 0xffff;
        }
        _DAT_82e106b0 = 0xffffffff;
        _DAT_82e106b4 = 0xb0;
        _DAT_82e106b8 = 0xf;
        return 0xf;
      }
      if ((DAT_82e1082b != '\0') ||
         ((FUN_68099568(0xbf,5,0x7f), _DAT_82e10824 != 2 && (DAT_82e109f5 != 5)))) {
        DAT_82e109f5 = 5;
        thunk_EXT_FUN_0000e668(0x802452cd,5);
        _DAT_802496f0 = 0xffff;
      }
      _DAT_82e106b8 = 0xf;
      _DAT_82e106b4 = 0xb0;
      _DAT_82e106b0 = 0xffffffff;
      return 0xf;
    }
    if (param_2 == 0x13) {
      if (DAT_82e109f5 - 7 < 2) {
        return DAT_82e109f5 - 7;
      }
      param_2 = (uint)DAT_82e111c4;
      if (param_2 == 0xffffffff) {
        return 0;
      }
    }
    iVar9 = FUN_6809f9e0(0x2a);
    uVar6 = param_2 + 1;
    if (DAT_82e109f5 == 8) {
      uVar6 = param_2 + 0x11;
    }
    if (iVar9 != 0) {
      uVar6 = param_2 + 0x11;
    }
    if ((DAT_82e109f5 == 6) && (iVar9 = FUN_6809f9e0(0x2a), iVar9 == 0)) {
      DAT_82e111c4 = (char)param_2;
    }
    if (param_2 == 0x13) {
      uRam82e11180 = 0x14;
    }
    else {
      *(uint *)(param_2 * 4 + -0x7d1eee7c) = uVar6;
    }
    uVar6 = FUN_6805f610(0x9e,uVar6 & 0xff,param_3 & 0xff);
    return uVar6;
  }
  if ((param_2 == 0x13) && (iVar4 = FUN_6809f9e0(0x31), iVar9 = _DAT_82e4e958, iVar4 != 0)) {
    uVar5 = FUN_68099ae8(0);
    if (iVar9 == 0) {
      FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar5);
      _DAT_82e4e958 = 1;
    }
    else {
      FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar5);
      _DAT_82e4e958 = 0;
    }
  }
  uStack_64 = 0x320000;
  uStack_60 = 0xffff;
  FUN_6809f890(0x82e02518,&uStack_64);
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar9 == 0) || (iVar9 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar9 == 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_6809f9e0(0x2a);
    uVar6 = uVar6 ^ 1;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar6 == 0) && (iVar9 != 0)) {
    iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar6 = (uint)(iVar9 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar9 = 0;
    do {
      iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar4 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar4 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808dd8a;
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x200);
  }
  iVar9 = FUN_6809f9e0(0x31);
  if (iVar9 != 0) {
    if (_DAT_8059259c != 0) {
      iVar9 = 0;
      do {
        iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar4 == 0) {
          _DAT_8059259c = 0;
          iVar9 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar4 == _DAT_8059259c) goto LAB_6808da02;
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0x200);
    }
    iVar9 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar9 == 1) || (iVar9 = FUN_6809be40(), iVar9 == 4 || uVar6 != 0)) ||
       (iVar9 = FUN_6809be40(), iVar9 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar9 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar9 != 1 && uVar6 == 0) {
            return 1;
          }
        }
        else if (uVar6 == 0) {
          return 1;
        }
      }
      iVar9 = prj_get_param(0x82e2cd08,0,0);
      goto LAB_6808dc52;
    }
  }
  iStack_84 = 0x320000;
  uStack_80 = 0xffff;
  iVar9 = FUN_6809f890(0x82e02518,&iStack_84);
  if (_DAT_805925a4 != 0) {
    iVar4 = FUN_6809be40();
    if (iVar4 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar9 = FUN_680a4788();
      if (iVar9 != 0) {
        return 1;
      }
      sVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar9 = prm_get(&DAT_82e009d0,0xf8,(int)sVar3);
      uVar5 = prj_get_param(0x82e2cd08,0,0);
      sVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar9 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar3);
        uVar5 = FUN_6809eaa8(uVar5);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar5,param_2 + 1);
        uVar5 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar5);
        uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar5,1);
        if (_DAT_805925a4 != 3) {
          return 1;
        }
        uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar10 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,(int)sVar3);
        uVar5 = FUN_6809eaa8(uVar5);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Unmute__s____d_6808e924,uVar5,param_2 + 1);
        uVar5 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar5);
        uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar5,0);
        if (_DAT_805925a4 != 3) {
          return 1;
        }
        uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar10 = 0;
      }
      FUN_68007658(0,uVar10,uVar5,10);
      return 1;
    }
    iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar4 == 4) || (iVar4 == 3)) ||
       ((iVar8 == 3 && (iVar4 == 2 && uVar7 < 0x80000000) ||
        (iVar4 = FUN_6809be40(), iVar9 == 0x25 && iVar4 == 0x1f)))) goto LAB_6808db6c;
  }
  iVar9 = FUN_6809f9e0(0x24);
  if (iVar9 != 0) {
    iVar9 = FUN_6809be40();
    if ((iVar9 == 0x22) || (iVar9 = FUN_6809be40(), iVar9 == 0x36)) {
LAB_6808db56:
      FUN_680fa7d8(iVar9,1,param_2);
      return 1;
    }
    if (_DAT_8059259c != 0) {
      iVar9 = 0;
      do {
        iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar4 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar4 == _DAT_8059259c) {
          if (*(int *)(iVar4 + 0x1b18) == 0) {
            iVar4 = FUN_6809be40();
            iVar9 = 1;
            if (iVar4 == 1) goto LAB_6808db56;
          }
          break;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0x200);
    }
  }
  iVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (((iVar9 < 5) && (iVar9 = FUN_6809f9e0(0x2a), iVar9 == 0)) &&
     (iVar9 = FUN_680f9b88(param_1,1,param_2), iVar9 != 0)) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    return 1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar9 = 0;
    do {
      iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar4 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar4 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6809f9e0(0x2a);
          goto LAB_6808de40;
        }
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x200);
  }
  iVar9 = FUN_6809f9e0(0x31);
  if ((iVar9 != 0) && (iVar9 = FUN_6809be40(), iVar9 == 1)) goto LAB_6808ddda;
  FUN_6809f9e0(0x2a);
LAB_6808de40:
  if (_DAT_8059259c != 0) {
    iVar9 = 0;
    do {
      iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar4 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar4 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar4 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d408(_DAT_8059259c,param_2,param_3);
          return 1;
        }
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x200);
  }
  iVar9 = FUN_6809f9e0(0x2a);
  if ((iVar9 == 0) || (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar9 < 1))
  goto switchD_6808ded0_caseD_8;
  uVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0:
    if ((uVar7 - 2 < 3) || ((uVar7 < 7 && ((1 << (uVar7 & 0xff) & 0x43U) != 0)))) break;
    goto switchD_6808ded0_caseD_2;
  case 1:
    if (2 < uVar7 - 2) {
      uVar5 = FUN_68099ae8(0);
      if (4 < (int)uVar7) goto LAB_6808dfd0;
      goto LAB_6808e4da;
    }
    break;
  case 2:
  case 5:
    goto switchD_6808ded0_caseD_2;
  case 3:
    iVar9 = FUN_6809ee20();
    if (iVar9 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar7 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar7 < 1) {
      iVar9 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar9 != 0) goto switchD_6808dfb4_caseD_4;
      iVar9 = FUN_680839b0(0x82e0d660);
      if (iVar9 != 0) goto switchD_6808dfb4_caseD_9;
      iVar9 = FUN_6809be40();
      if (iVar9 != 0x11) {
        return 1;
      }
      iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar9 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      uVar5 = FUN_68099ae8(0);
      FUN_68099ab0(s_Not_Available_802403f2,uVar5);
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
          return 1;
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
    iVar9 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar9 == 2) || (iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar9 != 0))
    goto switchD_6808dfb4_caseD_9;
  }
switchD_6808ded0_caseD_8:
  iVar9 = FUN_6809f9e0(0x2a);
  if ((iVar9 != 0) && ((DAT_82e0e755 == 2 && (iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 == 2)))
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
  iVar9 = FUN_6809f9e0(0x2a);
  if (((iVar9 != 0) && (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar9 == -1)) &&
     ((DAT_82e0e755 != 2 || (iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 2)))) {
    iVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 3:
      if ((1 < iVar9) && ((iVar4 = FUN_6809ee20(), 2 < iVar9 - 2U || (iVar4 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar9) {
switchD_6808ded0_caseD_2:
        uVar5 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar5);
        return 1;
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
      if (1 < iVar9) goto switchD_6808dfb4_caseD_4;
      if (iVar9 == 1) {
LAB_6808e660:
        uVar5 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar5);
        return 1;
      }
    }
  }
  bVar2 = DAT_82e0e755;
  iVar9 = FUN_6809f9e0(0x2a);
  if ((((iVar9 != 0) && ((iVar9 = FUN_6809be40(), iVar9 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar2)))))) ||
     ((iVar9 = FUN_6809f9e0(0x2a), iVar9 != 0 &&
      (((iVar9 = FUN_6809be40(), iVar9 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar9 = FUN_6809f9e0(0x2a);
  if (((iVar9 == 0) && (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar9)) &&
     (iVar9 = FUN_680fab78(param_1,1,param_2,param_3), iVar9 != 0)) {
    return 1;
  }
  iVar9 = prj_get_param(0x82e2cd08,0,0);
  iVar4 = FUN_6809f9e0(0x22);
  if (iVar4 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar9 * 0x10);
    return 1;
  }
  iVar4 = FUN_6809f9e0(0x19);
  if ((iVar4 != 0) &&
     ((iVar4 = FUN_6809be40(), iVar4 == 4 || (iVar4 = FUN_6809be40(), iVar4 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return 1;
  }
  iVar4 = FUN_6809f9e0(0x31);
  if (iVar4 != 0) {
    iVar4 = FUN_6809be40();
    if ((iVar4 == 1) ||
       ((iVar4 = FUN_6809be40(), iVar4 == 0xe &&
        (((DAT_82e0e755 == 2 && (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 == 1)) ||
         ((DAT_82e0e755 == 1 && (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 == 1)))))))) {
LAB_6808e296:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((((DAT_82e0e755 != 2) ||
           ((iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 != 1)))))) &&
          ((DAT_82e0e755 != 1 || (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 != 1)))) &&
         (iVar4 = FUN_6809be40(), iVar4 != 0x11)) {
        return 1;
      }
      goto LAB_6808dc52;
    }
    iVar4 = FUN_6809be40();
    if (iVar4 == 0x11) {
      iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar4 == 4) || (iVar4 == 3)) || (iVar8 == 3 && (iVar4 == 2 && uVar7 < 0x80000000)))
      goto LAB_6808e296;
    }
  }
  iVar4 = FUN_6809f9e0(0x19);
  if ((iVar4 != 0) &&
     ((((iVar4 = FUN_6809be40(), iVar4 == 1 && (DAT_82e0e755 == 2)) &&
       (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 == 2)) ||
      ((iVar4 = FUN_6809be40(), iVar4 == 0xe &&
       (((DAT_82e0e755 == 2 && (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 == 1)) ||
        ((DAT_82e0e755 == 1 && (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 == 1)))))))))) {
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
    uVar5 = FUN_6809eaa8(iVar9);
    thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar5,param_2 + 1);
    uVar5 = FUN_68099ae8(0);
    FUN_68099ab0(aiStack_4c,uVar5);
    return 1;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar9 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar9 = FUN_6809f9e0(0x2a);
  if (iVar9 != 0) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar9 == 0) {
      switch(param_2) {
      case 0:
        if ((param_3 != 0) &&
           (((((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 5)) ||
              ((iVar9 = FUN_6809be40(), iVar9 == 0x10 ||
               ((iVar9 = FUN_6809be40(), iVar9 == 8 || (iVar9 = FUN_6809be40(), iVar9 == 0xe))))))
             || (iVar9 = FUN_6809be40(), iVar9 == 4)) ||
            ((((iVar9 = FUN_6809be40(), iVar9 == 0x18 ||
               (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar9)) ||
              (iVar9 = FUN_6809be40(), iVar9 == 0x27)) || (iVar9 = FUN_6809be40(), iVar9 == 0x1e))))
           )) {
          iVar9 = sys_get(&DAT_80591adc,0xac,0);
          uVar5 = 0x4b;
          if (iVar9 == 0) {
            uVar5 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar5,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar9 == 0,0);
          FUN_680a29c8(0x833b8504);
          return 1;
        }
        break;
      case 1:
        goto switchD_6808e194_caseD_1;
      case 2:
        goto switchD_6808e194_caseD_2;
      case 3:
        goto switchD_6808e194_caseD_3;
      case 4:
        if (((param_3 != 0) && (iVar9 = FUN_6809be40(), iVar9 == 1)) &&
           (iVar9 = FUN_68087cd0(), iVar9 == 0)) {
          FUN_680a0058(0x32);
          FUN_680a2b80(0x82e01144,0x11,2,0);
          return 1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar9 = FUN_6809be40(), iVar9 == 1)) {
          uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar6 >> 4) + 0x17,0xffffffff);
          if (iVar9 == 0) {
            uVar5 = 0x21;
          }
          else {
            uVar5 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar5,0);
          return 1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x11)))) {
          FUN_680a0058(0x1b);
          return 1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x11)))) {
          FUN_680a0058(0x1a);
          return 1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar9 = FUN_6809be40();
          if (iVar9 == 0x16) {
            iVar9 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar5 = 2;
            if (iVar9 == 2) {
              uVar5 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar5,0);
            iVar9 = sys_get(&DAT_80591adc,9,0);
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar9 != 2) << 1,0);
            FUN_680a29c8(0x833b8504);
          }
          else {
            iVar9 = FUN_6809be40();
            if (((iVar9 != 0xd) && (iVar9 = FUN_6809be40(), iVar9 != 0xe)) &&
               ((iVar9 = FUN_6809be40(), iVar9 != 0xf &&
                ((iVar9 = FUN_6809be40(), iVar9 != 1 ||
                 (iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 2)))))) {
              iVar9 = FUN_6809be40();
              uVar6 = sys_get(&DAT_80591adc,9,iVar9 == 0x11);
              if (iVar9 == 0x11) {
                if (uVar6 < 3) {
                  uVar6 = *(uint *)(&DAT_6808f238 + uVar6 * 4);
                }
              }
              else {
                uVar6 = (uint)(uVar6 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar6,0);
              FUN_68099628(&DAT_80591adc,9,uVar6,iVar9 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar9 = FUN_6809be40();
              bVar1 = iVar9 == 0x11;
              uVar5 = sys_get(&DAT_80591adc,9,bVar1);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar5,bVar1);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar1);
              iVar9 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar9) = 0x20;
              uVar5 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar5,3,0x46,0x5dc);
              return 1;
            }
            iVar9 = sys_get(&DAT_80591adc,9,0);
            uVar5 = 2;
            if (iVar9 == 2) {
              uVar5 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar9 != 2) << 1,0);
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar5,0);
            FUN_680a29c8(0x833b8504);
          }
          uStack_28 = 0;
          uStack_2c = 0x460003;
          uVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar5);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar5 = FUN_68099ae8(0);
          uVar10 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar10,uVar5);
          return 1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar9 = FUN_6809be40();
          if (iVar9 != 0xe) {
            FUN_6809be40();
          }
          iVar9 = FUN_6809be40();
          bVar1 = iVar9 == 0x11;
          iVar9 = sys_get(&DAT_80591adc,0xb,bVar1);
          iVar4 = iVar9 + 1;
          if (2 < iVar9) {
            iVar4 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar4,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar4,bVar1);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar4,bVar1);
          uStack_2c = 0x450003;
          uStack_28 = 0;
          uVar5 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar5);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar5 = FUN_68099ae8(0);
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
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar9 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar9 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,0,0);
          FUN_680a0058(0x2d);
          return 1;
        }
        break;
      case 0xd:
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) &&
           (iVar9 = FUN_68087cd0(), iVar9 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar9 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar9 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,1,0);
          FUN_680a0058(0x2e);
          return 1;
        }
        break;
      case 0xe:
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar9 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar9 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a0058(0x37);
          return 1;
        }
        break;
      case 0xf:
        goto switchD_6808e194_caseD_f;
      case 0x10:
      case 0x11:
      case 0x12:
        break;
      case 0x13:
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
          FUN_68020b78();
          FUN_680a0058(0x31);
          return 1;
        }
      }
    }
    else {
      switch(param_2) {
      case 1:
switchD_6808e194_caseD_1:
        if ((param_3 != 0) &&
           ((((((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x1f)) ||
               (iVar9 = FUN_6809be40(), iVar9 == 0xe)) ||
              ((iVar9 = FUN_6809be40(), iVar9 == 4 || (iVar9 = FUN_6809be40(), iVar9 == 0x18)))) ||
             (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar9)) ||
            ((iVar9 = FUN_6809be40(), iVar9 == 0x27 || (iVar9 = FUN_6809be40(), iVar9 == 0x1c))))))
        {
          FUN_680a0058(0x17);
          return 1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x1f)) ||
            (iVar9 = FUN_6809be40(), iVar9 == 0x1c)))) {
          FUN_680a0058(0x19);
          return 1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar9 = FUN_6809ee20();
          iVar4 = FUN_6809be40();
          if (iVar9 == 0) {
            if ((((iVar4 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x17)) &&
                (iVar9 = FUN_6809be40(), iVar9 != 0xe)) &&
               (((iVar9 = FUN_6809be40(), iVar9 != 4 && (iVar9 = FUN_6809be40(), iVar9 != 5)) &&
                (iVar9 = FUN_6809be40(), iVar9 != 0x1f)))) {
              return 1;
            }
          }
          else if (((iVar4 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x17)) &&
                  ((iVar9 = FUN_6809be40(), iVar9 != 0xe &&
                   ((iVar9 = FUN_6809be40(), iVar9 != 4 && (iVar9 = FUN_6809be40(), iVar9 != 5))))))
          {
            iVar9 = FUN_6809be40();
            if (iVar9 == 0x11) {
              iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar9 == 4) || (iVar9 == 3)) ||
                 (iVar4 == 3 && (iVar9 == 2 && uVar6 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar9 = FUN_6809be40();
            if (((iVar9 != 0x1f) && (iVar9 = FUN_6809be40(), iVar9 != 0x27)) &&
               (iVar9 = FUN_6809be40(), iVar9 != 0x1c)) {
              return 1;
            }
          }
LAB_6808ebe6:
          FUN_680a0058(0x18);
          return 1;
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
        iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((param_3 != 0) && (iVar9 == 1)) {
LAB_6808ee38:
          FUN_680a0058(0x25);
          return 1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
          _DAT_82dffc80 = 3;
          FUN_680a0058(0x35);
          return 1;
        }
        break;
      case 0xf:
switchD_6808e194_caseD_f:
        FUN_680a0058(0x36);
        return 1;
      }
    }
    return 1;
  }
  if (param_2 == 0x13) {
    iVar9 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar9 != 1) {
      if (_DAT_80245a00 != 0xffffffff) {
        FUN_68093690(_DAT_80245a00,param_3,1);
        return 1;
      }
      return 1;
    }
    iVar9 = FUN_6809b930(0x82e0b71c);
    if (iVar9 != 0) {
switchD_6808dfb4_caseD_9:
      uVar5 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar5);
      return 1;
    }
    if ((int)param_3 < 5) {
      return 1;
    }
    iVar9 = FUN_67ff8b88(1);
    if (iVar9 == 0) {
      return 1;
    }
    iVar9 = FUN_6809be40();
    if ((((iVar9 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x11)) &&
        (iVar9 = FUN_6809be40(), iVar9 != 0x17)) && (iVar9 = FUN_6809be40(), iVar9 != 0x18)) {
      return 1;
    }
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar9 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar9 == 0)) {
      uVar5 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar5);
      return 1;
    }
    if (DAT_82e0e755 < 2) {
      if ((_DAT_82e0e970 != (int *)0x0) &&
         (iVar9 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar9 != 0)) {
        FUN_680946f8(&DAT_82e46610);
        FUN_6809e748(0x82dfd314,0xf,0);
        post_cmd(0x416,0,0);
      }
      FUN_6809dae0();
      FUN_680a2af0();
      prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
      prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
      FUN_680a0058(6);
      return 1;
    }
switchD_6808dfb4_caseD_4:
    uVar5 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar5);
    return 1;
  }
  uVar7 = param_2;
  if (bVar1) goto LAB_6808eada;
  if ((uint)((int)param_2 % 4) < 2) {
    uVar5 = 0xc3;
LAB_6808e814:
    uVar7 = prm_get(&DAT_82e009d0,uVar5,0xffffffff);
  }
  else {
    if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
      uVar5 = 0xc4;
      goto LAB_6808e814;
    }
    uVar7 = 0xffffffff;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar9 == 0 || uVar6 != 0) {
    iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar9 == 6) {
      iVar9 = prj_get_param(0x82e2cd08,0,0);
      uVar7 = param_2 + iVar9 * 0x10;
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
    iVar9 = iStack_84;
    iVar4 = prj_get_param(0x82e2cd08,1,0);
    if (iVar9 != iVar4) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return 1;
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
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar9 == 0 || uVar6 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar7;
    FUN_68093690(uVar7,param_3,1);
    _DAT_80245a00 = uVar7;
    iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar9 == 0)) &&
        (iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar9 == 0)) &&
       (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
      FUN_680f9728(0,uVar7);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return 1;
}

