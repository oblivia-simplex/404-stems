// FUN_6811b228 @ 0x6811b228 (166 bytes)

void FUN_6811b228(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int aiStack_15c [3];
  undefined4 uStack_150;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  uint uStack_110;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  char acStack_108 [4];
  char acStack_104 [4];
  char acStack_100 [2];
  char cStack_fe;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_49;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)(param_1 + 0x84);
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  uStack_28 = *(undefined4 *)(param_1 + 0xc);
  uStack_2c = *(undefined4 *)(param_1 + 8);
  uStack_30 = *(undefined4 *)(param_1 + 4);
  FUN_6809dad8(*puVar1,0x100000f,0x1000000);
  FUN_68094040(*puVar1,&uStack_30);
  FUN_6809db98(*puVar1,0xf);
  FUN_6809db98(*puVar1,0x1d);
  FUN_6809dad8(*puVar1,0,0xffffff);
  FUN_68088750(*puVar1,0,0,0x80,10);
  FUN_6809dad8(*puVar1,0xffffff,0);
  puVar12 = (undefined4 *)&IRQ;
  FUN_68088750(*puVar1,0,0xb,0x80,0x40);
  switch(*(undefined4 *)(param_1 + 0xa8)) {
  case 0:
    FUN_6809db98(*puVar1,0x1d);
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_6809aa60(*puVar1,0x40,4,s_COPY_PAD_6811bd2c);
    uVar8 = FUN_6809ef98(0x82e01144,0x5c,0);
    piVar13 = (int *)0x0;
    FUN_680814c8(0x82e01144,&uStack_90,0x5c,uVar8,0);
    func_0x6807f7b8(0x82e01144,&uStack_70,0x5c,0);
    FUN_6809dad8(*puVar1,0,0xffffff);
    thunk_EXT_FUN_0000e680(&uStack_110,s__s_s_s_80241652 + 2,&uStack_70,&uStack_90);
    FUN_6809aa60(*puVar1,0x58,0x16,&uStack_110);
    FUN_6809db98(*puVar1,0xd);
    FUN_6809dad8(*puVar1,0xffffff,0);
    uStack_11c = 0x203e3e20;
    uStack_118 = 0;
    iVar5 = FUN_6809ef98(0x82e01144,0x12,0);
    iVar7 = FUN_6809ef98(0x82e01144,0x13,0);
    if (iVar5 == -1) {
      thunk_EXT_FUN_0000e680(&uStack_50,s____s___802407bf,&uStack_11c);
    }
    else {
      FUN_68092a88(&uStack_13c,iVar5);
      if (iVar7 == -1) {
        pcVar10 = s__s_s___802415f9;
      }
      else {
        piVar13 = aiStack_15c;
        FUN_68092a88(piVar13,iVar7);
        pcVar10 = s__s_s_s_80241652;
      }
      thunk_EXT_FUN_0000e680(&uStack_50,pcVar10,&uStack_13c,&uStack_11c,piVar13);
    }
    uVar8 = *puVar1;
    puVar2 = &stack0x000000f8;
    goto code_r0x6811bc8c;
  case 1:
    FUN_6809dad8(*puVar1,0,0xffffff);
    iVar7 = 0;
    iVar5 = 0;
    do {
      iVar6 = iVar5 + 0x50;
      if (0 < *(int *)(iVar5 + -0x7d1fecbc)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fecb8)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fecb4)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fecb0)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fecac)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1feca8)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1feca4)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1feca0)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec9c)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec98)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec94)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec90)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec8c)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec88)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec84)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec80)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec7c)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec78)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec74)) {
        iVar7 = iVar7 + 1;
      }
      if (0 < *(int *)(iVar5 + -0x7d1fec70)) {
        iVar7 = iVar7 + 1;
      }
      iVar5 = iVar6;
    } while (iVar6 != 0x280);
    if (iVar7 == 0) {
      uStack_4c = 0x5443;
      uStack_4a = 0x20;
      uStack_49 = 0x444150;
      uStack_50 = 0x454c4553;
    }
    else {
      iVar7 = 0;
      iVar5 = 0;
      do {
        iVar6 = iVar5 + 0x50;
        if (0 < *(int *)(iVar5 + -0x7d1fecbc)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fecb8)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fecb4)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fecb0)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fecac)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1feca8)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1feca4)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1feca0)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec9c)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec98)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec94)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec90)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec8c)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec88)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec84)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec80)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec7c)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec78)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec74)) {
          iVar7 = iVar7 + 1;
        }
        if (0 < *(int *)(iVar5 + -0x7d1fec70)) {
          iVar7 = iVar7 + 1;
        }
        iVar5 = iVar6;
      } while (iVar6 != 0x280);
      thunk_EXT_FUN_0000e680(&uStack_50,s__s__d_6811bd10,s_TOT_SELECTED_PADS_6811bd18,iVar7);
    }
    uVar8 = *puVar1;
    goto code_r0x6811bb06;
  case 2:
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_6809aa60(*puVar1,0x40,4,s_EXCHANGE_PAD_6811bd38);
    FUN_6809db98(*puVar1,0xd);
    FUN_6809dad8(*puVar1,0xffffff,0);
    uStack_8c = (ushort)uStack_8c._1_1_ << 8;
    uStack_90 = 0x203e3c20;
    iVar5 = FUN_6809ef98(0x82e01144,0x12,0);
    iVar7 = FUN_6809ef98(0x82e01144,0x13,0);
    if (iVar5 == -1) {
      thunk_EXT_FUN_0000e680(&uStack_110,s____s___802407bf,&uStack_90);
    }
    else {
      FUN_68092a88(&uStack_50,iVar5);
      if (iVar7 == -1) {
        pcVar10 = s__s_s___802415f9;
        puVar9 = &uStack_50;
        puVar11 = &uStack_90;
      }
      else {
        puVar12 = &uStack_70;
        FUN_68092a88(puVar12,iVar7);
        puVar2 = &stack0x000000f8;
        puVar3 = &stack0x000000b8;
code_r0x6811ba06:
        puVar11 = (undefined4 *)(puVar3 + -0x148);
        puVar9 = (undefined4 *)(puVar2 + -0x148);
        pcVar10 = s__s_s_s_80241652;
      }
code_r0x6811bc82:
      thunk_EXT_FUN_0000e680(&uStack_110,pcVar10,puVar9,puVar11,puVar12);
    }
    break;
  case 3:
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_6809aa60(*puVar1,0x40,4,s_COPY_BANK_PAD_6811bccc);
    FUN_6809dad8(*puVar1,0xffffff,0);
    FUN_6809aa60(*puVar1,0x40,0xc,s__PAD_will_be_overwritten__6811bcdc);
    uVar8 = FUN_6809ef98(0x82e01144,0x5c,0);
    FUN_680814c8(0x82e01144,&uStack_70,0x5c,uVar8,0);
    func_0x6807f7b8(0x82e01144,&uStack_50,0x5c,0);
    FUN_6809dad8(*puVar1,0,0xffffff);
    thunk_EXT_FUN_0000e680(&uStack_110,s__s_s_s_80241652 + 2,&uStack_50,&uStack_70);
    FUN_6809aa60(*puVar1,0x54,0x16,&uStack_110);
    FUN_6809db98(*puVar1,0xd);
    FUN_6809dad8(*puVar1,0xffffff,0);
    iVar5 = FUN_6809ef98(0x82e01144,0x15,0);
    iVar7 = FUN_6809ef98(0x82e01144,0x16,0);
    iVar6 = FUN_6809ef98(0x82e01144,0x17,0);
    if (iVar5 == -1) {
      uStack_90 = CONCAT22(uStack_90._2_2_,0x2d);
    }
    else {
      uVar8 = FUN_6809eaa8(iVar5);
      thunk_EXT_FUN_0000f4a8(&uStack_90,uVar8);
    }
    if (iVar7 == -1) {
      uVar4 = (uint)uStack_13c >> 0x10;
      uStack_13c = CONCAT22((short)uVar4,0x2d);
    }
    else {
      uVar8 = FUN_6809eaa8(iVar7);
      thunk_EXT_FUN_0000f4a8(&uStack_13c,uVar8);
    }
    FUN_6809aa60(*puVar1,0x2a,0x20,&uStack_90);
    FUN_6809aa60(*puVar1,0x40,0x20,0x6811bcf8);
    FUN_6809aa60(*puVar1,0x54,0x20,&uStack_13c);
    aiStack_15c[0] = 0x4e;
    aiStack_15c[1] = 0x34;
    if (iVar6 == 0) {
      aiStack_15c[0] = 0x23;
    }
    uStack_150 = 0x37;
    aiStack_15c[2] = aiStack_15c[0] + 0xe;
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,aiStack_15c);
    return;
  case 4:
    prm_get(&DAT_82e009d0,0,0xffffffff);
    uVar8 = FUN_6809eaa8();
    thunk_EXT_FUN_0000e680(&uStack_110,s__s__s_6811bcfc,s_DELETE_BANK_6811bd04,uVar8);
    FUN_6809db98(*puVar1,0x1d);
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_6809aa60(*puVar1,0x40,4,&uStack_110);
    uStack_4c = 0x4c;
    uStack_50 = 0x20452044;
    FUN_6809dad8(*puVar1,0xffffff,0);
    FUN_6809db98(*puVar1,0x1c);
    uVar8 = *puVar1;
    puVar2 = &stack0x000000f8;
    goto code_r0x6811bc26;
  case 5:
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_6809aa60(*puVar1,0x40,4,s_SKIP_BACK_SAMPLING_6811bcb8);
    FUN_6809db98(*puVar1,0xf);
    FUN_6809dad8(*puVar1,0xffffff,0);
    uStack_110._0_1_ = s_Select_Pad_To_Save_802455e8[0];
    uStack_110._1_1_ = s_Select_Pad_To_Save_802455e8[1];
    uStack_110._2_1_ = s_Select_Pad_To_Save_802455e8[2];
    uStack_110._3_1_ = s_Select_Pad_To_Save_802455e8[3];
    uStack_10c._0_1_ = s_Select_Pad_To_Save_802455e8[4];
    uStack_10c._1_1_ = s_Select_Pad_To_Save_802455e8[5];
    uStack_10a._0_1_ = s_Select_Pad_To_Save_802455e8[6];
    uStack_10a._1_1_ = s_Select_Pad_To_Save_802455e8[7];
    acStack_108[0] = s_Select_Pad_To_Save_802455e8[8];
    acStack_108[1] = s_Select_Pad_To_Save_802455e8[9];
    acStack_108[2] = s_Select_Pad_To_Save_802455e8[10];
    acStack_108[3] = s_Select_Pad_To_Save_802455e8[0xb];
    acStack_104[0] = s_Select_Pad_To_Save_802455e8[0xc];
    acStack_104[1] = s_Select_Pad_To_Save_802455e8[0xd];
    acStack_104[2] = s_Select_Pad_To_Save_802455e8[0xe];
    acStack_104[3] = s_Select_Pad_To_Save_802455e8[0xf];
    acStack_100[0] = s_Select_Pad_To_Save_802455e8[0x10];
    acStack_100[1] = s_Select_Pad_To_Save_802455e8[0x11];
    cStack_fe = s_Select_Pad_To_Save_802455e8[0x12];
    FUN_6809e730(&uStack_50,0x78,0x14);
    FUN_6809e710(&uStack_50,4,0x1a);
    FUN_68094008(*puVar1,&uStack_50);
    break;
  case 6:
  case 100:
  case 0x65:
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    iVar5 = *(int *)(param_1 + 0xa8);
    if (iVar5 == 6) {
      pcVar10 = s_LOOPER_6811bc9c;
code_r0x6811ba4a:
      FUN_6809aa60(*puVar1,0x40,4,pcVar10);
    }
    else {
      if (iVar5 == 0x65) {
        pcVar10 = s_SERATO_DJ_6811bca4;
        goto code_r0x6811ba4a;
      }
      if (iVar5 == 100) {
        pcVar10 = s_DJ_MODE_6811bcb0;
        goto code_r0x6811ba4a;
      }
    }
    FUN_6809db98(*puVar1,0xf);
    FUN_6809dad8(*puVar1,0xffffff,0);
    uStack_110._0_1_ = s_Select_Pad_To_Save_802455e8[0];
    uStack_110._1_1_ = s_Select_Pad_To_Save_802455e8[1];
    uStack_110._2_1_ = s_Select_Pad_To_Save_802455e8[2];
    uStack_110._3_1_ = s_Select_Pad_To_Save_802455e8[3];
    uStack_10c._0_1_ = s_Select_Pad_To_Save_802455e8[4];
    uStack_10c._1_1_ = s_Select_Pad_To_Save_802455e8[5];
    uStack_10a._0_1_ = s_Select_Pad_To_Save_802455e8[6];
    uStack_10a._1_1_ = s_Select_Pad_To_Save_802455e8[7];
    acStack_108[0] = s_Select_Pad_To_Save_802455e8[8];
    acStack_108[1] = s_Select_Pad_To_Save_802455e8[9];
    acStack_108[2] = s_Select_Pad_To_Save_802455e8[10];
    acStack_108[3] = s_Select_Pad_To_Save_802455e8[0xb];
    acStack_104[0] = s_Select_Pad_To_Save_802455e8[0xc];
    acStack_104[1] = s_Select_Pad_To_Save_802455e8[0xd];
    acStack_104[2] = s_Select_Pad_To_Save_802455e8[0xe];
    acStack_104[3] = s_Select_Pad_To_Save_802455e8[0xf];
    acStack_100[0] = s_Select_Pad_To_Save_802455e8[0x10];
    acStack_100[1] = s_Select_Pad_To_Save_802455e8[0x11];
    cStack_fe = s_Select_Pad_To_Save_802455e8[0x12];
    FUN_6809e730(&uStack_50,0x78,0x14);
    FUN_6809e710(&uStack_50,4,0x1a);
    FUN_68094008(*puVar1,&uStack_50);
    FUN_6809aa60(*puVar1,0x40,0x20,&uStack_110);
