// FUN_67fa7676 @ 0x67fa7676 (242 bytes)

undefined4 FUN_67fa7676(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_28;
  
  piVar2 = DAT_67fa77f0;
  piVar1 = DAT_67fa77e8;
  local_28 = 0;
  if (param_1 - 1U < 0x20) {
    uVar7 = 0xffffffef;
    if ((0 < param_2) && (-2 < param_3)) {
      if ((*DAT_67fa77f0 == 0) &&
         (((*DAT_67fa77f4 < 1 && (*DAT_67fa77e8 != 0)) && (iVar3 = FUN_67fb25fc(), iVar3 == 0)))) {
        iVar6 = DAT_67fa77e4 + 8 + param_1 * 0x24;
        iVar3 = FUN_67fa8ec4();
        if (*(int *)(iVar6 + -0x1c) == 0) {
          local_28 = 0xffffffd6;
        }
        else if (*(int *)(iVar6 + -0xc) < param_2) {
          local_28 = 0xffffffef;
        }
        else if ((int)((uint)*(byte *)(*piVar1 + 0x60) << 0x1d) < 0) {
          local_28 = 0xffffffcc;
        }
        else if ((((int)((uint)*(byte *)(iVar6 + -0x14) << 0x1e) < 0) ||
                 (iVar4 = FUN_67fb224a(iVar6 + -0x24), iVar4 == *piVar1)) &&
                (param_2 <= *(int *)(iVar6 + -0x10))) {
          *(int *)(iVar6 + -0x10) = *(int *)(iVar6 + -0x10) - param_2;
        }
        else {
          iVar4 = DAT_67fa77f8;
          if ((*(byte *)(iVar6 + -0x14) & 1) == 0) {
            iVar4 = DAT_67fa77f8 + -0xc;
          }
          iVar5 = *piVar1;
          *(int *)(iVar5 + 0x28) = iVar4;
          *(undefined4 **)(iVar5 + 0x38) = &local_28;
          *(int *)(iVar5 + 0x3c) = param_2;
          FUN_67fb21f4(iVar6 + -0x24,param_3);
        }
        if (((iVar3 == 0) && (*piVar1 != *DAT_67fa77ec)) && (*piVar2 == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar3);
        DataSynchronizationBarrier(0xf);
        uVar7 = local_28;
      }
      else {
        uVar7 = 0xffffffe7;
      }
    }
  }
  else {
    uVar7 = 0xffffffee;
  }
  return uVar7;
}

