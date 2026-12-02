// FUN_67ffe888 @ 0x67ffe888 (3860 bytes)

undefined4 FUN_67ffe888(undefined4 param_1,int param_2,code *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  ushort uVar16;
  short sVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  undefined4 extraout_r1;
  uint uVar24;
  byte bVar25;
  int iVar26;
  uint uVar27;
  undefined4 uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  short sVar33;
  bool bVar34;
  int iStack_1bc;
  uint uStack_1b0;
  uint uStack_1ac;
  undefined2 auStack_1a8 [2];
  char acStack_1a4 [4];
  char acStack_1a0 [4];
  char cStack_19c;
  uint uStack_138;
  uint uStack_134;
  char acStack_fb [3];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  byte abStack_f0 [120];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [8];
  uint uStack_60;
  int iStack_5c;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  FUN_680963e0();
  thunk_EXT_FUN_0000f4a8(abStack_f0 + 0x38,param_1);
  uVar18 = func_0x68158a18(0x82dfd2f8,abStack_f0 + 0x38);
  if ((uVar18 & 0xffff) == 0) {
    return 0xffffffff;
  }
  if ((int)(uVar18 * 0x10000) < 0x10000) {
    pcRam805918ec = param_3;
    return 0xfffffffe;
  }
  iVar26 = 1;
  sVar33 = 1;
  iVar31 = 0;
  uVar27 = 0;
  uVar30 = 0;
  sVar17 = 0;
  pcRam805918ec = param_3;
  do {
    if (param_2 == 1) {
                    /* "%s/BKUP%02d.bin" */
      thunk_EXT_FUN_0000e680(0x80cfd398,s__s_BKUP_02d_bin_8023d138,abStack_f0 + 0x38);
      iVar19 = FUN_680a4720(0x80cfd398,0);
    }
    else {
                    /* "%s/FACTORY.svd" */
      thunk_EXT_FUN_0000e680(0x80cfd3e4,s__s_FACTORY_svd_8023d11d,abStack_f0 + 0x38);
      iVar19 = FUN_680a4720(0x80cfd3e4,0);
    }
    if ((sVar33 == 1) && (iVar19 < 0)) {
      s_B__ROLAND_SP_404MKII_802454e0[0] = (char)s_B__ROLAND_SP_404MKII_802454e0._0_4_;
      s_B__ROLAND_SP_404MKII_802454e0[1] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._0_4_,1);
      s_B__ROLAND_SP_404MKII_802454e0[2] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._0_4_,2);
      s_B__ROLAND_SP_404MKII_802454e0[3] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._0_4_,3);
      s_B__ROLAND_SP_404MKII_802454e0[4] = (char)s_B__ROLAND_SP_404MKII_802454e0._4_4_;
      s_B__ROLAND_SP_404MKII_802454e0[5] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._4_4_,1);
      s_B__ROLAND_SP_404MKII_802454e0[6] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._4_4_,2);
      s_B__ROLAND_SP_404MKII_802454e0[7] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._4_4_,3);
      s_B__ROLAND_SP_404MKII_802454e0[8] = (char)s_B__ROLAND_SP_404MKII_802454e0._8_4_;
      s_B__ROLAND_SP_404MKII_802454e0[9] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._8_4_,1);
      s_B__ROLAND_SP_404MKII_802454e0[10] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._8_4_,2);
      s_B__ROLAND_SP_404MKII_802454e0[0xb] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._8_4_,3);
      s_B__ROLAND_SP_404MKII_802454e0[0xc] = (char)s_B__ROLAND_SP_404MKII_802454e0._12_4_;
      s_B__ROLAND_SP_404MKII_802454e0[0xd] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._12_4_,1);
      s_B__ROLAND_SP_404MKII_802454e0[0xe] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._12_4_,2);
      s_B__ROLAND_SP_404MKII_802454e0[0xf] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._12_4_,3);
      s_B__ROLAND_SP_404MKII_802454e0[0x10] = (char)s_B__ROLAND_SP_404MKII_802454e0._16_4_;
      s_B__ROLAND_SP_404MKII_802454e0[0x11] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._16_4_,1);
      s_B__ROLAND_SP_404MKII_802454e0[0x12] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._16_4_,2);
      s_B__ROLAND_SP_404MKII_802454e0[0x13] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._16_4_,3);
      return 0xffffffff;
    }
    iVar20 = FUN_68096bf0(iVar19,auStack_68);
    if (iVar20 < 0) goto LAB_67fff742;
    uStack_1ac = uVar27 & 0x7fffffff;
    uStack_1b0 = uVar30 << 1 | uVar27 >> 0x1f;
    uStack_f4 = uStack_60 & 0x7fffffff;
    uStack_f8 = uStack_60 >> 0x1f;
    uStack_138 = 0;
    uStack_134 = 0;
    func_0x68076408(0x82dfd2f8,&uStack_1b0,&uStack_f8,&uStack_138);
    uVar29 = uStack_134;
    uVar27 = uStack_138;
    FUN_680a4738(iVar19,extraout_r1,0xfffffff0,0xffffffff,2);
    iVar20 = FUN_680a4708(iVar19,auStack_78,0x10);
    if ((iVar20 != 0x10) ||
       ((iVar20 = thunk_EXT_FUN_0000f450(0x801f9634,auStack_78,0x10), iVar20 != 0 &&
        (iVar21 = thunk_EXT_FUN_0000f450(0x801f5aec,auStack_78,0x10), sVar17 = sVar33, iVar21 != 0))
       )) {
      FUN_680a4698(iVar19);
      return 0xfffffffe;
    }
    iVar21 = iStack_5c;
    bVar34 = uStack_60 < 0x12;
    uStack_60 = uStack_60 - 0x12;
    iStack_5c = iStack_5c - (uint)bVar34;
    iVar32 = 0;
    FUN_680a4738(iVar19,iVar21,0,0,0);
    uStack_44 = 0;
    iVar21 = FUN_680a4708(iVar19,&uStack_40,4);
    if ((0 < iVar21) && ((uint)(uStack_60 <= uStack_44) <= (uint)-iStack_5c)) {
      iVar32 = 0;
      do {
        uStack_40 = (uStack_40 >> 1 & 0x55555555) + (uStack_40 & 0x55555555) * 2;
        uVar24 = uStack_40 + uStack_44 + 0x46;
        uVar30 = uStack_44;
        uStack_44 = uVar24;
        FUN_680a4738(iVar19,uVar30,uVar24,0,0);
        iVar32 = iVar32 + 1;
        iVar21 = FUN_680a4708(iVar19,&uStack_40,4);
        if (iVar21 < 1) break;
      } while ((uint)(uStack_60 <= uStack_44) <= (uint)-iStack_5c);
    }
    uVar24 = uStack_44;
    iVar21 = iStack_5c;
    uVar30 = uStack_60;
    *(int *)(&DAT_82e4ea50 + iVar26 * 4) = iVar32;
    FUN_680a4698(iVar19);
    if (uVar24 != uVar30 || iVar21 != 0) {
      return 0xfffffffe;
    }
    iVar31 = iVar31 + iVar32;
    uVar30 = uVar27 >> 1;
    if (iVar20 != 0) {
      uStack_1b0 = uVar30 << 1 | uVar27 & 1;
      uStack_f8 = 0;
      uStack_f4 = 0x100000;
      uStack_134 = 0;
      uStack_138 = 0;
      uStack_1ac = uVar29 & 0x7fffffff;
      func_0x68076408(0x82dfd2f8,&uStack_1b0,&uStack_f8,&uStack_138);
      uVar27 = uStack_138;
      uVar30 = uStack_134 & 0x7fffffff;
      uVar18 = uStack_138 << 0x1f;
      uStack_28 = 0;
      uStack_2c = 0;
      FUN_67fd5218(&uStack_28,&uStack_2c);
                    /* "B:/ROLAND/SP-404MKII" */
      uStack_3c = 0;
      uStack_34 = 0;
      iStack_30 = 0;
      uStack_1b0._0_1_ = s_B__ROLAND_SP_404MKII_802454e0[0];
      uStack_1b0._1_1_ = s_B__ROLAND_SP_404MKII_802454e0[1];
      uStack_1b0._2_1_ = s_B__ROLAND_SP_404MKII_802454e0[2];
      uStack_1b0._3_1_ = s_B__ROLAND_SP_404MKII_802454e0[3];
      uStack_1ac._0_1_ = s_B__ROLAND_SP_404MKII_802454e0[4];
      uStack_1ac._1_1_ = s_B__ROLAND_SP_404MKII_802454e0[5];
      uStack_1ac._2_1_ = s_B__ROLAND_SP_404MKII_802454e0[6];
      uStack_1ac._3_1_ = s_B__ROLAND_SP_404MKII_802454e0[7];
      auStack_1a8 = (undefined2  [2])s_B__ROLAND_SP_404MKII_802454e0._8_4_;
      cStack_19c = s_B__ROLAND_SP_404MKII_802454e0[0x14];
      acStack_1a4[0] = s_B__ROLAND_SP_404MKII_802454e0[0xc];
      acStack_1a4[1] = s_B__ROLAND_SP_404MKII_802454e0[0xd];
      acStack_1a4[2] = s_B__ROLAND_SP_404MKII_802454e0[0xe];
      acStack_1a4[3] = s_B__ROLAND_SP_404MKII_802454e0[0xf];
      acStack_1a0[0] = s_B__ROLAND_SP_404MKII_802454e0[0x10];
      acStack_1a0[1] = s_B__ROLAND_SP_404MKII_802454e0[0x11];
      acStack_1a0[2] = s_B__ROLAND_SP_404MKII_802454e0[0x12];
      acStack_1a0[3] = s_B__ROLAND_SP_404MKII_802454e0[0x13];
      thunk_FUN_6809a84c(&uStack_1b0);
      FUN_6805b6f8(&uStack_3c,0);
      FUN_6805b6f8(&uStack_3c,1);
      FUN_6805b6f8(&uStack_3c,2);
      FUN_6805b6f8(&uStack_3c,3);
      FUN_6805b6f8(&uStack_3c,4);
      FUN_6805b6f8(&uStack_3c,5);
      FUN_6805b6f8(&uStack_3c,6);
      FUN_6805b6f8(&uStack_3c,7);
      FUN_6805b6f8(&uStack_3c,8);
      FUN_6805b6f8(&uStack_3c,9);
      FUN_6805b6f8(&uStack_3c,10);
      FUN_6805b6f8(&uStack_3c,0xb);
      FUN_6805b6f8(&uStack_3c,0xc);
      FUN_6805b6f8(&uStack_3c,0xd);
      FUN_6805b6f8(&uStack_3c,0xe);
      FUN_6805b6f8(&uStack_3c,0xf);
      uStack_38 = 0;
      iVar26 = -1;
      FUN_68025408(uStack_3c,&iStack_30,&uStack_34,&uStack_38,0xffffffff);
      uStack_1ac = uStack_2c & 0x7fffffff;
      uStack_1b0 = uStack_28 << 1 | uStack_2c >> 0x1f;
      uStack_f4 = uStack_34 & 0x7fffffff;
      uStack_f8 = iStack_30 << 1 | uStack_34 >> 0x1f;
      uStack_138 = 0;
      uStack_134 = 0;
      func_0x68076408(0x82dfd2f8,&uStack_1b0,&uStack_f8,&uStack_138);
      if (uStack_138 >> 1 < uVar27 >> 1) {
        return 0xffffffff;
      }
      if (uStack_138 >> 1 == uVar27 >> 1 &&
          (uStack_134 & 0x7fffffff | uStack_138 << 0x1f) < (uVar30 | uVar18)) {
        return 0xffffffff;
      }
      auStack_1a8[0] = 0x44;
      uStack_1ac = 0x4e414c4f;
      uStack_1b0 = 0x522f3a42;
      FUN_68096520(&uStack_1b0);
                    /* "B:/ROLAND/SP-404MKII" */
                    /* "%s/" */
      thunk_EXT_FUN_0000e680(&uStack_1b0,s__s__67fff7b4,s_B__ROLAND_SP_404MKII_802454e0);
      iVar19 = FUN_6808a6c0(&uStack_1b0);
      if (iVar19 != 0) goto LAB_67ffecac;
                    /* "%s%s%02d" */
                    /* "/PROJECT_" */
                    /* "SMPL" */
      iVar19 = 1;
      break;
    }
    sVar33 = sVar33 + 1;
    iVar26 = (int)sVar33;
    uVar27 = uVar29 & 0x7fffffff | uVar27 << 0x1f;
    if ((short)uVar18 < iVar26) {
      return 0xfffffffe;
    }
  } while( true );
  while( true ) {
    iVar26 = iVar19;
    thunk_EXT_FUN_0000e680
              (&uStack_1b0,s__s_s_02d_8023d114,s_B__ROLAND_SP_404MKII_802454e0,s__PROJECT__8023d0fa,
               iVar19);
    iVar20 = thunk_FUN_67fd75c0(&uStack_1b0);
    if (iVar20 != 0) break;
    iVar26 = iVar19;
    thunk_EXT_FUN_0000e680
              (&uStack_1b0,0x8023d148,s_B__ROLAND_SP_404MKII_802454e0,s__PROJECT__8023d0fa,iVar19,
               s_SMPL_8023c440);
    iVar20 = thunk_FUN_67fd75c0(&uStack_1b0);
    if (iVar20 != 0) break;
    iVar26 = iVar19;
    thunk_EXT_FUN_0000e680
              (&uStack_1b0,0x8023d148,s_B__ROLAND_SP_404MKII_802454e0,s__PROJECT__8023d0fa,iVar19,
               s_Count_In_PTN_8023f311 + 9);
    iVar20 = thunk_FUN_67fd75c0(&uStack_1b0);
    if (iVar20 != 0) break;
    iVar26 = iVar19;
                    /* "PICTURE" */
    thunk_EXT_FUN_0000e680
              (&uStack_1b0,0x8023d148,s_B__ROLAND_SP_404MKII_802454e0,s__PROJECT__8023d0fa,iVar19,
               s_PICTURE_8023c423);
    iVar20 = thunk_FUN_67fd75c0(&uStack_1b0);
    iVar19 = iVar19 + 1;
    if (iVar20 != 0) break;
    if (iVar19 == 0x11) break;
  }
