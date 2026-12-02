// FUN_67fac422 @ 0x67fac422 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fac422(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  if ((param_2[1] == 0) || (0x10 < (byte)param_2[1])) {
    uVar1 = 0xffffffef;
    FUN_67fb277e(1,_DAT_67fac4c0,0,2,1,0xffffffef,1,0x1702,_DAT_67fac4c0 + -4,param_1 + 0x6c);
  }
  else {
    uVar1 = 0xffffffc7;
    if (*param_2 == '\x01') {
      if (*(int *)(param_1 + 0xa0) << 6 < 0) {
        return 0xffffffc7;
      }
    }
    else if ((*param_2 == '\x03') && (-1 < *(int *)(param_1 + 0xa0) << 6)) {
      return 0xffffffc7;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x18) < 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

