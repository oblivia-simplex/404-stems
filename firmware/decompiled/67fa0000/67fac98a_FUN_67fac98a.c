// FUN_67fac98a @ 0x67fac98a (260 bytes)

/* WARNING: Removing unreachable block (ram,0x67fa82d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fac98a(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_20 [3];
  
  puVar2 = DAT_67faccb0;
  if (param_2 != 1) {
    uVar5 = *DAT_67faccb0 & 0xfff7ffff;
    goto LAB_67fa82c8;
  }
  uVar5 = 0;
  uVar7 = *(uint *)(*param_1 + 0x40) & 0x7000000;
  if ((int)(uVar7 << 7) < 0) {
    uVar5 = 0x1000000;
  }
  if ((int)(uVar7 << 6) < 0) {
    uVar5 = uVar5 | 0x2000000;
  }
  if ((int)(uVar7 << 5) < 0) {
    uVar5 = uVar5 | 0x4000000;
  }
  if (uVar5 == 0) {
    uVar5 = ram0x67faccbc;
  }
  if ((int)(uVar5 << 7) < 0) {
    uVar6 = 0x300000;
LAB_67fac9da:
    *param_3 = uVar6;
  }
  else {
    if ((int)(uVar5 << 6) < 0) {
      uVar6 = 0x60000;
      goto LAB_67fac9da;
    }
    if ((int)(uVar5 << 5) < 0) {
      uVar6 = 0x60;
      goto LAB_67fac9da;
    }
  }
  uVar5 = *puVar2 | 0x80000;
LAB_67fa82c8:
  *puVar2 = uVar5;
  uVar6 = s_dW________67fa8478._12_4_;
  local_20[0] = 0;
  if ((((*(int *)s_dW________67fa8478._12_4_ == 0) &&
       (iVar3 = FUN_67fa8622(), uVar1 = s_dW________67fa8478._4_4_, iVar3 == 0)) &&
      (*(int *)s_dW________67fa8478._4_4_ != 0)) && (iVar3 = FUN_67fb25fc(), iVar3 == 0)) {
    iVar3 = FUN_67fa8ec4();
    iVar4 = *(int *)uVar1;
    if ((*(byte *)(iVar4 + 0x60) & 1) == 0) {
      if (*(int *)(iVar4 + 0x30) < 1) {
        local_20[0] = 0xffffffce;
        *(undefined4 *)(iVar4 + 0x28) = DAT_67fa848c;
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        *(undefined4 **)(iVar4 + 0x38) = local_20;
        FUN_67fb214e(100,0);
        iVar4 = *(int *)uVar1;
        *(int *)iVar4 = iVar4;
        *(int *)(iVar4 + 4) = iVar4;
      }
      else {
        *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + -1;
      }
    }
    else {
      local_20[0] = 0xffffffcc;
    }
    if (((iVar3 == 0) && (*(int *)uVar1 != *ram0x67fa8488)) && (*(int *)uVar6 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar3);
    DataSynchronizationBarrier(0xf);
  }
  else {
    local_20[0] = 0xffffffe7;
  }
  return local_20[0];
}

