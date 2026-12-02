// FUN_67fb4290 @ 0x67fb4290 (432 bytes)

/* WARNING: Removing unreachable block (ram,0x67fb42da) */

void FUN_67fb4290(uint *param_1,char *param_2,int *param_3,uint param_4,uint param_5)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char extraout_r2;
  char extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint uVar8;
  uint uVar9;
  uint unaff_r11;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 local_60;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint local_3c;
  int local_38;
  uint *local_34;
  char *pcStack_30;
  int *piStack_2c;
  uint uStack_28;
  
  uVar11 = CONCAT44(local_60._4_4_,(int)local_60);
  local_38 = *param_3;
  uVar4 = param_3[1];
  uVar8 = (uVar4 & 0x7fffffff) >> 0x14;
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
  }
  if (local_38 == 0 && (uVar4 & 0x7fffffff) == 0) {
    uVar4 = 0;
    if (param_5 == 1) {
      uVar8 = ~param_4;
    }
    else {
      for (; (int)uVar4 < (int)param_4; uVar4 = uVar4 + 1) {
        param_2[uVar4] = '0';
      }
      uVar8 = 0;
      uVar4 = param_4;
    }
    param_2[uVar4] = '\0';
    param_1[2] = param_5;
    *param_1 = uVar8;
    param_1[1] = uVar4;
    return;
  }
  uVar8 = (int)((uVar8 - 0x3ff) * 0x4d10) >> 0x10;
  local_34 = param_1;
  pcStack_30 = param_2;
  piStack_2c = param_3;
  uStack_28 = param_4;
LAB_67fb42f0:
  do {
    if (param_5 == 0) {
      iVar7 = (uVar8 - param_4) + 1;
    }
    else {
      iVar7 = -param_4;
    }
    iVar5 = iVar7;
    if (iVar7 < 0) {
      iVar5 = -iVar7;
    }
    local_60 = uVar11;
    FUN_67fb5494(&local_48,iVar5,0);
    local_54 = local_48;
    uStack_50 = uStack_44;
    uStack_4c = uStack_40;
    uVar10 = FUN_67fb6c48(uVar4,local_38);
    local_60._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
    local_60._0_4_ = (int)uVar10 + -0x201f;
    if (iVar7 < 1) {
      local_54 = local_54 + -0x201f;
      uVar11 = FUN_67fb7218(&local_60,&local_54,0,0);
      uVar3 = extraout_r2_02;
    }
    else {
      local_54 = local_54 + 0x201f;
      uVar11 = FUN_67fb71c4(&local_60,&local_54,0,0);
      uVar3 = extraout_r2_01;
    }
    local_60._4_4_ = (undefined4)(uVar11 >> 0x20);
    uVar6 = local_60._4_4_;
    if ((uVar11 & 0xffff) != 0) {
      uVar3 = 0xffffffff;
      uVar6 = 0x7fffffff;
    }
    lVar12 = CONCAT44(uVar6,uVar3);
    uVar9 = param_4;
    if (param_5 != 0) {
      local_60._0_4_ = 0;
      for (uVar9 = 0;
          (uVar11 = CONCAT44(local_60._4_4_,(int)local_60), lVar12 != 0 && ((int)uVar9 < 0x11));
          uVar9 = uVar9 + 1) {
        lVar12 = FUN_67fb4124();
        param_2[uVar9] = extraout_r2_00 + '0';
      }
      if (lVar12 != 0) {
        if ((int)local_60 != 0) goto LAB_67fb4424;
        param_4 = 0x11;
        param_5 = 0;
        goto LAB_67fb42f0;
      }
      uVar4 = uVar9;
      for (iVar7 = 0; uVar4 = uVar4 - 1, iVar7 < (int)uVar4; iVar7 = iVar7 + 1) {
        cVar1 = param_2[iVar7];
        param_2[iVar7] = param_2[uVar4];
        param_2[uVar4] = cVar1;
      }
      unaff_r11 = uVar9;
      local_3c = (uVar9 - param_4) - 1;
LAB_67fb4424:
      param_2[unaff_r11] = '\0';
      local_34[2] = param_5;
      *local_34 = local_3c;
      local_34[1] = unaff_r11;
      return;
    }
    while (uVar9 = uVar9 - 1, -1 < (int)uVar9) {
      local_60 = uVar11;
      lVar12 = FUN_67fb4124();
      param_2[uVar9] = extraout_r2 + '0';
      uVar11 = local_60;
    }
    bVar2 = true;
    if (lVar12 == 0) {
      if (*param_2 == '0') {
        bVar2 = false;
        uVar8 = uVar8 - 1;
      }
    }
    else {
      bVar2 = false;
      uVar8 = uVar8 + 1;
    }
    unaff_r11 = param_4;
    local_3c = uVar8;
    if (bVar2) goto LAB_67fb4424;
  } while( true );
}

