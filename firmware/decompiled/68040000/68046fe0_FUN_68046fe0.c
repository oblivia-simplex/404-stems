// FUN_68046fe0 @ 0x68046fe0 (484 bytes)

/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68046fe0(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [16];
  int aiStack_4c [7];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar4 = FUN_6809b930(0x82e0b71c);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_6809ef98(0x82e01144,0x32,0);
  if (iVar4 == 0x3e) {
    return 0x3e;
  }
  if (iVar4 == 0x3f) {
    if ((param_2 == 0x13) && (iVar4 = FUN_6809ef98(0x82e01144,0x34,0), iVar4 != 0)) {
      iVar4 = FUN_6809d028();
      if (0 < iVar4) {
        if (iVar4 < 0xfa1) {
          iVar4 = 4000;
        }
        if (19999 < iVar4) {
          iVar4 = 20000;
        }
code_r0x680a2b80:
        uStack_30 = 0;
        (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x8a,&iStack_24,&uStack_28);
        if (uStack_28 < iVar4) {
          iVar4 = uStack_28;
        }
        if (iVar4 < iStack_24) {
          iVar4 = iStack_24;
        }
        FUN_67fdf2e0(0x82e0b71c,iVar4);
        (**(code **)(iRam82e01144 + 100))(0x82e01144);
        iVar5 = FUN_680a6c30(0x82e01148);
        iVar4 = iVar5;
        if (0 < iVar5) {
          iVar13 = 0;
          do {
            puVar9 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar13);
            iVar4 = 0;
            if (puVar9 != (undefined4 *)0x0) {
              iVar4 = (**(code **)*puVar9)(puVar9,&stack0xffffffe0);
            }
            iVar13 = iVar13 + 1;
          } while (iVar5 != iVar13);
        }
        return iVar4;
      }
    }
    else {
      iVar4 = FUN_6809ef98(0x82e01144,0x8b,0);
      iVar13 = param_2 + iVar4 * 0x10;
      iVar5 = FUN_6809e5c0(iVar13);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = prj_get_current(0x6f,iVar13);
        uVar6 = _DAT_82e00a60;
        if (_DAT_82e00a20 == 0) {
          iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
          if (iVar5 == 0) {
            pcVar12 = *(code **)(_DAT_82e009d0 + 8);
            iVar5 = (int)(short)((short)(iVar13 + ((uint)(iVar13 >> 0x1f) >> 0x1c) >> 4) + 0x21);
          }
          else {
            iVar5 = 10;
            pcVar12 = *(code **)(_DAT_82e009d0 + 8);
          }
          uVar6 = (*pcVar12)(&DAT_82e009d0,iVar5,0xffffffff);
        }
        iVar5 = prm_get(&DAT_82e009d0,0x6e,(int)(short)iVar13);
        iVar13 = prj_get_current(0x76,iVar13);
        if (iVar5 == 0) {
          fVar14 = (float)VectorSignedToFloat((iVar4 * iVar13) / 100,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = fVar14 / fRam680471cc;
        }
        else {
          fVar14 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)thunk_EXT_FUN_0001ce68(fVar14 / fVar15);
          fVar14 = fVar14 * fVar15;
        }
        iVar4 = (int)fVar14;
        goto code_r0x680a2b80;
      }
    }
    return iVar4;
  }
  iVar4 = FUN_6809f9e0(0x2a);
  if (iVar4 != 0) {
    if (param_2 == 3) {
      sVar3 = 0x18;
code_r0x680a0058:
      if (sVar3 == 1) {
        iVar4 = FUN_6809a520();
        if (iVar4 != 0) {
          return iVar4;
        }
        thunk_EXT_FUN_0000e668(s_REQUEST_TOP_680a00d8);
      }
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      DAT_80592438 = 0;
      DAT_8059243a = 0;
      if (DAT_80592439 == '\0') {
        DAT_80592439 = '\x01';
      }
      _DAT_8024587c = sVar3;
      iVar4 = FUN_6809a420(0x80591b24);
      if (sVar3 != 0x13) {
        return iVar4;
      }
      FUN_680a3d30(0x82dfeed0,0x276,0,1);
      iVar4 = FUN_680a3d30(0x82dfeed0,0x276,0,2);
      return iVar4;
    }
    if (param_2 == 1) {
      sVar3 = 0x17;
      goto code_r0x680a0058;
    }
    if (param_2 == 0) {
      iVar4 = sys_get(&DAT_80591adc,0xac,0);
      uVar6 = 0x4b;
      if (iVar4 == 0) {
        uVar6 = 0x4a;
      }
      FUN_6809e748(0x82dfd314,uVar6,0);
      FUN_68099628(&DAT_80591adc,0xac,iVar4 == 0,0);
      iVar4 = FUN_680a29c8(0x833b8504);
      return iVar4;
    }
  }
  iVar4 = FUN_6809f9e0(0x2a);
  if (param_2 != 8 && iVar4 != 0) {
    return iVar4;
  }
  if ((param_2 == 0x13) && (iVar5 = FUN_6809f9e0(0x31), iVar4 = _DAT_82e4e958, iVar5 != 0)) {
    uVar6 = FUN_68099ae8(0);
    if (iVar4 == 0) {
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
  iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar4 == 0) || (iVar4 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar4 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_6809f9e0(0x2a);
    uVar7 = uVar7 ^ 1;
  }
  iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((uVar7 == 0) && (iVar4 != 0)) {
    iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    uVar7 = (uint)(iVar4 == 6);
  }
  if (_DAT_8059259c != 0) {
    iVar4 = 0;
    do {
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
      if (iVar5 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
      if (iVar5 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808dd8a;
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x200);
  }
  iVar4 = FUN_6809f9e0(0x31);
  if (iVar4 != 0) {
    if (_DAT_8059259c != 0) {
      iVar4 = 0;
      do {
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
        if (iVar5 == 0) {
          _DAT_8059259c = 0;
          iVar4 = FUN_6809be40();
          goto joined_r0x6808d9e8;
        }
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
        if (iVar5 == _DAT_8059259c) goto LAB_6808da02;
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x200);
    }
    iVar4 = FUN_6809be40();
joined_r0x6808d9e8:
    if (((iVar4 == 1) || (iVar4 = FUN_6809be40(), iVar4 == 4 || uVar7 != 0)) ||
       (iVar4 = FUN_6809be40(), iVar4 == 5)) {
LAB_6808da02:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      if ((DAT_82e0e755 != 2) ||
         ((iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 != 2 &&
          ((DAT_82e0e755 != 2 || (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 != 1)))))) {
        if (DAT_82e0e755 == 1) {
          iVar4 = FUN_6809ef98(0x82e01144,0x36,0);
          if (iVar4 != 1 && uVar7 == 0) {
            return 1;
          }
        }
        else if (uVar7 == 0) {
          return 1;
        }
      }
      iVar4 = prj_get_param(0x82e2cd08,0,0);
      goto LAB_6808dc52;
    }
  }
  iStack_84 = 0x320000;
  uStack_80 = 0xffff;
  iVar4 = FUN_6809f890(0x82e02518,&iStack_84);
  if (_DAT_805925a4 != 0) {
    iVar5 = FUN_6809be40();
    if (iVar5 == 1) {
LAB_6808db6c:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      iVar4 = FUN_680a4788();
      if (iVar4 != 0) {
        return 1;
      }
      sVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar4 = prm_get(&DAT_82e009d0,0xf8,(int)sVar3);
      uVar6 = prj_get_param(0x82e2cd08,0,0);
      sVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar4 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,(int)sVar3);
        uVar6 = FUN_6809eaa8(uVar6);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Mute__s____d_6808ea00,uVar6,param_2 + 1);
        uVar6 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar6);
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar6,1);
        if (_DAT_805925a4 != 3) {
          return 1;
        }
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar10 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,(int)sVar3);
        uVar6 = FUN_6809eaa8(uVar6);
        thunk_EXT_FUN_0000e680(aiStack_4c,s_Unmute__s____d_6808e924,uVar6,param_2 + 1);
        uVar6 = FUN_68099ae8(0);
        FUN_68099ab0(aiStack_4c,uVar6);
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_680d4cb0(&DAT_82e009d0,uVar6,0);
        if (_DAT_805925a4 != 3) {
          return 1;
        }
        uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar10 = 0;
      }
      FUN_68007658(0,uVar10,uVar6,10);
      return 1;
    }
    iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar13 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar5 == 4) || (iVar5 == 3)) ||
       ((iVar13 == 3 && (iVar5 == 2 && uVar8 < 0x80000000) ||
        (iVar5 = FUN_6809be40(), iVar4 == 0x25 && iVar5 == 0x1f)))) goto LAB_6808db6c;
  }
  iVar4 = FUN_6809f9e0(0x24);
  if (iVar4 != 0) {
    iVar4 = FUN_6809be40();
    if ((iVar4 == 0x22) || (iVar4 = FUN_6809be40(), iVar4 == 0x36)) {
LAB_6808db56:
      FUN_680fa7d8(iVar4,1,param_2);
      return 1;
    }
    if (_DAT_8059259c != 0) {
      iVar4 = 0;
      do {
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
        if (iVar5 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
        if (iVar5 == _DAT_8059259c) {
          if (*(int *)(iVar5 + 0x1b18) == 0) {
            iVar5 = FUN_6809be40();
            iVar4 = 1;
            if (iVar5 == 1) goto LAB_6808db56;
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x200);
    }
  }
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (((iVar4 < 5) && (iVar4 = FUN_6809f9e0(0x2a), iVar4 == 0)) &&
     (iVar4 = FUN_680f9b88(param_1,1,param_2), iVar4 != 0)) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    return 1;
  }
  if (_DAT_8059259c != 0) {
LAB_6808dd8a:
    iVar4 = 0;
    do {
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
      if (iVar5 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
      if (iVar5 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6809f9e0(0x2a);
          goto LAB_6808de40;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x200);
  }
  iVar4 = FUN_6809f9e0(0x31);
  if ((iVar4 != 0) && (iVar4 = FUN_6809be40(), iVar4 == 1)) goto LAB_6808ddda;
  FUN_6809f9e0(0x2a);
LAB_6808de40:
  if (_DAT_8059259c != 0) {
    iVar4 = 0;
    do {
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
      if (iVar5 == 0) {
        _DAT_8059259c = 0;
        break;
      }
      iVar5 = FUN_68065c80(param_1 + 0xe,iVar4);
      if (iVar5 == _DAT_8059259c) {
        if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
          FUN_6810d408(_DAT_8059259c,param_2,param_3);
          return 1;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x200);
  }
  iVar4 = FUN_6809f9e0(0x2a);
  if ((iVar4 == 0) || (iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar4 < 1))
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
    iVar4 = FUN_6809ee20();
    if (iVar4 == 0) goto switchD_6808ded0_caseD_6;
    if (uVar8 - 2 < 3) break;
    goto switchD_6808dfb4_caseD_9;
  case 4:
    if ((int)uVar8 < 1) {
      iVar4 = FUN_6809ef98(0x82e01144,0x36,0);
      if (iVar4 != 0) goto switchD_6808dfb4_caseD_4;
      iVar4 = FUN_680839b0(0x82e0d660);
      if (iVar4 != 0) goto switchD_6808dfb4_caseD_9;
      iVar4 = FUN_6809be40();
      if (iVar4 != 0x11) {
        return 1;
      }
      iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar4 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
        _DAT_802496f0 = 0xffff;
        return 1;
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
    if (1 < (int)uVar8) goto switchD_6808dfb4_caseD_4;
    if (uVar8 == 1) goto LAB_6808e660;
    iVar4 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar4 == 2) || (iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar4 != 0))
    goto switchD_6808dfb4_caseD_9;
  }
switchD_6808ded0_caseD_8:
  iVar4 = FUN_6809f9e0(0x2a);
  if ((iVar4 != 0) && ((DAT_82e0e755 == 2 && (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 == 2)))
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
  iVar4 = FUN_6809f9e0(0x2a);
  if (((iVar4 != 0) && (iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar4 == -1)) &&
     ((DAT_82e0e755 != 2 || (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 != 2)))) {
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 3:
      if ((1 < iVar4) && ((iVar5 = FUN_6809ee20(), 2 < iVar4 - 2U || (iVar5 == 0))))
      goto switchD_6808dfb4_caseD_4;
      break;
    case 4:
    case 0xc:
    case 0xd:
      if (0 < iVar4) {
switchD_6808ded0_caseD_2:
        uVar6 = FUN_68099ae8(0);
LAB_6808e4da:
        FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar6);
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
      if (1 < iVar4) goto switchD_6808dfb4_caseD_4;
      if (iVar4 == 1) {
LAB_6808e660:
        uVar6 = FUN_68099ae8(0);
        FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar6);
        return 1;
      }
    }
  }
  bVar2 = DAT_82e0e755;
  iVar4 = FUN_6809f9e0(0x2a);
  if ((((iVar4 != 0) && ((iVar4 = FUN_6809be40(), iVar4 == 0xd && (param_2 < 0x14)))) &&
      (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar2)))))) ||
     ((iVar4 = FUN_6809f9e0(0x2a), iVar4 != 0 &&
      (((iVar4 = FUN_6809be40(), iVar4 == 0xe && (param_2 < 0x14)) &&
       ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
  iVar4 = FUN_6809f9e0(0x2a);
  if (((iVar4 == 0) && (iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar4)) &&
     (iVar4 = FUN_680fab78(param_1,1,param_2,param_3), iVar4 != 0)) {
    return 1;
  }
  iVar4 = prj_get_param(0x82e2cd08,0,0);
  iVar5 = FUN_6809f9e0(0x22);
  if (iVar5 != 0) {
    FUN_680a6c40(0x11,param_2 + iVar4 * 0x10);
    return 1;
  }
  iVar5 = FUN_6809f9e0(0x19);
  if ((iVar5 != 0) &&
     ((iVar5 = FUN_6809be40(), iVar5 == 4 || (iVar5 = FUN_6809be40(), iVar5 == 0x10)))) {
LAB_6808ddda:
    prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
    return 1;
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
        return 1;
      }
      goto LAB_6808dc52;
    }
    iVar5 = FUN_6809be40();
    if (iVar5 == 0x11) {
      iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar13 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar5 == 4) || (iVar5 == 3)) || (iVar13 == 3 && (iVar5 == 2 && uVar8 < 0x80000000)))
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
    uVar6 = FUN_6809eaa8(iVar4);
    thunk_EXT_FUN_0000e680(aiStack_4c,s__s____d_802403ea,uVar6,param_2 + 1);
    uVar6 = FUN_68099ae8(0);
    FUN_68099ab0(aiStack_4c,uVar6);
    return 1;
  }
  iVar4 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  if ((iVar4 == 0) && (iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar4 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar4 = FUN_6809f9e0(0x2a);
  if (iVar4 != 0) {
    *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
    iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar4 == 0) {
      switch(param_2) {
      case 0:
        if ((param_3 != 0) &&
           (((((iVar4 = FUN_6809be40(), iVar4 == 1 || (iVar4 = FUN_6809be40(), iVar4 == 5)) ||
              ((iVar4 = FUN_6809be40(), iVar4 == 0x10 ||
               ((iVar4 = FUN_6809be40(), iVar4 == 8 || (iVar4 = FUN_6809be40(), iVar4 == 0xe))))))
             || (iVar4 = FUN_6809be40(), iVar4 == 4)) ||
            ((((iVar4 = FUN_6809be40(), iVar4 == 0x18 ||
               (iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar4)) ||
              (iVar4 = FUN_6809be40(), iVar4 == 0x27)) || (iVar4 = FUN_6809be40(), iVar4 == 0x1e))))
           )) {
          iVar4 = sys_get(&DAT_80591adc,0xac,0);
          uVar6 = 0x4b;
          if (iVar4 == 0) {
            uVar6 = 0x4a;
          }
          FUN_6809e748(0x82dfd314,uVar6,0);
          FUN_68099628(&DAT_80591adc,0xac,iVar4 == 0,0);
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
        if (((param_3 != 0) && (iVar4 = FUN_6809be40(), iVar4 == 1)) &&
           (iVar4 = FUN_68087cd0(), iVar4 == 0)) {
          FUN_680a0058(0x32);
          FUN_680a2b80(0x82e01144,0x11,2,0);
          return 1;
        }
        break;
      case 5:
        if ((param_3 != 0) && (iVar4 = FUN_6809be40(), iVar4 == 1)) {
          uVar7 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar7 >> 4) + 0x17,0xffffffff);
          if (iVar4 == 0) {
            uVar6 = 0x21;
          }
          else {
            uVar6 = 0x71;
          }
          FUN_6809e748(0x82dfd314,uVar6,0);
          return 1;
        }
        break;
      case 6:
        if ((param_3 != 0) &&
           ((iVar4 = FUN_6809be40(), iVar4 == 1 || (iVar4 = FUN_6809be40(), iVar4 == 0x11)))) {
          FUN_680a0058(0x1b);
          return 1;
        }
        break;
      case 7:
        if ((param_3 != 0) &&
           ((iVar4 = FUN_6809be40(), iVar4 == 1 || (iVar4 = FUN_6809be40(), iVar4 == 0x11)))) {
          FUN_680a0058(0x1a);
          return 1;
        }
        break;
      case 8:
        if (param_3 != 0) {
          iVar4 = FUN_6809be40();
          if (iVar4 == 0x16) {
            iVar4 = FUN_680a8190(&DAT_82dffc88,0x46,0);
            uVar6 = 2;
            if (iVar4 == 2) {
              uVar6 = 3;
            }
            FUN_680a6c90(&DAT_82dffc88,0x46,uVar6,0);
            iVar4 = sys_get(&DAT_80591adc,9,0);
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar4 != 2) << 1,0);
            FUN_680a29c8(0x833b8504);
          }
          else {
            iVar4 = FUN_6809be40();
            if (((iVar4 != 0xd) && (iVar4 = FUN_6809be40(), iVar4 != 0xe)) &&
               ((iVar4 = FUN_6809be40(), iVar4 != 0xf &&
                ((iVar4 = FUN_6809be40(), iVar4 != 1 ||
                 (iVar4 = FUN_6809ef98(0x82e01144,0x36,0), iVar4 != 2)))))) {
              iVar4 = FUN_6809be40();
              uVar7 = sys_get(&DAT_80591adc,9,iVar4 == 0x11);
              if (iVar4 == 0x11) {
                if (uVar7 < 3) {
                  uVar7 = *(uint *)(&DAT_6808f238 + uVar7 * 4);
                }
              }
              else {
                uVar7 = (uint)(uVar7 == 0) << 1;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar7,0);
              FUN_68099628(&DAT_80591adc,9,uVar7,iVar4 == 0x11);
              FUN_680a29c8(0x833b8504);
              iVar4 = FUN_6809be40();
              bVar1 = iVar4 == 0x11;
              uVar6 = sys_get(&DAT_80591adc,9,bVar1);
              FUN_6808c770(&DAT_82dffc88,aiStack_4c,0x46,uVar6,bVar1);
              ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar1);
              iVar4 = thunk_EXT_FUN_0000f562(&iStack_84);
              *(undefined2 *)((int)&iStack_84 + iVar4) = 0x20;
              uVar6 = thunk_EXT_FUN_0000f636(&iStack_84,aiStack_4c);
              FUN_68031b08(uVar6,3,0x46,0x5dc);
              return 1;
            }
            iVar4 = sys_get(&DAT_80591adc,9,0);
            uVar6 = 2;
            if (iVar4 == 2) {
              uVar6 = 3;
            }
            FUN_68099628(&DAT_80591adc,9,(uint)(iVar4 != 2) << 1,0);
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
          uVar10 = 0x46;
LAB_6808f11c:
          FUN_68031b08(aiStack_4c,3,uVar10,uVar6);
          return 1;
        }
        break;
      case 9:
        if (param_3 != 0) {
          iVar4 = FUN_6809be40();
          if (iVar4 != 0xe) {
            FUN_6809be40();
          }
          iVar4 = FUN_6809be40();
          bVar1 = iVar4 == 0x11;
          iVar4 = sys_get(&DAT_80591adc,0xb,bVar1);
          iVar5 = iVar4 + 1;
          if (2 < iVar4) {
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
        iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar4 == 0) && (iVar4 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar4 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar4 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,0,0);
          FUN_680a0058(0x2d);
          return 1;
        }
        break;
      case 0xd:
        iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if (((iVar4 == 0) && (iVar4 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar4 == 0)) &&
           (iVar4 = FUN_68087cd0(), iVar4 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar4 != -1) {
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
          }
          FUN_680a2b80(0x82e01144,0x37,1,0);
          FUN_680a0058(0x2e);
          return 1;
        }
        break;
      case 0xe:
        iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar4 == 0) && (iVar4 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar4 == 0)) {
          FUN_680a2b80(0x82e01144,0x32,1,0);
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar4 != -1) {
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
        iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar4 == 0) && (iVar4 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar4 == 0)) {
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
           ((((((iVar4 = FUN_6809be40(), iVar4 == 1 || (iVar4 = FUN_6809be40(), iVar4 == 0x1f)) ||
               (iVar4 = FUN_6809be40(), iVar4 == 0xe)) ||
              ((iVar4 = FUN_6809be40(), iVar4 == 4 || (iVar4 = FUN_6809be40(), iVar4 == 0x18)))) ||
             (iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar4)) ||
            ((iVar4 = FUN_6809be40(), iVar4 == 0x27 || (iVar4 = FUN_6809be40(), iVar4 == 0x1c))))))
        {
          FUN_680a0058(0x17);
          return 1;
        }
        break;
      case 2:
