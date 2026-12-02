// FUN_680660a8 @ 0x680660a8 (980 bytes)

int FUN_680660a8(int param_1,uint param_2,int param_3,int *param_4,int param_5,undefined4 param_6,
                int *param_7)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 local_578 [264];
  undefined4 local_368;
  undefined4 uStack_364;
  undefined2 local_31e;
  undefined2 local_31c;
  undefined4 local_310;
  undefined4 local_30c;
  int local_100 [2];
  undefined1 auStack_f8 [4];
  undefined4 *local_f4;
  ushort *local_c4;
  undefined1 *local_bc;
  undefined4 *local_b0;
  int local_a8;
  int local_a4;
  ushort local_a0;
  byte local_9c;
  int local_78;
  undefined4 local_74;
  int local_70;
  undefined2 local_6c [2];
  undefined4 local_68;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58 [4];
  int local_48;
  uint local_44;
  int local_40;
  int iStack_34;
  uint local_30;
  int local_2c;
  int *piStack_28;
  
  iVar5 = -1;
  iVar6 = -1;
  uVar7 = 0;
  local_44 = 0;
  local_5c = -1;
  bVar1 = false;
  local_74 = 0;
  local_78 = 0;
  local_40 = -1;
  local_48 = 0;
  local_6c[0] = 0;
  local_64 = -1;
  local_58[0] = 0;
  local_60 = 0;
  local_68 = 0;
  local_70 = -1;
  if (param_7 != (int *)0x0) {
    if (*(char *)(*(int *)(param_3 + 0x34) + 0x2d) == '\x03') {
      iVar4 = 0x800000;
    }
    else {
      iVar4 = 0x10000;
    }
    *param_7 = iVar4;
  }
  param_4[1] = -1;
  *param_4 = -1;
  iStack_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  piStack_28 = param_4;
  thunk_EXT_FUN_0000f75c(auStack_f8,param_3,0x50);
  if (param_5 != 0) {
    iVar4 = FUN_680781a8(local_c4,0xffffffff,&local_78);
    if (iVar4 != 0) {
      return iVar4;
    }
    local_74 = *(undefined4 *)(local_78 + 8);
    FUN_6807f3a2(local_74,0,0x200);
    iVar4 = FUN_6807b7d8(param_5);
    if (iVar4 == 2) {
      uVar2 = FUN_6807b7dc(param_5,1);
      FUN_6807f4fc(local_74,uVar2);
    }
    else {
      uVar2 = FUN_6807b7dc(param_5,1);
      FUN_6806acea(local_74,uVar2);
    }
    iVar4 = FUN_68068432(local_c4,local_74,*(undefined4 *)(local_78 + 8));
    if (iVar4 != 0) goto LAB_68066194;
    uVar2 = FUN_6807f4ea(local_74);
    local_68 = FUN_68076ca0(local_74,uVar2);
  }
  thunk_EXT_FUN_0000f75c(local_578,param_1,0x478);
  local_31e = 0;
  local_578[0] = 0;
  local_31c = 0;
  local_368 = 0;
  uStack_364 = 0;
  local_310 = 0xffffffff;
  local_30c = 0xffffffff;
  iVar4 = FUN_6806cb30(local_100,0);
  while (iVar4 == 0) {
    if (!bVar1) {
      if (uVar7 == 0) {
        local_5c = local_a4;
      }
      if ((local_9c == 0) || ((-1 < (int)((uint)local_9c << 0x18) && ((local_9c & 0x7f) != 0)))) {
        if (uVar7 == 0) {
          uVar3 = (uint)local_a0;
          if (((uint)*local_c4 == uVar3 + 0x20) && (-1 < *(int *)(local_c4 + 0x55040) << 6)) {
            if (local_9c == 0) {
              local_70 = local_a4;
              local_60 = uVar3;
            }
            goto LAB_680662d0;
          }
          local_40 = local_a4;
          local_48 = local_100[0];
          local_44 = uVar3;
        }
        iVar4 = iVar5;
        if (local_a4 != local_5c) {
          iVar4 = local_a4;
          if (iVar5 != -1) {
            iVar4 = iVar5;
            iVar6 = local_a4;
          }
          local_5c = local_a4;
        }
        uVar7 = uVar7 + 1;
        iVar5 = iVar4;
        if (local_30 <= uVar7) {
          if (param_7 != (int *)0x0) {
            *param_7 = local_48;
          }
          bVar1 = true;
        }
      }
      else {
        uVar7 = 0;
        local_70 = -1;
        iVar5 = -1;
        iVar6 = -1;
        local_44 = 0;
        local_48 = 0;
        local_40 = -1;
      }
    }
LAB_680662d0:
    if (param_5 == 0) {
      if (bVar1) goto LAB_68066412;
LAB_680663cc:
      if (*(char *)(*(int *)(local_2c + 0x34) + 0x2d) == '\x03') {
        uVar3 = 0x800000;
      }
      else {
        uVar3 = 0x10000;
      }
      if (uVar3 <= local_100[0] + 1U) goto LAB_68066402;
    }
    else {
      if (bVar1) {
        if (local_9c == 0) goto LAB_68066404;
LAB_680662de:
        if ((-1 < (int)((uint)local_9c << 0x18)) && ((local_9c & 0x7f) != 0)) goto LAB_680662e8;
        iVar4 = FUN_68065cec(local_578,local_100,local_74,local_68,1,param_6,local_58,local_6c);
        if (iVar4 == 0) {
          thunk_EXT_FUN_0000f75c(param_1,local_578,0x478);
          *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(local_2c + 0x34);
          *(undefined4 *)(param_1 + 0x244) = *local_f4;
          *(undefined1 *)(param_1 + 0x248) = *local_bc;
          uVar2 = local_b0[1];
          *(undefined4 *)(param_1 + 0x250) = *local_b0;
          *(undefined4 *)(param_1 + 0x254) = uVar2;
          FUN_680781e0(local_c4,local_78);
          return 8;
        }
      }
      else {
        if (local_9c != 0) goto LAB_680662de;
LAB_680662e8:
        local_31e = 0;
        local_578[0] = 0;
        local_31c = 0;
        local_368 = 0;
        uStack_364 = 0;
        local_310 = 0xffffffff;
        local_58[0] = 0;
        local_30c = 0xffffffff;
        local_6c[0] = 0;
      }
      if (!bVar1) goto LAB_680663cc;
      if (local_a0 + 0x20 == (uint)**(ushort **)(local_2c + 0x34)) {
        iVar4 = FUN_6807dae6(local_2c,local_a8 + 1,0,&local_64);
        if (iVar4 != 0) goto LAB_68066194;
        if (local_64 == -1) goto LAB_68066404;
      }
    }
    iVar4 = FUN_6806caaa(local_100,1);
  }
  if (iVar4 == 0x10) {
LAB_68066402:
    if (param_5 != 0) {
LAB_68066404:
      FUN_680781e0(local_c4,local_78);
    }
    if (!bVar1) {
      return 5;
    }
LAB_68066412:
    *param_4 = iVar5;
    param_4[1] = iVar6;
    *(int *)(param_1 + 0x268) = iVar5;
    *(int *)(param_1 + 0x26c) = iVar6;
    *(int *)(param_1 + 0x23c) = local_40;
    *(short *)(param_1 + 0x240) = (short)local_44;
    *(int *)(param_1 + 0x238) = local_48;
    *(undefined4 *)(param_1 + 0x244) = *local_f4;
    *(undefined1 *)(param_1 + 0x248) = *local_bc;
    uVar2 = local_b0[1];
    *(undefined4 *)(param_1 + 0x250) = *local_b0;
    *(undefined4 *)(param_1 + 0x254) = uVar2;
    if (local_70 == -1) {
      return 0;
    }
    local_74 = CONCAT31(local_74._1_3_,0x7f);
    iVar5 = FUN_6807ece0(local_c4,&local_74,local_70,local_60,1,&local_68,0,0);
    return iVar5;
  }
  if (param_5 == 0) {
    return iVar4;
  }
LAB_68066194:
  FUN_680781e0(local_c4,local_78);
  return iVar4;
}

