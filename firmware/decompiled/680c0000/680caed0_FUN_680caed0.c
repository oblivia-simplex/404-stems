// FUN_680caed0 @ 0x680caed0 (406 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_680caed0(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *UNRECOVERED_JUMPTABLE;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [8];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  if (param_2 != 0x13) {
    if ((param_2 == 0x13) && (iVar6 = FUN_6809f9e0(0x31), iVar9 = _DAT_82e4e958, iVar6 != 0)) {
      uVar12 = FUN_68099ae8(0);
      if (iVar9 == 0) {
        FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar12);
        _DAT_82e4e958 = 1;
      }
      else {
        FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar12);
        _DAT_82e4e958 = 0;
      }
    }
    uStack_64 = 0x320000;
    uStack_60 = 0xffff;
    FUN_6809f890(0x82e02518,&uStack_64);
    iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((iVar9 == 0) || (iVar9 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar9 == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_6809f9e0(0x2a);
      uVar8 = uVar8 ^ 1;
    }
    iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((uVar8 == 0) && (iVar9 != 0)) {
      iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      uVar8 = (uint)(iVar9 == 6);
    }
    if (_DAT_8059259c != 0) {
      iVar9 = 0;
      do {
        iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar6 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar6 == _DAT_8059259c) {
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
          iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
          if (iVar6 == 0) {
            _DAT_8059259c = 0;
            iVar9 = FUN_6809be40();
            goto joined_r0x6808d9e8;
          }
          iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
          if (iVar6 == _DAT_8059259c) goto LAB_6808da02;
          iVar9 = iVar9 + 1;
        } while (iVar9 != 0x200);
      }
      iVar9 = FUN_6809be40();
joined_r0x6808d9e8:
      if (((iVar9 == 1) || (iVar9 = FUN_6809be40(), iVar9 == 4 || uVar8 != 0)) ||
         (iVar9 = FUN_6809be40(), iVar9 == 5)) {
LAB_6808da02:
        prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
        if ((DAT_82e0e755 != 2) ||
           ((iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 1)))))) {
          if (DAT_82e0e755 == 1) {
            iVar9 = FUN_6809ef98(0x82e01144,0x36,0);
            if (iVar9 != 1 && uVar8 == 0) {
              return 1;
            }
          }
          else if (uVar8 == 0) {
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
      iVar6 = FUN_6809be40();
      if (iVar6 == 1) {
LAB_6808db6c:
        prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
        iVar9 = FUN_680a4788();
        if (iVar9 != 0) {
          return 1;
        }
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar9 = prm_get(&DAT_82e009d0,0xf8,(int)sVar5);
        uVar12 = prj_get_param(0x82e2cd08,0,0);
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        if (iVar9 < 1) {
          prm_set(&DAT_82e009d0,0xf8,1,(int)sVar5);
          uVar12 = FUN_6809eaa8(uVar12);
          thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar12,param_2 + 1);
          uVar12 = FUN_68099ae8(0);
          FUN_68099ab0(aiStack_4c,uVar12);
          uVar12 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_680d4cb0(&DAT_82e009d0,uVar12,1);
          if (_DAT_805925a4 != 3) {
            return 1;
          }
          uVar12 = (**(code **)(*param_1 + 0x14c))(param_1);
          uVar13 = 1;
        }
        else {
          prm_set(&DAT_82e009d0,0xf8,0,(int)sVar5);
          uVar12 = FUN_6809eaa8(uVar12);
          thunk_EXT_FUN_0000e680(aiStack_4c,s_Unmute__s____d_6808e924,uVar12,param_2 + 1);
          uVar12 = FUN_68099ae8(0);
          FUN_68099ab0(aiStack_4c,uVar12);
          uVar12 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_680d4cb0(&DAT_82e009d0,uVar12,0);
          if (_DAT_805925a4 != 3) {
            return 1;
          }
          uVar12 = (**(code **)(*param_1 + 0x14c))(param_1);
          uVar13 = 0;
        }
        FUN_68007658(0,uVar13,uVar12,10);
        return 1;
      }
      iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar6 == 4) || (iVar6 == 3)) ||
         ((iVar7 == 3 && (iVar6 == 2 && uVar10 < 0x80000000) ||
          (iVar6 = FUN_6809be40(), iVar9 == 0x25 && iVar6 == 0x1f)))) goto LAB_6808db6c;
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
          iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
          if (iVar6 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
          if (iVar6 == _DAT_8059259c) {
            if (*(int *)(iVar6 + 0x1b18) == 0) {
              iVar6 = FUN_6809be40();
              iVar9 = 1;
              if (iVar6 == 1) goto LAB_6808db56;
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
        iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar6 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar6 == _DAT_8059259c) {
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
        iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar6 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar6 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar6 == _DAT_8059259c) {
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
    uVar10 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 0:
      if ((uVar10 - 2 < 3) || ((uVar10 < 7 && ((1 << (uVar10 & 0xff) & 0x43U) != 0)))) break;
      goto switchD_6808ded0_caseD_2;
    case 1:
      if (2 < uVar10 - 2) {
        uVar12 = FUN_68099ae8(0);
        if (4 < (int)uVar10) goto LAB_6808dfd0;
        goto LAB_6808e4da;
      }
      break;
    case 2:
    case 5:
      goto switchD_6808ded0_caseD_2;
    case 3:
      iVar9 = FUN_6809ee20();
      if (iVar9 == 0) goto switchD_6808ded0_caseD_6;
      if (uVar10 - 2 < 3) break;
      goto switchD_6808dfb4_caseD_9;
    case 4:
      if ((int)uVar10 < 1) {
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
        uVar12 = FUN_68099ae8(0);
        FUN_68099ab0(s_Not_Available_802403f2,uVar12);
        break;
      }
      goto switchD_6808ded0_caseD_2;
    case 6:
    case 7:
    case 0xc:
    case 0xd:
    case 0xe:
switchD_6808ded0_caseD_6:
      if (uVar10 != 0) {
        if ((int)uVar10 < 2) {
          if (uVar10 != 1) {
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
      if (1 < (int)uVar10) goto switchD_6808dfb4_caseD_4;
      if (uVar10 == 1) goto LAB_6808e660;
      iVar9 = FUN_6809ef98(0x82e01144,0x36,0);
      if ((iVar9 == 2) || (iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar9 != 0))
      goto switchD_6808dfb4_caseD_9;
    }
switchD_6808ded0_caseD_8:
    iVar9 = FUN_6809f9e0(0x2a);
    if ((iVar9 != 0) &&
       ((DAT_82e0e755 == 2 && (iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 == 2)))) {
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
        if ((1 < iVar9) && ((iVar6 = FUN_6809ee20(), 2 < iVar9 - 2U || (iVar6 == 0))))
        goto switchD_6808dfb4_caseD_4;
        break;
      case 4:
      case 0xc:
      case 0xd:
        if (0 < iVar9) {
switchD_6808ded0_caseD_2:
          uVar12 = FUN_68099ae8(0);
LAB_6808e4da:
          FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar12);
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
          uVar12 = FUN_68099ae8(0);
          FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar12);
          return 1;
        }
      }
    }
    bVar4 = DAT_82e0e755;
    iVar9 = FUN_6809f9e0(0x2a);
    if ((((iVar9 != 0) && ((iVar9 = FUN_6809be40(), iVar9 == 0xd && (param_2 < 0x14)))) &&
        (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar4)))))) ||
       ((iVar9 = FUN_6809f9e0(0x2a), iVar9 != 0 &&
        (((iVar9 = FUN_6809be40(), iVar9 == 0xe && (param_2 < 0x14)) &&
         ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
    iVar9 = FUN_6809f9e0(0x2a);
    if (((iVar9 == 0) && (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar9)) &&
       (iVar9 = FUN_680fab78(param_1,1,param_2,param_3), iVar9 != 0)) {
      return 1;
    }
    iVar9 = prj_get_param(0x82e2cd08,0,0);
    iVar6 = FUN_6809f9e0(0x22);
    if (iVar6 != 0) {
      FUN_680a6c40(0x11,param_2 + iVar9 * 0x10);
      return 1;
    }
    iVar6 = FUN_6809f9e0(0x19);
    if ((iVar6 != 0) &&
       ((iVar6 = FUN_6809be40(), iVar6 == 4 || (iVar6 = FUN_6809be40(), iVar6 == 0x10)))) {
LAB_6808ddda:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      return 1;
    }
    iVar6 = FUN_6809f9e0(0x31);
    if (iVar6 != 0) {
      iVar6 = FUN_6809be40();
      if ((iVar6 == 1) ||
         ((iVar6 = FUN_6809be40(), iVar6 == 0xe &&
          (((DAT_82e0e755 == 2 && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)) ||
           ((DAT_82e0e755 == 1 && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)))))))) {
LAB_6808e296:
        prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
        if ((((DAT_82e0e755 != 2) ||
             ((iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 != 2 &&
              ((DAT_82e0e755 != 2 || (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 != 1)))))) &&
            ((DAT_82e0e755 != 1 || (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 != 1)))) &&
           (iVar6 = FUN_6809be40(), iVar6 != 0x11)) {
          return 1;
        }
        goto LAB_6808dc52;
      }
      iVar6 = FUN_6809be40();
      if (iVar6 == 0x11) {
        iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((iVar6 == 4) || (iVar6 == 3)) || (iVar7 == 3 && (iVar6 == 2 && uVar10 < 0x80000000)))
        goto LAB_6808e296;
      }
    }
    iVar6 = FUN_6809f9e0(0x19);
    if ((iVar6 != 0) &&
       ((((iVar6 = FUN_6809be40(), iVar6 == 1 && (DAT_82e0e755 == 2)) &&
         (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 2)) ||
        ((iVar6 = FUN_6809be40(), iVar6 == 0xe &&
         (((DAT_82e0e755 == 2 && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)) ||
          ((DAT_82e0e755 == 1 && (iVar6 = FUN_6809ef98(0x82e01144,0x36,0), iVar6 == 1)))))))))) {
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
      uVar12 = FUN_6809eaa8(iVar9);
      thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar12,param_2 + 1);
      uVar12 = FUN_68099ae8(0);
      FUN_68099ab0(aiStack_4c,uVar12);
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
                (iVar9 = FUN_6809be40(), iVar9 == 0x27)) || (iVar9 = FUN_6809be40(), iVar9 == 0x1e))
              )))) {
            iVar9 = sys_get(&DAT_80591adc,0xac,0);
            uVar12 = 0x4b;
            if (iVar9 == 0) {
              uVar12 = 0x4a;
            }
            FUN_6809e748(0x82dfd314,uVar12,0);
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
            uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
            iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar8 >> 4) + 0x17,0xffffffff);
            if (iVar9 == 0) {
              uVar12 = 0x21;
            }
            else {
              uVar12 = 0x71;
            }
            FUN_6809e748(0x82dfd314,uVar12,0);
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
              uVar12 = 2;
              if (iVar9 == 2) {
                uVar12 = 3;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar12,0);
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
                uVar8 = sys_get(&DAT_80591adc,9,iVar9 == 0x11);
                if (iVar9 == 0x11) {
                  if (uVar8 < 3) {
                    uVar8 = *(uint *)(&DAT_6808f238 + uVar8 * 4);
                  }
                }
                else {
                  uVar8 = (uint)(uVar8 == 0) << 1;
                }
                FUN_680a6c90(&DAT_82dffc88,0x46,uVar8,0);
                FUN_68099628(&DAT_80591adc,9,uVar8,iVar9 == 0x11);
                FUN_680a29c8(0x833b8504);
                iVar9 = FUN_6809be40();
                bVar1 = iVar9 == 0x11;
                uVar12 = sys_get(&DAT_80591adc,9,bVar1);
                FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar12,bVar1);
                ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar1);
                iVar9 = thunk_EXT_FUN_0000f562(&iStack_84);
                *(undefined2 *)((int)&iStack_84 + iVar9) = 0x20;
                uVar12 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
                FUN_68031b08(uVar12,3,0x46,0x5dc);
                return 1;
              }
              iVar9 = sys_get(&DAT_80591adc,9,0);
              uVar12 = 2;
              if (iVar9 == 2) {
                uVar12 = 3;
              }
              FUN_68099628(&DAT_80591adc,9,(uint)(iVar9 != 2) << 1,0);
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar12,0);
              FUN_680a29c8(0x833b8504);
            }
            uStack_28 = 0;
            uStack_2c = 0x460003;
            uVar12 = FUN_6809f890(0x82e02518,&uStack_2c);
            FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar12);
            FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
            thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
            uVar12 = FUN_68099ae8(0);
            uVar13 = 0x46;
