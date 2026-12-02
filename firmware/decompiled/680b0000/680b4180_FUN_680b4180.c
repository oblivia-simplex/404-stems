// FUN_680b4180 @ 0x680b4180 (190 bytes)

int FUN_680b4180(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_134 [256];
  undefined1 auStack_34 [16];
  
  iVar4 = 0;
  iVar2 = 0;
  do {
    while (cVar1 = *(char *)(param_4 + iVar4), cVar1 == '\n' || cVar1 == '\r') {
      iVar3 = *param_1;
      acStack_134[iVar2] = '\0';
      (**(code **)(iVar3 + 0x138))(param_1,auStack_34,param_1[6],acStack_134);
      iVar2 = FUN_6809b1f0(auStack_34);
      (**(code **)(*param_1 + 0x128))(param_1,(param_2 + 1) - iVar2,param_3,acStack_134);
      param_3 = param_3 + *(char *)(param_1[8] + 0xd);
      iVar2 = 0;
      iVar4 = iVar4 + 1;
      if (iVar4 == 0xff) {
        return param_2;
      }
    }
    if (cVar1 == '\0') {
      if (iVar2 == 0) {
        return param_2;
      }
      iVar4 = *param_1;
      acStack_134[iVar2] = '\0';
      (**(code **)(iVar4 + 0x138))(param_1,auStack_34,param_1[6],acStack_134);
      iVar2 = FUN_6809b1f0(auStack_34);
      (**(code **)(*param_1 + 0x128))(param_1,(param_2 + 1) - iVar2,param_3,acStack_134);
      return param_2;
    }
    acStack_134[iVar2] = cVar1;
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar4 != 0xff);
  return param_2;
}

