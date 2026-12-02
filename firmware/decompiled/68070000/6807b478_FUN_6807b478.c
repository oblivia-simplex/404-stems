// FUN_6807b478 @ 0x6807b478 (172 bytes)

int FUN_6807b478(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  iVar2 = FUN_680796d0(param_1);
  if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) {
    if (iVar1 == 0) {
      return 9;
    }
    *(undefined4 *)(iVar1 + 0x11e8) = 9;
    return 9;
  }
  if (iVar1 == 0) {
    return 9;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = local_28;
  if (param_2 == 2) {
    FUN_680793c4(iVar2);
    if ((*(uint *)(iVar2 + 0xaa120) == 0) && (param_3 != 0)) {
      iVar3 = FUN_680787c4(iVar2,param_3,param_4);
    }
    else {
      if (((*(uint *)(iVar2 + 0xaa120) & 1) == 0) || (param_3 != 0)) {
        iVar3 = 10;
        goto LAB_6807b4c8;
      }
      iVar3 = FUN_680788d8(iVar2);
    }
    if (iVar3 == 0) goto LAB_6807b4d0;
  }
  else {
    iVar3 = 0x28;
  }
LAB_6807b4c8:
  *(int *)(iVar1 + 0x11e8) = iVar3;
LAB_6807b4d0:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar2 + 0xaa090);
  return iVar3;
}

