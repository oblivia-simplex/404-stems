// FUN_67fac5cc @ 0x67fac5cc (168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fac5cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  
  iVar1 = FUN_67fac81c();
  if (((-1 < iVar1) && (iVar1 = FUN_67fabd92(param_1), -1 < iVar1)) &&
     (iVar1 = FUN_67fabd3e(param_1), -1 < iVar1)) {
    aiStack_38[1] = 0x41;
    aiStack_38[2] = _DAT_67fac8a4;
    uStack_2c = *(undefined4 *)(param_1 + 0x10);
    uStack_28 = *(undefined4 *)(param_1 + 0x14);
    uStack_1c = 0;
    aiStack_38[0] = param_1;
    FUN_67fb3fdc(auStack_24,param_1 + 0x18,8);
    iVar1 = FUN_67fa77fc(aiStack_38);
    if (iVar1 < 0) {
      uVar3 = 0x278;
      uVar2 = 1;
    }
    else {
      *(int *)(param_1 + 0x60) = iVar1;
      iVar1 = FUN_67fa79a8(iVar1,param_1);
      if (-1 < iVar1) {
        return iVar1;
      }
      uVar2 = 6;
      uVar3 = 0x283;
    }
    FUN_67fb277e(1,_DAT_67fac8a0,0,1,uVar2,iVar1,1,uVar3,_DAT_67fac8a0 + -4,param_1 + 0x6c);
  }
  return iVar1;
}

