// FUN_6810e610 @ 0x6810e610 (3450 bytes)

void FUN_6810e610(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int aiStack_134 [3];
  undefined4 uStack_128;
  uint uStack_124;
  undefined1 uStack_120;
  undefined2 auStack_104 [16];
  undefined1 auStack_e4 [32];
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  puVar1 = (undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  FUN_6809dad8(*puVar1,0xffffff,0);
  FUN_6809db98(*puVar1,0x1c);
  if (iRam80591bd4 == 2) {
    uStack_40 = CONCAT22(uStack_40._2_2_,0x43);
    uStack_44 = 0x2052;
  }
  else {
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((iVar3 == 8) && (iVar3 = FUN_6809ef98(0x82e01144,0x28,0), iVar3 == 2)) {
      uVar2 = FUN_680a8190(&DAT_82dffc88,0x82,0);
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x81,0);
      uStack_c4 = 0x203e3e20;
      uStack_c0 = 0;
      iVar4 = FUN_6809ef98(0x82e01144,0x29,0);
      if (iVar3 == -1) {
                    /* "%02d%s--" */
        pcVar7 = s__02d_s___6810f3f4;
      }
      else {
        FUN_6809eaa8(uVar2);
                    /* "%02d%s%s%d" */
        pcVar7 = s__02d_s_s_d_6810f3e8;
      }
      thunk_EXT_FUN_0000e680(&uStack_44,pcVar7,iVar4 + 1,&uStack_c4);
      FUN_68088750(*puVar1,0,9,0x80,0x40);
      FUN_6809db98(*puVar1,0xd);
      FUN_6809aa60(*puVar1,0x40,0x1e,&uStack_44);
      FUN_6809db98(*puVar1,0x1d);
      FUN_6809dad8(*puVar1,0,0xffffff);
      FUN_6809aa60(*puVar1,0x20,0xc,s_PATTERNCHAIN_8023f176 + 7);
      FUN_6809aa60(*puVar1,0x5e,0xc,0x8023d32f);
      return;
    }
    if (iRam80591bd4 != 0) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar3 != 8) {
        if (DAT_80591a37 != '\0') {
          if (10 < iRam80591bd8) {
                    /* "%d.%d." */
            thunk_EXT_FUN_0000e680
                      (&uStack_44,s__d__d__802407cf,*(undefined4 *)(param_1 + 0x9c),
                       *(undefined4 *)(param_1 + 0xa0));
            FUN_68088750(*(undefined4 *)(param_1 + 0x84),5,9,0x80,0x40);
            FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x73,0xe,&uStack_44);
            return;
          }
          FUN_68088750(*puVar1,5,9,0x80,0x40);
          return;
        }
                    /* "%d.%d." */
        thunk_EXT_FUN_0000e680
                  (&uStack_44,s__d__d__802407cf,*(undefined4 *)(param_1 + 0x9c),
                   *(undefined4 *)(param_1 + 0xa0));
        FUN_68088750(*(undefined4 *)(param_1 + 0x84),5,9,0x80,0x40);
        FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x73,0xe,&uStack_44);
        if (iRam80591bd4 < 3) {
          return;
        }
        iVar3 = FUN_680a4788();
        if (iVar3 == 0) {
          return;
        }
        FUN_6809db98(*puVar1,0xd);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,1);
        uVar2 = FUN_6809eaa8((int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c)) >> 4);
                    /* "Wait REC %s%d" */
        thunk_EXT_FUN_0000e680(&uStack_c4,s_Wait_REC__s_d_6810f3a8,uVar2,iVar3 % 0x10 + 1);
        FUN_68088750(*puVar1,10,0x17,0x76,0x2f);
        FUN_6809aa60(*puVar1,0x40,0x1b,&uStack_c4);
        FUN_68087fe8(*puVar1,10,0x17,0x76,0x2f);
        return;
      }
      if (*(int *)(param_1 + 0xa4) == -1) {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar3 == 8) {
          uStack_124 = 0x3e20;
        }
        else {
          uStack_124 = 0x3c20;
        }
        uStack_120 = 0;
        uStack_124 = uStack_124 | 0x203e0000;
        FUN_6809db98(*puVar1,0xd);
                    /* "--%s--" */
        thunk_EXT_FUN_0000e680(&uStack_44,s____s___802407bf,&uStack_124);
        FUN_68088750(*puVar1,0,9,0x80,0x40);
        FUN_6809aa60(*puVar1,0x40,0x1e,&uStack_44);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar3 != 8) {
          return;
        }
        FUN_6809db98(*puVar1,0x1d);
        FUN_6809dad8(*puVar1,0,0xffffff);
        iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
        pcVar7 = s_Please__Stop_PATTERN_80240380 + 0x10;
        if (iVar3 == 2) {
          pcVar7 = s_PATTERNCHAIN_8023f176 + 7;
        }
        FUN_6809aa60(*puVar1,0x20,0xc,pcVar7);
        iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
        uVar2 = *puVar1;
        if (iVar3 == 0) {
          FUN_6809aa60(uVar2,0x5e,0xc,s_Please__Stop_PATTERN_80240380 + 0x10);
          uVar2 = FUN_6809ef98(0x82e01144,0x5c,0);
          FUN_680814c8(0x82e01144,auStack_104,0x5c,uVar2,0);
          func_0x6807f7b8(0x82e01144,auStack_e4,0x5c,0);
          FUN_6809dad8(*puVar1,0,0xffffff);
          puVar9 = &uStack_c4;
          thunk_EXT_FUN_0000e680(puVar9,s__s_s_s_80241652 + 2,auStack_e4,auStack_104);
          uVar2 = *puVar1;
          uVar5 = 0x58;
          uVar8 = 0x16;
        }
        else {
          uVar5 = 0x5e;
          puVar9 = (undefined4 *)0x8023d32f;
          uVar8 = 0xc;
        }
        FUN_6809aa60(uVar2,uVar5,uVar8,puVar9);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
        if (iVar3 == -1) {
          return;
        }
        FUN_6809db98(*puVar1,0x1d);
        FUN_6809dad8(*puVar1,0xffffff,0);
        iVar3 = FUN_6809ef98(0x82e01144,0x2a,0);
        uVar2 = *puVar1;
        if (iVar3 == 0) {
                    /* "REMAIN: Samples to copy" */
          uVar5 = 0x14;
          pcVar7 = s_REMAIN__Samples_to_copy_80240960;
        }
        else {
                    /* "Select Samples" */
          uVar5 = 0x20;
          pcVar7 = s_Select_Samples_802408db;
        }
      }
      else {
        uVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
        uVar5 = FUN_680a8190(&DAT_82dffc88,0x82,0);
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x81,0);
        FUN_6809db98(*puVar1,0xd);
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar6 == 8) {
          uStack_124 = 0x3e20;
        }
        else {
          uStack_124 = 0x3c20;
        }
        uStack_120 = 0;
        uStack_124 = uStack_124 | 0x203e0000;
        uVar2 = FUN_6809eaa8(uVar2);
        if (iVar4 == -1) {
                    /* "%s%d%s--" */
          pcVar7 = s__s_d_s___802407c6;
        }
        else {
          FUN_6809eaa8(uVar5);
          pcVar7 = s__s_d_s_s_d_8024087d;
        }
        thunk_EXT_FUN_0000e680(&uStack_44,pcVar7,uVar2,iVar3 + 1,&uStack_124);
        FUN_68088750(*puVar1,0,9,0x80,0x40);
        FUN_6809aa60(*puVar1,0x40,0x1e,&uStack_44);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar3 != 8) {
          return;
        }
        FUN_6809db98(*puVar1,0x1d);
        FUN_6809dad8(*puVar1,0,0xffffff);
        iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
        pcVar7 = s_Please__Stop_PATTERN_80240380 + 0x10;
        if (iVar3 == 2) {
          pcVar7 = s_PATTERNCHAIN_8023f176 + 7;
        }
        FUN_6809aa60(*puVar1,0x20,0xc,pcVar7);
        iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
        uVar2 = *puVar1;
        if (iVar3 == 0) {
          FUN_6809aa60(uVar2,0x5e,0xc,s_Please__Stop_PATTERN_80240380 + 0x10);
          uVar2 = FUN_6809ef98(0x82e01144,0x5c,0);
          FUN_680814c8(0x82e01144,auStack_104,0x5c,uVar2,0);
          func_0x6807f7b8(0x82e01144,auStack_e4,0x5c,0);
          FUN_6809dad8(*puVar1,0,0xffffff);
          puVar9 = &uStack_c4;
          thunk_EXT_FUN_0000e680(puVar9,s__s_s_s_80241652 + 2,auStack_e4,auStack_104);
          uVar2 = *puVar1;
          uVar5 = 0x58;
          uVar8 = 0x16;
        }
        else {
          uVar5 = 0x5e;
          puVar9 = (undefined4 *)0x8023d32f;
          uVar8 = 0xc;
        }
        FUN_6809aa60(uVar2,uVar5,uVar8,puVar9);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
        if (iVar3 == -1) {
          return;
        }
        FUN_6809db98(*puVar1,0x1d);
        FUN_6809dad8(*puVar1,0xffffff,0);
        iVar3 = FUN_6809ef98(0x82e01144,0x2a,0);
        uVar2 = *puVar1;
        if (iVar3 == 0) {
                    /* "REMAIN: Samples to copy" */
          uVar5 = 0x14;
          pcVar7 = s_REMAIN__Samples_to_copy_80240960;
        }
        else {
                    /* "Select Samples" */
          uVar5 = 0x20;
          pcVar7 = s_Select_Samples_802408db;
        }
      }
