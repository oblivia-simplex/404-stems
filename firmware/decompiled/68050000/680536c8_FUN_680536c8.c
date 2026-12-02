// FUN_680536c8 @ 0x680536c8 (162 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680536c8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if (((iVar4 != 0) && ((int *)param_1[1] != (int *)0x0)) && (*(int *)param_1[1] == 1)) {
    iVar2 = FUN_680ab5b8(iVar4);
    if (-1 < iVar2) {
      return;
    }
    FUN_67fe9bf8(iVar4);
    iVar4 = param_1[0xb];
    if (*param_1 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(*param_1 + 0x14274);
    }
    (*(code *)*_DAT_80b0e23c)(&DAT_80b0e23c);
    iVar2 = _DAT_80b0e244 + 1;
    if (0x3e < _DAT_80b0e244) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b0e240) {
      (*(code *)_DAT_80b0e23c[1])(&DAT_80b0e23c);
    }
    else {
      iVar1 = _DAT_80b0e244 * 8;
      _DAT_80b0e244 = iVar2;
      *(int *)(iVar1 + -0x7f4f1db8) = iVar4;
      *(undefined4 *)(iVar1 + -0x7f4f1db4) = uVar3;
      (*(code *)_DAT_80b0e23c[1])(&DAT_80b0e23c);
    }
    (*(code *)&LAB_0001ba80)(&DAT_202acd00,0x1000);
    return;
  }
  return;
}

