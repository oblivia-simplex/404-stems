// FUN_6809ee60 @ 0x6809ee60 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6809ee60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 local_c;
  
  iVar3 = _DAT_805919b0 + 1;
  if (0xfe < _DAT_805919b0) {
    iVar3 = 0;
  }
  if (iVar3 != _DAT_805919b4) {
    iVar2 = _DAT_805919b0 * 0xc;
    iVar1 = _DAT_805919b0 * 0xc;
    _DAT_805919b0 = iVar3;
    *(undefined2 *)(iVar1 + -0x7f4a185c) = 0x16;
    *(undefined4 *)(iVar2 + -0x7f4a185a) = local_14;
    *(undefined4 *)(iVar2 + -0x7f4a1856) = uStack_10;
    *(undefined2 *)(iVar2 + -0x7f4a1852) = local_c;
  }
  return;
}

