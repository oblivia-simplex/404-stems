// FUN_6807d7c6 @ 0x6807d7c6 (256 bytes)

void FUN_6807d7c6(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_30;
  int *local_2c;
  int *piStack_28;
  
  uVar4 = 2;
  local_40 = -1;
  local_3c = 0;
  iVar5 = 0;
  iVar6 = 0;
  local_38 = 0;
  iStack_30 = param_1;
  local_2c = param_2;
  piStack_28 = param_3;
  iVar1 = FUN_6807bfc2(param_1,&local_3c,2);
  if (iVar1 == 0) {
    *(undefined2 *)(local_3c + 2) = 0;
    iVar1 = 0;
    if (*(uint *)(param_1 + 0xaa130) < 2) {
      while ((uVar4 <= *(int *)(param_1 + 0x48) + 1U &&
             (iVar1 = FUN_6807bf90(param_1,uVar4,&local_40,&local_3c), iVar1 == 0))) {
        if (local_40 == 0) {
          iVar5 = iVar5 + 1;
        }
        uVar4 = uVar4 + 1;
      }
      iVar6 = iVar5;
      if (iVar1 != 0) goto LAB_6807d862;
    }
    else {
      for (; uVar4 < *(uint *)(param_1 + 0xaa134); uVar4 = uVar4 + 1) {
        iVar1 = FUN_6807bf90(param_1,uVar4,&local_40,&local_3c);
        if (iVar1 != 0) goto LAB_6807d862;
        if (local_40 == 0) {
          iVar5 = iVar5 + 1;
        }
      }
      do {
        iVar1 = FUN_6807bf90(param_1,uVar4,&local_40,&local_3c);
        if (iVar1 != 0) goto LAB_6807d862;
        uVar2 = *(uint *)(param_1 + 0xaa130);
        uVar3 = uVar4 - *(int *)(param_1 + 0xaa134);
        if (uVar3 == uVar2 * (uVar3 / uVar2)) {
          local_38 = 1;
        }
        if (local_40 == 0) {
          iVar5 = iVar5 + 1;
        }
        else {
          local_38 = 0;
        }
        uVar4 = uVar4 + 1;
        uVar3 = uVar4 - *(int *)(param_1 + 0xaa134);
        if ((uVar3 == uVar2 * (uVar3 / uVar2)) && (local_38 != 0)) {
          iVar6 = iVar6 + 1;
        }
      } while (uVar4 <= *(int *)(param_1 + 0x48) + 1U);
    }
    *local_2c = iVar5;
    *param_3 = iVar6;
  }
  else {
LAB_6807d862:
    *local_2c = -1;
    *param_3 = -1;
  }
  return;
}

