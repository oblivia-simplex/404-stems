// FUN_67fb56b0 @ 0x67fb56b0 (66 bytes)

void FUN_67fb56b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)func_0x67fb5084();
  piVar2 = piVar1;
  while (piVar3 = piVar2, piVar2 = (int *)*piVar3, piVar2 != (int *)0x0) {
    if ((param_1 == 0) || (piVar2[3] == param_1)) {
      *piVar3 = *piVar2;
      iVar4 = *piVar1;
      (*(code *)piVar2[2])(piVar2[1]);
      thunk_EXT_FUN_800e2ca8(piVar2);
      piVar2 = piVar1;
      if (*piVar1 == iVar4) {
        piVar2 = piVar3;
      }
    }
  }
  return;
}

