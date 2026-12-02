// FUN_67fb1ad4 @ 0x67fb1ad4 (66 bytes)

int * FUN_67fb1ad4(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_1 + 3;
  piVar2 = piVar1;
  if ((int)(*param_1 + ((uint)(*param_1 >> 0x1f) >> 0x1e)) >> 2 < param_2) {
    iVar3 = 0;
    do {
      piVar2 = (int *)piVar2[1];
      if (piVar2 == piVar1) {
        if (iVar3 < param_2) {
          return piVar2;
        }
        goto LAB_67fb1b04;
      }
      iVar3 = piVar2[3];
    } while (param_2 < iVar3);
    if (param_2 <= iVar3) {
      return piVar2;
    }
LAB_67fb1b04:
    piVar2 = (int *)*piVar2;
  }
  else {
    do {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) {
        return piVar2;
      }
    } while (piVar2[3] < param_2);
  }
  return piVar2;
}

