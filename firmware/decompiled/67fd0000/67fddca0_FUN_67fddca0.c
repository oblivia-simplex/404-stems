// FUN_67fddca0 @ 0x67fddca0 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fddca0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  thunk_FUN_680a47c8();
  iVar2 = _DAT_805917ac + 1;
  if (0x7e < _DAT_805917ac) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_805917b0) {
    _DAT_805917b0 = 0;
    _DAT_805917ac = 0;
    thunk_FUN_680a47b8();
    return;
  }
  iVar1 = _DAT_805917ac * 0x10;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(_DAT_805917ac * 0x10 + -0x7f4b3edc) = *param_1;
  *(undefined4 *)(iVar1 + -0x7f4b3ed8) = uVar4;
  *(undefined4 *)(iVar1 + -0x7f4b3ed4) = uVar5;
  *(undefined4 *)(iVar1 + -0x7f4b3ed0) = uVar3;
  _DAT_805917ac = iVar2;
  thunk_FUN_680a47b8();
  return;
}

