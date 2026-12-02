// FUN_6806fc80 @ 0x6806fc80 (580 bytes)

int FUN_6806fc80(undefined1 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puStack_1264;
  undefined1 *local_1260;
  undefined1 *local_125c;
  short local_1258 [260];
  int local_1050;
  undefined1 local_1000;
  byte local_ff0;
  int local_de0;
  int local_ddc;
  int local_dd8;
  undefined4 local_dd4;
  int local_dd0;
  int local_dcc;
  undefined1 auStack_dc8 [520];
  int local_bc0;
  undefined1 auStack_950 [1144];
  undefined1 auStack_4d8 [1144];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [44];
  
  local_dd4 = 0;
  local_ddc = 0;
  local_dd8 = 0;
  local_de0 = 0;
  local_dd0 = 0;
  local_dcc = 0;
  iVar1 = FUN_6807b996(param_3,&DAT_6806ee8c,1,1,1);
  if ((iVar1 == 0) && (puVar2 = (undefined1 *)FUN_6806aa74(param_3), puVar2 != param_1)) {
    return 0x1f;
  }
  local_125c = (undefined1 *)0x0;
  puStack_1264 = param_1;
  local_1260 = (undefined1 *)param_2;
  iVar1 = FUN_6806eba4(local_1258,auStack_950,auStack_54,&local_dd4,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(auStack_950,0);
  if (iVar1 != 0) {
    return 0x31;
  }
  local_125c = auStack_950;
  if (param_4 == 0) {
    local_125c = (undefined1 *)0x0;
  }
  puStack_1264 = param_1;
  local_1260 = (undefined1 *)param_3;
  iVar1 = FUN_6806eba4(auStack_4d8,auStack_dc8,auStack_60,0,&local_ddc);
  if (iVar1 != 0) {
    if (iVar1 != 3) {
      return iVar1;
    }
    if (local_ddc == 0) {
      return 3;
    }
    if (-1 < local_bc0 << 0x1b) {
      return 0x42;
    }
    local_ddc = 0;
  }
  iVar1 = FUN_6807b8e2(auStack_60,&DAT_6806fea4);
  if ((iVar1 == 0) || (iVar1 = FUN_6807b8e2(auStack_60,&DAT_6806fea8), iVar1 == 0)) {
    return 1;
  }
  iVar1 = FUN_6806e1b0(auStack_dc8,0);
  if (iVar1 != 0) {
    return 0x31;
  }
  if ((int)((uint)(byte)param_1[DAT_6806feac] << 0x1b) < 0) {
    puStack_1264 = DAT_6806f7cc;
    iVar1 = FUN_6807b996(auStack_60,&puStack_1264,1,0,1);
    if (iVar1 == 0) {
      return 2;
    }
  }
  puVar2 = auStack_4d8;
  if (local_ddc == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  puStack_1264 = auStack_dc8;
  FUN_6807624e(&local_de0,&local_dd8,local_1258,auStack_950,puVar2);
  if (local_de0 == 0) {
LAB_6806fe3e:
    if (param_4 == 0) {
LAB_6806fe50:
      if (local_ddc != 0) {
        if (local_de0 == 0) {
          return 8;
        }
        return 0;
      }
      goto LAB_6806fe64;
    }
  }
  else {
    if (param_1[0x2d] == '\x03') {
      local_de0 = FUN_68076e18(local_1258,auStack_60);
      if (local_de0 == 0) {
        local_ddc = 0;
      }
      goto LAB_6806fe3e;
    }
    local_dd0 = 0;
    local_dcc = 0;
    local_de0 = FUN_6807629e(local_1258,auStack_60);
    if (local_dcc != 0) {
      local_de0 = 1;
      goto LAB_6806fe3e;
    }
    if ((local_de0 != 0) && ((local_1258[0] == 0 || (local_dd0 == 0)))) goto LAB_6806fe3e;
    local_ddc = 0;
    local_de0 = 0;
    if (param_4 == 0) {
      if ((local_ff0 & 0x18) != 0) {
        local_1000 = 0;
        local_1258[0] = 0;
      }
      goto LAB_6806fe50;
    }
  }
  if (local_ddc != 0) {
    return 8;
  }
  if (local_dd8 == 0) {
    return 0x20;
  }
LAB_6806fe64:
  iVar1 = FUN_68072f72(local_1258,auStack_950,auStack_54,auStack_dc8,auStack_60);
  if (iVar1 == 0) {
    local_125c = (undefined1 *)local_dd8;
    local_1260 = auStack_60;
    if (param_1[0x2d] == '\x03') {
      puStack_1264 = auStack_dc8;
      iVar1 = FUN_67ff9890(param_1,local_1258,auStack_950,local_dd4,auStack_4d8);
    }
    else {
      puStack_1264 = auStack_dc8;
      iVar1 = FUN_6806edd8();
    }
    if ((iVar1 == 0) && (local_1050 << 0x1b < 0)) {
      FUN_68079ac4(param_1,local_1258,auStack_4d8);
    }
  }
  return iVar1;
}