LAB_6808f11c:
            FUN_68031b08(aiStack_4c,3,uVar13,uVar12);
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
            iVar6 = iVar9 + 1;
            if (2 < iVar9) {
              iVar6 = 0;
            }
            FUN_680a6c90(&DAT_82dffc88,0x45,iVar6,0);
            FUN_68099628(&DAT_80591adc,0xb,iVar6,bVar1);
            FUN_680a29c8(0x833b8504);
            if (DAT_82e0e755 == 1) {
              post_cmd(0x14,0,0);
            }
            thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar6,bVar1);
            uStack_2c = 0x450003;
            uStack_28 = 0;
            uVar12 = FUN_6809f890(0x82e02518,&uStack_2c);
            FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar12);
            FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
            thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
            uVar12 = FUN_68099ae8(0);
            uVar13 = 0x45;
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
             (((((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x1f)) ||
                (iVar9 = FUN_6809be40(), iVar9 == 0xe)) ||
               ((iVar9 = FUN_6809be40(), iVar9 == 4 || (iVar9 = FUN_6809be40(), iVar9 == 0x18)))) ||
              ((iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar9 ||
               ((iVar9 = FUN_6809be40(), iVar9 == 0x27 || (iVar9 = FUN_6809be40(), iVar9 == 0x1c))))
              )))) {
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
            iVar6 = FUN_6809be40();
            if (iVar9 == 0) {
              if ((((iVar6 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x17)) &&
                  (iVar9 = FUN_6809be40(), iVar9 != 0xe)) &&
                 (((iVar9 = FUN_6809be40(), iVar9 != 4 && (iVar9 = FUN_6809be40(), iVar9 != 5)) &&
                  (iVar9 = FUN_6809be40(), iVar9 != 0x1f)))) {
                return 1;
              }
            }
            else if (((iVar6 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x17)) &&
                    ((iVar9 = FUN_6809be40(), iVar9 != 0xe &&
                     ((iVar9 = FUN_6809be40(), iVar9 != 4 && (iVar9 = FUN_6809be40(), iVar9 != 5))))
                    )) {
              iVar9 = FUN_6809be40();
              if (iVar9 == 0x11) {
                iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
                uVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
                iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
                if (((iVar9 == 4) || (iVar9 == 3)) ||
                   (iVar6 == 3 && (iVar9 == 2 && uVar8 < 0x80000000))) goto LAB_6808ebe6;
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
        if (_DAT_80245a00 == 0xffffffff) {
          return 1;
        }
        FUN_68093690(_DAT_80245a00,param_3,1);
        return 1;
      }
      iVar9 = FUN_6809b930(0x82e0b71c);
      if (iVar9 != 0) {
switchD_6808dfb4_caseD_9:
        uVar12 = FUN_68099ae8(0);
LAB_6808dfd0:
        FUN_68099ab0(s_Not_Available_802403f2,uVar12);
        return 1;
      }
      if (param_3 < 5) {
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
        uVar12 = FUN_68099ae8(0);
        FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar12);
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
      uVar12 = FUN_68099ae8(0);
      FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar12);
      return 1;
    }
    uVar10 = param_2;
    if (bVar1) goto LAB_6808eada;
    if ((uint)((int)param_2 % 4) < 2) {
      uVar12 = 0xc3;
LAB_6808e814:
      uVar10 = prm_get(&DAT_82e009d0,uVar12,0xffffffff);
    }
    else {
      if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
        uVar12 = 0xc4;
        goto LAB_6808e814;
      }
      uVar10 = 0xffffffff;
    }
    iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar9 == 0 || uVar8 != 0) {
      iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar9 == 6) {
        iVar9 = prj_get_param(0x82e2cd08,0,0);
        uVar10 = param_2 + iVar9 * 0x10;
      }
      else {
        prj_set_param(0x82e2cd08,1,param_2,0);
        uVar10 = prj_get_param(0x82e2cd08,1,0);
        if (uVar10 != param_2) goto LAB_6808eba4;
        uVar10 = (**(code **)(*param_1 + 0x14c))(param_1);
      }
    }
    else {
      FUN_680963c8(uVar10 & ~((int)uVar10 >> 0x1f),aiStack_4c,&iStack_84);
      prj_set_param(0x82e2cd08,0,aiStack_4c[0],0);
      prj_set_param(0x82e2cd08,1,iStack_84,0);
      iVar9 = iStack_84;
      iVar6 = prj_get_param(0x82e2cd08,1,0);
      if (iVar9 != iVar6) {
LAB_6808eba4:
        thunk_EXT_FUN_0000e668(0x80240343);
        return 1;
      }
      uVar10 = (**(code **)(*param_1 + 0x14c))();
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
    if (iVar9 == 0 || uVar8 != 0) {
      *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar10;
      FUN_68093690(uVar10,param_3,1);
      _DAT_80245a00 = uVar10;
      iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar9 == 0)) &&
          (iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar9 == 0)) &&
         (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
        FUN_680f9728(0,uVar10);
      }
    }
    else {
      FUN_68093690(param_2,param_3,1);
    }
    prm_get(&DAT_82e009d0,0x7c,0xffffffff);
    _DAT_802496f0 = _DAT_802496f0 | 0x12;
    return 1;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0x69c);
  if ((uVar8 != 0) || (uVar8 = FUN_6809d028(), (int)uVar8 < 1)) {
    return uVar8;
  }
  if ((char)param_1[0x69b] == '\0') {
    uVar10 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar9 = FUN_6809b930(0x82e0b71c);
    if ((iVar9 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
      return 1 << DAT_82e0b81d;
    }
    iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar10 >> 4) + 0x17,0xffffffff);
    if (iVar9 == 0) {
      iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar9 == 0) {
        iVar9 = (uVar10 >> 4) + 0x21;
        UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 0x18);
        goto LAB_680cb054;
      }
      goto LAB_680cb04c;
    }
    uVar8 = 0x71;
  }
  else {
    FUN_680a8190(&DAT_82dffc88,0x31,0);
    iVar9 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if (iVar9 == -1) {
      FUN_680a8190(&DAT_82dffc88,0x7a,0);
    }
    sVar5 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    iVar9 = FUN_6809b930(0x82e0b71c);
    if ((iVar9 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
      return 1 << DAT_82e0b81d;
    }
    iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(int)(short)(sVar5 + 0x17),0xffffffff);
    if (iVar9 == 0) {
      iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar9 == 0) {
        iVar9 = (int)(short)(sVar5 + 0x21);
        UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 0x18);
        goto LAB_680cb054;
      }
