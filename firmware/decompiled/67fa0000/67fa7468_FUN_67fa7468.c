// FUN_67fa7468 @ 0x67fa7468 (166 bytes)

int FUN_67fa7468(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1[1] & 0xffffffbc) != 0) {
    return -0xb;
  }
  if ((((int)param_1[2] < 0) || ((int)param_1[3] < 1)) || ((int)param_1[3] < (int)param_1[2])) {
    return -0x11;
  }
  iVar2 = FUN_67fa8ec4();
  piVar1 = DAT_67fa77e4;
  piVar3 = (int *)*DAT_67fa77e4;
  if (piVar3 != DAT_67fa77e4) {
    *DAT_67fa77e4 = *piVar3;
    *(int **)(*piVar3 + 4) = piVar1;
    piVar1 = DAT_67fa77e4;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)piVar3;
      iVar4 = ((int)piVar3 - (int)(piVar1 + 2)) / 0x24 + 1;
      piVar3[1] = (int)piVar3;
      piVar3[2] = iVar4;
      piVar3[3] = *param_1;
      piVar3[4] = param_1[1];
      piVar3[5] = param_1[2];
      piVar3[6] = param_1[3];
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar3 + 7,param_1 + 4,8);
      }
      goto LAB_67fa74e0;
    }
  }
  iVar4 = -0x22;
LAB_67fa74e0:
  if (((iVar2 == 0) && (*DAT_67fa77e8 != *DAT_67fa77ec)) && (*DAT_67fa77f0 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return iVar4;
}

