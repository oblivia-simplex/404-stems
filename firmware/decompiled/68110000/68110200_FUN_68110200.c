// FUN_68110200 @ 0x68110200 (1590 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68110200(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  char acStack_c4 [20];
  char acStack_b0 [4];
  char acStack_ac [4];
  char acStack_a8 [4];
  char acStack_a4 [4];
  int iStack_a0;
  int iStack_9c;
  int aiStack_98 [3];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char acStack_50 [16];
  undefined4 uStack_40;
  char cStack_3c;
  char cStack_3b;
  char cStack_3a;
  char cStack_39;
  
  puVar1 = (undefined4 *)(param_1 + 0x84);
  iVar14 = 0;
  iRam805968d8 = 0;
  FUN_6809db98(*puVar1,0x1c);
  FUN_6809dad8(*puVar1,0xffffff,0);
  iVar4 = prm_get(&DAT_82e009d0,0,0xffffffff);
  if (iVar4 == s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4748_4_) {
    iVar14 = prm_get(&DAT_82e009d0,1,0xffffffff);
  }
  puVar2 = (undefined4 *)(param_1 + 0xa0);
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4748_4_ = iVar4;
  iRam805968d8 = iVar14;
  *puVar2 = 0x6f0002;
  iVar14 = iVar14 + iVar4 * 0x10;
  sVar3 = (short)iVar14;
  *(short *)(param_1 + 0xa4) = sVar3;
  iVar4 = FUN_6809f890(0x82e02518,puVar2);
  uVar8 = _DAT_82e00a60;
  if (_DAT_82e00a20 == 0) {
    iVar5 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar5 == 0) {
      pcVar13 = *(code **)(_DAT_82e009d0 + 8);
      iVar5 = (int)(short)((short)(iVar14 + ((uint)(iVar14 >> 0x1f) >> 0x1c) >> 4) + 0x21);
    }
    else {
      iVar5 = 10;
      pcVar13 = *(code **)(_DAT_82e009d0 + 8);
    }
    uVar8 = (*pcVar13)(&DAT_82e009d0,iVar5,0xffffffff);
  }
  iVar5 = prm_get(&DAT_82e009d0,0x6e,(int)sVar3);
  *(undefined4 *)(param_1 + 0xa0) = 0x760002;
  *(short *)(param_1 + 0xa4) = sVar3;
  iVar6 = FUN_6809f890(0x82e02518,puVar2);
  iVar14 = FUN_6809e5c0(iVar14);
  if ((iVar14 == 0) || (iVar14 = FUN_6809f9e0(0x12), iVar14 != 0)) {
    iVar4 = FUN_6809f9e0(0x12);
    if (iVar4 == 0) {
      uStack_40 = 0x2d2d2d;
      uVar7 = 0x2d;
      goto LAB_681103e8;
    }
    iVar4 = FUN_6809f928();
    if (iVar4 != 1) {
      uVar8 = FUN_6809ef98(0x82e01144,0x1b,0);
      fVar16 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = fRam681106f4;
      goto LAB_681103c6;
    }
    iVar4 = FUN_6809b920();
    thunk_EXT_FUN_0000e680(&uStack_40,0x681108a4,iVar4 / 100);
    uVar7 = uStack_40 & 0xff;
    if (uVar7 != 0) goto LAB_681103e8;
LAB_68110366:
    iVar14 = 0;
LAB_681104e0:
    cVar9 = '\0';
LAB_681104e2:
    acStack_50[iVar14] = cVar9;
  }
  else {
    if (iVar5 == 0) {
      fVar16 = (float)VectorSignedToFloat((iVar6 * iVar4) / 100,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = fRam681106f8;
    }
    else {
      fVar15 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)thunk_EXT_FUN_0001ce68(fVar15 / fVar17);
      fVar16 = fVar16 * fVar17;
      fVar15 = fRam681106f4;
    }
LAB_681103c6:
                    /* "%.0f" */
    thunk_EXT_FUN_0000e680
              (&uStack_40,s___0f_802404f7,SUB84((double)(fVar16 / fVar15),0),
               (int)((ulonglong)(double)(fVar16 / fVar15) >> 0x20));
    uVar7 = uStack_40 & 0xff;
    if (uVar7 == 0) goto LAB_68110366;
LAB_681103e8:
    acStack_50[0] = (char)uVar7;
    if (uVar7 != 0x2e) {
      acStack_50[1] = 0x20;
      iVar14 = 2;
      iVar4 = iVar14;
      if (uStack_40._1_1_ != '\0') goto LAB_6811040c;
      goto LAB_681104e0;
    }
    iVar14 = 1;
    iVar4 = iVar14;
    if (uStack_40._1_1_ == '\0') goto LAB_681104e0;
LAB_6811040c:
    acStack_50[iVar4] = uStack_40._1_1_;
    iVar14 = iVar4 + 1;
    if (uStack_40._1_1_ != '.') {
      iVar14 = iVar4 + 2;
      acStack_50[iVar4 + 1] = ' ';
      iVar4 = iVar14;
      if (uStack_40._2_1_ != '\0') goto LAB_68110432;
      goto LAB_681104e0;
    }
    iVar4 = iVar14;
    if (uStack_40._2_1_ == '\0') goto LAB_681104e0;
LAB_68110432:
    acStack_50[iVar4] = uStack_40._2_1_;
    iVar14 = iVar4 + 1;
    if (uStack_40._2_1_ != '.') {
      iVar14 = iVar4 + 2;
      acStack_50[iVar4 + 1] = ' ';
      iVar4 = iVar14;
      if (uStack_40._3_1_ != '\0') goto LAB_68110456;
      goto LAB_681104e0;
    }
    iVar4 = iVar14;
    if (uStack_40._3_1_ == '\0') goto LAB_681104e0;
LAB_68110456:
    acStack_50[iVar4] = uStack_40._3_1_;
    iVar14 = iVar4 + 1;
    if (uStack_40._3_1_ != '.') {
      iVar14 = iVar4 + 2;
      acStack_50[iVar4 + 1] = ' ';
      iVar4 = iVar14;
      if (cStack_3c != '\0') goto LAB_68110478;
      goto LAB_681104e0;
    }
    iVar4 = iVar14;
    if (cStack_3c == '\0') goto LAB_681104e0;
LAB_68110478:
    acStack_50[iVar4] = cStack_3c;
    iVar14 = iVar4 + 1;
    if (cStack_3c != '.') {
      iVar14 = iVar4 + 2;
      acStack_50[iVar4 + 1] = ' ';
      iVar4 = iVar14;
      if (cStack_3b != '\0') goto LAB_68110498;
      goto LAB_681104e0;
    }
    iVar4 = iVar14;
    if (cStack_3b == '\0') goto LAB_681104e0;
LAB_68110498:
    acStack_50[iVar4] = cStack_3b;
    iVar14 = iVar4 + 1;
    if (cStack_3b != '.') {
      iVar14 = iVar4 + 2;
      acStack_50[iVar4 + 1] = ' ';
      iVar4 = iVar14;
      if (cStack_3a != '\0') goto LAB_681104b8;
      goto LAB_681104e0;
    }
    iVar4 = iVar14;
    if (cStack_3a == '\0') goto LAB_681104e0;
LAB_681104b8:
    acStack_50[iVar4] = cStack_3a;
    iVar14 = iVar4 + 1;
    if (cStack_3a != '.') {
      iVar14 = iVar4 + 2;
      acStack_50[iVar4 + 1] = ' ';
    }
    if (cStack_39 == '\0') goto LAB_681104e0;
    acStack_50[iVar14] = cStack_39;
    if (cStack_39 != '.') {
      iVar14 = iVar14 + 1;
      cVar9 = ' ';
      goto LAB_681104e2;
    }
  }
  iVar4 = *(int *)(param_1 + 0xa8);
  if (iVar4 == 2) {
    FUN_68088750(*puVar1,0,9,0x80,0x40);
    uVar8 = *puVar1;
    uVar10 = 0x73;
    uVar12 = 0xe;
LAB_68110558:
    FUN_68094078(uVar8,uVar10,uVar12,acStack_50);
  }
  else {
    if (iVar4 == 1) {
      FUN_68088750(*puVar1,0x14,0,0x80,0x40);
      uVar8 = *puVar1;
      uVar10 = 0x7d;
LAB_68110556:
      uVar12 = 10;
      goto LAB_68110558;
    }
    if (iVar4 == 0) {
      uVar11 = 0;
      if (*(char *)(param_1 + 0xac) != '\0') {
        uVar11 = 9;
      }
      FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,uVar11,0x80,0x40);
      uVar8 = *(undefined4 *)(param_1 + 0x84);
      uVar10 = 0x73;
      goto LAB_68110556;
    }
  }
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  uStack_68 = 6;
  uStack_64 = 0xd;
  uStack_60 = 6;
  uStack_5c = 0x13;
  uStack_58 = 9;
  uStack_54 = 0x10;
  uStack_78 = 2;
  uStack_70 = 0xc;
  uStack_74 = 10;
  uStack_6c = 0x15;
  uStack_80 = 0xc;
  uStack_84 = 0xb;
  uStack_7c = 0x15;
  uStack_88 = 3;
  FUN_6809dad8(*puVar1,0x100000f,0x1000000);
  FUN_68094040(*puVar1,&uStack_78);
  if ((iVar4 == 1) || (iVar14 = FUN_6807f5f0(), iVar14 != 0)) {
    iVar14 = FUN_6807f5f0();
    if (iVar14 == 0) {
      FUN_6809dad8(*puVar1,0x1000000,0x100000f);
      FUN_68081028(*puVar1,&uStack_68);
      FUN_6809dad8(*puVar1,0x100000f,0x1000000);
      iVar4 = FUN_680839b0(0x82e0d660);
      if (iVar4 == 0) {
        FUN_68094008(*puVar1,&uStack_88);
      }
      else {
        func_0x68148bc8(*puVar1,7,0x10,5);
      }
      uVar8 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      FUN_680963c8(uVar8,aiStack_98,&iStack_9c);
      uVar8 = FUN_6809eaa8(aiStack_98[0]);
                    /* "%s-%d" */
      thunk_EXT_FUN_0000e680(acStack_c4,s__s__d_802404f1,uVar8,iStack_9c + 1);
      FUN_6809db98(*puVar1,0x1d);
      uVar8 = *puVar1;
      iVar4 = 7;
      iVar14 = 0x18;
    }
    else {
      aiStack_98[0] = 2;
      aiStack_98[2] = 0xc;
      aiStack_98[1] = 10;
      uStack_8c = 0x14;
      FUN_6809dad8(*puVar1,0x1000000,0x100000f);
      FUN_68148ba0(*puVar1,7,0xf,3);
      FUN_6809dad8(*puVar1,0x100000f,0x1000000);
      iVar14 = FUN_680839b0(0x82e0d660);
      if (iVar14 == 0) {
        FUN_68094008(*puVar1,aiStack_98);
      }
      else {
        func_0x68148bc8(*puVar1,7,0xf,5);
      }
      uVar8 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      FUN_680963c8(uVar8,&iStack_9c,&iStack_a0);
      uVar8 = FUN_6809eaa8(iStack_9c);
                    /* "%s-%d" */
      thunk_EXT_FUN_0000e680(acStack_c4,s__s__d_802404f1,uVar8,iStack_a0 + 1);
      FUN_6809db98(*puVar1,0x1d);
      if (iVar4 != 1) goto LAB_6811074e;
      iVar14 = (int)(short)((short)uStack_8c + 4);
      uVar8 = *puVar1;
      iVar4 = ((aiStack_98[2] + aiStack_98[0]) - (aiStack_98[2] + aiStack_98[0] >> 0x1f)) * 0x8000
              >> 0x10;
    }
    FUN_6809aa60(uVar8,iVar4,iVar14,acStack_c4);
  }
  else {
    FUN_6809dad8(*puVar1,0x100000f,0x1000000);
    FUN_68094040(*puVar1,&uStack_88);
  }
