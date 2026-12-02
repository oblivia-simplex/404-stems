// FUN_6815baa0 @ 0x6815baa0 (186 bytes)

void FUN_6815baa0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  short sStack_20;
  short sStack_1e;
  
  if (((((-1 < param_1[0x2e8]) &&
        (piVar3 = (int *)param_1[param_1[0x2e8] + 0xe7], piVar3 != (int *)0x0)) &&
       (param_1[0x318] <= piVar3[0x10])) &&
      (((**(code **)(*piVar3 + 0x30))(piVar3), *(char *)((int)piVar3 + 0x39) != '\0' &&
       (iVar1 = FUN_6805c518(param_1[param_1[0x2e8] + 0xe7]), -1 < *(short *)(iVar1 + 2))))) &&
     (0 < param_1[3])) {
    iVar4 = 0;
    do {
      piVar3 = (int *)param_1[iVar4 + 0xe7];
      if ((piVar3 != (int *)0x0) && (iVar2 = FUN_6805a458(piVar3,iVar1), iVar2 != 0)) {
        (**(code **)(*piVar3 + 0x80))(piVar3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[3]);
  }
  iVar1 = FUN_6805b6c0(param_1 + 5,&sStack_20);
  while (iVar1 != 0) {
    if (sStack_20 == 2) {
      (**(code **)(*param_1 + 0xc))(param_1,(int)sStack_1e);
    }
    iVar1 = FUN_6805b6c0(param_1 + 5,&sStack_20);
  }
  return;
}

