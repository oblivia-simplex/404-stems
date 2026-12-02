// FUN_680f3058 @ 0x680f3058 (80 bytes)

undefined4 FUN_680f3058(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x680ebbb0(0x80591a7c,2,0);
  if ((param_2 == 0) && (iVar1 = FUN_68093ee0(param_1), iVar1 == 0)) {
    iVar1 = FUN_6809f9e0(0x21);
    if (param_3 < 0) {
      if (iVar1 != 0) {
        iVar1 = *param_1;
        uVar2 = 0x3f;
        goto LAB_680f30a0;
      }
    }
    else if (iVar1 != 0) {
      iVar1 = *param_1;
      uVar2 = 0x40;
LAB_680f30a0:
      (**(code **)(iVar1 + 0x18))(param_1,uVar2);
      return 0;
    }
  }
  return 0;
}

