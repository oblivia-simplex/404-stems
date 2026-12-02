// FUN_67fa5fb8 @ 0x67fa5fb8 (248 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5fb8(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  
  piVar1 = _DAT_67fa61d4;
  uStack_28 = 0;
  if (param_1 - 1U < 8) {
    if (param_3 < -1) {
      uStack_28 = 0xffffffef;
    }
    else if ((((*_DAT_67fa61d4 == 0) &&
              (iVar3 = func_0x67fa61f8(), piVar2 = _DAT_67fa61d8, iVar3 == 0)) &&
             (*_DAT_67fa61d8 != 0)) && (iVar3 = FUN_67fb25fc(), iVar3 == 0)) {
      iVar3 = _DAT_67fa61d0 + 8 + param_1 * 0x40;
      FUN_67fb1820();
      if (*(int *)(iVar3 + -0x38) == 0) {
        uStack_28 = 0xffffffd6;
      }
      else if ((int)((uint)*(ushort *)(*piVar2 + 0x60) << 0x12) < 0) {
        uStack_28 = 0xffffffcc;
      }
      else {
        if (*(int *)(iVar3 + -0x20) < 1) {
          iVar5 = FUN_67fa8ec4();
          iVar7 = _DAT_67fa61dc;
          if ((*(byte *)(iVar3 + -0x30) & 1) == 0) {
            iVar7 = _DAT_67fa61dc + -0xc;
          }
          iVar6 = *piVar2;
          *(int *)(iVar6 + 0x28) = iVar7;
          *(undefined4 **)(iVar6 + 0x38) = &uStack_28;
          *(int **)(iVar6 + 0x3c) = param_2;
          FUN_67fb21f4(iVar3 + -0x40,param_3);
          FUN_67fb18a6(iVar3 + -0x10);
          if (((iVar5 == 0) && (*piVar2 != *_DAT_67fa61e0)) && (*piVar1 == 0)) {
            FUN_67fb25e8();
          }
          FUN_67fa8ed2(iVar5);
          DataSynchronizationBarrier(0xf);
          return uStack_28;
        }
        puVar4 = *(undefined4 **)(iVar3 + -0x14);
        if (puVar4 == (undefined4 *)0x0) {
          *param_2 = *(int *)(iVar3 + -0x18);
          *(int *)(iVar3 + -0x18) = *(int *)(iVar3 + -0x18) + *(int *)(iVar3 + -0x28);
        }
        else {
          *(undefined4 *)(iVar3 + -0x14) = *puVar4;
          *param_2 = (int)puVar4;
        }
        *(int *)(iVar3 + -0x20) = *(int *)(iVar3 + -0x20) + -1;
      }
      FUN_67fb18a6(iVar3 + -0x10);
    }
    else {
      uStack_28 = 0xffffffe7;
    }
  }
  else {
    uStack_28 = 0xffffffee;
  }
  return uStack_28;
}

