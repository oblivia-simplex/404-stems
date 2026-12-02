// FUN_6806271e @ 0x6806271e (718 bytes)

int FUN_6806271e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                uint param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_1318 [528];
  undefined1 local_1108 [36];
  undefined1 auStack_10e4 [14];
  undefined1 local_10d6 [566];
  undefined1 auStack_ea0 [80];
  undefined1 auStack_e50 [520];
  uint local_c48;
  uint local_c40;
  uint local_c3c;
  undefined2 local_c30;
  undefined2 local_c2e;
  undefined1 local_c2c;
  undefined1 local_c2b;
  undefined2 local_c2a;
  undefined2 local_c28;
  undefined1 local_c26;
  undefined4 local_c1c;
  uint local_bf0;
  uint uStack_bec;
  undefined1 auStack_be8 [528];
  undefined1 *local_9d8;
  undefined1 auStack_9d0 [520];
  int local_7c8;
  int local_7a0;
  undefined1 auStack_558 [520];
  uint local_350;
  undefined2 local_338;
  undefined2 local_336;
  undefined1 local_334;
  undefined1 local_333;
  undefined2 local_332;
  undefined2 local_330;
  undefined1 local_32e;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [128];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [20];
  
  iVar1 = FUN_6807531e(auStack_e50,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(auStack_e50,0);
  if (iVar1 == 0) {
    if ((int)(local_c48 << 0x1b) < 0) {
      return 0x17;
    }
    if ((local_c48 & 1) != 0) {
      return 0x18;
    }
    iVar1 = FUN_680619bc(auStack_e50);
    if (iVar1 != 0) {
      return 0x13;
    }
    if ((local_c40 == 0 && local_c3c == 0) ||
       (local_c3c <= param_6 && (uint)(param_5 <= local_c40) <= local_c3c - param_6)) {
      return 10;
    }
    iVar1 = FUN_6806aa5c(param_1,param_3,auStack_3c,auStack_58);
    if (iVar1 == 0) {
      if ((*(char *)(param_1 + 0x2d) == '\x03') &&
         ((iVar1 = FUN_6807b8e2(auStack_58,&DAT_68061e60), iVar1 == 0 ||
          (iVar1 = FUN_6807b8e2(auStack_58,&DAT_68061e64), iVar1 == 0)))) {
        return 2;
      }
      uVar2 = FUN_6807b892(auStack_58,1);
      if (uVar2 < 0x100) {
        iVar1 = FUN_6806d6c8(auStack_e0,auStack_4c,auStack_9d0,param_1,param_3,1);
        if (iVar1 != 0) {
          return iVar1;
        }
        local_9d8 = auStack_d8;
        FUN_6807e12e();
        iVar1 = FUN_6806e1b0(auStack_9d0,0);
        if (iVar1 != 0) goto LAB_6806280e;
        if ((local_7c8 << 0x1b < 0) && (local_7a0 + uVar2 < 0x104)) {
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            iVar1 = FUN_67fe7232(param_1,auStack_558,auStack_58,auStack_9d0,uVar2);
          }
          else {
            iVar1 = FUN_680613b6();
          }
          if (iVar1 != 0) {
            return iVar1;
          }
          FUN_6807f378(auStack_1318,auStack_e50,0x478);
          local_c2b = FUN_68075d1e(&local_c28);
          local_c2e = local_c28;
          local_c30 = local_c2a;
          local_c2c = local_c26;
          if (param_5 == 0 && param_6 == 0) {
            local_c1c = 0;
          }
          local_c40 = param_5;
          local_c3c = param_6;
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            local_bf0 = param_5;
            uStack_bec = param_6;
            iVar1 = FUN_6807717e(auStack_e50,1,auStack_be8);
          }
          else {
            iVar1 = FUN_68075936(auStack_e50,1);
          }
          if (iVar1 != 0) {
            return iVar1;
          }
          if (((int)((uint)*(byte *)(DAT_68062cb0 + param_1) << 0x1d) < 0) &&
             (iVar1 = FUN_6807849c(param_1,0), iVar1 != 0)) {
            return iVar1;
          }
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            puVar5 = local_1108;
            puVar4 = local_10d6;
          }
          else {
            puVar4 = (undefined1 *)0x0;
            puVar5 = (undefined1 *)0x0;
          }
          FUN_6807e1b6(auStack_ea0,auStack_44,param_1,auStack_10e4,puVar4,puVar5,2);
          iVar1 = FUN_6805ac78(auStack_ea0,auStack_1318,auStack_558);
          if (iVar1 != 0) {
            FUN_6807e12e(auStack_ea0);
            if (*(char *)(param_1 + 0x2d) == '\x03') {
              FUN_6807717e(auStack_1318,0);
              FUN_68076b86(auStack_558);
              return iVar1;
            }
            FUN_68075936();
            iVar3 = FUN_6806d6c8(auStack_e0,auStack_4c,auStack_558,param_1,param_3,0);
            if (iVar3 != 0) {
              return iVar1;
            }
            FUN_68075c48(auStack_558,auStack_e0);
            FUN_6807e12e(local_9d8);
            return iVar1;
          }
          FUN_6807e12e(auStack_ea0);
          local_350 = local_c48;
          local_330 = local_c28;
          local_332 = local_c2a;
          local_336 = local_c2e;
          local_333 = local_c2b;
          local_338 = local_c30;
          local_32e = local_c26;
          local_334 = local_c2c;
          if (*(char *)(param_1 + 0x2d) != '\x03') {
            iVar1 = FUN_68075936();
            return iVar1;
          }
          iVar1 = FUN_6807717e(auStack_558,1);
          return iVar1;
        }
      }
    }
    iVar1 = 1;
  }
  else {
LAB_6806280e:
    iVar1 = 0x31;
  }
  return iVar1;
}

