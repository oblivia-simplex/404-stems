// FUN_67fa8164 @ 0x67fa8164 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8164(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = s_dW________67fa8478._4_4_;
                    /* "dW$" */
  uVar5 = 0;
  uVar6 = 0xffffffd7;
  iVar3 = *(int *)s_dW________67fa8478._4_4_;
  if (((0 < *(int *)s_dW________67fa8478._0_4_) || (iVar3 == 0)) || (param_1 != 0)) {
    if (param_1 - 1U < 0x20) {
      if (((0 < *(int *)s_dW________67fa8478._0_4_) || (iVar3 == 0)) ||
         (*(int *)(iVar3 + 8) != param_1)) {
        iVar4 = s_dW________67fa8478._8_4_ + param_1 * 0x90;
        iVar3 = FUN_67fa8ec4();
        switch(*(undefined1 *)(iVar4 + -0x6d)) {
        case 0:
          uVar6 = 0xffffffd6;
          break;
        case 1:
        case 2:
        case 8:
          break;
        default:
          uVar6 = 0xfffffffb;
          break;
        case 4:
          iVar2 = *(int *)(iVar4 + -0x5c) + -1;
          *(int *)(iVar4 + -0x5c) = iVar2;
          uVar6 = uVar5;
          if (iVar2 == 0) {
            func_0x67fb1e9e(iVar4 + -0x90);
          }
          break;
        case 6:
          iVar2 = *(int *)(iVar4 + -0x5c) + -1;
          *(int *)(iVar4 + -0x5c) = iVar2;
          uVar6 = uVar5;
          if (iVar2 == 0) {
            *(undefined1 *)(iVar4 + -0x6d) = 2;
          }
        }
        if (((iVar3 == 0) && (*(int *)uVar1 != *ram0x67fa8488)) &&
           (*(int *)s_dW________67fa8478._12_4_ == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar3);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar6 = 0xffffffee;
    }
  }
  return uVar6;
}

