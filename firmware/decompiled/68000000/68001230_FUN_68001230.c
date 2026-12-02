// FUN_68001230 @ 0x68001230 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68001230(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = _DAT_805919b0 + 1;
  if (0xfe < _DAT_805919b0) {
    iVar3 = 0;
  }
  if (iVar3 == _DAT_805919b4) {
    return;
  }
  iVar2 = _DAT_805919b0 * 0xc;
  iVar1 = _DAT_805919b0 * 0xc;
  _DAT_805919b0 = iVar3;
  *(undefined2 *)(iVar1 + -0x7f4a185c) = 0x1f;
  *(undefined2 *)(iVar2 + -0x7f4a185a) = param_1;
  return;
}

