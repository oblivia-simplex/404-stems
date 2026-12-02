// FUN_68011cf0 @ 0x68011cf0 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68011cf0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = _DAT_805917e4;
  iVar3 = _DAT_805917e0;
  if (_DAT_805917e4 != _DAT_805917e0) {
    iVar2 = _DAT_805917e4 * 0x10;
    uVar5 = *(undefined4 *)(iVar2 + -0x7f4b36d8);
    uVar6 = *(undefined4 *)(iVar2 + -0x7f4b36d4);
    param_1[3] = *(undefined4 *)(iVar2 + -0x7f4b36d0);
    param_1[1] = uVar5;
    param_1[2] = uVar6;
    *param_1 = *(undefined4 *)(_DAT_805917e4 * 0x10 + -0x7f4b36dc);
    bVar1 = 0xffe < _DAT_805917e4;
    _DAT_805917e4 = _DAT_805917e4 + 1;
    if (bVar1) {
      _DAT_805917e4 = 0;
    }
  }
  return iVar4 != iVar3;
}

