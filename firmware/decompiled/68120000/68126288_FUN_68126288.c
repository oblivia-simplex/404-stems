// FUN_68126288 @ 0x68126288 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68126288(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_68089928();
  if (iVar1 == 0) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      return;
    }
    FUN_6808d878(param_1,0,param_2,param_3);
    func_0x680d2578(*(undefined4 *)(param_1 + 0x1a6c),param_2);
    _DAT_802496f0 = _DAT_802496f0 | 2;
  }
  return;
}

