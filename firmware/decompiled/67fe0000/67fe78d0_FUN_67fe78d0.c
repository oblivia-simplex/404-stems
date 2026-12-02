// FUN_67fe78d0 @ 0x67fe78d0 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe78d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  (*(code *)*_DAT_80b0d328)(&DAT_80b0d328);
  iVar2 = _DAT_80b0d330 + 1;
  if (0x3e < _DAT_80b0d330) {
    iVar2 = 0;
  }
  if (iVar2 == _DAT_80b0d32c) {
    (*(code *)_DAT_80b0d328[1])(&DAT_80b0d328);
  }
  else {
    iVar1 = _DAT_80b0d330 * 8;
    _DAT_80b0d330 = iVar2;
    *(undefined4 *)(iVar1 + -0x7f4f2ccc) = param_1;
    *(undefined4 *)(iVar1 + -0x7f4f2cc8) = param_2;
    (*(code *)_DAT_80b0d328[1])(&DAT_80b0d328);
  }
  (*(code *)&LAB_0001ba80)(&DAT_202ace50,0x10);
  return;
}

