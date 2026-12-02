// FUN_680ff348 @ 0x680ff348 (44 bytes)

undefined4 FUN_680ff348(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar1 + 0x30) + 0xc))();
  *(int **)(iVar1 + 0x30) = (int *)(iVar1 + 8);
  (**(code **)(*(int *)(iVar1 + 8) + 8))();
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1eb0) + 0x74))();
  return 1;
}

