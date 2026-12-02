// FUN_680b35f8 @ 0x680b35f8 (124 bytes)

void FUN_680b35f8(int *param_1,int *param_2)

{
  int iVar1;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (-1 < iVar1) {
    iStack_1c = param_2[2];
    iStack_18 = param_2[3];
    iStack_24 = *param_2;
    iStack_20 = param_2[1];
    iVar1 = (**(code **)(*param_1 + 0x188))(param_1,&iStack_24);
    if ((((iVar1 != 0) && (param_1[2] <= iStack_1c)) && (iStack_24 <= param_1[4])) &&
       ((param_1[3] <= iStack_18 && (iStack_20 <= param_1[5])))) {
      FUN_68086f40(&iStack_24,param_1 + 2);
      (**(code **)(*param_1 + 0x180))(param_1,iStack_24,iStack_20,iStack_1c,iStack_18);
      FUN_68087780(param_1[1],&iStack_24);
    }
  }
  return;
}

