// FUN_67fa8098 @ 0x67fa8098 (204 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8098(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar2 = s_dW________67fa8478._4_4_;
                    /* "dW$" */
  uVar7 = 0;
  iVar5 = *(int *)s_dW________67fa8478._4_4_;
  if (((*(int *)s_dW________67fa8478._0_4_ < 1) && (iVar5 != 0)) && (param_1 == 0)) {
    return 0xffffffd7;
  }
  if (0x1f < param_1 - 1U) {
    return 0xffffffee;
  }
  if (((*(int *)s_dW________67fa8478._0_4_ < 1) && (iVar5 != 0)) && (*(int *)(iVar5 + 8) == param_1)
     ) {
    return 0xffffffd7;
  }
  iVar6 = s_dW________67fa8478._8_4_ + param_1 * 0x90;
  iVar5 = FUN_67fa8ec4();
  uVar3 = s_dW________67fa8478._12_4_;
  bVar1 = *(byte *)(iVar6 + -0x6d);
  if ((bVar1 & 7) == 0) {
    uVar7 = 0xffffffd7;
    if (bVar1 == 0) {
      uVar7 = 0xffffffd6;
    }
  }
  else if ((iVar6 + -0x90 == *(int *)uVar2) && (1 < *(int *)s_dW________67fa8478._12_4_)) {
    uVar7 = 0xffffffe7;
  }
  else if (*(int *)(iVar6 + -0x5c) == 0x7fffffff) {
    uVar7 = 0xffffffd5;
  }
  else {
    *(int *)(iVar6 + -0x5c) = *(int *)(iVar6 + -0x5c) + 1;
    if (bVar1 == 1) {
      FUN_67fb1ebc(iVar6 + -0x90);
      uVar4 = 4;
    }
    else {
      if (bVar1 != 2) goto LAB_67fa813c;
      uVar4 = 6;
    }
    *(undefined1 *)(iVar6 + -0x6d) = uVar4;
  }
LAB_67fa813c:
  if (((iVar5 == 0) && (*(int *)uVar2 != *ram0x67fa8488)) && (*(int *)uVar3 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar5);
  DataSynchronizationBarrier(0xf);
  return uVar7;
}

