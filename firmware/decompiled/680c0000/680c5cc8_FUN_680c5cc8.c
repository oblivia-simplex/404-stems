// FUN_680c5cc8 @ 0x680c5cc8 (240 bytes)

undefined4 FUN_680c5cc8(char *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  longlong lVar3;
  
  lVar3 = FUN_680a4738(param_2,param_2,0xc,0,0);
  if (lVar3 == 0xc) {
    param_1[0x2c] = '\f';
    param_1[0x2d] = '\0';
    param_1[0x2e] = '\0';
    param_1[0x2f] = '\0';
    iVar1 = FUN_680a4708(param_2,param_1,8);
    if (iVar1 != 8) {
      return 0;
    }
                    /* "data" */
    do {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 8;
      iVar1 = FUN_68058e28(param_1 + 4);
      *(uint *)(param_1 + 0x30) = iVar1 + 1U & 0xfffffffe;
      iVar1 = thunk_EXT_FUN_0000f5a0(s_data_8021768c,param_1,4);
      if (iVar1 == 0) {
        return 1;
      }
      piVar2 = (int *)thunk_EXT_FUN_0000e424();
      iVar1 = *piVar2;
      if ((*(byte *)(iVar1 + *param_1) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar1 + param_1[1]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar1 + param_1[2]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar1 + param_1[3]) & 0x3e) == 0) {
        return 0;
      }
      FUN_680a4738(param_2,(int)param_1[3],0,0,1);
      FUN_680a4738(param_2,extraout_r1,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f,1);
      if (extraout_r1_00 < 0) {
        return 0;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30);
      iVar1 = FUN_680a4708(param_2,param_1,8);
    } while (iVar1 == 8);
  }
  return 0;
}

