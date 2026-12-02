// FUN_68074ba8 @ 0x68074ba8 (320 bytes)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_68074ba8(int param_1,uint param_2,char *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [92];
  char local_84 [11];
  byte local_79;
  char local_60 [16];
  int local_50;
  int local_4c [9];
  uint local_28 [3];
  
  iVar5 = 0;
  local_28[0] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[0] = 0;
  local_50 = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  iVar4 = *(int *)(param_1 + 0x34);
  FUN_6807f3a2(param_4,0,*(int *)(iVar4 + 0xaa074) << 2);
  thunk_EXT_FUN_0000f75c(auStack_e0,param_1,0x50);
  iVar1 = FUN_6806cb30(auStack_e8,0);
  while (((iVar3 = FUN_6806cab2(auStack_e8), iVar3 == 0 && (iVar1 == 0)) && (local_84[0] != '\0')))
  {
    if ((((local_84[0] != -0x1b) && ((~(uint)local_79 & 0xf) != 0)) &&
        ((-1 < (int)((uint)local_79 << 0x1c) &&
         ((local_84[0] == *param_3 && (iVar1 = FUN_6806ab42(local_4c + 1,local_84,0), iVar1 == 0))))
        )) && (iVar1 = FUN_6806b0ee(local_4c + 1,local_28,local_4c + 5,local_4c), iVar1 == 0)) {
      if (local_4c[0] - local_4c[5] == iVar5) {
        local_4c[0] = local_50;
        for (uVar2 = local_28[0]; uVar2 != 0; uVar2 = uVar2 / 10) {
          local_60[local_4c[0]] = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
          local_4c[0] = local_4c[0] + -1;
        }
      }
      else {
        FUN_6807f442(local_60,param_3);
        FUN_6806b17c(local_60,local_28[0]);
        FUN_6806b0ee(local_60,local_28,local_4c + 6,&local_50);
        iVar5 = local_50 - local_4c[6];
      }
      iVar1 = thunk_FUN_6807f4b2(local_4c + 1,local_60);
      if (((iVar1 == 0) && (param_2 <= local_28[0])) &&
         (local_28[0] < param_2 + *(int *)(iVar4 + 0xaa074) * 0x20)) {
        local_28[0] = local_28[0] - param_2;
        *(uint *)(param_4 + (local_28[0] >> 5) * 4) =
             *(uint *)(param_4 + (local_28[0] >> 5) * 4) | 1 << (local_28[0] & 0x1f);
      }
    }
    iVar1 = FUN_6806caaa(auStack_e8,0);
  }
  return 0;
}

