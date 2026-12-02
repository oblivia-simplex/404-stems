// FUN_67fa841a @ 0x67fa841a (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa841a(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = s_dW________67fa8478._4_4_;
  uVar3 = *(uint *)s_dW________67fa8478._4_4_;
  if ((((0 < *param_2) - 1 & uVar3) == 0) || (param_1 != 0)) {
    if (0x1f < param_1 - 1U) {
      return 0xffffffee;
    }
    if (param_1 != 0) {
      uVar3 = (s_dW________67fa8478._8_4_ + param_1 * 0x90) - 0x90;
    }
  }
  iVar2 = FUN_67fa8ec4();
  if (*(char *)(uVar3 + 0x23) == '\0') {
    uVar4 = 0xffffffd6;
  }
  else if (*(char *)(uVar3 + 0x23) == '\b') {
    uVar4 = 0xffffffd7;
  }
  else {
    uVar4 = *(undefined4 *)(uVar3 + 0x30);
    *(undefined4 *)(uVar3 + 0x30) = 0;
  }
  if (((iVar2 == 0) && (*(int *)uVar1 != *_DAT_67fa8634)) && (*_DAT_67fa8638 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return uVar4;
}

