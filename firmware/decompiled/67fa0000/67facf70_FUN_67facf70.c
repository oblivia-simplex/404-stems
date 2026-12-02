// FUN_67facf70 @ 0x67facf70 (202 bytes)

void FUN_67facf70(int *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined *puStack_28;
  int *local_24;
  uint local_20 [2];
  
  iVar3 = 0;
  local_20[0] = 0;
  iVar4 = *param_1;
  while( true ) {
    while( true ) {
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      if (iVar3 < 0) {
        return;
      }
      local_38 = DAT_67fad110;
      iVar3 = FUN_67fa590c(param_1[0x19],DAT_67fad114,0x21,local_20);
      if (-1 < iVar3) break;
      local_24 = param_1 + 0x1b;
      local_2c = 0x552;
      puStack_28 = &DAT_67fad0f4;
      local_38 = 6;
      uStack_30 = 2;
      iStack_34 = iVar3;
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fad0f8,0);
    }
    if ((local_20[0] & DAT_67fad114 - 0x20U) != 0) {
      FUN_67fb0758(param_1,0x20);
      return;
    }
    uVar2 = 0;
    while (uVar2 < (uint)param_1[0x24]) {
      if (param_3 == 0) {
        return;
      }
      if (param_3 < 4) {
        local_38 = *(undefined4 *)(iVar4 + 0x20);
        uVar1 = 0;
        for (; param_3 != 0; param_3 = param_3 - 1) {
          *(undefined1 *)param_2 = *(undefined1 *)((int)&local_38 + uVar1);
          uVar1 = uVar1 + 1 & 0xff;
          param_2 = param_2 + 1;
        }
      }
      else {
        uVar2 = uVar2 + 4;
        param_3 = param_3 - 4;
        *param_2 = *(undefined4 *)(iVar4 + 0x20);
        param_2 = param_2 + 1;
      }
    }
    if (param_3 == 0) break;
    FUN_67fb06d8(param_1,param_3,1);
    *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) | 0x20;
  }
  return;
}

