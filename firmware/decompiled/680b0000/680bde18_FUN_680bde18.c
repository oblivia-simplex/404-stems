// FUN_680bde18 @ 0x680bde18 (194 bytes)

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

undefined4 FUN_680bde18(int *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  uint uVar26;
  int *piVar27;
  byte bVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  double dVar32;
  undefined4 extraout_s1;
  double dVar33;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 auStack_64 [16];
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  uint auStack_30 [3];
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  if ((param_2 != 0x13 && param_2 != 0x23) &&
     (iVar21 = FUN_680898c8(param_1,1,param_2), iVar21 != 0)) {
    return 1;
  }
  iVar21 = sys_get(&DAT_80591adc,0x1b,0);
  switch(param_2) {
  case 0x18:
    iVar21 = FUN_6809f9e0(0x2a);
    if (iVar21 == 0) goto code_r0x680be4dc;
    uVar26 = 0x18;
    goto code_r0x6808f248;
  case 0x19:
    uVar26 = 0x19;
code_r0x6808f248:
    if ((DAT_82e0e755 == '\x02') && (iVar21 = FUN_6809ef98(0x82e01144,0x36,0), iVar21 == 2)) {
      switch(uVar26) {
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
        iVar21 = FUN_680839b0(0x82e0d660);
        if (iVar21 == 0) {
          iVar21 = FUN_68087cd0();
          if (iVar21 != 0) {
            return 1;
          }
          uVar25 = 0xf;
          goto LAB_680914e0;
        }
        goto LAB_6808f65c;
      case 0x17:
        iVar21 = FUN_6809f9e0(0x2a);
        if (iVar21 != 0) {
          uVar25 = FUN_68099ae8(0);
          pcVar6 = s_Not_Available_802403f2;
          goto LAB_6808fe18;
        }
        goto LAB_6808fe28;
      case 0x1b:
        post_cmd(0x18,0,0);
        FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
        FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
        FUN_680a2af0();
        iVar21 = FUN_6809a508();
        if ((iVar21 != -1) && (iVar21 = FUN_6809a4f0(), iVar21 != -1)) {
          uVar25 = FUN_6809a4f0();
          prm_set(&DAT_82e009d0,0,uVar25,0xffffffff);
          uVar25 = FUN_6809a508();
          prm_set(&DAT_82e009d0,1,uVar25,0xffffffff);
        }
        FUN_680a2b80(0x82e01144,0x36,0,0);
        uVar25 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
        FUN_680a6c40(4,uVar25);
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
        iVar21 = FUN_6809f9e0(0x29);
        break;
      case 0x29:
        iVar21 = FUN_6809f9e0(0x28);
      }
      if (iVar21 != 0) {
        return 1;
      }
LAB_6808f2d4:
      iVar21 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (0 < iVar21) {
        iVar21 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar22 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar23 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((((iVar21 < 4) && (iVar21 != 3)) &&
             (iVar23 != 3 || (iVar21 != 2 || 0x7fffffff < uVar22))) &&
            ((iVar21 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0), iVar21 != 0xb ||
             ((iVar21 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x8d,0), iVar21 == 0 &&
              (iVar21 = FUN_67ff65a8(), iVar21 == 0)))))) &&
           ((iVar21 = FUN_6809be40(), iVar21 != 0xf || (DAT_82e0e755 != '\0')))) {
          uVar25 = FUN_680836c0(uVar26);
          FUN_680a6c90(&DAT_82dffc88,0x7a,uVar25,0);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
      }
      uStack_44 = 0x320000;
      uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
      iVar21 = FUN_6809f890(0x82e02518,&uStack_44);
      if (iVar21 == 0xd) {
        uVar25 = FUN_680836c0(uVar26);
        FUN_680a6c90(&DAT_82dffc88,0x7a,uVar25,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
    }
    else {
switchD_6808f284_caseD_10:
      if (uVar26 - 0x25 < 5) goto LAB_6808f2d4;
    }
    iVar21 = FUN_6809f9e0(0x12);
    if (iVar21 == 0) {
      switch(uVar26) {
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
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        prj_get_param(0x82e2cd08,0x6e,uVar25);
        iVar21 = FUN_6809f9e0(0x2a);
        if ((iVar21 == 0) && (iVar21 = FUN_68092c60(), iVar21 == 0)) {
          uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar21 = prj_get_param(0x82e2cd08,0x6e,uVar25);
          uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6809b3e0(0x6e,iVar21 == 0,uVar25);
          uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6805c5f8(uVar25,0x6e,iVar21 == 0,uVar25);
          break;
        }
        iVar21 = prj_get_param(0x82e2cd08,0,0);
        uVar26 = iVar21 * 0x10;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26);
        if ((iVar23 < 1) || (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26), iVar23 != 0)) {
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 1);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 1), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 2);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 2), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 3);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 3), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 4);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 4), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 5);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 5), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 6);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 6), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 7);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 7), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 8);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 8), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 9);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 9), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 10);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 10), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xb);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 0xb), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xc);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 0xc), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xd);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 0xd), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xe);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 0xe), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xf);
          if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6e,uVar26 | 0xf), iVar23 == 0))
          goto LAB_68090704;
          iVar23 = 0;
        }
        else {
LAB_68090704:
          iVar23 = 1;
        }
        iVar24 = 0;
        do {
          iVar29 = uVar26 + iVar24;
          iVar20 = prj_get_param(0x82e2cd08,100,iVar29);
          if ((0 < iVar20) && (iVar20 = prj_get_param(0x82e2cd08,0x6e,iVar29), iVar20 != iVar23)) {
            FUN_6809b3e0(0x6e,iVar23,iVar29);
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 != 0x10);
        iVar24 = FUN_68092c60();
        if (iVar24 == 0) {
          pcVar6 = s_BANK__c_SYNC_OFF_68091670;
          if (iVar23 != 0) {
            pcVar6 = s_BANK__c_SYNC_ON_6809165c;
          }
          thunk_EXT_FUN_0000e680(&uStack_44,pcVar6,iVar21 + 0x41);
          uVar25 = FUN_68099ae8(0);
          FUN_68099ab0(&uStack_44,uVar25);
        }
        break;
      case 0x1e:
        goto switchD_6808f39a_caseD_1e;
      case 0x1f:
        uVar25 = FUN_6809f9e0(0x2a);
        uVar26 = FUN_680f9488(param_1,0x1f,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x6b,uVar26 >> 2,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x75,uVar26 & 3,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar25,0x6b,uVar26 >> 2,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar25,0x75,uVar26 & 3,uVar25);
        break;
      case 0x20:
        iVar21 = FUN_6809f9e0(0x2a);
        if (iVar21 == 0) {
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
          uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
          bVar3 = prj_get_param(0x82e2cd08,0x75,uVar25);
          bVar28 = bVar3 & 0xfe;
          if ((bVar3 & 1) == 0) {
            bVar28 = bVar3 | 1;
          }
          uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6809b3e0(0x75,bVar28,uVar25);
          uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
          FUN_6805c5f8(uVar25,0x75,bVar28,uVar25);
          _DAT_802496f0 = _DAT_802496f0 | 0x10;
          return 1;
        }
        uStack_44 = 0x320000;
        uStack_40 = CONCAT22(uStack_40._2_2_,0xffff);
        iVar21 = FUN_6809f890(0x82e02518,&uStack_44);
        iVar23 = FUN_6809be40();
        if (iVar23 != 1) {
          iVar23 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
          uVar26 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
          iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
          if (((iVar23 != 4) && (iVar23 != 3)) &&
             ((iVar24 != 3 || (iVar23 != 2 || 0x7fffffff < uVar26) &&
              (iVar23 = FUN_6809be40(), iVar21 != 0x25 || iVar23 != 0x1f)))) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
        }
        iVar21 = _DAT_805925a4;
        iVar23 = FUN_6809f9e0(0x24);
        if (iVar21 == 0) {
          iVar21 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
          uVar26 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
          iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
          if (iVar23 != 0) {
            if (((iVar21 != 4) && (iVar21 != 3)) &&
               (iVar24 != 3 || (0x7fffffff < uVar26 || iVar21 != 2))) {
              iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
              if (iVar21 == 1) {
                bVar31 = _DAT_805925a4 != 3;
                _DAT_805925a4 = 3;
                if (bVar31) {
                  FUN_68060568();
                }
                _DAT_802496f0 = _DAT_802496f0 | 2;
                FUN_68088af0(1);
                uVar25 = FUN_68099ae8(0);
                FUN_68099ab0(s_PAD_MUTE_MODE__Motion_PLAY__802402c2,uVar25);
                _DAT_802496f0 = 0xffff;
                return 1;
              }
              bVar31 = _DAT_805925a4 == 3;
              _DAT_805925a4 = 2;
              if (bVar31) {
                FUN_68096e38();
              }
              _DAT_802496f0 = _DAT_802496f0 | 2;
              uVar25 = FUN_68099ae8(0);
              FUN_68099ab0(s_PAD_MUTE_MODE_80240358,uVar25);
              _DAT_802496f0 = 0xffff;
              return 1;
            }
            bVar31 = _DAT_805925a4 != 3;
            _DAT_805925a4 = 3;
            if (bVar31) {
              FUN_68060568();
            }
            _DAT_802496f0 = _DAT_802496f0 | 2;
            uVar25 = FUN_68099ae8(0);
            FUN_68099ab0(s_PAD_MUTE_MODE__Motion_REC__80240288,uVar25);
            FUN_68088af0(2);
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar21 == 4) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar21 == 3) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar24 == 3 && (uVar26 < 0x80000000 && iVar21 == 2)) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          bVar31 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 1;
          if (bVar31) {
            _DAT_802496f0 = 0xffff;
            _DAT_805925a4 = 1;
            return 1;
          }
        }
        else {
          if (_DAT_805925a4 < 2 || iVar23 != 0) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          iVar21 = _DAT_805925a4;
          if (_DAT_805925a4 == 3) {
            uVar25 = FUN_68099ae8(0);
            FUN_68099ab0(s_PAD_MUTE_MODE__Motion_OFF__802402a5,uVar25);
            iVar21 = _DAT_805925a4;
          }
          _DAT_805925a4 = 0;
          FUN_68088af0(0);
          if ((iVar21 != 3) && (_DAT_805925a4 == 3)) {
            FUN_68060568();
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if (iVar21 != 3) {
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
        iVar21 = FUN_6809f9e0(0x2a);
        if (iVar21 != 0) {
          iVar21 = FUN_68031bb8(2,0x7b);
          if (iVar21 != 0) {
            iVar21 = prm_get(&DAT_82e009d0,0x7b,0xffffffff);
            iVar23 = iVar21 + 1;
            if (9 < iVar21) {
              iVar23 = 1;
            }
            prm_set(&DAT_82e009d0,0x7b,iVar23,0xffffffff);
          }
          uStack_6c = 0x7b0002;
          uStack_68 = 0xffff;
          uVar25 = FUN_6809f890(0x82e02518,&uStack_6c);
          FUN_68085248(0x82e02518,&uStack_54,&uStack_6c,uVar25);
          FUN_68085298(0x82e02518,auStack_64,&uStack_6c);
          thunk_EXT_FUN_0000e680(&uStack_44,s__s__s_80240400,auStack_64,&uStack_54);
          uVar25 = FUN_68099ae8(0);
          FUN_68031b08(&uStack_44,2,0x7b,uVar25);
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
    switch(uVar26) {
    case 0x10:
switchD_6808f39a_caseD_10:
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 != 0) {
        DAT_80592599 = 1;
        FUN_680a0058(0x24);
        return 1;
      }
      iVar21 = FUN_6809f9e0(0x31);
      if (iVar21 != 0) {
        iVar21 = FUN_6809ef98(0x82e01144,0x5b,0);
        if (iVar21 == 0) {
          FUN_68096d48(0x80592598,0x36);
          FUN_68096d48(0x80592598,0x3b);
        }
        else {
          FUN_68096d80(0x80592598);
          FUN_68096d80(0x80592598,0x3b);
        }
        FUN_680a2b80(0x82e01144,0x5b,iVar21 == 0,0);
        _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,0);
        return 1;
      }
      iVar21 = FUN_6809f9e0(0x24);
      if (iVar21 == 0) {
        iVar21 = FUN_6809ef98(0x82e01144,0x3b,0);
        uVar25 = 1;
        if (iVar21 == 0) {
          uVar25 = 2;
        }
        FUN_680a2b80(0x82e01144,0x3a,uVar25,0);
        iVar23 = _DAT_805925a0;
        FUN_680a2b80(0x82e01144,0x3f,0,0);
        if (iVar23 == 0) {
          _DAT_805925a0 = FUN_6808a4d8(param_1 + 0xe,5,0x80057c79,s__s_d_s_s_d_8024087d + 8,0);
        }
        else {
          FUN_68095ad8(_DAT_805925a0);
        }
        FUN_680a2b80(0x82e01144,0x3b,iVar21 == 0,0);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      uVar25 = FUN_6809fad0(0x82dfeed0,0x27f,1);
      uVar7 = FUN_6809fad0(0x82dfeed0,0x280,1);
      uVar8 = FUN_6809fad0(0x82dfeed0,0x281,1);
      uVar9 = FUN_6809fad0(0x82dfeed0,0x282,1);
      uVar10 = FUN_6809fad0(0x82dfeed0,0x283,1);
      uVar11 = FUN_6809fad0(0x82dfeed0,0x284,1);
      uVar12 = FUN_6809fad0(0x82dfeed0,0x27f,2);
      uVar13 = FUN_6809fad0(0x82dfeed0,0x280,2);
      uVar14 = FUN_6809fad0(0x82dfeed0,0x281,2);
      uVar15 = FUN_6809fad0(0x82dfeed0,0x282,2);
      uVar16 = FUN_6809fad0(0x82dfeed0,0x283,2);
      uVar17 = FUN_6809fad0(0x82dfeed0,0x284,2);
      uVar18 = FUN_6809fad0(0x82dfeed0,0x27c,2);
      uVar19 = FUN_6809fad0(0x82dfeed0,0x27c,1);
      iVar21 = FUN_6809fad0(0x82dfeed0,0x276,2);
      iVar23 = FUN_6809fad0(0x82dfeed0,0x276,1);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar18,1);
      FUN_680a3d30(0x82dfeed0,0x27c,uVar19,2);
      FUN_680967b0(0x82dfeed0,1);
      FUN_680967b0(0x82dfeed0,2);
      if (iVar21 == 6) {
        FUN_680a3d30(0x82dfeed0,0x27b,uVar18,1);
        _DAT_802459d4 = uVar18;
      }
      if (iVar23 == 6) {
        FUN_680a3d30(0x82dfeed0,0x27b,uVar19,2);
        _DAT_802459d8 = uVar19;
      }
      uVar19 = 1;
      FUN_680a3d30(0x82dfeed0,0x276,iVar21,1);
      uVar18 = 2;
      FUN_680a3d30(0x82dfeed0,0x276,iVar23,2);
      iVar21 = FUN_6809ef98(0x82e01144,0x3a,0);
      if (iVar21 != 1) {
        uVar19 = 0;
        iVar21 = FUN_6809ef98(0x82e01144,0x3a,0);
        if (iVar21 != 2) goto LAB_68091380;
        uVar18 = 1;
      }
      FUN_680a2b80(0x82e01144,0x3a,uVar18,0);
      FUN_680a2b80(0x82e01144,0x3b,uVar19,0);
LAB_68091380:
      FUN_680524e0(0x82dfeed0,0x27f,uVar12,1);
      FUN_680524e0(0x82dfeed0,0x280,uVar13,1);
      FUN_680524e0(0x82dfeed0,0x281,uVar14,1);
      FUN_680524e0(0x82dfeed0,0x282,uVar15,1);
      FUN_680524e0(0x82dfeed0,0x283,uVar16,1);
      FUN_680524e0(0x82dfeed0,0x284,uVar17,1);
      FUN_680524e0(0x82dfeed0,0x27f,uVar25,2);
      FUN_680524e0(0x82dfeed0,0x280,uVar7,2);
      FUN_680524e0(0x82dfeed0,0x281,uVar8,2);
      FUN_680524e0(0x82dfeed0,0x282,uVar9,2);
      FUN_680524e0(0x82dfeed0,0x283,uVar10,2);
      FUN_680524e0(0x82dfeed0,0x284,uVar11,2);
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
      iVar21 = FUN_6809f9e0(0x2a);
      if ((iVar21 == 0) || (iVar21 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar21 != 0)) {
        *(undefined1 *)((int)param_1 + 0x1a62) = 1;
        bVar31 = false;
        bVar30 = false;
        iVar21 = 0;
        do {
          iVar23 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar21);
          if (iVar23 == 2) {
            bVar30 = true;
          }
          else if (iVar23 == 1) {
            FUN_680a2b80(0x82e01144,10,2,(int)(short)iVar21);
            bVar31 = true;
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 != 0xa0);
        _DAT_802496f0 = _DAT_802496f0 | 0x10;
        if ((bVar30) && (!bVar31)) {
          iVar21 = 0;
          do {
            iVar23 = FUN_6809ef98(0x82e01144,10,(int)(short)iVar21);
            if (iVar23 == 2) {
              FUN_68093690(iVar21,0,0);
              _DAT_802496f0 = _DAT_802496f0 | 2;
              FUN_680a2b80(0x82e01144,10,0,(int)(short)iVar21);
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 != 0xa0);
          _DAT_802496f0 = _DAT_802496f0 | 0x10;
          return 1;
        }
switchD_6808f284_caseD_11:
        return 1;
      }
      uVar25 = 0x23;
      goto LAB_680914e0;
    case 0x12:
switchD_6808f39a_caseD_12:
      iVar21 = FUN_6809f9e0(0x24);
      if (iVar21 != 0) {
        FUN_680fa7d8(iVar21,1,0x12);
        return 1;
      }
      if (_DAT_805925a4 == 0) {
        iVar21 = FUN_6809f9e0(0x2a);
        if (iVar21 == 0) {
          FUN_680fa558(param_1,1);
          return 1;
        }
        iVar21 = FUN_6809be40();
        if (iVar21 == 0xf) {
          uVar25 = 4;
        }
        else {
          iVar21 = FUN_6809be40();
          uVar25 = 1;
          if (iVar21 == 0xe) {
            uVar25 = 3;
          }
        }
        FUN_680a2b80(0x82e01144,0x33,uVar25,0);
        FUN_680a0058(0x16);
        iVar21 = FUN_6809be40();
        if (iVar21 == 1) {
          uVar25 = FUN_6809ef98(0x82e01144,0x25,0);
          FUN_680a2b80(0x82e01144,0x26,uVar25,0);
        }
        _DAT_802496f0 = _DAT_802496f0 | 0x200;
        return 1;
      }
      iVar21 = prm_get(&DAT_82e009d0,0xf8,0xa0);
      if (iVar21 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,0xa0);
        uStack_38 = 0;
        uStack_3c = 0x43525320;
        uStack_40 = 0x54584520;
        uStack_44 = 0x6574754d;
        uVar25 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar25);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,1);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar25 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,0xa0);
        uStack_38 = 0x52;
        uStack_37 = 0x43;
        uStack_3c = 0x53205458;
        uStack_40 = 0x45206574;
        uStack_44 = 0x756d6e55;
        uVar25 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar25);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,0);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar25 = 0;
      }
      FUN_68007658(0,uVar25,0xa0,10);
