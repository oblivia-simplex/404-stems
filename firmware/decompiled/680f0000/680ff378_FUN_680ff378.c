// FUN_680ff378 @ 0x680ff378 (52 bytes)

undefined4 FUN_680ff378(int param_1)

{
  int iVar1;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x30) + 0x14))();
  FUN_6809ee60();
  iVar1 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar1 + 0x30) + 0x3c))();
  (**(code **)(**(int **)(iVar1 + 0x1eb0) + 0x40))();
  *(undefined4 *)(iVar1 + 0x1ea0) = 0;
  return 1;
}