switchD_6808e194_caseD_2:
        if ((param_3 != 0) &&
           (((iVar4 = FUN_6809be40(), iVar4 == 1 || (iVar4 = FUN_6809be40(), iVar4 == 0x1f)) ||
            (iVar4 = FUN_6809be40(), iVar4 == 0x1c)))) {
          FUN_680a0058(0x19);
          return 1;
        }
        break;
      case 3:
switchD_6808e194_caseD_3:
        if (param_3 != 0) {
          iVar4 = FUN_6809ee20();
          iVar5 = FUN_6809be40();
          if (iVar4 == 0) {
            if ((((iVar5 != 1) && (iVar4 = FUN_6809be40(), iVar4 != 0x17)) &&
                (iVar4 = FUN_6809be40(), iVar4 != 0xe)) &&
               (((iVar4 = FUN_6809be40(), iVar4 != 4 && (iVar4 = FUN_6809be40(), iVar4 != 5)) &&
                (iVar4 = FUN_6809be40(), iVar4 != 0x1f)))) {
              return 1;
            }
          }
          else if (((iVar5 != 1) && (iVar4 = FUN_6809be40(), iVar4 != 0x17)) &&
                  ((iVar4 = FUN_6809be40(), iVar4 != 0xe &&
                   ((iVar4 = FUN_6809be40(), iVar4 != 4 && (iVar4 = FUN_6809be40(), iVar4 != 5))))))
          {
            iVar4 = FUN_6809be40();
            if (iVar4 == 0x11) {
              iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (((iVar4 == 4) || (iVar4 == 3)) ||
                 (iVar5 == 3 && (iVar4 == 2 && uVar7 < 0x80000000))) goto LAB_6808ebe6;
            }
            iVar4 = FUN_6809be40();
            if (((iVar4 != 0x1f) && (iVar4 = FUN_6809be40(), iVar4 != 0x27)) &&
               (iVar4 = FUN_6809be40(), iVar4 != 0x1c)) {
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
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((param_3 != 0) && (iVar4 == 1)) {
LAB_6808ee38:
          FUN_680a0058(0x25);
          return 1;
        }
        break;
      case 0xb:
switchD_6808e194_caseD_b:
        iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
        if ((iVar4 == 0) && (iVar4 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar4 == 0)) {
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
    iVar4 = sys_get(&DAT_80591adc,0xd6,0);
    if (iVar4 != 1) {
      if (_DAT_80245a00 != 0xffffffff) {
        FUN_68093690(_DAT_80245a00,param_3,1);
        return 1;
      }
      return 1;
    }
    iVar4 = FUN_6809b930(0x82e0b71c);
    if (iVar4 != 0) {
switchD_6808dfb4_caseD_9:
      uVar6 = FUN_68099ae8(0);
LAB_6808dfd0:
      FUN_68099ab0(s_Not_Available_802403f2,uVar6);
      return 1;
    }
    if (param_3 < 5) {
      return 1;
    }
    iVar4 = FUN_67ff8b88(1);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = FUN_6809be40();
    if ((((iVar4 != 1) && (iVar4 = FUN_6809be40(), iVar4 != 0x11)) &&
        (iVar4 = FUN_6809be40(), iVar4 != 0x17)) && (iVar4 = FUN_6809be40(), iVar4 != 0x18)) {
      return 1;
    }
    if ((_DAT_82e0e970 == (int *)0x0) ||
       (iVar4 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar4 == 0)) {
      uVar6 = FUN_68099ae8(0);
      FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar6);
      return 1;
    }
    if (DAT_82e0e755 < 2) {
      if ((_DAT_82e0e970 != (int *)0x0) &&
         (iVar4 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar4 != 0)) {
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
    uVar6 = FUN_68099ae8(0);
    FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar6);
    return 1;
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
  iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar4 == 0 || uVar7 != 0) {
    iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar4 == 6) {
      iVar4 = prj_get_param(0x82e2cd08,0,0);
      uVar8 = param_2 + iVar4 * 0x10;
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
    iVar4 = iStack_84;
    iVar5 = prj_get_param(0x82e2cd08,1,0);
    if (iVar4 != iVar5) {
LAB_6808eba4:
      thunk_EXT_FUN_0000e668(0x80240343);
      return 1;
    }
    uVar8 = (**(code **)(*param_1 + 0x14c))();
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
  iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar4 == 0 || uVar7 != 0) {
    *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar8;
    FUN_68093690(uVar8,param_3,1);
    _DAT_80245a00 = uVar8;
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((((iVar4 == 0) && (iVar4 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar4 == 0)) &&
        (iVar4 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar4 == 0)) &&
       (iVar4 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar4 == 0)) {
      FUN_680f9728(0,uVar8);
    }
  }
  else {
    FUN_68093690(param_2,param_3,1);
  }
  prm_get(&DAT_82e009d0,0x7c,0xffffffff);
  _DAT_802496f0 = _DAT_802496f0 | 0x12;
  return 1;
}