LAB_680914a0:
      uVar25 = FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,uVar25,100);
      return 1;
    default:
switchD_6808f39a_caseD_13:
      return 0;
    case 0x14:
switchD_6808f39a_caseD_14:
      iVar21 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar21 == -1) && (iVar21 = FUN_680839b0(0x82e0d660), iVar21 != 0)) {
LAB_6808f65c:
        uVar25 = 0x14;
        goto LAB_680914e0;
      }
LAB_680914de:
      uVar25 = 0x11;
      goto LAB_680914e0;
    case 0x16:
switchD_6808f39a_caseD_16:
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 == 0) {
        return 1;
      }
      iVar21 = FUN_6809be40();
      if (iVar21 != 1) {
        return 1;
      }
      uVar25 = 0x1e;
      goto LAB_680914e0;
    case 0x17:
switchD_6808f39a_caseD_17:
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 == 0) {
LAB_6808fe28:
        uVar25 = 5;
      }
      else {
        cVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        if (cVar2 != '\0') {
          param_1[0x697] = 8;
          uVar25 = 0x51;
LAB_6808fc06:
          FUN_6809e748(0x82dfd314,uVar25,0);
          return 1;
        }
        uVar25 = 8;
      }
      goto LAB_680914e0;
    case 0x18:
switchD_6808f39a_caseD_18:
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 == 0) {
        iVar21 = FUN_6809a538();
        if (iVar21 == 0) {
          uVar25 = 4;
        }
        else {
          uVar25 = 0x2b;
        }
      }
      else {
        uVar25 = 0x10;
      }
      goto LAB_680914e0;
    case 0x19:
