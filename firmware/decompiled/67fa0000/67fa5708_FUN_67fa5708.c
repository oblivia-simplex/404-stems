// FUN_67fa5708 @ 0x67fa5708 (136 bytes)

int FUN_67fa5708(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1[1] & 0xffffffb6) != 0) {
    return -0xb;
  }
  iVar2 = FUN_67fa8ec4();
  piVar1 = DAT_67fa5a90;
  piVar3 = (int *)*DAT_67fa5a90;
  if (piVar3 != DAT_67fa5a90) {
    *DAT_67fa5a90 = *piVar3;
    *(int **)(*piVar3 + 4) = piVar1;
    piVar1 = DAT_67fa5a90;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)piVar3;
      iVar4 = ((int)piVar3 - (int)(piVar1 + 2) >> 5) + 1;
      piVar3[1] = (int)piVar3;
      piVar3[2] = iVar4;
      piVar3[3] = *param_1;
      piVar3[4] = param_1[1];
      piVar3[5] = param_1[2];
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar3 + 6,param_1 + 3,8);
      }
      goto LAB_67fa5762;
    }
  }
  iVar4 = -0x22;
LAB_67fa5762:
  if (((iVar2 == 0) && (*DAT_67fa5a94 != *DAT_67fa5a98)) && (*DAT_67fa5a9c == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return iVar4;
}

