// FUN_680c93e8 @ 0x680c93e8 (198 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c93e8(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((char)param_1[0x6a1] == '\0') {
    if (-1 < param_3) {
      (**(code **)(*param_1 + 0xd8))(param_1,0x3e);
      return 1;
    }
    (**(code **)(*param_1 + 0xd8))(param_1,0x3d);
    return 1;
  }
  piVar2 = (int *)param_1[0x69d];
  if ((piVar2 != (int *)0x0) && ((char)piVar2[0x15] != '\0')) {
    if (2 < iRam80591c34 - 1U) {
      uVar3 = FUN_6809f9e0(0x2a);
      (**(code **)(*piVar2 + 0x138))(piVar2,param_3,uVar3);
      return 1;
    }
    uVar3 = 1;
    if (param_3 < 1) {
      uVar3 = 0xffffffff;
    }
    uVar1 = FUN_6809f9e0(0x2a);
    (**(code **)(*piVar2 + 0x138))(piVar2,uVar3,uVar1);
    if (iRam80591c34 == 1) {
      uVar3 = sys_get(&DAT_80591adc,0x137,0);
      FUN_680a2b80(0x82e01144,0x3a,uVar3,0);
    }
    _DAT_802496f0 = 0xffff;
  }
  return 1;
}

