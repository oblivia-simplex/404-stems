// FUN_67fa590c @ 0x67fa590c (268 bytes)

undefined4 FUN_67fa590c(int param_1,uint param_2,uint param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_28;
  
  piVar2 = DAT_67fa5a9c;
  piVar1 = DAT_67fa5a94;
  local_28 = 0;
  if (param_1 - 1U < 0x60) {
    uVar5 = 0xffffffef;
    if (((param_2 != 0) && ((param_3 & 0xffffffce) == 0)) && (-2 < param_5)) {
      if (((*DAT_67fa5a9c == 0) && (*DAT_67fa5aa0 < 1)) &&
         ((*DAT_67fa5a94 != 0 && (iVar3 = FUN_67fb25fc(), iVar3 == 0)))) {
        iVar6 = DAT_67fa5a90 + 8 + param_1 * 0x20;
        piVar7 = (int *)(iVar6 + -0x20);
        iVar3 = FUN_67fa8ec4();
        if (*(int *)(iVar6 + -0x18) == 0) {
          local_28 = 0xffffffd6;
        }
        else if (((int)((uint)*(byte *)(iVar6 + -0x10) << 0x1c) < 0) || ((int *)*piVar7 == piVar7))
        {
          if ((int)((uint)*(byte *)(*piVar1 + 0x60) << 0x1c) < 0) {
            local_28 = 0xffffffcc;
          }
          else {
            iVar4 = FUN_67fa56c8(piVar7,param_2,param_3);
            if (iVar4 == 0) {
              iVar4 = DAT_67fa5aa4;
              if ((*(byte *)(iVar6 + -0x10) & 1) == 0) {
                iVar4 = DAT_67fa5aa4 + -0xc;
              }
              iVar6 = *piVar1;
              *(int *)(iVar6 + 0x28) = iVar4;
              *(undefined4 **)(iVar6 + 0x38) = &local_28;
              *(uint *)(iVar6 + 0x3c) = param_2;
              *(uint *)(iVar6 + 0x40) = param_3;
              *(undefined4 **)(iVar6 + 0x44) = param_4;
              FUN_67fb21f4(piVar7,param_5);
            }
            else {
              *param_4 = *(undefined4 *)(iVar6 + -0xc);
              if ((int)(param_3 << 0x1a) < 0) {
                *(uint *)(iVar6 + -0xc) = *(uint *)(iVar6 + -0xc) & ~param_2;
              }
              if ((int)(param_3 << 0x1b) < 0) {
                *(undefined4 *)(iVar6 + -0xc) = 0;
              }
            }
          }
        }
        else {
          local_28 = 0xffffffd7;
        }
        if (((iVar3 == 0) && (*piVar1 != *DAT_67fa5a98)) && (*piVar2 == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar3);
        DataSynchronizationBarrier(0xf);
        uVar5 = local_28;
      }
      else {
        uVar5 = 0xffffffe7;
      }
    }
  }
  else {
    uVar5 = 0xffffffee;
  }
  return uVar5;
}

