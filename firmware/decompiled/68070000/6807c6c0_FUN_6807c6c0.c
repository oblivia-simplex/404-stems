// FUN_6807c6c0 @ 0x6807c6c0 (264 bytes)

void FUN_6807c6c0(int param_1,uint param_2,int param_3,int *param_4,int *param_5,undefined4 *param_6
                 )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  
  iVar4 = -1;
  local_3c = 0;
  local_40 = 0;
  iVar5 = -1;
  local_38 = 0;
  if ((*(uint *)(param_1 + 0x68) < 2) ||
     (*(int *)(param_1 + 0x48) + 2U <= *(uint *)(param_1 + 0x68))) {
    *(undefined4 *)(param_1 + 0x68) = 2;
  }
  if ((param_3 == 3) || (param_3 == 4)) {
    local_38 = (*(uint *)(param_1 + 0xaa080) & 0x1ffffff) >> 0x18;
  }
  iVar1 = FUN_6807c430(param_1,*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0x48) + 1,param_2,
                       param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    if ((param_3 == 2) || (param_3 == 4)) {
      iVar1 = *param_4;
      if (iVar1 == -1) goto LAB_6807c754;
      if (*(uint *)(param_1 + 0x68) < 3) {
        return;
      }
      iVar2 = *param_5;
      local_3c = (iVar2 - iVar1) + 1;
      if (local_3c < param_2) {
        local_40 = *param_6;
        *param_4 = -1;
        iVar4 = iVar1;
        iVar5 = iVar2;
      }
    }
    if (*param_4 != -1) {
      return;
    }
  }
LAB_6807c754:
  if (2 < *(uint *)(param_1 + 0x68)) {
    uVar3 = *(uint *)(param_1 + 0x68) + param_2;
    if ((uVar3 < 2) || (*(int *)(param_1 + 0x48) + 2U <= uVar3)) {
      uVar3 = *(int *)(param_1 + 0x48) + 1;
    }
    if (((param_3 == 3) || (param_3 == 4)) && (local_38 == 0)) {
      *(uint *)(param_1 + 0xaa080) = *(uint *)(param_1 + 0xaa080) & 0xfeffffff;
    }
    iVar1 = FUN_6807c430(param_1,2,uVar3,param_2,param_3,param_4,param_5,param_6);
    if ((param_3 == 2) || (param_3 == 4)) {
      if ((iVar1 == 0) && (*param_4 != -1)) {
        if (local_3c <= (*param_5 - *param_4) + 1U) {
          return;
        }
      }
      else if (iVar4 == -1) {
        return;
      }
      *param_4 = iVar4;
      *param_5 = iVar5;
      *param_6 = local_40;
    }
  }
  return;
}

