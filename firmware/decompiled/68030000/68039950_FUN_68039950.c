// FUN_68039950 @ 0x68039950 (74 bytes)

void FUN_68039950(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((char)param_1[0xd] != '\0') {
    *(undefined1 *)((int)param_1 + 0x95) = 1;
    (**(code **)(*param_1 + 0x1c))(param_1);
    iVar1 = FUN_680d3fe8(param_1 + 0x22,param_2,param_3);
    if ((iVar1 != 0) &&
       (iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,param_1[0x22],param_1[0x23]), iVar1 != 0)) {
      return;
    }
  }
  if (*(char *)((int)param_1 + 0x35) == '\0') {
    param_1[0x1f] = param_2;
    param_1[0x20] = param_3;
  }
  return;
}

