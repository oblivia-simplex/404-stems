// FUN_6805a478 @ 0x6805a478 (200 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805a478(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = FUN_68019f00(param_1,&iStack_1c,&iStack_20);
  if (iVar1 == 1) {
    uVar2 = FUN_68086438((int)_DAT_80591ff6);
    iStack_24 = iStack_1c;
    FUN_68084f78(uVar2,&iStack_24);
    if (iStack_24 == iStack_1c) {
      FUN_68084260(uVar2);
    }
    if (iStack_24 < iStack_20) {
      do {
        iVar1 = FUN_680869e0(uVar2,&bStack_2c);
        if (iVar1 != 1) break;
        if (((bStack_2a & 0x3e) == 0) &&
           (((bStack_2b - 0x8e < 4 && (bStack_2b - 0x8e != 1)) || (-1 < (char)bStack_2b)))) {
          bStack_2b = 0x80;
          FUN_68084e00(uVar2,&bStack_2c,6);
        }
        iStack_24 = (uint)bStack_2c + iStack_24;
      } while (iStack_24 < iStack_20);
    }
    FUN_680864b8(uVar2);
    iVar1 = 0;
    do {
      func_0x68010fe0(param_1,iVar1,_DAT_80591ffc);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x80);
    uRam80591fbc = 1;
  }
  return;
}

