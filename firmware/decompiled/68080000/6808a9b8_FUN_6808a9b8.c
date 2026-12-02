// FUN_6808a9b8 @ 0x6808a9b8 (104 bytes)

undefined4 FUN_6808a9b8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 4);
  *(int **)(param_1 + 8) = piVar1;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*piVar1 == param_2) {
    iVar5 = piVar1[1];
    thunk_FUN_680a8768();
    *(int *)(param_1 + 4) = iVar5;
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
    return 1;
  }
  do {
    piVar4 = (int *)piVar1[1];
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    piVar2 = piVar4;
    piVar3 = piVar1;
    if (*piVar4 == param_2) break;
    piVar1 = (int *)piVar4[1];
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    piVar2 = piVar1;
    piVar3 = piVar4;
    if (*piVar1 == param_2) break;
    piVar4 = (int *)piVar1[1];
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    piVar2 = piVar4;
    piVar3 = piVar1;
    if (*piVar4 == param_2) break;
    piVar1 = (int *)piVar4[1];
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    piVar2 = piVar1;
    piVar3 = piVar4;
  } while (*piVar1 != param_2);
  piVar3[1] = piVar2[1];
  thunk_FUN_680a8768();
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
  return 1;
}

