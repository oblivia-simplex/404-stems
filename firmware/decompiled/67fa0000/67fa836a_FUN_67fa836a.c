// FUN_67fa836a @ 0x67fa836a (174 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa836a(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = s_dW________67fa8478._4_4_;
                    /* "dW$" */
  uVar5 = 0xffffffd7;
  iVar3 = *(int *)s_dW________67fa8478._4_4_;
  if (((0 < *(int *)s_dW________67fa8478._0_4_) || (iVar3 == 0)) || (param_1 != 0)) {
    if (param_1 - 1U < 0x20) {
      if (((0 < *(int *)s_dW________67fa8478._0_4_) || (iVar3 == 0)) ||
         (*(int *)(iVar3 + 8) != param_1)) {
        iVar4 = s_dW________67fa8478._8_4_ + param_1 * 0x90;
        iVar3 = FUN_67fa8ec4();
        bVar1 = *(byte *)(iVar4 + -0x6d);
        if ((bVar1 & 7) == 0) {
          if (bVar1 == 0) {
            uVar5 = 0xffffffd6;
          }
        }
        else {
          uVar5 = 0;
          if (((int)((uint)bVar1 << 0x1e) < 0) && (*(int *)(iVar4 + -0x68) == DAT_67fa848c)) {
            FUN_67fb20f4(iVar4 + -0x90);
          }
          else if (*(int *)(iVar4 + -0x60) == 0x7fffffff) {
            uVar5 = 0xffffffd5;
          }
          else {
            *(int *)(iVar4 + -0x60) = *(int *)(iVar4 + -0x60) + 1;
          }
        }
        if (((iVar3 == 0) && (*(int *)uVar2 != *ram0x67fa8488)) &&
           (*(int *)s_dW________67fa8478._12_4_ == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar3);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar5 = 0xffffffee;
    }
  }
  return uVar5;
}

