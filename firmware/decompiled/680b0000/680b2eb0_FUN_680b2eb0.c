// FUN_680b2eb0 @ 0x680b2eb0 (44 bytes)

void FUN_680b2eb0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 < 1) {
    return;
  }
  piVar2 = (int *)(param_1 + 0x10);
  iVar3 = 0;
  do {
    if (*piVar2 != 0) {
      FUN_68086860();
      iVar1 = *(int *)(param_1 + 0x1c);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 3;
  } while (iVar3 < iVar1);
  return;
}

