// FUN_680eda38 @ 0x680eda38 (868 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_680eda38(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [8];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  if ((param_2 != 0x13) && (piVar8 = (int *)param_1[0x69d], piVar8 != (int *)0x0)) {
    if ((int)param_2 < 10) {
      thunk_EXT_FUN_0000e668(0x80241705,param_2 + 1);
      iVar10 = (int)(param_2 + 1) % 10;
      if (piVar8[0xb4] != -1) {
        iVar10 = iVar10 + piVar8[0xb4] * 10;
      }
      if (piVar8[0xb7] <= iVar10) {
        iVar10 = piVar8[0xb7];
      }
      piVar8[0xb4] = iVar10;
      piVar8[0xb5] = piVar8[0xb5] + 1;
                    /* WARNING: Could not recover jumptable at 0x6813d32e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar8 = (int *)(**(code **)(*piVar8 + 0x60))(piVar8);
      return piVar8;
    }
    return piVar8;
  }
  FUN_68087220();
  if (param_2 == 0x13) {
    iVar10 = FUN_68099510();
    param_2 = 0xe;
    if (iVar10 == 0) {
      param_2 = 0xc;
    }
  }
  else if ((param_2 < 8) && (piVar8 = param_1 + 0x69b, *(int *)(*piVar8 + 0x478) == 1)) {
    piVar9 = (int *)FUN_6809f9e0(0x1a);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)FUN_6801d290(param_2);
      if (piVar9 != (int *)0x0) {
        return piVar9;
      }
      iVar10 = FUN_68099510();
      if (param_2 == 0) {
        uVar4 = 10;
        if (iVar10 == 0) {
          uVar4 = 8;
        }
        FUN_6801e030(uVar4,param_3,1);
        iVar10 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
        prm_set(&DAT_82e009d0,0xa5,0,(int)(short)param_1[0x69f]);
        iVar3 = *piVar8;
        if (iVar3 == 0) {
          _DAT_802496f0 = 0xffff;
          return (int *)0x0;
        }
        bVar13 = iVar10 != 0;
      }
      else {
        if (iVar10 == 0) {
          func_0x6801fe18(param_2 & 1 | (param_2 & 0xfe) << 1,param_3);
          iVar10 = FUN_68088970(0x82e2cd08,param_1[0x69f],param_2);
          if (iVar10 != 0) {
            iVar10 = FUN_68095780(0x82e2cd08,param_1[0x69f]);
            iVar3 = iVar10 + param_2 + -1;
            iVar10 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
            prm_set(&DAT_82e009d0,0xa5,iVar3,(int)(short)param_1[0x69f]);
            _DAT_802496f0 = 0xffff;
            if (*piVar8 != 0) {
              FUN_68083ec0(*piVar8,iVar10 != iVar3,1);
              FUN_68095ad8(*piVar8);
            }
          }
        }
        piVar9 = (int *)FUN_68099510();
        if (piVar9 != (int *)0x1) {
          return piVar9;
        }
        func_0x6801fe18((param_2 & 1 | (param_2 & 0xfe) << 1) + 2,param_3);
        iVar10 = FUN_68088970(0x82e2cd08,param_1[0x69f],param_2);
        if (iVar10 == 0) {
          return (int *)0x0;
        }
        iVar10 = FUN_68095780(0x82e2cd08,param_1[0x69f]);
        iVar7 = iVar10 + param_2 + -1;
        iVar10 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
        prm_set(&DAT_82e009d0,0xa5,iVar7,(int)(short)param_1[0x69f]);
        iVar3 = *piVar8;
        if (iVar3 == 0) {
          _DAT_802496f0 = 0xffff;
          return (int *)0x0;
        }
        bVar13 = iVar10 != iVar7;
      }
      _DAT_802496f0 = 0xffff;
      FUN_68083ec0(iVar3,bVar13,1);
      piVar8 = (int *)*piVar8;
      if ((char)piVar8[0x25] != '\0') {
        *(undefined1 *)((int)piVar8 + 0x55) = 1;
      }
      *(undefined1 *)(piVar8 + 0x1e) = 1;
      return piVar8;
    }
    if (param_2 == 0) {
      return piVar9;
    }
    piVar9 = (int *)FUN_68099510();
    if (piVar9 != (int *)0x1) {
      if (piVar9 != (int *)0x0) {
        return piVar9;
      }
      if (param_1[0x69f] == -1) {
        return (int *)0x0;
      }
      iVar10 = func_0x680d4838(&DAT_82e009d0,param_1[0x69f],param_2);
      if (iVar10 == 0) goto LAB_680edd94;
      uVar5 = prm_get(&DAT_82e009d0,0xcf,0xffffffff);
      if (uVar5 == param_2) {
        iVar10 = 0;
LAB_680edcdc:
        prm_set(&DAT_82e009d0,0xcf,iVar10,0xffffffff);
      }
      else if ((int)param_2 < (int)uVar5) {
        iVar10 = uVar5 - 1;
        goto LAB_680edcdc;
      }
      iVar10 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
      prm_set(&DAT_82e009d0,0xa5,0,(int)(short)param_1[0x69f]);
      _DAT_802496f0 = 0xffff;
      if (*piVar8 != 0) {
        FUN_68083ec0(*piVar8,iVar10 != 0,1);
        FUN_68095ad8(*piVar8);
      }
      goto LAB_680edd94;
    }
    if (param_1[0x69f] == -1) {
      return (int *)0x0;
    }
    iVar10 = func_0x680d4838(&DAT_82e009d0,param_1[0x69f],param_2);
    if (iVar10 == 0) goto LAB_680edd94;
    uVar5 = prm_get(&DAT_82e009d0,0xd0,0xffffffff);
    if (uVar5 == param_2) {
      iVar10 = 0;
LAB_680edd3c:
      prm_set(&DAT_82e009d0,0xd0,iVar10,0xffffffff);
    }
    else if ((int)param_2 < (int)uVar5) {
      iVar10 = uVar5 - 1;
      goto LAB_680edd3c;
    }
    iVar10 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
    prm_set(&DAT_82e009d0,0xa5,0,(int)(short)param_1[0x69f]);
    _DAT_802496f0 = 0xffff;
    if (*piVar8 != 0) {
      FUN_68083ec0(*piVar8,iVar10 != 0,1);
      FUN_68095ad8(*piVar8);
    }
LAB_680edd94:
    _DAT_802496f0 = 0xffff;
    return (int *)&DAT_802496f0;
  }
  iVar10 = FUN_68099510();
  piVar8 = (int *)(param_2 & 0xfffffffb);
  if (iVar10 == 0) {
    if (piVar8 != (int *)&NMI) {
      return piVar8;
    }
  }
  else if (piVar8 != (int *)0xa) {
    return piVar8;
  }
  if ((param_2 == 0x13) && (iVar3 = FUN_6809f9e0(0x31), iVar10 = _DAT_82e4e958, iVar3 != 0)) {
    uVar4 = FUN_68099ae8(0);
    if (iVar10 == 0) {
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
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar10 == 0) || (iVar10 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar10 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_6809f9e0(0x2a);
    uVar5 = uVar5 ^ 1;
  }
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar5 == 0) && (iVar10 != 0)) {
    iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar5 = (uint)(iVar10 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar10 = 0;
    do {
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar3 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar3 == _DAT_8059259c) {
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
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar3 == 0) {
          _DAT_8059259c = 0;
          iVar10 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar3 == _DAT_8059259c) goto LAB_6808da02;
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x200);
    }
    iVar10 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar10 == 1) || (iVar10 = FUN_6809be40(), iVar10 == 4 || uVar5 != 0)) ||
       (iVar10 = FUN_6809be40(), iVar10 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar10 = FUN_6809ef98(0x82e01144,0x36,0), iVar10 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar10 = FUN_6809ef98(0x82e01144,0x36,0), iVar10 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar10 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar10 != 1 && uVar5 == 0) {
            return (int *)0x1;
          }
        }
        else if (uVar5 == 0) {
          return (int *)0x1;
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
    iVar3 = FUN_6809be40();
    if (iVar3 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar10 = FUN_680a4788();
      if (iVar10 != 0) {
        return (int *)0x1;
      }
      sVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar10 = prm_get(&DAT_82e009d0,0xf8,(int)sVar2);
      uVar4 = prj_get_param(0x82e2cd08,0,0);
      sVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar10 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar2);
        uVar4 = FUN_6809eaa8(uVar4);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar4,param_2 + 1);
        uVar4 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar4);
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar4,1);
        if (_DAT_805925a4 != 3) {
          return (int *)0x1;
        }
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar11 = 1;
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
          return (int *)0x1;
        }
        uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar11 = 0;
      }
      FUN_68007658(0,uVar11,uVar4,10);
      return (int *)0x1;
    }
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar3 == 4) || (iVar3 == 3)) ||
       ((iVar7 == 3 && (iVar3 == 2 && uVar6 < 0x80000000) ||
        (iVar3 = FUN_6809be40(), iVar10 == 0x25 && iVar3 == 0x1f)))) goto LAB_6808db6c;
  }
  iVar10 = FUN_6809f9e0(0x24);
  if (iVar10 != 0) {
    iVar10 = FUN_6809be40();
    if ((iVar10 == 0x22) || (iVar10 = FUN_6809be40(), iVar10 == 0x36)) {
LAB_6808db56:
      FUN_680fa7d8(iVar10,1,param_2);
      return (int *)0x1;
    }
    if (_DAT_8059259c != 0) {
      iVar10 = 0;
      do {
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar3 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
        if (iVar3 == _DAT_8059259c) {
          if (*(int *)(iVar3 + 0x1b18) == 0) {
            iVar3 = FUN_6809be40();
            iVar10 = 1;
            if (iVar3 == 1) goto LAB_6808db56;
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
    return (int *)0x1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar10 = 0;
    do {
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar3 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar3 == _DAT_8059259c) {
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
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar3 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar3 = FUN_68065c80(param_1 + 0xe,iVar10);
      if (iVar3 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d408(_DAT_8059259c,param_2,param_3);
          return (int *)0x1;
        }
        break;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x200);
  }
  iVar10 = FUN_6809f9e0(0x2a);
  if ((iVar10 == 0) || (iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar10 < 1))
  goto switchD_6808ded0_caseD_8;
  uVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0:
    if ((uVar6 - 2 < 3) || ((uVar6 < 7 && ((1 << (uVar6 & 0xff) & 0x43U) != 0)))) break;
    goto switchD_6808ded0_caseD_2;
  case 1:
    if (2 < uVar6 - 2) {
      uVar4 = FUN_68099ae8(0);
      if (4 < (int)uVar6) goto LAB_6808dfd0;
      goto LAB_6808e4da;
    }
    break;
  case 2:
  case 5:
    goto switchD_6808ded0_caseD_2;
  case 3:
    iVar10 = FUN_6809ee20();
    if (iVar10 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar6 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar6 < 1) {
      iVar10 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar10 != 0) goto switchD_6808dfb4_caseD_4;
      iVar10 = FUN_680839b0(0x82e0d660);
      if (iVar10 != 0) goto switchD_6808dfb4_caseD_9;
      iVar10 = FUN_6809be40();
      if (iVar10 != 0x11) {
        return (int *)0x1;
      }
      iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar10 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return (int *)0x1;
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
    if (uVar6 != 0) {
      if ((int)uVar6 < 2) {
        if (uVar6 != 1) {
          return (int *)0x1;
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
    if (1 < (int)uVar6) goto switchD_6808dfb4_caseD_4;
    if (uVar6 == 1) goto LAB_6808e660;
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
      if ((1 < iVar10) && ((iVar3 = FUN_6809ee20(), 2 < iVar10 - 2U || (iVar3 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar10) {
switchD_6808ded0_caseD_2:
        uVar4 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar4);
        return (int *)0x1;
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
        uVar4 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar4);
        return (int *)0x1;
      }
    }
  }
  bVar1 = DAT_82e0e755;
  iVar10 = FUN_6809f9e0(0x2a);
  if ((((iVar10 != 0) && ((iVar10 = FUN_6809be40(), iVar10 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar1)))))) ||
     ((iVar10 = FUN_6809f9e0(0x2a), iVar10 != 0 &&
      (((iVar10 = FUN_6809be40(), iVar10 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar10 = FUN_6809f9e0(0x2a);
  if (((iVar10 == 0) && (iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar10)) &&
     (iVar10 = FUN_680fab78(param_1,1,param_2,param_3), iVar10 != 0)) {
    return (int *)0x1;
  }
  iVar10 = prj_get_param(0x82e2cd08,0,0);
  iVar3 = FUN_6809f9e0(0x22);
  if (iVar3 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar10 * 0x10);
    return (int *)0x1;
  }
  iVar3 = FUN_6809f9e0(0x19);
  if ((iVar3 != 0) &&
     ((iVar3 = FUN_6809be40(), iVar3 == 4 || (iVar3 = FUN_6809be40(), iVar3 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return (int *)0x1;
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
        return (int *)0x1;
      }
      goto LAB_6808dc52;
    }
    iVar3 = FUN_6809be40();
    if (iVar3 == 0x11) {
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar3 == 4) || (iVar3 == 3)) || (iVar7 == 3 && (iVar3 == 2 && uVar6 < 0x80000000)))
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
    uVar4 = FUN_6809eaa8(iVar10);
    thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar4,param_2 + 1);
    uVar4 = FUN_68099ae8(0);
    FUN_68099ab0(aiStack_4c,uVar4);
    return (int *)0x1;
  }
  iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar10 == 0)) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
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
          uVar4 = 0x4b;
          if (iVar10 == 0) {
            uVar4 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar4,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar10 == 0,0);
          FUN_680a29c8(0x833b8504);
          return (int *)0x1;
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
          return (int *)0x1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar10 = FUN_6809be40(), iVar10 == 1)) {
          uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar10 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar5 >> 4) + 0x17,0xffffffff);
          if (iVar10 == 0) {
            uVar4 = 0x21;
          }
          else {
            uVar4 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar4,0);
          return (int *)0x1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 0x11)))) {
          FUN_680a0058(0x1b);
          return (int *)0x1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 0x11)))) {
          FUN_680a0058(0x1a);
          return (int *)0x1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar10 = FUN_6809be40();
          if (iVar10 == 0x16) {
            iVar10 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar4 = 2;
            if (iVar10 == 2) {
              uVar4 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar4,0);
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
              uVar5 = sys_get(&DAT_80591adc,9,iVar10 == 0x11);
              if (iVar10 == 0x11) {
                if (uVar5 < 3) {
                  uVar5 = *(uint *)(&DAT_6808f238 + uVar5 * 4);
                }
              }
              else {
                uVar5 = (uint)(uVar5 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar5,0);
              FUN_68099628(&DAT_80591adc,9,uVar5,iVar10 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar10 = FUN_6809be40();
              bVar13 = iVar10 == 0x11;
              uVar4 = sys_get(&DAT_80591adc,9,bVar13);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar4,bVar13);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar13);
              iVar10 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar10) = 0x20;
              uVar4 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar4,3,0x46,0x5dc);
              return (int *)0x1;
            }
            iVar10 = sys_get(&DAT_80591adc,9,0);
            uVar4 = 2;
            if (iVar10 == 2) {
              uVar4 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar10 != 2) << 1,0);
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
          uVar11 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar11,uVar4);
          return (int *)0x1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar10 = FUN_6809be40();
          if (iVar10 != 0xe) {
            FUN_6809be40();
          }
          iVar10 = FUN_6809be40();
          bVar13 = iVar10 == 0x11;
          iVar10 = sys_get(&DAT_80591adc,0xb,bVar13);
          iVar3 = iVar10 + 1;
          if (2 < iVar10) {
            iVar3 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar3,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar3,bVar13);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar3,bVar13);
          uStack_2c = 0x450003;
          uStack_28 = 0;
          uVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar4);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar4 = FUN_68099ae8(0);
          uVar11 = 0x45;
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
          return (int *)0x1;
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
          return (int *)0x1;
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
          return (int *)0x1;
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
          return (int *)0x1;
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
          return (int *)0x1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar10 = FUN_6809be40(), iVar10 == 1 || (iVar10 = FUN_6809be40(), iVar10 == 0x1f)) ||
            (iVar10 = FUN_6809be40(), iVar10 == 0x1c)))) {
          FUN_680a0058(0x19);
          return (int *)0x1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar10 = FUN_6809ee20();
          iVar3 = FUN_6809be40();
          if (iVar10 == 0) {
            if ((((iVar3 != 1) && (iVar10 = FUN_6809be40(), iVar10 != 0x17)) &&
                (iVar10 = FUN_6809be40(), iVar10 != 0xe)) &&
               (((iVar10 = FUN_6809be40(), iVar10 != 4 && (iVar10 = FUN_6809be40(), iVar10 != 5)) &&
                (iVar10 = FUN_6809be40(), iVar10 != 0x1f)))) {
              return (int *)0x1;
            }
          }
          else if (((iVar3 != 1) && (iVar10 = FUN_6809be40(), iVar10 != 0x17)) &&
                  ((iVar10 = FUN_6809be40(), iVar10 != 0xe &&
                   ((iVar10 = FUN_6809be40(), iVar10 != 4 && (iVar10 = FUN_6809be40(), iVar10 != 5))
                   )))) {
            iVar10 = FUN_6809be40();
            if (iVar10 == 0x11) {
              iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar10 == 4) || (iVar10 == 3)) ||
                 (iVar3 == 3 && (iVar10 == 2 && uVar5 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar10 = FUN_6809be40();
            if (((iVar10 != 0x1f) && (iVar10 = FUN_6809be40(), iVar10 != 0x27)) &&
               (iVar10 = FUN_6809be40(), iVar10 != 0x1c)) {
              return (int *)0x1;
            }
          }
LAB_6808ebe6:
          FUN_680a0058(0x18);
          return (int *)0x1;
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
          return (int *)0x1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) {
          _DAT_82dffc80 = 3;
          FUN_680a0058(0x35);
          return (int *)0x1;
        }
        break;
      case 0xf:
switchD_6808e194_caseD_f:
        FUN_680a0058(0x36);
        return (int *)0x1;
      }
    }
    return (int *)0x1;
  }
  if (param_2 == 0x13) {
    iVar10 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar10 != 1) {
      if (_DAT_80245a00 != 0xffffffff) {
        FUN_68093690(_DAT_80245a00,param_3,1);
        return (int *)0x1;
      }
      return (int *)0x1;
    }
    iVar10 = FUN_6809b930(0x82e0b71c);
    if (iVar10 != 0) {
switchD_6808dfb4_caseD_9:
      uVar4 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar4);
      return (int *)0x1;
    }
    if (param_3 < 5) {
      return (int *)0x1;
    }
    iVar10 = FUN_67ff8b88(1);
    if (iVar10 == 0) {
      return (int *)0x1;
    }
    iVar10 = FUN_6809be40();
    if ((((iVar10 != 1) && (iVar10 = FUN_6809be40(), iVar10 != 0x11)) &&
        (iVar10 = FUN_6809be40(), iVar10 != 0x17)) && (iVar10 = FUN_6809be40(), iVar10 != 0x18)) {
      return (int *)0x1;
    }
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar10 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar10 == 0)) {
      uVar4 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar4);
      return (int *)0x1;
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
      return (int *)0x1;
    }
switchD_6808dfb4_caseD_4:
    uVar4 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar4);
    return (int *)0x1;
  }
  uVar6 = param_2;
  if (bVar13) goto LAB_6808eada;
  if ((uint)((int)param_2 % 4) < 2) {
    uVar4 = 0xc3;
LAB_6808e814:
    uVar6 = prm_get(&DAT_82e009d0,uVar4,0xffffffff);
  }
  else {
    if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
      uVar4 = 0xc4;
      goto LAB_6808e814;
    }
    uVar6 = 0xffffffff;
  }
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar10 == 0 || uVar5 != 0) {
    iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar10 == 6) {
      iVar10 = prj_get_param(0x82e2cd08,0,0);
      uVar6 = param_2 + iVar10 * 0x10;
    }
    else {
      prj_set_param(0x82e2cd08,1,param_2,0);
      uVar6 = prj_get_param(0x82e2cd08,1,0);
      if (uVar6 != param_2) goto LAB_6808eba4;
      uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  else {
    FUN_680963c8(uVar6 & ~((int)uVar6 >> 0x1f),aiStack_4c,&iStack_84);
    prj_set_param(0x82e2cd08,0,aiStack_4c[0],0);
    prj_set_param(0x82e2cd08,1,iStack_84,0);
    iVar10 = iStack_84;
    iVar3 = prj_get_param(0x82e2cd08,1,0);
    if (iVar10 != iVar3) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return (int *)0x1;
    }
    uVar6 = (**(code **)(*param_1 + 0x14c))();
    DAT_8059259a = 0;
    _DAT_805925b8 = 0;
    DAT_805925bc = 0;
    uVar12 = aiStack_4c[0] % 5 + 0x25;
    DAT_8059259b = (undefined1)uVar12;
    if (4 < aiStack_4c[0]) {
      *(undefined1 *)((uVar12 & 0xff) + 0x80592593) = 1;
    }
  }
LAB_6808eada:
  iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar10 == 0 || uVar5 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar6;
    FUN_68093690(uVar6,param_3,1);
    _DAT_80245a00 = uVar6;
    iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar10 == 0) && (iVar10 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar10 == 0)) &&
        (iVar10 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar10 == 0)) &&
       (iVar10 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar10 == 0)) {
      FUN_680f9728(0,uVar6);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return (int *)0x1;
}

