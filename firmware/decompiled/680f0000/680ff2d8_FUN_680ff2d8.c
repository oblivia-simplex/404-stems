// FUN_680ff2d8 @ 0x680ff2d8 (36 bytes)

undefined4 FUN_680ff2d8(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x30) + 0x14))();
  FUN_6809ee60();
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  return 1;
}

