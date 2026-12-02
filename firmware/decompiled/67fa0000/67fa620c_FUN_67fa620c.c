// FUN_67fa620c @ 0x67fa620c (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa620c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = _DAT_67fa65fc;
  uVar2 = _DAT_67fa65fc + 8;
  uVar3 = _DAT_67fa65fc + 0x1e8;
  *(int *)_DAT_67fa65fc = _DAT_67fa65fc;
  *(int *)(iVar1 + 4) = iVar1;
  for (; iVar1 = _DAT_67fa65fc, uVar2 < uVar3; uVar2 = uVar2 + 0x3c) {
    *(undefined4 *)(uVar2 + 8) = 0;
    func_0x67fa684a(uVar2,iVar1);
  }
  return 0;
}

