// FUN_67fdbbe8 @ 0x67fdbbe8 (248 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdbbe8(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  thunk_FUN_680a47c8();
  if ((_DAT_80591edc != _DAT_80591ed8) && (iVar1 = _DAT_80591edc, *param_1 == -0x5b)) {
    do {
      if (*(char *)(iVar1 * 0x10 + -0x7f4a36dc) == -0x5b) {
        iVar2 = iVar1 * 0x10;
        if ((*(short *)(param_1 + 2) == *(short *)(iVar2 + -0x7f4a36da)) &&
           (*(int *)(param_1 + 4) == *(int *)(iVar2 + -0x7f4a36d8))) {
          uVar3 = *(undefined4 *)(param_1 + 4);
          uVar4 = *(undefined4 *)(param_1 + 8);
          uVar5 = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(iVar2 + -0x7f4a36dc) = *(undefined4 *)param_1;
          *(undefined4 *)(iVar2 + -0x7f4a36d8) = uVar3;
          *(undefined4 *)(iVar2 + -0x7f4a36d4) = uVar4;
          *(undefined4 *)(iVar2 + -0x7f4a36d0) = uVar5;
          thunk_FUN_680a47b8();
          return;
        }
      }
      iVar2 = iVar1 + 1;
      if (0x166 < iVar1) {
        iVar2 = 0;
      }
      iVar1 = iVar2;
    } while (iVar2 != _DAT_80591ed8);
  }
  thunk_FUN_680a47b8();
  thunk_FUN_680a47b8();
  iVar1 = _DAT_80591ed8 + 1;
  if (0x166 < _DAT_80591ed8) {
    iVar1 = 0;
  }
  if (iVar1 == _DAT_80591edc) {
    iVar1 = 0;
    _DAT_80591edc = 0;
  }
  else {
    iVar2 = _DAT_80591ed8 * 0x10;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar2 + -0x7f4a36d8) = uVar5;
    *(undefined4 *)(iVar2 + -0x7f4a36d4) = uVar3;
    *(undefined4 *)(iVar2 + -0x7f4a36d0) = uVar4;
  }
  _DAT_80591ed8 = iVar1;
  thunk_FUN_680a47b8();
  thunk_FUN_680a47c8();
  iVar2 = (int)_DAT_80591ec4;
  iVar1 = iVar2 + 1;
  if (0x13e < iVar2) {
    iVar1 = 0;
  }
  if (iVar1 == _DAT_80591ec6) {
    *(undefined2 *)(iVar1 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar1;
    *(undefined2 *)(iVar2 * 2 + -0x7f49e3bc) = 0xc;
  }
  thunk_FUN_680a47b8();
  thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  return;
}

