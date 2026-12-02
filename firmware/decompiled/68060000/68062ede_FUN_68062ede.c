// FUN_68062ede @ 0x68062ede (574 bytes)

int FUN_68062ede(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,uint param_7,uint param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_ec0 [8];
  undefined1 auStack_eb8 [8];
  undefined1 auStack_eb0 [520];
  uint local_ca8;
  uint local_ca0;
  uint uStack_c9c;
  undefined1 local_c98;
  undefined2 local_c96;
  undefined2 local_c94;
  undefined1 local_c92;
  undefined2 local_c90;
  undefined2 local_c8e;
  undefined1 local_c8c;
  undefined1 local_c8b;
  undefined2 local_c8a;
  undefined2 local_c88;
  undefined1 local_c86;
  int local_c84;
  undefined4 local_c7c;
  int local_c74;
  short local_c70;
  undefined1 local_c6e;
  undefined4 local_c50;
  undefined4 uStack_c4c;
  undefined1 auStack_a38 [520];
  uint local_830;
  uint local_828;
  uint local_824;
  undefined2 local_818;
  undefined1 local_814;
  undefined1 local_813;
  undefined1 local_80e;
  int local_80c;
  undefined4 local_804;
  int local_7fc;
  short local_7f8;
  undefined1 local_7f6;
  undefined4 local_7d8;
  undefined4 uStack_7d4;
  undefined1 auStack_5c0 [536];
  undefined1 local_3a8;
  undefined2 local_3a6;
  undefined2 local_3a4;
  undefined1 local_3a2;
  undefined2 local_39e;
  undefined2 local_39a;
  undefined2 local_398;
  undefined1 auStack_148 [136];
  undefined1 auStack_c0 [140];
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  bVar1 = false;
  iStack_34 = param_1;
  local_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  uVar5 = thunk_EXT_FUN_0000e558
                    (param_3,0,(uint)*(byte *)(param_1 + 0x2e) + (uint)*(byte *)(param_1 + 0x2f));
  uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
  if (param_8 < uVar4 || uVar4 - param_8 < (uint)(param_7 <= (uint)uVar5)) {
    iVar2 = FUN_6807531e(auStack_a38,param_1,local_30);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((int)(local_830 << 0x1b) < 0) {
      return 0x17;
    }
    if ((local_830 & 1) != 0) {
      return 0x18;
    }
    iVar2 = FUN_680619bc(auStack_a38);
    if (iVar2 != 0) {
      return 0x13;
    }
    if ((local_828 != 0 || local_824 != 0) &&
       (uVar4 <= local_824 && (uint)(local_828 <= (uint)uVar5) <= uVar4 - local_824)) {
      iVar2 = FUN_68065a6a(param_1,param_4,auStack_eb0);
      if (iVar2 == 8) {
        iVar2 = FUN_6807531e(auStack_eb0,param_1,param_4);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (((local_80c != local_c84) || (local_7fc != local_c74)) || (local_7f8 != local_c70)) {
          return 8;
        }
        bVar1 = true;
      }
      else if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_6806271e(param_1,local_30,param_5);
      if (((iVar2 == 0) &&
          (iVar2 = FUN_68062d5a(param_1,local_30,param_7,param_8,uVar5), iVar2 == 0)) &&
         ((iVar2 = FUN_6806d6c8(auStack_148,auStack_ec0,auStack_a38,param_1,local_30,0), iVar2 == 0
          && (iVar2 = FUN_6807531e(auStack_5c0,param_1,param_5), iVar2 == 0)))) {
        if (bVar1) {
          FUN_6807f378(auStack_eb0,auStack_a38,0x478);
        }
        else {
          local_ca8 = local_830;
          local_ca0 = local_828;
          uStack_c9c = local_824;
          local_c7c = local_804;
          local_c94 = local_3a4;
          local_c96 = local_3a6;
          local_c98 = local_3a8;
          local_c92 = local_3a2;
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            local_c6e = local_7f6;
            local_c50 = local_7d8;
            uStack_c4c = uStack_7d4;
          }
        }
        local_c88 = local_398;
        local_c8a = local_39a;
        local_c8e = local_39e;
        local_c8b = local_813;
        local_c90 = local_818;
        local_c86 = local_80e;
        local_c8c = local_814;
        if (*(char *)(param_1 + 0x2d) == '\x03') {
          iVar2 = FUN_6807717e(auStack_eb0,1);
        }
        else {
          iVar2 = FUN_68075936();
        }
        if (iVar2 != 0 || bVar1) {
          return iVar2;
        }
        if (*(char *)(param_1 + 0x2d) != '\x03') {
          iVar2 = FUN_68075c48(auStack_a38,auStack_148);
          return iVar2;
        }
        iVar2 = FUN_68076b86(auStack_a38);
        return iVar2;
      }
      if (bVar1) {
        return iVar2;
      }
      if (*(char *)(param_1 + 0x2d) != '\x03') {
        iVar3 = FUN_6806d6c8(auStack_c0,auStack_eb8,auStack_eb0,param_1,param_4,0);
        if (iVar3 != 0) {
          return iVar2;
        }
        FUN_68075c48(auStack_eb0,auStack_c0);
        return iVar2;
      }
      FUN_68076b86(auStack_eb0);
      return iVar2;
    }
  }
  return 10;
}

