// FUN_6805ac78 @ 0x6805ac78 (778 bytes)

int FUN_6805ac78(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_r2;
  ushort *puVar5;
  uint uVar6;
  int local_a4;
  uint local_a0 [2];
  uint local_98;
  int local_94;
  undefined4 local_90;
  uint local_8c;
  int local_84;
  undefined1 local_60 [8];
  undefined8 local_58 [2];
  int local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c [2];
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  
  local_8c = 0;
  local_40 = 0;
  uVar6 = 0xffffffff;
  local_44 = 0xffffffff;
  local_28 = 0;
  local_a4 = -1;
  local_3c[0] = -1;
  local_94 = -1;
  local_30 = 0;
  local_48 = 0;
  local_2c = 0;
  local_a0[0] = 0xffffffff;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     (puVar5 = *(ushort **)(param_2 + 0x22c), puVar5 == (ushort *)0x0)) {
    return 10;
  }
  local_34 = (uint)*(byte *)(param_3 + 0x242);
  if (param_5 == 0 && param_6 == 0) {
    local_a0[0] = *(uint *)(param_2 + 0x234);
    local_34 = (uint)**(byte **)(param_1 + 0x3c);
    goto LAB_6805af4a;
  }
  iVar2 = FUN_6807d08c(param_1,&local_a4,param_5,param_6,&local_40,&local_a4,local_a0);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((1 < local_a0[0]) && (local_a0[0] < *(int *)(puVar5 + 0x24) + 2U)) {
    FUN_6807cd88(param_1,local_a0[0],local_40);
  }
  local_90 = thunk_FUN_6807e76c(puVar5);
  iVar2 = 0;
  if (param_5 == *(uint *)(param_2 + 0x210) && param_6 == *(int *)(param_2 + 0x214)) {
    if ((local_a0[0] < 2) || (*(int *)(puVar5 + 0x24) + 2U <= local_a0[0])) {
      local_a0[0] = 0;
    }
    if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) goto LAB_6805af4a;
    iVar2 = FUN_6807c380(puVar5,local_a4,local_90);
  }
  else {
    uVar3 = thunk_EXT_FUN_0000e558
                      (1,0,(uint)(byte)puVar5[0x17] + (uint)*(byte *)((int)puVar5 + 0x2f));
    thunk_EXT_FUN_0000e468(param_5,param_6,uVar3,0);
    local_2c = extraout_r2;
    if (extraout_r2 == 0) {
      if (((~**(byte **)(param_1 + 0x3c) & 3) != 0) &&
         (iVar2 = FUN_6807c380(puVar5,local_a4,local_90), iVar2 != 0)) {
        FUN_6807c380(puVar5,local_a4,local_a0[0]);
      }
      local_34 = (uint)**(byte **)(param_1 + 0x3c);
    }
    else {
      iVar2 = FUN_6807e1dc(puVar5,1,&local_44,local_3c,&local_30,2);
      uVar1 = local_a0[0];
      if (iVar2 == 0) {
        if (local_30 != 0) {
          local_94 = local_3c[0];
          uVar6 = local_44;
        }
        if (local_30 == 1) {
          if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) {
            if ((1 < local_a0[0]) && (local_a0[0] < *(int *)(puVar5 + 0x24) + 2U)) {
              iVar2 = thunk_EXT_FUN_0000e57e
                                (**(undefined4 **)(param_1 + 0x48),
                                 (*(undefined4 **)(param_1 + 0x48))[1],
                                 (uint)*(byte *)((int)puVar5 + 0x2f) + (uint)(byte)puVar5[0x17]);
              iVar2 = FUN_6805bd1a(puVar5,uVar1,iVar2 + **(int **)(param_1 + 4),1);
              goto LAB_6805adf0;
            }
          }
          else {
            iVar2 = FUN_6807c380(puVar5,local_a4,local_90);
LAB_6805adf0:
            if (iVar2 != 0) goto LAB_6805ae8e;
          }
          uVar1 = local_a0[0];
          iVar2 = FUN_6807c380(puVar5,local_94);
          if (iVar2 == 0) {
            local_94 = *(int *)(puVar5 + 0x22) + (local_a4 + -2 << *(sbyte *)((int)puVar5 + 0x2f));
            local_84 = *(int *)(puVar5 + 0x22) + (local_44 - 2 << *(sbyte *)((int)puVar5 + 0x2f));
            local_a0[0] = uVar6;
            iVar2 = FUN_680781a8(puVar5,0xffffffff,&local_48);
            if (iVar2 == 0) {
              for (; local_8c < *(uint *)(puVar5 + 6); local_8c = local_8c + 1) {
                iVar2 = FUN_6807eb64(puVar5,*(undefined4 *)(local_48 + 8),local_94,*puVar5,&local_28
                                     ,0);
                if (iVar2 != 0) {
LAB_6805ae7a:
                  FUN_680781e0(puVar5,local_48);
                  if (iVar2 != 0) goto LAB_6805ae84;
                  goto LAB_6805af4a;
                }
                if (*puVar5 != local_28) {
LAB_6805ae78:
                  iVar2 = 0x11;
                  goto LAB_6805ae7a;
                }
                iVar2 = FUN_6807ed74(puVar5,*(undefined4 *)(local_48 + 8),local_84,(uint)*puVar5,
                                     &local_28,1,0);
                if (iVar2 != 0) goto LAB_6805ae7a;
                if (*puVar5 != local_28) goto LAB_6805ae78;
                local_94 = local_94 + 1;
                local_84 = local_84 + 1;
              }
              FUN_680781e0(puVar5,local_48);
              goto LAB_6805af4a;
            }
          }
LAB_6805ae84:
          FUN_6807c380(puVar5,local_a4,uVar1);
        }
        else {
          iVar2 = 6;
        }
      }
LAB_6805ae8e:
      if (local_30 != 0) {
        local_60[0] = 3;
        local_98 = uVar6;
        local_58[0] = thunk_EXT_FUN_0000e558
                                (1,0,(uint)*(byte *)((int)puVar5 + 0x2f) + (uint)(byte)puVar5[0x17])
        ;
        FUN_6807e1b6(&local_98,0,puVar5,&local_98,local_60,local_58,1);
        thunk_EXT_FUN_0000e558
                  (local_30,0,(uint)*(byte *)((int)puVar5 + 0x2f) + (uint)(byte)puVar5[0x17]);
        FUN_6807d01c(&local_98,uVar6,0);
        FUN_6807e12e(&local_98);
        FUN_6807848e(puVar5);
      }
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_6805af4a:
  *(uint *)(param_3 + 0x234) = local_a0[0];
  uVar6 = *(uint *)(param_2 + 0x210) - param_5;
  iVar4 = uVar6 + local_2c;
  iVar2 = ((*(int *)(param_2 + 0x214) - param_6) - (uint)(*(uint *)(param_2 + 0x210) < param_5)) +
          (uint)CARRY4(uVar6,local_2c);
  *(int *)(param_3 + 0x210) = iVar4;
  *(int *)(param_3 + 0x214) = iVar2;
  if (*(char *)((int)puVar5 + 0x2d) == '\x03') {
    *(char *)(param_3 + 0x242) = (char)local_34;
    *(int *)(param_3 + 0x260) = iVar4;
    *(int *)(param_3 + 0x264) = iVar2;
  }
  return 0;
}