code_r0x6808f6d2:
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 != 0) {
        (**(code **)(*param_1 + 0x154))(param_1,1);
        return 0;
      }
      iVar21 = FUN_6809b930(0x82e0b71c);
      if (iVar21 == 0) {
        iVar21 = FUN_67ff6468(1,&uStack_44);
        if (iVar21 == 0) {
          return 1;
        }
        if ((_DAT_82e0e970 != (int *)0x0) &&
           (iVar21 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar21 != 0)) {
          FUN_680946f8(&DAT_82e46610);
          FUN_6809e748(0x82dfd314,0xf,0);
          post_cmd(0x416,0,0);
        }
        FUN_6809dae0();
        FUN_680a2af0();
        iVar21 = FUN_6809be40();
        if (iVar21 == 0x1d) {
          DAT_82e10829 = 1;
          FUN_680dc520();
        }
        FUN_680a0058(6);
        return 1;
      }
      iVar21 = FUN_6809be40();
      if (iVar21 == 1) {
        _DAT_82e0b930 = FUN_6809be40();
        FUN_680a0058(0x27);
      }
      iVar21 = FUN_6809be40();
      if (iVar21 != 0x1d) {
        return 1;
      }
      _DAT_82e0b930 = FUN_6809be40();
      FUN_680dc520(0x82e10370);
      uVar25 = 0x27;
      goto LAB_680914e0;
    case 0x1a:
