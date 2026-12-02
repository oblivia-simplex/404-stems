// FUN_6802dc70 @ 0x6802dc70 (40 bytes)

undefined4 FUN_6802dc70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x3c))();
  (**(code **)(**(int **)(param_1 + 0x1eb0) + 0x40))(*(int **)(param_1 + 0x1eb0));
  *(undefined4 *)(param_1 + 0x1ea0) = 0;
  return uVar1;
}

