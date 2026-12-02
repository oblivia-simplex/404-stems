// FUN_68055df8 @ 0x68055df8 (172 bytes)

void FUN_68055df8(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined4 uStack_20;
  
  uVar1 = uRam80591d1c;
  bVar3 = uRam80b62ecc != uRam80b62ed0;
  iVar2 = uRam80591d1c << 0x1c;
  uRam80591d1c = 0;
  if (iVar2 < 0) {
    func_0x681431c0();
  }
  if (((uVar1 & 1) != 0 || bVar3) && (uRam80b62ecc != uRam80b62ed0)) {
    do {
      iVar2 = uRam80b62ed0 * 4;
      uRam80b62ed0 = uRam80b62ed0 + 1 & 0x3ff;
      uStack_20 = *(undefined4 *)(iVar2 + -0x7f49e134);
      iRam80b62efc = iRam80b62efc + -1;
      (*(code *)*puRam80b61ec8)(0x80b61ec8,&uStack_20);
    } while (uRam80b62ecc != uRam80b62ed0);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    func_0x681430e8();
  }
  if (-1 < (int)(uVar1 << 0x1d)) {
    return;
  }
  func_0x681431a0();
  return;
}

