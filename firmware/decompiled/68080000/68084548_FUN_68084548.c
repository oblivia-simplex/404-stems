// FUN_68084548 @ 0x68084548 (88 bytes)

undefined4 * FUN_68084548(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[3];
  *param_1 = 0x8022d2bc;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      if (param_1[iVar3 + 0xe7] != 0) {
        uVar1 = FUN_68039c70();
        iVar2 = param_1[3];
        param_1[iVar3 + 0xe7] = uVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_6815bdf0(param_1);
  if (param_1[0x2f4] != 0) {
    FUN_6809e3e0();
    thunk_FUN_680a8768();
    param_1[0x2f4] = 0;
  }
  return param_1;
}

