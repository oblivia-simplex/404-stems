// FUN_680d36e8 @ 0x680d36e8 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d36e8(void)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  byte abStack_20 [12];
  
  iRam80591894 = _DAT_80245754;
  uStack_3c = uRam801a9f74;
  uStack_38 = uRam801a9f78;
  uStack_34 = uRam801a9f7c;
  uStack_30 = uRam801a9f80;
  uStack_2c = uRam801a9f84;
  uStack_28 = uRam801a9f88;
  uStack_24 = uRam801a9f8c;
  iVar1 = func_0x68098b78(&uStack_3c);
  if (iVar1 < 1) {
    func_0x68098af6(0xffffffff);
  }
  else {
    *(int *)(iRam80591894 + 0x54) = iVar1;
  }
  do {
    while( true ) {
      do {
        iVar1 = func_0x68098a24(*(undefined4 *)(iRam80591894 + 0x54),abStack_20,0xffffffff);
      } while (iVar1 < 1);
      if (abStack_20[0] - 1 < 2) break;
      if (abStack_20[0] == 0xf0) {
        uRam8059187e = 0;
      }
    }
    uRam8059187e = 1;
  } while( true );
}

