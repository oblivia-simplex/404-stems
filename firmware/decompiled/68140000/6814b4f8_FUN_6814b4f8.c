// FUN_6814b4f8 @ 0x6814b4f8 (54 bytes)

undefined4 FUN_6814b4f8(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  if ((((*piVar1 != param_2) && (piVar1 = (int *)(param_1 + 8), *piVar1 != param_2)) &&
      (piVar1 = (int *)(param_1 + 0xc), *piVar1 != param_2)) &&
     (piVar1 = (int *)(param_1 + 0x10), *piVar1 != param_2)) {
    return 0;
  }
  *piVar1 = -1;
  return 1;
}

