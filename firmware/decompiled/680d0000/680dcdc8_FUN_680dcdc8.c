// FUN_680dcdc8 @ 0x680dcdc8 (184 bytes)

bool FUN_680dcdc8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_6809ef98(0x82e01144,0x79,0);
  if (iVar2 != 0) {
    FUN_680a2b80(0x82e01144,0x79,0,0);
    FUN_680857a0(0x82e10370,7,0);
    cVar1 = *(char *)(param_1 + 0x686);
    if (cVar1 == '\b') {
      cVar1 = '\x06';
      *(undefined1 *)(param_1 + 0x686) = 6;
    }
    FUN_680dcd40(param_1,(int)cVar1);
    thunk_EXT_FUN_0000f84a(param_1 + 0xe10,0x44,0xff);
    iVar3 = 0;
    do {
      iVar4 = param_1 + iVar3;
      iVar3 = iVar3 + 0x78;
      *(undefined4 *)(iVar4 + 4) = 0xffffffff;
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x1c) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x44) = 0;
      *(undefined4 *)(iVar4 + 0x48) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x4c) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x50) = 0;
      *(undefined4 *)(iVar4 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x58) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x5c) = 0;
      *(undefined4 *)(iVar4 + 0x60) = 0xffffffff;
      *(undefined4 *)(iVar4 + 100) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x68) = 0;
      *(undefined4 *)(iVar4 + 0x6c) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x74) = 0;
      *(undefined4 *)(iVar4 + 0x78) = 0xffffffff;
    } while (iVar3 != 600);
  }
  return iVar2 != 0;
}