LAB_6811074e:
  if (*(int *)(param_1 + 0xc0) == 0) goto LAB_68110802;
  iVar4 = *(int *)(param_1 + 0xc4);
  acStack_c4[4] = '(';
  acStack_c4[5] = '\0';
  acStack_c4[6] = '\0';
  acStack_c4[7] = '\0';
  acStack_c4[0] = '\x04';
  acStack_c4[1] = '\0';
  acStack_c4[2] = '\0';
  acStack_c4[3] = '\0';
  acStack_c4[8] = '\f';
  acStack_c4[9] = '\0';
  acStack_c4[10] = '\0';
  acStack_c4[0xb] = '\0';
  acStack_c4[0xc] = '0';
  acStack_c4[0xd] = '\0';
  acStack_c4[0xe] = '\0';
  acStack_c4[0xf] = '\0';
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),acStack_c4);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),acStack_c4);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  switch(iVar4 / 5) {
  case 0:
    acStack_c4[4] = '(';
    acStack_c4[5] = '\0';
    acStack_c4[6] = '\0';
    acStack_c4[7] = '\0';
    acStack_c4[0xc] = ',';
    acStack_c4[0xd] = '\0';
    acStack_c4[0xe] = '\0';
    acStack_c4[0xf] = '\0';
    goto code_r0x681107f2;
  case 1:
    acStack_c4[4] = '(';
    acStack_c4[5] = '\0';
    acStack_c4[6] = '\0';
    acStack_c4[7] = '\0';
    acStack_c4[0] = '\b';
    acStack_c4[1] = '\0';
    acStack_c4[2] = '\0';
    acStack_c4[3] = '\0';
    acStack_c4[0xc] = ',';
    acStack_c4[0xd] = '\0';
    acStack_c4[0xe] = '\0';
    acStack_c4[0xf] = '\0';
    acStack_c4[8] = '\f';
    acStack_c4[9] = '\0';
    acStack_c4[10] = '\0';
    acStack_c4[0xb] = '\0';
    break;
  case 2:
    acStack_c4[4] = ',';
    acStack_c4[5] = '\0';
    acStack_c4[6] = '\0';
    acStack_c4[7] = '\0';
    acStack_c4[0] = '\b';
    acStack_c4[1] = '\0';
    acStack_c4[2] = '\0';
    acStack_c4[3] = '\0';
    acStack_c4[0xc] = '0';
    acStack_c4[0xd] = '\0';
    acStack_c4[0xe] = '\0';
    acStack_c4[0xf] = '\0';
    acStack_c4[8] = '\f';
    acStack_c4[9] = '\0';
    acStack_c4[10] = '\0';
    acStack_c4[0xb] = '\0';
    break;
  case 3:
    acStack_c4[4] = ',';
    acStack_c4[5] = '\0';
    acStack_c4[6] = '\0';
    acStack_c4[7] = '\0';
    acStack_c4[0xc] = '0';
    acStack_c4[0xd] = '\0';
    acStack_c4[0xe] = '\0';
    acStack_c4[0xf] = '\0';
code_r0x681107f2:
    acStack_c4[0] = '\x04';
    acStack_c4[1] = '\0';
    acStack_c4[2] = '\0';
    acStack_c4[3] = '\0';
    acStack_c4[8] = '\b';
    acStack_c4[9] = '\0';
    acStack_c4[10] = '\0';
    acStack_c4[0xb] = '\0';
    break;
  default:
    goto LAB_68110802;
  }
  FUN_68094040(*puVar1,acStack_c4);
