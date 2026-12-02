// FUN_6814fed0 @ 0x6814fed0 (2430 bytes)

undefined4
FUN_6814fed0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (param_5 == 0) goto switchD_6814ff80_default;
  switch(param_3) {
  case 0:
    uVar1 = *(undefined2 *)(param_1 + 0x84);
    uVar3 = *(uint *)(param_1 + 0x58);
    break;
  case 1:
    uVar1 = *(undefined2 *)(param_1 + 0x86);
    uVar3 = *(uint *)(param_1 + 0x5c);
    break;
  case 2:
    uVar1 = *(undefined2 *)(param_1 + 0x88);
    uVar3 = *(uint *)(param_1 + 0x60);
    break;
  case 3:
    uVar1 = *(undefined2 *)(param_1 + 0x8a);
    uVar3 = *(uint *)(param_1 + 100);
    break;
  case 4:
    uVar1 = *(undefined2 *)(param_1 + 0x8c);
    uVar3 = *(uint *)(param_1 + 0x68);
    break;
  case 5:
    uVar1 = *(undefined2 *)(param_1 + 0x8e);
    uVar3 = *(uint *)(param_1 + 0x6c);
    break;
  case 6:
    uVar1 = *(undefined2 *)(param_1 + 0x90);
    uVar3 = *(uint *)(param_1 + 0x70);
    break;
  case 7:
    uVar1 = *(undefined2 *)(param_1 + 0x92);
    uVar3 = *(uint *)(param_1 + 0x74);
    break;
  case 8:
    uVar1 = *(undefined2 *)(param_1 + 0x94);
    uVar3 = *(uint *)(param_1 + 0x78);
    break;
  case 9:
    uVar1 = *(undefined2 *)(param_1 + 0x96);
    uVar3 = *(uint *)(param_1 + 0x7c);
    break;
  default:
    uVar1 = 100;
    uVar3 = 9000;
    goto LAB_6814ff7c;
  }
  uVar3 = uVar3 & 0x1fffe;
LAB_6814ff7c:
  switch(param_4) {
  case 0:
    *(undefined2 *)(param_1 + 0x7c70) = uVar1;
    *(uint *)(param_1 + 0x7c44) = uVar3 | *(uint *)(param_1 + 0x7c44) & 1;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0x7c72) = uVar1;
    *(uint *)(param_1 + 0x7c48) = uVar3 | *(uint *)(param_1 + 0x7c48) & 1;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0x7c74) = uVar1;
    *(uint *)(param_1 + 0x7c4c) = uVar3 | *(uint *)(param_1 + 0x7c4c) & 1;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x7c76) = uVar1;
    *(uint *)(param_1 + 0x7c50) = uVar3 | *(uint *)(param_1 + 0x7c50) & 1;
    break;
  case 4:
    *(undefined2 *)(param_1 + 0x7c78) = uVar1;
    *(uint *)(param_1 + 0x7c54) = uVar3 | *(uint *)(param_1 + 0x7c54) & 1;
    break;
  case 5:
    *(undefined2 *)(param_1 + 0x7c7a) = uVar1;
    *(uint *)(param_1 + 0x7c58) = uVar3 | *(uint *)(param_1 + 0x7c58) & 1;
    break;
  case 6:
    *(undefined2 *)(param_1 + 0x7c7c) = uVar1;
    *(uint *)(param_1 + 0x7c5c) = uVar3 | *(uint *)(param_1 + 0x7c5c) & 1;
    break;
  case 7:
    *(undefined2 *)(param_1 + 0x7c7e) = uVar1;
    *(uint *)(param_1 + 0x7c60) = uVar3 | *(uint *)(param_1 + 0x7c60) & 1;
    break;
  case 8:
    *(undefined2 *)(param_1 + 0x7c80) = uVar1;
    *(uint *)(param_1 + 0x7c64) = uVar3 | *(uint *)(param_1 + 0x7c64) & 1;
    break;
  case 9:
    *(undefined2 *)(param_1 + 0x7c82) = uVar1;
    *(uint *)(param_1 + 0x7c68) = uVar3 | *(uint *)(param_1 + 0x7c68) & 1;
  }
