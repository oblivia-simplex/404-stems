// FUN_6807ab6a @ 0x6807ab6a (140 bytes)

int FUN_6807ab6a(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  
  local_20 = 0;
  iVar2 = FUN_68079a72(&local_20);
  iVar3 = FUN_680796d0(param_1);
  uVar1 = DAT_6807ac54;
  if ((iVar3 == 0) || ((*(byte *)(iVar3 + 0xaa088) & 1) == 0)) {
    iVar4 = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar3 + 0xaa06c) = iVar2;
    *(undefined4 *)(iVar3 + 0xaa070) = local_20;
    *(undefined2 *)(iVar3 + 0xaa0b0) = 0x11;
    iVar4 = FUN_6807936a(iVar3);
    if (iVar4 == 0) {
      iVar5 = FUN_67ff86da(iVar3);
      if (iVar5 == 0) {
        iVar4 = 10;
      }
      else if (-1 < (int)((uint)*(byte *)(iVar3 + 0xaa088) << 0x1e)) {
        iVar4 = FUN_68078cc8(iVar3,0x11,0);
      }
    }
    *(undefined4 *)(iVar3 + 0xaa070) = 0;
    *(int *)(iVar3 + 0xaa0b4) = iVar4;
    FUN_68078700(uVar1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  *(int *)(iVar2 + 0x11e8) = iVar4;
  return iVar4;
}

