// FUN_6800c878 @ 0x6800c878 (132 bytes)

void FUN_6800c878(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x1000;
  iVar1 = -0x7d1b2d50;
  do {
    FUN_68096518(iVar1 + 0x14,0xffffffff,0xffffffff,0xffffffff);
    *(undefined2 *)(iVar1 + 0x1c) = 0x100;
    iVar2 = iVar2 + -0x10;
    *(undefined1 *)(iVar1 + 0x1e) = 0;
    iVar1 = iVar1 + 0x10;
  } while (iVar2 != 0);
  iVar2 = 0x100;
  uRam82e4e2c0 = 0;
  iVar1 = -0x7d1b2d50;
  do {
    FUN_68096518(iVar1 + 0x14,0xffffffff,0xffffffff,0xffffffff);
    *(undefined2 *)(iVar1 + 0x1c) = 0x100;
    iVar2 = iVar2 + -1;
    *(undefined1 *)(iVar1 + 0x1e) = 0;
    iVar1 = iVar1 + 0x10;
  } while (iVar2 != 0);
  return;
}