LAB_6811bac0:
    return;
  case 7:
    FUN_6809dad8(*puVar1,0,0xffffff);
    iVar5 = FUN_6809ef98(0x82e01144,0x85,0);
    iVar7 = FUN_6809ef98(0x82e01144,0x84,0);
    if (iVar5 == 0) {
      uStack_70 = 0x544e4928;
      if (iVar7 == 0) goto code_r0x6811bbb4;
code_r0x6811b94e:
      uStack_90 = 0x54584528;
    }
    else {
      uStack_70 = 0x54584528;
      if (iVar7 != 0) goto code_r0x6811b94e;
code_r0x6811bbb4:
      uStack_90 = 0x544e4928;
    }
    uStack_6c = 0x29;
    uStack_8c = 0x29;
    iVar5 = FUN_680a6c50();
    thunk_EXT_FUN_0000e680
              (&uStack_50,s__s_s_CURR__02d_s_80241641,s_SEL__PROJECT_8024162c,&uStack_70,iVar5 + 1,
               &uStack_90);
    FUN_6809aa60(*puVar1,0x40,4,&uStack_50);
    uStack_110 = 0x2053;
    goto code_r0x6811bc02;
  case 8:
    FUN_6809dad8(*puVar1,0,0xffffff);
    iVar5 = FUN_680a6c50();
    thunk_EXT_FUN_0000e680(&uStack_50,s__s__02d_80241639,s_COPY_PROJECT___CURR__80241617,iVar5 + 1);
    FUN_6809aa60(*puVar1,0x40,4,&uStack_50);
    FUN_6809db98(*puVar1,0xd);
    FUN_6809dad8(*puVar1,0xffffff,0);
    uStack_13c = 0x203e3e20;
    uStack_138 = 0;
    iVar5 = FUN_6809ef98(0x82e01144,0xe,0);
    iVar7 = FUN_6809ef98(0x82e01144,0xf,0);
    if (iVar5 != -1) {
      func_0x6801d8a8(&uStack_70,iVar5);
      if (iVar7 != -1) {
        puVar12 = &uStack_90;
        func_0x6801d8a8(puVar12,iVar7);
        puVar2 = &stack0x000000d8;
        puVar3 = &stack0x0000000c;
        goto code_r0x6811ba06;
      }
      pcVar10 = s__s_s___802415f9;
      puVar9 = &uStack_70;
      puVar11 = &uStack_13c;
      goto code_r0x6811bc82;
    }
    thunk_EXT_FUN_0000e680(&uStack_110,s____s___802407bf,&uStack_13c);
    break;
  case 9:
    FUN_6809dad8(*puVar1,0,0xffffff);
    iVar5 = FUN_680a6c50();
    thunk_EXT_FUN_0000e680
              (&uStack_50,s__s__02d_80241639,s_SELECT_PROJECT___CURR__80241600,iVar5 + 1);
    uVar8 = *puVar1;
code_r0x6811bb06:
    FUN_6809aa60(uVar8,0x40,4,&uStack_50);
    uStack_110 = 0x2044;
code_r0x6811bc02:
    uStack_10a._0_1_ = (char)uStack_10a;
    uStack_10a._1_1_ = (char)((ushort)uStack_10a >> 8);
    uStack_10c._0_1_ = 'L';
    uStack_10c._1_1_ = '\0';
    uStack_110 = uStack_110 | 0x20450000;
    FUN_6809dad8(*puVar1,0xffffff,0);
    FUN_6809db98(*puVar1,0x1c);
    uVar8 = *puVar1;
    puVar2 = &stack0x00000038;
code_r0x6811bc26:
    FUN_68094078(uVar8,0x73,0x12,puVar2 + -0x148);
    return;
  default:
    goto LAB_6811bac0;
  }
  uVar8 = *puVar1;
  puVar2 = &stack0x00000038;
code_r0x6811bc8c:
  FUN_6809aa60(uVar8,0x40,0x20,puVar2 + -0x148);
  return;
}

