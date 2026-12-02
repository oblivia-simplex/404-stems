// FUN_6802a908 @ 0x6802a908 (138 bytes)

int FUN_6802a908(void)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  byte *pbStack_1c;
  undefined4 uStack_18;
  byte abStack_14 [4];
  
  FUN_6809ba28(0x60014000,0x100);
  uStack_20 = 0x1020000;
  uStack_24 = 0;
  iVar1 = FUN_680a8780(0x402a8000,&uStack_24);
  if (iVar1 == 0) {
    uStack_30 = 0x1050000;
    uStack_34 = 0;
    iVar1 = FUN_680a8780(0x402a8000,&uStack_34);
    if (iVar1 == 0) {
      uStack_24 = 0;
      uStack_20 = 0x10c0200;
      pbStack_1c = abStack_14;
      uStack_18 = 1;
      while (iVar1 = FUN_680a8780(0x402a8000,&uStack_24), iVar1 == 0) {
        if ((abStack_14[0] & 1) == 0) {
          return 0;
        }
      }
    }
  }
  return iVar1;
}

