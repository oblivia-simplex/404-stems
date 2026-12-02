// FUN_680b4298 @ 0x680b4298 (286 bytes)

void FUN_680b4298(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_2c;
  
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar2) {
    if (-1 < param_4) {
      iVar5 = 0;
      uStack_2c = param_4 * -2 + 3;
      iVar3 = 6;
      iVar2 = param_4;
      iVar6 = 0;
      do {
        (**(code **)(*param_1 + 0x3c))(param_1,param_2 + iVar6,iVar2 + param_3);
        (**(code **)(*param_1 + 0x3c))(param_1,param_2 + iVar6,param_3 - iVar2);
        (**(code **)(*param_1 + 0x3c))(param_1,param_2 + iVar5,iVar2 + param_3);
        (**(code **)(*param_1 + 0x3c))(param_1,param_2 + iVar5,param_3 - iVar2);
        (**(code **)(*param_1 + 0x3c))(param_1,iVar2 + param_2,iVar6 + param_3);
        (**(code **)(*param_1 + 0x3c))(param_1,iVar2 + param_2,param_3 + iVar5);
        (**(code **)(*param_1 + 0x3c))(param_1,param_2 - iVar2,iVar6 + param_3);
        (**(code **)(*param_1 + 0x3c))(param_1,param_2 - iVar2,param_3 + iVar5);
        if (uStack_2c < 1) {
          uStack_2c = uStack_2c + iVar3;
        }
        else {
          iVar4 = iVar6 - iVar2;
          iVar2 = iVar2 + -1;
          uStack_2c = uStack_2c + iVar4 * 4 + 10;
        }
        iVar3 = iVar3 + 4;
        iVar5 = iVar5 + -1;
        bVar1 = iVar6 < iVar2;
        iVar6 = iVar6 + 1;
      } while (bVar1);
    }
    (**(code **)(*param_1 + 0x14c))
              (param_1,param_2 - param_4,param_3 - param_4,param_2 + param_4,param_4 + param_3);
  }
  return;
}

