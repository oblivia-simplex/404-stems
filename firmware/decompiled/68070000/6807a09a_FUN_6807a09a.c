// FUN_6807a09a @ 0x6807a09a (52 bytes)

undefined4 FUN_6807a09a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  
  iVar1 = DAT_6807a390;
  uStack_18 = 0;
  FUN_680786c8();
  FUN_6805ce46(&uStack_18);
  iVar2 = FUN_6807990c(uStack_18);
  if (iVar2 == 0) {
    iVar2 = DAT_6807a390 + 0x10;
  }
  *(undefined4 *)(iVar2 + 0x11e8) = param_1;
  FUN_68078700(iVar1);
  return 0;
}

