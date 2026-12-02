// FUN_67fb1c54 @ 0x67fb1c54 (86 bytes)

void FUN_67fb1c54(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = FUN_67fa8ec4();
  *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 0xfffffffe;
  piVar3 = (int *)(param_1 + -8);
  if ((*(byte *)(*piVar3 + 4) & 1) == 0) {
    FUN_67fb1b6e(*piVar3 + 8);
    FUN_67fb1bbe(*piVar3);
  }
  piVar2 = *(int **)(param_1 + -4);
  if ((*(byte *)(piVar2 + 1) & 1) == 0) {
    FUN_67fb1b6e(piVar2 + 2);
    FUN_67fb1bbe(*piVar2);
    piVar3 = piVar2;
  }
  FUN_67fb1b16(*DAT_67fb1d28,piVar3);
  FUN_67fa8ed2(uVar1);
  return;
}

