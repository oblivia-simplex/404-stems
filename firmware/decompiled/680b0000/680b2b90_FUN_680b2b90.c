// FUN_680b2b90 @ 0x680b2b90 (58 bytes)

void FUN_680b2b90(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_68056318();
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
    }
    FUN_68056318(param_1);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  iVar1 = FUN_68158c90();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x680b2bc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
    return;
  }
  return;
}

