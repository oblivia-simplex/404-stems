// FUN_67fcc568 @ 0x67fcc568 (46 bytes)

int FUN_67fcc568(void)

{
  int iVar1;
  
  iVar1 = FUN_680a8728(0x34);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0x8000a131;
  *(undefined4 *)(iVar1 + 0x30) = 0x80009d59;
  return iVar1;
}

