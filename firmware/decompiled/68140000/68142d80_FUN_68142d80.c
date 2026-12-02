// FUN_68142d80 @ 0x68142d80 (258 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68142d80(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint local_28;
  
  pcVar1 = _DAT_801abe0c;
  iVar3 = 0;
  while( true ) {
    thunk_EXT_FUN_0000121c(_DAT_80c23fec,0x3f,0x11,&local_28,0xffffffff);
    if ((local_28 & 1) != 0) {
      if (_DAT_80c23ff0 == (undefined4 *)0x0) {
        _DAT_80c23ff0 = (undefined4 *)FUN_680a88b8(4);
      }
      *_DAT_80c23ff0 = 0x2ff01;
      (*pcVar1)(_DAT_80c23ff0,4);
      if (_DAT_80c23fe4 != (code *)0x0) {
        (*_DAT_80c23fe4)(0,0);
      }
    }
    if (((int)(local_28 << 0x1e) < 0) && (_DAT_80c23fe4 != (code *)0x0)) {
      (*_DAT_80c23fe4)(0,1);
    }
    if ((int)(local_28 << 0x1c) < 0) {
      iVar2 = FUN_680a4708(_DAT_80c23fe8,0x83ff0000,0x1000);
      if (iVar2 == 0) goto LAB_68142e70;
      (*pcVar1)(0x83ff0000,0x1000);
      if (_DAT_80c23fe4 != (code *)0x0) {
        (*_DAT_80c23fe4)(2,iVar3);
      }
      iVar3 = iVar3 + 1;
    }
    if (((int)(local_28 << 0x1d) < 0) && (_DAT_80c23fe4 != (code *)0x0)) {
      (*_DAT_80c23fe4)(0,2);
    }
    if ((int)(local_28 << 0x1b) < 0) break;
    if ((int)(local_28 << 0x1a) < 0) {
LAB_68142e70:
      if (_DAT_80c23ff0 != (undefined4 *)0x0) {
        FUN_680a88f8();
      }
      thunk_EXT_FUN_000033a6();
      return;
    }
  }
  FUN_680a4698(_DAT_80c23fe8);
  if (_DAT_80c23fe4 != (code *)0x0) {
    (*_DAT_80c23fe4)(0,3);
  }
  goto LAB_68142e70;
}

