// FUN_67fa880c @ 0x67fa880c (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa880c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  for (uVar2 = param_1 + 0x10; uVar1 = _DAT_67fa8ab0, uVar2 < param_1 + 0x1f0U; uVar2 = uVar2 + 0x30
      ) {
    *(undefined4 *)(uVar2 + 8) = 0;
    func_0x67fa8e26(uVar2,uVar1);
  }
  return 0;
}

