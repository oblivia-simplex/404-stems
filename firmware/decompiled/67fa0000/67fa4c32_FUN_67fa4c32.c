// FUN_67fa4c32 @ 0x67fa4c32 (50 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa4c32(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 - 1U < 0x10) {
    iVar1 = _DAT_67fa5018 + param_1 * 0x40;
    if (*(int *)(iVar1 + -0x30) != 0) {
      if ((param_2 != 0) && ((*(uint *)(iVar1 + -0x24) & param_2) == 0)) {
        return 0xffffffe5;
      }
      *param_3 = iVar1 + -0x40;
      return 0;
    }
  }
  return 0xffffffee;
}

