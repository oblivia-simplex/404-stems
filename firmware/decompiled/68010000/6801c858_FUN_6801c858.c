// FUN_6801c858 @ 0x6801c858 (242 bytes)

uint FUN_6801c858(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_18;
  int local_14;
  
  iVar1 = FUN_680d4930(&DAT_82e009d0,param_1,param_2,&local_14,&local_18);
  if (iVar1 < 0) {
    local_14 = 0;
    local_18 = prm_get(&DAT_82e009d0,0x68,(int)(short)param_1);
  }
  if (local_18 == -1) {
    local_18 = prm_get(&DAT_82e009d0,0x68,(int)(short)param_1);
  }
  uVar2 = param_2;
  if (param_3 == 0) {
    uVar2 = FUN_68099d30(param_1,param_2,param_2 + 0x71);
    uVar3 = FUN_68099d30(param_1,param_2,param_2 - 0x71);
    if ((uVar3 & uVar2) == 0xffffffff) {
      return param_2;
    }
    if (uVar3 == 0xffffffff) {
      if (-0x72 < local_14) {
        uVar2 = param_2;
      }
      return uVar2;
    }
    if (uVar2 == 0xffffffff) {
      if (local_18 < 0x71) {
        param_2 = 0xffffffff;
      }
      return param_2;
    }
    if ((int)(uVar2 - param_2) < (int)(param_2 - uVar3)) {
      if ((int)uVar2 < local_18 + -0x71) {
        if ((int)uVar3 < local_14 + 0x71) {
          uVar2 = param_2;
        }
        return uVar2;
      }
    }
    else if ((int)uVar3 < local_14 + 0x71) {
      if ((int)uVar2 < local_18 + -0x71) {
        uVar2 = param_2;
      }
      return uVar2;
    }
  }
  return uVar2;
}

