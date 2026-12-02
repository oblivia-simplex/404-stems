// FUN_67fa5ad0 @ 0x67fa5ad0 (138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa5ad0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1[1] & 0xffffffbc) != 0) {
    return -0xb;
  }
  iVar2 = FUN_67fa8ec4();
  piVar1 = _DAT_67fa5dd0;
  piVar3 = (int *)*_DAT_67fa5dd0;
  if (piVar3 != _DAT_67fa5dd0) {
    *_DAT_67fa5dd0 = *piVar3;
    *(int **)(*piVar3 + 4) = piVar1;
    piVar1 = _DAT_67fa5dd0;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)piVar3;
      iVar4 = ((int)piVar3 - (int)(piVar1 + 2)) / 0x24 + 1;
      piVar3[1] = (int)piVar3;
      piVar3[2] = iVar4;
      piVar3[3] = *param_1;
      piVar3[4] = param_1[1];
      piVar3[5] = 0;
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar3 + 7,param_1 + 2,8);
      }
      goto LAB_67fa5b2c;
    }
  }
  iVar4 = -0x22;
LAB_67fa5b2c:
  if (((iVar2 == 0) && (*_DAT_67fa5dd4 != *_DAT_67fa5dd8)) && (*_DAT_67fa5ddc == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return iVar4;
}

