// FUN_68029ec8 @ 0x68029ec8 (16 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68029ec8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [2];
  
  uVar1 = func_0x68011268();
  switch(uVar1) {
  case 0:
    iVar2 = (int)sRam8059200e;
    break;
  case 1:
    FUN_6805a478((int)(short)(sRam8059200e << 1));
    iVar2 = (int)(short)(sRam8059200e * 2 + 1);
    break;
  case 2:
    FUN_6805a478((int)(short)(sRam8059200e * 3));
    FUN_6805a478((int)(short)(sRam8059200e * 3 + 1));
    iVar2 = (int)(short)(sRam8059200e * 3 + 2);
    break;
  case 3:
    FUN_6805a478((int)(short)(sRam8059200e << 2));
    FUN_6805a478((int)(short)(sRam8059200e * 4 + 1));
    FUN_6805a478((int)(short)(sRam8059200e * 4 + 2));
    iVar2 = (int)(short)(sRam8059200e * 4 + 3);
    break;
  default:
    return;
  }
  iVar3 = FUN_68019f00(iVar2,aiStack_1c,&iStack_20);
  if (iVar3 == 1) {
    uVar1 = FUN_68086438((int)_DAT_80591ff6);
    iStack_24 = aiStack_1c[0];
    FUN_68084f78(uVar1,&iStack_24);
    if (iStack_24 == aiStack_1c[0]) {
      FUN_68084260(uVar1);
    }
    if (iStack_24 < iStack_20) {
      do {
        iVar3 = FUN_680869e0(uVar1,&bStack_2c);
        if (iVar3 != 1) break;
        if (((bStack_2a & 0x3e) == 0) &&
           (((bStack_2b - 0x8e < 4 && (bStack_2b - 0x8e != 1)) || (-1 < (char)bStack_2b)))) {
          bStack_2b = 0x80;
          FUN_68084e00(uVar1,&bStack_2c,6);
        }
        iStack_24 = (uint)bStack_2c + iStack_24;
      } while (iStack_24 < iStack_20);
    }
    FUN_680864b8(uVar1);
    iVar3 = 0;
    do {
      func_0x68010fe0(iVar2,iVar3,_DAT_80591ffc);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x80);
    uRam80591fbc = 1;
  }
  return;
}

