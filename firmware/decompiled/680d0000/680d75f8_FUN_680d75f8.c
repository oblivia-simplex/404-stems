// FUN_680d75f8 @ 0x680d75f8 (698 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_680d75f8(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_20;
  undefined *puStack_1c;
  
  iVar10 = FUN_68093ee0();
  if (iVar10 == 0) {
    puVar11 = (undefined *)FUN_680898c8(param_1,1,param_2);
    if (puVar11 == (undefined *)0x0) {
      cVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if (cVar3 == '\x05') {
        iVar10 = *(int *)(((int)param_2 % 0x10) * 4 + -0x7fe55ee0);
        if ((5 < _DAT_82e00ae8 - 1U) ||
           (puVar11 = (undefined *)0x0,
           *(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54c50) +
                    (((iVar10 - _DAT_82e009fc) - _DAT_82e00aec) + 0x18) % 0xc) != '\0')) {
          iVar5 = FUN_6809f9e0(0x11);
          puVar11 = (undefined *)FUN_680a8190(&DAT_82dffc88,0x7e,0);
          if (iVar5 == 0) {
            if (puVar11 != (undefined *)0x6) {
              iVar5 = iVar10 - _DAT_82e009fc;
              uStack_28 = 0xffffffff;
              FUN_680990b0(&DAT_82e009d0,0x9b,&puStack_20,&puStack_1c);
              puVar11 = puStack_20;
              if (((int)puStack_20 <= iVar5) && (puVar11 = puStack_1c, iVar5 <= (int)puStack_1c)) {
                uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
                func_0x6801c1f8(uVar6,iVar5 + 0xd);
                sVar4 = (short)_DAT_82e009fc;
                uVar6 = 8;
                goto LAB_680d77d4;
              }
            }
          }
          else if (puVar11 != (undefined *)0x8) {
            iVar5 = iVar10 - _DAT_82e009fc;
            uStack_28 = 0xffffffff;
            FUN_680990b0(&DAT_82e009d0,0x9b,&puStack_20,&puStack_1c);
            puVar11 = puStack_20;
            if (((int)puStack_20 <= iVar5) && (puVar11 = puStack_1c, iVar5 <= (int)puStack_1c)) {
              uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
              FUN_680a6c40(0x12,uVar6);
              sVar4 = (short)_DAT_82e009fc;
              uVar6 = 6;
LAB_680d77d4:
              FUN_680a6c90(&DAT_82dffc88,0x7e,uVar6,(int)(short)((short)iVar10 - sVar4));
              uStack_28 = 0x5dc;
              puVar11 = (undefined *)FUN_680f9a50(param_1,3,0x7e,0xffffffff);
              return puVar11;
            }
          }
        }
      }
      else {
        uStack_28 = 0xffffffff;
        FUN_680990b0(&DAT_82e009d0,0x9b,&puStack_20,&puStack_1c);
        iVar10 = *(int *)(((int)param_2 % 0x10) * 4 + -0x7fe55ee0);
        puVar11 = (undefined *)(iVar10 - _DAT_82e009fc);
        if (((int)puStack_20 <= (int)puVar11) && ((int)puVar11 <= (int)puStack_1c)) {
          puVar11 = (undefined *)FUN_6809f9e0(0x2a);
          if (puVar11 == (undefined *)0x0) {
            if ((5 < _DAT_82e00ae8 - 1U) ||
               (puVar11 = (undefined *)0x0,
               *(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54c50) +
                        (((iVar10 - _DAT_82e009fc) - _DAT_82e00aec) + 0x18) % 0xc) != '\0')) {
              param_1[0x837] = (uint)DAT_82e0e755;
              iVar10 = FUN_6809ef98(0x82e01144,0x36,0);
              if (((iVar10 == 1) && (param_1[0x837] == 1)) &&
                 ((param_2 != 0x13 || (iVar10 = sys_get(&DAT_80591adc,0xd6,0), iVar10 != 1)))) {
                post_cmd(0x17,0,0);
              }
              FUN_6808d878(param_1,1,param_2,param_3);
              FUN_680d84b0(param_1,param_2);
              _DAT_802496f0 = _DAT_802496f0 | 2;
              return &DAT_802496f0;
            }
          }
          else if ((param_2 < 0x10) &&
                  (puVar11 = (undefined *)(1 << (param_2 & 0xff)), ((uint)puVar11 & 0x8403) != 0)) {
            puVar11 = (undefined *)FUN_6808d878(param_1,1,param_2,param_3);
            return puVar11;
          }
        }
      }
    }
    return puVar11;
  }
  if ((param_2 == 0x13) && (iVar5 = FUN_6809f9e0(0x31), iVar10 = _DAT_82e4e958, iVar5 != 0)) {
    uVar6 = FUN_68099ae8(0);
    if (iVar10 == 0) {
      FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar6);
      _DAT_82e4e958 = 1;
    }
    else {
      FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar6);
      _DAT_82e4e958 = 0;
    }
  }
  uStack_64 = 0x320000;
  uStack_60 = 0xffff;
  FUN_6809f890(0x82e02518,&uStack_64);
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar10 == 0) || (iVar10 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar10 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_6809f9e0(0x2a);
    uVar7 = uVar7 ^ 1;
  }
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar7 == 0) && (iVar10 != 0)) {
    iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar7 = (uint)(iVar10 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar10 = 0;
    do {
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar5 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar5 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808dd8a;
        break;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x200);
  }
  iVar10 = FUN_6809f9e0(0x31);
  if (iVar10 != 0) {
    if (_DAT_8059259c != 0) {
      iVar10 = 0;
      do {
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar5 == 0) {
          _DAT_8059259c = 0;
          iVar10 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar5 == _DAT_8059259c) goto LAB_6808da02;
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x200);
    }
    iVar10 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar10 == 1) || (iVar10 = FUN_6809be40(), iVar10 == 4 || uVar7 != 0)) ||
       (iVar10 = FUN_6809be40(), iVar10 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar10 = FUN_6809ef98(0x82e01144,0x36,0), iVar10 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar10 = FUN_6809ef98(0x82e01144,0x36,0), iVar10 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar10 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar10 != 1 && uVar7 == 0) {
            return (undefined *)0x1;
          }
        }
        else if (uVar7 == 0) {
          return (undefined *)0x1;
        }
      }
      iVar10 = prj_get_param(0x82e2cd08,0,0);
      goto LAB_6808dc52;
    }
  }
  iStack_84 = 0x320000;
  uStack_80 = 0xffff;
  iVar10 = FUN_6809f890(0x82e02518,&iStack_84);
  if (_DAT_805925a4 != 0) {
    iVar5 = FUN_6809be40();
    if (iVar5 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar10 = FUN_680a4788();
      if (iVar10 != 0) {
        return (undefined *)0x1;
      }
      sVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar10 = prm_get(&DAT_82e009d0,0xf8,(int)sVar4);
      uVar6 = prj_get_param(0x82e2cd08,0,0);
      sVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar10 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar4);
        uVar6 = FUN_6809eaa8(uVar6);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar6,param_2 + 1);
        uVar6 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar6);
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar6,1);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar12 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,(int)sVar4);
        uVar6 = FUN_6809eaa8(uVar6);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Unmute__s____d_6808e924,uVar6,param_2 + 1);
        uVar6 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar6);
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar6,0);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar12 = 0;
      }
      FUN_68007658(0,uVar12,uVar6,10);
      return (undefined *)0x1;
    }
    iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar5 == 4) || (iVar5 == 3)) ||
       ((iVar9 == 3 && (iVar5 == 2 && uVar8 < 0x80000000) ||
        (iVar5 = FUN_6809be40(), iVar10 == 0x25 && iVar5 == 0x1f)))) goto LAB_6808db6c;
  }
  iVar10 = FUN_6809f9e0(0x24);
  if (iVar10 != 0) {
    iVar10 = FUN_6809be40();
    if ((iVar10 == 0x22) || (iVar10 = FUN_6809be40(), iVar10 == 0x36)) {
LAB_6808db56:
      FUN_680fa7d8(iVar10,1,param_2);
      return (undefined *)0x1;
    }
    if (_DAT_8059259c != 0) {
      iVar10 = 0;
      do {
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar5 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar5 == _DAT_8059259c) {
          if (*(int *)(iVar5 + 0x1b18) == 0) {
            iVar5 = FUN_6809be40();
            iVar10 = 1;
            if (iVar5 == 1) goto LAB_6808db56;
          }
          break;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x200);
    }
  }
  iVar10 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (((iVar10 < 5) && (iVar10 = FUN_6809f9e0(0x2a), iVar10 == 0)) &&
     (iVar10 = FUN_680f9b88(param_1,1,param_2), iVar10 != 0)) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    return (undefined *)0x1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar10 = 0;
    do {
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar5 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar5 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6809f9e0(0x2a);
          goto LAB_6808de40;
        }
        break;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x200);
  }
  iVar10 = FUN_6809f9e0(0x31);
  if ((iVar10 != 0) && (iVar10 = FUN_6809be40(), iVar10 == 1)) goto LAB_6808ddda;
  FUN_6809f9e0(0x2a);
