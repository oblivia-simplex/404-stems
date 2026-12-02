// FUN_68079ff4 @ 0x68079ff4 (116 bytes)

undefined4 FUN_68079ff4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18;
  
  iVar1 = DAT_6807a390;
  local_18 = 0;
  FUN_680786c8();
  FUN_6805ce46(&local_18);
  iVar2 = FUN_6807990c(local_18);
  if (iVar2 == 0) {
    iVar2 = DAT_6807a390 + 0x10;
  }
  iVar3 = FUN_680796d0(param_1);
  if ((iVar3 == 0) || ((*(byte *)(iVar3 + 0xaa088) & 1) == 0)) {
    uVar4 = 10;
    *(undefined4 *)(iVar2 + 0x11e8) = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar3 + 0xaa06c) = iVar2;
    iVar2 = FUN_6807f36c((int)*(char *)(iVar3 + 0xaa08c));
    uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0xaa06c) + iVar2 * 4 + 0x10e8);
    FUN_68078700(iVar3 + 0xaa090);
  }
  FUN_68078700(iVar1);
  return uVar4;
}

