// FUN_67fa6994 @ 0x67fa6994 (244 bytes)

int FUN_67fa6994(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if ((param_1[1] & 0xffffff9e) != 0) {
    return -0xb;
  }
  uVar2 = param_1[2];
  if ((int)uVar2 < 0) {
    return -0x11;
  }
  if ((int)param_1[3] < 1) {
    return -0x11;
  }
  uVar8 = uVar2 + 3 & 0xfffffffc;
  if ((int)uVar8 < 1) {
    iVar7 = 0;
  }
  else if ((int)(param_1[1] << 0x1a) < 0) {
    if (uVar2 != uVar8) {
      return -0x11;
    }
    iVar7 = param_1[6];
  }
  else {
    iVar7 = FUN_67fb1bd6(uVar8);
    if (iVar7 == 0) {
      return -0x21;
    }
  }
  iVar3 = FUN_67fa8ec4();
  piVar1 = DAT_67fa6cc8;
  piVar4 = (int *)*DAT_67fa6cc8;
  if (piVar4 != DAT_67fa6cc8) {
    *DAT_67fa6cc8 = *piVar4;
    *(int **)(*piVar4 + 4) = piVar1;
    piVar1 = DAT_67fa6cc8;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar4;
      iVar6 = ((int)piVar4 - (int)(piVar1 + 2)) / 0x3c + 1;
      piVar4[1] = (int)piVar4;
      piVar4[2] = iVar6;
      piVar4[3] = *param_1;
      piVar4[4] = param_1[1];
      piVar4[5] = (int)(piVar4 + 5);
      piVar4[9] = uVar8;
      piVar4[6] = (int)(piVar4 + 5);
      piVar4[7] = uVar8;
      piVar4[0xc] = iVar7;
      uVar5 = param_1[3];
      piVar4[0xb] = 0;
      piVar4[10] = 0;
      piVar4[8] = uVar5;
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar4 + 0xd,param_1 + 4,8);
      }
      goto LAB_67fa6a44;
    }
  }
  iVar6 = -0x22;
LAB_67fa6a44:
  if (((iVar3 == 0) && (*DAT_67fa6ccc != *DAT_67fa6cd0)) && (*DAT_67fa6cd4 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar3);
  DataSynchronizationBarrier(0xf);
  if (((iVar6 < 0) && (iVar7 != 0)) && (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1a))) {
    FUN_67fb1c54(iVar7);
  }
  return iVar6;
}

