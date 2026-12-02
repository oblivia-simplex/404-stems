// FUN_67ffa72c @ 0x67ffa72c (50 bytes)

int FUN_67ffa72c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_680564de();
    if ((iVar1 != 1) || (iVar2 = FUN_68056786(param_1), iVar2 == 0)) {
                    /* "HW$" */
      *DAT_67ffa9b4 = *DAT_67ffa9b4 | 2;
    }
    return iVar2;
  }
  return -0x1e;
}