switchD_6808f39a_caseD_1a:
      if (DAT_82e0e755 == '\x02') {
        iVar21 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar21 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x02') && (iVar21 = FUN_6809ef98(0x82e01144,0x36,0), iVar21 == 1)) {
          return 1;
        }
      }
      if (DAT_82e0e755 == '\x01') {
        iVar21 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar21 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x01') && (iVar21 = FUN_6809ef98(0x82e01144,0x36,0), iVar21 == 1)) {
          return 1;
        }
      }
      iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar21 != 0) {
        return 1;
      }
      iVar21 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
      if (iVar21 != 0) {
        return 1;
      }
      iVar21 = FUN_68087cd0();
      if (iVar21 != 0) {
        return 1;
      }
      iVar21 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar21 == -1) && (iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar21)) {
        return 1;
      }
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 != 0) {
        return 1;
      }
      uVar25 = 1;
      break;
    case 0x1b:
switchD_6808f39a_caseD_1b:
      iVar21 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar21 == -1) {
        iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (0 < iVar21) {
          if (iVar21 != 1) {
            return 1;
          }
          iVar21 = FUN_6809f9e0(0x2a);
          uVar25 = sys_get(&DAT_80591adc,9,1);
          FUN_680a6c90(&DAT_82dffc88,0x46,uVar25,0);
          FUN_680cfb58(0x82e0d660);
          FUN_6809b1a8(0x82e0d660);
          if (iVar21 == 0) {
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
      iVar21 = FUN_68087cd0();
      if (iVar21 != 0) {
        return 1;
      }
      iVar21 = FUN_6809be40();
      if (iVar21 != 0x16) {
        sVar5 = prj_get_param(0x82e2cd08,0,0);
        uVar25 = prm_get(&DAT_82e009d0,(int)(short)(sVar5 + 0x21),0xffffffff);
        FUN_680a2b80(0x82e01144,0x1b,uVar25,0xffffffff);
        DAT_833b80f8 = 0;
      }
      uVar25 = 0xd;
      goto LAB_680914e0;
    case 0x1c:
switchD_6808f39a_caseD_1c:
      iVar21 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar21 == -1) && (iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar21)) {
        return 1;
      }
      iVar21 = FUN_6809f9e0(0x2a);
      if ((iVar21 == 0) || (iVar21 = FUN_6809be40(), iVar21 != 1)) {
        iVar21 = FUN_68087cd0();
        if (iVar21 != 0) {
          return 1;
        }
        iVar21 = FUN_6809be40();
        if (iVar21 != 0x16) {
          sVar5 = prj_get_param(0x82e2cd08,0,0);
          uVar25 = prm_get(&DAT_82e009d0,(int)(short)(sVar5 + 0x21),0xffffffff);
          FUN_680a2b80(0x82e01144,0x1b,uVar25,0xffffffff);
          DAT_80592360 = 0;
        }
        uVar25 = 0xe;
      }
      else {
        iVar21 = FUN_68087cd0();
        if (iVar21 != 0) {
          return 1;
        }
        uVar25 = 0x3a;
      }
      goto LAB_680914e0;
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x21:
      return 1;
    case 0x1e:
switchD_6808f39a_caseD_1e:
      iVar21 = FUN_6809f9e0(0x12);
      if (iVar21 != 0) {
        iVar21 = FUN_6809ef98(0x82e01144,0x58,0);
        FUN_680a2b80(0x82e01144,0x58,iVar21 == 0,0);
        goto LAB_6809176a;
      }
      iVar21 = FUN_6809f9e0(0x31);
      if (iVar21 != 0) {
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar21 = prm_get(&DAT_82e009d0,0x100,(int)sVar5);
        sVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
        prm_set(&DAT_82e009d0,0x100,iVar21 == 0,(int)sVar5);
        return 1;
      }
      iVar21 = FUN_6809f9e0(0x2a);
      if ((iVar21 == 0) && (iVar21 = FUN_68092c60(), iVar21 == 0)) {
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar21 = prj_get_param(0x82e2cd08,0x6a,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6809b3e0(0x6a,iVar21 == 0,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805c5f8(uVar25,0x6a,iVar21 == 0,uVar25);
        goto LAB_6809176a;
      }
      iVar21 = prj_get_param(0x82e2cd08,0,0);
      uVar26 = iVar21 * 0x10;
      iVar23 = prj_get_param(0x82e2cd08,100,uVar26);
      if ((iVar23 < 1) || (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26), iVar23 != 0)) {
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 1);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 1), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 2);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 2), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 3);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 3), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 4);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 4), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 5);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 5), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 6);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 6), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 7);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 7), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 8);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 8), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 9);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 9), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 10);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 10), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xb);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 0xb), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xc);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 0xc), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xd);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 0xd), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xe);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 0xe), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = prj_get_param(0x82e2cd08,100,uVar26 | 0xf);
        if ((0 < iVar23) && (iVar23 = prj_get_param(0x82e2cd08,0x6a,uVar26 | 0xf), iVar23 == 0))
        goto LAB_68090e84;
        iVar23 = 0;
      }
      else {
LAB_68090e84:
        iVar23 = 1;
      }
      iVar24 = 0;
      do {
        iVar29 = uVar26 + iVar24;
        iVar20 = prj_get_param(0x82e2cd08,100,iVar29);
        if ((0 < iVar20) && (iVar20 = prj_get_param(0x82e2cd08,0x6a,iVar29), iVar20 != iVar23)) {
          FUN_6809b3e0(0x6a,iVar23,iVar29);
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 != 0x10);
      iVar24 = FUN_68092c60();
      if (iVar24 == 0) {
        pcVar6 = s_BANK__c_GATE_OFF_68091adc;
        if (iVar23 != 0) {
          pcVar6 = s_BANK__c_GATE_ON_68091ac8;
        }
        thunk_EXT_FUN_0000e680(&uStack_44,pcVar6,iVar21 + 0x41);
        uVar25 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar25);
      }
      goto LAB_6809176a;
    case 0x22:
