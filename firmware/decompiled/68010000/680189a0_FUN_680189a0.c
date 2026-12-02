// FUN_680189a0 @ 0x680189a0 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680189a0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = _DAT_805917dc;
  iVar3 = _DAT_805917d8;
  if (_DAT_805917dc != _DAT_805917d8) {
    iVar2 = _DAT_805917dc * 0x10;
    uVar5 = *(undefined4 *)(iVar2 + -0x7f4533c8);
    uVar6 = *(undefined4 *)(iVar2 + -0x7f4533c4);
    param_1[3] = *(undefined4 *)(iVar2 + -0x7f4533c0);
    param_1[1] = uVar5;
    param_1[2] = uVar6;
    *param_1 = *(undefined4 *)(_DAT_805917dc * 0x10 + -0x7f4533cc);
    bVar1 = 0xffe < _DAT_805917dc;
    _DAT_805917dc = _DAT_805917dc + 1;
    if (bVar1) {
      _DAT_805917dc = 0;
    }
  }
  return iVar4 != iVar3;
}

