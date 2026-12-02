// FUN_680f2aa8 @ 0x680f2aa8 (910 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_680f2aa8(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined *unaff_r4;
  undefined *puVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [7];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  bVar1 = DAT_82e0e755;
  iVar9 = FUN_6809f9e0(0x2a);
  if ((iVar9 != 0) || (iVar9 = FUN_68093ee0(param_1), iVar9 != 0)) {
    iVar9 = FUN_6809f9e0(0x2a);
    if ((bVar1 == 0) && (iVar9 != 0)) {
      puVar10 = (undefined *)FUN_6809ef98(0x82e01144,0x1a,0);
      bVar16 = false;
      if ((param_2 & 0xfffffffd) == 1) {
        puVar10 = puVar10 + 1;
        bVar16 = puVar10 == (undefined *)0x0;
      }
      if (bVar16) {
        return puVar10;
      }
    }
    FUN_6808d878(param_1,1,param_2,param_3);
    puVar10 = (undefined *)FUN_6809f9e0(0x2a);
    if (param_2 != 8) {
      return puVar10;
    }
    if (puVar10 == (undefined *)0x0) {
      return (undefined *)0x0;
    }
    _DAT_80592364 = (undefined *)FUN_680a8190(&DAT_82dffc88,0x46,0);
    return _DAT_80592364;
  }
  piVar15 = param_1 + 0x69b;
  if (bVar1 == 2) {
LAB_680f2b7e:
    FUN_6808d878(param_1,1,param_2,param_3);
LAB_680f2b8a:
    bVar1 = DAT_82e0e755;
    *(undefined1 *)((int)param_1 + 0x1a9d) = 1;
    if (bVar1 == 2) {
      uVar3 = 0x1a;
    }
    else if (bVar1 == 1) {
      uVar3 = 0x19;
    }
    else {
      if (bVar1 != 0) goto LAB_680f2bc4;
      iVar9 = FUN_6809ef98(0x82e01144,0x1a,0);
      uVar3 = 0x16;
      if (iVar9 == -1) {
        uVar3 = 0x18;
      }
    }
    FUN_68094880(param_1,uVar3);
LAB_680f2bc4:
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  }
  if (bVar1 == 1) {
    iVar9 = FUN_6809f9e0(0x31);
    if (iVar9 != 0) goto LAB_680f2b7e;
    iVar9 = sys_get(&DAT_80591adc,0xb,0);
    param_1[0x6aa] = param_2;
    if (iVar9 == 0) {
      param_1[0x6aa] = -1;
    }
    else {
      if (iVar9 - 1U < 2) {
        if (_DAT_82e0e978 == 0) {
          _DAT_82e0e978 = 1;
          func_0x68080fc0(iVar9 << 2);
          FUN_68083390(param_1,_DAT_80592364,2);
          if (*piVar15 != 0) {
            FUN_6808a910(param_1 + 0xe,5,1);
            *piVar15 = 0;
          }
        }
        goto LAB_680f2b8a;
      }
      func_0x68088780(0x82e0e71c);
      if (*piVar15 != 0) {
        FUN_6808a910(param_1 + 0xe,5,1);
        *piVar15 = 0;
      }
    }
    DAT_80592246 = 1;
    FUN_6808d878(param_1,1,param_2,param_3);
    iVar9 = FUN_6809f9e0(0x31);
    if (iVar9 == 0) {
      thunk_EXT_FUN_0000408c(1);
      post_cmd(0x17,0,0);
    }
    goto LAB_680f2b8a;
  }
  if (bVar1 != 0) goto LAB_680f2b8a;
  if (param_2 == 0x13) {
    iVar9 = FUN_6809f928();
    if (iVar9 == 1) {
      return (undefined *)0x1;
    }
    puVar10 = (undefined *)FUN_6809d028();
    if ((int)puVar10 < 1) {
      return puVar10;
    }
    uStack_30 = 0xffffffff;
    (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x1b,&stack0xffffffdc,&uStack_28);
    if ((int)uStack_28 < (int)puVar10) {
      puVar10 = uStack_28;
    }
    if ((int)puVar10 < (int)unaff_r4) {
      puVar10 = unaff_r4;
    }
    iVar9 = FUN_6809b930(0x82e0b71c,0x1374);
    if ((iVar9 == 0) ||
       (puVar8 = (undefined *)(1 << DAT_82e0b81d), ((uint)(1 << DAT_82e0b81d) & 0x7be) == 0)) {
      puRam82e01178 = puVar10;
      FUN_680a6c90(&DAT_82dffc88,0x7b,1,0);
      DAT_80592360 = '\x01';
      DAT_833b80f8 = 1;
      (**(code **)(iRam82e01144 + 100))(0x82e01144);
      puVar10 = (undefined *)FUN_680a6c30(0x82e01148);
      puVar8 = puVar10;
      if (0 < (int)puVar10) {
        puVar13 = (undefined *)0x0;
        do {
          puVar7 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)puVar13);
          puVar8 = (undefined *)0x0;
          if (puVar7 != (undefined4 *)0x0) {
            puVar8 = (undefined *)(**(code **)*puVar7)(puVar7,&stack0xffffffe0);
          }
          puVar13 = puVar13 + 1;
        } while (puVar10 != puVar13);
      }
    }
    return puVar8;
  }
  iVar9 = prm_get(&DAT_82e009d0,0,0xffffffff);
  iVar14 = param_2 + iVar9 * 0x10;
  prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
  iVar9 = prm_get(&DAT_82e009d0,100,(int)(short)iVar14);
  _DAT_80245a48 = prm_get(&DAT_82e009d0,0,0xffffffff);
  _DAT_80245a44 = param_2;
  if (iVar9 == 0) {
    puVar10 = (undefined *)FUN_6809f9e0(0x31);
    if (puVar10 != (undefined *)0x0) {
      return puVar10;
    }
    uStack_30 = 0;
    FUN_68087240(0x82e01144,0x24,&uStack_28,&iStack_2c);
    iVar9 = FUN_6809ef98(0x82e01144,0x24,0);
    if ((iVar9 != iStack_2c) && (DAT_80592360 == '\0')) {
      uVar3 = prm_get(&DAT_82e009d0,(int)(short)(_DAT_80245a48 + 0x21),0xffffffff);
      FUN_680a2b80(0x82e01144,0x1b,uVar3,0xffffffff);
    }
    FUN_680a2b80(0x82e01144,0x1a,iVar14,0);
    FUN_6809a3a8(0x82e0ebbc,7,0,0);
    FUN_6809a3a8(0x82e0ebbc,1,param_2,0);
    uVar3 = prm_get(&DAT_82e009d0,0,0xffffffff);
    FUN_6809a3a8(0x82e0ebbc,0,uVar3,0);
    post_cmd(0x14,0,0);
    iVar9 = FUN_6809fad0(0x82dfeed0,0x5c,0xffffffff);
    sVar2 = FUN_6809ef98(0x82e01144,0x58,0);
    if ((iVar9 != 0) && (sVar2 == 0)) {
      FUN_68080fe0(param_1,1);
    }
    goto LAB_680f2b8a;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  if (iVar9 == 1) {
    return (undefined *)0x1;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if (iVar9 == 1) {
    return (undefined *)0x1;
  }
  if ((param_2 == 0x13) && (iVar14 = FUN_6809f9e0(0x31), iVar9 = _DAT_82e4e958, iVar14 != 0)) {
    uVar3 = FUN_68099ae8(0);
    if (iVar9 == 0) {
      FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar3);
      _DAT_82e4e958 = 1;
    }
    else {
      FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar3);
      _DAT_82e4e958 = 0;
    }
  }
  uStack_64 = 0x320000;
  uStack_60 = 0xffff;
  FUN_6809f890(0x82e02518,&uStack_64);
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar9 == 0) || (iVar9 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar9 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_6809f9e0(0x2a);
    uVar4 = uVar4 ^ 1;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar4 == 0) && (iVar9 != 0)) {
    iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar4 = (uint)(iVar9 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar9 = 0;
    do {
      iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar14 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar14 == _DAT_8059259c) {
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
        iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar14 == 0) {
          _DAT_8059259c = 0;
          iVar9 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar14 == _DAT_8059259c) goto LAB_6808da02;
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0x200);
    }
    iVar9 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar9 == 1) || (iVar9 = FUN_6809be40(), iVar9 == 4 || uVar4 != 0)) ||
       (iVar9 = FUN_6809be40(), iVar9 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar9 = FUN_6809ef98(0x82e01144,0x36,0), iVar9 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar9 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar9 != 1 && uVar4 == 0) {
            return (undefined *)0x1;
          }
        }
        else if (uVar4 == 0) {
          return (undefined *)0x1;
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
    iVar14 = FUN_6809be40();
    if (iVar14 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar9 = FUN_680a4788();
      if (iVar9 != 0) {
        return (undefined *)0x1;
      }
      sVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar9 = prm_get(&DAT_82e009d0,0xf8,(int)sVar2);
      uVar3 = prj_get_param(0x82e2cd08,0,0);
      sVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar9 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar2);
        uVar3 = FUN_6809eaa8(uVar3);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar3,param_2 + 1);
        uVar3 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar3);
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar3,1);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar11 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,(int)sVar2);
        uVar3 = FUN_6809eaa8(uVar3);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Unmute__s____d_6808e924,uVar3,param_2 + 1);
        uVar3 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar3);
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar3,0);
        if (_DAT_805925a4 != 3) {
          return (undefined *)0x1;
        }
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar11 = 0;
      }
      FUN_68007658(0,uVar11,uVar3,10);
      return (undefined *)0x1;
    }
    iVar14 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar14 == 4) || (iVar14 == 3)) ||
       ((iVar6 == 3 && (iVar14 == 2 && uVar5 < 0x80000000) ||
        (iVar14 = FUN_6809be40(), iVar9 == 0x25 && iVar14 == 0x1f)))) goto LAB_6808db6c;
  }
  iVar9 = FUN_6809f9e0(0x24);
  if (iVar9 != 0) {
    iVar9 = FUN_6809be40();
    if ((iVar9 == 0x22) || (iVar9 = FUN_6809be40(), iVar9 == 0x36)) {
LAB_6808db56:
      FUN_680fa7d8(iVar9,1,param_2);
      return (undefined *)0x1;
    }
    if (_DAT_8059259c != 0) {
      iVar9 = 0;
      do {
        iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar14 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
        if (iVar14 == _DAT_8059259c) {
          if (*(int *)(iVar14 + 0x1b18) == 0) {
            iVar14 = FUN_6809be40();
            iVar9 = 1;
            if (iVar14 == 1) goto LAB_6808db56;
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
    return (undefined *)0x1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar9 = 0;
    do {
      iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar14 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar14 == _DAT_8059259c) {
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
      iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar14 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar14 = FUN_68065c80(param_1 + 0xe,iVar9);
      if (iVar14 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d408(_DAT_8059259c,param_2,param_3);
          return (undefined *)0x1;
        }
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x200);
  }
  iVar9 = FUN_6809f9e0(0x2a);
  if ((iVar9 == 0) || (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar9 < 1))
  goto switchD_6808ded0_caseD_8;
  uVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  switch(param_2) {
  case 0:
    if ((uVar5 - 2 < 3) || ((uVar5 < 7 && ((1 << (uVar5 & 0xff) & 0x43U) != 0)))) break;
    goto switchD_6808ded0_caseD_2;
  case 1:
    if (2 < uVar5 - 2) {
      uVar3 = FUN_68099ae8(0);
      if (4 < (int)uVar5) goto LAB_6808dfd0;
      goto LAB_6808e4da;
    }
    break;
  case 2:
  case 5:
    goto switchD_6808ded0_caseD_2;
  case 3:
    iVar9 = FUN_6809ee20();
    if (iVar9 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar5 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar5 < 1) {
      iVar9 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar9 != 0) goto switchD_6808dfb4_caseD_4;
      iVar9 = FUN_680839b0(0x82e0d660);
      if (iVar9 != 0) goto switchD_6808dfb4_caseD_9;
      iVar9 = FUN_6809be40();
      if (iVar9 != 0x11) {
        return (undefined *)0x1;
      }
      iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar9 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return (undefined *)0x1;
      }
      uVar3 = FUN_68099ae8(0);
      FUN_68099ab0(s_Not_Available_802403f2,uVar3);
      break;
    }
    goto switchD_6808ded0_caseD_2;
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xe:
switchD_6808ded0_caseD_6:
    if (uVar5 != 0) {
      if ((int)uVar5 < 2) {
        if (uVar5 != 1) {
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
    if (1 < (int)uVar5) goto switchD_6808dfb4_caseD_4;
    if (uVar5 == 1) goto LAB_6808e660;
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
      if ((1 < iVar9) && ((iVar14 = FUN_6809ee20(), 2 < iVar9 - 2U || (iVar14 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar9) {
switchD_6808ded0_caseD_2:
        uVar3 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar3);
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
      if (1 < iVar9) goto switchD_6808dfb4_caseD_4;
      if (iVar9 == 1) {
LAB_6808e660:
        uVar3 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar3);
        return (undefined *)0x1;
      }
    }
  }
  bVar1 = DAT_82e0e755;
  iVar9 = FUN_6809f9e0(0x2a);
  if ((((iVar9 != 0) && ((iVar9 = FUN_6809be40(), iVar9 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar1)))))) ||
     ((iVar9 = FUN_6809f9e0(0x2a), iVar9 != 0 &&
      (((iVar9 = FUN_6809be40(), iVar9 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar9 = FUN_6809f9e0(0x2a);
  if (((iVar9 == 0) && (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar9)) &&
     (iVar9 = FUN_680fab78(param_1,1,param_2,param_3), iVar9 != 0)) {
    return (undefined *)0x1;
  }
  iVar9 = prj_get_param(0x82e2cd08,0,0);
  iVar14 = FUN_6809f9e0(0x22);
  if (iVar14 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar9 * 0x10);
    return (undefined *)0x1;
  }
  iVar14 = FUN_6809f9e0(0x19);
  if ((iVar14 != 0) &&
     ((iVar14 = FUN_6809be40(), iVar14 == 4 || (iVar14 = FUN_6809be40(), iVar14 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return (undefined *)0x1;
  }
  iVar14 = FUN_6809f9e0(0x31);
  if (iVar14 != 0) {
    iVar14 = FUN_6809be40();
    if ((iVar14 == 1) ||
       ((iVar14 = FUN_6809be40(), iVar14 == 0xe &&
        (((DAT_82e0e755 == 2 && (iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 == 1)) ||
         ((DAT_82e0e755 == 1 && (iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 == 1)))))))) {
LAB_6808e296:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((((DAT_82e0e755 != 2) ||
           ((iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 != 1)))))) &&
          ((DAT_82e0e755 != 1 || (iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 != 1)))) &&
         (iVar14 = FUN_6809be40(), iVar14 != 0x11)) {
        return (undefined *)0x1;
      }
      goto LAB_6808dc52;
    }
    iVar14 = FUN_6809be40();
    if (iVar14 == 0x11) {
      iVar14 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar14 == 4) || (iVar14 == 3)) || (iVar6 == 3 && (iVar14 == 2 && uVar5 < 0x80000000)))
      goto LAB_6808e296;
    }
  }
  iVar14 = FUN_6809f9e0(0x19);
  if ((iVar14 != 0) &&
     ((((iVar14 = FUN_6809be40(), iVar14 == 1 && (DAT_82e0e755 == 2)) &&
       (iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 == 2)) ||
      ((iVar14 = FUN_6809be40(), iVar14 == 0xe &&
       (((DAT_82e0e755 == 2 && (iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 == 1)) ||
        ((DAT_82e0e755 == 1 && (iVar14 = FUN_6809ef98(0x82e01144,0x36,0), iVar14 == 1)))))))))) {
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
    uVar3 = FUN_6809eaa8(iVar9);
    thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar3,param_2 + 1);
    uVar3 = FUN_68099ae8(0);
    FUN_68099ab0(aiStack_4c,uVar3);
    return (undefined *)0x1;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar9 == 0)) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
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
          uVar3 = 0x4b;
          if (iVar9 == 0) {
            uVar3 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar3,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar9 == 0,0);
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
        if (((param_3 != 0) && (iVar9 = FUN_6809be40(), iVar9 == 1)) &&
           (iVar9 = FUN_68087cd0(), iVar9 == 0)) {
          FUN_680a0058(0x32);
          FUN_680a2b80(0x82e01144,0x11,2,0);
          return (undefined *)0x1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar9 = FUN_6809be40(), iVar9 == 1)) {
          uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar4 >> 4) + 0x17,0xffffffff);
          if (iVar9 == 0) {
            uVar3 = 0x21;
          }
          else {
            uVar3 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar3,0);
          return (undefined *)0x1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x11)))) {
          FUN_680a0058(0x1b);
          return (undefined *)0x1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x11)))) {
          FUN_680a0058(0x1a);
          return (undefined *)0x1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar9 = FUN_6809be40();
          if (iVar9 == 0x16) {
            iVar9 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar3 = 2;
            if (iVar9 == 2) {
              uVar3 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar3,0);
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
              uVar4 = sys_get(&DAT_80591adc,9,iVar9 == 0x11);
              if (iVar9 == 0x11) {
                if (uVar4 < 3) {
                  uVar4 = *(uint *)(&DAT_6808f238 + uVar4 * 4);
                }
              }
              else {
                uVar4 = (uint)(uVar4 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar4,0);
              FUN_68099628(&DAT_80591adc,9,uVar4,iVar9 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar9 = FUN_6809be40();
              bVar16 = iVar9 == 0x11;
              uVar3 = sys_get(&DAT_80591adc,9,bVar16);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar3,bVar16);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar16);
              iVar9 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar9) = 0x20;
              uVar3 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar3,3,0x46,0x5dc);
              return (undefined *)0x1;
            }
            iVar9 = sys_get(&DAT_80591adc,9,0);
            uVar3 = 2;
            if (iVar9 == 2) {
              uVar3 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar9 != 2) << 1,0);
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar3,0);
            FUN_680a29c8(0x833b8504);
          }
          uStack_28 = (undefined *)((uint)uStack_28._2_2_ << 0x10);
          iStack_2c = 0x460003;
          uVar3 = FUN_6809f890(0x82e02518,&iStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&iStack_2c,uVar3);
          FUN_68085298(0x82e02518,auStack_5c,&iStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar3 = FUN_68099ae8(0);
          uVar11 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar11,uVar3);
          return (undefined *)0x1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar9 = FUN_6809be40();
          if (iVar9 != 0xe) {
            FUN_6809be40();
          }
          iVar9 = FUN_6809be40();
          bVar16 = iVar9 == 0x11;
          iVar9 = sys_get(&DAT_80591adc,0xb,bVar16);
          iVar14 = iVar9 + 1;
          if (2 < iVar9) {
            iVar14 = 0;
          }
          FUN_680a6c90(&DAT_82dffc88,0x45,iVar14,0);
          FUN_68099628(&DAT_80591adc,0xb,iVar14,bVar16);
          FUN_680a29c8(0x833b8504);
          if (DAT_82e0e755 == 1) {
            post_cmd(0x14,0,0);
          }
          thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar14,bVar16);
          iStack_2c = 0x450003;
          uStack_28 = (undefined *)((uint)uStack_28._2_2_ << 0x10);
          uVar3 = FUN_6809f890(0x82e02518,&iStack_2c);
          FUN_68085248(0x82e02518,&iStack_84,&iStack_2c,uVar3);
          FUN_68085298(0x82e02518,auStack_5c,&iStack_2c);
          thunk_EXT_FUN_0000e680(aiStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
          uVar3 = FUN_68099ae8(0);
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
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar9 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar9 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,0,0);
          FUN_680a0058(0x2d);
          return (undefined *)0x1;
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
          return (undefined *)0x1;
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
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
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
           ((((((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x1f)) ||
               (iVar9 = FUN_6809be40(), iVar9 == 0xe)) ||
              ((iVar9 = FUN_6809be40(), iVar9 == 4 || (iVar9 = FUN_6809be40(), iVar9 == 0x18)))) ||
             (iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar9)) ||
            ((iVar9 = FUN_6809be40(), iVar9 == 0x27 || (iVar9 = FUN_6809be40(), iVar9 == 0x1c))))))
        {
          FUN_680a0058(0x17);
          return (undefined *)0x1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar9 = FUN_6809be40(), iVar9 == 1 || (iVar9 = FUN_6809be40(), iVar9 == 0x1f)) ||
            (iVar9 = FUN_6809be40(), iVar9 == 0x1c)))) {
          FUN_680a0058(0x19);
          return (undefined *)0x1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar9 = FUN_6809ee20();
          iVar14 = FUN_6809be40();
          if (iVar9 == 0) {
            if ((((iVar14 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x17)) &&
                (iVar9 = FUN_6809be40(), iVar9 != 0xe)) &&
               (((iVar9 = FUN_6809be40(), iVar9 != 4 && (iVar9 = FUN_6809be40(), iVar9 != 5)) &&
                (iVar9 = FUN_6809be40(), iVar9 != 0x1f)))) {
              return (undefined *)0x1;
            }
          }
          else if (((iVar14 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x17)) &&
                  ((iVar9 = FUN_6809be40(), iVar9 != 0xe &&
                   ((iVar9 = FUN_6809be40(), iVar9 != 4 && (iVar9 = FUN_6809be40(), iVar9 != 5))))))
          {
            iVar9 = FUN_6809be40();
            if (iVar9 == 0x11) {
              iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar14 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar9 == 4) || (iVar9 == 3)) ||
                 (iVar14 == 3 && (iVar9 == 2 && uVar4 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar9 = FUN_6809be40();
            if (((iVar9 != 0x1f) && (iVar9 = FUN_6809be40(), iVar9 != 0x27)) &&
               (iVar9 = FUN_6809be40(), iVar9 != 0x1c)) {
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
        iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((param_3 != 0) && (iVar9 == 1)) {
LAB_6808ee38:
          FUN_680a0058(0x25);
          return (undefined *)0x1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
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
    iVar9 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar9 != 1) {
      if (_DAT_80245a00 == 0xffffffff) {
        return (undefined *)0x1;
      }
      FUN_68093690(_DAT_80245a00,param_3,1);
      return (undefined *)0x1;
    }
    iVar9 = FUN_6809b930(0x82e0b71c);
    if (iVar9 != 0) {
switchD_6808dfb4_caseD_9:
      uVar3 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar3);
      return (undefined *)0x1;
    }
    if (param_3 < 5) {
      return (undefined *)0x1;
    }
    iVar9 = FUN_67ff8b88(1);
    if (iVar9 == 0) {
      return (undefined *)0x1;
    }
    iVar9 = FUN_6809be40();
    if ((((iVar9 != 1) && (iVar9 = FUN_6809be40(), iVar9 != 0x11)) &&
        (iVar9 = FUN_6809be40(), iVar9 != 0x17)) && (iVar9 = FUN_6809be40(), iVar9 != 0x18)) {
      return (undefined *)0x1;
    }
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar9 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar9 == 0)) {
      uVar3 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar3);
      return (undefined *)0x1;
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
      return (undefined *)0x1;
    }
