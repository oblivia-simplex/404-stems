// FUN_680eb870 @ 0x680eb870 (26 bytes)

undefined4 FUN_680eb870(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  (**(code **)(*(int *)piVar1[0xc] + 0xc))();
  piVar1[0xc] = (int)piVar1;
  (**(code **)(*piVar1 + 8))(piVar1);
  return 1;
}

