// FUN_68143808 @ 0x68143808 (168 bytes)

void FUN_68143808(int param_1)

{
  undefined1 auStack_34 [3];
  char cStack_31;
  byte abStack_28 [12];
  
  do {
    FUN_6809da90(abStack_28);
    if ((*(short *)(param_1 + 0x14) == 0) && (*(short *)(param_1 + 0x2c) == 0)) {
      FUN_680a86f0(abStack_28);
      return;
    }
    thunk_EXT_FUN_0001cd04(param_1,abStack_28);
    if (abStack_28[0] >> 1 == 2) {
      FUN_680c6e48(auStack_34);
      func_0x6815c848(abStack_28,auStack_34);
LAB_68143836:
      FUN_680a86f0(auStack_34);
    }
    else {
      if (abStack_28[0] >> 1 == 9) {
        FUN_680a01c8(auStack_34);
        func_0x6815c838(abStack_28,auStack_34);
        if (cStack_31 == '\x06') {
          FUN_6814a088(0x82e0e5f8,auStack_34);
        }
        else if (cStack_31 == '\x05') {
          func_0x680f6640(0x80249734,auStack_34);
        }
        goto LAB_68143836;
      }
      if (abStack_28[0] >> 1 == 3) {
        func_0x6815c860(abStack_28,auStack_34);
      }
    }
    FUN_680a86f0(abStack_28);
  } while( true );
}

