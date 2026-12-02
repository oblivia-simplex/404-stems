// FUN_680b33c8 @ 0x680b33c8 (108 bytes)

int FUN_680b33c8(int *param_1,int param_2,int param_3,short param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar2 = func_0x68003b18(param_5,(int)param_4);
  if (iVar2 != 0) {
    sVar1 = *(short *)(iVar2 + 4);
    (**(code **)(*param_1 + 100))(param_1,param_2,param_3);
    return (int)sVar1;
  }
  iStack_1c = *(char *)(param_5 + 0xc) + param_2 + -1;
  iStack_18 = *(char *)(param_5 + 0xd) + param_3 + -1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  (**(code **)(*param_1 + 0xc4))(param_1,&iStack_24);
  (**(code **)(*param_1 + 0xbc))(param_1,&iStack_24);
  return (int)*(char *)(param_5 + 0xc);
}