LAB_68110802:
  FUN_6809dad8(*puVar1,0x100000f,0x1000000);
  iVar4 = FUN_6809ef98(0x82e01144,0x5a,0);
  if (iVar4 != 0) {
                    /* "G:/xpage/work1/pages/NANKIN_LOCK" */
                    /* "G:/xpage/work1/pages/NANKIN_LOCK" */
    acStack_c4[0] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0];
    acStack_c4[1] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[1];
    acStack_c4[2] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[2];
    acStack_c4[3] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[3];
    acStack_c4[4] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[4];
    acStack_c4[5] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[5];
    acStack_c4[6] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[6];
    acStack_c4[7] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[7];
    acStack_c4[8] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[8];
    acStack_c4[9] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[9];
    acStack_c4[10] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[10];
    acStack_c4[0xb] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0xb];
    acStack_c4[0xc] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0xc];
    acStack_c4[0xd] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0xd];
    acStack_c4[0xe] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0xe];
    acStack_c4[0xf] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0xf];
    acStack_c4[0x10] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x10];
    acStack_c4[0x11] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x11];
    acStack_c4[0x12] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x12];
    acStack_c4[0x13] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x13];
    acStack_b0[0] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x14];
    acStack_b0[1] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x15];
    acStack_b0[2] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x16];
    acStack_b0[3] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x17];
    acStack_ac[0] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x18];
    acStack_ac[1] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x19];
    acStack_ac[2] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x1a];
    acStack_ac[3] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x1b];
    acStack_a8[0] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x1c];
    acStack_a8[1] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x1d];
    acStack_a8[2] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x1e];
    acStack_a8[3] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x1f];
    acStack_a4[0] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x20];
    acStack_a4[1] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x21];
    acStack_a4[2] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x22];
    acStack_a4[3] = s_G__xpage_work1_pages_NANKIN_LOCK_681108a8[0x23];
    uVar8 = FUN_6807f7b0(param_1,acStack_c4);
    FUN_68084220(*(undefined4 *)(param_1 + 0x84),5,0x34,uVar8);
  }
  iVar4 = FUN_6809ef98(0x82e01144,0x61,0);
  if (iVar4 == 1) {
    FUN_6809dad8(*puVar1,0x1000000,0x100000f);
    FUN_6809db98(*puVar1,0x1d);
    FUN_68094078(*puVar1,0x74,0x33,0x681108cc);
  }
  return;
}