LAB_6810f322:
      FUN_6809dba0(uVar2,uVar5,0x36,pcVar7);
      return;
    }
    if (*(int *)(param_1 + 0xa4) != -1) {
      FUN_680a8190(&DAT_82dffc88,0x7a,0);
      FUN_680a8190(&DAT_82dffc88,0x79,0);
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar3 == 6) {
        uStack_38 = 0x45;
        uStack_3c = 0x54454c45;
        uStack_40 = 0x44205443;
        uStack_44 = 0x454c4553;
      }
      else {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((iVar3 == 8) || (iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar3 == 10)) {
          uVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          uVar5 = FUN_680a8190(&DAT_82dffc88,0x82,0);
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x81,0);
          FUN_6809db98(*puVar1,0xd);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar6 == 8) {
            uStack_124 = 0x3e20;
          }
          else {
            uStack_124 = 0x3c20;
          }
          uStack_120 = 0;
          uStack_124 = uStack_124 | 0x203e0000;
          uVar2 = FUN_6809eaa8(uVar2);
          if (iVar4 == -1) {
                    /* "%s%d%s--" */
            pcVar7 = s__s_d_s___802407c6;
          }
          else {
            FUN_6809eaa8(uVar5);
            pcVar7 = s__s_d_s_s_d_8024087d;
          }
          thunk_EXT_FUN_0000e680(&uStack_44,pcVar7,uVar2,iVar3 + 1,&uStack_124);
          FUN_68088750(*puVar1,0,9,0x80,0x40);
          FUN_6809aa60(*puVar1,0x40,0x1e,&uStack_44);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar3 != 8) {
            return;
          }
          FUN_6809db98(*puVar1,0x1d);
          FUN_6809dad8(*puVar1,0,0xffffff);
          iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
          pcVar7 = s_Please__Stop_PATTERN_80240380 + 0x10;
          if (iVar3 == 2) {
            pcVar7 = s_PATTERNCHAIN_8023f176 + 7;
          }
          FUN_6809aa60(*puVar1,0x20,0xc,pcVar7);
          iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
          uVar2 = *puVar1;
          if (iVar3 == 0) {
            FUN_6809aa60(uVar2,0x5e,0xc,s_Please__Stop_PATTERN_80240380 + 0x10);
            uVar2 = FUN_6809ef98(0x82e01144,0x5c,0);
            FUN_680814c8(0x82e01144,auStack_104,0x5c,uVar2,0);
            func_0x6807f7b8(0x82e01144,auStack_e4,0x5c,0);
            FUN_6809dad8(*puVar1,0,0xffffff);
            puVar9 = &uStack_c4;
            thunk_EXT_FUN_0000e680(puVar9,s__s_s_s_80241652 + 2,auStack_e4,auStack_104);
            uVar2 = *puVar1;
            uVar5 = 0x58;
            uVar8 = 0x16;
          }
          else {
            uVar5 = 0x5e;
            puVar9 = (undefined4 *)0x8023d32f;
            uVar8 = 0xc;
          }
          FUN_6809aa60(uVar2,uVar5,uVar8,puVar9);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar3 == -1) {
            return;
          }
          FUN_6809db98(*puVar1,0x1d);
          FUN_6809dad8(*puVar1,0xffffff,0);
          iVar3 = FUN_6809ef98(0x82e01144,0x2a,0);
          uVar2 = *puVar1;
          if (iVar3 == 0) {
                    /* "REMAIN: Samples to copy" */
            uVar5 = 0x14;
            pcVar7 = s_REMAIN__Samples_to_copy_80240960;
          }
          else {
                    /* "Select Samples" */
            uVar5 = 0x20;
            pcVar7 = s_Select_Samples_802408db;
          }
          goto LAB_6810f322;
        }
        if (DAT_80591a37 == '\0') {
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x31,0);
          uVar2 = FUN_6809eaa8((int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s %d" */
          thunk_EXT_FUN_0000e680(&uStack_44,s__s__d_6810f3b8,uVar2,iVar4 % 0x10 + 1);
        }
        else if (iRam80591bd8 < 0xb) {
          FUN_68088750(*puVar1,5,9,0x80,0x40);
        }
        else {
                    /* "%d.%d." */
          thunk_EXT_FUN_0000e680
                    (&uStack_44,s__d__d__802407cf,*(undefined4 *)(param_1 + 0x9c),
                     *(undefined4 *)(param_1 + 0xa0));
          FUN_68088750(*(undefined4 *)(param_1 + 0x84),5,9,0x80,0x40);
          FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x73,0x10,&uStack_44);
        }
      }
      goto LAB_6810e680;
    }
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar3 != 6) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar3 == 7) {
        FUN_680a8190(&DAT_82dffc88,0x7a,0);
        uVar2 = FUN_6809eaa8();
                    /* "Bn:%s" */
        thunk_EXT_FUN_0000e680(&uStack_44,s_Bn__s_6810f3e0,uVar2);
      }
      else {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if ((iVar3 == 8) || (iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar3 == 10)) {
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar3 == 8) {
            uStack_124 = 0x3e20;
          }
          else {
            uStack_124 = 0x3c20;
          }
          uStack_120 = 0;
          uStack_124 = uStack_124 | 0x203e0000;
          FUN_6809db98(*puVar1,0xd);
                    /* "--%s--" */
          thunk_EXT_FUN_0000e680(&uStack_44,s____s___802407bf,&uStack_124);
          FUN_68088750(*puVar1,0,9,0x80,0x40);
          FUN_6809aa60(*puVar1,0x40,0x1e,&uStack_44);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar3 != 8) {
            return;
          }
          FUN_6809db98(*puVar1,0x1d);
          FUN_6809dad8(*puVar1,0,0xffffff);
          iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
          pcVar7 = s_Please__Stop_PATTERN_80240380 + 0x10;
          if (iVar3 == 2) {
            pcVar7 = s_PATTERNCHAIN_8023f176 + 7;
          }
          FUN_6809aa60(*puVar1,0x20,0xc,pcVar7);
          iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
          uVar2 = *puVar1;
          if (iVar3 == 0) {
            FUN_6809aa60(uVar2,0x5e,0xc,s_Please__Stop_PATTERN_80240380 + 0x10);
            uVar2 = FUN_6809ef98(0x82e01144,0x5c,0);
            FUN_680814c8(0x82e01144,auStack_104,0x5c,uVar2,0);
            func_0x6807f7b8(0x82e01144,auStack_e4,0x5c,0);
            FUN_6809dad8(*puVar1,0,0xffffff);
            puVar9 = &uStack_c4;
            thunk_EXT_FUN_0000e680(puVar9,s__s_s_s_80241652 + 2,auStack_e4,auStack_104);
            uVar2 = *puVar1;
            uVar5 = 0x58;
            uVar8 = 0x16;
          }
          else {
            uVar5 = 0x5e;
            puVar9 = (undefined4 *)0x8023d32f;
            uVar8 = 0xc;
          }
          FUN_6809aa60(uVar2,uVar5,uVar8,puVar9);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
          if (iVar3 == -1) {
            return;
          }
          FUN_6809db98(*puVar1,0x1d);
          FUN_6809dad8(*puVar1,0xffffff,0);
          iVar3 = FUN_6809ef98(0x82e01144,0x2a,0);
          uVar2 = *puVar1;
          if (iVar3 == 0) {
                    /* "REMAIN: Samples to copy" */
            uVar5 = 0x14;
            pcVar7 = s_REMAIN__Samples_to_copy_80240960;
          }
          else {
                    /* "Select Samples" */
            uVar5 = 0x20;
            pcVar7 = s_Select_Samples_802408db;
          }
          goto LAB_6810f322;
        }
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar3 == 9) {
          FUN_6809dad8(*puVar1,0xffffff,0);
          FUN_68088750(*puVar1,0,9,0x80,0x40);
          FUN_6809db98(*puVar1,0x1d);
          FUN_6809dad8(*puVar1,0xffffff,0);
                    /* "PATTERN will be" */
          FUN_6809dba0(*puVar1,0x19,10,s_PATTERN_will_be_overwritten_6810f3c0);
          uVar2 = FUN_6809ef98(0x82e01144,0x5c,0);
          FUN_680814c8(0x82e01144,auStack_e4,0x5c,uVar2,0);
          func_0x6807f7b8(0x82e01144,&uStack_44,0x5c,0);
          FUN_6809dad8(*puVar1,0,0xffffff);
          thunk_EXT_FUN_0000e680(&uStack_c4,s__s_s_s_80241652 + 2,&uStack_44,auStack_e4);
          FUN_6809aa60(*puVar1,0x58,0x16,&uStack_c4);
          FUN_6809db98(*puVar1,0xd);
          FUN_6809dad8(*puVar1,0xffffff,0);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x8b,0);
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x8a,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x8c,0);
          if (iVar3 == -1) {
            auStack_104[0] = 0x2d;
          }
          else {
            uVar2 = FUN_6809eaa8(iVar3);
            thunk_EXT_FUN_0000f4a8(auStack_104,uVar2);
          }
          if (iVar4 == -1) {
            uStack_124 = CONCAT22(uStack_124._2_2_,0x2d);
          }
          else {
            uVar2 = FUN_6809eaa8(iVar4);
            thunk_EXT_FUN_0000f4a8(&uStack_124,uVar2);
          }
          FUN_6809aa60(*puVar1,0x2a,0x1e,auStack_104);
          FUN_6809aa60(*puVar1,0x40,0x1e,0x6810f3dc);
          FUN_6809aa60(*puVar1,0x54,0x1e,&uStack_124);
          aiStack_134[0] = 0x4e;
          aiStack_134[1] = 0x32;
          if (iVar6 == 0) {
            aiStack_134[0] = 0x23;
          }
          uStack_128 = 0x35;
          aiStack_134[2] = aiStack_134[0] + 0xe;
          FUN_6809dad8(*puVar1,0,0xffffff);
          FUN_68094040(*puVar1,aiStack_134);
          return;
        }
        uStack_40 = CONCAT22(uStack_40._2_2_,0x4e);
        uStack_44 = 0x20542050;
      }
      goto LAB_6810e680;
    }
    uStack_40 = CONCAT22(uStack_40._2_2_,0x4c);
    uStack_44 = 0x2044;
  }
  uStack_44 = uStack_44 | 0x20450000;
LAB_6810e680:
  FUN_68088750(*puVar1,0,9,0x80,0x40);
  FUN_68094078(*puVar1,0x73,0xe,&uStack_44);
  return;
}

