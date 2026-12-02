// FUN_680efbc0 @ 0x680efbc0 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680efbc0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x40) == 2) {
    uVar1 = _DAT_80591cc0 + 1;
    if ((int)_DAT_80591cc0 < 0) {
      uVar1 = 0;
    }
    if ((int)_DAT_80591cbc <= (int)uVar1) {
      uVar1 = _DAT_80591cbc - 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) != 1) goto LAB_680efc0c;
    uVar1 = _DAT_80591cc0;
    if ((int)_DAT_80591cc0 < 2) {
      uVar1 = 1;
    }
    if ((int)_DAT_80591cbc < (int)uVar1) {
      uVar1 = _DAT_80591cbc;
    }
    uVar1 = uVar1 - 1;
  }
  if (_DAT_80591cc0 != uVar1) {
    _DAT_80591cc0 = uVar1;
    FUN_68091d58();
  }
LAB_680efc0c:
  uVar1 = FUN_68080b58(0x82e02518,_DAT_80591cb8);
  if ((_DAT_80591cbc != uVar1) &&
     (_DAT_80591cbc = uVar1, uVar1 = FUN_68080b58(0x82e02518,_DAT_80591cb8), _DAT_80591cbc = uVar1,
     (int)uVar1 <= (int)_DAT_80591cc0)) {
    uVar2 = *(uint *)(param_1 + 0x38);
    _DAT_80591cc0 = uVar1 - 1;
    iVar3 = uVar2 + 4;
    if (((int)uVar1 <= (int)uVar2) || (iVar3 < (int)_DAT_80591cc0)) {
      uVar2 = _DAT_80591cc0;
      if (iVar3 < (int)_DAT_80591cc0) {
        uVar2 = uVar1 - 5;
      }
      *(uint *)(param_1 + 0x38) = uVar2;
    }
    uVar1 = uVar1 - 4;
    if (((int)uVar1 < (int)uVar2) || (uVar1 = uVar2, (int)uVar2 < 0)) {
      *(uint *)(param_1 + 0x38) = uVar1 & ~((int)uVar1 >> 0x1f);
    }
  }
  DAT_8059243a = 1;
  return 1;
}

