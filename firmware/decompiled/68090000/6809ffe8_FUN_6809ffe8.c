// FUN_6809ffe8 @ 0x6809ffe8 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6809ffe8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_6809f968();
  iVar2 = _DAT_805917e0 + 1;
  if (0xffe < _DAT_805917e0) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_805917e4) {
    _DAT_805917e0 = 0;
    _DAT_805917e4 = 0;
    FUN_6809f970();
    FUN_67fddeb8();
  }
  else {
    iVar1 = _DAT_805917e0 * 0x10;
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)(_DAT_805917e0 * 0x10 + -0x7f4b36dc) = *param_1;
    *(undefined4 *)(iVar1 + -0x7f4b36d8) = uVar4;
    *(undefined4 *)(iVar1 + -0x7f4b36d4) = uVar5;
    *(undefined4 *)(iVar1 + -0x7f4b36d0) = uVar3;
    _DAT_805917e0 = iVar2;
    FUN_6809f970();
  }
  (*(code *)&LAB_0001ba80)(&DAT_202acd00,0x20);
  return;
}

