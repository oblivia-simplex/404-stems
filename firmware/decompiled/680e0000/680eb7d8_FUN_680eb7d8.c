// FUN_680eb7d8 @ 0x680eb7d8 (44 bytes)

void FUN_680eb7d8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar2 + 0x30) + 0xc))();
  *(int **)(iVar2 + 0x30) = (int *)(iVar2 + 0x28);
  (**(code **)(*(int *)(iVar2 + 0x28) + 8))();
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
                    /* WARNING: Could not recover jumptable at 0x680eb802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_2);
  return;
}

