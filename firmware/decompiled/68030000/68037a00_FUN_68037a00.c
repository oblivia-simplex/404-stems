// FUN_68037a00 @ 0x68037a00 (22 bytes)

/* WARNING: Removing unreachable block (ram,0x68090604) */
/* WARNING: Removing unreachable block (ram,0x6809060e) */
/* WARNING: Removing unreachable block (ram,0x6809061e) */
/* WARNING: Removing unreachable block (ram,0x68090624) */
/* WARNING: Removing unreachable block (ram,0x680914f0) */
/* WARNING: Removing unreachable block (ram,0x68090632) */
/* WARNING: Removing unreachable block (ram,0x68090642) */
/* WARNING: Removing unreachable block (ram,0x6809064a) */
/* WARNING: Removing unreachable block (ram,0x680914f4) */
/* WARNING: Removing unreachable block (ram,0x68090d90) */
/* WARNING: Removing unreachable block (ram,0x68091070) */
/* WARNING: Removing unreachable block (ram,0x68091076) */
/* WARNING: Removing unreachable block (ram,0x680904f8) */
/* WARNING: Removing unreachable block (ram,0x680908a0) */
/* WARNING: Removing unreachable block (ram,0x680908a6) */
/* WARNING: Removing unreachable block (ram,0x68091338) */
/* WARNING: Removing unreachable block (ram,0x680908b2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68037a00(int *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  byte bVar25;
  int iVar26;
  int *piVar27;
  bool bVar28;
  bool bVar29;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 auStack_64 [16];
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  
  switch(param_2) {
  case 0x10:
  case 0x12:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    goto bank_sync_gate_toggle;
  case 0x11:
    iVar5 = FUN_6809f9e0(0x2a);
    if (iVar5 == 0) {
      return 1;
    }
    param_2 = 0x11;
bank_sync_gate_toggle:
    if ((DAT_82e0e755 == '\x02') && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 2)) {
      switch(param_2) {
      case 0x10:
      case 0x12:
      case 0x18:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
        goto switchD_6808f284_caseD_10;
      default:
        goto switchD_6808f284_caseD_11;
      case 0x14:
      case 0x22:
        FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
        iVar5 = FUN_680839b0(0x82e0d660);
        if (iVar5 == 0) {
          iVar5 = FUN_68087cd0();
          if (iVar5 != 0) {
            return 1;
          }
          uVar8 = 0xf;
          goto LAB_680914e0;
        }
        goto LAB_6808f65c;
      case 0x17:
        iVar5 = FUN_6809f9e0(0x2a);
        if (iVar5 != 0) {
          uVar8 = FUN_68099ae8(0);
          pcVar9 = s_Not_Available_802403f2;
          goto LAB_6808fe18;
        }
        goto LAB_6808fe28;
      case 0x1b:
        post_cmd(0x18,0,0);
        FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
        FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
        FUN_680a2af0();
        iVar5 = FUN_6809a508();
        if ((iVar5 != -1) && (iVar5 = FUN_6809a4f0(), iVar5 != -1)) {
          uVar8 = FUN_6809a4f0();
          prm_set(&DAT_82e009d0,0,uVar8,0xffffffff);
          uVar8 = FUN_6809a508();
          prm_set(&DAT_82e009d0,1,uVar8,0xffffffff);
        }
        FUN_680a2b80(0x82e01144,0x36,0,0);
        uVar8 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
        FUN_680a6c40(4,uVar8);
        prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
        uStack_44 = 0x320000;
        uStack_40._0_2_ = 0xffff;
        FUN_6809ef28(0x82e02518,&uStack_44,1);
        FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
        uStack_44 = 0x330000;
        uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
        FUN_6809ef28(0x82e02518,&uStack_44,0);
        FUN_6809e748(0x82dfd314,0x53,0);
        thunk_EXT_FUN_0000408c(300);
        return 1;
      case 0x28:
        iVar5 = FUN_6809f9e0(0x29);
        break;
      case 0x29:
        iVar5 = FUN_6809f9e0(0x28);
      }
      if (iVar5 != 0) {
        return 1;
      }
LAB_6808f2d4:
      iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (0 < iVar5) {
        iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((((iVar5 < 4) && (iVar5 != 3)) && (iVar7 != 3 || (iVar5 != 2 || 0x7fffffff < uVar6)))
            && ((iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0), iVar5 != 0xb ||
                ((iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x8d,0), iVar5 == 0 &&
                 (iVar5 = FUN_67ff65a8(), iVar5 == 0)))))) &&
           ((iVar5 = FUN_6809be40(), iVar5 != 0xf || (DAT_82e0e755 != '\0')))) {
          uVar8 = FUN_680836c0(param_2);
          FUN_680a6c90(&DAT_82dffc88,0x7a,uVar8,0);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
      }
      uStack_44 = 0x320000;
      uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
      iVar5 = FUN_6809f890(0x82e02518,&uStack_44);
      if (iVar5 == 0xd) {
        uVar8 = FUN_680836c0(param_2);
        FUN_680a6c90(&DAT_82dffc88,0x7a,uVar8,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
    }
    else {
switchD_6808f284_caseD_10:
      if (param_2 - 0x25 < 5) goto LAB_6808f2d4;
    }
    iVar5 = FUN_6809f9e0(0x12);
    if (iVar5 == 0) {
      switch(param_2) {
      case 0x10:
        goto switchD_6808f39a_caseD_10;
      case 0x11:
        goto code_r0x6808f59e;
      case 0x12:
        goto switchD_6808f39a_caseD_12;
      default:
        goto switchD_6808f39a_caseD_13;
      case 0x14:
        goto switchD_6808f39a_caseD_14;
      case 0x16:
        goto switchD_6808f39a_caseD_16;
      case 0x17:
        goto switchD_6808f39a_caseD_17;
      case 0x18:
        goto switchD_6808f39a_caseD_18;
      case 0x19:
        goto code_r0x6808f6d2;
      case 0x1a:
        goto switchD_6808f39a_caseD_1a;
      case 0x1b:
        goto switchD_6808f39a_caseD_1b;
      case 0x1c:
        goto switchD_6808f39a_caseD_1c;
      case 0x1d:
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        prj_get_param(0x82e2cd08,0x6e,uVar8);
        iVar5 = FUN_6809f9e0(0x2a);
        if ((iVar5 == 0) && (iVar5 = FUN_68092c60(), iVar5 == 0)) {
          uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar5 = prj_get_param(0x82e2cd08,0x6e,uVar8);
          uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6809b3e0(0x6e,iVar5 == 0,uVar8);
          uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6805c5f8(uVar8,0x6e,iVar5 == 0,uVar8);
          break;
        }
        iVar5 = prj_get_param(0x82e2cd08,0,0);
        uVar6 = iVar5 * 0x10;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6);
        if ((iVar7 < 1) || (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6), iVar7 != 0)) {
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 1);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 1), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 2);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 2), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 3);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 3), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 4);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 4), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 5);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 5), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 6);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 6), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 7);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 7), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 8);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 8), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 9);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 9), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 10);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 10), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xb);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 0xb), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xc);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 0xc), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xd);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 0xd), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xe);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 0xe), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xf);
          if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6e,uVar6 | 0xf), iVar7 == 0))
          goto LAB_68090704;
          iVar7 = 0;
        }
        else {
LAB_68090704:
          iVar7 = 1;
        }
        iVar24 = 0;
        do {
          iVar26 = uVar6 + iVar24;
          iVar23 = prj_get_param(0x82e2cd08,100,iVar26);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,iVar26), iVar23 != iVar7)) {
            FUN_6809b3e0(0x6e,iVar7,iVar26);
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 != 0x10);
        iVar24 = FUN_68092c60();
        if (iVar24 == 0) {
          pcVar9 = s_BANK__c_SYNC_OFF_68091670;
          if (iVar7 != 0) {
            pcVar9 = s_BANK__c_SYNC_ON_6809165c;
          }
          thunk_EXT_FUN_0000e680(&uStack_44,pcVar9,iVar5 + 0x41);
          uVar8 = FUN_68099ae8(0);
          FUN_68099ab0(&uStack_44,uVar8);
        }
        break;
      case 0x1e:
        goto switchD_6808f39a_caseD_1e;
      case 0x1f:
        uVar8 = FUN_6809f9e0(0x2a);
        uVar6 = FUN_680f9488(param_1,0x1f,uVar8);
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x6b,uVar6 >> 2,uVar8);
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x75,uVar6 & 3,uVar8);
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar8,0x6b,uVar6 >> 2,uVar8);
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar8,0x75,uVar6 & 3,uVar8);
        break;
      case 0x20:
        iVar5 = FUN_6809f9e0(0x2a);
        if (iVar5 == 0) {
          if (_DAT_805925a4 == 1) {
            _DAT_805925a4 = 0;
            FUN_68088af0(0);
            if (_DAT_805925a4 == 3) {
              FUN_68060568();
            }
            _DAT_802496f0 = _DAT_802496f0 | 2;
            return 1;
          }
          _DAT_802496f0 = 0xffff;
          uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
          bVar3 = prj_get_param(0x82e2cd08,0x75,uVar8);
          bVar25 = bVar3 & 0xfe;
          if ((bVar3 & 1) == 0) {
            bVar25 = bVar3 | 1;
          }
          uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6809b3e0(0x75,bVar25,uVar8);
          uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6805c5f8(uVar8,0x75,bVar25,uVar8);
          _DAT_802496f0 = _DAT_802496f0 | 0x10;
          return 1;
        }
        uStack_44 = 0x320000;
        uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
        iVar5 = FUN_6809f890(0x82e02518,&uStack_44);
        iVar7 = FUN_6809be40();
        if (iVar7 != 1) {
          iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
          uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
          iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
          if (((iVar7 != 4) && (iVar7 != 3)) &&
             ((iVar24 != 3 || (iVar7 != 2 || 0x7fffffff < uVar6) &&
              (iVar7 = FUN_6809be40(), iVar5 != 0x25 || iVar7 != 0x1f)))) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
        iVar5 = _DAT_805925a4;
        iVar7 = FUN_6809f9e0(0x24);
        if (iVar5 == 0) {
          iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
          uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
          iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
          if (iVar7 != 0) {
            if (((iVar5 != 4) && (iVar5 != 3)) &&
               (iVar24 != 3 || (0x7fffffff < uVar6 || iVar5 != 2))) {
              iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
              if (iVar5 == 1) {
                bVar29 = _DAT_805925a4 != 3;
                _DAT_805925a4 = 3;
                if (bVar29) {
                  FUN_68060568();
                }
                _DAT_802496f0 = _DAT_802496f0 | 2;
                FUN_68088af0(1);
                uVar8 = FUN_68099ae8(0);
                FUN_68099ab0(s_PAD_MUTE_MODE__Motion_PLAY__802402c2,uVar8);
                _DAT_802496f0 = 0xffff;
                return 1;
              }
              bVar29 = _DAT_805925a4 == 3;
              _DAT_805925a4 = 2;
              if (bVar29) {
                FUN_68096e38();
              }
              _DAT_802496f0 = _DAT_802496f0 | 2;
              uVar8 = FUN_68099ae8(0);
              FUN_68099ab0(s_PAD_MUTE_MODE_80240358,uVar8);
              _DAT_802496f0 = 0xffff;
              return 1;
            }
            bVar29 = _DAT_805925a4 != 3;
            _DAT_805925a4 = 3;
            if (bVar29) {
              FUN_68060568();
            }
            _DAT_802496f0 = _DAT_802496f0 | 2;
            uVar8 = FUN_68099ae8(0);
            FUN_68099ab0(s_PAD_MUTE_MODE__Motion_REC__80240288,uVar8);
            FUN_68088af0(2);
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar5 == 4) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar5 == 3) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar24 == 3 && (uVar6 < 0x80000000 && iVar5 == 2)) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          bVar29 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 1;
          if (bVar29) {
            _DAT_802496f0 = 0xffff;
            _DAT_805925a4 = 1;
            return 1;
          }
        }
        else {
          if (_DAT_805925a4 < 2 || iVar7 != 0) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          iVar5 = _DAT_805925a4;
          if (_DAT_805925a4 == 3) {
            uVar8 = FUN_68099ae8(0);
            FUN_68099ab0(s_PAD_MUTE_MODE__Motion_OFF__802402a5,uVar8);
            iVar5 = _DAT_805925a4;
          }
          _DAT_805925a4 = 0;
          FUN_68088af0(0);
          if ((iVar5 != 3) && (_DAT_805925a4 == 3)) {
            FUN_68060568();
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar5 != 3) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (_DAT_805925a4 == 3) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
        FUN_68096e38();
        _DAT_802496f0 = 0xffff;
        return 1;
      case 0x21:
        iVar5 = FUN_6809f9e0(0x2a);
        if (iVar5 != 0) {
          iVar5 = FUN_68031bb8(2,0x7b);
          if (iVar5 != 0) {
            iVar5 = prm_get(&DAT_82e009d0,0x7b,0xffffffff);
            iVar7 = iVar5 + 1;
            if (9 < iVar5) {
              iVar7 = 1;
            }
            prm_set(&DAT_82e009d0,0x7b,iVar7,0xffffffff);
          }
          uStack_6c = 0x7b0002;
          uStack_68 = 0xffff;
          uVar8 = FUN_6809f890(0x82e02518,&uStack_6c);
          FUN_68085248(0x82e02518,&uStack_54,&uStack_6c,uVar8);
          FUN_68085298(0x82e02518,auStack_64,&uStack_6c);
          thunk_EXT_FUN_0000e680(&uStack_44,s__s__s_80240400,auStack_64,&uStack_54);
          uVar8 = FUN_68099ae8(0);
          FUN_68031b08(&uStack_44,2,0x7b,uVar8);
        }
        param_1[0x695] = -1;
        break;
      case 0x22:
        goto switchD_6808f39a_caseD_22;
      case 0x23:
        goto switchD_6808f39a_caseD_23;
      case 0x24:
        goto switchD_6808f39a_caseD_24;
      case 0x25:
      case 0x26:
      case 0x27:
        goto switchD_6808f39a_caseD_25;
      case 0x28:
        goto code_r0x6808faaa;
      case 0x29:
        goto code_r0x6808fb2a;
      case 0x2a:
        goto switchD_6808f39a_caseD_2a;
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
        goto switchD_6808f39a_caseD_2b;
      case 0x30:
        goto switchD_6808f39a_caseD_30;
      case 0x31:
        goto switchD_6808f39a_caseD_31;
      case 0x3f:
        goto switchD_6808f39a_caseD_3f;
      case 0x40:
        goto switchD_6808f39a_caseD_40;
      }
LAB_6809176a:
      _DAT_802496f0 = _DAT_802496f0 | 0x10;
      return 1;
    }
    switch(param_2) {
    case 0x10:
switchD_6808f39a_caseD_10:
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 != 0) {
        DAT_80592599 = 1;
        FUN_680a0058(0x24);
        return 1;
      }
      iVar5 = FUN_6809f9e0(0x31);
      if (iVar5 != 0) {
        iVar5 = FUN_6809ef98(0x82e01144,0x5b,0);
        if (iVar5 == 0) {
          FUN_68096d48(0x80592598,0x36);
          FUN_68096d48(0x80592598,0x3b);
        }
        else {
          FUN_68096d80(0x80592598);
          FUN_68096d80(0x80592598,0x3b);
        }
        FUN_680a2b80(0x82e01144,0x5b,iVar5 == 0,0);
        _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,0);
        return 1;
      }
      iVar5 = FUN_6809f9e0(0x24);
      if (iVar5 == 0) {
        iVar5 = FUN_6809ef98(0x82e01144,0x3b,0);
        uVar8 = 1;
        if (iVar5 == 0) {
          uVar8 = 2;
        }
        FUN_680a2b80(0x82e01144,0x3a,uVar8,0);
        iVar7 = _DAT_805925a0;
        FUN_680a2b80(0x82e01144,0x3f,0,0);
        if (iVar7 == 0) {
          _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,0);
        }
        else {
          FUN_68095ad8(_DAT_805925a0);
        }
        FUN_680a2b80(0x82e01144,0x3b,iVar5 == 0,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      uVar8 = FUN_6809fad0(0x82dfeed0,0x27f,1);
      uVar10 = FUN_6809fad0(0x82dfeed0,0x280,1);
      uVar11 = FUN_6809fad0(0x82dfeed0,0x281,1);
      uVar12 = FUN_6809fad0(0x82dfeed0,0x282,1);
      uVar13 = FUN_6809fad0(0x82dfeed0,0x283,1);
      uVar14 = FUN_6809fad0(0x82dfeed0,0x284,1);
      uVar15 = FUN_6809fad0(0x82dfeed0,0x27f,2);
      uVar16 = FUN_6809fad0(0x82dfeed0,0x280,2);
      uVar17 = FUN_6809fad0(0x82dfeed0,0x281,2);
      uVar18 = FUN_6809fad0(0x82dfeed0,0x282,2);
      uVar19 = FUN_6809fad0(0x82dfeed0,0x283,2);
      uVar20 = FUN_6809fad0(0x82dfeed0,0x284,2);
      uVar21 = FUN_6809fad0(0x82dfeed0,0x27c,2);
      uVar22 = FUN_6809fad0(0x82dfeed0,0x27c,1);
      iVar5 = FUN_6809fad0(0x82dfeed0,0x276,2);
      iVar7 = FUN_6809fad0(0x82dfeed0,0x276,1);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar21,1);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar22,2);
      FUN_680967b0(0x82dfeed0,1);
      FUN_680967b0(0x82dfeed0,2);
      if (iVar5 == 6) {
        FUN_680a3d30(0x82dfeed0,0x27b,uVar21,1);
        _DAT_802459d4 = uVar21;
      }
      if (iVar7 == 6) {
        FUN_680a3d30(0x82dfeed0,0x27b,uVar22,2);
        _DAT_802459d8 = uVar22;
      }
      uVar22 = 1;
      FUN_680a3d30(0x82dfeed0,0x276,iVar5,1);
      uVar21 = 2;
      FUN_680a3d30(0x82dfeed0,0x276,iVar7,2);
      iVar5 = FUN_6809ef98(0x82e01144,0x3a,0);
      if (iVar5 != 1) {
        uVar22 = 0;
        iVar5 = FUN_6809ef98(0x82e01144,0x3a,0);
        if (iVar5 != 2) goto LAB_68091380;
        uVar21 = 1;
      }
      FUN_680a2b80(0x82e01144,0x3a,uVar21,0);
      FUN_680a2b80(0x82e01144,0x3b,uVar22,0);
LAB_68091380:
      FUN_680524e0(0x82dfeed0,0x27f,uVar15,1);
      FUN_680524e0(0x82dfeed0,0x280,uVar16,1);
      FUN_680524e0(0x82dfeed0,0x281,uVar17,1);
      FUN_680524e0(0x82dfeed0,0x282,uVar18,1);
      FUN_680524e0(0x82dfeed0,0x283,uVar19,1);
      FUN_680524e0(0x82dfeed0,0x284,uVar20,1);
      FUN_680524e0(0x82dfeed0,0x27f,uVar8,2);
      FUN_680524e0(0x82dfeed0,0x280,uVar10,2);
      FUN_680524e0(0x82dfeed0,0x281,uVar11,2);
      FUN_680524e0(0x82dfeed0,0x282,uVar12,2);
      FUN_680524e0(0x82dfeed0,0x283,uVar13,2);
      FUN_680524e0(0x82dfeed0,0x284,uVar14,2);
      if (_DAT_805925a0 == 0) {
        _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,1);
      }
      else {
        FUN_68095ad8();
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x11:
code_r0x6808f59e:
      iVar5 = FUN_6809f9e0(0x2a);
      if ((iVar5 == 0) || (iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar5 != 0)) {
        *(undefined1 *)((int)param_1 + 0x1a62) = 1;
        bVar29 = false;
        bVar28 = false;
        iVar5 = 0;
        do {
          iVar7 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar5);
          if (iVar7 == 2) {
            bVar28 = true;
          }
          else if (iVar7 == 1) {
            FUN_680a2b80(0x82e01144,10,2,(int)(short)iVar5);
            bVar29 = true;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0xa0);
        _DAT_802496f0 = _DAT_802496f0 | 0x10;
        if ((bVar28) && (!bVar29)) {
          iVar5 = 0;
          do {
            iVar7 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar5);
            if (iVar7 == 2) {
              FUN_68093690(iVar5,0,0);
              _DAT_802496f0 = _DAT_802496f0 | 2;
              FUN_680a2b80(0x82e01144,10,0,(int)(short)iVar5);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 0xa0);
          _DAT_802496f0 = _DAT_802496f0 | 0x10;
          return 1;
        }
switchD_6808f284_caseD_11:
        return 1;
      }
      uVar8 = 0x23;
      goto LAB_680914e0;
    case 0x12:
switchD_6808f39a_caseD_12:
      iVar5 = FUN_6809f9e0(0x24);
      if (iVar5 != 0) {
        FUN_680fa7d8(iVar5,1,0x12);
        return 1;
      }
      if (_DAT_805925a4 == 0) {
        iVar5 = FUN_6809f9e0(0x2a);
        if (iVar5 == 0) {
          FUN_680fa558(param_1,1);
          return 1;
        }
        iVar5 = FUN_6809be40();
        if (iVar5 == 0xf) {
          uVar8 = 4;
        }
        else {
          iVar5 = FUN_6809be40();
          uVar8 = 1;
          if (iVar5 == 0xe) {
            uVar8 = 3;
          }
        }
        FUN_680a2b80(0x82e01144,0x33,uVar8,0);
        FUN_680a0058(0x16);
        iVar5 = FUN_6809be40();
        if (iVar5 == 1) {
          uVar8 = FUN_6809ef98(0x82e01144,0x25,0);
          FUN_680a2b80(0x82e01144,0x26,uVar8,0);
        }
        _DAT_802496f0 = _DAT_802496f0 | 0x200;
        return 1;
      }
      iVar5 = prm_get(&DAT_82e009d0,0xf8,0xa0);
      if (iVar5 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,0xa0);
        uStack_38 = 0;
        uStack_3c = 0x43525320;
        uStack_40 = 0x54584520;
        uStack_44 = 0x6574754d;
        uVar8 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar8);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,1);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar8 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,0xa0);
        uStack_38 = 0x52;
        uStack_37 = 0x43;
        uStack_3c = 0x53205458;
        uStack_40 = 0x45206574;
        uStack_44 = 0x756d6e55;
        uVar8 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar8);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,0);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar8 = 0;
      }
      FUN_68007658(0,uVar8,0xa0,10);
LAB_680914a0:
      uVar8 = FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,uVar8,100);
      return 1;
    default:
switchD_6808f39a_caseD_13:
      return 0;
    case 0x14:
switchD_6808f39a_caseD_14:
      iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar5 == -1) && (iVar5 = FUN_680839b0(0x82e0d660), iVar5 != 0)) {
LAB_6808f65c:
        uVar8 = 0x14;
        goto LAB_680914e0;
      }
LAB_680914de:
      uVar8 = 0x11;
      goto LAB_680914e0;
    case 0x16:
switchD_6808f39a_caseD_16:
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 == 0) {
        return 1;
      }
      iVar5 = FUN_6809be40();
      if (iVar5 != 1) {
        return 1;
      }
      uVar8 = 0x1e;
      goto LAB_680914e0;
    case 0x17:
switchD_6808f39a_caseD_17:
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 == 0) {
LAB_6808fe28:
        uVar8 = 5;
      }
      else {
        cVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        if (cVar2 != '\0') {
          param_1[0x697] = 8;
          uVar8 = 0x51;
LAB_6808fc06:
          FUN_6809e748(0x82dfd314,uVar8,0);
          return 1;
        }
        uVar8 = 8;
      }
      goto LAB_680914e0;
    case 0x18:
switchD_6808f39a_caseD_18:
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 == 0) {
        iVar5 = FUN_6809a538();
        if (iVar5 == 0) {
          uVar8 = 4;
        }
        else {
          uVar8 = 0x2b;
        }
      }
      else {
        uVar8 = 0x10;
      }
      goto LAB_680914e0;
    case 0x19:
code_r0x6808f6d2:
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 != 0) {
        (**(code **)(*param_1 + 0x154))(param_1,1);
        return 0;
      }
      iVar5 = FUN_6809b930(0x82e0b71c);
      if (iVar5 == 0) {
        iVar5 = FUN_67ff6468(1,&uStack_44);
        if (iVar5 == 0) {
          return 1;
        }
        if ((_DAT_82e0e970 != (int *)0x0) &&
           (iVar5 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar5 != 0)) {
          FUN_680946f8(&DAT_82e46610);
          FUN_6809e748(0x82dfd314,0xf,0);
          post_cmd(0x416,0,0);
        }
        FUN_6809dae0();
        FUN_680a2af0();
        iVar5 = FUN_6809be40();
        if (iVar5 == 0x1d) {
          DAT_82e10829 = 1;
          FUN_680dc520();
        }
        FUN_680a0058(6);
        return 1;
      }
      iVar5 = FUN_6809be40();
      if (iVar5 == 1) {
        _DAT_82e0b930 = FUN_6809be40();
        FUN_680a0058(0x27);
      }
      iVar5 = FUN_6809be40();
      if (iVar5 != 0x1d) {
        return 1;
      }
      _DAT_82e0b930 = FUN_6809be40();
      FUN_680dc520(0x82e10370);
      uVar8 = 0x27;
      goto LAB_680914e0;
    case 0x1a:
switchD_6808f39a_caseD_1a:
      if (DAT_82e0e755 == '\x02') {
        iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar5 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x02') && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)) {
          return 1;
        }
      }
      if (DAT_82e0e755 == '\x01') {
        iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar5 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x01') && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)) {
          return 1;
        }
      }
      iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar5 != 0) {
        return 1;
      }
      iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
      if (iVar5 != 0) {
        return 1;
      }
      iVar5 = FUN_68087cd0();
      if (iVar5 != 0) {
        return 1;
      }
      iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar5 == -1) && (iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar5)) {
        return 1;
      }
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 != 0) {
        return 1;
      }
      uVar8 = 1;
      break;
    case 0x1b:
switchD_6808f39a_caseD_1b:
      iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar5 == -1) {
        iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (0 < iVar5) {
          if (iVar5 != 1) {
            return 1;
          }
          iVar5 = FUN_6809f9e0(0x2a);
          uVar8 = sys_get(&DAT_80591adc,9,1);
          FUN_680a6c90(&DAT_82dffc88,0x46,uVar8,0);
          FUN_680cfb58(0x82e0d660);
          FUN_6809b1a8(0x82e0d660);
          if (iVar5 == 0) {
            FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
            FUN_67fcbcd8();
          }
          else {
            FUN_68011cb0();
            FUN_68001f28();
          }
          goto LAB_680914de;
        }
      }
      iVar5 = FUN_68087cd0();
      if (iVar5 != 0) {
        return 1;
      }
      iVar5 = FUN_6809be40();
      if (iVar5 != 0x16) {
        sVar4 = prj_get_param(0x82e2cd08,0,0);
        uVar8 = prm_get(&DAT_82e009d0,(int)(short)(sVar4 + 0x21),0xffffffff);
        FUN_680a2b80(0x82e01144,0x1b,uVar8,0xffffffff);
        DAT_833b80f8 = 0;
      }
      uVar8 = 0xd;
      goto LAB_680914e0;
    case 0x1c:
switchD_6808f39a_caseD_1c:
      iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar5 == -1) && (iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar5)) {
        return 1;
      }
      iVar5 = FUN_6809f9e0(0x2a);
      if ((iVar5 == 0) || (iVar5 = FUN_6809be40(), iVar5 != 1)) {
        iVar5 = FUN_68087cd0();
        if (iVar5 != 0) {
          return 1;
        }
        iVar5 = FUN_6809be40();
        if (iVar5 != 0x16) {
          sVar4 = prj_get_param(0x82e2cd08,0,0);
          uVar8 = prm_get(&DAT_82e009d0,(int)(short)(sVar4 + 0x21),0xffffffff);
          FUN_680a2b80(0x82e01144,0x1b,uVar8,0xffffffff);
          DAT_80592360 = 0;
        }
        uVar8 = 0xe;
      }
      else {
        iVar5 = FUN_68087cd0();
        if (iVar5 != 0) {
          return 1;
        }
        uVar8 = 0x3a;
      }
      goto LAB_680914e0;
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x21:
      return 1;
    case 0x1e:
switchD_6808f39a_caseD_1e:
      iVar5 = FUN_6809f9e0(0x12);
      if (iVar5 != 0) {
        iVar5 = FUN_6809ef98(0x82e01144,0x58,0);
        FUN_680a2b80(0x82e01144,0x58,iVar5 == 0,0);
        goto LAB_6809176a;
      }
      iVar5 = FUN_6809f9e0(0x31);
      if (iVar5 != 0) {
        sVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar5 = prm_get(&DAT_82e009d0,0x100,(int)sVar4);
        sVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
        prm_set(&DAT_82e009d0,0x100,iVar5 == 0,(int)sVar4);
        return 1;
      }
      iVar5 = FUN_6809f9e0(0x2a);
      if ((iVar5 == 0) && (iVar5 = FUN_68092c60(), iVar5 == 0)) {
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar5 = prj_get_param(0x82e2cd08,0x6a,uVar8);
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x6a,iVar5 == 0,uVar8);
        uVar8 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar8,0x6a,iVar5 == 0,uVar8);
        goto LAB_6809176a;
      }
      iVar5 = prj_get_param(0x82e2cd08,0,0);
      uVar6 = iVar5 * 0x10;
      iVar7 = prj_get_param(0x82e2cd08,100,uVar6);
      if ((iVar7 < 1) || (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6), iVar7 != 0)) {
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 1);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 1), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 2);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 2), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 3);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 3), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 4);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 4), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 5);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 5), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 6);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 6), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 7);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 7), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 8);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 8), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 9);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 9), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 10);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 10), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xb);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 0xb), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xc);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 0xc), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xd);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 0xd), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xe);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 0xe), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = prj_get_param(0x82e2cd08,100,uVar6 | 0xf);
        if ((0 < iVar7) && (iVar7 = prj_get_param(0x82e2cd08,0x6a,uVar6 | 0xf), iVar7 == 0))
        goto LAB_68090e84;
        iVar7 = 0;
      }
      else {
LAB_68090e84:
        iVar7 = 1;
      }
      iVar24 = 0;
      do {
        iVar26 = uVar6 + iVar24;
        iVar23 = prj_get_param(0x82e2cd08,100,iVar26);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,iVar26), iVar23 != iVar7)) {
          FUN_6809b3e0(0x6a,iVar7,iVar26);
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 != 0x10);
      iVar24 = FUN_68092c60();
      if (iVar24 == 0) {
        pcVar9 = s_BANK__c_GATE_OFF_68091adc;
        if (iVar7 != 0) {
          pcVar9 = s_BANK__c_GATE_ON_68091ac8;
        }
        thunk_EXT_FUN_0000e680(&uStack_44,pcVar9,iVar5 + 0x41);
        uVar8 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar8);
      }
      goto LAB_6809176a;
    case 0x22:
switchD_6808f39a_caseD_22:
      if (_DAT_8059259c != 0) {
        piVar27 = param_1 + 0xe;
        iVar5 = 0;
        do {
          iVar7 = FUN_68065c80(piVar27,iVar5);
          if (iVar7 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar7 = FUN_68065c80(piVar27,iVar5);
          if (iVar7 == _DAT_8059259c) {
            if (_DAT_8059259c == 0) {
              return 1;
            }
            FUN_680898b8(0);
            FUN_6808a910(piVar27,4,1);
            _DAT_8059259c = 0;
            FUN_680a29c8(0x833b8504);
            FUN_680a34b8();
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x200);
      }
      if (_DAT_805925a0 != 0) {
        FUN_6808a910(param_1 + 0xe,5,1);
        _DAT_805925a0 = 0;
        FUN_680a34b8();
        return 1;
      }
      iVar5 = (**(code **)(*param_1 + 0x150))(param_1);
      if (iVar5 != 0) {
        return 1;
      }
      if (_DAT_805925a4 != 0) {
        iVar5 = _DAT_805925a4;
        if (_DAT_805925a4 == 3) {
          uVar8 = FUN_68099ae8(0);
          FUN_68099ab0(s_PAD_MUTE_MODE__Motion_OFF__802402a5,uVar8);
          iVar5 = _DAT_805925a4;
        }
        _DAT_805925a4 = 0;
        FUN_68088af0(0);
        if ((iVar5 == 3) || (_DAT_805925a4 != 3)) {
          if ((iVar5 == 3) && (_DAT_805925a4 != 3)) {
            FUN_68096e38();
          }
        }
        else {
          FUN_68060568();
        }
        _DAT_802496f0 = 0xffff;
      }
      iVar5 = FUN_6809be40();
      if (((iVar5 != 1) && (iVar5 = FUN_6809be40(), iVar5 != 0x32)) ||
         (iVar5 = FUN_6809f9e0(0x23), iVar5 == 0)) {
        FUN_680a0058(1);
        return 1;
      }
      uVar8 = 3;
      break;
    case 0x23:
switchD_6808f39a_caseD_23:
      if (DAT_82e0e755 == '\x02') {
        iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar5 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x02') && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)) {
          return 1;
        }
      }
      if (DAT_82e0e755 == '\x01') {
        iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar5 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x01') && (iVar5 = FUN_6809ef98(0x82e01144,0x36,0), iVar5 == 1)) {
          return 1;
        }
      }
      iVar5 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar5 != 0) {
        return 1;
      }
      iVar5 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
      if (iVar5 != 0) {
        return 1;
      }
      iVar5 = FUN_68087cd0();
      if (iVar5 != 0) {
        return 1;
      }
      iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar5 == -1) && (iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar5)) {
        return 1;
      }
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 != 0) {
        uVar8 = prm_get(&DAT_82e009d0,0,0xffffffff);
        iVar5 = prm_get(&DAT_82e009d0,(int)(short)((short)uVar8 + 0x17),0xffffffff);
        uVar8 = FUN_6809eaa8(uVar8);
        thunk_EXT_FUN_0000e680(&uStack_44,s_BANK__s_68090898,uVar8);
        iVar7 = FUN_6809be40();
        if (iVar5 == 0) {
          if (iVar7 != 1) {
            return 1;
          }
          uVar8 = 0x39;
        }
        else {
          if (iVar7 != 1) {
            return 1;
          }
          uVar8 = 0x3a;
        }
        FUN_6809e748(0x82dfd314,uVar8,&uStack_44);
        return 1;
      }
      uVar8 = 0;
      break;
    case 0x24:
switchD_6808f39a_caseD_24:
      iVar5 = FUN_6814b460(&DAT_80591800);
      if (-1 < iVar5) {
        prm_set(&DAT_82e009d0,0xef,iVar5,0xffffffff);
      }
      if (_DAT_8059259c != 0) {
        piVar27 = param_1 + 0xe;
        iVar5 = 0;
        do {
          iVar7 = FUN_68065c80(piVar27,iVar5);
          if (iVar7 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar7 = FUN_68065c80(piVar27,iVar5);
          if (iVar7 == _DAT_8059259c) {
            iVar5 = FUN_68021558();
            if (iVar5 == 0) {
              FUN_680898b8(1);
              return 1;
            }
            if (_DAT_8059259c != 0) {
              FUN_680898b8(0);
              FUN_6808a910(piVar27,4,1);
              _DAT_8059259c = 0;
              FUN_680a29c8(0x833b8504);
              FUN_680a34b8();
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x200);
      }
      uStack_54 = 0x320000;
      uStack_50 = 0xffff;
      iVar5 = FUN_6809f890(0x82e02518,&uStack_54);
      iVar7 = FUN_6809f9e0(0x2a);
      if (iVar7 == 0) {
LAB_68091542:
        iVar7 = FUN_6809f9e0(0x2a);
        if (iVar7 != 0) {
          iVar7 = FUN_6809be40();
          if (iVar7 != 1) {
            iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
            uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
            iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
            if (((iVar7 != 4) && (iVar7 != 3)) &&
               ((iVar24 != 3 || (iVar7 != 2 || 0x7fffffff < uVar6) &&
                (iVar7 = FUN_6809be40(), iVar5 != 0x25 || iVar7 != 0x1f)))) goto LAB_680915e0;
          }
          if (_DAT_805925a4 == 2) {
            _DAT_805925a4 = 0;
            FUN_68088af0(0);
            if (_DAT_805925a4 != 3) {
              _DAT_802496f0 = 0xffff;
              return 1;
            }
            FUN_68060568();
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
LAB_680915e0:
        uStack_44 = 0x320000;
        uStack_40._0_2_ = 0xffff;
        FUN_6809f890(0x82e02518,&uStack_44);
        iVar5 = FUN_6809be40();
        if (iVar5 == 1) {
          FUN_680a0058(0x22);
          uStack_44 = 0x320000;
          uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
          FUN_6809ef28(0x82e02518,&uStack_44,0x2e);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        if (_DAT_8059259c == 0) {
          return 1;
        }
        iVar5 = 0;
        while( true ) {
          iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
          if (iVar7 == 0) {
            _DAT_8059259c = 0;
            return 1;
          }
          iVar7 = FUN_68065c80(param_1 + 0xe,iVar5);
          if (iVar7 == _DAT_8059259c) break;
          iVar5 = iVar5 + 1;
          if (iVar5 == 0x200) {
            return 1;
          }
        }
        FUN_6810d478(_DAT_8059259c,0x24);
        return 1;
      }
      iVar7 = FUN_6809be40();
      if (iVar7 != 1) {
        iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if ((((iVar7 != 4) && (iVar7 != 3)) && (iVar24 != 3 || (iVar7 != 2 || 0x7fffffff < uVar6)))
           && (iVar7 = FUN_6809be40(), iVar5 != 0x25 || iVar7 != 0x1f)) goto LAB_68091542;
      }
      if (_DAT_805925a4 != 1) {
        iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((iVar7 != 4) && (iVar7 != 3)) && (iVar24 != 3 || (iVar7 != 2 || 0x7fffffff < uVar6)))
        goto LAB_68091542;
      }
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      iVar5 = _DAT_805925a4;
      if (((iVar7 == 4) || (iVar7 == 3)) || (iVar24 == 3 && (iVar7 == 2 && uVar6 < 0x80000000))) {
        if (_DAT_805925a4 == 0) {
          iVar5 = FUN_6809f9e0(0x20);
          if (iVar5 == 0) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          bVar29 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 3;
          if (bVar29) {
            FUN_68060568();
          }
          _DAT_802496f0 = _DAT_802496f0 | 2;
          FUN_68088af0(2);
          pcVar9 = s_PAD_MUTE_MODE__Motion_REC__80240288;
          goto LAB_68091954;
        }
        _DAT_805925a4 = 0;
        FUN_68088af0(0);
        if ((iVar5 == 3) || (_DAT_805925a4 != 3)) {
          if ((iVar5 == 3) && (_DAT_805925a4 != 3)) {
            FUN_68096e38();
          }
        }
        else {
          FUN_68060568();
        }
        pcVar9 = s_PAD_MUTE_MODE__Motion_OFF__802402a5;
      }
      else {
        iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (iVar5 == 1) {
          bVar29 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 3;
          if (bVar29) {
            FUN_68060568();
          }
          _DAT_802496f0 = _DAT_802496f0 | 2;
          FUN_68088af0(1);
          pcVar9 = s_PAD_MUTE_MODE__Motion_PLAY__802402c2;
          goto LAB_68091954;
        }
        bVar29 = _DAT_805925a4 == 3;
        _DAT_805925a4 = 2;
        if (bVar29) {
          FUN_68096e38();
        }
        pcVar9 = s_PAD_MUTE_MODE_80240358;
      }
      _DAT_802496f0 = _DAT_802496f0 | 2;
LAB_68091954:
      uVar8 = FUN_68099ae8(0);
      FUN_68099ab0(pcVar9,uVar8);
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x25:
    case 0x26:
    case 0x27:
switchD_6808f39a_caseD_25:
      iVar5 = FUN_6809f9e0(0x2a);
      if ((iVar5 == 0) || (_DAT_805925a4 != 0)) {
        cVar1 = (char)param_2;
        DAT_8059259a = cVar1 + -0x25;
        cVar2 = *(char *)(param_2 + 0x80592593);
        if ((uint)DAT_8059259b == (param_2 & 0xff)) {
          cVar2 = cVar2 == '\0';
          *(char *)(param_2 + 0x80592593) = cVar2;
        }
        DAT_8059259b = cVar1;
        if (cVar2 != '\0') {
          DAT_8059259a = cVar1 + -0x20;
        }
LAB_6808fd76:
        prm_set(&DAT_82e009d0,1,0,0xffffffff);
        prj_set_param(0x82e2cd08,0,DAT_8059259a,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      goto LAB_6808fd2c;
    case 0x28:
code_r0x6808faaa:
      iVar5 = FUN_6809f9e0(0x2a);
      if ((iVar5 == 0) || (_DAT_805925a4 != 0)) {
        iVar5 = FUN_6809f9e0(0x29);
        if ((iVar5 == 0) || (iVar5 = FUN_6809be40(), iVar5 != 1)) {
          _DAT_805925ac = prj_get_param(0x82e2cd08,0,0);
          cVar2 = DAT_805925bb;
          if (DAT_8059259b == 0x28) {
            cVar2 = DAT_805925bb == '\0';
            _DAT_805925b8 = CONCAT13(cVar2,_DAT_805925b8);
          }
          DAT_8059259a = '\b';
          if (cVar2 == '\0') {
            DAT_8059259a = '\x03';
          }
          DAT_8059259b = '(';
          goto LAB_6808fd76;
        }
        prj_set_param(0x82e2cd08,0,_DAT_805925ac,0);
        uVar6 = _DAT_805925ac % 5 + 0x25;
        DAT_8059259b = (byte)uVar6;
joined_r0x6808fb9a:
        DAT_805925bc = 0;
        _DAT_805925b8 = 0;
        DAT_8059259a = 0;
        if (4 < _DAT_805925ac) {
          DAT_805925bc = 0;
          _DAT_805925b8 = 0;
          DAT_8059259a = 0;
          *(undefined1 *)((uVar6 & 0xff) + 0x80592593) = 1;
        }
        uVar8 = 0x1f;
        goto LAB_680914e0;
      }
      goto LAB_6808fd2c;
    case 0x29:
code_r0x6808fb2a:
      iVar5 = FUN_6809f9e0(0x2a);
      if ((iVar5 == 0) || (_DAT_805925a4 != 0)) {
        iVar5 = FUN_6809f9e0(0x28);
        if ((iVar5 == 0) || (iVar5 = FUN_6809be40(), iVar5 != 1)) {
          _DAT_805925ac = prj_get_param(0x82e2cd08,0,0);
          goto switchD_6808f39a_caseD_25;
        }
        prj_set_param(0x82e2cd08,0,_DAT_805925ac,0);
        uVar6 = _DAT_805925ac % 5 + 0x25;
        DAT_8059259b = (byte)uVar6;
        goto joined_r0x6808fb9a;
      }
LAB_6808fd2c:
      uVar8 = 0x26;
      goto LAB_680914e0;
    case 0x2a:
switchD_6808f39a_caseD_2a:
      _DAT_802496f0 = _DAT_802496f0 | 0x220;
      return 1;
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
switchD_6808f39a_caseD_2b:
      iVar5 = FUN_6809f9e0(0x30);
      if (iVar5 != 0) {
        return 1;
      }
switchD_6808f39a_caseD_30:
      FUN_680f9cd8(param_1,1,param_2);
      return 1;
    case 0x30:
      goto switchD_6808f39a_caseD_30;
    case 0x31:
switchD_6808f39a_caseD_31:
      iVar5 = FUN_6809f9e0(0x2a);
      if (iVar5 == 0) {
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
              FUN_6810d460(_DAT_8059259c);
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 0x200);
        }
        _DAT_802496f0 = _DAT_802496f0 | 4;
        return 1;
      }
      iVar5 = FUN_6809be40();
      if ((iVar5 != 1) && (iVar5 = FUN_6809be40(), iVar5 != 0x1e)) {
        return 1;
      }
      iVar5 = FUN_6809b930(0x82e0b71c);
      if (iVar5 == 0) {
        uVar8 = 0x79;
      }
      else {
        uVar8 = 0x78;
      }
      goto LAB_6808fc06;
    case 0x3f:
switchD_6808f39a_caseD_3f:
      iVar5 = FUN_6809f9e0(0x21);
      if (iVar5 == 0) {
        return 1;
      }
      iVar5 = FUN_6809be40();
      if (iVar5 == 5) {
        return 1;
      }
      iVar5 = FUN_6814b5e0(&DAT_80591800);
      if (iVar5 < 1) {
        return 1;
      }
      prm_set(&DAT_82e009d0,0x91,3,0xffffffff);
      uVar8 = FUN_68099ae8(0);
      pcVar9 = s_ROLL_<<_68090a7c;
LAB_6808fe18:
      FUN_68099ab0(pcVar9,uVar8);
      return 1;
    case 0x40:
switchD_6808f39a_caseD_40:
      iVar5 = FUN_6809f9e0(0x21);
      if (iVar5 == 0) {
        return 1;
      }
      iVar5 = FUN_6809be40();
      if (iVar5 == 5) {
        return 1;
      }
      iVar5 = FUN_6814b5e0(&DAT_80591800);
      if (iVar5 < 1) {
        return 1;
      }
      prm_set(&DAT_82e009d0,0x91,2,0xffffffff);
      uVar8 = FUN_68099ae8(0);
      pcVar9 = s_ROLL_>>_68090a84;
      goto LAB_6808fe18;
    }
    FUN_680a2b80(0x82e01144,0x11,uVar8,0);
    uVar8 = 0x32;
LAB_680914e0:
    FUN_680a0058(uVar8);
    return 1;
  default:
    return 1;
  case 0x18:
    FUN_680a0058(1);
    return 1;
  case 0x1a:
    iVar5 = 0x21;
    break;
  case 0x1e:
    iVar5 = 0x1e;
    break;
  case 0x1f:
    iVar5 = 0x1f;
    break;
  case 0x20:
    iVar5 = 0x20;
    break;
  case 0x22:
    iVar5 = FUN_68093ee0(param_1);
    if (iVar5 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar5 = FUN_680899d8(param_1);
    if (iVar5 == 0) {
      FUN_680a0058(1);
      return 1;
    }
    FUN_680899b8(param_1);
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    iVar5 = param_2 - 0xd;
  }
  func_0x680899f0(iVar5,0x7f,1);
  return 1;
}

