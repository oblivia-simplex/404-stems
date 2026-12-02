// FUN_67fa6ffe @ 0x67fa6ffe (172 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa6ffe(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  if ((param_1[1] & 0xffffffbc) != 0) {
    return -0xb;
  }
  if ((~param_1[1] & 3) == 0) {
    if (0x1f < param_1[2] - 1) {
      return -0x11;
    }
    cVar4 = (char)param_1[2] + -1;
  }
  else {
    cVar4 = '\0';
  }
  iVar2 = FUN_67fa8ec4();
  piVar1 = DAT_67fa72a4;
  piVar3 = (int *)*DAT_67fa72a4;
  if (piVar3 != DAT_67fa72a4) {
    *DAT_67fa72a4 = *piVar3;
    *(int **)(*piVar3 + 4) = piVar1;
    piVar1 = DAT_67fa72a4;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)piVar3;
      iVar5 = ((int)piVar3 - (int)(piVar1 + 2)) / 0x28 + 1;
      piVar3[1] = (int)piVar3;
      piVar3[2] = iVar5;
      piVar3[3] = *param_1;
      piVar3[4] = param_1[1];
      *(char *)(piVar3 + 5) = cVar4;
      piVar3[6] = 0;
      piVar3[7] = 0;
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(piVar3 + 8,param_1 + 3,8);
      }
      goto LAB_67fa706a;
    }
  }
  iVar5 = -0x22;
LAB_67fa706a:
  if (((iVar2 == 0) && (*DAT_67fa72a8 != *_DAT_67fa72ac)) && (*DAT_67fa72b0 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return iVar5;
}

