// FUN_67fa6ee8 @ 0x67fa6ee8 (88 bytes)

void FUN_67fa6ee8(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  
  bVar1 = *(byte *)(param_1 + 0x21);
  piVar2 = (int *)(param_1 + 0x68);
  bVar4 = bVar1;
  while (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0) {
    if (piVar3 == param_2) {
      *piVar2 = piVar3[7];
    }
    else {
      if ((*(byte *)(piVar3 + 4) & 3) == 2) {
        if ((int *)*piVar3 != piVar3) {
          bVar4 = *(byte *)(*piVar3 + 0x22);
        }
      }
      else if ((*(byte *)(piVar3 + 4) & 3) == 3) {
        bVar4 = *(byte *)(piVar3 + 5);
      }
      if (bVar4 < bVar1) {
        bVar1 = bVar4;
      }
      piVar2 = piVar3 + 7;
    }
  }
  if (*(byte *)(param_1 + 0x22) != bVar1) {
    FUN_67fb1ede();
    return;
  }
  return;
}

