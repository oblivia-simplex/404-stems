// FUN_6807a93c @ 0x6807a93c (150 bytes)

int FUN_6807a93c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_68079a72(0);
  iVar3 = FUN_680796d0(param_1);
  iVar1 = DAT_6807ac54;
  if (((iVar3 == 0) || ((*(uint *)(iVar3 + 0xaa088) & 1) == 0)) ||
     ((int)(*(uint *)(iVar3 + 0xaa088) << 0x1e) < 0)) {
    *(undefined4 *)(iVar2 + 0x11e8) = 10;
    return 10;
  }
  FUN_680786c8();
  if ((((*(byte *)(iVar3 + 0xaa120) & 1) == 0) || (iVar4 = FUN_680788d8(iVar3), iVar4 == 0)) &&
     (iVar4 = FUN_67ff877c(iVar3), iVar4 == 0)) {
    FUN_680786b2(iVar3 + 0xaa090);
    iVar2 = DAT_6807ac54;
    *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xfffffffe;
    *(int *)(iVar2 + -0x2c) = *(int *)(iVar2 + -0x2c) + -1;
    FUN_68078700(iVar1);
    return 0;
  }
  FUN_68078700(iVar1);
  *(int *)(iVar2 + 0x11e8) = iVar4;
  return iVar4;
}

