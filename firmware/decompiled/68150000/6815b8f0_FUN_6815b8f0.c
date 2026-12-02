// FUN_6815b8f0 @ 0x6815b8f0 (62 bytes)

void FUN_6815b8f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 < 1) {
    return;
  }
  iVar3 = 0;
  do {
    piVar1 = *(int **)(param_1 + 0x39c + iVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x88))(piVar1,param_2,param_3);
      iVar2 = *(int *)(param_1 + 0xc);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar2);
  return;
}

