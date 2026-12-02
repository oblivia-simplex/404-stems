// FUN_67fa8b48 @ 0x67fa8b48 (42 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8b48(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1 + -8;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + -4) = iVar1;
  for (uVar2 = param_1 + 0x1e0; iVar1 = _DAT_67fa8e98, uVar2 < param_1 + 0x340U;
      uVar2 = uVar2 + 0x2c) {
    *(undefined4 *)(uVar2 + 8) = 0;
    func_0x67fa8e26(uVar2,iVar1 + -8);
  }
  return 0;
}

