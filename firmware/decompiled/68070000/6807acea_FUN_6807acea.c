// FUN_6807acea @ 0x6807acea (148 bytes)

int FUN_6807acea(undefined4 param_1,undefined4 param_2)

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
    *(undefined2 *)(iVar2 + 0xaa0b0) = 0x1d;
    *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
    iVar3 = FUN_680793c4(iVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_68078c20(iVar2,param_2,1);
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

