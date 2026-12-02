// FUN_67fa6c7a @ 0x67fa6c7a (358 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_67fa6c7a(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_30 = 0;
  if (7 < param_1 - 1U) {
    iStack_2c = -0x12;
    goto LAB_67fa6c94;
  }
  if (param_3 < -1) {
    iVar2 = -0x11;
  }
  else {
    if ((((*DAT_67fa6cd4 != 0) ||
         (iStack_2c = param_3, iStack_28 = param_4, iVar2 = FUN_67fa6e98(), piVar1 = DAT_67fa6ccc,
         iVar2 != 0)) || (*DAT_67fa6ccc == 0)) || (iVar2 = FUN_67fb25fc(), iVar2 != 0)) {
      iStack_2c = -0x19;
      goto LAB_67fa6c94;
    }
    iVar4 = _DAT_67fa6ea8 + param_1 * 0x3c;
    piVar5 = (int *)(iVar4 + -0x3c);
    iVar2 = FUN_67fa8ec4();
    if (*(int *)(iVar4 + -0x34) == 0) {
      iStack_30 = -0x2a;
    }
    else if ((int)((uint)*(ushort *)(*piVar1 + 0x60) << 0x16) < 0) {
      iStack_30 = -0x34;
    }
    else {
      if (*(int *)(iVar4 + -0x18) == *(int *)(iVar4 + -0x20)) {
        piVar7 = (int *)*piVar5;
        if (piVar7 == piVar5) {
          iStack_30 = -0x32;
          if (param_3 != 0) {
            iVar6 = *piVar1;
            *(undefined4 *)(iVar6 + 0x28) = _DAT_67fa6eac;
            *(int *)(iVar6 + 0x2c) = param_1;
            *(int **)(iVar6 + 0x38) = &iStack_30;
            *(int *)(iVar6 + 0x3c) = param_2;
            *(int **)(iVar6 + 0x40) = &iStack_2c;
            FUN_67fb214e(param_3,*(undefined4 *)(iVar4 + -0x2c));
            func_0x67fa6e8a(*piVar1,iVar4 + -0x28);
          }
          goto LAB_67fa6dc4;
        }
        iStack_2c = piVar7[0x10];
        FUN_67fb3d3e(param_2,piVar7[0xf]);
        FUN_67fb20f4(piVar7);
      }
      else {
        iVar9 = *(int *)(iVar4 + -0xc);
        iVar8 = *(int *)(iVar9 + *(int *)(iVar4 + -0x14));
        iVar6 = *(int *)(iVar4 + -0x14) + 4;
        *(uint *)(iVar4 + -0x18) = *(int *)(iVar4 + -0x18) + (iVar8 + 3U & 0xfffffffc) + 4;
        if (*(int *)(iVar4 + -0x20) <= iVar6) {
          iVar6 = 0;
        }
        iVar3 = *(int *)(iVar4 + -0x20) - iVar6;
        iStack_28 = iVar8;
        if (iVar3 < iVar8) {
          FUN_67fb3d3e(param_2,iVar9 + iVar6,iVar3);
          iVar6 = 0;
          param_2 = param_2 + iVar3;
          iVar8 = iVar8 - iVar3;
        }
        FUN_67fb3d3e(param_2,iVar9 + iVar6,iVar8);
        iVar6 = (iVar8 + 3U & 0xfffffffc) + iVar6;
        if (*(int *)(iVar4 + -0x20) <= iVar6) {
          iVar6 = 0;
        }
        *(int *)(iVar4 + -0x14) = iVar6;
        iStack_2c = iStack_28;
      }
      FUN_67fa696e(piVar5);
    }
LAB_67fa6dc4:
    if (((iVar2 == 0) && (*piVar1 != *_DAT_67fa6eb0)) && (*_DAT_67fa6eb4 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar2);
    DataSynchronizationBarrier(0xf);
    iVar2 = iStack_30;
    if (-1 < iStack_30) goto LAB_67fa6c94;
  }
  iStack_2c = iVar2;
LAB_67fa6c94:
  return CONCAT44(iStack_30,iStack_2c);
}

