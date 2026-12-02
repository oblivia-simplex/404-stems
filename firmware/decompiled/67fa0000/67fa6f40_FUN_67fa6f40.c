// FUN_67fa6f40 @ 0x67fa6f40 (68 bytes)

void FUN_67fa6f40(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x68);
  while (piVar3 = piVar2, piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    piVar2 = (int *)piVar3[7];
    if (piVar1 == piVar3) {
      piVar3[6] = 0;
    }
    else {
      FUN_67fb20f4(piVar1);
      piVar3[6] = (int)piVar1;
      piVar3[7] = piVar1[0x1a];
      piVar1[0x1a] = (int)piVar3;
      if (((~*(byte *)(piVar3 + 4) & 3) == 0) &&
         (*(byte *)(piVar3 + 5) < *(byte *)((int)piVar1 + 0x22))) {
        FUN_67fb1ede(piVar1);
      }
    }
  }
  return;
}