switchD_6808f39a_caseD_22:
      if (_DAT_8059259c != 0) {
        piVar27 = param_1 + 0xe;
        iVar21 = 0;
        do {
          iVar23 = FUN_68065c80(piVar27,iVar21);
          if (iVar23 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar23 = FUN_68065c80(piVar27,iVar21);
          if (iVar23 == _DAT_8059259c) {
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
          iVar21 = iVar21 + 1;
        } while (iVar21 != 0x200);
      }
      if (_DAT_805925a0 != 0) {
        FUN_6808a910(param_1 + 0xe,5,1);
        _DAT_805925a0 = 0;
        FUN_680a34b8();
        return 1;
      }
      iVar21 = (**(code **)(*param_1 + 0x150))(param_1);
      if (iVar21 != 0) {
        return 1;
      }
      if (_DAT_805925a4 != 0) {
        iVar21 = _DAT_805925a4;
        if (_DAT_805925a4 == 3) {
          uVar25 = FUN_68099ae8(0);
          FUN_68099ab0(s_PAD_MUTE_MODE__Motion_OFF__802402a5,uVar25);
          iVar21 = _DAT_805925a4;
        }
        _DAT_805925a4 = 0;
        FUN_68088af0(0);
        if ((iVar21 == 3) || (_DAT_805925a4 != 3)) {
          if ((iVar21 == 3) && (_DAT_805925a4 != 3)) {
            FUN_68096e38();
          }
        }
        else {
          FUN_68060568();
        }
        _DAT_802496f0 = 0xffff;
      }
      iVar21 = FUN_6809be40();
      if (((iVar21 != 1) && (iVar21 = FUN_6809be40(), iVar21 != 0x32)) ||
         (iVar21 = FUN_6809f9e0(0x23), iVar21 == 0)) {
        FUN_680a0058(1);
        return 1;
      }
      uVar25 = 3;
      break;
    case 0x23:
switchD_6808f39a_caseD_23:
      if (DAT_82e0e755 == '\x02') {
        iVar21 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar21 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x02') && (iVar21 = FUN_6809ef98(0x82e01144,0x36,0), iVar21 == 1)) {
          return 1;
        }
      }
      if (DAT_82e0e755 == '\x01') {
        iVar21 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar21 == 2) {
          return 1;
        }
        if ((DAT_82e0e755 == '\x01') && (iVar21 = FUN_6809ef98(0x82e01144,0x36,0), iVar21 == 1)) {
          return 1;
        }
      }
      iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar21 != 0) {
        return 1;
      }
      iVar21 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
      if (iVar21 != 0) {
        return 1;
      }
      iVar21 = FUN_68087cd0();
      if (iVar21 != 0) {
        return 1;
      }
      iVar21 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar21 == -1) && (iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0), 0 < iVar21)) {
        return 1;
      }
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 != 0) {
        uVar25 = prm_get(&DAT_82e009d0,0,0xffffffff);
        iVar21 = prm_get(&DAT_82e009d0,(int)(short)((short)uVar25 + 0x17),0xffffffff);
        uVar25 = FUN_6809eaa8(uVar25);
        thunk_EXT_FUN_0000e680(&uStack_44,s_BANK__s_68090898,uVar25);
        iVar23 = FUN_6809be40();
        if (iVar21 == 0) {
          if (iVar23 != 1) {
            return 1;
          }
          uVar25 = 0x39;
        }
        else {
          if (iVar23 != 1) {
            return 1;
          }
          uVar25 = 0x3a;
        }
        FUN_6809e748(0x82dfd314,uVar25,&uStack_44);
        return 1;
      }
      uVar25 = 0;
      break;
    case 0x24:
