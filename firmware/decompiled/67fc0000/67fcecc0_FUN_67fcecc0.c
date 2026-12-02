// FUN_67fcecc0 @ 0x67fcecc0 (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcecc0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = FUN_680a8728(0xff);
  uVar4 = FUN_680a8728(0xff);
  uVar2 = _DAT_80591fe0;
  uVar1 = _DAT_80591fdc;
  _DAT_80591fe4 = 1;
  thunk_EXT_FUN_0000f85a(uVar3,0xff);
  thunk_EXT_FUN_0000f85a(uVar4,0xff);
  iVar5 = FUN_68083d68(uVar1,uVar3);
  if ((iVar5 != 0) && (iVar5 = FUN_67feafd0(uVar2,uVar4,_DAT_80591fe8), iVar5 != 0)) {
    iVar5 = FUN_67fd0848();
    if (iVar5 == 0) {
      _DAT_80591fe4 = 0;
    }
    else {
      iVar5 = thunk_FUN_67fd5d78(uVar4);
      if (iVar5 == 1) {
        thunk_FUN_680a4798(uVar4);
      }
      iVar5 = thunk_FUN_67fd5d78(uVar3);
      if ((iVar5 == 1) && (uVar6 = FUN_67fd2110(uVar3,uVar4), 0x7fffffff < uVar6)) {
        _DAT_80591fe4 = 0;
      }
    }
  }
  FUN_680a8768(uVar3);
  FUN_680a8768(uVar4);
  return;
}

