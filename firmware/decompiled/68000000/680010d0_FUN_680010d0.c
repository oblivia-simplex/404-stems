// FUN_680010d0 @ 0x680010d0 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680010d0(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_16;
  undefined2 local_12;
  
  iVar3 = _DAT_805919b0 + 1;
  if (0xfe < _DAT_805919b0) {
    iVar3 = 0;
  }
  if (iVar3 != _DAT_805919b4) {
    iVar2 = _DAT_805919b0 * 0xc;
    iVar1 = _DAT_805919b0 * 0xc;
    _DAT_805919b0 = iVar3;
    *(undefined2 *)(iVar1 + -0x7f4a185c) = 0x11;
    *(undefined2 *)(iVar2 + -0x7f4a185a) = param_1;
    *(undefined4 *)(iVar2 + -0x7f4a1856) = local_16;
    *(undefined2 *)(iVar2 + -0x7f4a1858) = param_2;
    *(undefined2 *)(iVar2 + -0x7f4a1852) = local_12;
  }
  return;
}

