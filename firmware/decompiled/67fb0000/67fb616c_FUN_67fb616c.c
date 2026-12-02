// FUN_67fb616c @ 0x67fb616c (378 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fb616c(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = 0;
  if (3 < param_1 - 1U) {
    return -0x12;
  }
  if (param_2 == 0) {
    return -0x11;
  }
  if (param_4 < 0) {
    return -0x11;
  }
  if (param_5 < -1) {
    return -0x11;
  }
  if ((((*_DAT_67fb63dc != 0) ||
       (iStack_2c = param_4, iVar3 = func_0x67fb67a2(), piVar1 = _DAT_67fb63d4, iVar3 != 0)) ||
      (*_DAT_67fb63d4 == 0)) || (iVar3 = FUN_67fb25fc(), iVar3 != 0)) {
    return -0x19;
  }
  iVar7 = _DAT_67fb63cc + 8 + param_1 * 0x2c;
  iVar3 = FUN_67fa8ec4();
  if (*(int *)(iVar7 + -0x24) == 0) {
    iStack_30 = -0x2a;
  }
  else if (*(int *)(iVar7 + -0x10) < param_4) {
    iStack_30 = -0x11;
  }
  else {
    puVar2 = *(undefined4 **)(iVar7 + -0x18);
    do {
      puVar4 = puVar2;
      if (puVar4 == (undefined4 *)(iVar7 + -0x18)) {
        if ((*(byte *)(iVar7 + -0x1c) & 1) == 0) {
          iVar6 = _DAT_67fb63e0 + -0x18;
        }
        else {
          iVar6 = _DAT_67fb63e0 + -0xc;
        }
        iVar5 = *piVar1;
        *(int *)(iVar5 + 0x28) = iVar6;
        *(int **)(iVar5 + 0x38) = &iStack_30;
        *(uint *)(iVar5 + 0x3c) = param_2;
        *(undefined4 *)(iVar5 + 0x40) = param_3;
        *(int *)(iVar5 + 0x44) = param_4;
        *(int **)(iVar5 + 0x48) = &iStack_2c;
        FUN_67fb21f4(iVar7 + -0x2c,param_5);
        goto LAB_67fb62b4;
      }
      puVar2 = (undefined4 *)*puVar4;
    } while ((puVar4[0xf] & param_2) == 0);
    iVar6 = *piVar1;
    if (-1 < (int)((uint)*(ushort *)(iVar6 + 0x60) << 0x15)) {
      iVar5 = *(int *)(iVar6 + 100);
      *(int *)(iVar6 + 100) = iVar5 + 0x10000;
      if (0 < param_4) {
        FUN_67fb3d3e(puVar4[0x10],param_3,param_4);
      }
      *(int *)puVar4[0x11] = iVar5;
      *(int *)puVar4[0x12] = param_4;
      FUN_67fb20f4(puVar4);
      if (-1 < (int)((uint)*(ushort *)(*piVar1 + 0x60) << 0x13)) {
        iStack_30 = -0x32;
        iVar6 = *piVar1;
        *(int *)(iVar6 + 0x28) = _DAT_67fb63e0;
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        *(int **)(iVar6 + 0x38) = &iStack_30;
        *(int *)(iVar6 + 0x3c) = iVar5;
        *(undefined4 *)(iVar6 + 0x40) = param_3;
        *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar7 + -0xc);
        *(int **)(iVar6 + 0x48) = &iStack_2c;
        FUN_67fb214e(0xffffffff,*(undefined4 *)(iVar7 + -0x1c));
        iVar7 = *piVar1;
        *(int *)iVar7 = iVar7;
        *(int *)(iVar7 + 4) = iVar7;
        goto LAB_67fb62b4;
      }
    }
    iStack_30 = -0x34;
  }
LAB_67fb62b4:
  if (((iVar3 == 0) && (*piVar1 != *_DAT_67fb63d8)) && (*_DAT_67fb63dc == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar3);
  DataSynchronizationBarrier(0xf);
  if (iStack_30 < 0) {
    return iStack_30;
  }
  return iStack_2c;
}

