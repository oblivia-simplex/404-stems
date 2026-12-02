// FUN_67fd30f8 @ 0x67fd30f8 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd30f8(void)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  bool bVar5;
  
  psVar3 = (short *)FUN_68074578();
  piVar1 = _DAT_833b8f6c;
  if (_DAT_833b8f64 != *psVar3) {
    return 0xffffff96;
  }
  iVar4 = *(int *)(psVar3 + 2);
  bVar5 = _DAT_833b8f6c != (int *)0x0;
  *(int **)(iVar4 + 4) = _DAT_833b8f6c;
  if (bVar5) {
    *piVar1 = iVar4;
  }
  if (_DAT_833b8f7c != 0) {
    *(undefined4 *)(_DAT_833b8f7c + 4) = 0;
  }
  iVar2 = _DAT_833b8f78;
  bVar5 = _DAT_833b8f78 == _DAT_833b8f70;
  if (bVar5) {
    _DAT_833b8f7c = 0;
  }
  _DAT_833b8f78 = _DAT_833b8f80;
  _DAT_833b8f80 = 0;
  if (!bVar5) {
    _DAT_833b8f80 = iVar2;
  }
  _DAT_833b8f84 = _DAT_833b8f7c;
  _DAT_833b8f7c = iVar4;
  _DAT_833b8f66 = 0;
  return 1;
}

