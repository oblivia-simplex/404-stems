// FUN_680eb890 @ 0x680eb890 (46 bytes)

undefined4 FUN_680eb890(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x67ffb880();
  if ((iVar1 == 0) && (iVar1 = func_0x67ffb878(), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 4);
    (**(code **)(**(int **)(iVar1 + 0x30) + 0xc))();
    *(int **)(iVar1 + 0x30) = (int *)(iVar1 + 0x18);
    (**(code **)(*(int *)(iVar1 + 0x18) + 8))();
    return 1;
  }
  return 0;
}

