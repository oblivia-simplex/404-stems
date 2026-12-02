// FUN_67fa5c8c @ 0x67fa5c8c (202 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5c8c(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_20;
  
  piVar2 = _DAT_67fa5ddc;
  piVar1 = _DAT_67fa5dd4;
  uStack_20 = 0;
  if (param_1 - 1U < 8) {
    if (param_3 < -1) {
      uStack_20 = 0xffffffef;
    }
    else if ((((*_DAT_67fa5ddc == 0) && (*_DAT_67fa5de0 < 1)) && (*_DAT_67fa5dd4 != 0)) &&
            (iVar3 = FUN_67fb25fc(), iVar3 == 0)) {
      iVar7 = _DAT_67fa5dd0 + 8 + param_1 * 0x24;
      iVar3 = FUN_67fa8ec4();
      if (*(int *)(iVar7 + -0x1c) == 0) {
        uStack_20 = 0xffffffd6;
      }
      else {
        iVar4 = *piVar1;
        if ((int)((uint)*(byte *)(iVar4 + 0x60) << 0x19) < 0) {
          uStack_20 = 0xffffffcc;
        }
        else {
          puVar5 = *(undefined4 **)(iVar7 + -0x10);
          if (puVar5 == (undefined4 *)0x0) {
            iVar6 = _DAT_67fa5de4;
            if ((*(byte *)(iVar7 + -0x14) & 1) == 0) {
              iVar6 = _DAT_67fa5de4 + -0xc;
            }
            *(int *)(iVar4 + 0x28) = iVar6;
            *(undefined4 **)(iVar4 + 0x38) = &uStack_20;
            *(undefined4 **)(iVar4 + 0x3c) = param_2;
            FUN_67fb21f4(iVar7 + -0x24,param_3);
          }
          else {
            *param_2 = puVar5;
            *(undefined4 *)(iVar7 + -0x10) = *puVar5;
          }
        }
      }
      if (((iVar3 == 0) && (*piVar1 != *_DAT_67fa5dd8)) && (*piVar2 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar3);
      DataSynchronizationBarrier(0xf);
    }
    else {
      uStack_20 = 0xffffffe7;
    }
  }
  else {
    uStack_20 = 0xffffffee;
  }
  return uStack_20;
}

