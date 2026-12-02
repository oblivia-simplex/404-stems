// FUN_6807a3a0 @ 0x6807a3a0 (192 bytes)

int FUN_6807a3a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  iVar1 = FUN_68079a72(&uStack_20);
  iVar2 = FUN_680796d0(param_1);
  if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) {
    iVar3 = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_20;
    *(undefined2 *)(iVar2 + 0xaa0b0) = 0x1a;
    *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
    iVar3 = FUN_68079510(iVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_68079fc6(iVar2);
      if (iVar3 == 1) {
        iVar3 = 0x31;
      }
      else {
        iVar3 = FUN_68079220(iVar2);
        if (((iVar3 == 0) && (iVar3 = FUN_6807849c(iVar2,0), iVar3 == 0)) &&
           (*(char *)(iVar2 + 0x2d) != '\x03')) {
                    /* "NO NAME    " */
          iVar3 = FUN_67ff8474(iVar2,s_NO_NAME_6807a820);
        }
      }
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

