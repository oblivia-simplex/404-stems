// FUN_67fa56e0 @ 0x67fa56e0 (40 bytes)

undefined4 FUN_67fa56e0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = DAT_67fa5a90;
  *(int *)DAT_67fa5a90 = DAT_67fa5a90;
  uVar3 = iVar1 + 8;
  *(int *)(iVar1 + 4) = iVar1;
  for (; iVar2 = DAT_67fa5a90, uVar3 < iVar1 + 0xc08U; uVar3 = uVar3 + 0x20) {
    *(undefined4 *)(uVar3 + 8) = 0;
    FUN_67fa5a80(uVar3,iVar2);
  }
  return 0;
}

