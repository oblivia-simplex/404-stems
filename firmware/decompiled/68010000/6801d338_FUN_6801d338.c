// FUN_6801d338 @ 0x6801d338 (148 bytes)

undefined4 FUN_6801d338(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0x20 + -0x7fe561e0);
  if ((iVar1 != param_2) && (iVar1 = FUN_6809f9e0((int)(short)iVar1), iVar1 != 0)) {
    return 1;
  }
  param_1 = param_1 * 0x20;
  if ((*(int *)(param_1 + -0x7fe561dc) != param_2) &&
     (iVar1 = FUN_6809f9e0((int)(short)*(int *)(param_1 + -0x7fe561dc)), iVar1 != 0)) {
    return 1;
  }
  if (((((*(int *)(param_1 + -0x7fe561d8) == param_2) ||
        (iVar1 = FUN_6809f9e0((int)(short)*(int *)(param_1 + -0x7fe561d8)), iVar1 == 0)) &&
       ((*(int *)(param_1 + -0x7fe561d4) == param_2 ||
        (iVar1 = FUN_6809f9e0((int)(short)*(int *)(param_1 + -0x7fe561d4)), iVar1 == 0)))) &&
      ((((*(int *)(param_1 + -0x7fe561d0) == param_2 ||
         (iVar1 = FUN_6809f9e0((int)(short)*(int *)(param_1 + -0x7fe561d0)), iVar1 == 0)) &&
        ((*(int *)(param_1 + -0x7fe561cc) == param_2 ||
         (iVar1 = FUN_6809f9e0((int)(short)*(int *)(param_1 + -0x7fe561cc)), iVar1 == 0)))) &&
       ((*(int *)(param_1 + -0x7fe561c8) == param_2 ||
        (iVar1 = FUN_6809f9e0((int)(short)*(int *)(param_1 + -0x7fe561c8)), iVar1 == 0)))))) &&
     ((*(int *)(param_1 + -0x7fe561c4) == param_2 ||
      (iVar1 = FUN_6809f9e0((int)(short)*(int *)(param_1 + -0x7fe561c4)), iVar1 == 0)))) {
    return 0;
  }
  return 1;
}

