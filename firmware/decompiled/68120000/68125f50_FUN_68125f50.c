// FUN_68125f50 @ 0x68125f50 (50 bytes)

void FUN_68125f50(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1eb0) + 0x50))();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar1 + 0x30) + 0xc))();
  *(int **)(iVar1 + 0x30) = (int *)(iVar1 + 0x20);
                    /* WARNING: Could not recover jumptable at 0x68125f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0x20) + 8))();
  return;
}

