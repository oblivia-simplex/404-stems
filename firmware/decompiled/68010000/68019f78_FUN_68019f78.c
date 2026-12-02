// FUN_68019f78 @ 0x68019f78 (1068 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_68019f78(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,int param_6,uint param_7)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  byte bStack_34;
  undefined4 uStack_33;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined1 auStack_2c [4];
  int iStack_28;
  
  param_7 = param_7 | (int)param_7 >> 0x1f;
  if (0 < (int)param_7) {
    param_7 = 1;
  }
  uVar9 = param_3;
  if (0x7e < (int)param_3) {
    uVar9 = param_3 - 0x50;
  }
  FUN_6801dad8(param_1,&iStack_28,auStack_2c);
  param_6 = iStack_28 + param_6;
  iStack_38 = param_6;
  FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
  uVar5 = FUN_68086438();
  iVar6 = FUN_68084f78(uVar5,&iStack_38);
  uVar2 = uStack_40;
  uStack_40._1_3_ = (undefined3)((uint)param_4 >> 8);
  uVar3 = uStack_40._1_3_;
  uStack_40 = uVar2;
  if (-1 < (int)param_7) {
    if (iVar6 == 1 && iStack_38 == param_6) {
      FUN_68084fd0(uVar5,&bStack_34);
      if ((uVar9 == (uStack_33 & 0xff)) && ((bool)(uStack_33._1_1_ & 0x3f) == 0x7e < (int)param_3))
      {
        if (bStack_34 == 0) {
          uStack_33 = 0x80;
          uStack_2f = 0;
          uStack_2d = 0;
          FUN_68084e00(uVar5,&bStack_34,6);
          bVar10 = bStack_34;
          if (bStack_34 == 0) {
            do {
              FUN_68083e88(uVar5);
              iVar6 = FUN_68084fd0(uVar5,&bStack_34);
              if (iVar6 == 0) break;
            } while (bStack_34 == 0);
            bVar10 = bStack_34;
            if (iVar6 == 0) goto LAB_6801a3a0;
          }
          bStack_34 = 1;
          FUN_68084e00(uVar5,&bStack_34,6);
          uStack_3c = param_5;
          uStack_40 = CONCAT31(uVar3,bVar10 - 1);
          FUN_68085038(uVar5,&uStack_40,7);
        }
        else {
          bStack_34 = bStack_34 - 1;
          FUN_68084e00(uVar5,&bStack_34,6);
          iVar6 = FUN_68084260(uVar5);
          iVar7 = FUN_68084fd0(uVar5,&bStack_34);
          if (iVar6 == 1 && iVar7 == 1) {
            if (bStack_34 == 0xff) {
              uStack_40 = 0x8001;
              uStack_3c = 0;
              FUN_68085038(uVar5,&uStack_40,7);
            }
            else {
              bStack_34 = bStack_34 + 1;
              FUN_68084e00(uVar5,&bStack_34,6);
            }
          }
          else {
            uStack_40 = 0x8001;
            uStack_3c = 0;
            FUN_68086080(uVar5);
            FUN_68085038(uVar5,&uStack_40,7);
          }
        }
      }
      else {
        FUN_680869e0(uVar5,&bStack_34);
        if (bStack_34 == 0) {
          bVar10 = 0;
          bVar1 = false;
          if (0x7e < (int)param_3) {
            bVar10 = 1;
          }
          do {
            if ((uVar9 == (uStack_33 & 0xff)) && ((uStack_33._1_1_ & 0x3f) == bVar10)) {
              uStack_33 = 0x80;
              uStack_2f = 0;
              uStack_2d = 0;
              FUN_68084e00(uVar5,&bStack_34,6);
              bVar1 = true;
            }
            FUN_68083e88(uVar5);
            iVar6 = FUN_68084fd0(uVar5,&bStack_34);
            bVar4 = bStack_34;
          } while ((iVar6 != 0) && (bStack_34 == 0));
          if (bVar1) {
            if (bStack_34 == 0xff) {
              uStack_40 = 0x8001;
              uStack_3c = 0;
              FUN_68085038(uVar5,&uStack_40,7);
            }
            else {
              bStack_34 = 0;
              FUN_68084e00(uVar5,&bStack_34,6);
              uStack_3c = param_5;
              uStack_40 = CONCAT31(uVar3,bVar4);
              FUN_68083e88(uVar5);
              FUN_68085038(uVar5,&uStack_40,8);
            }
            goto LAB_6801a3a0;
          }
        }
        if ((uVar9 == (uStack_33 & 0xff)) && ((bool)(uStack_33._1_1_ & 0x3f) == 0x7e < (int)param_3)
           ) {
          bStack_34 = bStack_34 - 1;
          FUN_68084e00(uVar5,&bStack_34,6);
        }
        FUN_68084260(uVar5);
        FUN_68084fd0(uVar5,&bStack_34);
        bStack_34 = 1;
        FUN_68084e00(uVar5,&bStack_34,6);
      }
    }
    goto LAB_6801a3a0;
  }
  if (iVar6 != 1 || iStack_38 != param_6) goto LAB_6801a3a0;
  FUN_68084fd0(uVar5,&bStack_34);
  if ((uVar9 == (uStack_33 & 0xff)) && ((bool)(uStack_33._1_1_ & 0x3f) == 0x7e < (int)param_3)) {
    uVar8 = bStack_34 - param_7;
    bStack_34 = (byte)uVar8;
    if ((int)uVar8 < 0x100) {
      FUN_68084e00(uVar5,&bStack_34,6);
      bVar1 = false;
    }
    else {
      bStack_34 = bStack_34 + (char)(uVar8 / 0xff);
      FUN_68084e00(uVar5,&bStack_34,6);
      uStack_40 = 0x80ff;
      bVar1 = false;
      uStack_3c = 0;
      FUN_68085038(uVar5,&uStack_40,7);
      FUN_68084260(uVar5);
    }
  }
  else {
    uStack_3c = param_5;
    bVar1 = true;
    uStack_40 = CONCAT31(uVar3,1);
    FUN_68085038(uVar5,&uStack_40,8);
  }
  FUN_68084260(uVar5);
  FUN_68084fd0(uVar5,&bStack_34);
  if ((bStack_34 == 1) && ((uStack_33 & 0xff) == 0x80)) {
    bStack_34 = 0;
LAB_6801a218:
    FUN_68084e00(uVar5,&bStack_34,6);
  }
  else if (bStack_34 != 0) {
    bStack_34 = bStack_34 + (char)param_7;
    goto LAB_6801a218;
  }
  if (bVar1) {
    FUN_680869e0(uVar5,&bStack_34);
    FUN_680869e0(uVar5,&bStack_34);
    bVar10 = 0;
    do {
      bVar4 = bStack_34;
      if ((uVar9 == (uStack_33 & 0xff)) && ((bool)(uStack_33._1_1_ & 0x3f) == 0x7e < (int)param_3))
      {
        uStack_33 = 0x80;
        uStack_2f = 0;
        uStack_2d = 0;
        FUN_68084e00(uVar5,&bStack_34,6);
        bVar10 = 1;
      }
      if (bVar4 != 0) break;
      FUN_68083e88(uVar5);
      iVar6 = FUN_68084fd0(uVar5,&bStack_34);
    } while ((bool)(~bVar10 & iVar6 != 0));
    if ((uVar9 == (uStack_33 & 0xff)) && ((bool)(uStack_33._1_1_ & 0x3f) == 0x7e < (int)param_3)) {
      uStack_33 = 0x80;
      uStack_2f = 0;
      uStack_2d = 0;
      FUN_68084e00(uVar5,&bStack_34,6);
    }
  }
LAB_6801a3a0:
  FUN_680864b8(uVar5);
  return 0;
}

