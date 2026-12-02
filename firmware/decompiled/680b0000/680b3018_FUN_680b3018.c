// FUN_680b3018 @ 0x680b3018 (26 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b3018(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_16;
  undefined2 uStack_12;
  
  iVar3 = (**(code **)(*param_1 + 100))();
  if (iVar3 < 0) {
    return;
  }
  iVar4 = _DAT_805919b0 + 1;
  if (0xfe < _DAT_805919b0) {
    iVar4 = 0;
  }
  if (iVar4 != _DAT_805919b4) {
    iVar2 = _DAT_805919b0 * 0xc;
    iVar1 = _DAT_805919b0 * 0xc;
    _DAT_805919b0 = iVar4;
    *(undefined2 *)(iVar1 + -0x7f4a185c) = 0xc;
    *(short *)(iVar2 + -0x7f4a185a) = (short)iVar3;
    *(undefined4 *)(iVar2 + -0x7f4a1856) = uStack_16;
    *(undefined2 *)(iVar2 + -0x7f4a1858) = param_2;
    *(undefined2 *)(iVar2 + -0x7f4a1852) = uStack_12;
  }
  return;
}

