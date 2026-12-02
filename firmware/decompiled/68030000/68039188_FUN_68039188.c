// FUN_68039188 @ 0x68039188 (68 bytes)

undefined4 FUN_68039188(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_6815b4b0(param_1 + 0xe);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0xe0))(param_1,param_2,param_3), iVar1 == 0))
  {
    if (param_2 != 0) {
      return 0;
    }
    uVar2 = FUN_6809f9e0(0x2a);
    FUN_6815b890(param_1 + 0xe,param_3,uVar2);
  }
  return 1;
}

