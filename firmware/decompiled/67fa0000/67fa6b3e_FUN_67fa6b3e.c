// FUN_67fa6b3e @ 0x67fa6b3e (316 bytes)

undefined4 FUN_67fa6b3e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_28;
  
  piVar2 = DAT_67fa6cd4;
  piVar1 = DAT_67fa6ccc;
  local_28 = 0;
  if (param_1 - 1U < 8) {
    uVar7 = 0xffffffef;
    if ((0 < param_3) && (-2 < param_4)) {
      if ((param_4 == 0) ||
         ((((*DAT_67fa6cd4 == 0 && (iVar3 = FUN_67fa6e98(), iVar3 == 0)) && (*piVar1 != 0)) &&
          (iVar3 = FUN_67fb25fc(), iVar3 == 0)))) {
        iVar5 = DAT_67fa6cc8 + 8 + param_1 * 0x3c;
        iVar6 = iVar5 + -0x3c;
        iVar3 = FUN_67fa8ec4();
        if (*(int *)(iVar5 + -0x34) == 0) {
          local_28 = 0xffffffd6;
        }
        else if (*(int *)(iVar5 + -0x1c) < param_3) {
          local_28 = 0xffffffef;
        }
        else {
          iVar4 = FUN_67fa6e98();
          if (((iVar4 == 0) && (*piVar1 != 0)) && ((*(ushort *)(*piVar1 + 0x60) & 0x100) != 0)) {
            local_28 = 0xffffffcc;
          }
          else {
            iVar4 = *(int *)(iVar5 + -0x28);
            if (iVar4 == iVar5 + -0x28) {
              iVar4 = FUN_67fa6e98();
              if ((((iVar4 == 0) && (*piVar1 != 0)) &&
                  (iVar4 = FUN_67fb224a(iVar6), iVar4 != *piVar1)) ||
                 (*(uint *)(iVar5 + -0x18) < param_3 + 4U)) {
                local_28 = 0xffffffce;
                if (param_4 != 0) {
                  iVar4 = DAT_67fa6cd8;
                  if ((*(byte *)(iVar5 + -0x2c) & 1) == 0) {
                    iVar4 = DAT_67fa6cd8 + -0xc;
                  }
                  iVar5 = *piVar1;
                  *(int *)(iVar5 + 0x28) = iVar4;
                  *(int *)(iVar5 + 0x40) = param_3;
                  *(undefined4 **)(iVar5 + 0x38) = &local_28;
                  *(undefined4 *)(iVar5 + 0x3c) = param_2;
                  FUN_67fb21f4(iVar6,param_4);
                }
              }
              else {
                FUN_67fa690c(iVar6,param_2,param_3);
              }
            }
            else {
              FUN_67fb3d3e(*(undefined4 *)(iVar4 + 0x3c),param_2,param_3);
              **(int **)(iVar4 + 0x40) = param_3;
              FUN_67fb20f4(iVar4);
            }
          }
        }
        if (((iVar3 == 0) && (*piVar1 != *DAT_67fa6cd0)) && (*piVar2 == 0)) {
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

