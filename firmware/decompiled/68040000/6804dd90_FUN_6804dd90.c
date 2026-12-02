// FUN_6804dd90 @ 0x6804dd90 (334 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_6804dd90(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined *puVar16;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [7];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  iVar5 = FUN_6809ef98(0x82e01144,0x5d,0);
  if ((param_2 != 0x13) && (iVar5 == 2)) {
    iVar5 = FUN_68089928(param_1);
    if (iVar5 != 0) goto LAB_6804dec8;
    iVar5 = FUN_6809f9e0(0x2a);
    if (iVar5 == 0) {
      puVar6 = (undefined *)func_0x680899f0(param_2,param_3,1);
    }
    else {
      puVar6 = (undefined *)FUN_68020cb8(param_2,1);
    }
    if (puVar6 != (undefined *)0x0) {
      return puVar6;
    }
  }
  bVar2 = DAT_82e109f5;
  if ((char)DAT_82e109f5 < '\0') {
    if (param_2 == 0x13) {
      iVar5 = FUN_6809ef98(0x82e01144,0x34,0);
      if (iVar5 != 0) {
        puVar6 = (undefined *)FUN_6809d028();
        if (0 < (int)puVar6) {
          if ((int)puVar6 < 0xfa1) {
            puVar6 = (undefined *)0xfa0;
          }
          if (19999 < (int)puVar6) {
            puVar6 = (undefined *)0x4e20;
          }
          uStack_30 = 0;
          (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x1b,&puStack_24,&uStack_28);
          if ((int)uStack_28 < (int)puVar6) {
            puVar6 = uStack_28;
          }
          if ((int)puVar6 < (int)puStack_24) {
            puVar6 = puStack_24;
          }
          iVar5 = FUN_6809b930(0x82e0b71c,0x1374);
          if ((iVar5 == 0) ||
             (puVar12 = (undefined *)(1 << DAT_82e0b81d), ((uint)(1 << DAT_82e0b81d) & 0x7be) == 0))
          {
            puRam82e01178 = puVar6;
            FUN_680a6c90(&DAT_82dffc88,0x7b,1,0);
            DAT_80592360 = 1;
            DAT_833b80f8 = 1;
            _uStack_20 = CONCAT22(uStack_1e,2);
            uVar4 = (**(code **)(iRam82e01144 + 100))(0x82e01144);
            _uStack_20 = CONCAT22(uVar4,uStack_20);
            uStack_1c = 0x1b;
            puVar6 = (undefined *)FUN_680a6c30(0x82e01148);
            puVar12 = puVar6;
            if (0 < (int)puVar6) {
              puVar16 = (undefined *)0x0;
              do {
                puVar11 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)puVar16);
                puVar12 = (undefined *)0x0;
                if (puVar11 != (undefined4 *)0x0) {
                  puVar12 = (undefined *)(**(code **)*puVar11)(puVar11,&uStack_20);
                }
                puVar16 = puVar16 + 1;
              } while (puVar6 != puVar16);
            }
          }
          return puVar12;
        }
        return puVar6;
      }
    }
    else if ((int)param_2 < 0xc) {
      if ((param_2 == 9) && ((undefined *)(param_1[0x6a6] - 3U) < (undefined *)0x2)) {
        return (undefined *)(param_1[0x6a6] - 3U);
      }
      goto LAB_6804dec8;
    }
    puVar6 = (undefined *)FUN_6809f9e0(0x2a);
    if (puVar6 != (undefined *)0x0) {
      return puVar6;
    }