switchD_6814ff80_default:
  local_18 = *(undefined4 *)(param_1 + 0x7c14);
  local_18 = thunk_EXT_FUN_0001ba94(&local_18);
  thunk_EXT_FUN_0000408c(0);
  iVar2 = FUN_680a3478(param_2,&local_18,4);
  if (iVar2 != 4) {
    thunk_EXT_FUN_0000e668(0x8023cca8,iVar2,param_2);
    return 0;
  }
  thunk_EXT_FUN_0000408c(0);
  local_1c = *(undefined4 *)(param_1 + 0x7c18);
  local_1c = thunk_EXT_FUN_0001ba94(&local_1c);
  iVar2 = FUN_680a3478(param_2,&local_1c,4);
  if (iVar2 == 4) {
    thunk_EXT_FUN_0000408c(0);
    local_20 = *(undefined4 *)(param_1 + 0x7c1c);
    local_20 = thunk_EXT_FUN_0001ba94(&local_20);
    iVar2 = FUN_680a3478(param_2,&local_20,4);
    if (iVar2 == 4) {
      thunk_EXT_FUN_0000408c(0);
      local_24 = *(undefined4 *)(param_1 + 0x7c20);
      local_24 = thunk_EXT_FUN_0001ba94(&local_24);
      iVar2 = FUN_680a3478(param_2,&local_24,4);
      if (iVar2 == 4) {
        thunk_EXT_FUN_0000408c(0);
        local_28 = *(undefined4 *)(param_1 + 0x7c24);
        local_28 = thunk_EXT_FUN_0001ba94(&local_28);
        iVar2 = FUN_680a3478(param_2,&local_28,4);
        if (iVar2 == 4) {
          thunk_EXT_FUN_0000408c(0);
          local_2c = *(undefined4 *)(param_1 + 0x7c28);
          local_2c = thunk_EXT_FUN_0001ba94(&local_2c);
          iVar2 = FUN_680a3478(param_2,&local_2c,4);
          if (iVar2 == 4) {
            thunk_EXT_FUN_0000408c(0);
            local_30 = *(undefined4 *)(param_1 + 0x7c2c);
            local_30 = thunk_EXT_FUN_0001ba94(&local_30);
            iVar2 = FUN_680a3478(param_2,&local_30,4);
            if (iVar2 == 4) {
              thunk_EXT_FUN_0000408c(0);
              local_34 = *(undefined4 *)(param_1 + 0x7c30);
              local_34 = thunk_EXT_FUN_0001ba94(&local_34);
              iVar2 = FUN_680a3478(param_2,&local_34,4);
              if (iVar2 == 4) {
                thunk_EXT_FUN_0000408c(0);
                local_38 = *(undefined4 *)(param_1 + 0x7c34);
                local_38 = thunk_EXT_FUN_0001ba94(&local_38);
                iVar2 = FUN_680a3478(param_2,&local_38,4);
                if (iVar2 == 4) {
                  thunk_EXT_FUN_0000408c(0);
                  local_3c = *(undefined4 *)(param_1 + 0x7c38);
                  local_3c = thunk_EXT_FUN_0001ba94(&local_3c);
                  iVar2 = FUN_680a3478(param_2,&local_3c,4);
                  if (iVar2 == 4) {
                    thunk_EXT_FUN_0000408c(0);
                    local_40 = *(undefined4 *)(param_1 + 0x7c3c);
                    local_40 = thunk_EXT_FUN_0001ba94(&local_40);
                    iVar2 = FUN_680a3478(param_2,&local_40,4);
                    if (iVar2 == 4) {
                      thunk_EXT_FUN_0000408c(0);
                      local_44 = *(undefined4 *)(param_1 + 0x7c40);
                      local_44 = thunk_EXT_FUN_0001ba94(&local_44);
                      iVar2 = FUN_680a3478(param_2,&local_44,4);
                      if (iVar2 == 4) {
                        thunk_EXT_FUN_0000408c(0);
                        local_48 = *(undefined4 *)(param_1 + 0x7c44);
                        local_48 = thunk_EXT_FUN_0001ba94(&local_48);
                        iVar2 = FUN_680a3478(param_2,&local_48,4);
                        if (iVar2 == 4) {
                          thunk_EXT_FUN_0000408c(0);
                          local_4c = *(undefined4 *)(param_1 + 0x7c48);
                          local_4c = thunk_EXT_FUN_0001ba94(&local_4c);
                          iVar2 = FUN_680a3478(param_2,&local_4c,4);
                          if (iVar2 == 4) {
                            thunk_EXT_FUN_0000408c(0);
                            local_50 = *(undefined4 *)(param_1 + 0x7c4c);
                            local_50 = thunk_EXT_FUN_0001ba94(&local_50);
                            iVar2 = FUN_680a3478(param_2,&local_50,4);
                            if (iVar2 == 4) {
                              thunk_EXT_FUN_0000408c(0);
                              local_54 = *(undefined4 *)(param_1 + 0x7c50);
                              local_54 = thunk_EXT_FUN_0001ba94(&local_54);
                              iVar2 = FUN_680a3478(param_2,&local_54,4);
                              if (iVar2 == 4) {
                                thunk_EXT_FUN_0000408c(0);
                                local_58 = *(undefined4 *)(param_1 + 0x7c54);
                                local_58 = thunk_EXT_FUN_0001ba94(&local_58);
                                iVar2 = FUN_680a3478(param_2,&local_58,4);
                                if (iVar2 == 4) {
                                  thunk_EXT_FUN_0000408c(0);
                                  local_5c = *(undefined4 *)(param_1 + 0x7c58);
                                  local_5c = thunk_EXT_FUN_0001ba94(&local_5c);
                                  iVar2 = FUN_680a3478(param_2,&local_5c,4);
                                  if (iVar2 == 4) {
                                    thunk_EXT_FUN_0000408c(0);
                                    local_60 = *(undefined4 *)(param_1 + 0x7c5c);
                                    local_60 = thunk_EXT_FUN_0001ba94(&local_60);
                                    iVar2 = FUN_680a3478(param_2,&local_60,4);
                                    if (iVar2 == 4) {
                                      thunk_EXT_FUN_0000408c(0);
                                      local_64 = *(undefined4 *)(param_1 + 0x7c60);
                                      local_64 = thunk_EXT_FUN_0001ba94(&local_64);
                                      iVar2 = FUN_680a3478(param_2,&local_64,4);
                                      if (iVar2 == 4) {
                                        thunk_EXT_FUN_0000408c(0);
                                        local_68 = *(undefined4 *)(param_1 + 0x7c64);
                                        local_68 = thunk_EXT_FUN_0001ba94(&local_68);
                                        iVar2 = FUN_680a3478(param_2,&local_68,4);
                                        if (iVar2 == 4) {
                                          thunk_EXT_FUN_0000408c(0);
                                          local_6c = *(undefined4 *)(param_1 + 0x7c68);
                                          local_6c = thunk_EXT_FUN_0001ba94(&local_6c);
                                          iVar2 = FUN_680a3478(param_2,&local_6c,4);
                                          if (iVar2 == 4) {
                                            thunk_EXT_FUN_0000408c(0);
                                            local_70 = *(undefined4 *)(param_1 + 0x7c6c);
                                            local_70 = thunk_EXT_FUN_0001ba94(&local_70);
                                            iVar2 = FUN_680a3478(param_2,&local_70,4);
                                            if (iVar2 == 4) {
                                              thunk_EXT_FUN_0000408c(0);
                                              local_74 = *(undefined4 *)(param_1 + 0x7c70);
                                              local_74 = thunk_EXT_FUN_0001ba94(&local_74);
                                              iVar2 = FUN_680a3478(param_2,&local_74,4);
                                              if (iVar2 == 4) {
                                                thunk_EXT_FUN_0000408c(0);
                                                local_78 = *(undefined4 *)(param_1 + 0x7c74);
                                                local_78 = thunk_EXT_FUN_0001ba94(&local_78);
                                                iVar2 = FUN_680a3478(param_2,&local_78,4);
                                                if (iVar2 == 4) {
                                                  thunk_EXT_FUN_0000408c(0);
                                                  local_7c = *(undefined4 *)(param_1 + 0x7c78);
                                                  local_7c = thunk_EXT_FUN_0001ba94(&local_7c);
                                                  iVar2 = FUN_680a3478(param_2,&local_7c,4);
                                                  if (iVar2 == 4) {
                                                    thunk_EXT_FUN_0000408c(0);
                                                    local_80 = *(undefined4 *)(param_1 + 0x7c7c);
                                                    local_80 = thunk_EXT_FUN_0001ba94(&local_80);
                                                    iVar2 = FUN_680a3478(param_2,&local_80,4);
                                                    if (iVar2 == 4) {
                                                      thunk_EXT_FUN_0000408c(0);
                                                      local_84 = *(undefined4 *)(param_1 + 0x7c80);
                                                      local_84 = thunk_EXT_FUN_0001ba94(&local_84);
                                                      iVar2 = FUN_680a3478(param_2,&local_84,4);
                                                      if (iVar2 == 4) {
                                                        uVar4 = 0;
                                                        thunk_EXT_FUN_0000408c(0);
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c84,1);
                                                  if (iVar2 == 1) {
                                                    uVar4 = 1;
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c85,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c86,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c87,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c88,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c89,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c8a,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c8b,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c8c,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c8d,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c8e,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c8f,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c90,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c91,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c92,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c93,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c94,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c95,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c96,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c97,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c98,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c99,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c9a,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c9b,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c9c,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7c9d,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7c9e,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7c9f,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7ca0,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      iVar2 = FUN_680a3478(param_2,param_1 + 0x7ca1,
                                                                           1);
                                                      if (iVar2 == 1) {
                                                        iVar2 = FUN_680a3478(param_2,param_1 + 
                                                  0x7ca2,1);
                                                  if (iVar2 == 1) {
                                                    iVar2 = FUN_680a3478(param_2,param_1 + 0x7ca3,1)
                                                    ;
                                                    if (iVar2 == 1) {
                                                      return 1;
                                                    }
                                                    uVar4 = 0x1f;
                                                  }
                                                  else {
                                                    uVar4 = 0x1e;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x1d;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x1c;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x1b;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x1a;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x19;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x18;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x17;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x16;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x15;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x14;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x13;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x12;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x11;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x10;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xf;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xe;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xd;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xc;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0xb;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 10;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 9;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 8;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 7;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 6;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 5;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 4;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 3;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 2;
                                                  }
                                                  }
                                                  }
                                                  thunk_EXT_FUN_0000e668(0x8023caa1,uVar4);
                                                  return 0;
                                                  }
                                                  uVar4 = 0x8023c9bd;
                                                  }
                                                  else {
                                                    uVar4 = 0x8023c934;
                                                  }
                                                  }
                                                  else {
                                                    uVar4 = 0x8023c8ab;
                                                  }
                                                }
                                                else {
                                                  uVar4 = 0x8023c822;
                                                }
                                              }
                                              else {
                                                uVar4 = 0x8023c799;
                                              }
                                            }
                                            else {
                                              uVar4 = 0x8023c710;
                                            }
                                          }
                                          else {
                                            uVar4 = 0x8023c687;
                                          }
                                        }
                                        else {
                                          uVar4 = 0x8023c5ff;
                                        }
                                      }
                                      else {
                                        uVar4 = 0x8023ca74;
                                      }
                                    }
                                    else {
                                      uVar4 = 0x8023ca19;
                                    }
                                  }
                                  else {
                                    uVar4 = 0x8023c990;
                                  }
                                }
                                else {
                                  uVar4 = 0x8023c907;
                                }
                              }
                              else {
                                uVar4 = 0x8023c87e;
                              }
                            }
                            else {
                              uVar4 = 0x8023c7f5;
                            }
                          }
                          else {
                            uVar4 = 0x8023c76c;
                          }
                        }
                        else {
                          uVar4 = 0x8023c6e3;
                        }
                      }
                      else {
                        uVar4 = 0x8023c65a;
                      }
                    }
                    else {
                      uVar4 = 0x8023c5d1;
                    }
                  }
                  else {
                    uVar4 = 0x8023ca46;
                  }
                }
                else {
                  uVar4 = 0x8023c9eb;
                }
              }
              else {
                uVar4 = 0x8023c962;
              }
            }
            else {
              uVar4 = 0x8023c8d9;
            }
          }
          else {
            uVar4 = 0x8023c850;
          }
        }
        else {
          uVar4 = 0x8023c7c7;
        }
      }
      else {
        uVar4 = 0x8023c73e;
      }
    }
    else {
      uVar4 = 0x8023c6b5;
    }
  }
  else {
    uVar4 = 0x8023c62c;
  }
  thunk_EXT_FUN_0000e668(uVar4);
  return 0;
}

