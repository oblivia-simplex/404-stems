// FUN_6807af84 @ 0x6807af84 (160 bytes)

int FUN_6807af84(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  
  uStack_28 = 0;
  iVar1 = FUN_68079a72(&uStack_28);
  iVar2 = FUN_680796d0(param_1);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xaa088) & 1) != 0)) {
    iVar3 = iVar2 + 0xaa090;
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(int *)(iVar2 + 0xaa07c) = iVar2 + 0xaa078;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_28;
    *(undefined4 *)(iVar2 + 0xaa074) = 1;
    if ((param_2 != 0) && (param_3 != 0)) {
      iVar4 = FUN_680793c4(iVar2);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3);
        *(int *)(iVar1 + 0x11e8) = iVar4;
        return iVar4;
      }
      *(int *)(iVar2 + 0xaa07c) = param_3;
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      *(int *)(iVar2 + 0xaa074) = param_2;
      FUN_68078700(iVar3);
      return 0;
    }
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar3);
  }
  *(undefined4 *)(iVar1 + 0x11e8) = 10;
  return 10;
}

