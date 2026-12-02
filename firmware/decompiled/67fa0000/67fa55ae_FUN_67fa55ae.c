// FUN_67fa55ae @ 0x67fa55ae (78 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa55ae(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(int *)param_1 = param_1;
  iVar3 = 0;
  *(int *)(param_1 + 4) = param_1;
  do {
    iVar2 = _DAT_67fa56c4;
    iVar1 = param_1 + 0x10 + iVar3 * 0x40;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    func_0x67fa5600(iVar1,iVar2);
    iVar2 = _DAT_67fa56c4;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  iVar3 = _DAT_67fa56c4 + 8;
  iVar1 = 0;
  iVar4 = _DAT_67fa56c4 + 0x410;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar2 + 0xc) = iVar3;
  do {
    iVar3 = iVar4 + iVar1 * 0x34;
    iVar2 = _DAT_67fa56c4 + 8;
    *(undefined4 *)(iVar3 + 8) = 0;
    func_0x67fa5600(iVar3,iVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return 0;
}

