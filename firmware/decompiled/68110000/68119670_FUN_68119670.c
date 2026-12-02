// FUN_68119670 @ 0x68119670 (18 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68119670(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_6808aba8(0x22);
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
  *(undefined2 *)(iVar1 + -0x7f4a185c) = 6;
  *(undefined2 *)(iVar2 + -0x7f4a185a) = 0x22;
  return;
}

