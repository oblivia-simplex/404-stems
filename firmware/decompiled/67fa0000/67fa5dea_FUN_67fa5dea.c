// FUN_67fa5dea @ 0x67fa5dea (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5dea(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  for (uVar2 = param_1 + 8; uVar2 < param_1 + 0x208U; uVar2 = uVar2 + 0x40) {
    *(undefined4 *)(uVar2 + 8) = 0;
    uVar1 = _DAT_67fa61d0;
    *(undefined4 *)(uVar2 + 0x30) = 0;
    func_0x67fa61ea(uVar2,uVar1);
  }
  return 0;
}

