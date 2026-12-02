// FUN_680eb838 @ 0x680eb838 (50 bytes)

void FUN_680eb838(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar2 + 0x30) + 0xc))();
  *(int **)(iVar2 + 0x30) = (int *)(iVar2 + 0x28);
  (**(code **)(*(int *)(iVar2 + 0x28) + 8))();
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1ea4) = param_2;
                    /* WARNING: Could not recover jumptable at 0x680eb868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2);
  return;
}

