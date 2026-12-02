// FUN_67fa77fc @ 0x67fa77fc (244 bytes)

int FUN_67fa77fc(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if ((param_1[1] & 0xffffec9eU) != 0) {
    return -0xb;
  }
  if (0x1f < param_1[3] - 1U) {
    return -0x11;
  }
  iVar3 = param_1[4];
  if (iVar3 < 0x80) {
    return -0x11;
  }
  iVar5 = ((iVar3 + 7) / 8) * 8;
  if (param_1[1] << 0x1a < 0) {
    if (iVar3 != iVar5) {
      return -0x11;
    }
    iVar3 = param_1[7];
  }
  else {
    iVar3 = FUN_67fb1bd6(iVar5);
    if (iVar3 == 0) {
      return -0x21;
    }
  }
  iVar2 = FUN_67fa8ec4();
  piVar1 = DAT_67fa7c4c;
  piVar4 = (int *)*DAT_67fa7c4c;
  if (piVar4 != DAT_67fa7c4c) {
    *DAT_67fa7c4c = *piVar4;
    *(int **)(*piVar4 + 4) = piVar1;
    if (piVar4 != (int *)0x0) {
      piVar4[3] = *param_1;
      piVar4[4] = param_1[1] & 0xfffffcff;
      piVar4[5] = param_1[2];
      *(char *)(piVar4 + 8) = (char)param_1[3] + -1;
      piVar4[6] = iVar5;
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar4 + 0x22,param_1 + 5,8);
      }
      piVar4[0x20] = iVar3 + iVar5;
      *(undefined1 *)(piVar4 + 7) = 1;
      *(undefined2 *)((int)piVar4 + 0x1e) = 1;
      FUN_67fb1e48(piVar4);
      iVar5 = piVar4[2];
      goto LAB_67fa78a8;
    }
  }
  iVar5 = -0x22;
LAB_67fa78a8:
  if (((iVar2 == 0) && (*DAT_67fa7c50 != *DAT_67fa7c54)) && (*DAT_67fa7c58 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  if ((iVar5 < 0) && (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1a))) {
    FUN_67fb1c54(iVar3);
  }
  return iVar5;
}