LAB_67ffecac:
  if (0 < sVar17) {
    uVar18 = 1;
    iStack_1bc = 0;
    do {
      if (param_2 == 1) {
                    /* "%s/BKUP%02d.bin" */
        uVar28 = 0x80cfd398;
        thunk_EXT_FUN_0000e680
                  (0x80cfd398,s__s_BKUP_02d_bin_8023d138,abStack_f0 + 0x38,uVar18,iVar26);
      }
      else {
                    /* "%s/FACTORY.svd" */
        uVar28 = 0x80cfd3e4;
        thunk_EXT_FUN_0000e680(0x80cfd3e4,s__s_FACTORY_svd_8023d11d,abStack_f0 + 0x38);
      }
      iVar19 = FUN_680a4720(uVar28,0);
      if (((uVar18 & 0xffff) == 1) && (iVar19 < 0)) {
        return 0xffffffff;
      }
      uVar27 = 0;
      iVar26 = 0;
      FUN_680a4738(iVar19,uVar18 & 0xffff,0,0);
      if (0 < *(int *)((uVar18 - 1) * 4 + -0x7d1b15ac)) {
        iVar20 = 0;
        uVar27 = 0;
        do {
          if (pcRam805918ec != (code *)0x0) {
            (*pcRam805918ec)((iStack_1bc * 100) / iVar31);
          }
          iVar21 = FUN_680a4708(iVar19,&uStack_44,4);
          if (iVar21 != 4) goto LAB_67fff73c;
          uStack_44 = (uStack_44 >> 1 & 0x55555555) + (uStack_44 & 0x55555555) * 2;
          iVar21 = FUN_680a4708(iVar19,&uStack_f8,0x40);
          if (iVar21 != 0x40) goto LAB_67fff73c;
          uVar30 = 0;
          iVar21 = 0;
          do {
            bVar1 = *(byte *)((int)&uStack_f8 + iVar21 + 2);
            cVar10 = (*(byte *)((int)&uStack_f8 + iVar21) >> 1 & 0x55) +
                     (*(byte *)((int)&uStack_f8 + iVar21) & 0x55) * '\x02';
            bVar2 = *(byte *)((int)&uStack_f8 + iVar21 + 1);
            *(char *)((int)&uStack_f8 + iVar21) = cVar10;
            cVar3 = (bVar2 >> 1 & 0x55) + (bVar2 & 0x55) * '\x02';
            *(char *)((int)&uStack_f8 + iVar21 + 1) = cVar3;
            bVar2 = *(byte *)((int)&uStack_f8 + iVar21 + 3);
            cVar4 = (bVar1 & 0x55) * '\x02' + (bVar1 >> 1 & 0x55);
            *(char *)((int)&uStack_f8 + iVar21 + 2) = cVar4;
            bVar1 = abStack_f0[iVar21 + -4];
            cVar5 = (bVar2 >> 1 & 0x55) + (bVar2 & 0x55) * '\x02';
            *(char *)((int)&uStack_f8 + iVar21 + 3) = cVar5;
            bVar1 = (bVar1 & 0x55) * '\x02' + (bVar1 >> 1 & 0x55);
            abStack_f0[iVar21 + -4] = bVar1;
            bVar2 = (abStack_f0[iVar21 + -3] >> 1 & 0x55) +
                    (abStack_f0[iVar21 + -3] & 0x55) * '\x02';
            abStack_f0[iVar21 + -3] = bVar2;
            bVar12 = (abStack_f0[iVar21 + -2] & 0x55) * '\x02' +
                     (abStack_f0[iVar21 + -2] >> 1 & 0x55);
            abStack_f0[iVar21 + -2] = bVar12;
            bVar11 = (abStack_f0[iVar21 + -1] >> 1 & 0x55) +
                     (abStack_f0[iVar21 + -1] & 0x55) * '\x02';
            abStack_f0[iVar21 + -1] = bVar11;
            bVar13 = (abStack_f0[iVar21] & 0x55) * '\x02' + (abStack_f0[iVar21] >> 1 & 0x55);
            bVar14 = (abStack_f0[iVar21 + 1] >> 1 & 0x55) + (abStack_f0[iVar21 + 1] & 0x55) * '\x02'
            ;
            abStack_f0[iVar21] = bVar13;
            abStack_f0[iVar21 + 1] = bVar14;
            bVar6 = (abStack_f0[iVar21 + 2] >> 1 & 0x55) + (abStack_f0[iVar21 + 2] & 0x55) * '\x02';
            abStack_f0[iVar21 + 2] = bVar6;
            bVar7 = (abStack_f0[iVar21 + 3] >> 1 & 0x55) + (abStack_f0[iVar21 + 3] & 0x55) * '\x02';
            abStack_f0[iVar21 + 3] = bVar7;
            iVar32 = iVar21 + 0x10;
            bVar8 = (abStack_f0[iVar21 + 4] >> 1 & 0x55) + (abStack_f0[iVar21 + 4] & 0x55) * '\x02';
            abStack_f0[iVar21 + 4] = bVar8;
            bVar9 = (abStack_f0[iVar21 + 5] & 0x55) * '\x02' + (abStack_f0[iVar21 + 5] >> 1 & 0x55);
            abStack_f0[iVar21 + 5] = bVar9;
            bVar15 = (abStack_f0[iVar21 + 6] & 0x55) * '\x02' + (abStack_f0[iVar21 + 6] >> 1 & 0x55)
            ;
            abStack_f0[iVar21 + 6] = bVar15;
            bVar25 = (abStack_f0[iVar21 + 7] >> 1 & 0x55) + (abStack_f0[iVar21 + 7] & 0xd5) * '\x02'
            ;
            abStack_f0[iVar21 + 7] = bVar25;
            uVar30 = (int)(char)bVar25 +
                     (int)(char)bVar15 +
                     (int)(char)bVar9 +
                     (int)(char)bVar8 +
                     (int)(char)bVar7 +
                     (int)(char)bVar6 +
                     (int)(char)bVar14 +
                     (int)(char)bVar13 +
                     (int)(char)bVar11 +
                     (int)(char)bVar12 +
                     (int)(char)bVar2 +
                     (int)(char)bVar1 + (int)cVar5 + (int)cVar4 + (int)cVar3 + (int)cVar10 + uVar30;
            iVar21 = iVar32;
          } while (iVar32 != 0x40);
          uStack_138 = CONCAT22(uStack_138._2_2_,0x42);
          thunk_EXT_FUN_0000f636(&uStack_138);
          if ((char)uStack_f8 == '\0') {
            iVar21 = 0;
          }
          else {
            if (uStack_f8._1_1_ == '\0') {
              iVar21 = 1;
            }
            else if (uStack_f8._2_1_ == '\0') {
              iVar21 = 2;
            }
            else if (uStack_f8._3_1_ == '\0') {
              iVar21 = 3;
            }
            else if ((char)uStack_f4 == '\0') {
              iVar21 = 4;
            }
            else if (uStack_f4._1_1_ == '\0') {
              iVar21 = 5;
            }
            else if (uStack_f4._2_1_ == '\0') {
              iVar21 = 6;
            }
            else if (uStack_f4._3_1_ == '\0') {
              iVar21 = 7;
            }
            else if (abStack_f0[0] == 0) {
              iVar21 = 8;
            }
            else if (abStack_f0[1] == '\0') {
              iVar21 = 9;
            }
            else if (abStack_f0[2] == '\0') {
              iVar21 = 10;
            }
            else if (abStack_f0[3] == '\0') {
              iVar21 = 0xb;
            }
            else if (abStack_f0[4] == '\0') {
              iVar21 = 0xc;
            }
            else if (abStack_f0[5] == '\0') {
              iVar21 = 0xd;
            }
            else if (abStack_f0[6] == '\0') {
              iVar21 = 0xe;
            }
            else if (abStack_f0[7] == '\0') {
              iVar21 = 0xf;
            }
            else if (abStack_f0[8] == '\0') {
              iVar21 = 0x10;
            }
            else if (abStack_f0[9] == '\0') {
              iVar21 = 0x11;
            }
            else if (abStack_f0[10] == '\0') {
              iVar21 = 0x12;
            }
            else if (abStack_f0[0xb] == '\0') {
              iVar21 = 0x13;
            }
            else if (abStack_f0[0xc] == '\0') {
              iVar21 = 0x14;
            }
            else if (abStack_f0[0xd] == '\0') {
              iVar21 = 0x15;
            }
            else if (abStack_f0[0xe] == '\0') {
              iVar21 = 0x16;
            }
            else if (abStack_f0[0xf] == '\0') {
              iVar21 = 0x17;
            }
            else if (abStack_f0[0x10] == '\0') {
              iVar21 = 0x18;
            }
            else if (abStack_f0[0x11] == '\0') {
              iVar21 = 0x19;
            }
            else if (abStack_f0[0x12] == '\0') {
              iVar21 = 0x1a;
            }
            else if (abStack_f0[0x13] == '\0') {
              iVar21 = 0x1b;
            }
            else if (abStack_f0[0x14] == '\0') {
              iVar21 = 0x1c;
            }
            else if (abStack_f0[0x15] == '\0') {
              iVar21 = 0x1d;
            }
            else if (abStack_f0[0x16] == '\0') {
              iVar21 = 0x1e;
            }
            else if (abStack_f0[0x17] == '\0') {
              iVar21 = 0x1f;
            }
            else if (abStack_f0[0x18] == '\0') {
              iVar21 = 0x20;
            }
            else if (abStack_f0[0x19] == '\0') {
              iVar21 = 0x21;
            }
            else if (abStack_f0[0x1a] == '\0') {
              iVar21 = 0x22;
            }
            else if (abStack_f0[0x1b] == '\0') {
              iVar21 = 0x23;
            }
            else if (abStack_f0[0x1c] == '\0') {
              iVar21 = 0x24;
            }
            else if (abStack_f0[0x1d] == '\0') {
              iVar21 = 0x25;
            }
            else if (abStack_f0[0x1e] == '\0') {
              iVar21 = 0x26;
            }
            else if (abStack_f0[0x1f] == '\0') {
              iVar21 = 0x27;
            }
            else if (abStack_f0[0x20] == '\0') {
              iVar21 = 0x28;
            }
            else if (abStack_f0[0x21] == '\0') {
              iVar21 = 0x29;
            }
            else if (abStack_f0[0x22] == '\0') {
              iVar21 = 0x2a;
            }
            else if (abStack_f0[0x23] == '\0') {
              iVar21 = 0x2b;
            }
            else if (abStack_f0[0x24] == '\0') {
              iVar21 = 0x2c;
            }
            else if (abStack_f0[0x25] == '\0') {
              iVar21 = 0x2d;
            }
            else if (abStack_f0[0x26] == '\0') {
              iVar21 = 0x2e;
            }
            else if (abStack_f0[0x27] == '\0') {
              iVar21 = 0x2f;
            }
            else if (abStack_f0[0x28] == '\0') {
              iVar21 = 0x30;
            }
            else if (abStack_f0[0x29] == '\0') {
              iVar21 = 0x31;
            }
            else if (abStack_f0[0x2a] == '\0') {
              iVar21 = 0x32;
            }
            else if (abStack_f0[0x2b] == '\0') {
              iVar21 = 0x33;
            }
            else if (abStack_f0[0x2c] == '\0') {
              iVar21 = 0x34;
            }
            else if (abStack_f0[0x2d] == '\0') {
              iVar21 = 0x35;
            }
            else if (abStack_f0[0x2e] == '\0') {
              iVar21 = 0x36;
            }
            else if (abStack_f0[0x2f] == '\0') {
              iVar21 = 0x37;
            }
            else if (abStack_f0[0x30] == '\0') {
              iVar21 = 0x38;
            }
            else if (abStack_f0[0x31] == '\0') {
              iVar21 = 0x39;
            }
            else if (abStack_f0[0x32] == '\0') {
              iVar21 = 0x3a;
            }
            else if (abStack_f0[0x33] == '\0') {
              iVar21 = 0x3b;
            }
            else if (abStack_f0[0x34] == '\0') {
              iVar21 = 0x3c;
            }
            else if (abStack_f0[0x35] == '\0') {
              iVar21 = 0x3d;
            }
            else if (abStack_f0[0x36] == '\0') {
              iVar21 = 0x3e;
            }
            else {
              iVar21 = 0x40;
              if (abStack_f0[0x37] == '\0') {
                iVar21 = 0x3f;
              }
            }
            do {
              if (*(char *)((int)&uStack_f8 + iVar21) == '/') goto LAB_67fff2ea;
              *(undefined1 *)((int)&uStack_f8 + iVar21) = 0;
              if (iVar21 < 2) break;
              if (acStack_fb[iVar21 + 2] == '/') {
                iVar21 = iVar21 + -1;
                goto LAB_67fff2ea;
              }
              acStack_fb[iVar21 + 2] = '\0';
              if (iVar21 < 3) break;
              if (acStack_fb[iVar21 + 1] == '/') {
                iVar21 = iVar21 + -2;
                goto LAB_67fff2ea;
              }
              acStack_fb[iVar21 + 1] = '\0';
              if (iVar21 < 4) break;
              if (acStack_fb[iVar21] == '/') {
                iVar21 = iVar21 + -3;
                goto LAB_67fff2ea;
              }
              iVar32 = iVar21 + -4;
              acStack_fb[iVar21] = '\0';
              bVar34 = 3 < iVar21;
              iVar21 = iVar32;
            } while (iVar32 != 0 && bVar34);
            iVar21 = 0;
          }
LAB_67fff2ea:
          *(undefined1 *)((int)&uStack_f8 + iVar21) = 0;
          iStack_1bc = iStack_1bc + 1;
                    /* "%ld/%ld" */
          thunk_EXT_FUN_0000e680(&uStack_1b0,s__ld__ld_67fff7b8,iStack_1bc,iVar31);
          FUN_6808aa28(&DAT_82e46610,&uStack_1b0);
          iVar21 = FUN_680a4720(&uStack_138,0);
          if (-1 < iVar21) {
            FUN_680a4698();
            FUN_680a4798(&uStack_138);
          }
          iVar21 = FUN_6809f780(&uStack_138,0);
          if (iVar21 < 0) {
            uVar28 = 0xffffffff;
LAB_67fff72c:
            FUN_680a4698(iVar19);
            goto joined_r0x67fff736;
          }
          if (0 < (int)uStack_44) {
            uVar24 = 0x10000;
            uVar29 = uStack_44;
            do {
              if ((int)uVar29 < 0x10000) {
                uVar24 = uVar29;
              }
              uVar22 = FUN_680a4708(iVar19,0x80d09280,uVar24);
              if (uVar22 != uVar24) {
                FUN_680a4698(iVar19);
                goto LAB_67fff710;
              }
              if (0 < (int)uVar24) {
                if (uVar24 - 1 < 3) {
                  iVar23 = 0;
                }
                else {
                  iVar32 = -4;
                  do {
                    iVar23 = iVar32;
                    cVar3 = (*(byte *)(iVar23 + -0x7f2f6d7c) >> 1 & 0x55) +
                            (*(byte *)(iVar23 + -0x7f2f6d7c) & 0x55) * '\x02';
                    *(char *)(iVar23 + -0x7f2f6d7c) = cVar3;
                    cVar4 = (*(byte *)(iVar23 + -0x7f2f6d7b) & 0x55) * '\x02' +
                            (*(byte *)(iVar23 + -0x7f2f6d7b) >> 1 & 0x55);
                    *(char *)(iVar23 + -0x7f2f6d7b) = cVar4;
                    cVar5 = (*(byte *)(iVar23 + -0x7f2f6d7a) & 0x55) * '\x02' +
                            (*(byte *)(iVar23 + -0x7f2f6d7a) >> 1 & 0x55);
                    *(char *)(iVar23 + -0x7f2f6d7a) = cVar5;
                    cVar10 = (*(byte *)(iVar23 + -0x7f2f6d79) & 0x55) * '\x02' +
                             (*(byte *)(iVar23 + -0x7f2f6d79) >> 1 & 0x55);
                    *(char *)(iVar23 + -0x7f2f6d79) = cVar10;
                    uVar30 = (int)cVar10 + (int)cVar5 + (int)cVar4 + (int)cVar3 + uVar30;
                    iVar32 = iVar23 + 4;
                  } while ((iVar23 + 4) - (uVar24 & 0xfffffffc) != -4);
                  iVar23 = iVar23 + 8;
                }
                uVar22 = uVar24 & 3;
                if (uVar22 != 0) {
                  cVar3 = (*(byte *)(iVar23 + -0x7f2f6d80) >> 1 & 0x55) +
                          (*(byte *)(iVar23 + -0x7f2f6d80) & 0x55) * '\x02';
                  *(char *)(iVar23 + -0x7f2f6d80) = cVar3;
                  uVar30 = (int)cVar3 + uVar30;
                  if (uVar22 != 1) {
                    cVar3 = (*(byte *)(iVar23 + -0x7f2f6d7f) >> 1 & 0x55) +
                            (*(byte *)(iVar23 + -0x7f2f6d7f) & 0x55) * '\x02';
                    *(char *)(iVar23 + -0x7f2f6d7f) = cVar3;
                    uVar30 = (int)cVar3 + uVar30;
                    if (uVar22 != 2) {
                      cVar3 = (*(byte *)(iVar23 + -0x7f2f6d7e) >> 1 & 0x55) +
                              (*(byte *)(iVar23 + -0x7f2f6d7e) & 0x55) * '\x02';
                      *(char *)(iVar23 + -0x7f2f6d7e) = cVar3;
                      uVar30 = (int)cVar3 + uVar30;
                    }
                  }
                }
              }
              uVar22 = FUN_680a3478(iVar21,0x80d09280,uVar24);
              if (uVar22 != uVar24) {
                FUN_680a4698(iVar19);
                uVar28 = 0xffffffff;
                iVar19 = iVar21;
                goto LAB_67fff72c;
              }
              bVar34 = 0x10000 < (int)uVar29;
              uVar29 = uVar29 - 0x10000;
            } while (bVar34);
          }
          FUN_680a4698(iVar21);
          iVar32 = FUN_680a4708(iVar19,&uStack_28,2);
          iVar21 = iVar19;
          if (iVar32 != 2) {
LAB_67fff710:
            uVar28 = 0xfffffffe;
            iVar19 = iVar21;
            goto LAB_67fff72c;
          }
          uVar16 = ((ushort)uStack_28 >> 1 & 0x5555) + ((ushort)uStack_28 & 0x5555) * 2;
          uStack_28 = CONCAT22(uStack_28._2_2_,uVar16);
          if ((uVar30 & 0xffff) != (uint)uVar16) {
            uVar28 = 0xfffffffd;
            goto LAB_67fff72c;
          }
          iVar20 = iVar20 + 1;
          uVar27 = uVar27 + uVar30;
        } while (iVar20 < *(int *)((uVar18 - 1) * 4 + -0x7d1b15ac));
      }
      iVar20 = FUN_680a4708(iVar19,&uStack_28,2);
      if (iVar20 != 2) {
LAB_67fff73c:
        FUN_680a4698(iVar19);
LAB_67fff742:
        uVar28 = 0xfffffffe;
        goto joined_r0x67fff736;
      }
      uVar30 = (uStack_28 & 0xd555) * 2 + (uStack_28 >> 1 & 0x5555);
      uStack_28 = CONCAT22(uStack_28._2_2_,(short)uVar30);
      FUN_680a4698(iVar19);
      if ((uVar27 & 0xffff) != (uVar30 & 0xffff)) {
        uVar28 = 0xfffffffd;
        goto joined_r0x67fff736;
      }
      uVar18 = (uint)(short)((short)uVar18 + 1);
    } while ((int)uVar18 <= (int)sVar17);
  }
                    /* "B:/ROLAND/SP-404MKII" */
  uStack_1b0._0_1_ = s_B__ROLAND_SP_404MKII_802454e0[0];
  uStack_1b0._1_1_ = s_B__ROLAND_SP_404MKII_802454e0[1];
  uStack_1b0._2_1_ = s_B__ROLAND_SP_404MKII_802454e0[2];
  uStack_1b0._3_1_ = s_B__ROLAND_SP_404MKII_802454e0[3];
  uStack_1ac._0_1_ = s_B__ROLAND_SP_404MKII_802454e0[4];
  uStack_1ac._1_1_ = s_B__ROLAND_SP_404MKII_802454e0[5];
  uStack_1ac._2_1_ = s_B__ROLAND_SP_404MKII_802454e0[6];
  uStack_1ac._3_1_ = s_B__ROLAND_SP_404MKII_802454e0[7];
  auStack_1a8 = (undefined2  [2])s_B__ROLAND_SP_404MKII_802454e0._8_4_;
  acStack_1a4[0] = s_B__ROLAND_SP_404MKII_802454e0[0xc];
  acStack_1a4[1] = s_B__ROLAND_SP_404MKII_802454e0[0xd];
  acStack_1a4[2] = s_B__ROLAND_SP_404MKII_802454e0[0xe];
  acStack_1a4[3] = s_B__ROLAND_SP_404MKII_802454e0[0xf];
  acStack_1a0[0] = s_B__ROLAND_SP_404MKII_802454e0[0x10];
  acStack_1a0[1] = s_B__ROLAND_SP_404MKII_802454e0[0x11];
  acStack_1a0[2] = s_B__ROLAND_SP_404MKII_802454e0[0x12];
  acStack_1a0[3] = s_B__ROLAND_SP_404MKII_802454e0[0x13];
  cStack_19c = s_B__ROLAND_SP_404MKII_802454e0[0x14];
  FUN_680101a8(&uStack_1b0);
  iVar31 = iRam802179c8;
  if (iRam83ffb490 < iRam802179c8) {
    if (iRam83ffb490 == 1) {
      uRam83ffb7ac = uRam8021831c;
      uRam83ffb7fc = uRam8021840c;
      uRam83ffb84c = uRam802184fc;
      uRam83ffb89c = uRam802185ec;
    }
    else if (iRam83ffb490 == 0) {
      iVar26 = -0x7fde7fd8;
      iVar19 = 0;
      do {
        iVar20 = iVar19 * 3;
        iVar21 = iVar19 + 0x6c;
        *(undefined4 *)(iVar19 + -0x7c00494c) = *(undefined4 *)(iVar20 + -0x7fde7fcc);
        *(undefined4 *)(iVar19 + -0x7c004948) = *(undefined4 *)(iVar20 + -0x7fde7fc0);
        *(undefined4 *)(iVar19 + -0x7c004944) = *(undefined4 *)(iVar20 + -0x7fde7fb4);
        *(undefined4 *)(iVar19 + -0x7c004940) = *(undefined4 *)(iVar20 + -0x7fde7fa8);
        *(undefined4 *)(iVar19 + -0x7c00493c) = *(undefined4 *)(iVar20 + -0x7fde7f9c);
        *(undefined4 *)(iVar19 + -0x7c004938) = *(undefined4 *)(iVar26 + 0x48);
        *(undefined4 *)(iVar19 + -0x7c004934) = *(undefined4 *)(iVar26 + 0x54);
        *(undefined4 *)(iVar19 + -0x7c004930) = *(undefined4 *)(iVar20 + -0x7fde7f78);
        *(undefined4 *)(iVar19 + -0x7c00492c) = *(undefined4 *)(iVar26 + 0x6c);
        *(undefined4 *)(iVar19 + -0x7c004928) = *(undefined4 *)(iVar26 + 0x78);
        *(undefined4 *)(iVar19 + -0x7c004924) = *(undefined4 *)(iVar26 + 0x84);
        *(undefined4 *)(iVar19 + -0x7c004920) = *(undefined4 *)(iVar20 + -0x7fde7f48);
        *(undefined4 *)(iVar19 + -0x7c00491c) = *(undefined4 *)(iVar26 + 0x9c);
        *(undefined4 *)(iVar19 + -0x7c004918) = *(undefined4 *)(iVar26 + 0xa8);
        *(undefined4 *)(iVar19 + -0x7c004914) = *(undefined4 *)(iVar26 + 0xb4);
        *(undefined4 *)(iVar19 + -0x7c004910) = *(undefined4 *)(iVar20 + -0x7fde7f18);
        *(undefined4 *)(iVar19 + -0x7c00490c) = *(undefined4 *)(iVar26 + 0xcc);
        *(undefined4 *)(iVar19 + -0x7c004908) = *(undefined4 *)(iVar26 + 0xd8);
        *(undefined4 *)(iVar19 + -0x7c004904) = *(undefined4 *)(iVar26 + 0xe4);
        uVar28 = *(undefined4 *)(iVar20 + -0x7fde7ee8);
        *(undefined4 *)(iVar19 + -0x7c0048f0) = *(undefined4 *)(iVar20 + -0x7fde7eb8);
        *(undefined4 *)(&DAT_83ffb714 + iVar19) = *(undefined4 *)(iVar26 + 300);
        *(undefined4 *)(&DAT_83ffb718 + iVar19) = *(undefined4 *)(iVar26 + 0x138);
        *(undefined4 *)(iVar19 + -0x7c004900) = uVar28;
        *(undefined4 *)(iVar19 + -0x7c0048fc) = *(undefined4 *)(iVar26 + 0xfc);
        *(undefined4 *)(iVar19 + -0x7c0048f8) = *(undefined4 *)(iVar26 + 0x108);
        uVar28 = *(undefined4 *)(iVar26 + 0x114);
        *(undefined4 *)(&DAT_83ffb71c + iVar19) = *(undefined4 *)(iVar26 + 0x144);
        *(undefined4 *)(iVar19 + -0x7c0048f4) = uVar28;
        iVar26 = iVar26 + 0x144;
        iVar19 = iVar21;
      } while (iVar21 != 0x4a4);
      FUN_68034a38(&DAT_80591adc);
    }
    iRam83ffb490 = iVar31;
    DAT_833b8505 = 1;
    FUN_680a29c8();
  }
  uVar28 = 1;
