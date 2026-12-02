// FUN_6807b024 @ 0x6807b024 (104 bytes)

int FUN_6807b024(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  
  iVar3 = 0;
  uStack_20 = 0;
  iVar1 = FUN_68079a72(&uStack_20);
  iVar2 = FUN_680796d0(param_1);
  if (iVar2 == 0) {
    iVar3 = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_20;
    if ((param_2 < 2) || (*(int *)(iVar2 + 0x48) + 2U <= param_2)) {
      iVar3 = 10;
    }
    else {
      *(uint *)(iVar2 + 0x68) = param_2;
    }
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar2 + 0xaa090);
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

