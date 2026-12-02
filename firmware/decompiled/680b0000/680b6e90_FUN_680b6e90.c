// FUN_680b6e90 @ 0x680b6e90 (246 bytes)

void FUN_680b6e90(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_2c;
  
  if (-1 < param_4) {
    local_2c = param_4 * -2 + 3;
    iVar2 = 6;
    iVar4 = 0;
    iVar5 = 0;
    do {
      (**(code **)(*param_1 + 0x78))(param_1,param_2 + iVar5,param_4 + param_3);
      (**(code **)(*param_1 + 0x78))(param_1,param_2 + iVar5,param_3 - param_4);
      (**(code **)(*param_1 + 0x78))(param_1,param_2 + iVar4,param_4 + param_3);
      (**(code **)(*param_1 + 0x78))(param_1,param_2 + iVar4,param_3 - param_4);
      (**(code **)(*param_1 + 0x78))(param_1,param_4 + param_2,iVar5 + param_3);
      (**(code **)(*param_1 + 0x78))(param_1,param_4 + param_2,param_3 + iVar4);
      (**(code **)(*param_1 + 0x78))(param_1,param_2 - param_4,iVar5 + param_3);
      (**(code **)(*param_1 + 0x78))(param_1,param_2 - param_4,param_3 + iVar4);
      if (local_2c < 1) {
        local_2c = local_2c + iVar2;
      }
      else {
        iVar3 = iVar5 - param_4;
        param_4 = param_4 + -1;
        local_2c = local_2c + iVar3 * 4 + 10;
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + -1;
      bVar1 = iVar5 < param_4;
      iVar5 = iVar5 + 1;
    } while (bVar1);
  }
  return;
}