LAB_6808de40:
  if (_DAT_8059259c != 0) {
    iVar10 = 0;
    do {
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar5 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar5 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d408(_DAT_8059259c,param_2,param_3);
          return (undefined *)0x1;
        }
        break;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x200);
  }
  iVar10 = FUN_6809f9e0(0x2a);
  if ((iVar10 == 0) || (iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar10 < 1))
  goto switchD_6808ded0_caseD_8;
  uVar8 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0:
    if ((uVar8 - 2 < 3) || ((uVar8 < 7 && ((1 << (uVar8 & 0xff) & 0x43U) != 0)))) break;
    goto switchD_6808ded0_caseD_2;
  case 1:
    if (2 < uVar8 - 2) {
      uVar6 = FUN_68099ae8(0);
      if (4 < (int)uVar8) goto LAB_6808dfd0;
      goto LAB_6808e4da;
    }
    break;
  case 2:
  case 5:
    goto switchD_6808ded0_caseD_2;
  case 3:
    iVar10 = FUN_6809ee20();
    if (iVar10 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar8 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar8 < 1) {
      iVar10 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar10 != 0) goto switchD_6808dfb4_caseD_4;
      iVar10 = FUN_680839b0(0x82e0d660);
      if (iVar10 != 0) goto switchD_6808dfb4_caseD_9;
      iVar10 = FUN_6809be40();
      if (iVar10 != 0x11) {
        return (undefined *)0x1;
      }
      iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar10 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      uVar6 = FUN_68099ae8(0);
      FUN_68099ab0(s_Not_Available_802403f2,uVar6);
      break;
    }
    goto switchD_6808ded0_caseD_2;
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xe:
switchD_6808ded0_caseD_6:
    if (uVar8 != 0) {
      if ((int)uVar8 < 2) {
        if (uVar8 != 1) {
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
    if (1 < (int)uVar8) goto switchD_6808dfb4_caseD_4;
    if (uVar8 == 1) goto LAB_6808e660;
    iVar10 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar10 == 2) || (iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar10 != 0))
    goto switchD_6808dfb4_caseD_9;
  }