joined_r0x67fff736:
  if (pcRam805918ec == (code *)0x0) {
    s_B__ROLAND_SP_404MKII_802454e0[0x10] = (char)s_B__ROLAND_SP_404MKII_802454e0._16_4_;
    s_B__ROLAND_SP_404MKII_802454e0[0x11] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._16_4_,1);
    s_B__ROLAND_SP_404MKII_802454e0[0x12] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._16_4_,2);
    s_B__ROLAND_SP_404MKII_802454e0[0x13] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._16_4_,3);
    s_B__ROLAND_SP_404MKII_802454e0[0xc] = (char)s_B__ROLAND_SP_404MKII_802454e0._12_4_;
    s_B__ROLAND_SP_404MKII_802454e0[0xd] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._12_4_,1);
    s_B__ROLAND_SP_404MKII_802454e0[0xe] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._12_4_,2);
    s_B__ROLAND_SP_404MKII_802454e0[0xf] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._12_4_,3);
    s_B__ROLAND_SP_404MKII_802454e0[8] = (char)s_B__ROLAND_SP_404MKII_802454e0._8_4_;
    s_B__ROLAND_SP_404MKII_802454e0[9] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._8_4_,1);
    s_B__ROLAND_SP_404MKII_802454e0[10] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._8_4_,2);
    s_B__ROLAND_SP_404MKII_802454e0[0xb] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._8_4_,3);
    s_B__ROLAND_SP_404MKII_802454e0[4] = (char)s_B__ROLAND_SP_404MKII_802454e0._4_4_;
    s_B__ROLAND_SP_404MKII_802454e0[5] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._4_4_,1);
    s_B__ROLAND_SP_404MKII_802454e0[6] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._4_4_,2);
    s_B__ROLAND_SP_404MKII_802454e0[7] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._4_4_,3);
    s_B__ROLAND_SP_404MKII_802454e0[0] = (char)s_B__ROLAND_SP_404MKII_802454e0._0_4_;
    s_B__ROLAND_SP_404MKII_802454e0[1] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._0_4_,1);
    s_B__ROLAND_SP_404MKII_802454e0[2] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._0_4_,2);
    s_B__ROLAND_SP_404MKII_802454e0[3] = SUB41(s_B__ROLAND_SP_404MKII_802454e0._0_4_,3);
    return uVar28;
  }
  (*pcRam805918ec)(100);
  return uVar28;
}

