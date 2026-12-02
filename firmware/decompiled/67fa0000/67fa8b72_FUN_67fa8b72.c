// FUN_67fa8b72 @ 0x67fa8b72 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa8b72(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1[1] & 0xffffffbe) == 0) {
    if (param_1[2] == 0) {
      iVar1 = -0x11;
    }
    else {
      iVar2 = FUN_67fa8ec4();
      puVar3 = (undefined4 *)func_0x67fa8e34(_DAT_67fa8e98 + -8);
      if (puVar3 == (undefined4 *)0x0) {
        iVar1 = -0x22;
      }
      else {
        *puVar3 = *param_1;
        puVar3[1] = param_1[1];
        puVar3[2] = param_1[2];
        puVar3[3] = 0;
        if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
          FUN_67fb3fdc(puVar3 + 9,param_1 + 3,8);
        }
        iVar1 = ((int)puVar3 - _DAT_67fa8eac) / 0x2c + 1;
      }
      if (((iVar2 == 0) && (*_DAT_67fa8ea0 != *_DAT_67fa8ea4)) && (*_DAT_67fa8ea8 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar2);
      DataSynchronizationBarrier(0xf);
    }
  }
  else {
    iVar1 = -0xb;
  }
  return iVar1;
}

