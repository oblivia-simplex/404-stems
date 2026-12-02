// FUN_6807c7dc @ 0x6807c7dc (284 bytes)

int FUN_6807c7dc(int param_1,uint param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_48 [3];
  int local_3c [2];
  int local_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  local_48[0] = 0;
  local_3c[0] = -1;
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  *param_5 = 0;
  local_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  iStack_28 = param_4;
  iVar3 = FUN_6807bfc2(uVar2,local_48,param_2);
  if (iVar3 != 0) {
    return iVar3;
  }
  *(undefined2 *)(local_48[0] + 2) = 0;
  uVar1 = param_2;
  iVar3 = local_48[0];
  do {
    uVar7 = uVar1;
    if (param_3 <= uVar7) goto LAB_6807c894;
    if (param_6 == 0) {
      iVar5 = FUN_6807bf90(uVar2,uVar7,local_3c,local_48);
      if (iVar5 == 0) {
        if (local_3c[0] == 0) goto LAB_6807c83e;
        iVar5 = 0x2a;
      }
    }
    else {
LAB_6807c83e:
      iVar5 = FUN_6807c3ce(local_34,uVar7,param_4,uVar7 + 1,local_48,1);
      if (iVar5 == 0) {
        *param_5 = *param_5 + 1;
        param_4 = param_4 + 1;
      }
    }
    if ((local_48[0] != iVar3) &&
       (iVar4 = FUN_6807c7c8(uVar2,iVar3), iVar3 = local_48[0], iVar5 == 0)) {
      iVar5 = iVar4;
    }
    uVar1 = uVar7 + 1;
  } while (iVar5 == 0);
  if ((iVar5 == 0x2a) && (param_2 < uVar7 + 1)) {
    uVar7 = uVar7 - 1;
    *param_5 = *param_5 + -1;
    param_4 = param_4 + -1;
LAB_6807c894:
    if (param_6 == 0) {
      iVar5 = FUN_6807bf90(uVar2,uVar7,local_3c,local_48);
      if (iVar5 != 0) goto LAB_6807c8e6;
      if (local_3c[0] != 0) {
        if (uVar7 <= param_2) {
          iVar5 = 0x2a;
          goto LAB_6807c8e6;
        }
        uVar7 = uVar7 - 1;
        *param_5 = *param_5 + -1;
        param_4 = param_4 + -1;
      }
    }
    uVar6 = FUN_6807e76c(uVar2);
    iVar5 = FUN_6807c3ce(local_34,uVar7,param_4,uVar6,local_48,1);
    if (iVar5 == 0) {
      *param_5 = *param_5 + 1;
    }
  }
LAB_6807c8e6:
  if ((local_48[0] != 0) && (iVar3 = FUN_6807c7c8(uVar2), iVar5 == 0)) {
    iVar5 = iVar3;
  }
  return iVar5;
}

