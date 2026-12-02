// FUN_67fa615c @ 0x67fa615c (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa615c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 - 1U < 8) {
    if ((((*_DAT_67fa61d4 == 0) && (iVar1 = func_0x67fa61f8(), iVar1 == 0)) && (*_DAT_67fa61d8 != 0)
        ) && (iVar1 = FUN_67fb25fc(), iVar1 == 0)) {
      iVar1 = _DAT_67fa61d0 + 8 + param_1 * 0x40;
      FUN_67fb1820();
      if (*(int *)(iVar1 + -0x38) == 0) {
        uVar3 = 0xffffffd6;
      }
      else {
        FUN_67fa8ec4();
        uVar2 = func_0x67fb21e6(iVar1 + -0x40);
        param_2[1] = uVar2;
        FUN_67fa8ed2(0);
        *param_2 = *(undefined4 *)(iVar1 + -0x34);
        param_2[2] = *(undefined4 *)(iVar1 + -0x20);
      }
      FUN_67fb18a6(iVar1 + -0x10);
    }
    else {
      uVar3 = 0xffffffe7;
    }
  }
  else {
    uVar3 = 0xffffffee;
  }
  return uVar3;
}

