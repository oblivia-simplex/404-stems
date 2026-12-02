// FUN_67fa6794 @ 0x67fa6794 (182 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa6794(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  
  piVar1 = _DAT_67fa6890;
  uVar9 = 0;
  if (param_1 - 1U < 8) {
    if ((((*_DAT_67fa6890 == 0) && (iVar3 = func_0x67fa6858(), piVar2 = _DAT_67fa6894, iVar3 == 0))
        && (*_DAT_67fa6894 != 0)) && (iVar3 = FUN_67fb25fc(), iVar3 == 0)) {
      iVar8 = _DAT_67fa6898 + param_1 * 0x3c;
      iVar3 = FUN_67fa8ec4();
      if (*(int *)(iVar8 + -0x34) == 0) {
        uVar9 = 0xffffffd6;
      }
      else {
        *param_2 = *(undefined4 *)(iVar8 + -0x30);
        uVar4 = func_0x67fb21e6(iVar8 + -0x3c);
        param_2[1] = uVar4;
        iVar5 = 0;
        for (puVar6 = *(undefined4 **)(iVar8 + -0x1c); puVar6 != (undefined4 *)(iVar8 + -0x1c);
            puVar6 = (undefined4 *)*puVar6) {
          for (puVar7 = (undefined4 *)puVar6[2]; iVar5 = iVar5 + puVar6[3],
              puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
          }
        }
        param_2[2] = iVar5;
        uVar4 = func_0x67fa6876(iVar8 + -0x3c);
        param_2[3] = uVar4;
      }
      if (((iVar3 == 0) && (*piVar2 != *_DAT_67fa68dc)) && (*piVar1 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar3);
      DataSynchronizationBarrier(0xf);
      return uVar9;
    }
    uVar9 = 0xffffffe7;
  }
  else {
    uVar9 = 0xffffffee;
  }
  return uVar9;
}