LAB_6804dec8:
    FUN_6808d878(param_1,1,param_2,param_3);
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  }
  iVar5 = FUN_68089928(param_1);
  if ((char)bVar2 < '\x06') {
    if (iVar5 == 0) {
      if (DAT_82e109f4 == '\0') goto LAB_680db688;
      puVar6 = (undefined *)FUN_6809f9e0(0x2a);
      if (puVar6 != (undefined *)0x0) {
        if (0xf < param_2) {
          return puVar6;
        }
        puVar6 = (undefined *)(1 << (param_2 & 0xff));
        if (((uint)puVar6 & 0x880e) == 0) {
          if (param_2 == 0) {
            iVar5 = sys_get(&DAT_80591adc,0xac,0);
            uVar15 = 0x4b;
            if (iVar5 == 0) {
              uVar15 = 0x4a;
            }
            FUN_6809e748(0x82dfd314,uVar15,0);
            FUN_68099628(&DAT_80591adc,0xac,iVar5 == 0,0);
            puVar6 = (undefined *)FUN_680a29c8(0x833b8504);
            return puVar6;
          }
          return puVar6;
        }
      }
    }
  }
  else if (iVar5 == 0) {
LAB_680db688:
    if (_DAT_82e10824 != 2) {
      if (param_2 != 0x13) {
        puVar6 = (undefined *)FUN_680ddc80(0x82e10370,param_2,0x7f);
        return puVar6;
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
        return (undefined *)0xf;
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
      return (undefined *)0xf;
    }
    if (param_2 == 0x13) {
      if ((undefined *)(DAT_82e109f5 - 7) < (undefined *)0x2) {
        return (undefined *)(DAT_82e109f5 - 7);
      }
      param_2 = (uint)DAT_82e111c4;
      if (param_2 == 0xffffffff) {
        return (undefined *)0x0;
      }
    }
    iVar5 = FUN_6809f9e0(0x2a);
    uVar8 = param_2 + 1;
    if (DAT_82e109f5 == 8) {
      uVar8 = param_2 + 0x11;
    }
    if (iVar5 != 0) {
      uVar8 = param_2 + 0x11;
    }
    if ((DAT_82e109f5 == 6) && (iVar5 = FUN_6809f9e0(0x2a), iVar5 == 0)) {
      DAT_82e111c4 = (char)param_2;
    }
    if (param_2 == 0x13) {
      uRam82e11180 = 0x14;
    }
    else {
      *(uint *)(param_2 * 4 + -0x7d1eee7c) = uVar8;
    }
    puVar6 = (undefined *)FUN_6805f610(0x9e,uVar8 & 0xff,param_3 & 0xff);
    return puVar6;
  }
  if ((param_2 == 0x13) && (iVar7 = FUN_6809f9e0(0x31), iVar5 = _DAT_82e4e958, iVar7 != 0)) {
    uVar15 = FUN_68099ae8(0);
    if (iVar5 == 0) {
      FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar15);
      _DAT_82e4e958 = 1;
    }
    else {
      FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar15);
      _DAT_82e4e958 = 0;
    }
  }
  uStack_64 = 0x320000;
  uStack_60 = 0xffff;
  FUN_6809f890(0x82e02518,&uStack_64);
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar5 == 0) || (iVar5 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar5 == 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_6809f9e0(0x2a);
    uVar8 = uVar8 ^ 1;
  }
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar8 == 0) && (iVar5 != 0)) {
    iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar8 = (uint)(iVar5 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar5 = 0;
    do {
      iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar7 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar7 == _DAT_8059259c) {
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
        iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar7 == 0) {
          _DAT_8059259c = 0;
          iVar5 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar7 == _DAT_8059259c) goto LAB_6808da02;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
    }
    iVar5 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar5 == 1) || (iVar5 = FUN_6809be40(), iVar5 == 4 || uVar8 != 0)) ||
       (iVar5 = FUN_6809be40(), iVar5 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar5 != 1 && uVar8 == 0) {
            return (undefined *)0x1;
          }
        }
        else if (uVar8 == 0) {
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
    iVar7 = FUN_6809be40();
    if (iVar7 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar5 = FUN_680a4788();
      if (iVar5 != 0) {
        return (undefined *)0x1;
      }
      sVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar5 = prm_get(&DAT_82e009d0,0xf8,(int)sVar3);
      uVar15 = prj_get_param(0x82e2cd08,0,0);
      sVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar5 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar3);
        uVar15 = FUN_6809eaa8(uVar15);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar15,param_2 + 1);
        uVar15 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar15);
        uVar15 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar15,1);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar15 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar13 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,(int)sVar3);
        uVar15 = FUN_6809eaa8(uVar15);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Unmute__s____d_6808e924,uVar15,param_2 + 1);
        uVar15 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar15);
        uVar15 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar15,0);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar15 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar13 = 0;
      }
      FUN_68007658(0,uVar13,uVar15,10);
      return (undefined *)0x1;
    }
    iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar7 == 4) || (iVar7 == 3)) ||
       ((iVar10 == 3 && (iVar7 == 2 && uVar9 < 0x80000000) ||
        (iVar7 = FUN_6809be40(), iVar5 == 0x25 && iVar7 == 0x1f)))) goto LAB_6808db6c;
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
        iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar7 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
        if (iVar7 == _DAT_8059259c) {
          if (*(int *)(iVar7 + 0x1b18) == 0) {
            iVar7 = FUN_6809be40();
            iVar5 = 1;
            if (iVar7 == 1) goto LAB_6808db56;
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
      iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar7 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar7 == _DAT_8059259c) {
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
      iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar7 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
      if (iVar7 == _DAT_8059259c) {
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
  uVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0:
    if ((uVar9 - 2 < 3) || ((uVar9 < 7 && ((1 << (uVar9 & 0xff) & 0x43U) != 0)))) break;
    goto switchD_6808ded0_caseD_2;
  case 1:
    if (2 < uVar9 - 2) {
      uVar15 = FUN_68099ae8(0);
      if (4 < (int)uVar9) goto LAB_6808dfd0;
      goto LAB_6808e4da;
    }
    break;
  case 2:
  case 5:
    goto switchD_6808ded0_caseD_2;
  case 3:
    iVar5 = FUN_6809ee20();
    if (iVar5 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar9 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar9 < 1) {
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
      uVar15 = FUN_68099ae8(0);
      FUN_68099ab0(s_Not_Available_802403f2,uVar15);
      break;
    }
    goto switchD_6808ded0_caseD_2;
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xe:
switchD_6808ded0_caseD_6:
    if (uVar9 != 0) {
      if ((int)uVar9 < 2) {
        if (uVar9 != 1) {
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
    if (1 < (int)uVar9) goto switchD_6808dfb4_caseD_4;
    if (uVar9 == 1) goto LAB_6808e660;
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
      if ((1 < iVar5) && ((iVar7 = FUN_6809ee20(), 2 < iVar5 - 2U || (iVar7 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar5) {
switchD_6808ded0_caseD_2:
        uVar15 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar15);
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
        uVar15 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar15);
        return (undefined *)0x1;
      }
    }
  }
  bVar2 = DAT_82e0e755;
  iVar5 = FUN_6809f9e0(0x2a);
  if ((((iVar5 != 0) && ((iVar5 = FUN_6809be40(), iVar5 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar2)))))) ||
     ((iVar5 = FUN_6809f9e0(0x2a), iVar5 != 0 &&
      (((iVar5 = FUN_6809be40(), iVar5 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar5 = FUN_6809f9e0(0x2a);
  if (((iVar5 == 0) && (iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar5)) &&
     (iVar5 = FUN_680fab78(param_1,1,param_2,param_3), iVar5 != 0)) {
    return (undefined *)0x1;
  }
  iVar5 = prj_get_param(0x82e2cd08,0,0);
  iVar7 = FUN_6809f9e0(0x22);
  if (iVar7 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar5 * 0x10);
    return (undefined *)0x1;
  }
  iVar7 = FUN_6809f9e0(0x19);
  if ((iVar7 != 0) &&
     ((iVar7 = FUN_6809be40(), iVar7 == 4 || (iVar7 = FUN_6809be40(), iVar7 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return (undefined *)0x1;
  }
  iVar7 = FUN_6809f9e0(0x31);
  if (iVar7 != 0) {
    iVar7 = FUN_6809be40();
    if ((iVar7 == 1) ||
       ((iVar7 = FUN_6809be40(), iVar7 == 0xe &&
        (((DAT_82e0e755 == 2 && (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 == 1)) ||
         ((DAT_82e0e755 == 1 && (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 == 1)))))))) {
LAB_6808e296:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((((DAT_82e0e755 != 2) ||
           ((iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 != 1)))))) &&
          ((DAT_82e0e755 != 1 || (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 != 1)))) &&
         (iVar7 = FUN_6809be40(), iVar7 != 0x11)) {
        return (undefined *)0x1;
      }
      goto LAB_6808dc52;
    }
    iVar7 = FUN_6809be40();
    if (iVar7 == 0x11) {
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar7 == 4) || (iVar7 == 3)) || (iVar10 == 3 && (iVar7 == 2 && uVar9 < 0x80000000)))
      goto LAB_6808e296;
    }
  }
  iVar7 = FUN_6809f9e0(0x19);
  if ((iVar7 != 0) &&
     ((((iVar7 = FUN_6809be40(), iVar7 == 1 && (DAT_82e0e755 == 2)) &&
       (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 == 2)) ||
      ((iVar7 = FUN_6809be40(), iVar7 == 0xe &&
       (((DAT_82e0e755 == 2 && (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 == 1)) ||
        ((DAT_82e0e755 == 1 && (iVar7 = FUN_6809ef98(0x82e01144,0x36,0), iVar7 == 1)))))))))) {
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
    uVar15 = FUN_6809eaa8(iVar5);
    thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar15,param_2 + 1);
    uVar15 = FUN_68099ae8(0);
    FUN_68099ab0(aiStack_4c,uVar15);
    return (undefined *)0x1;
  }
  iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar5 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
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
          uVar15 = 0x4b;
          if (iVar5 == 0) {
            uVar15 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar15,0);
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
          uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar8 >> 4) + 0x17,0xffffffff);
          if (iVar5 == 0) {
            uVar15 = 0x21;
          }
          else {
            uVar15 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar15,0);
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
            uVar15 = 2;
            if (iVar5 == 2) {
              uVar15 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar15,0);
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
              uVar8 = sys_get(&DAT_80591adc,9,iVar5 == 0x11);
              if (iVar5 == 0x11) {
                if (uVar8 < 3) {
                  uVar8 = *(uint *)(&DAT_6808f238 + uVar8 * 4);
                }
              }
              else {
                uVar8 = (uint)(uVar8 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar8,0);
              FUN_68099628(&DAT_80591adc,9,uVar8,iVar5 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar5 = FUN_6809be40();
              bVar1 = iVar5 == 0x11;
              uVar15 = sys_get(&DAT_80591adc,9,bVar1);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar15,bVar1);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar1);
              iVar5 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar5) = 0x20;
              uVar15 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar15,3,0x46,0x5dc);
              return (undefined *)0x1;
            }
            iVar5 = sys_get(&DAT_80591adc,9,0);
            uVar15 = 2;
            if (iVar5 == 2) {
              uVar15 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar5 != 2) << 1,0);
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar15,0);
            FUN_680a29c8(0x833b8504);
          }
          uStack_28 = (undefined *)((uint)uStack_28._2_2_ << 0x10);
          uStack_2c = 0x460003;
          uVar15 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar15);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar15 = FUN_68099ae8(0);
          uVar13 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar13,uVar15);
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
          bVar1 = iVar5 == 0x11;
          iVar5 = sys_get(&DAT_80591adc,0xb,bVar1);
          iVar7 = iVar5 + 1;
          if (2 < iVar5) {
            iVar7 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar7,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar7,bVar1);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar7,bVar1);
          uStack_2c = 0x450003;
          uStack_28 = (undefined *)((uint)uStack_28._2_2_ << 0x10);
          uVar15 = FUN_6809f890(0x82e02518,&uStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&uStack_2c,uVar15);
          FUN_68085298(0x82e02518,auStack_5c,&uStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar15 = FUN_68099ae8(0);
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
          iVar7 = FUN_6809be40();
          if (iVar5 == 0) {
            if ((((iVar7 != 1) && (iVar5 = FUN_6809be40(), iVar5 != 0x17)) &&
                (iVar5 = FUN_6809be40(), iVar5 != 0xe)) &&
               (((iVar5 = FUN_6809be40(), iVar5 != 4 && (iVar5 = FUN_6809be40(), iVar5 != 5)) &&
                (iVar5 = FUN_6809be40(), iVar5 != 0x1f)))) {
              return (undefined *)0x1;
            }
          }
          else if (((iVar7 != 1) && (iVar5 = FUN_6809be40(), iVar5 != 0x17)) &&
                  ((iVar5 = FUN_6809be40(), iVar5 != 0xe &&
                   ((iVar5 = FUN_6809be40(), iVar5 != 4 && (iVar5 = FUN_6809be40(), iVar5 != 5))))))
          {
            iVar5 = FUN_6809be40();
            if (iVar5 == 0x11) {
              iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar5 == 4) || (iVar5 == 3)) ||
                 (iVar7 == 3 && (iVar5 == 2 && uVar8 < 0x80000000))) goto LAB_6808ebe6;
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
      uVar15 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar15);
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
      uVar15 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar15);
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
    uVar15 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar15);
    return (undefined *)0x1;
  }
  uVar9 = param_2;
  if (bVar1) goto LAB_6808eada;
  if ((uint)((int)param_2 % 4) < 2) {
    uVar15 = 0xc3;
LAB_6808e814:
    uVar9 = prm_get(&DAT_82e009d0,uVar15,0xffffffff);
  }
  else {
    if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
      uVar15 = 0xc4;
      goto LAB_6808e814;
    }
    uVar9 = 0xffffffff;
  }
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar5 == 0 || uVar8 != 0) {
    iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar5 == 6) {
      iVar5 = prj_get_param(0x82e2cd08,0,0);
      uVar9 = param_2 + iVar5 * 0x10;
    }
    else {
      prj_set_param(0x82e2cd08,1,param_2,0);
      uVar9 = prj_get_param(0x82e2cd08,1,0);
      if (uVar9 != param_2) goto LAB_6808eba4;
      uVar9 = (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  else {
    FUN_680963c8(uVar9 & ~((int)uVar9 >> 0x1f),aiStack_4c,&iStack_84);
    prj_set_param(0x82e2cd08,0,aiStack_4c[0],0);
    prj_set_param(0x82e2cd08,1,iStack_84,0);
    iVar5 = iStack_84;
    iVar7 = prj_get_param(0x82e2cd08,1,0);
    if (iVar5 != iVar7) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return (undefined *)0x1;
    }
    uVar9 = (**(code **)(*param_1 + 0x14c))();
    DAT_8059259a = 0;
    _DAT_805925b8 = 0;
    DAT_805925bc = 0;
    uVar14 = aiStack_4c[0] % 5 + 0x25;
    DAT_8059259b = (undefined1)uVar14;
    if (4 < aiStack_4c[0]) {
      *(undefined1 *)((uVar14 & 0xff) + 0x80592593) = 1;
    }
  }
LAB_6808eada:
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar5 == 0 || uVar8 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar9;
    FUN_68093690(uVar9,param_3,1);
    _DAT_80245a00 = uVar9;
    iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar5 == 0) && (iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar5 == 0)) &&
        (iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar5 == 0)) &&
       (iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar5 == 0)) {
      FUN_680f9728(0,uVar9);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return (undefined *)0x1;
}