switchD_6808ded0_caseD_8:
  iVar10 = FUN_6809f9e0(0x2a);
  if ((iVar10 != 0) &&
     ((DAT_82e0e755 == 2 && (iVar10 = FUN_6809ef98(0x82e01144,0x36,0), iVar10 == 2)))) {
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
  iVar10 = FUN_6809f9e0(0x2a);
  if (((iVar10 != 0) && (iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar10 == -1)) &&
     ((DAT_82e0e755 != 2 || (iVar10 = FUN_6809ef98(0x82e01144,0x36,0), iVar10 != 2)))) {
    iVar10 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 3:
      if ((1 < iVar10) && ((iVar5 = FUN_6809ee20(), 2 < iVar10 - 2U || (iVar5 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar10) {
switchD_6808ded0_caseD_2:
        uVar6 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar6);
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
      if (1 < iVar10) goto switchD_6808dfb4_caseD_4;
      if (iVar10 == 1) {
LAB_6808e660:
        uVar6 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar6);
        return (undefined *)0x1;
      }
    }
  }
  bVar2 = DAT_82e0e755;
  iVar10 = FUN_6809f9e0(0x2a);
  if ((((iVar10 != 0) && ((iVar10 = FUN_6809be40(), iVar10 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar2)))))) ||
     ((iVar10 = FUN_6809f9e0(0x2a), iVar10 != 0 &&
      (((iVar10 = FUN_6809be40(), iVar10 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar10 = FUN_6809f9e0(0x2a);
  if (((iVar10 == 0) && (iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar10)) &&
     (iVar10 = FUN_680fab78(param_1,1,param_2,param_3), iVar10 != 0)) {
    return (undefined *)0x1;
  }
  iVar10 = prj_get_param(0x82e2cd08,0,0);
  iVar5 = FUN_6809f9e0(0x22);
  if (iVar5 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar10 * 0x10);
    return (undefined *)0x1;
  }
  iVar5 = FUN_6809f9e0(0x19);
  if ((iVar5 != 0) &&
     ((iVar5 = FUN_6809be40(), iVar5 == 4 || (iVar5 = FUN_6809be40(), iVar5 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return (undefined *)0x1;
  }
  iVar5 = FUN_6809f9e0(0x31);
  if (iVar5 != 0) {
    iVar5 = FUN_6809be40();
    if ((iVar5 == 1) ||
       ((iVar5 = FUN_6809be40(), iVar5 == 0xe &&
        (((DAT_82e0e755 == 2 && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)) ||
         ((DAT_82e0e755 == 1 && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)))))))) {
LAB_6808e296:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((((DAT_82e0e755 != 2) ||
           ((iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 1)))))) &&
          ((DAT_82e0e755 != 1 || (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 1)))) &&
         (iVar5 = FUN_6809be40(), iVar5 != 0x11)) {
        return (undefined *)0x1;
      }
      goto LAB_6808dc52;
    }
    iVar5 = FUN_6809be40();
    if (iVar5 == 0x11) {
      iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar5 == 4) || (iVar5 == 3)) || (iVar9 == 3 && (iVar5 == 2 && uVar8 < 0x80000000)))
      goto LAB_6808e296;
    }
  }
  iVar5 = FUN_6809f9e0(0x19);
  if ((iVar5 != 0) &&
     ((((iVar5 = FUN_6809be40(), iVar5 == 1 && (DAT_82e0e755 == 2)) &&
       (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 2)) ||
      ((iVar5 = FUN_6809be40(), iVar5 == 0xe &&
       (((DAT_82e0e755 == 2 && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)) ||
        ((DAT_82e0e755 == 1 && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)))))))))) {
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
    uVar6 = FUN_6809eaa8(iVar10);
    thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar6,param_2 + 1);
    uVar6 = FUN_68099ae8(0);
    FUN_68099ab0(aiStack_4c,uVar6);
    return (undefined *)0x1;
  }
  iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar10 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar10 = FUN_6809f9e0(0x2a);
  if (iVar10 != 0) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar10 == 0) {
      switch(param_2) {
      case 0:
        if ((param_3 != 0) &&
           (((((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 5)) ||
              ((iVar10 = FUN_6809be40(), iVar10 == 0x10 ||
               ((iVar10 = FUN_6809be40(), iVar10 == 8 || (iVar10 = FUN_6809be40(), iVar10 == 0xe))))
              )) || (iVar10 = FUN_6809be40(), iVar10 == 4)) ||
            ((((iVar10 = FUN_6809be40(), iVar10 == 0x18 ||
               (iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar10)) ||
              (iVar10 = FUN_6809be40(), iVar10 == 0x27)) ||
             (iVar10 = FUN_6809be40(), iVar10 == 0x1e)))))) {
          iVar10 = sys_get(&DAT_80591adc,0xac,0);
          uVar6 = 0x4b;
          if (iVar10 == 0) {
            uVar6 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar6,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar10 == 0,0);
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
        if (((param_3 != 0) && (iVar10 = FUN_6809be40(), iVar10 == 1)) &&
           (iVar10 = FUN_68087cd0(), iVar10 == 0)) {
          FUN_680a0058(0x32);
          FUN_680a2b80(0x82e01144,0x11,2,0);
          return (undefined *)0x1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar10 = FUN_6809be40(), iVar10 == 1)) {
          uVar7 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar10 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar7 >> 4) + 0x17,0xffffffff);
          if (iVar10 == 0) {
            uVar6 = 0x21;
          }
          else {
            uVar6 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar6,0);
          return (undefined *)0x1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 0x11)))) {
          FUN_680a0058(0x1b);
          return (undefined *)0x1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 0x11)))) {
          FUN_680a0058(0x1a);
          return (undefined *)0x1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar10 = FUN_6809be40();
          if (iVar10 == 0x16) {
            iVar10 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar6 = 2;
            if (iVar10 == 2) {
              uVar6 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar6,0);
            iVar10 = sys_get(&DAT_80591adc,9,0);
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar10 != 2) << 1,0);
            FUN_680a29c8(0x833b8504);
          }
          else {
            iVar10 = FUN_6809be40();
            if (((iVar10 != 0xd) && (iVar10 = FUN_6809be40(), iVar10 != 0xe)) &&
               ((iVar10 = FUN_6809be40(), iVar10 != 0xf &&
                ((iVar10 = FUN_6809be40(), iVar10 != 1 ||
                 (iVar10 = FUN_6809ef98(0x82e01144,0x36,0), iVar10 != 2)))))) {
              iVar10 = FUN_6809be40();
              uVar7 = sys_get(&DAT_80591adc,9,iVar10 == 0x11);
              if (iVar10 == 0x11) {
                if (uVar7 < 3) {
                  uVar7 = *(uint *)(&DAT_6808f238 + uVar7 * 4);
                }
              }
              else {
                uVar7 = (uint)(uVar7 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar7,0);
              FUN_68099628(&DAT_80591adc,9,uVar7,iVar10 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar10 = FUN_6809be40();
              bVar1 = iVar10 == 0x11;
              uVar6 = sys_get(&DAT_80591adc,9,bVar1);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar6,bVar1);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar1);
              iVar10 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar10) = 0x20;
              uVar6 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar6,3,0x46,0x5dc);
              return (undefined *)0x1;
            }
            iVar10 = sys_get(&DAT_80591adc,9,0);
            uVar6 = 2;
            if (iVar10 == 2) {
              uVar6 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar10 != 2) << 1,0);
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar6,0);
            FUN_680a29c8(0x833b8504);
          }
          uStack_28 = (uint)uStack_28._2_2_ << 0x10;
          uStack_2c = 0x460003;
          uVar6 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar6);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar6 = FUN_68099ae8(0);
          uVar12 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar12,uVar6);
          return (undefined *)0x1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar10 = FUN_6809be40();
          if (iVar10 != 0xe) {
            FUN_6809be40();
          }
          iVar10 = FUN_6809be40();
          bVar1 = iVar10 == 0x11;
          iVar10 = sys_get(&DAT_80591adc,0xb,bVar1);
          iVar5 = iVar10 + 1;
          if (2 < iVar10) {
            iVar5 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar5,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar5,bVar1);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar5,bVar1);
          uStack_2c = 0x450003;
          uStack_28 = (uint)uStack_28._2_2_ << 0x10;
          uVar6 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar6);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar6 = FUN_68099ae8(0);
          uVar12 = 0x45;
          goto LAB_6808f11c;
        }
        break;
      case 10:
        if (param_3 != 0) goto LAB_6808ee38;
        break;
      case 0xb:
        goto switchD_6808e194_caseD_b;
      case 0xc:
        iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar10 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar10 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,0,0);
          FUN_680a0058(0x2d);
          return (undefined *)0x1;
        }
        break;
      case 0xd:
        iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) &&
           (iVar10 = FUN_68087cd0(), iVar10 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar10 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar10 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,1,0);
          FUN_680a0058(0x2e);
          return (undefined *)0x1;
        }
        break;
      case 0xe:
        iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar10 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar10 != -1) {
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
        iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) {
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
           ((((((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 0x1f))
               || (iVar10 = FUN_6809be40(), iVar10 == 0xe)) ||
              ((iVar10 = FUN_6809be40(), iVar10 == 4 || (iVar10 = FUN_6809be40(), iVar10 == 0x18))))
             || (iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar10)) ||
            ((iVar10 = FUN_6809be40(), iVar10 == 0x27 || (iVar10 = FUN_6809be40(), iVar10 == 0x1c)))
            ))) {
          FUN_680a0058(0x17);
          return (undefined *)0x1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 0x1f)) ||
            (iVar10 = FUN_6809be40(), iVar10 == 0x1c)))) {
          FUN_680a0058(0x19);
          return (undefined *)0x1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar10 = FUN_6809ee20();
          iVar5 = FUN_6809be40();
          if (iVar10 == 0) {
            if ((((iVar5 != 1) && (iVar10 = FUN_6809be40(), iVar10 != 0x17)) &&
                (iVar10 = FUN_6809be40(), iVar10 != 0xe)) &&
               (((iVar10 = FUN_6809be40(), iVar10 != 4 && (iVar10 = FUN_6809be40(), iVar10 != 5)) &&
                (iVar10 = FUN_6809be40(), iVar10 != 0x1f)))) {
              return (undefined *)0x1;
            }
          }
          else if (((iVar5 != 1) && (iVar10 = FUN_6809be40(), iVar10 != 0x17)) &&
                  ((iVar10 = FUN_6809be40(), iVar10 != 0xe &&
                   ((iVar10 = FUN_6809be40(), iVar10 != 4 && (iVar10 = FUN_6809be40(), iVar10 != 5))
                   )))) {
            iVar10 = FUN_6809be40();
            if (iVar10 == 0x11) {
              iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar10 == 4) || (iVar10 == 3)) ||
                 (iVar5 == 3 && (iVar10 == 2 && uVar7 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar10 = FUN_6809be40();
            if (((iVar10 != 0x1f) && (iVar10 = FUN_6809be40(), iVar10 != 0x27)) &&
               (iVar10 = FUN_6809be40(), iVar10 != 0x1c)) {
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
        iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((param_3 != 0) && (iVar10 == 1)) {
LAB_6808ee38:
          FUN_680a0058(0x25);
          return (undefined *)0x1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) {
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
    iVar10 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar10 != 1) {
      if (_DAT_80245a00 != 0xffffffff) {
        FUN_68093690(_DAT_80245a00,param_3,1);
        return (undefined *)0x1;
      }
      return (undefined *)0x1;
    }
    iVar10 = FUN_6809b930(0x82e0b71c);
    if (iVar10 != 0) {
switchD_6808dfb4_caseD_9:
      uVar6 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar6);
      return (undefined *)0x1;
    }
    if (param_3 < 5) {
      return (undefined *)0x1;
    }
    iVar10 = FUN_67ff8b88(1);
    if (iVar10 == 0) {
      return (undefined *)0x1;
    }
    iVar10 = FUN_6809be40();
    if ((((iVar10 != 1) && (iVar10 = FUN_6809be40(), iVar10 != 0x11)) &&
        (iVar10 = FUN_6809be40(), iVar10 != 0x17)) && (iVar10 = FUN_6809be40(), iVar10 != 0x18)) {
      return (undefined *)0x1;
    }
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar10 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar10 == 0)) {
      uVar6 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar6);
      return (undefined *)0x1;
    }
    if (DAT_82e0e755 < 2) {
      if ((_DAT_82e0e970 != (int *)0x0) &&
         (iVar10 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar10 != 0)) {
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
    uVar6 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar6);
    return (undefined *)0x1;
  }
  uVar8 = param_2;
  if (bVar1) goto LAB_6808eada;
  if ((uint)((int)param_2 % 4) < 2) {
    uVar6 = 0xc3;
LAB_6808e814:
    uVar8 = prm_get(&DAT_82e009d0,uVar6,0xffffffff);
  }
  else {
    if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
      uVar6 = 0xc4;
      goto LAB_6808e814;
    }
    uVar8 = 0xffffffff;
  }
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar10 == 0 || uVar7 != 0) {
    iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar10 == 6) {
      iVar10 = prj_get_param(0x82e2cd08,0,0);
      uVar8 = param_2 + iVar10 * 0x10;
    }
    else {
      prj_set_param(0x82e2cd08,1,param_2,0);
      uVar8 = prj_get_param(0x82e2cd08,1,0);
      if (uVar8 != param_2) goto LAB_6808eba4;
      uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  else {
    FUN_680963c8(uVar8 & ~((int)uVar8 >> 0x1f),aiStack_4c,&iStack_84);
    prj_set_param(0x82e2cd08,0,aiStack_4c[0],0);
    prj_set_param(0x82e2cd08,1,iStack_84,0);
    iVar10 = iStack_84;
    iVar5 = prj_get_param(0x82e2cd08,1,0);
    if (iVar10 != iVar5) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return (undefined *)0x1;
    }
    uVar8 = (**(code **)(*param_1 + 0x14c))();
    DAT_8059259a = 0;
    _DAT_805925b8 = 0;
    DAT_805925bc = 0;
    uVar13 = aiStack_4c[0] % 5 + 0x25;
    DAT_8059259b = (undefined1)uVar13;
    if (4 < aiStack_4c[0]) {
      *(undefined1 *)((uVar13 & 0xff) + 0x80592593) = 1;
    }
  }
LAB_6808eada:
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar10 == 0 || uVar7 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar8;
    FUN_68093690(uVar8,param_3,1);
    _DAT_80245a00 = uVar8;
    iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar10 == 0)) &&
        (iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar10 == 0)) &&
       (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) {
      FUN_680f9728(0,uVar8);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return (undefined *)0x1;
}

