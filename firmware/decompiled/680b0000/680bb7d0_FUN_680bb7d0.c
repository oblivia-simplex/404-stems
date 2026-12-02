// FUN_680bb7d0 @ 0x680bb7d0 (218 bytes)

undefined4 FUN_680bb7d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  if (param_2 == 3) {
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    prj_set_param(0x82e2cd08,0x7f,param_3,uVar2);
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    uVar3 = 0x7f;
  }
  else if (param_2 == 2) {
    iVar1 = (int)((longlong)(param_3 * 100) * -0x7efdfbf7 +
                  ((ulonglong)(uint)(param_3 * 100) << 0x20) >> 0x20);
    param_3 = (iVar1 >> 6) - (iVar1 >> 0x1f);
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    prj_set_param(0x82e2cd08,0x7e,param_3,uVar2);
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    uVar3 = 0x7e;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    prj_set_param(0x82e2cd08,0x7d,param_3,uVar2);
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    uVar3 = 0x7d;
  }
  FUN_680bb8b0(param_1,uVar3,param_3,uVar2);
  (**(code **)(*param_1 + 0xcc))(param_1);
  return 1;
}

