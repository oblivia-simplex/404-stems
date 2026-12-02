// FUN_6807e9c8 @ 0x6807e9c8 (126 bytes)

int FUN_6807e9c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                int *param_6)

{
  int iVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  
  local_18 = 0xffffffff;
  local_1c = 0xffffffff;
  *param_5 = 0xffffffff;
  *param_6 = 0;
  iVar1 = FUN_6807d2e4(param_1,param_2,2,param_3,param_4,&local_18,&local_1c);
  if (iVar1 == 0) {
    if (local_18 == 0) {
      if ((1 < local_1c) && (local_1c < *(int *)(*(int *)(param_1 + 0x34) + 0x48) + 2U)) {
        *param_5 = local_1c;
        *param_6 = 0;
        return 0;
      }
    }
    else if ((((1 < local_18) &&
              (uVar2 = *(int *)(*(int *)(param_1 + 0x34) + 0x48) + 2, local_18 < uVar2)) &&
             (1 < local_1c)) && (local_1c < uVar2)) {
      *param_5 = local_18;
      *param_6 = (local_1c - local_18) + 1;
      return 0;
    }
    iVar1 = 0xd;
  }
  return iVar1;
}

