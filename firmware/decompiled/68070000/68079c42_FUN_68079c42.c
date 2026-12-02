// FUN_68079c42 @ 0x68079c42 (116 bytes)

undefined4 FUN_68079c42(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((((param_1 & 0xffff) >> 8 == 6) && (iVar1 = FUN_68079ac6(), iVar1 != 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    iVar3 = *(int *)(iVar1 + 0xaa06c);
    if (iVar3 == 0) {
      uVar2 = 0x2f;
    }
    else {
      FUN_680786c8();
      *(undefined4 *)(iVar3 + 0x11e8) = *param_2;
      iVar3 = FUN_6807f36c((int)*(char *)(iVar1 + 0xaa08c));
      *(undefined4 *)(*(int *)(iVar1 + 0xaa06c) + iVar3 * 4 + 0x10e8) = param_2[1];
      iVar3 = FUN_6807f36c((int)*(char *)(iVar1 + 0xaa08c));
      *(undefined4 *)(*(int *)(iVar1 + 0xaa06c) + iVar3 * 4 + 0x10f8) = param_2[2];
      FUN_68078700(iVar1 + 0xaa090);
    }
  }
  else {
    uVar2 = 10;
  }
  return uVar2;
}

