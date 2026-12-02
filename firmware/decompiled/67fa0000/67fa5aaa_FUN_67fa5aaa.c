// FUN_67fa5aaa @ 0x67fa5aaa (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5aaa(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  for (uVar2 = param_1 + 8; uVar1 = _DAT_67fa5dd0, uVar2 < param_1 + 0x128U; uVar2 = uVar2 + 0x24) {
    *(undefined4 *)(uVar2 + 8) = 0;
    func_0x67fa5dc2(uVar2,uVar1);
  }
  return 0;
}

