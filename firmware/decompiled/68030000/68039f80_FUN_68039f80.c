// FUN_68039f80 @ 0x68039f80 (62 bytes)

void FUN_68039f80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x1000) = 0;
  do {
    iVar1 = param_1 + iVar2;
    FUN_68096518(iVar1 + 4,0xffffffff,0xffffffff,0xffffffff);
    iVar2 = iVar2 + 0x10;
    *(undefined2 *)(iVar1 + 0xc) = 0x100;
    *(undefined1 *)(iVar1 + 0xe) = 0;
  } while (iVar2 != 0x1000);
  return;
}

