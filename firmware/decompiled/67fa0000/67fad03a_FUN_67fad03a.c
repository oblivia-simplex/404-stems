// FUN_67fad03a @ 0x67fad03a (182 bytes)

void FUN_67fad03a(int *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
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
      iVar3 = FUN_67fa590c(param_1[0x19],DAT_67fad114 + -0x10,0x21,local_20,DAT_67fad110);
      if (-1 < iVar3) break;
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar3,2,0x5b1,&DAT_67fad0f4,param_1 + 0x1b);
    }
    uVar1 = 0;
    if ((local_20[0] & DAT_67fad114 - 0x20U) != 0) {
      FUN_67fb0758(param_1,0x10);
      return;
    }
    while (uVar1 < (uint)param_1[0x24]) {
      if (param_3 == 0) {
        return;
      }
      if (param_3 < 4) {
        uVar1 = uVar1 + param_3;
        param_3 = 0;
        *(undefined4 *)(iVar4 + 0x20) = *param_2;
      }
      else {
        uVar2 = *param_2;
        param_2 = param_2 + 1;
        *(undefined4 *)(iVar4 + 0x20) = uVar2;
        uVar1 = uVar1 + 4;
        param_3 = param_3 - 4;
      }
    }
    if (param_3 == 0) break;
    FUN_67fb06d8(param_1,param_3,0);
    *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) | 0x10;
  }
  return;
}

