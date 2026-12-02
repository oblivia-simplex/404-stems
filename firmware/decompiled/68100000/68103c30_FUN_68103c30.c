// FUN_68103c30 @ 0x68103c30 (96 bytes)

/* WARNING: Removing unreachable block (ram,0x6808db5c) */
/* WARNING: Removing unreachable block (ram,0x6808e366) */
/* WARNING: Removing unreachable block (ram,0x6808e372) */
/* WARNING: Removing unreachable block (ram,0x6808e37a) */
/* WARNING: Removing unreachable block (ram,0x6808e382) */
/* WARNING: Removing unreachable block (ram,0x6808e38a) */
/* WARNING: Removing unreachable block (ram,0x6808e394) */
/* WARNING: Removing unreachable block (ram,0x6808e3a6) */
/* WARNING: Removing unreachable block (ram,0x6808f014) */
/* WARNING: Removing unreachable block (ram,0x6808e3b2) */
/* WARNING: Removing unreachable block (ram,0x6808e3bc) */
/* WARNING: Removing unreachable block (ram,0x6808e3ca) */
/* WARNING: Removing unreachable block (ram,0x6808e3d2) */
/* WARNING: Removing unreachable block (ram,0x6808e3fa) */
/* WARNING: Removing unreachable block (ram,0x6808eaf6) */
/* WARNING: Removing unreachable block (ram,0x6808eb22) */
/* WARNING: Removing unreachable block (ram,0x6808eb34) */
/* WARNING: Removing unreachable block (ram,0x6808eb46) */
/* WARNING: Removing unreachable block (ram,0x6808eb58) */
/* WARNING: Removing unreachable block (ram,0x6808e430) */
/* WARNING: Removing unreachable block (ram,0x6808e438) */
/* WARNING: Removing unreachable block (ram,0x6808e448) */
/* WARNING: Removing unreachable block (ram,0x6808e45c) */
/* WARNING: Removing unreachable block (ram,0x6808e466) */
/* WARNING: Removing unreachable block (ram,0x6808e476) */
/* WARNING: Removing unreachable block (ram,0x6808e48a) */
/* WARNING: Removing unreachable block (ram,0x6808e496) */
/* WARNING: Removing unreachable block (ram,0x6808e49c) */
/* WARNING: Removing unreachable block (ram,0x6808e4b2) */
/* WARNING: Removing unreachable block (ram,0x6808e0ba) */
/* WARNING: Removing unreachable block (ram,0x6808ddf6) */
/* WARNING: Removing unreachable block (ram,0x6808d88c) */
/* WARNING: Removing unreachable block (ram,0x6808d894) */
/* WARNING: Removing unreachable block (ram,0x6808d8b8) */
/* WARNING: Removing unreachable block (ram,0x6808d8aa) */
/* WARNING: Removing unreachable block (ram,0x6808e28c) */
/* WARNING: Removing unreachable block (ram,0x6808e52c) */
/* WARNING: Removing unreachable block (ram,0x6808e534) */
/* WARNING: Removing unreachable block (ram,0x6808e544) */
/* WARNING: Removing unreachable block (ram,0x6808e55a) */
/* WARNING: Removing unreachable block (ram,0x6808e566) */
/* WARNING: Removing unreachable block (ram,0x6808e56a) */
/* WARNING: Removing unreachable block (ram,0x6808e580) */
/* WARNING: Removing unreachable block (ram,0x6808e58a) */
/* WARNING: Removing unreachable block (ram,0x6808e5ca) */
/* WARNING: Removing unreachable block (ram,0x6808e5d2) */
/* WARNING: Removing unreachable block (ram,0x6808e5d4) */
/* WARNING: Removing unreachable block (ram,0x6808e5da) */
/* WARNING: Removing unreachable block (ram,0x6808e5f2) */
/* WARNING: Removing unreachable block (ram,0x6808e296) */
/* WARNING: Removing unreachable block (ram,0x6808e2b8) */
/* WARNING: Removing unreachable block (ram,0x6808e2ce) */
/* WARNING: Removing unreachable block (ram,0x6808e2de) */
/* WARNING: Removing unreachable block (ram,0x6808e2f4) */
/* WARNING: Removing unreachable block (ram,0x6808e300) */
/* WARNING: Removing unreachable block (ram,0x6808e304) */
/* WARNING: Removing unreachable block (ram,0x6808e31a) */
/* WARNING: Removing unreachable block (ram,0x6808e324) */
/* WARNING: Removing unreachable block (ram,0x6808e4c4) */
/* WARNING: Removing unreachable block (ram,0x6808eaa6) */
/* WARNING: Removing unreachable block (ram,0x6808e966) */
/* WARNING: Removing unreachable block (ram,0x6808de88) */
/* WARNING: Removing unreachable block (ram,0x6808db72) */
/* WARNING: Removing unreachable block (ram,0x6808db90) */
/* WARNING: Removing unreachable block (ram,0x6808dc84) */
/* WARNING: Removing unreachable block (ram,0x6808dcd4) */
/* WARNING: Removing unreachable block (ram,0x6808dbda) */
/* WARNING: Removing unreachable block (ram,0x6808dc2a) */
/* WARNING: Removing unreachable block (ram,0x6808dce4) */
/* WARNING: Removing unreachable block (ram,0x6808da08) */
/* WARNING: Removing unreachable block (ram,0x6808da2a) */
/* WARNING: Removing unreachable block (ram,0x6808da40) */
/* WARNING: Removing unreachable block (ram,0x6808da48) */
/* WARNING: Removing unreachable block (ram,0x6808da5e) */
/* WARNING: Removing unreachable block (ram,0x6808da62) */
/* WARNING: Removing unreachable block (ram,0x6808dc3c) */
/* WARNING: Removing unreachable block (ram,0x6808da68) */
/* WARNING: Removing unreachable block (ram,0x6808da86) */
/* WARNING: Removing unreachable block (ram,0x6808dc42) */
/* WARNING: Removing unreachable block (ram,0x6808dc52) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68103c30(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [8];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  if (param_2 < 9) {
    uVar5 = 1 << (param_2 & 0xff);
    bVar9 = (uVar5 & 0x134) != 0;
    uVar7 = param_2;
    if (bVar9) {
      uVar5 = 0x1a80;
      uVar7 = 0;
    }
    if (bVar9) {
      *(uint *)((int)param_1 + uVar5) = uVar7;
    }
  }
  iVar6 = FUN_6809f9e0(0x2a);
  if (iVar6 != 0) {
    iVar6 = FUN_6809ef98(0x82e01144,0x35,0);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = FUN_6809ef98(0x82e01144,0x36,0);
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  uStack_64 = 0x320000;
  uStack_60 = 0xffff;
  FUN_6809f890(0x82e02518,&uStack_64);
  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar6 == 0) || (iVar6 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar6 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_6809f9e0(0x2a);
    uVar5 = uVar5 ^ 1;
  }
  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar5 == 0) && (iVar6 != 0)) {
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar5 = (uint)(iVar6 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar6 = 0;
    do {
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808dd8a;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x200);
  }
  iVar6 = FUN_6809f9e0(0x31);
  if (iVar6 != 0) {
    if (_DAT_8059259c != 0) {
      iVar6 = 0;
      do {
        iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
        if (iVar2 == 0) {
          _DAT_8059259c = 0;
          iVar6 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
        if (iVar2 == _DAT_8059259c) {
          return 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x200);
    }
    iVar6 = FUN_6809be40();
joined_r0x6808d9e8:
    if (iVar6 == 1) {
      return 1;
    }
    iVar6 = FUN_6809be40();
    if (iVar6 == 4 || uVar5 != 0) {
      return 1;
    }
    iVar6 = FUN_6809be40();
    if (iVar6 == 5) {
      return 1;
    }
  }
  iStack_84 = 0x320000;
  uStack_80 = 0xffff;
  iVar6 = FUN_6809f890(0x82e02518,&iStack_84);
  if (_DAT_805925a4 != 0) {
    iVar2 = FUN_6809be40();
    if (iVar2 == 1) {
      return 1;
    }
    iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (iVar2 == 4) {
      return 1;
    }
    if (iVar2 == 3) {
      return 1;
    }
    if (iVar3 == 3 && (iVar2 == 2 && uVar7 < 0x80000000)) {
      return 1;
    }
    iVar2 = FUN_6809be40();
    if (iVar6 == 0x25 && iVar2 == 0x1f) {
      return 1;
    }
  }
  iVar6 = FUN_6809f9e0(0x24);
  if ((((iVar6 != 0) && (iVar6 = FUN_6809be40(), iVar6 != 0x22)) &&
      (iVar6 = FUN_6809be40(), iVar6 != 0x36)) && (_DAT_8059259c != 0)) {
    iVar6 = 0;
    do {
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == _DAT_8059259c) {
        if (*(int *)(iVar2 + 0x1b18) == 0) {
          FUN_6809be40();
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x200);
  }
  iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (((iVar6 < 5) && (iVar6 = FUN_6809f9e0(0x2a), iVar6 == 0)) &&
     (iVar6 = FUN_680f9b88(param_1,0,param_2), iVar6 != 0)) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    return 1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar6 = 0;
    do {
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808de20;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x200);
  }
  iVar6 = FUN_6809f9e0(0x31);
  if ((iVar6 != 0) && (iVar6 = FUN_6809be40(), iVar6 == 1)) {
    return 1;
  }
  iVar6 = *(int *)(param_2 * 4 + -0x7fdba5fc);
  if (iVar6 != -1) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    FUN_68093690(iVar6,0,1);
  }
LAB_6808de20:
  iVar6 = FUN_6809f9e0(0x2a);
  if ((iVar6 != 0) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar6 == 10)) {
    return 1;
  }
  if (_DAT_8059259c != 0) {
    iVar6 = 0;
    do {
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar2 = FUN_68065c80(param_1 + 0xe,iVar6);
      if (iVar2 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d440(_DAT_8059259c,param_2,param_3);
          return 1;
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x200);
  }
  iVar6 = FUN_6809f9e0(0x2a);
  if ((iVar6 == 0) || (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar6 < 1))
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
    iVar6 = FUN_6809ee20();
    if (iVar6 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar7 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar7 < 1) {
      iVar6 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar6 != 0) goto switchD_6808dfb4_caseD_4;
      iVar6 = FUN_680839b0(0x82e0d660);
      if (iVar6 != 0) goto switchD_6808dfb4_caseD_9;
      iVar6 = FUN_6809be40();
      if (iVar6 != 0x11) {
        return 1;
      }
      iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar6 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return 1;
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
    iVar6 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar6 == 2) || (iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar6 != 0))
    goto switchD_6808dfb4_caseD_9;
  }
switchD_6808ded0_caseD_8:
  iVar6 = FUN_6809f9e0(0x2a);
  if ((iVar6 != 0) && ((DAT_82e0e755 == 2 && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 2)))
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
  iVar6 = FUN_6809f9e0(0x2a);
  if (((iVar6 != 0) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar6 == -1)) &&
     ((DAT_82e0e755 != 2 || (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 != 2)))) {
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 3:
      if ((1 < iVar6) && ((iVar2 = FUN_6809ee20(), 2 < iVar6 - 2U || (iVar2 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar6) {
switchD_6808ded0_caseD_2:
        uVar4 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar4);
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
      if (1 < iVar6) goto switchD_6808dfb4_caseD_4;
      if (iVar6 == 1) {
LAB_6808e660:
        uVar4 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar4);
        return 1;
      }
    }
  }
  bVar1 = DAT_82e0e755;
  iVar6 = FUN_6809f9e0(0x2a);
  if ((((iVar6 != 0) && ((iVar6 = FUN_6809be40(), iVar6 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar1)))))) ||
     ((iVar6 = FUN_6809f9e0(0x2a), iVar6 != 0 &&
      (((iVar6 = FUN_6809be40(), iVar6 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) {
switchD_6808dfb4_caseD_4:
    uVar4 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar4);
    return 1;
  }
  iVar6 = FUN_6809f9e0(0x2a);
  if (((iVar6 == 0) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar6)) &&
     (iVar6 = FUN_680fab78(param_1,0,param_2,param_3), iVar6 != 0)) {
    return 1;
  }
  iVar6 = prj_get_param(0x82e2cd08,0,0);
  iVar2 = FUN_6809f9e0(0x22);
  if (iVar2 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar6 * 0x10);
    return 1;
  }
  iVar6 = FUN_6809f9e0(0x19);
  if ((iVar6 != 0) &&
     ((iVar6 = FUN_6809be40(), iVar6 == 4 || (iVar6 = FUN_6809be40(), iVar6 == 0x10)))) {
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return 1;
  }
  FUN_6809f9e0(0x31);
  FUN_6809f9e0(0x19);
  iVar6 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar6 == 0) && (iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar6 == 0)) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  iVar6 = FUN_6809f9e0(0x2a);
  if (iVar6 != 0) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 == 0) {
      switch(param_2) {
      case 0:
        if ((param_3 != 0) &&
           (((((iVar6 = FUN_6809be40(), iVar6 == 1 || (iVar6 = FUN_6809be40(), iVar6 == 5)) ||
              ((iVar6 = FUN_6809be40(), iVar6 == 0x10 ||
               ((iVar6 = FUN_6809be40(), iVar6 == 8 || (iVar6 = FUN_6809be40(), iVar6 == 0xe))))))
             || (iVar6 = FUN_6809be40(), iVar6 == 4)) ||
            ((((iVar6 = FUN_6809be40(), iVar6 == 0x18 ||
               (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar6)) ||
              (iVar6 = FUN_6809be40(), iVar6 == 0x27)) || (iVar6 = FUN_6809be40(), iVar6 == 0x1e))))
           )) {
          iVar6 = sys_get(&DAT_80591adc,0xac,0);
          uVar4 = 0x4b;
          if (iVar6 == 0) {
            uVar4 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar4,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar6 == 0,0);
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
        if (((param_3 != 0) && (iVar6 = FUN_6809be40(), iVar6 == 1)) &&
           (iVar6 = FUN_68087cd0(), iVar6 == 0)) {
          FUN_680a0058(0x32);
          FUN_680a2b80(0x82e01144,0x11,2,0);
          return 1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar6 = FUN_6809be40(), iVar6 == 1)) {
          uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar5 >> 4) + 0x17,0xffffffff);
          if (iVar6 == 0) {
            uVar4 = 0x21;
          }
          else {
            uVar4 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar4,0);
          return 1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar6 = FUN_6809be40(), iVar6 == 1 || (iVar6 = FUN_6809be40(), iVar6 == 0x11)))) {
          FUN_680a0058(0x1b);
          return 1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar6 = FUN_6809be40(), iVar6 == 1 || (iVar6 = FUN_6809be40(), iVar6 == 0x11)))) {
          FUN_680a0058(0x1a);
          return 1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar6 = FUN_6809be40();
          if (iVar6 == 0x16) {
            iVar6 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar4 = 2;
            if (iVar6 == 2) {
              uVar4 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar4,0);
            iVar6 = sys_get(&DAT_80591adc,9,0);
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar6 != 2) << 1,0);
            FUN_680a29c8(0x833b8504);
          }
          else {
            iVar6 = FUN_6809be40();
            if (((iVar6 != 0xd) && (iVar6 = FUN_6809be40(), iVar6 != 0xe)) &&
               ((iVar6 = FUN_6809be40(), iVar6 != 0xf &&
                ((iVar6 = FUN_6809be40(), iVar6 != 1 ||
                 (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 != 2)))))) {
              iVar6 = FUN_6809be40();
              uVar5 = sys_get(&DAT_80591adc,9,iVar6 == 0x11);
              if (iVar6 == 0x11) {
                if (uVar5 < 3) {
                  uVar5 = *(uint *)(&DAT_6808f238 + uVar5 * 4);
                }
              }
              else {
                uVar5 = (uint)(uVar5 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar5,0);
              FUN_68099628(&DAT_80591adc,9,uVar5,iVar6 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar6 = FUN_6809be40();
              bVar9 = iVar6 == 0x11;
              uVar4 = sys_get(&DAT_80591adc,9,bVar9);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar4,bVar9);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar9);
              iVar6 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar6) = 0x20;
              uVar4 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar4,3,0x46,0x5dc);
              return 1;
            }
            iVar6 = sys_get(&DAT_80591adc,9,0);
            uVar4 = 2;
            if (iVar6 == 2) {
              uVar4 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar6 != 2) << 1,0);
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
          uVar8 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar8,uVar4);
          return 1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar6 = FUN_6809be40();
          if (iVar6 != 0xe) {
            FUN_6809be40();
          }
          iVar6 = FUN_6809be40();
          bVar9 = iVar6 == 0x11;
          iVar6 = sys_get(&DAT_80591adc,0xb,bVar9);
          iVar2 = iVar6 + 1;
          if (2 < iVar6) {
            iVar2 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar2,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar2,bVar9);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar2,bVar9);
          uStack_2c = 0x450003;
          uStack_28 = 0;
          uVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar4);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar4 = FUN_68099ae8(0);
          uVar8 = 0x45;
          goto LAB_6808f11c;
        }
        break;
      case 10:
        if (param_3 != 0) goto LAB_6808ee38;
        break;
      case 0xb:
        goto switchD_6808e194_caseD_b;
      case 0xc:
        iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar6 == 0) && (iVar6 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar6 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar6 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,0,0);
          FUN_680a0058(0x2d);
          return 1;
        }
        break;
      case 0xd:
        iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (((iVar6 == 0) && (iVar6 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar6 == 0)) &&
           (iVar6 = FUN_68087cd0(), iVar6 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar6 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,1,0);
          FUN_680a0058(0x2e);
          return 1;
        }
        break;
      case 0xe:
        iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar6 == 0) && (iVar6 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar6 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar6 != -1) {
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
        iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar6 == 0) && (iVar6 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar6 == 0)) {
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
           ((((((iVar6 = FUN_6809be40(), iVar6 == 1 || (iVar6 = FUN_6809be40(), iVar6 == 0x1f)) ||
               (iVar6 = FUN_6809be40(), iVar6 == 0xe)) ||
              ((iVar6 = FUN_6809be40(), iVar6 == 4 || (iVar6 = FUN_6809be40(), iVar6 == 0x18)))) ||
             (iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar6)) ||
            ((iVar6 = FUN_6809be40(), iVar6 == 0x27 || (iVar6 = FUN_6809be40(), iVar6 == 0x1c))))))
        {
          FUN_680a0058(0x17);
          return 1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar6 = FUN_6809be40(), iVar6 == 1 || (iVar6 = FUN_6809be40(), iVar6 == 0x1f)) ||
            (iVar6 = FUN_6809be40(), iVar6 == 0x1c)))) {
          FUN_680a0058(0x19);
          return 1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar6 = FUN_6809ee20();
          iVar2 = FUN_6809be40();
          if (iVar6 == 0) {
            if (((iVar2 != 1) && (iVar6 = FUN_6809be40(), iVar6 != 0x17)) &&
               ((iVar6 = FUN_6809be40(), iVar6 != 0xe &&
                (((iVar6 = FUN_6809be40(), iVar6 != 4 && (iVar6 = FUN_6809be40(), iVar6 != 5)) &&
                 (iVar6 = FUN_6809be40(), iVar6 != 0x1f)))))) {
              return 1;
            }
          }
          else if (((iVar2 != 1) && (iVar6 = FUN_6809be40(), iVar6 != 0x17)) &&
                  ((iVar6 = FUN_6809be40(), iVar6 != 0xe &&
                   ((iVar6 = FUN_6809be40(), iVar6 != 4 && (iVar6 = FUN_6809be40(), iVar6 != 5))))))
          {
            iVar6 = FUN_6809be40();
            if (iVar6 == 0x11) {
              iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar6 == 4) || (iVar6 == 3)) ||
                 (iVar2 == 3 && (iVar6 == 2 && uVar5 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar6 = FUN_6809be40();
            if (((iVar6 != 0x1f) && (iVar6 = FUN_6809be40(), iVar6 != 0x27)) &&
               (iVar6 = FUN_6809be40(), iVar6 != 0x1c)) {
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
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((param_3 != 0) && (iVar6 == 1)) {
LAB_6808ee38:
          FUN_680a0058(0x25);
          return 1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (iVar6 == 0) {
          prm_get(&DAT_82e009d0,0xdd,0xffffffff);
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
    iVar6 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar6 != 1) {
      if (_DAT_80245a00 == -1) {
        return 1;
      }
      FUN_68093690(_DAT_80245a00,0,1);
      return 1;
    }
    iVar6 = FUN_6809b930(0x82e0b71c);
    if (iVar6 == 0) {
      return 1;
    }
switchD_6808dfb4_caseD_9:
    uVar4 = FUN_68099ae8(0);
LAB_6808dfd0:
    FUN_68099ab0(s_Not_Available_802403f2,uVar4);
    return 1;
  }
  if (bVar9) goto LAB_6808eada;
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
  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar6 == 0 || uVar5 != 0) {
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar6 == 6) {
      prj_get_param(0x82e2cd08,0,0);
    }
    else {
      uVar7 = prj_get_param(0x82e2cd08,1,0);
      if (uVar7 != param_2) goto LAB_6808eba4;
      (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  else {
    FUN_680963c8(uVar7 & ~((int)uVar7 >> 0x1f),aiStack_4c,&iStack_84);
    prj_set_param(0x82e2cd08,0,aiStack_4c[0],0);
    prj_set_param(0x82e2cd08,1,iStack_84,0);
    iVar6 = iStack_84;
    iVar2 = prj_get_param(0x82e2cd08,1,0);
    if (iVar6 != iVar2) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return 1;
    }
    (**(code **)(*param_1 + 0x14c))();
    DAT_8059259a = 0;
    _DAT_805925b8 = 0;
    DAT_805925bc = 0;
    uVar7 = aiStack_4c[0] % 5 + 0x25;
    DAT_8059259b = (undefined1)uVar7;
    if (4 < aiStack_4c[0]) {
      *(undefined1 *)((uVar7 & 0xff) + 0x80592593) = 1;
    }
  }
LAB_6808eada:
  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar6 == 0 || uVar5 != 0) {
    prj_get_param(0x82e2cd08,0,0);
  }
  else {
    FUN_68093690(param_2,0,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return 1;
}

