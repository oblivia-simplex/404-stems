// FUN_680bd3b0 @ 0x680bd3b0 (462 bytes)

void FUN_680bd3b0(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  cVar1 = DAT_80591b5c;
  if (param_3 == 3) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (cVar1 == '\0') {
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar2 == 0) {
        prj_set_param(0x82e2cd08,0x69,param_2,uVar3);
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar5 = 0x69;
      }
      else {
        prj_set_param(0x82e2cd08,0x78,param_2,uVar3);
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar5 = 0x78;
      }
    }
    else {
      if (iVar2 != 0) {
        return;
      }
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      prj_set_param(0x82e2cd08,0x8a,param_2,uVar3);
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      uVar5 = 0x8a;
    }
    goto LAB_680bd57e;
  }
  if (param_3 == 2) {
    if (DAT_80591b5c != '\0') {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        return;
      }
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      prj_set_param(0x82e2cd08,0x8b,param_2,uVar3);
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      uVar5 = 0x8b;
      goto LAB_680bd57e;
    }
    iVar2 = prm_get(&DAT_82e009d0,0x77,0xffffffff);
    iVar4 = FUN_6809f9e0(0x2a);
    if (iVar2 != 1) {
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar4 == 0) {
        prj_set_param(0x82e2cd08,0x73,param_2,uVar3);
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar5 = 0x73;
      }
      else {
        prj_set_param(0x82e2cd08,0x74,param_2,uVar3);
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        uVar5 = 0x74;
      }
      goto LAB_680bd57e;
    }
    if (iVar4 != 0) {
      return;
    }
  }
  else {
    if (param_3 != 1) {
      return;
    }
    if (DAT_80591b5c != '\0') {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        return;
      }
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      prj_set_param(0x82e2cd08,0x8c,param_2,uVar3);
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      uVar5 = 0x8c;
      goto LAB_680bd57e;
    }
  }
  uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
  prj_set_param(0x82e2cd08,0x76,param_2,uVar3);
  uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
  uVar5 = 0x76;
LAB_680bd57e:
  FUN_6805df20(param_1,uVar5,param_2,uVar3);
  return;
}

