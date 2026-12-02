// FUN_680ff178 @ 0x680ff178 (96 bytes)

undefined4 FUN_680ff178(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x30) + 0x14))();
  FUN_6809ee60();
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1eb0) + 0x54))();
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  uRam82e0d744 = 1;
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  iVar2 = *(int *)(param_1 + 4);
  uRam82e0d744 = 0;
  (**(code **)(**(int **)(iVar2 + 0x30) + 0x10))();
  (**(code **)(**(int **)(iVar2 + 0x1eb0) + 0x74))();
  FUN_6809ee60();
  func_0x6801c848();
  return 1;
}

