// FUN_6807a6a0 @ 0x6807a6a0 (146 bytes)

int FUN_6807a6a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  iVar2 = FUN_680796d0(param_1);
  if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) {
    iVar3 = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = local_28;
    *(undefined2 *)(iVar2 + 0xaa0b0) = 0x13;
    *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
    iVar3 = FUN_68079510(iVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_68078ba2(iVar2,param_2);
    }
    if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
      iVar3 = 0x11;
    }
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    *(int *)(iVar2 + 0xaa0b4) = iVar3;
    FUN_68078700(iVar2 + 0xaa090);
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

