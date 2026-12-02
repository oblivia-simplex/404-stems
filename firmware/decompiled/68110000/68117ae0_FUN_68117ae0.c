// FUN_68117ae0 @ 0x68117ae0 (494 bytes)

/* WARNING: Removing unreachable block (ram,0x680a47f6) */
/* WARNING: Removing unreachable block (ram,0x680a48ac) */
/* WARNING: Removing unreachable block (ram,0x680a48ec) */
/* WARNING: Removing unreachable block (ram,0x680a48fa) */
/* WARNING: Removing unreachable block (ram,0x680a4906) */
/* WARNING: Removing unreachable block (ram,0x680a48f4) */
/* WARNING: Removing unreachable block (ram,0x680a4910) */
/* WARNING: Removing unreachable block (ram,0x680a491a) */
/* WARNING: Removing unreachable block (ram,0x680a492a) */
/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x680a4afa) */
/* WARNING: Removing unreachable block (ram,0x680a4b0a) */
/* WARNING: Removing unreachable block (ram,0x680a4878) */
/* WARNING: Removing unreachable block (ram,0x680a4880) */
/* WARNING: Removing unreachable block (ram,0x680a4888) */
/* WARNING: Removing unreachable block (ram,0x680a4b10) */
/* WARNING: Removing unreachable block (ram,0x680a4b16) */
/* WARNING: Removing unreachable block (ram,0x680a4b68) */
/* WARNING: Removing unreachable block (ram,0x680a4b1e) */
/* WARNING: Removing unreachable block (ram,0x680a4b40) */
/* WARNING: Removing unreachable block (ram,0x680a4b46) */
/* WARNING: Removing unreachable block (ram,0x680a4b4a) */
/* WARNING: Removing unreachable block (ram,0x680a4b4c) */
/* WARNING: Removing unreachable block (ram,0x680a4b56) */
/* WARNING: Removing unreachable block (ram,0x680a4b5a) */
/* WARNING: Removing unreachable block (ram,0x680a4b5e) */
/* WARNING: Removing unreachable block (ram,0x680a4b60) */
/* WARNING: Removing unreachable block (ram,0x680a4b7c) */
/* WARNING: Removing unreachable block (ram,0x680a4a94) */
/* WARNING: Removing unreachable block (ram,0x680a4aa0) */
/* WARNING: Removing unreachable block (ram,0x680a4aa6) */
/* WARNING: Removing unreachable block (ram,0x680a4aca) */
/* WARNING: Removing unreachable block (ram,0x680a4ada) */
/* WARNING: Removing unreachable block (ram,0x680a4ae6) */
/* WARNING: Removing unreachable block (ram,0x680a4ad4) */
/* WARNING: Removing unreachable block (ram,0x680a4af0) */
/* WARNING: Removing unreachable block (ram,0x680a6814) */
/* WARNING: Removing unreachable block (ram,0x6808de2a) */
/* WARNING: Removing unreachable block (ram,0x6808de00) */
/* WARNING: Removing unreachable block (ram,0x6808de12) */
/* WARNING: Removing unreachable block (ram,0x6808df0c) */
/* WARNING: Removing unreachable block (ram,0x680a47fc) */
/* WARNING: Removing unreachable block (ram,0x680a482c) */
/* WARNING: Removing unreachable block (ram,0x680a483a) */
/* WARNING: Removing unreachable block (ram,0x680a4846) */
/* WARNING: Removing unreachable block (ram,0x680a4834) */
/* WARNING: Removing unreachable block (ram,0x680a488c) */
/* WARNING: Removing unreachable block (ram,0x680a4896) */
/* WARNING: Removing unreachable block (ram,0x680a48a6) */
/* WARNING: Removing unreachable block (ram,0x6809e90c) */
/* WARNING: Removing unreachable block (ram,0x6809e90e) */
/* WARNING: Removing unreachable block (ram,0x6809e91a) */
/* WARNING: Removing unreachable block (ram,0x6809e92a) */
/* WARNING: Removing unreachable block (ram,0x6808eb6c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_68117ae0(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int iStack_84;
  undefined2 uStack_80;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  int iStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined4 uStack_44;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  
  if ((char *)(uint)*(byte *)(param_1 + 0x69f) != (char *)0x0) {
    return (char *)(uint)*(byte *)(param_1 + 0x69f);
  }
  if (param_2 == 0x13) {
    if ((char *)param_1[0x6a4] != (char *)0x0) {
      return (char *)param_1[0x6a4];
    }
    if (param_1[0x69d] != 0) {
      FUN_6811ad68(param_1[0x69d],param_1[0x6a7],0);
    }
    param_1[0x6a8] = 0;
    return (char *)0x0;
  }
  pcVar10 = (char *)FUN_6808a8b0(0x82e0e980);
  if (pcVar10 != (char *)0x0) {
    return pcVar10;
  }
  iVar11 = FUN_6809f9e0(0x1a);
  if (iVar11 != 0) {
    if (param_1[0x6a4] == 1) {
      if (param_2 < 0x10) {
        func_0x6811a578(param_1[0x69d],param_2);
        goto LAB_68117b58;
      }
    }
    else if ((param_1[0x6a4] == 0) && (param_2 < 0x10)) {
      func_0x6811a580(param_1[0x69d],param_2);
LAB_68117b58:
      _DAT_802496f0 = _DAT_802496f0 | 2;
      return &DAT_802496f0;
    }
  }
  piVar12 = (int *)param_1[0x69d];
  if (piVar12 == (int *)0x0) {
LAB_68117bd8:
    FUN_6808d878(param_1,1,param_2,param_3);
    _DAT_802496f0 = 0xffff;
    return &DAT_802496f0;
  }
  iVar11 = param_1[0x6a4];
  if (iVar11 == 2) {
    pcVar10 = (char *)(**(code **)(*piVar12 + 0x100))();
    if ((int)pcVar10 < 1) {
      return pcVar10;
    }
code_r0x680a47d8:
    pcVar10 = (char *)(**(code **)(_DAT_82e009d0 + 0x38))(&DAT_82e009d0,0x85,0);
    if (pcVar10 != (char *)0x0) {
      return pcVar10;
    }
    uStack_50 = 0xffffffff;
    (**(code **)(_DAT_82e009d0 + 0x1c))(&DAT_82e009d0,0x85,auStack_34,auStack_38);
    uStack_48 = 2;
    _DAT_80245970 = param_2;
    uStack_46 = (**(code **)(_DAT_82e009d0 + 100))(&DAT_82e009d0);
    uStack_44 = 0x85;
    iVar11 = FUN_680a6c30(0x82e009d4);
    if (0 < iVar11) {
      iVar16 = 0;
      do {
        puVar9 = (undefined4 *)FUN_680a6bf8(0x82e009d4,(int)(short)iVar16);
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)(puVar9,&uStack_48);
        }
        iVar16 = iVar16 + 1;
      } while (iVar11 != iVar16);
    }
    pcVar10 = (char *)FUN_6809ee60();
    return pcVar10;
  }
  if (iVar11 == 1) {
    pcVar10 = (char *)(**(code **)(*piVar12 + 0x100))();
    if ((int)pcVar10 < 1) {
      return pcVar10;
    }
    goto code_r0x680a47d8;
  }
  if (iVar11 != 0) goto LAB_68117bd8;
  iVar11 = prm_get(&DAT_82e009d0,0,0xffffffff);
  iVar16 = param_2 + iVar11 * 0x10;
  iVar11 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  if ((iVar16 == iVar11) || (iVar11 = prm_get(&DAT_82e009d0,0xc4,0xffffffff), iVar16 == iVar11)) {
    uVar13 = FUN_68099ae8(0);
    thunk_EXT_FUN_0000f4a8
              (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,
               s_Forbidden__PAD_is_on_DJ_CH__68117cd8);
    _DAT_802458a4 = uVar13;
                    /* "Forbidden:" */
    if (DAT_8024589c == '\0') {
      return &DAT_8024589c;
    }
    _DAT_802458a0 = 3;
    DAT_805922ac = 1;
    return &DAT_805922ac;
  }
  iVar11 = (**(code **)(_DAT_82e009d0 + 8))
                     (&DAT_82e009d0,
                      (int)(short)((short)(iVar16 + ((uint)(iVar16 >> 0x1f) >> 0x1c) >> 4) + 0x17),
                      0xffffffff);
  if (iVar11 == 0) {
    iVar11 = (**(code **)(*(int *)param_1[0x69d] + 0x100))();
    if (0 < iVar11) {
      prm_set(&DAT_82e009d0,0x86,iVar16,0xffffffff);
    }
    pcVar10 = (char *)(uint)*(byte *)(param_1 + 0x69b);
    if (pcVar10 != (char *)0x0) {
      return pcVar10;
    }
    iVar11 = FUN_6809e5c0(iVar16);
    if (iVar11 == 0) {
      return (char *)0x0;
    }
    pcVar10 = (char *)FUN_6809f9e0(0x2a);
    if (pcVar10 != (char *)0x0) {
      return pcVar10;
    }
    if ((param_2 == 0x13) && (iVar16 = FUN_6809f9e0(0x31), iVar11 = _DAT_82e4e958, iVar16 != 0)) {
      uVar13 = FUN_68099ae8(0);
      if (iVar11 == 0) {
        FUN_68099ab0(s_LATENCY_FIX_ON_6808e644,uVar13);
        _DAT_82e4e958 = 1;
      }
      else {
        FUN_68099ab0(s_LATENCY_FIX_OFF_6808e634,uVar13);
        _DAT_82e4e958 = 0;
      }
    }
    uStack_64 = 0x320000;
    uStack_60 = 0xffff;
    FUN_6809f890(0x82e02518,&uStack_64);
    iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((iVar11 == 0) || (iVar11 = prm_get(&DAT_82e009d0,0xd5,0xffffffff), iVar11 == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_6809f9e0(0x2a);
      uVar6 = uVar6 ^ 1;
    }
    iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((uVar6 == 0) && (iVar11 != 0)) {
      iVar11 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      uVar6 = (uint)(iVar11 == 6);
    }
    if (_DAT_8059259c != 0) {
      iVar11 = 0;
      do {
        iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
        if (iVar16 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
        if (iVar16 == _DAT_8059259c) {
          if (*(int *)(_DAT_8059259c + 0x1b18) != 0) goto LAB_6808dd8a;
          break;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x200);
    }
    iVar11 = FUN_6809f9e0(0x31);
    if (iVar11 != 0) {
      if (_DAT_8059259c != 0) {
        iVar11 = 0;
        do {
          iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
          if (iVar16 == 0) {
            _DAT_8059259c = 0;
            iVar11 = FUN_6809be40();
            goto joined_r0x6808d9e8;
          }
          iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
          if (iVar16 == _DAT_8059259c) goto LAB_6808da02;
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0x200);
      }
      iVar11 = FUN_6809be40();
joined_r0x6808d9e8:
      if (((iVar11 == 1) || (iVar11 = FUN_6809be40(), iVar11 == 4 || uVar6 != 0)) ||
         (iVar11 = FUN_6809be40(), iVar11 == 5)) {
LAB_6808da02:
        prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
        if ((DAT_82e0e755 != 2) ||
           ((iVar11 = FUN_6809ef98(0x82e01144,0x36,0), iVar11 != 2 &&
            ((DAT_82e0e755 != 2 || (iVar11 = FUN_6809ef98(0x82e01144,0x36,0), iVar11 != 1)))))) {
          if (DAT_82e0e755 == 1) {
            iVar11 = FUN_6809ef98(0x82e01144,0x36,0);
            if (iVar11 != 1 && uVar6 == 0) {
              return (char *)0x1;
            }
          }
          else if (uVar6 == 0) {
            return (char *)0x1;
          }
        }
        iVar11 = prj_get_param(0x82e2cd08,0,0);
        goto LAB_6808dc52;
      }
    }
    iStack_84 = 0x320000;
    uStack_80 = 0xffff;
    iVar11 = FUN_6809f890(0x82e02518,&iStack_84);
    if (_DAT_805925a4 != 0) {
      iVar16 = FUN_6809be40();
      if (iVar16 == 1) {
LAB_6808db6c:
        prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
        iVar11 = FUN_680a4788();
        if (iVar11 != 0) {
          return (char *)0x1;
        }
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar11 = prm_get(&DAT_82e009d0,0xf8,(int)sVar5);
        uVar13 = prj_get_param(0x82e2cd08,0,0);
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        if (iVar11 < 1) {
          prm_set(&DAT_82e009d0,0xf8,1,(int)sVar5);
          uVar13 = FUN_6809eaa8(uVar13);
          thunk_EXT_FUN_0000e680(&iStack_4c,s_Mute__s____d_6808ea00,uVar13,param_2 + 1);
          uVar13 = FUN_68099ae8(0);
          FUN_68099ab0(&iStack_4c,uVar13);
          uVar13 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_680d4cb0(&DAT_82e009d0,uVar13,1);
          if (_DAT_805925a4 != 3) {
            return (char *)0x1;
          }
          uVar13 = (**(code **)(*param_1 + 0x14c))(param_1);
          uVar14 = 1;
        }
        else {
          prm_set(&DAT_82e009d0,0xf8,0,(int)sVar5);
          uVar13 = FUN_6809eaa8(uVar13);
          thunk_EXT_FUN_0000e680(&iStack_4c,s_Unmute__s____d_6808e924,uVar13,param_2 + 1);
          uVar13 = FUN_68099ae8(0);
          FUN_68099ab0(&iStack_4c,uVar13);
          uVar13 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_680d4cb0(&DAT_82e009d0,uVar13,0);
          if (_DAT_805925a4 != 3) {
            return (char *)0x1;
          }
          uVar13 = (**(code **)(*param_1 + 0x14c))(param_1);
          uVar14 = 0;
        }
        FUN_68007658(0,uVar14,uVar13,10);
        return (char *)0x1;
      }
      iVar16 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar16 == 4) || (iVar16 == 3)) ||
         ((iVar8 == 3 && (iVar16 == 2 && uVar7 < 0x80000000) ||
          (iVar16 = FUN_6809be40(), iVar11 == 0x25 && iVar16 == 0x1f)))) goto LAB_6808db6c;
    }
    iVar11 = FUN_6809f9e0(0x24);
    if (iVar11 != 0) {
      iVar11 = FUN_6809be40();
      if ((iVar11 == 0x22) || (iVar11 = FUN_6809be40(), iVar11 == 0x36)) {
LAB_6808db56:
        FUN_680fa7d8(iVar11,1,param_2);
        return (char *)0x1;
      }
      if (_DAT_8059259c != 0) {
        iVar11 = 0;
        do {
          iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
          if (iVar16 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
          if (iVar16 == _DAT_8059259c) {
            if (*(int *)(iVar16 + 0x1b18) == 0) {
              iVar16 = FUN_6809be40();
              iVar11 = 1;
              if (iVar16 == 1) goto LAB_6808db56;
            }
            break;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0x200);
      }
    }
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (((iVar11 < 5) && (iVar11 = FUN_6809f9e0(0x2a), iVar11 == 0)) &&
       (iVar11 = FUN_680f9b88(param_1,1,param_2), iVar11 != 0)) {
      *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
      return (char *)0x1;
    }
    if (_DAT_8059259c != 0) {
LAB_6808dd8a:
      iVar11 = 0;
      do {
        iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
        if (iVar16 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
        if (iVar16 == _DAT_8059259c) {
          if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
            FUN_6809f9e0(0x2a);
            goto LAB_6808de40;
          }
          break;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x200);
    }
    iVar11 = FUN_6809f9e0(0x31);
    if ((iVar11 != 0) && (iVar11 = FUN_6809be40(), iVar11 == 1)) goto LAB_6808ddda;
    FUN_6809f9e0(0x2a);
LAB_6808de40:
    if (_DAT_8059259c != 0) {
      iVar11 = 0;
      do {
        iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
        if (iVar16 == 0) {
          _DAT_8059259c = 0;
          break;
        }
        iVar16 = FUN_68065c80(param_1 + 0xe,iVar11);
        if (iVar16 == _DAT_8059259c) {
          if (*(int *)(_DAT_8059259c + 0x1b18) != 0) {
            FUN_6810d408(_DAT_8059259c,param_2,param_3);
            return (char *)0x1;
          }
          break;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x200);
    }
    iVar11 = FUN_6809f9e0(0x2a);
    if ((iVar11 == 0) || (iVar11 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar11 < 1))
    goto switchD_6808ded0_caseD_8;
    uVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_2) {
    case 0:
      if ((uVar7 - 2 < 3) || ((uVar7 < 7 && ((1 << (uVar7 & 0xff) & 0x43U) != 0)))) break;
      goto switchD_6808ded0_caseD_2;
    case 1:
      if (2 < uVar7 - 2) {
        uVar13 = FUN_68099ae8(0);
        if (4 < (int)uVar7) goto LAB_6808dfd0;
        goto LAB_6808e4da;
      }
      break;
    case 2:
    case 5:
      goto switchD_6808ded0_caseD_2;
    case 3:
      iVar11 = FUN_6809ee20();
      if (iVar11 == 0) goto switchD_6808ded0_caseD_6;
      if (uVar7 - 2 < 3) break;
      goto switchD_6808dfb4_caseD_9;
    case 4:
      if ((int)uVar7 < 1) {
        iVar11 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar11 != 0) goto switchD_6808dfb4_caseD_4;
        iVar11 = FUN_680839b0(0x82e0d660);
        if (iVar11 != 0) goto switchD_6808dfb4_caseD_9;
        iVar11 = FUN_6809be40();
        if (iVar11 != 0x11) {
          return (char *)0x1;
        }
        iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
        if (iVar11 == 0) {
          FUN_680a6c90(&DAT_82dffc88,0x77,10,0);
          _DAT_802496f0 = 0xffff;
          return (char *)0x1;
        }
        uVar13 = FUN_68099ae8(0);
        FUN_68099ab0(s_Not_Available_802403f2,uVar13);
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
            return (char *)0x1;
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
      iVar11 = FUN_6809ef98(0x82e01144,0x36,0);
      if ((iVar11 == 2) || (iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar11 != 0))
      goto switchD_6808dfb4_caseD_9;
    }
switchD_6808ded0_caseD_8:
    iVar11 = FUN_6809f9e0(0x2a);
    if ((iVar11 != 0) &&
       ((DAT_82e0e755 == 2 && (iVar11 = FUN_6809ef98(0x82e01144,0x36,0), iVar11 == 2)))) {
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
    iVar11 = FUN_6809f9e0(0x2a);
    if (((iVar11 != 0) && (iVar11 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar11 == -1)) &&
       ((DAT_82e0e755 != 2 || (iVar11 = FUN_6809ef98(0x82e01144,0x36,0), iVar11 != 2)))) {
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      switch(param_2) {
      case 3:
        if ((1 < iVar11) && ((iVar16 = FUN_6809ee20(), 2 < iVar11 - 2U || (iVar16 == 0))))
        goto switchD_6808dfb4_caseD_4;
        break;
      case 4:
      case 0xc:
      case 0xd:
        if (0 < iVar11) {
switchD_6808ded0_caseD_2:
          uVar13 = FUN_68099ae8(0);
LAB_6808e4da:
          FUN_68099ab0(s_Please__Exit_PATTERN_SELECT_802403ae,uVar13);
          return (char *)0x1;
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
        if (1 < iVar11) goto switchD_6808dfb4_caseD_4;
        if (iVar11 == 1) {
LAB_6808e660:
          uVar13 = FUN_68099ae8(0);
          FUN_68099ab0(s_Please__Stop_PATTERN_80240380,uVar13);
          return (char *)0x1;
        }
      }
    }
    bVar4 = DAT_82e0e755;
    iVar11 = FUN_6809f9e0(0x2a);
    if ((((iVar11 != 0) && ((iVar11 = FUN_6809be40(), iVar11 == 0xd && (param_2 < 0x14)))) &&
        (((1 << (param_2 & 0xff) & 0x8f4ffU) != 0 || ((param_2 == 0xb && (1 < bVar4)))))) ||
       ((iVar11 = FUN_6809f9e0(0x2a), iVar11 != 0 &&
        (((iVar11 = FUN_6809be40(), iVar11 == 0xe && (param_2 < 0x14)) &&
         ((1 << (param_2 & 0xff) & 0x8fcf4U) != 0)))))) goto switchD_6808dfb4_caseD_4;
    iVar11 = FUN_6809f9e0(0x2a);
    if (((iVar11 == 0) && (iVar11 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar11)) &&
       (iVar11 = FUN_680fab78(param_1,1,param_2,param_3), iVar11 != 0)) {
      return (char *)0x1;
    }
    iVar11 = prj_get_param(0x82e2cd08,0,0);
    iVar16 = FUN_6809f9e0(0x22);
    if (iVar16 != 0) {
      FUN_680a6c40(0x11,param_2 + iVar11 * 0x10);
      return (char *)0x1;
    }
    iVar16 = FUN_6809f9e0(0x19);
    if ((iVar16 != 0) &&
       ((iVar16 = FUN_6809be40(), iVar16 == 4 || (iVar16 = FUN_6809be40(), iVar16 == 0x10)))) {
LAB_6808ddda:
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
      return (char *)0x1;
    }
    iVar16 = FUN_6809f9e0(0x31);
    if (iVar16 != 0) {
      iVar16 = FUN_6809be40();
      if ((iVar16 == 1) ||
         ((iVar16 = FUN_6809be40(), iVar16 == 0xe &&
          (((DAT_82e0e755 == 2 && (iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 == 1)) ||
           ((DAT_82e0e755 == 1 && (iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 == 1)))))))) {
LAB_6808e296:
        prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
        if ((((DAT_82e0e755 != 2) ||
             ((iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 != 2 &&
              ((DAT_82e0e755 != 2 || (iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 != 1)))))) &&
            ((DAT_82e0e755 != 1 || (iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 != 1)))) &&
           (iVar16 = FUN_6809be40(), iVar16 != 0x11)) {
          return (char *)0x1;
        }
        goto LAB_6808dc52;
      }
      iVar16 = FUN_6809be40();
      if (iVar16 == 0x11) {
        iVar16 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar8 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((iVar16 == 4) || (iVar16 == 3)) || (iVar8 == 3 && (iVar16 == 2 && uVar7 < 0x80000000)))
        goto LAB_6808e296;
      }
    }
    iVar16 = FUN_6809f9e0(0x19);
    if ((iVar16 != 0) &&
       ((((iVar16 = FUN_6809be40(), iVar16 == 1 && (DAT_82e0e755 == 2)) &&
         (iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 == 2)) ||
        ((iVar16 = FUN_6809be40(), iVar16 == 0xe &&
         (((DAT_82e0e755 == 2 && (iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 == 1)) ||
          ((DAT_82e0e755 == 1 && (iVar16 = FUN_6809ef98(0x82e01144,0x36,0), iVar16 == 1)))))))))) {
      prm_set(&DAT_82e009d0,1,param_2,0xffffffff);
LAB_6808dc52:
      uVar13 = FUN_6809eaa8(iVar11);
      thunk_EXT_FUN_0000e680(&iStack_4c,s__s____d_802403ea,uVar13,param_2 + 1);
      uVar13 = FUN_68099ae8(0);
      FUN_68099ab0(&iStack_4c,uVar13);
      return (char *)0x1;
    }
    iVar11 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
    if ((iVar11 == 0) && (iVar11 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar11 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iVar11 = FUN_6809f9e0(0x2a);
    if (iVar11 != 0) {
      *(undefined4 *)(param_2 * 4 + -0x7fdba5fc) = 0xffffffff;
      iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar11 == 0) {
        switch(param_2) {
        case 0:
          if ((param_3 != 0) &&
             (((((iVar11 = FUN_6809be40(), iVar11 == 1 || (iVar11 = FUN_6809be40(), iVar11 == 5)) ||
                ((iVar11 = FUN_6809be40(), iVar11 == 0x10 ||
                 ((iVar11 = FUN_6809be40(), iVar11 == 8 || (iVar11 = FUN_6809be40(), iVar11 == 0xe))
                 )))) || (iVar11 = FUN_6809be40(), iVar11 == 4)) ||
              ((((iVar11 = FUN_6809be40(), iVar11 == 0x18 ||
                 (iVar11 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar11)) ||
                (iVar11 = FUN_6809be40(), iVar11 == 0x27)) ||
               (iVar11 = FUN_6809be40(), iVar11 == 0x1e)))))) {
            iVar11 = sys_get(&DAT_80591adc,0xac,0);
            uVar13 = 0x4b;
            if (iVar11 == 0) {
              uVar13 = 0x4a;
            }
            FUN_6809e748(0x82dfd314,uVar13,0);
            FUN_68099628(&DAT_80591adc,0xac,iVar11 == 0,0);
            FUN_680a29c8(0x833b8504);
            return (char *)0x1;
          }
          break;
        case 1:
          goto switchD_6808e194_caseD_1;
        case 2:
          goto switchD_6808e194_caseD_2;
        case 3:
          goto switchD_6808e194_caseD_3;
        case 4:
          if (((param_3 != 0) && (iVar11 = FUN_6809be40(), iVar11 == 1)) &&
             (iVar11 = FUN_68087cd0(), iVar11 == 0)) {
            FUN_680a0058(0x32);
            FUN_680a2b80(0x82e01144,0x11,2,0);
            return (char *)0x1;
          }
          break;
        case 5:
          if ((param_3 != 0) && (iVar11 = FUN_6809be40(), iVar11 == 1)) {
            uVar6 = (**(code **)(*param_1 + 0x14c))(param_1);
            iVar11 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar6 >> 4) + 0x17,0xffffffff);
            if (iVar11 == 0) {
              uVar13 = 0x21;
            }
            else {
              uVar13 = 0x71;
            }
            FUN_6809e748(0x82dfd314,uVar13,0);
            return (char *)0x1;
          }
          break;
        case 6:
          if ((param_3 != 0) &&
             ((iVar11 = FUN_6809be40(), iVar11 == 1 || (iVar11 = FUN_6809be40(), iVar11 == 0x11))))
          {
            FUN_680a0058(0x1b);
            return (char *)0x1;
          }
          break;
        case 7:
          if ((param_3 != 0) &&
             ((iVar11 = FUN_6809be40(), iVar11 == 1 || (iVar11 = FUN_6809be40(), iVar11 == 0x11))))
          {
            FUN_680a0058(0x1a);
            return (char *)0x1;
          }
          break;
        case 8:
          if (param_3 != 0) {
            iVar11 = FUN_6809be40();
            if (iVar11 == 0x16) {
              iVar11 = FUN_680a8190(&DAT_82dffc88,0x46,0);
              uVar13 = 2;
              if (iVar11 == 2) {
                uVar13 = 3;
              }
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar13,0);
              iVar11 = sys_get(&DAT_80591adc,9,0);
              FUN_68099628(&DAT_80591adc,9,(uint)(iVar11 != 2) << 1,0);
              FUN_680a29c8(0x833b8504);
            }
            else {
              iVar11 = FUN_6809be40();
              if (((iVar11 != 0xd) && (iVar11 = FUN_6809be40(), iVar11 != 0xe)) &&
                 ((iVar11 = FUN_6809be40(), iVar11 != 0xf &&
                  ((iVar11 = FUN_6809be40(), iVar11 != 1 ||
                   (iVar11 = FUN_6809ef98(0x82e01144,0x36,0), iVar11 != 2)))))) {
                iVar11 = FUN_6809be40();
                uVar6 = sys_get(&DAT_80591adc,9,iVar11 == 0x11);
                if (iVar11 == 0x11) {
                  if (uVar6 < 3) {
                    uVar6 = *(uint *)(&DAT_6808f238 + uVar6 * 4);
                  }
                }
                else {
                  uVar6 = (uint)(uVar6 == 0) << 1;
                }
                FUN_680a6c90(&DAT_82dffc88,0x46,uVar6,0);
                FUN_68099628(&DAT_80591adc,9,uVar6,iVar11 == 0x11);
                FUN_680a29c8(0x833b8504);
                iVar11 = FUN_6809be40();
                bVar1 = iVar11 == 0x11;
                uVar13 = sys_get(&DAT_80591adc,9,bVar1);
                FUN_6808c770(&DAT_82dffc88,&iStack_4c,0x46,uVar13,bVar1);
                ptn_settings_labels(&DAT_82dffc88,&iStack_84,0x46,bVar1);
                iVar11 = thunk_EXT_FUN_0000f562(&iStack_84);
                *(undefined2 *)((int)&iStack_84 + iVar11) = 0x20;
                uVar13 = thunk_EXT_FUN_0000f636(&iStack_84,&iStack_4c);
                FUN_68031b08(uVar13,3,0x46,0x5dc);
                return (char *)0x1;
              }
              iVar11 = sys_get(&DAT_80591adc,9,0);
              uVar13 = 2;
              if (iVar11 == 2) {
                uVar13 = 3;
              }
              FUN_68099628(&DAT_80591adc,9,(uint)(iVar11 != 2) << 1,0);
              FUN_680a6c90(&DAT_82dffc88,0x46,uVar13,0);
              FUN_680a29c8(0x833b8504);
            }
            uVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd4);
            FUN_68085248(0x82e02518,&iStack_84,&stack0xffffffd4,uVar13);
            FUN_68085298(0x82e02518,auStack_5c,&stack0xffffffd4);
            thunk_EXT_FUN_0000e680(&iStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
            uVar13 = FUN_68099ae8(0);
            uVar14 = 0x46;
LAB_6808f11c:
            FUN_68031b08(&iStack_4c,3,uVar14,uVar13);
            return (char *)0x1;
          }
          break;
        case 9:
          if (param_3 != 0) {
            iVar11 = FUN_6809be40();
            if (iVar11 != 0xe) {
              FUN_6809be40();
            }
            iVar11 = FUN_6809be40();
            bVar1 = iVar11 == 0x11;
            iVar11 = sys_get(&DAT_80591adc,0xb,bVar1);
            iVar16 = iVar11 + 1;
            if (2 < iVar11) {
              iVar16 = 0;
            }
            FUN_680a6c90(&DAT_82dffc88,0x45,iVar16,0);
            FUN_68099628(&DAT_80591adc,0xb,iVar16,bVar1);
            FUN_680a29c8(0x833b8504);
            if (DAT_82e0e755 == 1) {
              post_cmd(0x14,0,0);
            }
            thunk_EXT_FUN_0000e668(s_cnt___d____d_6808f228,iVar16,bVar1);
            uVar13 = FUN_6809f890(0x82e02518,&stack0xffffffd4);
            FUN_68085248(0x82e02518,&iStack_84,&stack0xffffffd4,uVar13);
            FUN_68085298(0x82e02518,auStack_5c,&stack0xffffffd4);
            thunk_EXT_FUN_0000e680(&iStack_4c,s__s__s_80240400,auStack_5c,&iStack_84);
            uVar13 = FUN_68099ae8(0);
            uVar14 = 0x45;
            goto LAB_6808f11c;
          }
          break;
        case 10:
          if (param_3 != 0) goto LAB_6808ee38;
          break;
        case 0xb:
          goto switchD_6808e194_caseD_b;
        case 0xc:
          iVar11 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
          if ((iVar11 == 0) && (iVar11 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar11 == 0)) {
            FUN_680a2b80(0x82e01144,0x32,1,0);
            iVar11 = FUN_680a8190(&DAT_82dffc88,0x79,0);
            if (iVar11 != -1) {
              FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
            }
            FUN_680a2b80(0x82e01144,0x37,0,0);
            FUN_680a0058(0x2d);
            return (char *)0x1;
          }
          break;
        case 0xd:
          iVar11 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
          if (((iVar11 == 0) && (iVar11 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar11 == 0)) &&
             (iVar11 = FUN_68087cd0(), iVar11 == 0)) {
            FUN_680a2b80(0x82e01144,0x32,1,0);
            iVar11 = FUN_680a8190(&DAT_82dffc88,0x79,0);
            if (iVar11 != -1) {
              FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
            }
            FUN_680a2b80(0x82e01144,0x37,1,0);
            FUN_680a0058(0x2e);
            return (char *)0x1;
          }
          break;
        case 0xe:
          iVar11 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
          if ((iVar11 == 0) && (iVar11 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar11 == 0)) {
            FUN_680a2b80(0x82e01144,0x32,1,0);
            iVar11 = FUN_680a8190(&DAT_82dffc88,0x79,0);
            if (iVar11 != -1) {
              FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
            }
            FUN_680a0058(0x37);
            return (char *)0x1;
          }
          break;
        case 0xf:
          goto switchD_6808e194_caseD_f;
        case 0x10:
        case 0x11:
        case 0x12:
          break;
        case 0x13:
          iVar11 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
          if ((iVar11 == 0) && (iVar11 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar11 == 0)) {
            FUN_68020b78();
            FUN_680a0058(0x31);
            return (char *)0x1;
          }
        }
      }
      else {
        switch(param_2) {
        case 1:
switchD_6808e194_caseD_1:
          if ((param_3 != 0) &&
             ((((((iVar11 = FUN_6809be40(), iVar11 == 1 || (iVar11 = FUN_6809be40(), iVar11 == 0x1f)
                  ) || (iVar11 = FUN_6809be40(), iVar11 == 0xe)) ||
                ((iVar11 = FUN_6809be40(), iVar11 == 4 || (iVar11 = FUN_6809be40(), iVar11 == 0x18))
                )) || (iVar11 = FUN_680a8190(&DAT_82dffc88,0x77,0), 0 < iVar11)) ||
              ((iVar11 = FUN_6809be40(), iVar11 == 0x27 || (iVar11 = FUN_6809be40(), iVar11 == 0x1c)
               ))))) {
            FUN_680a0058(0x17);
            return (char *)0x1;
          }
          break;
        case 2:
switchD_6808e194_caseD_2:
          if ((param_3 != 0) &&
             (((iVar11 = FUN_6809be40(), iVar11 == 1 || (iVar11 = FUN_6809be40(), iVar11 == 0x1f))
              || (iVar11 = FUN_6809be40(), iVar11 == 0x1c)))) {
            FUN_680a0058(0x19);
            return (char *)0x1;
          }
          break;
        case 3:
switchD_6808e194_caseD_3:
          if (param_3 != 0) {
            iVar11 = FUN_6809ee20();
            iVar16 = FUN_6809be40();
            if (iVar11 == 0) {
              if ((((iVar16 != 1) && (iVar11 = FUN_6809be40(), iVar11 != 0x17)) &&
                  (iVar11 = FUN_6809be40(), iVar11 != 0xe)) &&
                 (((iVar11 = FUN_6809be40(), iVar11 != 4 && (iVar11 = FUN_6809be40(), iVar11 != 5))
                  && (iVar11 = FUN_6809be40(), iVar11 != 0x1f)))) {
                return (char *)0x1;
              }
            }
            else if (((iVar16 != 1) && (iVar11 = FUN_6809be40(), iVar11 != 0x17)) &&
                    ((iVar11 = FUN_6809be40(), iVar11 != 0xe &&
                     ((iVar11 = FUN_6809be40(), iVar11 != 4 &&
                      (iVar11 = FUN_6809be40(), iVar11 != 5)))))) {
              iVar11 = FUN_6809be40();
              if (iVar11 == 0x11) {
                iVar11 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
                uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
                iVar16 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
                if (((iVar11 == 4) || (iVar11 == 3)) ||
                   (iVar16 == 3 && (iVar11 == 2 && uVar6 < 0x80000000))) goto LAB_6808ebe6;
              }
              iVar11 = FUN_6809be40();
              if (((iVar11 != 0x1f) && (iVar11 = FUN_6809be40(), iVar11 != 0x27)) &&
                 (iVar11 = FUN_6809be40(), iVar11 != 0x1c)) {
                return (char *)0x1;
              }
            }
LAB_6808ebe6:
            FUN_680a0058(0x18);
            return (char *)0x1;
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
          iVar11 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if ((param_3 != 0) && (iVar11 == 1)) {
LAB_6808ee38:
            FUN_680a0058(0x25);
            return (char *)0x1;
          }
          break;
        case 0xb:
switchD_6808e194_caseD_b:
          iVar11 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
          if ((iVar11 == 0) && (iVar11 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar11 == 0)) {
            _DAT_82dffc80 = 3;
            FUN_680a0058(0x35);
            return (char *)0x1;
          }
          break;
        case 0xf:
switchD_6808e194_caseD_f:
          FUN_680a0058(0x36);
          return (char *)0x1;
        }
      }
      return (char *)0x1;
    }
    if (param_2 == 0x13) {
      iVar11 = sys_get(&DAT_80591adc,0xd6,0);
      if (iVar11 != 1) {
        if (_DAT_80245a00 == 0xffffffff) {
          return (char *)0x1;
        }
        FUN_68093690(_DAT_80245a00,param_3,1);
        return (char *)0x1;
      }
      iVar11 = FUN_6809b930(0x82e0b71c);
      if (iVar11 != 0) {
switchD_6808dfb4_caseD_9:
        uVar13 = FUN_68099ae8(0);
LAB_6808dfd0:
        FUN_68099ab0(s_Not_Available_802403f2,uVar13);
        return (char *)0x1;
      }
      if (param_3 < 5) {
        return (char *)0x1;
      }
      iVar11 = FUN_67ff8b88(1);
      if (iVar11 == 0) {
        return (char *)0x1;
      }
      iVar11 = FUN_6809be40();
      if ((((iVar11 != 1) && (iVar11 = FUN_6809be40(), iVar11 != 0x11)) &&
          (iVar11 = FUN_6809be40(), iVar11 != 0x17)) && (iVar11 = FUN_6809be40(), iVar11 != 0x18)) {
        return (char *)0x1;
      }
      if ((_DAT_82e0e970 == (int *)0x0) ||
         (iVar11 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar11 == 0)) {
        uVar13 = FUN_68099ae8(0);
        FUN_68099ab0(s_No_SKIP_BACK_Triggered_Data_802403cc,uVar13);
        return (char *)0x1;
      }
      if (DAT_82e0e755 < 2) {
        if ((_DAT_82e0e970 != (int *)0x0) &&
           (iVar11 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar11 != 0)) {
          FUN_680946f8(&DAT_82e46610);
          FUN_6809e748(0x82dfd314,0xf,0);
          post_cmd(0x416,0,0);
        }
        FUN_6809dae0();
        FUN_680a2af0();
        prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
        prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
        FUN_680a0058(6);
        return (char *)0x1;
      }
switchD_6808dfb4_caseD_4:
      uVar13 = FUN_68099ae8(0);
      FUN_68099ab0(s_Please__Stop_RECORDING_80240366,uVar13);
      return (char *)0x1;
    }
    uVar7 = param_2;
    if (bVar1) goto LAB_6808eada;
    if ((uint)((int)param_2 % 4) < 2) {
      uVar13 = 0xc3;
LAB_6808e814:
      uVar7 = prm_get(&DAT_82e009d0,uVar13,0xffffffff);
    }
    else {
      if (((int)param_2 % 4 & 0xfffffffeU) == 2) {
        uVar13 = 0xc4;
        goto LAB_6808e814;
      }
      uVar7 = 0xffffffff;
    }
    iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar11 == 0 || uVar6 != 0) {
      iVar11 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar11 == 6) {
        iVar11 = prj_get_param(0x82e2cd08,0,0);
        uVar7 = param_2 + iVar11 * 0x10;
      }
      else {
        prj_set_param(0x82e2cd08,1,param_2,0);
        uVar7 = prj_get_param(0x82e2cd08,1,0);
        if (uVar7 != param_2) goto LAB_6808eba4;
        uVar7 = (**(code **)(*param_1 + 0x14c))(param_1);
      }
    }
    else {
      FUN_680963c8(uVar7 & ~((int)uVar7 >> 0x1f),&iStack_4c,&iStack_84);
      prj_set_param(0x82e2cd08,0,iStack_4c,0);
      prj_set_param(0x82e2cd08,1,iStack_84,0);
      iVar11 = iStack_84;
      iVar16 = prj_get_param(0x82e2cd08,1,0);
      if (iVar11 != iVar16) {
LAB_6808eba4:
        thunk_EXT_FUN_0000e668(0x80240343);
        return (char *)0x1;
      }
      uVar7 = (**(code **)(*param_1 + 0x14c))();
      DAT_8059259a = 0;
      _DAT_805925b8 = 0;
      DAT_805925bc = 0;
      uVar15 = iStack_4c % 5 + 0x25;
      DAT_8059259b = (undefined1)uVar15;
      if (4 < iStack_4c) {
        *(undefined1 *)((uVar15 & 0xff) + 0x80592593) = 1;
      }
    }
LAB_6808eada:
    iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar11 == 0 || uVar6 != 0) {
      *(uint *)(param_2 * 4 + -0x7fdba5fc) = uVar7;
      FUN_68093690(uVar7,param_3,1);
      _DAT_80245a00 = uVar7;
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((((iVar11 == 0) && (iVar11 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar11 == 0)) &&
          (iVar11 = prm_get(&DAT_82e009d0,0xbf,0xffffffff), iVar11 == 0)) &&
         (iVar11 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar11 == 0)) {
        FUN_680f9728(0,uVar7);
      }
    }
    else {
      FUN_68093690(param_2,param_3,1);
    }
    prm_get(&DAT_82e009d0,0x7c,0xffffffff);
    _DAT_802496f0 = _DAT_802496f0 | 0x12;
    return (char *)0x1;
  }
  if (((*(byte *)(param_1 + 0x69b) == 0) && (iVar11 = FUN_6809e5c0(iVar16), iVar11 != 0)) &&
     (iVar11 = FUN_6809f9e0(0x2a), iVar11 == 0)) {
    FUN_6808d878(param_1,1,param_2,param_3);
  }
  if ((iRam801f8c38 == 9) && (iVar11 = FUN_67fe4b88(), iVar11 == -1)) {
    return (char *)0x0;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  _DAT_82dfd318 = 0x71;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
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
  iVar11 = iRam801f8c38;
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar13 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(iRam801f8c38) {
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
    goto switchD_6809e82c_caseD_5;
  case 4:
    uRam82dfd329 = 0;
    break;
  case 5:
  case 8:
    goto switchD_6809e82c_caseD_5;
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
switchD_6809e82c_caseD_5:
    uRam82dfd3d4 = 0;
    uRam82dfd3f0 = 0;
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar6 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar6 & 0xff00,0x4b4f);
      FUN_6809e710(0x82dfd3dc,uVar13,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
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
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    break;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
    break;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
  }
  iVar16 = iRam82dfd3c8 * 100;
  (&uRam82dfd3d4)[iRam82dfd3c8 * 0x19] = 1;
  (&uRam82dfd3ec)[iVar16] = 1;
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  iRam82dfd3c0 = iVar11;
  pcVar10 = (char *)FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return pcVar10;
}

