// FUN_67fcc508 @ 0x67fcc508 (42 bytes)

int FUN_67fcc508(void)

{
  int iVar1;
  
  iVar1 = FUN_680a8728(0xd0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 200) = 0x80009c41;
    *(undefined4 *)(iVar1 + 0xcc) = 0x80009d41;
    *(undefined1 *)(iVar1 + 0xc4) = 0xff;
    return iVar1;
  }
  return 0;
}

