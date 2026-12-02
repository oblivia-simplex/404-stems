// FUN_680cb2e0 @ 0x680cb2e0 (100 bytes)

undefined4 FUN_680cb2e0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_6809f9e0(0x10);
  if ((iVar1 != 0) || (iVar1 = FUN_68093ee0(param_1), iVar1 != 0)) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  if (param_2 != 1) {
    return 0;
  }
  if ((char)param_1[0x69c] == '\0') {
    prm_set(&DAT_82e009d0,0xb,param_3 < 0x40,0xffffffff);
    (**(code **)(*param_1 + 0xcc))(param_1);
    return 1;
  }
  return 1;
}

