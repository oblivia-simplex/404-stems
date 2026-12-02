// FUN_68142e88 @ 0x68142e88 (318 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68142e88(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uStack_20;
  
  FUN_6809ba28(0x60014000,0x100);
  do {
    thunk_EXT_FUN_0000121c(_DAT_80c24004,3,0x11,&uStack_20,0xffffffff);
    if ((uStack_20 & 1) != 0) {
      if (_DAT_80c23ffc != (code *)0x0) {
        (*_DAT_80c23ffc)(0,0);
      }
      FUN_67fc64b0(0x402a8000);
      iVar1 = func_0x68162e08(0x402a8000);
      if (iVar1 == 0) {
        if (_DAT_80c23ffc != (code *)0x0) {
          (*_DAT_80c23ffc)(0,1);
          if (_DAT_80c23ffc != (code *)0x0) {
            (*_DAT_80c23ffc)(0,2);
          }
        }
        thunk_EXT_FUN_0000f83a(0x83ff2020,0x100,0xff);
        iVar1 = FUN_680a4708(_DAT_80c24000,0x83ff2020,0x100);
        if (iVar1 == 0) goto LAB_68142fac;
        iVar1 = 0;
        iVar3 = 0;
        goto LAB_68142f86;
      }
      if (_DAT_80c23ffc != (code *)0x0) {
        (*_DAT_80c23ffc)(0,0);
        thunk_EXT_FUN_000033a6();
        return;
      }
      break;
    }
  } while (-1 < (int)(uStack_20 << 0x1e));
  goto LAB_68142ec4;
  while( true ) {
    if (_DAT_80c23ffc != (code *)0x0) {
      (*_DAT_80c23ffc)(2,iVar3);
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 0x100;
    thunk_EXT_FUN_0000f83a(0x83ff2020,0x100,0xff);
    iVar2 = FUN_680a4708(_DAT_80c24000,0x83ff2020,0x100);
    if (iVar2 == 0) break;
LAB_68142f86:
    iVar2 = FUN_6809ba98(0x402a8000,iVar1,0x83ff2020);
    if (iVar2 != 0) {
      if (_DAT_80c23ffc != (code *)0x0) {
        (*_DAT_80c23ffc)(0,4);
      }
      break;
    }
  }
LAB_68142fac:
  FUN_680a4698(_DAT_80c24000);
  if (_DAT_80c23ffc != (code *)0x0) {
    (*_DAT_80c23ffc)(0,3);
    thunk_EXT_FUN_000033a6();
    return;
  }
LAB_68142ec4:
  thunk_EXT_FUN_000033a6();
  return;
}

