// FUN_680574b6 @ 0x680574b6 (518 bytes)

void FUN_680574b6(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_d4;
  int local_d0;
  undefined1 auStack_c8 [12];
  undefined4 local_bc;
  uint local_b8;
  undefined1 auStack_b4 [60];
  undefined1 auStack_78 [8];
  uint local_70;
  int local_6c;
  undefined1 local_68;
  undefined1 local_67;
  uint local_64;
  undefined1 auStack_60 [12];
  int local_54;
  uint local_50;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  int *piStack_30;
  int iStack_2c;
  undefined4 local_28;
  
  local_34 = param_1;
  piStack_30 = param_2;
  iStack_2c = param_3;
  local_28 = param_4;
  iVar2 = FUN_68053f7a(param_1,auStack_60);
  if (iVar2 != 0) {
    return;
  }
  FUN_6807f3a2(&local_d4,0,0x5c);
  if ((((*param_2 == param_2[1]) && (uVar3 = param_2[6], uVar3 != 0)) &&
      (*(char *)((int)param_2 + 0xd) != '\x05')) && (*(uint *)(param_3 + 0xc) < uVar3)) {
    local_d4 = uVar3 + *param_2 + -1;
    local_d0 = param_2[1];
    FUN_6807f378(auStack_c8,param_2 + 3,0x14);
    local_bc = 1;
    if ((param_2[0xb] != 0) && (*(char *)((int)param_2 + 0x21) == '\x05')) {
      FUN_6807f378(auStack_b4,param_2 + 8,0x14);
    }
    iVar2 = FUN_6805c368(local_34,local_d4,param_5,0x200);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_6805c414(local_34,&local_d4,param_5,param_6);
    if (iVar2 != 0) {
      return;
    }
    local_67 = 0;
    local_68 = 5;
    local_6c = local_d4;
    local_70 = (uint)((ulonglong)local_b8 * (ulonglong)local_50) >> 10 |
               (int)((ulonglong)local_b8 * (ulonglong)local_50 >> 0x20) << 0x16;
    local_64 = local_b8;
    iVar2 = FUN_68057250(local_34,auStack_78,0,param_2);
    if (iVar2 != 0) {
      return;
    }
    FUN_6807f3a2(auStack_78,0,0x18);
    iVar2 = FUN_68057250(local_34,auStack_78,1,param_2);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_6805c414(local_34,param_2,param_5,param_6);
    if (iVar2 != 0) {
      return;
    }
    FUN_6807f3a2(&local_d4,0,0x5c);
  }
  local_d4 = *(int *)(param_3 + 0xc);
  local_d0 = param_2[1];
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + local_54;
  uVar3 = *(int *)(param_3 + 0x14) - local_54;
  *(uint *)(param_3 + 0x14) = uVar3;
  lVar1 = (ulonglong)uVar3 * (ulonglong)local_50;
  *(uint *)(param_3 + 8) = (uint)lVar1 >> 10 | (int)((ulonglong)lVar1 >> 0x20) << 0x16;
  iVar2 = FUN_68057250(local_34,param_3,0,&local_d4);
  uVar3 = 0;
  if (iVar2 == 0) {
    do {
      if (*(char *)((int)param_2 + uVar3 * 0x14 + 0xd) == '\x05') break;
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < 2);
    if (uVar3 != 2) {
      FUN_6807f378(auStack_b4,param_2 + uVar3 * 5 + 3,0x14);
    }
    iVar2 = FUN_6805c368(local_34,local_d4,param_5,0x200);
    if ((iVar2 == 0) && (iVar2 = FUN_6805c414(local_34,&local_d4,param_5,param_6), iVar2 == 0)) {
      FUN_6807f3a2(param_5,0,0x200);
      iVar2 = FUN_6805c288(local_34,param_5,(local_50 >> 9) * *(int *)(param_3 + 0xc),1,auStack_3c);
      if (iVar2 == 0) {
        if (*param_2 != local_d4) {
          local_67 = 0;
          local_68 = 5;
          local_6c = local_d4;
          local_70 = *(uint *)(param_3 + 8);
          local_64 = *(uint *)(param_3 + 0x14);
          if ((param_2[6] == 0) || (*(char *)((int)param_2 + 0xd) == '\x05')) {
            uVar4 = 0;
          }
          else {
            uVar4 = 1;
          }
          iVar2 = FUN_68057250(local_34,auStack_78,uVar4,param_2);
          if (iVar2 != 0) {
            return;
          }
          iVar2 = FUN_6805c414(local_34,param_2,param_5,param_6);
          if (iVar2 != 0) {
            return;
          }
        }
        FUN_68057fb0(local_34,*(undefined4 *)(param_3 + 0xc),local_28,param_5,param_6);
      }
    }
  }
  return;
}

