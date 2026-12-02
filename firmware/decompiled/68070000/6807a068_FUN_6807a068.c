// FUN_6807a068 @ 0x6807a068 (50 bytes)

undefined4 FUN_6807a068(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10;
  
  iVar1 = DAT_6807a390;
  local_10 = 0;
  FUN_680786c8();
  FUN_6805ce46(&local_10);
  iVar2 = FUN_6807990c(local_10);
  if (iVar2 == 0) {
    iVar2 = DAT_6807a390 + 0x10;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x11e8);
  FUN_68078700(iVar1);
  return uVar3;
}

