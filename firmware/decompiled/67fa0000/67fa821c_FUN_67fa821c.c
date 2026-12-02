// FUN_67fa821c @ 0x67fa821c (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa821c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = s_dW________67fa8478._4_4_;
                    /* "dW$" */
  uVar4 = 0xffffffd7;
  iVar2 = *(int *)s_dW________67fa8478._4_4_;
  if (((0 < *(int *)s_dW________67fa8478._0_4_) || (iVar2 == 0)) || (param_1 != 0)) {
    if (param_1 - 1U < 0x20) {
      if (((0 < *(int *)s_dW________67fa8478._0_4_) || (iVar2 == 0)) ||
         (*(int *)(iVar2 + 8) != param_1)) {
        iVar3 = s_dW________67fa8478._8_4_ + param_1 * 0x90;
        iVar2 = FUN_67fa8ec4();
        switch(*(undefined1 *)(iVar3 + -0x6d)) {
        case 0:
          uVar4 = 0xffffffd6;
          break;
        case 1:
        case 2:
        case 8:
          break;
        default:
          uVar4 = 0xfffffffb;
          break;
        case 4:
          *(undefined4 *)(iVar3 + -0x5c) = 0;
          func_0x67fb1e9e(iVar3 + -0x90);
          uVar4 = 0;
          break;
        case 6:
          *(undefined4 *)(iVar3 + -0x5c) = 0;
          *(undefined1 *)(iVar3 + -0x6d) = 2;
          uVar4 = 0;
        }
        if (((iVar2 == 0) && (*(int *)uVar1 != *ram0x67fa8488)) &&
           (*(int *)s_dW________67fa8478._12_4_ == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar2);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar4 = 0xffffffee;
    }
  }
  return uVar4;
}

