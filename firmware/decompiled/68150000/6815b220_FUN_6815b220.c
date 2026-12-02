// FUN_6815b220 @ 0x6815b220 (196 bytes)

void FUN_6815b220(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short local_1c;
  short local_1a;
  
  iVar1 = FUN_68096e20(0x80591b24);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = param_1[0x2ea];
  param_1[0x2ea] = iVar1 + -0x32;
  if (iVar1 < 0x33) {
    iVar1 = param_1[3];
    param_1[0x2ea] = 100;
    if (iVar1 < 1) goto LAB_6815b2ac;
    iVar3 = 0;
    do {
      if ((int *)param_1[iVar3 + 0xe7] != (int *)0x0) {
        (**(code **)(*(int *)param_1[iVar3 + 0xe7] + 0x80))();
        iVar1 = param_1[3];
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  else {
    iVar1 = param_1[3];
  }
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      iVar2 = param_1[iVar3 + 0xe7];
      if (iVar2 != 0) {
        param_1[0x319] = iVar3;
        FUN_68039618(iVar2,0x32);
        iVar1 = param_1[3];
        param_1[0x319] = -1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
LAB_6815b2ac:
  FUN_6815ae10(param_1,1);
  iVar1 = FUN_6805b6c0(param_1 + 5,&local_1c);
  if (iVar1 != 0) {
    do {
      if (local_1c == 2) {
        (**(code **)(*param_1 + 0xc))(param_1,(int)local_1a);
      }
      iVar1 = FUN_6805b6c0(param_1 + 5,&local_1c);
    } while (iVar1 != 0);
  }
  return;
}

