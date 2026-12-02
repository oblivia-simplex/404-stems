// FUN_6806648c @ 0x6806648c (1176 bytes)

int FUN_6806648c(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_4f8 [564];
  int local_2c4;
  undefined1 auStack_288 [520];
  int local_80;
  int local_7c;
  undefined1 *local_74;
  int local_70;
  int local_6c;
  undefined4 uStack_68;
  int local_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40 [3];
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  local_30 = *DAT_6806688c;
  local_34 = 0;
  uStack_2c = 0;
  local_28 = 0;
  local_58 = *param_5;
  uStack_54 = param_5[1];
  uStack_50 = param_5[2];
  iVar1 = FUN_6807b996(&local_58,&DAT_68066890,1,1,1);
  if (iVar1 == 0) {
    FUN_6807b7e8(&local_58,2);
    iVar1 = FUN_6807b996(&local_58,&DAT_68066894,1,0,1);
    if (((iVar1 != 0) && (iVar1 = FUN_6807b996(&local_58,&DAT_68066898,1,0,1), iVar1 != 0)) &&
       (iVar1 = FUN_6807b996(&local_58,&DAT_6806689c,1,0,1), iVar1 != 0)) {
      return 10;
    }
  }
  iVar1 = FUN_6807b996(&local_58,&DAT_68066894,1,0,1);
  if ((iVar1 == 0) || (iVar1 = FUN_6807b996(&local_58,&DAT_68066898,1,0,1), iVar1 == 0)) {
    iVar1 = FUN_680754b2(param_4,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_6807b892(&local_58,1);
    if ((iVar1 == 1) && (iVar1 = FUN_6807b996(&local_58,&DAT_6806689c,2,0,1), iVar1 == 0)) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_680798ba(param_4,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  uVar2 = FUN_6807b7dc(&local_58,1);
  thunk_EXT_FUN_0000f75c(auStack_4f8,param_3,0x478);
  local_74 = auStack_288;
  if ((local_2c4 != 1) &&
     (((*(char *)(param_4 + 0x2d) != '\x02' && (*(char *)(param_4 + 0x2d) != '\x03')) ||
      (local_2c4 != *(int *)(param_4 + 0x1c))))) {
    FUN_6807f59a(local_74,&local_30);
    FUN_6807f59a(local_74,auStack_4f8);
  }
  local_4c = param_1 + 0x48;
  local_70 = 0;
  local_7c = param_1 + 0x40;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 0x234);
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_3 + 0x242);
  uVar4 = *(undefined4 *)(param_3 + 0x214);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x210);
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  local_80 = param_1 + 8;
  FUN_6807e1b6(local_80,param_2,param_4,local_80,local_7c,local_4c,4);
  uVar4 = FUN_6807b7d8(&local_58);
  FUN_6806a50c(&local_64,uVar2,uVar4);
  iVar1 = FUN_6806a338(param_4,&local_64,param_6);
  iVar5 = param_3 + 0x270;
  do {
    if (local_64 == 0) {
      return 0;
    }
    bVar6 = iVar1 == 0;
    do {
      if (!bVar6) goto LAB_680668ea;
      if ((param_7 == 1) && (iVar1 = FUN_6807b996(&local_64,&DAT_6806689c,2,0,1), iVar1 == 0)) {
        return 0;
      }
      iVar1 = FUN_6807b892(&local_64,1);
      iVar3 = FUN_6807b892(&local_64,2);
      if ((iVar1 - iVar3 == 1) && (iVar1 = FUN_6807b996(&local_64,&DAT_6806637c,1,0,1), iVar1 == 0))
      goto LAB_68066922;
      if ((-1 < (int)((uint)*(byte *)(param_3 + 0x208) << 0x1b)) ||
         (iVar1 = FUN_6807b880(&local_64), iVar1 == 0)) {
        FUN_6807e12e(local_80);
        return 2;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 0x234);
      *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_3 + 0x242);
      uVar2 = *(undefined4 *)(param_3 + 0x214);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x210);
      *(undefined4 *)(param_1 + 0x4c) = uVar2;
      FUN_6807e140(local_80,local_80,local_7c,local_4c,4);
      iVar1 = FUN_6806cb30(param_1,0);
      bVar6 = iVar1 == 0;
    } while (!bVar6);
    local_44 = 0;
    local_48 = **(undefined4 **)(param_1 + 0xc);
                    /* "..\" */
    iVar1 = FUN_6807b996(&local_64,s_____680668a0,1,0,3);
                    /* "../" */
    if (((iVar1 == 0) || (iVar1 = FUN_6807b996(&local_64,s_____680668a4,1,0,3), iVar1 == 0)) ||
       (iVar1 = FUN_6807b8e2(&local_64,&DAT_68066380), iVar1 == 0)) {
      local_40[1] = 0;
      local_40[0] = param_3;
      FUN_6807b7d4(local_40,2);
      local_44 = FUN_6807b892(local_40,1);
      local_44 = local_44 + 1;
    }
                    /* "..\" */
    iVar1 = FUN_6807b996(&local_64,s_____680668a0,1,0,3);
                    /* "../" */
    if (((iVar1 == 0) || (iVar1 = FUN_6807b996(&local_64,s_____680668a4,1,0,3), iVar1 == 0)) ||
       (iVar1 = FUN_6807b8e2(&local_64,&DAT_68066380), iVar1 == 0)) {
      iVar1 = FUN_68076230(auStack_4f8,param_3,0);
      if (iVar1 != 0) goto LAB_680668b6;
      thunk_EXT_FUN_0000f75c(param_3,auStack_4f8,0x478);
      local_34 = 1;
      if (local_2c4 != 1) {
        if (local_2c4 != *(int *)(param_4 + 0x1c)) {
          FUN_6807f59a(local_74,&local_30);
          FUN_6807f59a(local_74,auStack_4f8);
        }
        goto LAB_680668c2;
      }
    }
    else {
      iVar1 = FUN_68065e92(param_1,param_3,&local_64,0x77,&local_34,&uStack_2c,&local_28,1);
                    /* "..\" */
                    /* "../" */
      if (((local_70 == 0) || (iVar3 = FUN_6807b996(&local_70,s_____680668a0,1,0,3), iVar3 == 0)) ||
         ((iVar3 = FUN_6807b996(&local_70,s_____680668a4,1,0,3), iVar3 == 0 ||
          (iVar3 = FUN_6807b8e2(&local_70,&DAT_68066380), iVar3 == 0)))) {
        FUN_6807f4fc(iVar5,local_74);
      }
      else {
        FUN_6807f59a(iVar5,&local_30);
        iVar3 = FUN_6807f4ea(iVar5);
        *(undefined2 *)(param_3 + (iVar3 + ((uint)(local_6c - local_70) >> 1)) * 2 + 0x270) = 0;
        iVar3 = FUN_6807b7d8(&local_70);
        if (iVar3 == 1) {
          iVar3 = FUN_6807f4ea(iVar5);
          FUN_6806ad2e(param_3 + iVar3 * 2 + 0x270,&local_70);
        }
        else {
          iVar3 = FUN_6807f4ea(iVar5);
          FUN_6807f50e(param_3 + iVar3 * 2 + 0x270,local_70,(uint)(local_6c - local_70) >> 1);
        }
      }
      if (iVar1 != 0) {
LAB_680668b6:
        FUN_6807e12e(local_80);
        return iVar1;
      }
LAB_680668c2:
      if (local_34 == 0) {
        iVar1 = FUN_6807b892(&local_64,2);
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = 0x35;
        }
        FUN_6807e12e(local_80);
        return iVar1;
      }
    }
    *(undefined4 *)(param_3 + 0x244) = **(undefined4 **)(param_1 + 0xc);
    iVar1 = FUN_6806d1d6(param_3,param_1,local_44,local_48,&local_64);
    if (iVar1 != 0) {
LAB_680668ea:
      FUN_6807e12e(local_80);
      return iVar1;
    }
    local_70 = local_64;
    local_6c = iStack_60;
    uStack_68 = uStack_5c;
LAB_68066922:
    iVar1 = FUN_6806a338(param_4,&local_64,param_6);
  } while( true );
}

