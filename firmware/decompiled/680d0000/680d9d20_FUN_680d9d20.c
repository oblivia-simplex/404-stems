// FUN_680d9d20 @ 0x680d9d20 (306 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d9d20(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      if (param_3 < 0) {
        uVar3 = _DAT_80591ca8;
        if ((int)_DAT_80591ca8 < 2) {
          uVar3 = 1;
        }
        if ((int)_DAT_80591ca4 < (int)uVar3) {
          uVar3 = _DAT_80591ca4;
        }
        if (_DAT_80591ca8 != uVar3 - 1) {
          _DAT_80591ca8 = uVar3 - 1;
          FUN_68091d58();
          return 1;
        }
      }
      else {
        uVar3 = _DAT_80591ca8 + 1;
        if ((int)_DAT_80591ca8 < 0) {
          uVar3 = 0;
        }
        if ((int)_DAT_80591ca4 <= (int)uVar3) {
          uVar3 = _DAT_80591ca4 - 1;
        }
        if (_DAT_80591ca8 != uVar3) {
          _DAT_80591ca8 = uVar3;
          FUN_68091d58();
          return 1;
        }
      }
    }
    else if (param_3 < 0) {
      uVar3 = _DAT_80591ca0 - 1;
      if (5 < (int)_DAT_80591ca0) {
        uVar3 = 5;
      }
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if (_DAT_80591ca0 != uVar3) {
        _DAT_80591ca0 = uVar3;
        iVar1 = FUN_68080b58(0x82e02518);
        _DAT_80591ca4 = iVar1;
        if (iVar1 <= (int)_DAT_80591ca8) {
          uVar3 = *(uint *)(param_1 + 0x38);
          _DAT_80591ca8 = iVar1 - 1;
          iVar4 = uVar3 + 4;
          if ((iVar1 <= (int)uVar3) || (iVar4 < (int)_DAT_80591ca8)) {
            uVar3 = _DAT_80591ca8;
            if (iVar4 < (int)_DAT_80591ca8) {
              uVar3 = iVar1 - 5;
            }
            *(uint *)(param_1 + 0x38) = uVar3;
          }
          uVar2 = iVar1 - 4;
          if (((int)uVar2 < (int)uVar3) || (uVar2 = uVar3, 0x7fffffff < uVar3)) {
            *(uint *)(param_1 + 0x38) = uVar2 & ~((int)uVar2 >> 0x1f);
          }
        }
        goto LAB_680d9e2c;
      }
    }
    else {
      uVar3 = _DAT_80591ca0;
      if (3 < (int)_DAT_80591ca0) {
        uVar3 = 4;
      }
      uVar2 = uVar3 + 1;
      if ((int)uVar3 < 0) {
        uVar2 = 0;
      }
      if (_DAT_80591ca0 != uVar2) {
        _DAT_80591ca0 = uVar2;
        iVar1 = FUN_68080b58(0x82e02518);
        _DAT_80591ca4 = iVar1;
        if (iVar1 <= (int)_DAT_80591ca8) {
          uVar3 = *(uint *)(param_1 + 0x38);
          _DAT_80591ca8 = iVar1 - 1;
          iVar4 = uVar3 + 4;
          if ((iVar1 <= (int)uVar3) || (iVar4 < (int)_DAT_80591ca8)) {
            uVar3 = _DAT_80591ca8;
            if (iVar4 < (int)_DAT_80591ca8) {
              uVar3 = iVar1 - 5;
            }
            *(uint *)(param_1 + 0x38) = uVar3;
          }
          uVar2 = iVar1 - 4;
          if (((int)uVar2 < (int)uVar3) || (uVar2 = uVar3, 0x7fffffff < uVar3)) {
            *(uint *)(param_1 + 0x38) = uVar2 & ~((int)uVar2 >> 0x1f);
          }
        }
LAB_680d9e2c:
        FUN_680a34b8();
        return 1;
      }
    }
  }
  return 1;
}

