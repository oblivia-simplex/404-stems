// FUN_6806f472 @ 0x6806f472 (1522 bytes)

int FUN_6806f472(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  undefined1 *puVar7;
  short *psVar8;
  int *local_9ac;
  int *local_9a8;
  short *local_9a0;
  int local_99c;
  short local_998 [260];
  undefined2 local_790;
  int local_788;
  undefined4 uStack_784;
  byte local_780;
  undefined2 local_77e;
  undefined2 local_77c;
  undefined1 local_77a;
  undefined2 local_778;
  undefined2 local_776;
  undefined1 local_774;
  byte local_773;
  undefined2 local_772;
  undefined2 local_770;
  undefined1 local_76e;
  undefined4 local_764 [3];
  undefined1 local_756 [6];
  char local_750;
  int local_748;
  int iStack_744;
  byte local_740;
  byte local_73f;
  byte local_73e;
  undefined1 uStack_73d;
  undefined2 local_73c;
  int local_738;
  undefined4 uStack_734;
  int aiStack_520 [130];
  int local_318;
  int local_310;
  int local_30c;
  int local_2f0;
  undefined4 local_2ec [2];
  int local_2e4;
  char local_2de [30];
  int local_2c0;
  int iStack_2bc;
  undefined1 auStack_2b8 [528];
  undefined1 auStack_a8 [56];
  char local_70 [8];
  int local_68;
  int local_64;
  undefined1 auStack_58 [12];
  undefined4 *local_4c;
  short *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [12];
  
  local_9a0 = local_998;
  local_99c = 0;
  local_3c = *(undefined4 *)(DAT_6806f7c8 + 0x18);
  local_38 = *(undefined4 *)(DAT_6806f7c8 + 0x1c);
  local_34 = -1;
  local_48 = local_9a0;
  iVar2 = FUN_6806aa5c(param_1,param_2,auStack_30,auStack_58);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_6807b8e2(auStack_58,&DAT_6806ea94);
  if ((iVar2 == 0) || (iVar2 = FUN_6807b8e2(auStack_58,&DAT_6806ea90), iVar2 == 0)) {
    return 2;
  }
  if ((int)((uint)*(byte *)(DAT_6806f7c4 + (int)param_1) << 0x1b) < 0) {
    local_9ac = DAT_6806f7cc;
    iVar2 = FUN_6807b996(auStack_58,&local_9ac,1,0,1);
    if (iVar2 == 0) {
      return 2;
    }
  }
  iVar2 = FUN_68075362(aiStack_520,param_1,auStack_30);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (-1 < local_318 << 0x1b) {
    return 0x14;
  }
  iVar2 = FUN_6806e1b0(aiStack_520,0);
  if (iVar2 != 0) {
    return 0x31;
  }
  if (param_4 != (undefined4 *)0x0) {
    param_4[3] = local_2ec[0];
    if (*(char *)((int)param_1 + 0x2d) == '\x03') {
      param_4[0xc] = local_310;
      param_4[0xd] = local_30c;
      *(char *)(param_4 + 10) = local_2de[0];
    }
    else {
      *(undefined1 *)(param_4 + 10) = 1;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
    }
  }
  local_4c = local_2ec;
  local_750 = local_2de[0];
  local_748 = local_310;
  iStack_744 = local_30c;
  if (*(char *)((int)param_1 + 0x2d) == '\x03') {
    local_9ac = &local_310;
    pcVar6 = local_2de;
  }
  else {
    pcVar6 = (char *)0x0;
    local_9ac = (int *)0x0;
  }
  local_9a8 = (int *)0x4;
  FUN_6807e1b6(auStack_a8,&local_44,param_1,local_4c,pcVar6);
  local_9a8 = (int *)0x0;
  local_9ac = (int *)0x0;
  iVar2 = FUN_680753a4(auStack_a8,local_998,0,auStack_58,0x77);
  if (iVar2 == 0) {
    FUN_6807e12e(auStack_a8);
    return 8;
  }
  if (iVar2 != 3) goto LAB_6806fa6e;
  uVar3 = FUN_6807b892(auStack_58,1);
  if (0xff < uVar3) {
    return 2;
  }
  if (0x103 < local_2f0 + uVar3) {
    return 2;
  }
  local_9ac = param_1;
  if (*(char *)((int)param_1 + 0x2d) == '\x03') {
    iVar2 = FUN_68076cd0(local_9a0,auStack_58,0x10,1,aiStack_520);
  }
  else {
    iVar2 = FUN_68076100(local_48);
  }
  if (iVar2 != 0) goto LAB_6806fa6e;
  if (*(char *)((int)param_1 + 0x2d) == '\x03') {
    local_70[0] = local_2de[0];
    local_68 = local_310;
    local_64 = local_30c;
    FUN_6807e140(auStack_a8,local_4c,local_70,&local_68,4);
    local_9ac = (int *)0x77;
    local_9a8 = &local_99c;
    iVar2 = FUN_6807545a(local_998,local_73f + 1,auStack_a8,&local_3c,0);
    if (iVar2 != 0) goto LAB_6806fa6e;
    if ((local_70[0] != local_2de[0]) || (local_68 != local_310 || local_64 != local_30c)) {
      local_2de[0] = local_70[0];
      local_310 = local_68;
      local_30c = local_64;
      local_2c0 = local_68;
      iStack_2bc = local_64;
      if (local_2e4 != -1) {
        iVar2 = FUN_6807717e(aiStack_520,0,auStack_2b8);
        goto LAB_6806f702;
      }
    }
  }
  else {
    FUN_6807e140(auStack_a8,local_4c,0,0,4);
    local_9ac = (int *)0x77;
    local_9a8 = &local_99c;
    iVar2 = FUN_6807545a(local_998,local_740 + 1,auStack_a8,&local_3c,0);
LAB_6806f702:
    if (iVar2 != 0) goto LAB_6806fa6e;
  }
  if (param_4 != (undefined4 *)0x0) {
    param_4[5] = local_44;
    param_4[6] = uStack_40;
  }
  FUN_6807e12e(auStack_a8);
  local_764[0] = 0;
  if (*(char *)((int)param_1 + 0x2d) == '\x03') {
    local_9ac = &local_788;
    local_756[0] = 3;
    puVar7 = local_756;
    local_788 = 0;
    uStack_784 = 0;
  }
  else {
    puVar7 = (undefined1 *)0x0;
    local_9ac = (int *)0x0;
  }
  local_9a8 = (int *)&Reset;
  FUN_6807e1b6(auStack_a8,&local_44,param_1,local_764,puVar7);
  iVar2 = FUN_6807dae6(auStack_a8,0,1,&local_34);
  if (local_34 == -1) {
    if ((((iVar2 != 0x11) && (iVar2 != 0x34)) && (iVar2 != 0x2a)) && (iVar2 != 0x1000)) {
      iVar2 = 6;
    }
  }
  else if (iVar2 == 0) {
    bVar5 = *(char *)((int)param_1 + 0x2d) == '\x03';
    if (bVar5) {
      psVar8 = (short *)0x0;
      local_9ac = (int *)0x0;
      iVar2 = param_1[3];
    }
    else {
      local_9ac = aiStack_520;
      psVar8 = local_998;
      iVar2 = param_1[3];
    }
    iVar2 = FUN_680754c0(param_1,local_34,iVar2,!bVar5,psVar8);
    iVar1 = DAT_6806fe94;
    if (iVar2 == 0) {
      puVar7 = &uStack_73d;
      if (*(char *)((int)param_1 + 0x2d) == '\x03') {
        local_738 = local_788;
        uStack_734 = uStack_784;
        iVar2 = FUN_6807717e(local_9a0,0);
      }
      else {
        if ((local_998[0] != 0) && ((int)((uint)*(byte *)(DAT_6806fe94 + 0x2c) << 0x1e) < 0)) {
          FUN_6806b39c(puVar7,local_99c);
          local_73e = FUN_6807508c(local_48);
        }
        iVar2 = FUN_68075a00(local_48,&local_3c,0);
      }
      if (iVar2 == 0) {
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
          param_4[1] = 0;
          param_4[2] = param_1;
          param_4[7] = 0;
          if (*(char *)((int)param_1 + 0x2d) == '\x03') {
            *(undefined1 *)(param_4 + 9) = 0;
            param_4[4] = local_99c + 1 + (uint)local_73f;
            *(byte *)(param_4 + 0x90) = local_73f;
            *(undefined1 *)((int)param_4 + 0x452) = local_76e;
            *(ushort *)(param_4 + 0x113) = (ushort)local_773;
            *(undefined2 *)(param_4 + 0x115) = local_778;
            *(undefined1 *)(param_4 + 0x116) = local_774;
            *(undefined1 *)(param_4 + 0x118) = local_77a;
            FUN_6807f4fc(param_4 + 0xe,local_9a0 + 0x138);
          }
          else {
            param_4[4] = local_99c + 1;
            *(byte *)(param_4 + 9) = local_740;
            *(undefined1 *)(param_4 + 0x90) = 0;
            *(undefined1 *)((int)param_4 + 0x452) = 0;
            *(undefined2 *)(param_4 + 0x113) = 0xffff;
            *(undefined2 *)(param_4 + 0x115) = 0xffff;
            *(undefined1 *)(param_4 + 0x116) = 0;
            *(undefined1 *)(param_4 + 0x118) = 0;
            *(undefined2 *)(param_4 + 0xe) = 0;
          }
          *(char *)((int)param_4 + 0x242) = (char)local_790;
          *(undefined2 *)((int)param_4 + 0x44e) = local_772;
          *(undefined2 *)(param_4 + 0x114) = local_770;
          *(ushort *)((int)param_4 + 0x45a) = (ushort)local_780;
          *(undefined2 *)(param_4 + 0x117) = local_77e;
          *(undefined2 *)((int)param_4 + 0x45e) = local_77c;
          *(undefined2 *)((int)param_4 + 0x456) = local_776;
          param_4[0x11a] = local_788;
          param_4[0x11b] = uStack_784;
          *(undefined2 *)(param_4 + 0x11c) = local_790;
          param_4[8] = uVar3 | local_2f0 << 0x10;
          iVar4 = FUN_6807b7d8(auStack_58,uStack_784,param_4 + 0x11c);
          if (iVar4 == 2) {
            FUN_6806b224((int)param_4 + 0x243,param_4 + 0x1a0,auStack_58);
            uVar3 = param_4[7] | 2;
          }
          else {
            FUN_6806b224((int)param_4 + 0x243,0,auStack_58);
            uVar3 = param_4[7] | 1;
          }
          param_4[7] = uVar3;
          if (*(char *)((int)param_1 + 0x2d) == '\x03') {
            *(undefined1 *)((int)param_4 + 0x472) = 0;
          }
          else {
            FUN_6807f442((int)param_4 + 0x472,puVar7);
          }
          if ((int)((uint)*(byte *)(param_4 + 7) << 0x1e) < 0) {
            if (*(char *)((int)param_1 + 0x2d) == '\x03') {
              *(undefined2 *)(param_4 + 0x222) = 0;
              FUN_6807f4fc((int)param_4 + 0x8a2,local_998);
            }
            else {
              FUN_6806acea(param_4 + 0x222,(int)param_4 + 0x472);
            }
          }
          iVar4 = (int)param_4 + 0x47f;
          if (*(char *)((int)param_1 + 0x2d) == '\x03') {
            *(undefined1 *)((int)param_4 + 0x241) = local_756[0];
            *(undefined2 *)((int)param_4 + 0x26) = local_73c;
            if ((int)(*(uint *)(iVar1 + 0x2c) << 0x1e) < 0) {
              *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 1;
              FUN_6806ac32(iVar4,local_9a0);
              *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 2;
            }
            else {
              FUN_6806ac32(iVar4,local_9a0);
            }
          }
          else {
            *(undefined1 *)((int)param_4 + 0x241) = 1;
            if (local_998[0] == 0) {
              *(undefined1 *)((int)param_4 + 0x25) = 0;
              *(undefined2 *)((int)param_4 + 0x26) = 0;
              *(undefined1 *)((int)param_4 + 0x47f) = 0;
              if ((int)((uint)*(byte *)(param_4 + 7) << 0x1e) < 0) {
                *(undefined2 *)((int)param_4 + 0x8a2) = 0;
              }
            }
            else {
              *(undefined1 *)((int)param_4 + 0x25) = 1;
              *(ushort *)((int)param_4 + 0x26) = (ushort)local_73e;
              if ((int)(*(uint *)(iVar1 + 0x2c) << 0x1e) < 0) {
                *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 1;
                FUN_6806ac32(iVar4,local_998);
                *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 2;
              }
              else {
                FUN_6806ac32(iVar4,local_998);
              }
              if ((int)((uint)*(byte *)(param_4 + 7) << 0x1e) < 0) {
                FUN_6807f4fc((int)param_4 + 0x8a2,local_998);
              }
            }
          }
        }
        goto LAB_6806fa6e;
      }
    }
    local_9ac = (int *)0xffffffff;
    FUN_6807d01c(auStack_a8,local_764[0],0);
  }
LAB_6806fa6e:
  FUN_6807e12e(auStack_a8);
  return iVar2;
}

