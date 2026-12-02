// FUN_68046d80 @ 0x68046d80 (50 bytes)

undefined4 FUN_68046d80(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = DAT_82e0b81d;
  iVar2 = FUN_6809f9e0(0x2a);
  if (4 < bVar1) {
    uVar3 = 10;
    if (iVar2 != 0) {
      uVar3 = 1;
    }
    return uVar3;
  }
  uVar3 = 100;
  if (iVar2 != 0) {
    uVar3 = 10;
  }
  return uVar3;
}

