// FUN_680ef110 @ 0x680ef110 (26 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ef110(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  
  uVar6 = 0;
  switch(param_2) {
  case 0x22:
    FUN_68096e48();
    uVar6 = 1;
  default:
    return uVar6;
  case 0x2b:
    FUN_6809e748(0x82dfd314,8,0);
    return 1;
  case 0x31:
    iVar1 = *(int *)(param_1 + 0x44) + 1;
    if (1 < *(int *)(param_1 + 0x44)) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x44) = iVar1;
    uVar3 = _DAT_80591cb4;
    break;
  case 0x32:
    if (_DAT_80591cac == 5) {
      return 1;
    }
    _DAT_80591cac = 5;
    iVar1 = FUN_68080b58(0x82e02518,5);
    _DAT_80591cb0 = iVar1;
    if (iVar1 <= (int)_DAT_80591cb4) {
      uVar3 = *(uint *)(param_1 + 0x38);
      _DAT_80591cb4 = iVar1 - 1;
      iVar2 = uVar3 + 5;
      if ((iVar1 <= (int)uVar3) || (iVar2 < (int)_DAT_80591cb4)) {
        uVar3 = _DAT_80591cb4;
        if (iVar2 < (int)_DAT_80591cb4) {
          uVar3 = iVar1 - 6;
        }
        *(uint *)(param_1 + 0x38) = uVar3;
      }
      uVar4 = iVar1 - 5;
      if (((int)uVar4 < (int)uVar3) || (uVar4 = uVar3, 0x7fffffff < uVar3)) {
        *(uint *)(param_1 + 0x38) = uVar4 & ~((int)uVar4 >> 0x1f);
      }
    }
    goto code_r0x680ef420;
  case 0x3d:
    iVar1 = FUN_6809f9e0(0x2a);
    uVar4 = _DAT_80591cb4;
    if (iVar1 == 0) {
      uVar4 = 1;
      if (1 < (int)_DAT_80591cb4) {
        uVar4 = _DAT_80591cb4;
      }
      if ((int)_DAT_80591cb0 < (int)uVar4) {
        uVar4 = _DAT_80591cb0;
      }
      uVar3 = uVar4 - 1;
      if (_DAT_80591cb4 == uVar4 - 1) {
        return 1;
      }
    }
    else {
      uVar5 = *(int *)(param_1 + 0x38) - 6;
      if (*(int *)(param_1 + 0x38) < 6) {
        uVar5 = 0;
      }
      uVar3 = uVar5 & ~((int)uVar5 >> 0x1f);
      if ((int)_DAT_80591cb0 <= (int)uVar3) {
        uVar3 = _DAT_80591cb0 - 1;
      }
      *(uint *)(param_1 + 0x38) = uVar5;
      if (uVar4 == uVar3) {
        return 1;
      }
    }
    break;
  case 0x3e:
    iVar1 = FUN_6809f9e0(0x2a);
    uVar4 = _DAT_80591cb0;
    if (iVar1 == 0) {
      uVar3 = _DAT_80591cb4 + 1;
      if ((int)_DAT_80591cb4 < 0) {
        uVar3 = 0;
      }
      if ((int)_DAT_80591cb0 <= (int)uVar3) {
        uVar3 = _DAT_80591cb0 - 1;
      }
      if (_DAT_80591cb4 == uVar3) {
        return 1;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x38) + 6;
      if ((int)(_DAT_80591cb0 - 6) < iVar1) {
        iVar1 = _DAT_80591cb0 - 6;
      }
      *(int *)(param_1 + 0x38) = iVar1;
      if (iVar1 < -4) {
        iVar1 = -5;
      }
      uVar3 = iVar1 + 5;
      if ((int)uVar4 <= (int)uVar3) {
        uVar3 = uVar4 - 1;
      }
      if (_DAT_80591cb4 == uVar3) {
        return 1;
      }
    }
    break;
  case 0x3f:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar2 = -1;
    if (iVar1 != 0) {
      iVar2 = -10;
    }
    uVar3 = iVar2 + _DAT_80591cac;
    if (4 < (int)uVar3) {
      uVar3 = 5;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (_DAT_80591cac == uVar3) {
      return 1;
    }
    _DAT_80591cac = uVar3;
    iVar1 = FUN_68080b58(0x82e02518);
    _DAT_80591cb0 = iVar1;
    if (iVar1 <= (int)_DAT_80591cb4) {
      uVar3 = *(uint *)(param_1 + 0x38);
      _DAT_80591cb4 = iVar1 - 1;
      iVar2 = uVar3 + 5;
      if ((iVar1 <= (int)uVar3) || (iVar2 < (int)_DAT_80591cb4)) {
        uVar3 = _DAT_80591cb4;
        if (iVar2 < (int)_DAT_80591cb4) {
          uVar3 = iVar1 - 6;
        }
        *(uint *)(param_1 + 0x38) = uVar3;
      }
      uVar4 = iVar1 - 5;
      if (((int)uVar4 < (int)uVar3) || (uVar4 = uVar3, 0x7fffffff < uVar3)) {
        *(uint *)(param_1 + 0x38) = uVar4 & ~((int)uVar4 >> 0x1f);
      }
    }
    goto code_r0x680ef420;
  case 0x40:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar2 = 1;
    if (iVar1 != 0) {
      iVar2 = 10;
    }
    uVar3 = iVar2 + _DAT_80591cac;
    if (4 < (int)uVar3) {
      uVar3 = 5;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (_DAT_80591cac == uVar3) {
      return 1;
    }
    _DAT_80591cac = uVar3;
    iVar1 = FUN_68080b58(0x82e02518);
    _DAT_80591cb0 = iVar1;
    if (iVar1 <= (int)_DAT_80591cb4) {
      uVar3 = *(uint *)(param_1 + 0x38);
      _DAT_80591cb4 = iVar1 - 1;
      iVar2 = uVar3 + 5;
      if ((iVar1 <= (int)uVar3) || (iVar2 < (int)_DAT_80591cb4)) {
        uVar3 = _DAT_80591cb4;
        if (iVar2 < (int)_DAT_80591cb4) {
          uVar3 = iVar1 - 6;
        }
        *(uint *)(param_1 + 0x38) = uVar3;
      }
      uVar4 = iVar1 - 5;
      if (((int)uVar4 < (int)uVar3) || (uVar4 = uVar3, 0x7fffffff < uVar3)) {
        *(uint *)(param_1 + 0x38) = uVar4 & ~((int)uVar4 >> 0x1f);
      }
    }
code_r0x680ef420:
    FUN_680a34b8();
    return 1;
  case 0x41:
    uVar6 = FUN_6809f9e0(0x2a);
    uStack_18 = (undefined2)_DAT_80591cac;
    uStack_16 = (undefined2)_DAT_80591cb4;
    uStack_14 = 0xffff;
    FUN_6808c5b8(0x82e02518,&uStack_18,0xffffffff,uVar6);
    uVar3 = _DAT_80591cb4;
    break;
  case 0x42:
    uVar6 = FUN_6809f9e0(0x2a);
    uStack_18 = (undefined2)_DAT_80591cac;
    uStack_16 = (undefined2)_DAT_80591cb4;
    uStack_14 = 0xffff;
    FUN_6808c5b8(0x82e02518,&uStack_18,1,uVar6);
    FUN_68091d58();
    return 1;
  }
  _DAT_80591cb4 = uVar3;
  FUN_68091d58();
  return 1;
}

