// FUN_6815b588 @ 0x6815b588 (204 bytes)

int FUN_6815b588(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar2 = *(int *)(param_1 + 4);
  if (-1 < *(int *)(param_1 + 0xc68)) {
    iVar2 = *(int *)(param_1 + 0xc68);
  }
  if ((iVar2 < 0) || (piVar6 = *(int **)(param_1 + iVar2 * 4 + 0x39c), piVar6 == (int *)0x0)) {
    return 0;
  }
  if (piVar6[0x10] < *(int *)(param_1 + 0xc60)) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar6 + 0x4c))(piVar6,param_2);
  if ((iVar2 == 0) && (-1 < *(int *)(param_1 + 0xc68))) {
    if ((0x13 < param_2 - 0x3dU) && (param_2 != 0x31 && param_2 != 0x22)) {
      iVar2 = 0;
      cVar1 = *(char *)((int)piVar6 + 0x39);
      goto joined_r0x6815b64e;
    }
    iVar2 = 1;
  }
  cVar1 = *(char *)((int)piVar6 + 0x39);
joined_r0x6815b64e:
  if (((cVar1 != '\0') && (iVar3 = FUN_6805c518(piVar6), -1 < *(short *)(iVar3 + 2))) &&
     (0 < *(int *)(param_1 + 0xc))) {
    iVar5 = 0;
    do {
      piVar6 = *(int **)(param_1 + 0x39c + iVar5 * 4);
      if ((piVar6 != (int *)0x0) && (iVar4 = FUN_6805a458(piVar6,iVar3), iVar4 != 0)) {
        (**(code **)(*piVar6 + 0x80))(piVar6);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0xc));
  }
  return iVar2;
}

