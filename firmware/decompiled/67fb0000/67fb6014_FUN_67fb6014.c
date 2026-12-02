// FUN_67fb6014 @ 0x67fb6014 (196 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fb6014(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  puVar2 = _DAT_67fb63d4;
  if ((param_1[1] & 0xffffffbe) != 0) {
    return -0xb;
  }
  if ((int)param_1[2] < 0) {
    return -0x11;
  }
  if ((int)param_1[3] < 0) {
    return -0x11;
  }
  if (((0 < *_DAT_67fb63d0) - 1 & *_DAT_67fb63d4) == 0) {
    return -0x19;
  }
  iVar3 = FUN_67fa8ec4();
  piVar1 = _DAT_67fb63cc;
  piVar4 = (int *)*_DAT_67fb63cc;
  if (piVar4 != _DAT_67fb63cc) {
    *_DAT_67fb63cc = *piVar4;
    *(int **)(*piVar4 + 4) = piVar1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar4;
      iVar5 = ((int)piVar4 - (int)(piVar1 + 2)) / 0x2c + 1;
      piVar4[1] = (int)piVar4;
      piVar4[2] = iVar5;
      piVar4[3] = *param_1;
      piVar4[4] = param_1[1];
      piVar4[5] = (int)(piVar4 + 5);
      piVar4[6] = (int)(piVar4 + 5);
      piVar4[7] = param_1[2];
      piVar4[8] = param_1[3];
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar4 + 9,param_1 + 4,8);
      }
      goto LAB_67fb60ac;
    }
  }
  iVar5 = -0x22;
LAB_67fb60ac:
  if (((iVar3 == 0) && (*puVar2 != *_DAT_67fb63d8)) && (*_DAT_67fb63dc == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar3);
  DataSynchronizationBarrier(0xf);
  return iVar5;
}

