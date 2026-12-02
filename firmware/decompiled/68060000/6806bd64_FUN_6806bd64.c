// FUN_6806bd64 @ 0x6806bd64 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6806bd64(int param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  
  if (param_2 + _DAT_6806bdc0 == 0) {
    if ((param_3 != (uint *)0x0) && (param_4 == 4)) {
      *param_3 = (uint)(-1 < *(int *)(param_1 + 0xaa080) << 6);
      return 0;
    }
  }
  else if (((param_2 + _DAT_6806bdc0 == -0x3fffffff) && (param_3 != (uint *)0x0)) && (param_4 == 4))
  {
    if (*param_3 == 0) {
      uVar1 = *(uint *)(param_1 + 0xaa080) | 0x2000000;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xaa080) & 0xfdffffff;
    }
    *(uint *)(param_1 + 0xaa080) = uVar1;
    return 0;
  }
  return 10;
}

