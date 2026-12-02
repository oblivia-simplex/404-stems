// FUN_680b2c50 @ 0x680b2c50 (68 bytes)

void FUN_680b2c50(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (0 < iVar1) {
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
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  iVar1 = FUN_68158c90();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x680b2c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
    return;
  }
  return;
}

