// FUN_67ffa92c @ 0x67ffa92c (60 bytes)

int FUN_67ffa92c(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = DAT_67ffa9b4;
                    /* "HW$" */
  iVar3 = 0;
  if (-1 < (int)(*DAT_67ffa9b4 << 0xf)) {
    *DAT_67ffa9b4 = *DAT_67ffa9b4 & 0xfff9ffff;
    puVar1[1] = 0x200;
    iVar3 = FUN_680566a8(0);
    if (iVar3 == 0) {
      iVar2 = FUN_680564de();
      if (iVar2 == 1) {
        FUN_68058ae2(0);
      }
      *puVar1 = *puVar1 | 0x10000;
    }
  }
  return iVar3;
}

