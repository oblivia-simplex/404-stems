// FUN_67fce648 @ 0x67fce648 (324 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fce648(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_118 [256];
  
  uVar1 = FUN_680a8728(0xff);
  uVar2 = FUN_680a8728(0xff);
  uVar8 = _DAT_80591fdc;
  _DAT_80591fe4 = 1;
  thunk_EXT_FUN_0000f89e(auStack_118,0xff);
  iVar3 = FUN_68083d68(uVar8,auStack_118);
  if ((iVar3 == 0) || (iVar3 = thunk_FUN_67fd5d78(auStack_118), iVar3 != 1)) {
    uVar8 = _DAT_80591fdc;
    thunk_EXT_FUN_0000f89e(auStack_118,0xff);
    iVar3 = FUN_68083d68(uVar8,auStack_118);
    if ((iVar3 != 0) && (iVar3 = thunk_FUN_67fd5d78(auStack_118), iVar3 != 0)) goto LAB_67fce776;
    uVar8 = _DAT_80591fe0;
    thunk_EXT_FUN_0000f89e(auStack_118,0xff);
    iVar3 = FUN_68083d68(uVar8,auStack_118);
    if ((iVar3 == 0) || (iVar3 = thunk_FUN_67fd5d78(auStack_118), iVar3 != 1)) goto LAB_67fce776;
    puVar4 = (undefined4 *)&DAT_80591fe0;
    piVar6 = (int *)&DAT_80591fdc;
  }
  else {
    puVar4 = (undefined4 *)&DAT_80591fdc;
    piVar6 = (int *)&DAT_80591fe0;
  }
  uVar8 = *puVar4;
  iVar7 = *piVar6;
  thunk_EXT_FUN_0000f85a(uVar1,0xff);
  thunk_EXT_FUN_0000f85a(uVar2,0xff);
  iVar3 = FUN_68083d68(uVar8,uVar1);
  if ((iVar3 != 0) && (iVar3 = FUN_68083d68(iVar7,uVar2), iVar3 != 0)) {
    iVar3 = FUN_67fd0848();
    if (iVar3 == 0) {
      _DAT_80591fe4 = 0;
    }
    else {
      iVar3 = thunk_FUN_67fd5d78(uVar2);
      if (iVar3 == 1) {
        thunk_FUN_680a4798(uVar2);
      }
      iVar3 = thunk_FUN_67fd5d78(uVar1);
      if ((iVar3 == 1) && (uVar5 = FUN_67fd2110(uVar1,uVar2), 0x7fffffff < uVar5)) {
        _DAT_80591fe4 = 0;
      }
      iVar3 = FUN_68069f90(iVar7);
      if (iVar3 == 0) {
        thunk_FUN_680a4798(uVar2);
        _DAT_80591fe4 = 0;
      }
      if (iVar7 == *(short *)(_DAT_80591f60 + 2)) {
        FUN_68087ae8(1);
      }
    }
  }
LAB_67fce776:
  FUN_680a8768(uVar1);
  FUN_680a8768(uVar2);
  func_0x68058eb8();
  return;
}

