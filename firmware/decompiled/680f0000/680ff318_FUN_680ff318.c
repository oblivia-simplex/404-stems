// FUN_680ff318 @ 0x680ff318 (42 bytes)

undefined4 FUN_680ff318(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x30) + 0x14))();
  FUN_6809ee60();
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1ea4) = param_2;
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2);
  return 1;
}

