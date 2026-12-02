// FUN_67ffa7dc @ 0x67ffa7dc (34 bytes)

int FUN_67ffa7dc(int param_1)

{
  uint *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_680565a6();
    puVar1 = DAT_67ffa9b4;
    if (iVar2 == 0) {
                    /* "HW$" */
      *DAT_67ffa9b4 = *DAT_67ffa9b4 & 0xfffffffa;
      puVar1[1] = 0;
    }
    return iVar2;
  }
  return -0x1e;
}

