// FUN_68079fa2 @ 0x68079fa2 (36 bytes)

undefined4 FUN_68079fa2(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_6807a390;
  FUN_680786c8();
  iVar2 = FUN_68079a72(0);
  *(undefined4 *)(iVar2 + 0x11e8) = param_1;
  FUN_68078700(uVar1);
  return param_1;
}

