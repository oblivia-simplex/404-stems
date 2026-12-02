// FUN_68125f88 @ 0x68125f88 (28 bytes)

undefined4 FUN_68125f88(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar1 + 0x30) + 0xc))();
  *(int **)(iVar1 + 0x30) = (int *)(iVar1 + 8);
  (**(code **)(*(int *)(iVar1 + 8) + 8))();
  return 0;
}

