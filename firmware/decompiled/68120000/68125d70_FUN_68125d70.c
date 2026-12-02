// FUN_68125d70 @ 0x68125d70 (280 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68125d70(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_64;
  uint uStack_60;
  char cStack_5c;
  char cStack_5b;
  
  do {
    func_0x68098a24(uRam80bcf230,&uStack_64,0xffffffff);
    if (uStack_64 == 0x10000c00) {
      if ((cStack_5c == '\0' && cStack_5b == '\0') && (uStack_60 == 2)) {
        FUN_68125e98(&uStack_64);
      }
      else {
        func_0x68012008(1);
      }
LAB_68125e10:
      FUN_68125e98(&uStack_64);
      uVar1 = 0x32;
LAB_68125e18:
      func_0x68098af6(uVar1);
    }
    else {
      if (uStack_64 == 0x10001a00) goto LAB_68125e10;
      if (uStack_64 == 0x40000000) {
        FUN_68125e98(&uStack_64);
        uVar1 = 3;
        goto LAB_68125e18;
      }
      if ((uStack_60 & 0xfffffffe) == 2) goto LAB_68125e10;
      if (uStack_64 == 0x30000000) {
        if (cStack_5c == '\0') {
          if (cStack_5b == '\0') goto LAB_68125e88;
        }
        else if ((cStack_5c == '\x01') && (cStack_5b == '\x01')) {
LAB_68125e88:
          FUN_68125e98(&uStack_64);
          uVar1 = 10;
          goto LAB_68125e18;
        }
      }
      else {
        thunk_EXT_FUN_0000e668(0x8024179d);
        uVar2 = uStack_64 >> 0x10 & 0xff;
        uVar3 = uVar2 * 0x10000;
        if (uVar3 < 0x110000) {
          if (uVar3 < 0x30000) {
            if ((uVar2 == 1) || (uVar2 == 2)) goto LAB_68125e88;
          }
          else if ((uVar2 == 3) || (uVar2 == 0xd)) goto LAB_68125e88;
        }
        else if (uVar3 < 0x130000) {
          if ((uVar2 == 0x11) || (uVar2 == 0x12)) goto LAB_68125e88;
        }
        else if ((uVar2 == 0x1a) || (uVar2 == 0x13)) goto LAB_68125e88;
      }
    }
    if (_DAT_80bcf22c != (code *)0x0) {
      (*_DAT_80bcf22c)(&uStack_64);
    }
  } while( true );
}

