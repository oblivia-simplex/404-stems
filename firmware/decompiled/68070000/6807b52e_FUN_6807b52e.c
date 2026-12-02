// FUN_6807b52e @ 0x6807b52e (112 bytes)

undefined4 FUN_6807b52e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  
  uStack_2c = 0;
  iVar1 = FUN_68079a72(&uStack_2c);
  iVar2 = FUN_680796d0(param_1);
  if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) {
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x11e8) = 9;
    }
  }
  else if (iVar1 != 0) {
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_2c;
    uVar3 = FUN_680794be(iVar2,param_2,param_3,param_4,1);
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar2 + 0xaa090);
    return uVar3;
  }
  return 1;
}

