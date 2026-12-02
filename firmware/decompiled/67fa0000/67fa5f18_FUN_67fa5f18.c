// FUN_67fa5f18 @ 0x67fa5f18 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5f18(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  uVar4 = 0;
  if (param_1 - 1U < 8) {
    if ((((*_DAT_67fa61d4 == 0) && (iVar1 = func_0x67fa61f8(), iVar1 == 0)) && (*_DAT_67fa61d8 != 0)
        ) && (iVar1 = FUN_67fb25fc(), iVar1 == 0)) {
      iVar1 = _DAT_67fa61d0 + 8 + param_1 * 0x40;
      FUN_67fb1820();
      if (*(int *)(iVar1 + -0x38) == 0) {
        uVar4 = 0xffffffd6;
      }
      else {
        FUN_67fa8ec4();
        iVar3 = *(int *)(iVar1 + -0x30);
        iVar2 = *(int *)(iVar1 + -0x1c);
        FUN_67fb21ca(iVar1 + -0x40);
        func_0x67fa61ea(iVar1 + -0x40,_DAT_67fa61d0);
        *(undefined4 *)(iVar1 + -0x38) = 0;
        FUN_67fa8ed2();
      }
      FUN_67fb18a6(iVar1 + -0x10);
      if ((iVar2 != 0) && (-1 < iVar3 << 0x1a)) {
        FUN_67fb1c54(iVar2);
      }
    }
    else {
      uVar4 = 0xffffffe7;
    }
  }
  else {
    uVar4 = 0xffffffee;
  }
  return uVar4;
}

