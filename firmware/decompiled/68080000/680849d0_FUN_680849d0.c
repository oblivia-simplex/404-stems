// FUN_680849d0 @ 0x680849d0 (180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680849d0(byte *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (0xa0 < *param_1) {
    uVar3 = *param_1 - 0xa1;
    if (9 < uVar3) {
      return;
    }
    uVar4 = 1 << (uVar3 & 0xff);
    if ((uVar4 & 0x1c8) != 0) {
      FUN_6809ffe8();
      return;
    }
    if ((uVar4 & 0x210) != 0) {
      FUN_67fddec0();
      return;
    }
    if (uVar3 != 0) {
      return;
    }
  }
  FUN_6809f968();
  iVar2 = _DAT_805917d8 + 1;
  if (0xffe < _DAT_805917d8) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_805917dc) {
    _DAT_805917d8 = 0;
    _DAT_805917dc = 0;
    FUN_6809f970();
    FUN_67fddeb8();
  }
  else {
    iVar1 = _DAT_805917d8 * 0x10;
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(_DAT_805917d8 * 0x10 + -0x7f4533cc) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + -0x7f4533c8) = uVar6;
    *(undefined4 *)(iVar1 + -0x7f4533c4) = uVar7;
    *(undefined4 *)(iVar1 + -0x7f4533c0) = uVar5;
    _DAT_805917d8 = iVar2;
    FUN_6809f970();
  }
  (*(code *)&LAB_0001ba80)(&DAT_202acd00,0x40);
  return;
}

