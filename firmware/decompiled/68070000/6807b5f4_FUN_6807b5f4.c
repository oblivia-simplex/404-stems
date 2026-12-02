// FUN_6807b5f4 @ 0x6807b5f4 (142 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6807b5f4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  
  iVar2 = _DAT_6807b7cc;
  uVar3 = 0;
  uStack_20 = 0;
  FUN_680786c8();
  FUN_6805ce46(&uStack_20);
  iVar1 = FUN_6807990c(uStack_20);
  if (iVar1 == 0) {
    iVar1 = _DAT_6807b7cc + 0x10;
  }
  FUN_68078700(iVar2);
  if (iVar1 != 0) {
    iVar2 = FUN_680796d0(param_1);
    if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) {
      uVar3 = 1;
      *(undefined4 *)(iVar1 + 0x11e8) = 9;
    }
    else {
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      if (param_2 == 2) {
        iVar1 = FUN_6807f36c((int)*(char *)(iVar2 + 0xaa08c));
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0xaa06c) + iVar1 * 4 + 0x10f8);
      }
      else {
        uVar3 = 1;
        *(undefined4 *)(iVar1 + 0x11e8) = 0x28;
      }
      FUN_68078700(iVar2 + 0xaa090);
    }
  }
  return uVar3;
}