switchD_6808f39a_caseD_24:
      iVar21 = FUN_6814b460(&DAT_80591800);
      if (-1 < iVar21) {
        prm_set(&DAT_82e009d0,0xef,iVar21,0xffffffff);
      }
      if (_DAT_8059259c != 0) {
        piVar27 = param_1 + 0xe;
        iVar21 = 0;
        do {
          iVar23 = FUN_68065c80(piVar27,iVar21);
          if (iVar23 == 0) {
            _DAT_8059259c = 0;
            break;
          }
          iVar23 = FUN_68065c80(piVar27,iVar21);
          if (iVar23 == _DAT_8059259c) {
            iVar21 = FUN_68021558();
            if (iVar21 == 0) {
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
          iVar21 = iVar21 + 1;
        } while (iVar21 != 0x200);
      }
      uStack_54 = 0x320000;
      uStack_50 = 0xffff;
      iVar21 = FUN_6809f890(0x82e02518,&uStack_54);
      iVar23 = FUN_6809f9e0(0x2a);
      if (iVar23 == 0) {
LAB_68091542:
        iVar23 = FUN_6809f9e0(0x2a);
        if (iVar23 != 0) {
          iVar23 = FUN_6809be40();
          if (iVar23 != 1) {
            iVar23 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
            uVar26 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
            iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
            if (((iVar23 != 4) && (iVar23 != 3)) &&
               ((iVar24 != 3 || (iVar23 != 2 || 0x7fffffff < uVar26) &&
                (iVar23 = FUN_6809be40(), iVar21 != 0x25 || iVar23 != 0x1f)))) goto LAB_680915e0;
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
        iVar21 = FUN_6809be40();
        if (iVar21 == 1) {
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
        iVar21 = 0;
        while( true ) {
          iVar23 = FUN_68065c80(param_1 + 0xe,iVar21);
          if (iVar23 == 0) {
            _DAT_8059259c = 0;
            return 1;
          }
          iVar23 = FUN_68065c80(param_1 + 0xe,iVar21);
          if (iVar23 == _DAT_8059259c) break;
          iVar21 = iVar21 + 1;
          if (iVar21 == 0x200) {
            return 1;
          }
        }
        FUN_6810d478(_DAT_8059259c,0x24);
        return 1;
      }
      iVar23 = FUN_6809be40();
      if (iVar23 != 1) {
        iVar23 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar26 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if ((((iVar23 != 4) && (iVar23 != 3)) &&
            (iVar24 != 3 || (iVar23 != 2 || 0x7fffffff < uVar26))) &&
           (iVar23 = FUN_6809be40(), iVar21 != 0x25 || iVar23 != 0x1f)) goto LAB_68091542;
      }
      if (_DAT_805925a4 != 1) {
        iVar23 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar26 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((iVar23 != 4) && (iVar23 != 3)) &&
           (iVar24 != 3 || (iVar23 != 2 || 0x7fffffff < uVar26))) goto LAB_68091542;
      }
      iVar23 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar26 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar24 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      iVar21 = _DAT_805925a4;
      if (((iVar23 == 4) || (iVar23 == 3)) || (iVar24 == 3 && (iVar23 == 2 && uVar26 < 0x80000000)))
      {
        if (_DAT_805925a4 == 0) {
          iVar21 = FUN_6809f9e0(0x20);
          if (iVar21 == 0) {
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          bVar31 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 3;
          if (bVar31) {
            FUN_68060568();
          }
          _DAT_802496f0 = _DAT_802496f0 | 2;
          FUN_68088af0(2);
          pcVar6 = s_PAD_MUTE_MODE__Motion_REC__80240288;
          goto LAB_68091954;
        }
        _DAT_805925a4 = 0;
        FUN_68088af0(0);
        if ((iVar21 == 3) || (_DAT_805925a4 != 3)) {
          if ((iVar21 == 3) && (_DAT_805925a4 != 3)) {
            FUN_68096e38();
          }
        }
        else {
          FUN_68060568();
        }
        pcVar6 = s_PAD_MUTE_MODE__Motion_OFF__802402a5;
      }
      else {
        iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        if (iVar21 == 1) {
          bVar31 = _DAT_805925a4 != 3;
          _DAT_805925a4 = 3;
          if (bVar31) {
            FUN_68060568();
          }
          _DAT_802496f0 = _DAT_802496f0 | 2;
          FUN_68088af0(1);
          pcVar6 = s_PAD_MUTE_MODE__Motion_PLAY__802402c2;
          goto LAB_68091954;
        }
        bVar31 = _DAT_805925a4 == 3;
        _DAT_805925a4 = 2;
        if (bVar31) {
          FUN_68096e38();
        }
        pcVar6 = s_PAD_MUTE_MODE_80240358;
      }
      _DAT_802496f0 = _DAT_802496f0 | 2;
LAB_68091954:
      uVar25 = FUN_68099ae8(0);
      FUN_68099ab0(pcVar6,uVar25);
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x25:
    case 0x26:
    case 0x27:
switchD_6808f39a_caseD_25:
      iVar21 = FUN_6809f9e0(0x2a);
      if ((iVar21 == 0) || (_DAT_805925a4 != 0)) {
        cVar1 = (char)uVar26;
        DAT_8059259a = cVar1 + -0x25;
        cVar2 = *(char *)(uVar26 + 0x80592593);
        if (DAT_8059259b == uVar26) {
          cVar2 = cVar2 == '\0';
          *(char *)(uVar26 + 0x80592593) = cVar2;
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
      iVar21 = FUN_6809f9e0(0x2a);
      if ((iVar21 == 0) || (_DAT_805925a4 != 0)) {
        iVar21 = FUN_6809f9e0(0x29);
        if ((iVar21 == 0) || (iVar21 = FUN_6809be40(), iVar21 != 1)) {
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
        uVar26 = _DAT_805925ac % 5 + 0x25;
        DAT_8059259b = (byte)uVar26;
joined_r0x6808fb9a:
        DAT_805925bc = 0;
        _DAT_805925b8 = 0;
        DAT_8059259a = 0;
        if (4 < _DAT_805925ac) {
          DAT_805925bc = 0;
          _DAT_805925b8 = 0;
          DAT_8059259a = 0;
          *(undefined1 *)((uVar26 & 0xff) + 0x80592593) = 1;
        }
        uVar25 = 0x1f;
        goto LAB_680914e0;
      }
      goto LAB_6808fd2c;
    case 0x29:
code_r0x6808fb2a:
      iVar21 = FUN_6809f9e0(0x2a);
      if ((iVar21 == 0) || (_DAT_805925a4 != 0)) {
        iVar21 = FUN_6809f9e0(0x28);
        if ((iVar21 == 0) || (iVar21 = FUN_6809be40(), iVar21 != 1)) {
          _DAT_805925ac = prj_get_param(0x82e2cd08,0,0);
          goto switchD_6808f39a_caseD_25;
        }
        prj_set_param(0x82e2cd08,0,_DAT_805925ac,0);
        uVar26 = _DAT_805925ac % 5 + 0x25;
        DAT_8059259b = (byte)uVar26;
        goto joined_r0x6808fb9a;
      }
LAB_6808fd2c:
      uVar25 = 0x26;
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
      iVar21 = FUN_6809f9e0(0x30);
      if (iVar21 != 0) {
        return 1;
      }
switchD_6808f39a_caseD_30:
      FUN_680f9cd8(param_1,1,uVar26);
      return 1;
    case 0x30:
      goto switchD_6808f39a_caseD_30;
    case 0x31:
switchD_6808f39a_caseD_31:
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 == 0) {
        if (_DAT_8059259c != 0) {
          iVar21 = 0;
          do {
            iVar23 = FUN_68065c80(param_1 + 0xe,iVar21);
            if (iVar23 == 0) {
              _DAT_8059259c = 0;
              break;
            }
            iVar23 = FUN_68065c80(param_1 + 0xe,iVar21);
            if (iVar23 == _DAT_8059259c) {
              FUN_6810d460(_DAT_8059259c);
              break;
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 != 0x200);
        }
        _DAT_802496f0 = _DAT_802496f0 | 4;
        return 1;
      }
      iVar21 = FUN_6809be40();
      if ((iVar21 != 1) && (iVar21 = FUN_6809be40(), iVar21 != 0x1e)) {
        return 1;
      }
      iVar21 = FUN_6809b930(0x82e0b71c);
      if (iVar21 == 0) {
        uVar25 = 0x79;
      }
      else {
        uVar25 = 0x78;
      }
      goto LAB_6808fc06;
    case 0x3f:
switchD_6808f39a_caseD_3f:
      iVar21 = FUN_6809f9e0(0x21);
      if (iVar21 == 0) {
        return 1;
      }
      iVar21 = FUN_6809be40();
      if (iVar21 == 5) {
        return 1;
      }
      iVar21 = FUN_6814b5e0(&DAT_80591800);
      if (iVar21 < 1) {
        return 1;
      }
      prm_set(&DAT_82e009d0,0x91,3,0xffffffff);
      uVar25 = FUN_68099ae8(0);
      pcVar6 = s_ROLL_<<_68090a7c;
LAB_6808fe18:
      FUN_68099ab0(pcVar6,uVar25);
      return 1;
    case 0x40:
switchD_6808f39a_caseD_40:
      iVar21 = FUN_6809f9e0(0x21);
      if (iVar21 == 0) {
        return 1;
      }
      iVar21 = FUN_6809be40();
      if (iVar21 == 5) {
        return 1;
      }
      iVar21 = FUN_6814b5e0(&DAT_80591800);
      if (iVar21 < 1) {
        return 1;
      }
      prm_set(&DAT_82e009d0,0x91,2,0xffffffff);
      uVar25 = FUN_68099ae8(0);
      pcVar6 = s_ROLL_>>_68090a84;
      goto LAB_6808fe18;
    }
    FUN_680a2b80(0x82e01144,0x11,uVar25,0);
    uVar25 = 0x32;
LAB_680914e0:
    FUN_680a0058(uVar25);
    return 1;
  case 0x1a:
    iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar21 != 1) {
      if (param_1[0x6a3] != 0) {
        func_0x6813e958();
        return 1;
      }
      if (param_1[0x6a2] == 0) {
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        prj_set_param(0x82e2cd08,0x76,10000,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        prj_set_param(0x82e2cd08,0x73,0,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        prj_set_param(0x82e2cd08,0x74,0,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        prm_get(&DAT_82e009d0,0x77,0xffffffff);
        FUN_6805df20(param_1,0x76,10000,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805df20(param_1,0x73,0,uVar25);
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        FUN_6805df20(param_1,0x74,0,uVar25);
      }
      prm_get(&DAT_82e009d0,0xdb,0xffffffff);
      return 1;
    }
    break;
  case 0x1b:
    iVar21 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar21 == 1) {
      return 1;
    }
    if (param_1[0x6a3] != 0) {
      return 1;
    }
    iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((iVar21 == 4) && (iVar21 = FUN_680a8190(&DAT_82dffc88,0x7d,0), iVar21 != 0))
    goto code_r0x680be4dc;
  case 0x1c:
    iVar21 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (((iVar21 != 1) && (param_1[0x6a3] == 0)) &&
       ((iVar21 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar21 != 4 ||
        (iVar21 = FUN_680a8190(&DAT_82dffc88,0x7d,0), iVar21 == 0)))) {
LAB_680bdfdc:
      iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if ((iVar21 != 1) &&
         (((param_1[0x6a3] == 0 && (iVar21 = prm_get(&DAT_82e009d0,0xdd,0xffffffff), iVar21 != 1))
          && ((iVar21 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), param_2 - 0x25U < 5 || (iVar21 != 1)
              ))))) {
LAB_680be306:
        bank_sync_gate_toggle(param_1,1,param_2);
        return 1;
      }
    }
    break;
  case 0x1d:
  case 0x1e:
    if (param_1[0x6a3] != 0) {
      return 1;
    }
    if ((param_2 == 0x1e) && (iVar21 = FUN_6809f9e0(0x31), iVar21 != 0)) {
      if (param_1[0x6a2] != 0) {
        FUN_6808a910(param_1 + 0xe,3,1);
        param_1[0x6a2] = 0;
        FUN_680a34b8();
        iVar21 = FUN_6809f9e0(0x2a);
        uVar25 = 0;
        if (iVar21 == 0) {
          if (param_1[0x6a2] == 0) {
            uVar25 = 0;
            if ((param_1[0x6a1] != 0) && (*(int *)(param_1[0x6a1] + 0x17c) - 1U < 4)) {
              uVar25 = 1;
            }
          }
          else {
            uVar25 = 0;
          }
        }
        FUN_680a2b80(0x82e01144,0x34,uVar25,0);
        uRam80591b5d = 0;
        _DAT_802496f0 = 0xffff;
      }
      iVar21 = prm_get(&DAT_82e009d0,0x100,0xffffffff);
      prm_set(&DAT_82e009d0,0x100,iVar21 == 0,0xffffffff);
      iVar23 = prj_get_param(0x82e2cd08,0,0);
      iVar24 = prj_get_param(0x82e2cd08,1,0);
      FUN_680bf038(param_1,0x100,iVar21 == 0,iVar24 + iVar23 * 0x10);
      return 1;
    }
    iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar21 == 1) {
      return 1;
    }
    iVar21 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
    if (iVar21 == 1) {
      return 1;
    }
    iVar21 = FUN_6809f9e0(0x2a);
    if (iVar21 != 0) {
      return 1;
    }
    goto LAB_680be306;
  case 0x1f:
    iVar21 = prj_get_param(0x82e2cd08,0,0);
    iVar23 = prj_get_param(0x82e2cd08,1,0);
    iVar23 = iVar23 + iVar21 * 0x10;
    uVar25 = FUN_6809f9e0(0x2a);
    uVar22 = FUN_680f9488(param_1,0x1f,uVar25);
    FUN_6809b3e0(0x6b,uVar22 >> 2,iVar23);
    uVar26 = uVar22 & 3;
    FUN_6809b3e0(0x75,uVar26,iVar23);
    FUN_680bf038(param_1,0x6b,uVar22 >> 2,iVar23);
    goto code_r0x680be0d0;
  case 0x20:
    iVar21 = prj_get_param(0x82e2cd08,0,0);
    iVar23 = prj_get_param(0x82e2cd08,1,0);
    iVar23 = iVar23 + iVar21 * 0x10;
    uVar26 = FUN_680f9488(param_1,0x20,0);
    FUN_6809b3e0(0x75,uVar26,iVar23);
code_r0x680be0d0:
    FUN_680bf038(param_1,0x75,uVar26,iVar23);
    _DAT_802496f0 = _DAT_802496f0 | 0x10;
    return 1;
  case 0x21:
    DAT_80591b5c = DAT_80591b5c ^ 1;
    FUN_68087078();
    return 1;
  case 0x22:
    iVar21 = FUN_68093ee0(param_1);
    if (iVar21 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    if (param_1[0x6a3] != 0) {
      FUN_6808a910(param_1 + 0xe,3,1);
      param_1[0x6a3] = 0;
      iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      uVar25 = 0x1e;
      if (iVar21 == 0) {
        uVar25 = 0x26;
      }
      FUN_68094880(param_1,uVar25);
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      return 1;
    }
    iVar21 = FUN_680899d8(param_1);
    if (iVar21 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
    if (param_1[0x6a2] != 0) {
      FUN_6808a910(param_1 + 0xe,3,1);
      param_1[0x6a2] = 0;
      FUN_680a34b8();
      iVar21 = FUN_6809f9e0(0x2a);
      uVar25 = 0;
      if (iVar21 == 0) {
        if (param_1[0x6a2] == 0) {
          uVar25 = 0;
          if ((param_1[0x6a1] != 0) && (*(int *)(param_1[0x6a1] + 0x17c) - 1U < 4)) {
            uVar25 = 1;
          }
        }
        else {
          uVar25 = 0;
        }
      }
      FUN_680a2b80(0x82e01144,0x34,uVar25,0);
      uRam80591b5d = 0;
      _DAT_802496f0 = 0xffff;
      return 1;
    }
code_r0x680be4dc:
    FUN_68096e48();
    return 1;
  case 0x23:
    iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (((iVar21 != 1) && (param_1[0x6a2] == 0)) && (_DAT_80591b60 != 2)) {
      _DAT_80591b60 = 1;
      _uStack_24 = CONCAT22(uStack_22,0x50);
      auStack_30[2] = 0x554f5247;
      auStack_30[1] = 0x20455455;
      auStack_30[0] = 0x4d200000;
code_r0x680be1da:
      auStack_30[0] = auStack_30[0] | 0x6f74;
      FUN_68099ab0(auStack_30,2000);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    break;
  case 0x24:
    iVar21 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (((iVar21 != 1) && (param_1[0x6a2] == 0)) && (_DAT_80591b60 != 1)) {
      _DAT_80591b60 = 2;
      auStack_30[1] = 0x4b4e41;
      auStack_30[0] = 0x42200000;
      goto code_r0x680be1da;
    }
    break;
  default:
    goto LAB_680bdfdc;
  case 0x2a:
    iVar21 = FUN_6809f9e0(0x2a);
    if ((iVar21 == 0) && (param_1[0x6a2] == 0)) {
      bVar31 = false;
      if (param_1[0x6a1] != 0) {
        bVar31 = *(int *)(param_1[0x6a1] + 0x17c) - 1U < 4;
      }
    }
    else {
      bVar31 = false;
    }
    FUN_680a2b80(0x82e01144,0x34,bVar31,0);
    uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
    uVar25 = prj_get_param(0x82e2cd08,0x76,uVar25);
    dVar32 = (double)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
    uVar25 = thunk_EXT_FUN_0001ef00(SUB84(dVar32 / dRam680be5d0,0));
    dVar33 = (double)CONCAT44(extraout_s1,uVar25) * 12.0;
    dVar32 = dVar33 + dRam680be5d8;
    if (dVar33 < 0.0) {
      dVar32 = dVar33;
    }
    iVar21 = VectorFloatToSigned(dVar32,3);
    param_1[0x6a5] = iVar21;
    if ((param_1[0x6a2] == 0) &&
       ((**(code **)param_1[0x69b])(param_1 + 0x69b,0,0,0), param_1[0x6a2] == 0)) {
      iVar21 = param_1[0x6a1];
      *(undefined1 *)(iVar21 + 0x16d) = *(undefined1 *)(iVar21 + 0x16c);
      *(undefined1 *)(iVar21 + 0x16c) = 6;
      FUN_68095ad8();
      FUN_68091d58();
      return 1;
    }
    break;
  case 0x31:
    iVar23 = FUN_68093ee0(param_1);
    if (iVar23 != 0) {
      return 1;
    }
    iVar23 = FUN_680899d8(param_1);
    if (iVar23 != 0) {
      bank_sync_gate_toggle(param_1,1,0x31);
      return 1;
    }
    iVar23 = FUN_6809f9e0(0x2a);
    if (iVar23 != 0) {
      if (param_1[0x6a2] != 0) {
        return 1;
      }
      if (param_1[0x6a3] == 0) {
        uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar21 = prj_get_param(0x82e2cd08,0x6e,uVar25);
        if (iVar21 == 0) {
          uVar25 = (**(code **)(*param_1 + 0x14c))(param_1);
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0x80;
          uStack_3c = 0x40;
          uStack_38 = (undefined1)uVar25;
          uStack_37 = (undefined2)((uint)uVar25 >> 8);
          uStack_35 = (undefined1)((uint)uVar25 >> 0x18);
          iVar21 = FUN_6808a4d8(param_1 + 0xe,3,0x8005ba21,s__d___d___d___d___d_680be864);
          param_1[0x6a3] = iVar21;
          FUN_68094880(param_1,0x2b);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        uVar25 = FUN_68087d80(param_1,0);
        FUN_68099ab0(s_not_available__SYNC__680be848,uVar25);
        return 1;
      }
code_r0x680be4ee:
      FUN_680bf470(param_1);
      return 1;
    }
    if (param_1[0x6a3] != 0) goto code_r0x680be4ee;
    iVar23 = param_1[0x6a1];
    if (iVar23 == 0) {
      return 1;
    }
    if (param_1[0x6a2] != 0) {
      FUN_680bea70(param_1);
      iVar21 = FUN_6809f9e0(0x2a);
      if (iVar21 == 0) {
        if (param_1[0x6a2] == 0) {
          bVar31 = false;
          if (param_1[0x6a1] != 0) {
            bVar31 = *(int *)(param_1[0x6a1] + 0x17c) - 1U < 4;
          }
        }
        else {
          bVar31 = false;
        }
      }
      else {
        bVar31 = false;
      }
      goto code_r0x680be73c;
    }
    if (*(int *)(iVar23 + 0x17c) == 0) {
      iVar23 = FUN_68084b88();
      if (iVar23 == 0) {
        return 1;
      }
      uVar26 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar23 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar26 >> 4) + 0x17,0xffffffff);
      if (iVar23 != 0) {
        FUN_6809e748(0x82dfd314,0x71,0);
        return 1;
      }
      iVar23 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar23 == 1) {
        FUN_68099ab0(s_Not_Available_680be838,2000);
        return 1;
      }
      uStack_48 = 0xffffffff;
      uStack_40 = 100;
      uStack_3c = 9;
      uStack_38 = 0xfc;
      uStack_37 = 0xbe7;
      uStack_35 = 0x68;
      uStack_44 = 0;
      uStack_34 = 0;
      piVar27 = (int *)FUN_6808a4d8(param_1 + 0xe,3,0x80058381,s__d___d___d___d____s____d_802404b3);
      param_1[0x6a2] = (int)piVar27;
      (**(code **)(*piVar27 + 0x94))(piVar27,iVar21 + 2);
      uRam80591b5d = 1;
      _DAT_802496f0 = 0xffff;
      iVar21 = FUN_6809f9e0(0x2a);
    }
    else {
      prj_get_param(0x82e2cd08,0,0);
      prj_get_param(0x82e2cd08,1,0);
      uVar4 = 5;
      switch(*(undefined1 *)(iVar23 + 0x16c)) {
      case 0:
        break;
      case 1:
        uVar4 = 2;
        break;
      case 2:
        uVar4 = 1;
        break;
      case 3:
        uVar4 = 4;
        break;
      case 4:
        uVar4 = 3;
        break;
      default:
        goto code_r0x680be722;
      }
      *(undefined1 *)(iVar23 + 0x16c) = uVar4;
code_r0x680be722:
      FUN_68095ad8(iVar23);
      FUN_68095ad8(iVar23);
      iVar21 = FUN_6809f9e0(0x2a);
    }
    if ((iVar21 == 0) && (param_1[0x6a2] == 0)) {
      bVar31 = false;
      if (param_1[0x6a1] != 0) {
        bVar31 = *(int *)(param_1[0x6a1] + 0x17c) - 1U < 4;
      }
    }
    else {
      bVar31 = false;
    }
code_r0x680be73c:
    FUN_680a2b80(0x82e01144,0x34,bVar31,0);
    return 1;
  }
  return 1;
}

