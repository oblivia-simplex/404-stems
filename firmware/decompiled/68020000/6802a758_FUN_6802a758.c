// FUN_6802a758 @ 0x6802a758 (56 bytes)

void FUN_6802a758(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = FUN_680745a0(0);
  do {
    iVar3 = FUN_680745a0(iVar5);
    sRam8059200e = (short)(iVar3 - iVar2);
    if (-1 < (iVar3 - iVar2) * 0x10000) {
      uVar4 = func_0x68011268();
      switch(uVar4) {
      case 0:
        sVar1 = sRam8059200e;
        break;
      case 1:
        FUN_6805a478((int)(short)(sRam8059200e << 1));
        sVar1 = sRam8059200e * 2 + 1;
        break;
      case 2:
        FUN_6805a478((int)(short)(sRam8059200e * 3));
        FUN_6805a478((int)(short)(sRam8059200e * 3 + 1));
        sVar1 = sRam8059200e * 3 + 2;
        break;
      case 3:
        FUN_6805a478((int)(short)(sRam8059200e << 2));
        FUN_6805a478((int)(short)(sRam8059200e * 4 + 1));
        FUN_6805a478((int)(short)(sRam8059200e * 4 + 2));
        sVar1 = sRam8059200e * 4 + 3;
        break;
      default:
        goto LAB_6802a776;
      }
      FUN_6805a478((int)sVar1);
    }
LAB_6802a776:
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x10) {
      return;
    }
  } while( true );
}

