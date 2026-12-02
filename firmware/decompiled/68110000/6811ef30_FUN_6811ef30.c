// FUN_6811ef30 @ 0x6811ef30 (36 bytes)

void FUN_6811ef30(int param_1)

{
  int iVar1;
  
  thunk_EXT_FUN_0000408c(0x38);
  iVar1 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar1 + 0x30) + 0xc))();
  *(int **)(iVar1 + 0x30) = (int *)(iVar1 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x6811ef52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0x10) + 8))();
  return;
}

