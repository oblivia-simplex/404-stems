// FUN_67fb12cc @ 0x67fb12cc (294 bytes)

int FUN_67fb12cc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  FUN_67fb085a(DAT_67fb1690 + 0x10,1);
  iVar1 = FUN_67fb3c52(param_1);
  iVar5 = -0x11;
  if ((iVar1 == 0) || (8 < iVar1)) goto LAB_67fb139c;
  if (param_2 != 0) {
    uVar4 = *(uint *)(param_2 + 0xc);
    if (0xff < uVar4) goto LAB_67fb139c;
    if (0 < (int)uVar4) {
      iVar1 = iVar1 + 1;
    }
    if (10 < (int)uVar4) {
      iVar1 = iVar1 + 1;
    }
    if (100 < (int)uVar4) {
      iVar1 = iVar1 + 1;
    }
    if (8 < iVar1) goto LAB_67fb139c;
  }
  FUN_67fb085a(DAT_67fb1690 + 0x10,0);
  piVar2 = (int *)FUN_67fb12a0(param_1);
  if (piVar2 == (int *)0x0) {
    if (param_2 == 0) {
      iVar5 = -0x2a;
    }
    else {
      piVar3 = (int *)(DAT_67fb1690 + 8);
      piVar2 = (int *)*piVar3;
      if (piVar2 != piVar3) {
        *piVar3 = *piVar2;
        *(int **)(*piVar2 + 4) = piVar3;
        if (piVar2 != (int *)0x0) {
          FUN_67fb3fdc(piVar2 + 2,param_1,9);
          piVar2[0x10] = (int)(piVar2 + 0x10);
          iVar1 = DAT_67fb1690;
          piVar2[0x11] = (int)(piVar2 + 0x10);
          FUN_67fb1742(piVar2,iVar1);
          goto LAB_67fb1328;
        }
      }
      iVar5 = -0x22;
    }
  }
  else {
    if (param_2 != 0) {
LAB_67fb1328:
      FUN_67fb3e4c(piVar2 + 5,param_2,0x2c);
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(DAT_67fb1690 + -4);
      }
LAB_67fb13ca:
      FUN_67fb0860(DAT_67fb1690 + 0x10,0);
      FUN_67fb0860(DAT_67fb1690 + 0x10,1);
      return (((int)piVar2 - (DAT_67fb1690 + 0x1c)) / 0x48) * 0x100 + 0x100;
    }
    if ((int *)piVar2[0x10] == piVar2 + 0x10) {
      if ((int *)*piVar2 != piVar2) {
        *(int **)piVar2[1] = (int *)*piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      FUN_67fb1742(piVar2,DAT_67fb1690 + 8);
      *(undefined1 *)(piVar2 + 2) = 0;
      goto LAB_67fb13ca;
    }
    iVar5 = -0x41;
  }
  FUN_67fb0860(DAT_67fb1690 + 0x10,0);
LAB_67fb139c:
  FUN_67fb0860(DAT_67fb1690 + 0x10,1);
  return iVar5;
}

