// FUN_67fce790 @ 0x67fce790 (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fce790(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar7;
  undefined4 uVar6;
  
  uVar1 = FUN_680a8728(0xff);
  uVar2 = FUN_680a8728(0xff);
  FUN_680878d8(0x8024571c);
  thunk_EXT_FUN_0000f85a(uVar1,0xff);
  thunk_EXT_FUN_0000f85a(uVar2,0xff);
  iVar3 = FUN_68083d68(_DAT_80591fdc,uVar1);
  if ((iVar3 == 0) || (iVar3 = FUN_68083d68(_DAT_80591fe0,uVar2), iVar3 == 0)) {
    _DAT_80591fe4 = 0;
  }
  else {
    iVar3 = thunk_FUN_67fd5d78(uVar1);
    iVar4 = thunk_FUN_67fd5d78(uVar2);
    if (iVar3 == 1 && iVar4 == 1) {
      uVar5 = FUN_67fd3390(uVar1,uVar2);
      _DAT_80591fe4 = (~uVar5 & 0xff) >> 7;
    }
    else {
      uVar6 = uVar1;
      uVar7 = uVar2;
      if ((iVar3 == 1) || (uVar6 = uVar2, uVar7 = uVar1, iVar4 == 1)) {
        uVar5 = func_0x67fd3430(uVar6,uVar7);
        _DAT_80591fe4 = ~uVar5 >> 0x1f;
      }
      else {
        _DAT_80591fe4 = 1;
      }
    }
    FUN_68069f90(_DAT_80591fdc);
    FUN_68069f90(_DAT_80591fe0);
    if ((_DAT_80591fdc == *(short *)(_DAT_80591f60 + 2)) ||
       (_DAT_80591fe0 == *(short *)(_DAT_80591f60 + 2))) {
      FUN_68087ae8(1);
    }
  }
  FUN_680a8768(uVar1);
  FUN_680a8768(uVar2);
  return;
}