switchD_6808dfb4_caseD_4:
    uVar3 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar3);
    return (undefined *)0x1;
  }
  uVar5 = param_2;
  if (bVar16) goto LAB_6808eada;
  if ((uint)((int)param_2 % 4) < 2) {
    uVar3 = 0xc3;
LAB_6808e814:
    uVar5 = prm_get(&DAT_82e009d0,uVar3,0xffffffff);
  }
  else {
    if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
      uVar3 = 0xc4;
      goto LAB_6808e814;
    }
    uVar5 = 0xffffffff;
  }
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar9 == 0 || uVar4 != 0) {
    iVar9 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar9 == 6) {
      iVar9 = prj_get_param(0x82e2cd08,0,0);
      uVar5 = param_2 + iVar9 * 0x10;
    }
    else {
      prj_set_param(0x82e2cd08,1,param_2,0);
      uVar5 = prj_get_param(0x82e2cd08,1,0);
      if (uVar5 != param_2) goto LAB_6808eba4;
      uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  else {
    FUN_680963c8(uVar5 & ~((int)uVar5 >> 0x1f),aiStack_4c,&iStack_84);
    prj_set_param(0x82e2cd08,0,aiStack_4c[0],0);
    prj_set_param(0x82e2cd08,1,iStack_84,0);
    iVar9 = iStack_84;
    iVar14 = prj_get_param(0x82e2cd08,1,0);
    if (iVar9 != iVar14) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return (undefined *)0x1;
    }
    uVar5 = (**(code **)(*param_1 + 0x14c))();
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
  iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar9 == 0 || uVar4 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar5;
    FUN_68093690(uVar5,param_3,1);
    _DAT_80245a00 = uVar5;
    iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar9 == 0) && (iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar9 == 0)) &&
        (iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar9 == 0)) &&
       (iVar9 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar9 == 0)) {
      FUN_680f9728(0,uVar5);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return (undefined *)0x1;
}

