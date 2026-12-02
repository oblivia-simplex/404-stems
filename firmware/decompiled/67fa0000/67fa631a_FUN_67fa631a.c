// FUN_67fa631a @ 0x67fa631a (134 bytes)

undefined4 FUN_67fa631a(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x18);
  piVar2 = piVar4;
  if (*(int *)(param_1 + 0x30) != param_2) {
    piVar2 = (int *)(param_2 + -8);
  }
  if ((piVar2[1] & 1U) == 0) {
    uVar3 = 0xffffffef;
  }
  else {
    piVar2[1] = piVar2[1] & 0xfffffffe;
    if ((*(byte *)(*piVar2 + 4) & 1) == 0) {
      FUN_67fb1b6e(*piVar2 + 8);
      FUN_67fb1bbe(*piVar2);
    }
    piVar1 = (int *)piVar2[1];
    if ((*(byte *)(piVar1 + 1) & 1) == 0) {
      if (piVar1 == piVar4) {
        piVar2 = *(int **)(param_1 + 0x30);
      }
      else {
        piVar2 = piVar1 + 2;
      }
      FUN_67fb1b6e(piVar2);
      FUN_67fb1bbe(*piVar1);
      piVar2 = piVar1;
    }
    if ((piVar2 == piVar4) || (*piVar2 == param_1 + 0x28)) {
      FUN_67fa6234(param_1,piVar2);
    }
    else {
      FUN_67fb1b16(param_1 + 0x14,piVar2);
    }
    uVar3 = 0;
  }
  return uVar3;
}

