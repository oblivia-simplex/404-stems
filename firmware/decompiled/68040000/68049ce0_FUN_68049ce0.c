// FUN_68049ce0 @ 0x68049ce0 (50 bytes)

undefined4 FUN_68049ce0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == 0) && (iVar1 = FUN_68093ee0(), iVar1 == 0)) {
    if (-1 < param_3) {
      (**(code **)(*param_1 + 0x18))(param_1,0x40);
      return 0;
    }
    (**(code **)(*param_1 + 0x18))(param_1,0x3f);
    return 0;
  }
  return 0;
}

