// FUN_6814b560 @ 0x6814b560 (118 bytes)

void FUN_6814b560(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_68153b58(0x80d4e630);
  iVar2 = 0;
  do {
    iVar1 = FUN_6809e458(iVar2);
    if (iVar1 != 0) {
      FUN_6809e530();
    }
    FUN_6809e420(0x82e111c8,iVar2);
    FUN_6809ef00(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa0);
  FUN_680948a8(0x82e2cd08);
  FUN_68095338(0x82e46658);
  uRam802496d8 = 0xffffffff;
  uRam802496dc = 0;
  return;
}

