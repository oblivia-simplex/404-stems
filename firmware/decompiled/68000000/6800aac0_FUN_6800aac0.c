// FUN_6800aac0 @ 0x6800aac0 (284 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800aac0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)&DAT_82e0d748;
  _DAT_82e0d748 = 0x8022d234;
  while( true ) {
    puVar1[1] = 0x80007fff;
    puVar1[2] = 0x80007fff;
    puVar1[3] = 0x80007fff;
    puVar1 = puVar1 + 4;
    if (puVar1 == (undefined4 *)&DAT_82e0d948) break;
    *puVar1 = 0x80007fff;
  }
  _DAT_82e0d948 = 0xffffffff;
  _DAT_82e0d94c = 0x1ffff;
  _DAT_82e0d964 = 0;
  _DAT_82e0d968 = 1;
  FUN_6808a978(0x82e0d974);
  _DAT_82e0d948 = 0xffff0000;
  _DAT_82e0d970 = 0;
  _DAT_82e0d950 = 1;
  _DAT_82e0d954 = 0;
  _DAT_82e0d958 = 0;
  _DAT_82e0d95c = 0;
  _DAT_82e0d960 = 1;
  DAT_82e0d96c = 1;
  thunk_EXT_FUN_0000f38c(0x80194231,&DAT_82e0d748,0x60080000);
  puVar1 = (undefined4 *)&DAT_82e0dea0;
  _DAT_82e0dea0 = 0x8022d234;
  while( true ) {
    puVar1[1] = 0x80007fff;
    puVar1[2] = 0x80007fff;
    puVar1[3] = 0x80007fff;
    puVar1 = puVar1 + 4;
    if (puVar1 == (undefined4 *)&DAT_82e0e0a0) break;
    *puVar1 = 0x80007fff;
  }
  _DAT_82e0e0a0 = 0xffff;
  _DAT_82e0e0a2 = 0xffff;
  _DAT_82e0e0a4 = 0xffff;
  _DAT_82e0e0a6 = 1;
  _DAT_82e0e0bc = 0;
  _DAT_82e0e0c0 = 1;
  FUN_6808a978(0x82e0e0cc);
  _DAT_82e0e0c8 = 1;
  _DAT_82e0e0a0 = 0;
  _DAT_82e0e0a2 = 0xffff;
  _DAT_82e0e0a8 = 1;
  _DAT_82e0e0ac = 0;
  _DAT_82e0e0b0 = 0;
  _DAT_82e0e0b4 = 0;
  _DAT_82e0e0b8 = 1;
  DAT_82e0e0c4 = 1;
  thunk_EXT_FUN_0000f38c(0x80194231,&DAT_82e0dea0,0x60080000);
  return;
}

