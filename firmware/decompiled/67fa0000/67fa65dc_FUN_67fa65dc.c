// FUN_67fa65dc @ 0x67fa65dc (264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa65dc(int param_1,uint param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_28;
  
  piVar1 = _DAT_67fa6890;
  uStack_28 = 0;
  if (param_1 - 1U < 8) {
    uVar8 = 0xffffffef;
    if (((0 < (int)param_2) && (param_2 <= _DAT_67fa688c)) && (-2 < param_4)) {
      if (((*_DAT_67fa6890 == 0) && (iVar3 = func_0x67fa6858(), piVar2 = _DAT_67fa6894, iVar3 == 0))
         && ((*_DAT_67fa6894 != 0 && (iVar3 = FUN_67fb25fc(), iVar3 == 0)))) {
        iVar6 = _DAT_67fa6898 + param_1 * 0x3c;
        iVar7 = iVar6 + -0x3c;
        iVar3 = func_0x67fa6868(param_2);
        iVar4 = FUN_67fa8ec4();
        if (*(int *)(iVar6 + -0x34) == 0) {
          uStack_28 = 0xffffffd6;
        }
        else if (*(int *)(iVar6 + -0x28) < iVar3) {
          FUN_67fb2d58(s___malloc___Requested__dbytes_byt_67fa689a + 2,iVar3);
          uStack_28 = 0xffffffef;
        }
        else if ((int)((uint)*(ushort *)(*piVar2 + 0x60) << 0x11) < 0) {
          uStack_28 = 0xffffffcc;
        }
        else {
          iVar5 = FUN_67fb224a(iVar7);
          if ((iVar5 == *piVar2) && (iVar5 = FUN_67fa62aa(iVar7,iVar3), iVar5 != 0)) {
            *param_3 = iVar5;
          }
          else {
            iVar5 = _DAT_67fa68d8;
            if ((*(byte *)(iVar6 + -0x2c) & 1) == 0) {
              iVar5 = _DAT_67fa68d8 + -0xc;
            }
            iVar6 = *piVar2;
            *(int *)(iVar6 + 0x28) = iVar5;
            *(undefined4 **)(iVar6 + 0x38) = &uStack_28;
            *(int *)(iVar6 + 0x3c) = iVar3;
            *(int **)(iVar6 + 0x40) = param_3;
            FUN_67fb21f4(iVar7,param_4);
          }
        }
        if (((iVar4 == 0) && (*piVar2 != *_DAT_67fa68dc)) && (*piVar1 == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar4);
        DataSynchronizationBarrier(0xf);
        uVar8 = uStack_28;
      }
      else {
        uVar8 = 0xffffffe7;
      }
    }
  }
  else {
    uVar8 = 0xffffffee;
  }
  return uVar8;
}

