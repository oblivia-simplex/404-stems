// FUN_67fddff0 @ 0x67fddff0 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fddff0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  thunk_FUN_680a47c8();
  iVar2 = _DAT_805917a4 + 1;
  if (0x7e < _DAT_805917a4) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_805917a8) {
    _DAT_805917a8 = 0;
    _DAT_805917a4 = 0;
    thunk_FUN_680a47b8();
    return;
  }
  iVar1 = _DAT_805917a4 * 0x10;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(_DAT_805917a4 * 0x10 + -0x7f453bcc) = *param_1;
  *(undefined4 *)(iVar1 + -0x7f453bc8) = uVar4;
  *(undefined4 *)(iVar1 + -0x7f453bc4) = uVar5;
  *(undefined4 *)(iVar1 + -0x7f453bc0) = uVar3;
  _DAT_805917a4 = iVar2;
  thunk_FUN_680a47b8();
  return;
}

