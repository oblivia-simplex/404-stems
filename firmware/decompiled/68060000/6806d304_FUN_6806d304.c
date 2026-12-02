// FUN_6806d304 @ 0x6806d304 (674 bytes)

int FUN_6806d304(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int local_64 [3];
  int local_58;
  int local_54 [3];
  int local_48;
  undefined4 local_44;
  undefined4 local_40 [3];
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 local_28;
  
  local_58 = 0;
  local_44 = 0;
  local_40[0] = 0;
  local_70 = *param_5;
  uStack_6c = param_5[1];
  uStack_68 = param_5[2];
  iStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  local_28 = param_4;
  iVar1 = FUN_6807b996(&local_70,&DAT_6806d710,1,1,1);
  if (iVar1 == 0) {
    FUN_6807b7e8(&local_70,2);
    iVar1 = FUN_6807b996(&local_70,&DAT_6806d714,1,0,1);
    if (((iVar1 != 0) && (iVar1 = FUN_6807b996(&local_70,&DAT_6806d718,1,0,1), iVar1 != 0)) &&
       (iVar1 = FUN_6807b996(&local_70,&DAT_6806d71c,1,0,1), iVar1 != 0)) {
      return 10;
    }
  }
  iVar1 = FUN_6807b996(&local_70,&DAT_6806d714,1,0,1);
  if ((iVar1 == 0) || (iVar1 = FUN_6807b996(&local_70,&DAT_6806d718,1,0,1), iVar1 == 0)) {
    iVar1 = FUN_680754b2(local_28,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_6807b892(&local_70,1);
    if ((iVar1 == 1) && (iVar1 = FUN_6807b996(&local_70,&DAT_6806d71c,2,0,1), iVar1 == 0)) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_680798ba(local_28,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  uVar2 = FUN_6807b7dc(&local_70,1);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 0x234);
  local_48 = param_1 + 8;
  FUN_6807e1b6(local_48,param_2,local_28,local_48,0,0,4);
  uVar3 = FUN_6807b7d8(&local_70);
  FUN_6806a50c(local_64,uVar2,uVar3);
  iVar1 = FUN_6806a338(local_28,local_64,param_6);
  iVar5 = param_3 + 0x25b;
  do {
    if (local_64[0] == 0) {
      return 0;
    }
    if (iVar1 != 0) goto LAB_6806d56a;
    if ((param_7 != 0) && (iVar1 = FUN_6807b996(local_64,&DAT_6806d71c,2,0,1), iVar1 == 0)) {
      return 0;
    }
    iVar1 = FUN_6807b892(local_64,1);
    iVar4 = FUN_6807b892(local_64,2);
    if ((iVar1 - iVar4 != 1) || (iVar1 = FUN_6807b996(local_64,&DAT_6806cdfc,1,0,1), iVar1 != 0)) {
      if ((-1 < (int)((uint)*(byte *)(param_3 + 0x208) << 0x1b)) ||
         (iVar1 = FUN_6807b880(local_64), iVar1 == 0)) {
        FUN_6807e12e(local_48);
        return 2;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 0x234);
      FUN_6807e140(local_48,local_48,0,0,4);
      iVar1 = FUN_6806cb30(param_1,0);
      if (iVar1 != 0) {
LAB_6806d56a:
        FUN_6807e12e(local_48);
        return iVar1;
      }
      local_78 = 0;
      uVar2 = **(undefined4 **)(param_1 + 0xc);
                    /* "..\" */
      iVar1 = FUN_6807b996(local_64,s_____6806cde8,1,0,3);
                    /* "../" */
      if ((((iVar1 == 0) || (iVar1 = FUN_6807b996(local_64,s_____6806cdec,1,0,3), iVar1 == 0)) ||
          (iVar1 = FUN_6807b8e2(local_64,&DAT_6806cdf0), iVar1 == 0)) &&
         ((iVar1 = thunk_FUN_6807f4b2(iVar5,&DAT_6806cdfc), iVar1 != 0 &&
          (iVar1 = thunk_FUN_6807f4b2(iVar5,&DAT_6806cdf0), iVar1 != 0)))) {
        if (*(char *)(param_3 + 600) == '\0') {
          FUN_6807b848(local_54,iVar5,1);
        }
        else {
          local_54[1] = 0;
          local_54[0] = param_3;
          FUN_6807b7d4(local_54,2);
        }
        local_78 = FUN_6807b892(local_54,1);
        local_78 = local_78 + 1;
      }
      iVar1 = FUN_6806cd3e(param_1,param_3,local_64,0x77,&local_58,&local_44,local_40,1);
      if (iVar1 != 0) goto LAB_6806d56a;
      if (local_58 == 0) {
        iVar1 = FUN_6807b892(local_64,2);
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = 0x35;
        }
        FUN_6807e12e(local_48);
        return iVar1;
      }
      *(undefined4 *)(param_3 + 0x244) = **(undefined4 **)(param_1 + 0xc);
      iVar1 = FUN_6806d1d6(param_3,param_1,local_78,uVar2,local_64);
      if (iVar1 != 0) goto LAB_6806d56a;
    }
    iVar1 = FUN_6806a338(local_28,local_64,param_6);
  } while( true );
}

