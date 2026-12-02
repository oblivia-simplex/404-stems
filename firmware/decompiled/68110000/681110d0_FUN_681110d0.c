// FUN_681110d0 @ 0x681110d0 (182 bytes)

int FUN_681110d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x474) == 1) ||
     ((*(int *)(param_1 + 0x474) == 2 && (*(int *)(param_1 + 0x478) != 0)))) {
    if (param_2 == 2) {
      iVar1 = FUN_6805f578(param_1,param_3);
      return (iVar1 - *(int *)(param_1 + param_3 * 4 + 0x504)) / *(int *)(param_1 + 0x4d8);
    }
  }
  else {
    if (param_2 == 3) {
      iVar1 = prj_get_param(0x82e2cd08,0x68,param_3);
      return (iVar1 - *(int *)(param_1 + 0x4f0)) / *(int *)(param_1 + 0x4d8);
    }
    if (param_2 == 2) {
      iVar1 = prj_get_param(0x82e2cd08,0x71,param_3);
      return (iVar1 - *(int *)(param_1 + 0x4ec)) / *(int *)(param_1 + 0x4d8);
    }
    if (param_2 == 1) {
      iVar1 = prj_get_param(0x82e2cd08,0x67,param_3);
      return (iVar1 - *(int *)(param_1 + 0x4e8)) / *(int *)(param_1 + 0x4d8);
    }
  }
  return -1;
}

