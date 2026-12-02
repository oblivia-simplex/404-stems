// FUN_6813ae28 @ 0x6813ae28 (1286 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6813ae28(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  int local_224 [112];
  char local_64 [16];
  char acStack_54 [4];
  char local_50;
  
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  FUN_68091eb8(_DAT_80591b48,0xffffffff);
  iVar5 = *(int *)(param_1 + 0x1a84) - *(int *)(param_1 + 0x1a7c);
  *(int *)(param_1 + 0x1a84) = iVar5;
  if (iVar5 < 1) {
    uVar3 = *(int *)(param_1 + 0x1a8c) + 1;
    if (*(int *)(param_1 + 0x1a90) <= (int)uVar3) {
      uVar3 = 0;
    }
    *(uint *)(param_1 + 0x1a8c) = uVar3;
    *(undefined4 *)(param_1 + 0x1a84) = 0x80;
    if (((int)(uVar3 + 1) < *(int *)(param_1 + 0x1a90)) && (uVar3 < 0xffffffff)) {
      _DAT_80591ce8 = *(int *)(param_1 + 0x1a88);
      _DAT_80591ce4 = _DAT_80591ce8;
    }
    else {
      _DAT_80591ce8 = *(int *)(param_1 + 0x1a80) + *(int *)(param_1 + 0x1a88);
      if (0x3f < _DAT_80591ce8) {
        _DAT_80591ce8 = 0;
      }
      *(int *)(param_1 + 0x1a88) = _DAT_80591ce8;
    }
    if (uVar3 == 0) {
      if (_DAT_80591ce8 != 0) {
        if (*(int *)(param_1 + 0x1aa0) == 3) {
          *(undefined1 *)(param_1 + 0x1aa4) = 1;
          *(undefined4 *)(param_1 + 0x1aa0) = 0;
        }
        goto LAB_6813af1a;
      }
      *(int *)(param_1 + 0x1aa0) = *(int *)(param_1 + 0x1aa0) + 1;
      *(undefined1 *)(param_1 + 0x1aa4) = 0;
      iVar4 = thunk_FUN_6809fab0(1);
      *(undefined4 *)(param_1 + 0x1aa5) = 0x1010101;
      *(undefined4 *)(param_1 + 0x1aa9) = 0x1010101;
      *(undefined2 *)(param_1 + 0x1aad) = 0x101;
      if (0x7d < (iVar4 - 1U & 0xffff)) {
        iVar4 = 0x40;
      }
      *(undefined4 *)(param_1 + 0x1acc) = 0;
      iVar5 = *(int *)(param_1 + 0x1a84);
      *(undefined4 *)(param_1 + 0x1ab8) = 1;
      *(int *)(param_1 + 0x1abc) = iVar4;
      *(undefined4 *)(param_1 + 0x1ac0) = 10;
      *(undefined1 *)(param_1 + 0x1ad0) = 0;
      *(undefined4 *)(param_1 + 0x1ac4) = 3;
      *(undefined4 *)(param_1 + 0x1ac8) = 3;
      *(undefined4 *)(param_1 + 0x1ab0) = 0;
      *(undefined4 *)(param_1 + 0x1a9c) = 0xff;
      cVar1 = *(char *)(param_1 + 0x1a94);
    }
    else {
LAB_6813af1a:
      iVar5 = 0x80;
      cVar1 = *(char *)(param_1 + 0x1a94);
    }
    if (cVar1 != '\0') goto LAB_6813ae74;
LAB_6813af24:
    FUN_68084220(_DAT_80591b48,(int)(short)((short)iVar5 + -0x80),(int)_DAT_80591ce4,
                 *(undefined4 *)(param_1 + 0x1a54 + *(int *)(param_1 + 0x1a8c) * 4));
    iVar4 = *(int *)(param_1 + 0x1a8c) + 1;
    if (*(int *)(param_1 + 0x1a90) <= iVar4) {
      iVar4 = 0;
    }
    FUN_68084220(_DAT_80591b48,(int)(short)iVar5,(int)_DAT_80591ce8,
                 *(undefined4 *)(param_1 + 0x1a54 + iVar4 * 4));
    cVar1 = *(char *)(param_1 + 0x1aa4);
  }
  else {
    if (*(char *)(param_1 + 0x1a94) == '\0') goto LAB_6813af24;
LAB_6813ae74:
    if (*(int *)(param_1 + *(int *)(param_1 + 0x1a8c) * 4 + 0x1a14) != 0) {
      FUN_68088860(_DAT_80591b48,(int)(short)((short)iVar5 + -0x80),(int)_DAT_80591ce4);
      iVar4 = *(int *)(param_1 + 0x1a8c) + 1;
      if (*(int *)(param_1 + 0x1a90) <= iVar4) {
        iVar4 = 0;
      }
      FUN_68088860(_DAT_80591b48,(int)(short)iVar5,(int)_DAT_80591ce8,
                   *(undefined4 *)(param_1 + iVar4 * 4 + 0x1a14));
    }
    cVar1 = *(char *)(param_1 + 0x1aa4);
  }
  if (cVar1 == '\0') {
    s_You_re_Great_Digger__802455d0[0] = (char)s_You_re_Great_Digger__802455d0._0_4_;
    s_You_re_Great_Digger__802455d0[1] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,1);
    s_You_re_Great_Digger__802455d0[2] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,2);
    s_You_re_Great_Digger__802455d0[3] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,3);
    s_You_re_Great_Digger__802455d0[4] = (char)s_You_re_Great_Digger__802455d0._4_4_;
    s_You_re_Great_Digger__802455d0[5] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,1);
    s_You_re_Great_Digger__802455d0[6] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,2);
    s_You_re_Great_Digger__802455d0[7] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,3);
    s_You_re_Great_Digger__802455d0[8] = (char)s_You_re_Great_Digger__802455d0._8_4_;
    s_You_re_Great_Digger__802455d0[9] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,1);
    s_You_re_Great_Digger__802455d0[10] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,2);
    s_You_re_Great_Digger__802455d0[0xb] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,3);
    s_You_re_Great_Digger__802455d0[0xc] = (char)s_You_re_Great_Digger__802455d0._12_4_;
    s_You_re_Great_Digger__802455d0[0xd] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,1);
    s_You_re_Great_Digger__802455d0[0xe] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,2);
    s_You_re_Great_Digger__802455d0[0xf] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,3);
    s_You_re_Great_Digger__802455d0[0x10] = (char)s_You_re_Great_Digger__802455d0._16_4_;
    s_You_re_Great_Digger__802455d0[0x11] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,1);
    s_You_re_Great_Digger__802455d0[0x12] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,2);
    s_You_re_Great_Digger__802455d0[0x13] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,3);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x1ab8);
  if (iVar5 < 1) {
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x1a9c) == 0) {
        if (*(char *)(param_1 + 0x1ad0) == '\0') {
          s_You_re_Great_Digger__802455d0[0] = (char)s_You_re_Great_Digger__802455d0._0_4_;
          s_You_re_Great_Digger__802455d0[1] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,1);
          s_You_re_Great_Digger__802455d0[2] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,2);
          s_You_re_Great_Digger__802455d0[3] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,3);
          s_You_re_Great_Digger__802455d0[4] = (char)s_You_re_Great_Digger__802455d0._4_4_;
          s_You_re_Great_Digger__802455d0[5] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,1);
          s_You_re_Great_Digger__802455d0[6] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,2);
          s_You_re_Great_Digger__802455d0[7] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,3);
          s_You_re_Great_Digger__802455d0[8] = (char)s_You_re_Great_Digger__802455d0._8_4_;
          s_You_re_Great_Digger__802455d0[9] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,1);
          s_You_re_Great_Digger__802455d0[10] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,2);
          s_You_re_Great_Digger__802455d0[0xb] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,3);
          s_You_re_Great_Digger__802455d0[0xc] = (char)s_You_re_Great_Digger__802455d0._12_4_;
          s_You_re_Great_Digger__802455d0[0xd] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,1);
          s_You_re_Great_Digger__802455d0[0xe] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,2);
          s_You_re_Great_Digger__802455d0[0xf] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,3);
          s_You_re_Great_Digger__802455d0[0x10] = (char)s_You_re_Great_Digger__802455d0._16_4_;
          s_You_re_Great_Digger__802455d0[0x11] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,1);
          s_You_re_Great_Digger__802455d0[0x12] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,2);
          s_You_re_Great_Digger__802455d0[0x13] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,3);
          return;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1ad0) = 1;
        *(undefined4 *)(param_1 + 0x1a9c) = 0;
      }
      FUN_6809db98(_DAT_80591b48,0x1e);
      if (5 < *(int *)(param_1 + 0x1a98) % 10) {
        builtin_strncpy(local_64 + 8,"R..",4);
        builtin_strncpy(local_64 + 4," OVE",4);
        builtin_strncpy(local_64,"GAME",4);
        goto LAB_6813b0fa;
      }
    }
    else {
      if (iVar5 == *(int *)(param_1 + 0x1a9c)) {
        if (*(char *)(param_1 + 0x1ad0) == '\0') {
          s_You_re_Great_Digger__802455d0[0] = (char)s_You_re_Great_Digger__802455d0._0_4_;
          s_You_re_Great_Digger__802455d0[1] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,1);
          s_You_re_Great_Digger__802455d0[2] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,2);
          s_You_re_Great_Digger__802455d0[3] = SUB41(s_You_re_Great_Digger__802455d0._0_4_,3);
          s_You_re_Great_Digger__802455d0[4] = (char)s_You_re_Great_Digger__802455d0._4_4_;
          s_You_re_Great_Digger__802455d0[5] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,1);
          s_You_re_Great_Digger__802455d0[6] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,2);
          s_You_re_Great_Digger__802455d0[7] = SUB41(s_You_re_Great_Digger__802455d0._4_4_,3);
          s_You_re_Great_Digger__802455d0[8] = (char)s_You_re_Great_Digger__802455d0._8_4_;
          s_You_re_Great_Digger__802455d0[9] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,1);
          s_You_re_Great_Digger__802455d0[10] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,2);
          s_You_re_Great_Digger__802455d0[0xb] = SUB41(s_You_re_Great_Digger__802455d0._8_4_,3);
          s_You_re_Great_Digger__802455d0[0xc] = (char)s_You_re_Great_Digger__802455d0._12_4_;
          s_You_re_Great_Digger__802455d0[0xd] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,1);
          s_You_re_Great_Digger__802455d0[0xe] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,2);
          s_You_re_Great_Digger__802455d0[0xf] = SUB41(s_You_re_Great_Digger__802455d0._12_4_,3);
          s_You_re_Great_Digger__802455d0[0x10] = (char)s_You_re_Great_Digger__802455d0._16_4_;
          s_You_re_Great_Digger__802455d0[0x11] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,1);
          s_You_re_Great_Digger__802455d0[0x12] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,2);
          s_You_re_Great_Digger__802455d0[0x13] = SUB41(s_You_re_Great_Digger__802455d0._16_4_,3);
          return;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1ad0) = 1;
        *(int *)(param_1 + 0x1a9c) = iVar5;
      }
      FUN_6809db98(_DAT_80591b48,0x1e);
      if (5 < *(int *)(param_1 + 0x1a98) % 10) {
        local_64[0] = s_You_re_Great_Digger__802455d0[0];
        local_64[1] = s_You_re_Great_Digger__802455d0[1];
        local_64[2] = s_You_re_Great_Digger__802455d0[2];
        local_64[3] = s_You_re_Great_Digger__802455d0[3];
        local_64[4] = s_You_re_Great_Digger__802455d0[4];
        local_64[5] = s_You_re_Great_Digger__802455d0[5];
        local_64[6] = s_You_re_Great_Digger__802455d0[6];
        local_64[7] = s_You_re_Great_Digger__802455d0[7];
        local_64[8] = s_You_re_Great_Digger__802455d0[8];
        local_64[9] = s_You_re_Great_Digger__802455d0[9];
        local_64[10] = s_You_re_Great_Digger__802455d0[10];
        local_64[0xb] = s_You_re_Great_Digger__802455d0[0xb];
        local_64[0xc] = s_You_re_Great_Digger__802455d0[0xc];
        local_64[0xd] = s_You_re_Great_Digger__802455d0[0xd];
        local_64[0xe] = s_You_re_Great_Digger__802455d0[0xe];
        local_64[0xf] = s_You_re_Great_Digger__802455d0[0xf];
        acStack_54[0] = s_You_re_Great_Digger__802455d0[0x10];
        acStack_54[1] = s_You_re_Great_Digger__802455d0[0x11];
        acStack_54[2] = s_You_re_Great_Digger__802455d0[0x12];
        acStack_54[3] = s_You_re_Great_Digger__802455d0[0x13];
        local_50 = s_You_re_Great_Digger__802455d0[0x14];
LAB_6813b0fa:
        FUN_6809aa60(_DAT_80591b48,0x40,3,local_64);
                    /* "SCORE %04d" */
        thunk_EXT_FUN_0000e680
                  (local_64,s_SCORE__04d_802411b4,(10 - *(int *)(param_1 + 0x1ab4)) * 100);
        FUN_6809aa60(_DAT_80591b48,0x40,0xc,local_64);
        return;
      }
    }
    return;
  }
  thunk_EXT_FUN_0000f84a(local_224,0x200,0xff);
  iVar5 = 0;
  do {
    iVar4 = 0;
    do {
      iVar2 = FUN_68148bf8(_DAT_80591b48,iVar5,iVar4);
      if (iVar2 != 0) goto LAB_6813ab3c;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x40);
    if (local_224[iVar5] == -1) {
      iVar4 = 0x40;
LAB_6813ab3c:
      local_224[iVar5] = iVar4;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x80);
  uVar3 = *(uint *)(param_1 + 0x1ac4);
  iVar2 = *(int *)(param_1 + 0x1ac8);
  iVar6 = iVar2 + 1;
  iVar4 = *(int *)(param_1 + 0x1abc) + uVar3;
  iVar5 = *(int *)(param_1 + 0x1ac0) + iVar6;
  *(int *)(param_1 + 0x1ac8) = iVar6;
  *(int *)(param_1 + 0x1abc) = iVar4;
  *(int *)(param_1 + 0x1ac0) = iVar5;
  if (iVar4 < 0) {
    if (0x7fffffff < uVar3) {
      uVar3 = -uVar3;
      *(uint *)(param_1 + 0x1ac4) = uVar3;
    }
    iVar4 = 0;
  }
  else {
    if (iVar4 < 0x81) goto LAB_6813ab9e;
    iVar4 = 0x7f;
    if (0 < (int)uVar3) {
      uVar3 = -uVar3;
      *(uint *)(param_1 + 0x1ac4) = uVar3;
    }
  }
  *(int *)(param_1 + 0x1abc) = iVar4;
LAB_6813ab9e:
  if (iVar5 < 0) {
    if (iVar5 < -0x40) {
      iVar5 = -0x40;
      *(undefined4 *)(param_1 + 0x1ac0) = 0xffffffc0;
      *(undefined4 *)(param_1 + 0x1ac8) = 0;
    }
  }
  else {
    iVar6 = local_224[iVar4];
    if (iVar6 < iVar5) {
      *(int *)(param_1 + 0x1ac0) = iVar6;
      iVar5 = iVar6;
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + 0x1ac8) = 0xfffffff6;
      }
    }
    if (0x3f < iVar5) {
      *(undefined4 *)(param_1 + 0x1ab8) = 0;
    }
  }
  if (*(int *)(param_1 + 0x1a98) * -0x55555555 + 0x2aaaaaaaU < 0x55555555) {
    iVar2 = *(int *)(param_1 + 0x1acc) + 1;
    if (0 < *(int *)(param_1 + 0x1acc)) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x1acc) = iVar2;
  }
  FUN_68084220(_DAT_80591b48,(int)(short)((short)iVar4 + -4),(int)(short)((short)iVar5 + -10),
               *(undefined4 *)
                (param_1 + (*(int *)(param_1 + 0x1acc) << 1 | ~uVar3 >> 0x1f) * 4 + 0x1a64));
  pcVar7 = (char *)(param_1 + 0x1aa5);
  iVar5 = 5;
  do {
    if (((iVar5 < *(int *)(param_1 + 0x1abc)) && (*(int *)(param_1 + 0x1abc) < iVar5 + 10)) &&
       (*(int *)(param_1 + 0x1ac0) - 4U < 3)) {
      *pcVar7 = '\0';
    }
    if (*pcVar7 != '\0') {
      FUN_68084220(_DAT_80591b48,(int)(short)iVar5,3,
                   *(undefined4 *)
                    (param_1 + (uint)(5 < *(int *)(param_1 + 0x1a98) % 10) * 4 + 0x1a74));
    }
    bVar8 = iVar5 != 0x71;
    iVar5 = iVar5 + 0xc;
    pcVar7 = pcVar7 + 1;
  } while (bVar8);
  uVar3 = (uint)*(byte *)(param_1 + 0x1aa5);
  *(uint *)(param_1 + 0x1ab0) = uVar3;
  if (*(char *)(param_1 + 0x1aa6) != '\0') {
    bVar8 = uVar3 == 0;
    uVar3 = 2;
    if (bVar8) {
      uVar3 = 1;
    }
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aa7) != '\0') {
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aa8) != '\0') {
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aa9) != '\0') {
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aaa) != '\0') {
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aab) != '\0') {
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aac) != '\0') {
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aad) != '\0') {
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab0) = uVar3;
  }
  if (*(char *)(param_1 + 0x1aae) == '\0') {
    *(uint *)(param_1 + 0x1ab4) = uVar3;
    if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x1ab8) = 0xffffffff;
      return;
    }
  }
  else {
    *(uint *)(param_1 + 0x1ab0) = uVar3 + 1;
    *(uint *)(param_1 + 0x1ab4) = uVar3 + 1;
  }
  return;
}