LAB_680cb04c:
      iVar9 = 10;
      UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 0x18);
LAB_680cb054:
                    /* WARNING: Could not recover jumptable at 0x680cb060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*UNRECOVERED_JUMPTABLE)(&DAT_82e009d0,iVar9,(uVar8 / 100) * 100,0xffffffff);
      return uVar8;
    }
    uVar8 = 0x72;
  }
  if (0x79 < uVar8) {
    return 0x82dfd314;
  }
  if ((((*(int *)(uVar8 * 0x28 + -0x7fe08570) == 9) || (uVar8 == 9 || uVar8 == 0x38)) ||
      (uVar8 == 0x36)) && (iVar9 = FUN_67fe4b88(), iVar9 == -1)) {
    return 0;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  _DAT_82dfd318 = uVar8;
  if (piRam82dfd3d8 != (int *)0x0) {
    (**(code **)(*piRam82dfd3d8 + 4))();
    piRam82dfd3d8 = (int *)0x0;
  }
  bVar1 = false;
  uRam82dfd438 = 0;
  uRam82dfd454 = 0;
  if (piRam82dfd43c != (int *)0x0) {
    (**(code **)(*piRam82dfd43c + 4))();
    piRam82dfd43c = (int *)0x0;
  }
  uRam82dfd329 = 0;
  uRam82dfd3c4 = 0;
  uVar12 = *(undefined4 *)(uVar8 * 0x28 + -0x7fe08570);
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar13 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(uVar12) {
  case 0:
  case 1:
  case 2:
    bVar2 = true;
    bVar1 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar1 = true;
    bVar2 = false;
LAB_6809e8bc:
    uRam82dfd329 = 1;
    uVar13 = 0x47;
    bVar3 = false;
    break;
  case 4:
    uRam82dfd329 = 0;
    goto joined_r0x6809e8a8;
  case 5:
  case 8:
    break;
  default:
    bVar3 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar13 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar13 = 0x47;
    bVar1 = false;
    bVar3 = true;
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    goto joined_r0x6809e8a8;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
joined_r0x6809e8a8:
    if ((uVar8 & 0xffffffbf) == 0x37) goto LAB_6809ea7a;
    goto LAB_6809ea66;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
    goto joined_r0x6809eaa4;
  }
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (uVar8 - 1 < 3) {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uRam82dfd3f8 = 0x45;
      uRam82dfd3f4 = 0x54495257;
LAB_6809e96c:
      FUN_6809e710(0x82dfd3dc,uVar13,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
  }
  else {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar10 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar10 & 0xff00,0x4b4f);
      goto LAB_6809e96c;
    }
  }
  iRam82dfd3c8 = 0;
  if (bVar1) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    uVar13 = 0xd;
LAB_6809e9b0:
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0;
      uRam82dfd458 = 0x54495845;
      FUN_6809e710(0x82dfd440,uVar13,0x2c);
LAB_6809ea48:
      FUN_6809e730(0x82dfd440,0x2a,0xc);
      uRam82dfd450 = 1;
    }
LAB_6809ea52:
    if (!bVar3) {
      iRam82dfd3c8 = 1;
    }
  }
  else if (bVar2) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0x45;
      uRam82dfd45d = 0x4c;
      uRam82dfd458 = 0x434e4143;
      FUN_6809e710(0x82dfd440,0xd,0x2c);
      goto LAB_6809ea48;
    }
    goto LAB_6809ea52;
  }
switchD_6809e82c_caseD_d:
joined_r0x6809eaa4:
  if ((uVar8 & 0xffffffbf) != 0x37) {
LAB_6809ea66:
    iVar9 = iRam82dfd3c8 * 100;
    *(undefined4 *)(iVar9 + -0x7d202c2c) = 1;
    *(undefined1 *)(iVar9 + -0x7d202c14) = 1;
  }
LAB_6809ea7a:
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  uRam82dfd3c0 = uVar12;
  uVar8 = FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return uVar8;
}

