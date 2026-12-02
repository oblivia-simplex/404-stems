// FUN_680b4bb8 @ 0x680b4bb8 (658 bytes)

void FUN_680b4bb8(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_34;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar1 < 0) {
    return;
  }
  if (param_5 < param_4) {
    if (param_4 != 0) {
      if (-1 < param_4) {
        iVar5 = -1;
        iVar3 = 0;
        iVar4 = 1;
        iVar1 = param_4;
        iVar7 = param_4;
        iStack_34 = param_2;
        do {
          iVar2 = (iVar1 * param_5) / param_4;
          iVar8 = iVar3 / param_4 + param_3;
          (**(code **)(*param_1 + 0x3c))(param_1,iVar1 + param_2,iVar8);
          iVar6 = param_3 - iVar3 / param_4;
          (**(code **)(*param_1 + 0x3c))(param_1,iVar1 + param_2,iVar6);
          (**(code **)(*param_1 + 0x3c))(param_1,param_2 - iVar1,iVar8);
          (**(code **)(*param_1 + 0x3c))(param_1,param_2 - iVar1,iVar6);
          iVar6 = param_2 + iVar5 + 1;
          iVar8 = iVar2 + param_3;
          (**(code **)(*param_1 + 0x3c))(param_1,iVar6,iVar8);
          iVar2 = param_3 - iVar2;
          (**(code **)(*param_1 + 0x3c))(param_1,iVar6,iVar2);
          (**(code **)(*param_1 + 0x3c))(param_1,iStack_34,iVar8);
          (**(code **)(*param_1 + 0x3c))(param_1,iStack_34,iVar2);
          iVar2 = iVar7 + iVar4;
          if (iVar2 < 0) {
            iVar7 = iVar7 + iVar1 * 2 + -2;
          }
          iVar1 = iVar1 + (iVar2 >> 0x1f);
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + iVar4;
          iVar3 = iVar3 + param_5;
          iVar4 = iVar4 + -2;
          iStack_34 = iStack_34 + -1;
        } while (iVar5 < iVar1);
      }
      goto LAB_680b4e2a;
    }
  }
  else if (param_5 != 0) {
    if (-1 < param_5) {
      iVar5 = -1;
      iVar4 = 0;
      iVar2 = 1;
      iVar1 = param_5;
      iVar7 = param_5;
      iVar3 = param_3;
      do {
        iVar8 = (iVar1 * param_4) / param_5;
        iVar6 = iVar8 + param_2;
        iVar9 = iVar5 + param_3 + 1;
        (**(code **)(*param_1 + 0x3c))(param_1,iVar6,iVar9);
        (**(code **)(*param_1 + 0x3c))(param_1,iVar6,iVar3);
        iVar8 = param_2 - iVar8;
        (**(code **)(*param_1 + 0x3c))(param_1,iVar8,iVar9);
        (**(code **)(*param_1 + 0x3c))(param_1,iVar8,iVar3);
        iVar6 = iVar4 / param_5 + param_2;
        (**(code **)(*param_1 + 0x3c))(param_1,iVar6,iVar1 + param_3);
        (**(code **)(*param_1 + 0x3c))(param_1,iVar6,param_3 - iVar1);
        iVar6 = param_2 - iVar4 / param_5;
        (**(code **)(*param_1 + 0x3c))(param_1,iVar6,iVar1 + param_3);
        (**(code **)(*param_1 + 0x3c))(param_1,iVar6,param_3 - iVar1);
        iVar6 = iVar7 + iVar2;
        if (iVar6 < 0) {
          iVar7 = iVar7 + iVar1 * 2 + -2;
        }
        iVar1 = iVar1 + (iVar6 >> 0x1f);
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + iVar2;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + param_4;
        iVar2 = iVar2 + -2;
      } while (iVar5 < iVar1);
    }
    goto LAB_680b4e2a;
  }
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3);
LAB_680b4e2a:
  (**(code **)(*param_1 + 0x14c))
            (param_1,param_2 - param_4,param_3 - param_5,param_4 + param_2,param_5 + param_3);
  return;
}

