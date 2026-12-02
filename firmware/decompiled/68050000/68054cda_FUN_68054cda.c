// FUN_68054cda @ 0x68054cda (38 bytes)

undefined4 FUN_68054cda(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (((param_2 != 0) && (piVar2 = *(int **)(param_2 + 4), piVar2 != (int *)0x0)) &&
     (param_1 != (int *)0x0)) {
    *param_1 = (int)piVar2;
    if (*piVar2 != *DAT_68054d00) {
      uVar1 = 0xfffffff7;
    }
    return uVar1;
  }
  return 0xfffffffd;
}

