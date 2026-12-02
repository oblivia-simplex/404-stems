// FUN_67fc9318 @ 0x67fc9318 (52 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fc9318(int param_1)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  
  FUN_67fdb670();
  uVar4 = FUN_68086438((int)*(short *)(param_1 * 2 + -0x7f4432d0));
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  FUN_68086080();
  FUN_6806b888(uVar4);
  psVar5 = (short *)FUN_68074578();
  if (psVar5 == (short *)0x0) {
    return 0xffffff96;
  }
  iVar1 = *psVar5 * 0x10;
  uVar2 = *(ushort *)(iVar1 + -0x7cac6b66);
  *psVar5 = 0;
  if ((uint)uVar2 == (uVar4 & 0xffff)) {
    *(ushort *)(iVar1 + -0x7cac6b66) = 0;
  }
  iVar6 = *(int *)(psVar5 + 4);
  iVar7 = *(int *)(psVar5 + 6);
  if (iVar6 == 0) {
    *(int *)(&DAT_835394a0 + iVar1) = iVar7;
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = 0;
    }
  }
  else {
    *(int *)(iVar6 + 0xc) = iVar7;
    if (*(int *)(psVar5 + 6) != 0) {
      *(int *)(*(int *)(psVar5 + 6) + 8) = iVar6;
    }
  }
  *(short **)(psVar5 + 6) = _DAT_83538e64;
  if (_DAT_83538e64 != (short *)0x0) {
    *(short **)((int)_DAT_83538e64 + 8) = psVar5;
  }
  psVar5[4] = 0;
  psVar5[5] = 0;
  _DAT_833b9038 = _DAT_833b9038 + 1;
  cVar3 = *(char *)(iVar1 + -0x7cac6b5b);
  _DAT_83538e64 = psVar5;
  *(undefined1 *)(iVar1 + -0x7cac6b5b) = 1;
  return (int)(short)cVar3;
}

